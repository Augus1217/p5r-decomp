#include "include_asm.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdRenderCommitState);
INCLUDE_ASM(gfdRenderSetAlphaFunc);
INCLUDE_ASM(gfdRenderSetBlendFunc);
INCLUDE_ASM(gfdRenderSetBlendOp);
INCLUDE_ASM(gfdRenderSetBlendMode);
INCLUDE_ASM(gfdRenderSetTransformViewProj);
INCLUDE_ASM(gfdRenderSetCameraMatrix);
INCLUDE_ASM(gfdRenderSetTransformView);
INCLUDE_ASM(gfdRenderSetTransformViewOtPreCallback);
INCLUDE_ASM(gfdRenderSetTransformWorld);
INCLUDE_ASM(gfdRenderSetTransformWorldOtPreCallback);
INCLUDE_ASM(gfdRenderSetEyePosition);
INCLUDE_ASM(gfdRenderSetEyePositionOtPreCallback);
INCLUDE_ASM(gfdRenderSetTransformTexture);
INCLUDE_ASM(gfdRenderSetTransformTextureOtPreCallback);
INCLUDE_ASM(gfdRenderSetConstantColor);
INCLUDE_ASM(gfdRenderSetConstantColorOtPreCallback);
INCLUDE_ASM(gfdRenderSetScissor);
INCLUDE_ASM(gfdRenderSetScissorOtPreCallback);
INCLUDE_ASM(gfdRenderAddFlags);
INCLUDE_ASM(gfdRenderSetPointSize);
INCLUDE_ASM(gfdRenderSetPointSizeOtPreCallback);
INCLUDE_ASM(gfdRenderSetColorMask);
INCLUDE_ASM(gfdRenderSetColorMaskOtPreCallback);
INCLUDE_ASM(gfdRenderClearSurface);
s64 gfdRenderClearSurfaceOtPreCallback(s64 a1, s64 a2)
{
    return gfdDeviceRenderClearSurface(a2);
}

INCLUDE_ASM(gfdRenderSetStencilTestEnable);
INCLUDE_ASM(gfdRenderSetStencilOp);
INCLUDE_ASM(gfdRenderSetStencilFunc);
INCLUDE_ASM(gfdRenderBeginFullscreenRenderTexture);
INCLUDE_ASM(gfdRenderBeginFullscreenRenderTextureOtPreCallback);
INCLUDE_ASM(gfdRenderEndFullscreenRenderTexture);
INCLUDE_ASM(gfdRenderEndFullscreenRenderTextureOtPreCallback);
INCLUDE_ASM(gfdRenderCaptureEx);
INCLUDE_ASM(gfdRenderCaptureOtPreCallbackCurrentFrame);
INCLUDE_ASM(gfdRenderCaptureOtPreCallbackBeforeFrame);
INCLUDE_ASM(gfdRenderCapture);
INCLUDE_ASM(gfdRenderQueueFlush);
INCLUDE_ASM(j_gfdDeviceRenderDrawFullscreenSurface);
INCLUDE_ASM(gfdRenderGetGBufferFlags);
s64 gfdDeviceRenderSetDebugMarker(s64 a1, s64 a2)
{
    return gfdDevCmdSetDebugMarker(a2);
}
