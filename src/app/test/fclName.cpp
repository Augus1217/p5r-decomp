#include "include_asm.h"
#include "app/test/fclName.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/system/shared/shdPrimitive.h"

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

INCLUDE_ASM(existNameEntry);
INCLUDE_ASM(_ZN15fclNameEntryRefD1Ev);
INCLUDE_ASM(_ZN15fclNameEntryRefD0Ev);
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
void fclNameEntryDrawResult(fclNameEntryResultWork *a0, s32 a1, u8 a2, u8 a3)
{
    gfdIm2DVertexG4 v[4];
    s32 color = (a1 << 24) | (a2 << 16) | (a3 << 8);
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
    if ((u32)a0->state < 6) {
        colorB = color | 0xCB;
        colorC = color | 0xFF;
    } else {
        f32 rate = cmpDrawCalcRate(a0->fadeTime, 0.0f, 5.0f, 1);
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
INCLUDE_ASM(fclNameEntryDrawResult);
#endif

INCLUDE_ASM(fclNameEntryUpdateResult);
INCLUDE_ASM(ctbHandleCreate);
INCLUDE_ASM(ctbHandleDestroy);
