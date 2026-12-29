#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParts.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdMemory.h"

void gfdEPLPartsNopRelease(s64 arg)
{
}

s64 gfdEPLPartsNopCreate()
{
    return 0;
}

void gfdEPLPartsNopUpdate(s64 arg)
{
}

void gfdEPLPartsNopRender(s64 arg)
{
}

void nop_visible(void * arg, char)
{
}

#ifdef NON_MATCHING
// 4/16 words differ
void gfdEPLPartsRelease(gfdEPLParts *pParts)
{
    u64 category = (u32)pParts->category;
    gfdEPLPartsFuncTablePtr[category].release(pParts->handle);
    gfdChipFree(pParts);
}

#else
INCLUDE_ASM(gfdEPLPartsRelease);
#endif

#ifdef NON_MATCHING
// 17/24 words differ
gfdEPLParts *gfdEPLPartsClone(gfdEPLParts *pSrc)
{
    gfdEPLParts *pNew = (gfdEPLParts *)gfdChipAllocCore(16);
    u64 category = (u32)pSrc->category;
    pNew->category = category;
    pNew->type = pSrc->type;
    pNew->handle = gfdEPLPartsFuncTablePtr[category].clone(pSrc->handle);
    return pNew;
}

#else
INCLUDE_ASM(gfdEPLPartsClone);
#endif

void gfdEPLPartsUpdate(gfdEPLParts *pParts, f32 deltaTime)
{
    u64 category = (u32)pParts->category;
    gfdEPLPartsFuncTablePtr[category].update(pParts->handle, deltaTime);
}

INCLUDE_ASM(gfdEPLPartsRender);
INCLUDE_ASM(gfdEPLPartsSetTransform);
void gfdEPLPartsSetScale(gfdEPLParts *pParts, _VmathVector3 *pScale)
{
    u64 category = (u32)pParts->category;
    ((void (*)(void *, _VmathVector3 *))gfdEPLPartsFuncTablePtr[category].scale)(pParts->handle, pScale);
}

void gfdEPLPartsSetColor(gfdEPLParts *pParts, u32 rgba)
{
    u64 category = (u32)pParts->category;
    ((void (*)(void *, u32))gfdEPLPartsFuncTablePtr[category].color)(pParts->handle, rgba);
}

INCLUDE_ASM(gfdEPLPartsReset);
INCLUDE_ASM(gfdEPLPartsSetDirty);
#ifdef NON_MATCHING
// 4/12 words differ
void gfdEPLPartsSetVisible(gfdEPLParts *pParts, char visible)
{
    void *handle = pParts->handle;
    u64 category = (u32)pParts->category;
    gfdEPLPartsFuncTablePtr[category].setVisible(handle, visible & 1);
}

#else
INCLUDE_ASM(gfdEPLPartsSetVisible);
#endif

void *gfdEPLPartsStreamRead(gfdStream *pStream)
{
    gfdEPLParts *pParts = (gfdEPLParts *)gfdChipAllocCore(16);
    u32 category = gfdStreamReadUInt32(pStream);
    pParts->category = category;
    pParts->type = gfdStreamReadUInt32(pStream);
    pParts->handle = gfdEPLPartsFuncTablePtr[category].streamRead(pStream);
    return pParts;
}

#ifdef NON_MATCHING
// 17/28 words differ
s32 gfdEPLPartsStreamWrite(gfdStream *pStream, gfdEPLParts *pParts)
{
    u64 category = (u32)pParts->category;
    s32 written = gfdStreamWriteUInt32(pStream, pParts->category);
    written += gfdStreamWriteUInt32(pStream, pParts->type);
    return written + gfdEPLPartsFuncTablePtr[category].streamWrite(pStream, pParts->handle);
}

#else
INCLUDE_ASM(gfdEPLPartsStreamWrite);
#endif

INCLUDE_ASM(gfdEPLPartsApplyKey);

void gfdEPLPartsNopReset(s64 arg)
{
}

INCLUDE_ASM(gfdEPLPartsNopGetTypeMax);
void gfdEPLPartsStreamReadFloat(gfdStream *pStream, gfdEPLPartsStreamRead_t *pData)
{
    pData->value = gfdStreamReadFloat(pStream);
}

INCLUDE_ASM(gfdEPLPartsStreamWriteFloat);
