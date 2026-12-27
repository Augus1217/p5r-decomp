#include "include_asm.h"
#include "app/test/fclName.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(fclNameEntryInitInput);
INCLUDE_ASM(fclNameEntryCountInputChars);
INCLUDE_ASM(fclNameEntryConvertText);
INCLUDE_ASM(fclNameEntryReleaseResources);
INCLUDE_ASM(fclNameEntryStart);
INCLUDE_ASM(fclNameEntryUpdate);
INCLUDE_ASM(fclNameEntryEnd);
#ifdef NON_MATCHING
// 1/4 words differ
s64 startNameEntry(void)
{
    fclNameEntryMode[0] = 0;
    return fclNameEntryStart(0);
}

#else
INCLUDE_ASM(startNameEntry);
#endif

s64 fclNameEntryStartCheck(void)
{
    fclNameEntryMode[0] = 0;
    return fclNameEntryStart(1);
}

char existNameEntry(void)
{
    return gfdTaskFindByName("name_entry") != nullptr;
}

inline void fclNameEntryRef::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<fclNameEntryRef *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

fclNameEntryRef::~fclNameEntryRef()
{
    if (m_pRefA != nullptr)
    {
        utlRefCountedRelease(m_pRefA);
    }
    if (m_pRefB != nullptr)
    {
        utlRefCountedRelease(m_pRefB);
    }
}

// D0 is emitted with the D1 definition above
INCLUDE_ASM(_ZN15fclNameEntryRef7GetListEv);
INCLUDE_ASM(fclNameEntryResetParticles);
INCLUDE_ASM(fclNameEntryRun);
INCLUDE_ASM(fclNameEntryGetState);
INCLUDE_ASM(fclNameEntryInit);
INCLUDE_ASM(fclNameEntryUpdateSwkbdCells);
INCLUDE_ASM(fclNameEntryDrawCursor);
INCLUDE_ASM(fclNameEntryDraw);
INCLUDE_ASM(nameEntryCheckName);
INCLUDE_ASM(fclNameEntryPushInputChar);
INCLUDE_ASM(fclNameEntrySetCharCell);
INCLUDE_ASM(softwareKeyboardThreadFunc);
INCLUDE_ASM(fclNameEntryResetCells);
INCLUDE_ASM(fclNameEntryDrawBoard);
#ifdef NON_MATCHING
// 66/67 words differ
void fclNameEntryDrawResult(fclNameEntryResultWork *pWork, s32 red, u8 green, u8 blue)
{
    gfdIm2DVertexG4 v[4];
    s32 color = (red << 24) | (green << 16) | (blue << 8);
    s32 colorB;
    s32 colorC;

    v[0].x = 1110.0f;
    v[0].y = 658.5f;
    v[0].z = 0.0f;
    v[1].x = 1950.0f;
    v[1].y = 351.0f;
    v[1].z = 0.0f;
    v[2].x = 1050.0f;
    v[2].y = 1110.0f;
    v[2].z = 0.0f;
    v[3].x = 1950.0f;
    v[3].y = 1110.0f;
    v[3].z = 0.0f;
    if ((u32)pWork->state < 6) {
        colorB = color | 0xCB;
        colorC = color | 0xFF;
    } else {
        f32 rate = cmpDrawCalcRate(pWork->fadeTime, 0.0f, 5.0f, 1);
        colorB = color | (s32)cmpDrawCalcBlend(203.0f, 0.0f, rate);
        colorC = color | (s32)cmpDrawCalcBlend(255.0f, 0.0f, rate);
    }
    v[0].rgba = color;
    v[1].rgba = colorB;
    v[2].rgba = color;
    v[3].rgba = colorC;
    shdIm2DRenderPrimitiveG4(4, v, 4, 0);
}

#else
#ifdef NON_MATCHING
// 64/100 words differ
void fclNameEntryDrawResult(fclNameEntryResultWork *pWork, s32 red, u8 green, u8 blue)
{
    gfdIm2DVertexG4 vtx[4];
    s32 color;

    if ((u32)pWork->state < 6)
    {
        color = (red << 24) | (green << 16) | (blue << 8);
        vtx[0].x = 1110.0f;
        vtx[0].y = 658.5f;
        vtx[0].z = 0.0f;
        vtx[0].rgba = color;
        vtx[1].x = 1950.0f;
        vtx[1].y = 351.0f;
        vtx[1].z = 0.0f;
        vtx[1].rgba = color | 203;
        vtx[2].x = 1050.0f;
        vtx[2].y = 1110.0f;
        vtx[2].z = 0.0f;
        vtx[2].rgba = color;
        vtx[3].x = 1950.0f;
        vtx[3].y = 1110.0f;
        vtx[3].z = 0.0f;
        vtx[3].rgba = color | 255;
    }
    else
    {
        f32 rate = cmpDrawCalcRate(pWork->fadeTime, 0.0f, 5.0f, 1);

        color = (red << 24) | (green << 16) | (blue << 8);
        vtx[0].x = 1110.0f;
        vtx[0].y = 658.5f;
        vtx[0].z = 0.0f;
        vtx[0].rgba = color;
        vtx[1].x = 1950.0f;
        vtx[1].y = 351.0f;
        vtx[1].z = 0.0f;
        vtx[1].rgba = color | (s32)cmpDrawCalcBlend(203.0f, 0.0f, rate);
        vtx[2].x = 1050.0f;
        vtx[2].y = 1110.0f;
        vtx[2].z = 0.0f;
        vtx[2].rgba = color;
        vtx[3].x = 1950.0f;
        vtx[3].y = 1110.0f;
        vtx[3].z = 0.0f;
        vtx[3].rgba = color | (s32)cmpDrawCalcBlend(255.0f, 0.0f, rate);
    }
    shdIm2DRenderPrimitiveG4(4, vtx, 4, 0);
}

#else
#ifdef NON_MATCHING
// 58/100 words differ
void fclNameEntryDrawResult(fclNameEntryResultWork *pWork, s32 red, u8 green, u8 blue)
{
    gfdIm2DVertexG4 verts[4];
    s32 color;
    s32 color2;
    s32 color3;

    if ((u32)pWork->state >= 6)
    {
        f32 rate = cmpDrawCalcRate(pWork->fadeTime, 0.0f, 5.0f, 1);

        color = (red << 24) | (green << 16) | (blue << 8);
        color2 = color | (s32)cmpDrawCalcBlend(203.0f, 0.0f, rate);
        color3 = color | (s32)cmpDrawCalcBlend(255.0f, 0.0f, rate);
    }
    else
    {
        color = (red << 24) | (green << 16) | (blue << 8);
        color2 = color | 203;
        color3 = color | 255;
    }
    verts[0].x = 1110.0f;
    verts[0].y = 658.5f;
    verts[0].z = 0.0f;
    verts[0].rgba = color;
    verts[1].x = 1950.0f;
    verts[1].y = 351.0f;
    verts[1].z = 0.0f;
    verts[1].rgba = color2;
    verts[2].x = 1050.0f;
    verts[2].y = 1110.0f;
    verts[2].z = 0.0f;
    verts[2].rgba = color;
    verts[3].x = 1950.0f;
    verts[3].y = 1110.0f;
    verts[3].z = 0.0f;
    verts[3].rgba = color3;
    shdIm2DRenderPrimitiveG4(4, verts, 4, 0);
}

#else
#ifdef NON_MATCHING
// 82/100 words differ
void fclNameEntryDrawResult(fclNameEntryResultWork *pWork, s32 red, u8 green, u8 blue)
{
    gfdIm2DVertexG4 vtx[4];
    s32 color;
    s32 colorB;

    if ((u32)pWork->state < 6)
    {
        vtx[2].z = 0.0f;
        vtx[0].x = 1110.0f;
        vtx[0].y = 658.5f;
        vtx[1].x = 1950.0f;
        vtx[1].y = 351.0f;
        color = (red << 24) | (green << 16) | (blue << 8);
        vtx[0].z = 0.0f;
        vtx[0].rgba = color;
        vtx[1].z = 0.0f;
        vtx[1].rgba = color | 0xCB;
        vtx[2].x = 1050.0f;
        vtx[2].y = 1110.0f;
        colorB = color | 0xFF;
    }
    else
    {
        f32 rate = cmpDrawCalcRate(pWork->fadeTime, 0.0f, 5.0f, 1);

        vtx[0].x = 1110.0f;
        vtx[0].y = 658.5f;
        color = (red << 24) | (green << 16) | (blue << 8);
        vtx[0].z = 0.0f;
        vtx[0].rgba = color;
        vtx[1].x = 1950.0f;
        vtx[1].y = 351.0f;
        vtx[1].z = 0.0f;
        vtx[1].rgba = color | (s32)cmpDrawCalcBlend(203.0f, 0.0f, rate);
        vtx[2].x = 1050.0f;
        vtx[2].y = 1110.0f;
        vtx[2].z = 0.0f;
        colorB = color | (s32)cmpDrawCalcBlend(255.0f, 0.0f, rate);
    }
    vtx[2].rgba = color;
    vtx[3].x = 1950.0f;
    vtx[3].y = 1110.0f;
    vtx[3].z = 0.0f;
    vtx[3].rgba = colorB;
    shdIm2DRenderPrimitiveG4(4, vtx, 4, 0);
}

#else
#ifdef NON_MATCHING
// 53/100 words differ
void fclNameEntryDrawResult(fclNameEntryResultWork *pWork, s32 red, u8 green, u8 blue)
{
    gfdIm2DVertexG4 verts[4];
    s32 color;
    s32 colorB;
    s32 colorD;

    if (pWork->state >= 6) {
        f32 rate = cmpDrawCalcRate(pWork->fadeTime, 0.0f, 5.0f, 1);

        verts[0].x = 1110.0f;
        verts[0].y = 658.5f;
        color = (red << 24) | (green << 16) | (blue << 8);
        verts[0].z = 0.0f;
        verts[0].rgba = color;
        verts[1].x = 1950.0f;
        verts[1].y = 351.0f;
        verts[1].z = 0.0f;
        colorB = color | (s32)cmpDrawCalcBlend(203.0f, 0.0f, rate);
        verts[2].x = 1050.0f;
        verts[2].y = 1110.0f;
        verts[2].z = 0.0f;
        colorD = color | (s32)cmpDrawCalcBlend(255.0f, 0.0f, rate);
    } else {
        verts[0].x = 1110.0f;
        verts[0].y = 658.5f;
        verts[0].z = 0.0f;
        verts[1].x = 1950.0f;
        verts[1].y = 351.0f;
        verts[2].x = 1050.0f;
        verts[2].y = 1110.0f;
        verts[2].z = 0.0f;
        color = (red << 24) | (green << 16) | (blue << 8);
        verts[0].rgba = color;
        verts[1].z = 0.0f;
        colorB = color | 0xCB;
        colorD = color | 0xFF;
    }
    verts[1].rgba = colorB;
    verts[2].rgba = color;
    verts[3].x = 1950.0f;
    verts[3].y = 1110.0f;
    verts[3].z = 0.0f;
    verts[3].rgba = colorD;
    shdIm2DRenderPrimitiveG4(4, verts, 4, 0);
}
#else
INCLUDE_ASM(fclNameEntryDrawResult);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fclNameEntryUpdateResult);
_ctbHandle_t *ctbHandleCreate(void *pData, u32 size)
{
    u64 len = size;
    u32 *pHandle = (u32 *)gfdMemAllocCore(len + 16);

    *(u32 **)pHandle = pHandle + 4;
    pHandle[2] = size >> 2;
    gfdDevMemCopy(pHandle + 4, pData, len);
    return (_ctbHandle_t *)pHandle;
}

void ctbHandleDestroy(_ctbHandle_t *handle)
{
    gfdMemFree(handle);
}
