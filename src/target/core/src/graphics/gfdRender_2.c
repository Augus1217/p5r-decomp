#include "include_asm.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"

INCLUDE_ASM(gfdRenderCommitState);
INCLUDE_ASM(gfdRenderSetAlphaFunc);
void gfdRenderSetBlendFunc(u32 prio, u16 srcColor, u16 dstColor, u16 srcAlpha, u16 dstAlpha)
{
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)gfdDevCmdMakeSetBlendFuncPkt(gfdGetCurrentCmdBuffer(), srcColor, dstColor, srcAlpha, dstAlpha);
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

void gfdRenderSetBlendOp(u32 prio, u16 color, u16 alpha)
{
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)gfdDevCmdMakeSetBlendOpPkt(gfdGetCurrentCmdBuffer(), color, alpha);
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

void gfdRenderSetBlendMode(u32 prio, u32 type)
{
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = gfdDevCmdMakeSetBlendModePkt((s64)gfdGetCurrentCmdBuffer(), type);
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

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
#ifdef NON_MATCHING
// 1/24 words differ
void gfdRenderClearSurface(u32 prio, u32 mask)
{
    if (mask)
    {
        gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pkt);
        pkt->pFunc = (void (*)(s64, s32))gfdRenderClearSurfaceOtPreCallback;
        pkt->pNext = 0;
        pkt->pData = mask;
        gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
    }
}

#else
#ifdef NON_MATCHING
// 1/24 words differ
void gfdRenderClearSurface(u32 prio, u32 mask)
{
    if (mask != 0) {
        gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pkt);
        pkt->pFunc = (void (*)(s64, s32))gfdRenderClearSurfaceOtPreCallback;
        pkt->pNext = 0;
        pkt->pData = mask;
        gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
    }
}
#else
INCLUDE_ASM(gfdRenderClearSurface);
#endif

#endif

void gfdRenderClearSurfaceOtPreCallback(s64 a1, u32 *a2)
{
    gfdDeviceRenderClearSurface(a2);
}

void gfdRenderSetStencilTestEnable(u32 prio, char enable)
{
    void *cmd = gfdDevCmdMakeSetStencilTestEnablePkt(gfdGetCurrentCmdBuffer(), enable & 1);
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)cmd;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

void gfdRenderSetStencilOp(u32 prio, u32 fail, u32 depthFail, u32 depthPass)
{
    void *cmd = gfdDevCmdMakeSetStencilOpPkt(gfdGetCurrentCmdBuffer(), fail, depthFail, depthPass);
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)cmd;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

void gfdRenderSetStencilFunc(u32 prio, u32 func, u8 ref, u8 mask)
{
    void *cmd = gfdDevCmdMakeSetStencilFuncPkt(gfdGetCurrentCmdBuffer(), func, ref, mask);
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)cmd;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

INCLUDE_ASM(gfdRenderBeginFullscreenRenderTexture);
INCLUDE_ASM(gfdRenderBeginFullscreenRenderTextureOtPreCallback);
INCLUDE_ASM(gfdRenderEndFullscreenRenderTexture);
INCLUDE_ASM(gfdRenderEndFullscreenRenderTextureOtPreCallback);
#ifdef NON_MATCHING
// 6/28 words differ
void gfdRenderCaptureEx(u32 prio, gfdTexture *pTexture, char beforeFrame)
{
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    void *callback = (void *)gfdRenderCaptureOtPreCallbackBeforeFrame;
    pkt->pNext = 0;
    pkt->pData = (s64)pTexture;
    if (beforeFrame & 1) {
        callback = (void *)gfdRenderCaptureOtPreCallbackCurrentFrame;
    }
    pkt->pFunc = (void (*)(s64, s32))callback;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}
#else
INCLUDE_ASM(gfdRenderCaptureEx);
#endif

INCLUDE_ASM(gfdRenderCaptureOtPreCallbackCurrentFrame);
INCLUDE_ASM(gfdRenderCaptureOtPreCallbackBeforeFrame);
INCLUDE_ASM(gfdRenderCapture);
INCLUDE_ASM(gfdRenderQueueFlush);
INCLUDE_ASM(j_gfdDeviceRenderDrawFullscreenSurface);
u32 gfdRenderGetGBufferFlags(void)
{
    return appResrcSysBase->gfdRenderGBufferFlags;
}

s64 gfdDeviceRenderSetDebugMarker(s64 a1, s64 a2)
{
    return gfdDevCmdSetDebugMarker(a2);
}
