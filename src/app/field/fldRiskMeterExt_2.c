#include "include_asm.h"
#include "app/field/fldRiskMeterExt_2.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdPrimitive.h"

INCLUDE_ASM(fldRiskMeterDrawAll);
INCLUDE_ASM(fldRiskMeterGetLabel);
INCLUDE_ASM(fldRiskMeterDrawComponent);
INCLUDE_ASM(fldRiskMeterDrawGlyph);
INCLUDE_ASM(fldRiskMeterDrawFade);
INCLUDE_ASM(fldRiskMeterDrawIcon);
#ifdef NON_MATCHING
// 3/44 words differ
void fldRiskMeterDrawFullScreen(void)
{
    gfdRect rect;
    gfdRGBA color;
    f32 width;
    f32 height;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    rect.x = 0.0f;
    rect.y = 0.0f;
    width = (f32)(s32)gfdDeviceGetWidthA();
    rect.w = width / gfdDeviceRenderGetScreenScaleX();
    height = (f32)(s32)gfdDeviceGetHeight();
    rect.h = height / gfdDeviceRenderGetScreenScaleY();
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 0;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}
#else
INCLUDE_ASM(fldRiskMeterDrawFullScreen);
#endif
