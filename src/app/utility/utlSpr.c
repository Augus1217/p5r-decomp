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
s64 utlSprInitRotate(sprWork_s *pSpr, s32 sprId, u32 color, char a4, s32 a5, f32 posX, f32 posY, f32 posZ, f32 scaleX, f32 scaleY, f32 rotZ)
{
    sprMainSelectSpriteReset(pSpr, sprId);
    if ((a4 & 1) == 0)
    {
        sprSetRenderEnvFlag(pSpr, 0);
    }
    f32 x = posX * 1.5f;
    f32 y = posY * 1.5f;
    if ((u32)(a5 - 1) >= 2)
    {
        x = posX;
        y = posY;
    }
    sprSetPos(pSpr, x, y, posZ);
    if (a5 == 4 || a5 == 1)
    {
        scaleX = scaleX * 1.5f;
        scaleY = scaleY * 1.5f;
    }
    sprSetScaleRatio(pSpr, scaleX, scaleY);
    sprInitSprite_0(pSpr, color);
    sprSetRenderPrio(pSpr, shdPrimCurrentRenderPrio(), 0);
    sprSetRotDegZ(pSpr, rotZ);
    return sprInitSprite(pSpr);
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
