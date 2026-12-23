#include "include_asm.h"
#include "app/utility/utlSpr.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(utlSprInitAtPos);
INCLUDE_ASM(utlSprInitAtPosScale);
INCLUDE_ASM(utlScreenSpriteInit);
INCLUDE_ASM(utlSprInitCenterOrigin);
INCLUDE_ASM(utlSprInitScaled);
INCLUDE_ASM(utlSprInitCenterShift);
INCLUDE_ASM(utlSprInitBaseX);
INCLUDE_ASM(utlSprInitBaseXY);
INCLUDE_ASM(utlSprInitRotateUniform);
#ifdef NON_MATCHING
// 67/70 words differ
s64 utlSprInitRotate(sprWork_s *a1, s32 a2, u32 a3, char a4, s32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11)
{
    sprMainSelectSpriteReset(a1, a2);
    if ((a4 & 1) == 0)
    {
        sprSetRenderEnvFlag(a1, 0);
    }
    f32 x = a6 * 1.5f;
    f32 y = a7 * 1.5f;
    if ((u32)(a5 - 1) >= 2)
    {
        x = a6;
        y = a7;
    }
    sprSetPos(a1, x, y, a8);
    if (a5 == 4 || a5 == 1)
    {
        a9 = a9 * 1.5f;
        a10 = a10 * 1.5f;
    }
    sprSetScaleRatio(a1, a9, a10);
    sprInitSprite_0(a1, a3);
    sprSetRenderPrio(a1, shdPrimCurrentRenderPrio(), 0);
    sprSetRotDegZ(a1, a11);
    return sprInitSprite(a1, a2);
}
#else
INCLUDE_ASM(utlSprInitRotate);
#endif

INCLUDE_ASM(utlSprInitRotateFlagged);
INCLUDE_ASM(utlScreenSpriteInitRot);
INCLUDE_ASM(utlSprInitCenterRotate);
INCLUDE_ASM(utlSprInitRotatePos);
INCLUDE_ASM(utlSprInitOriginRotate);
INCLUDE_ASM(utlSprSetupCentered);
INCLUDE_ASM(utlSprSetupScaled);
