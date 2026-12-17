#pragma once

#include "types.h"
#include "forward.h"

struct fldOverlayCapture_tag
{
    u8 unk0[8];
    s64 pTexture;
    u8 unk10[990];
    u8 pad_3ee[2];
};
SIZE_ASSERT(fldOverlayCapture_tag, 1008);
OFFSET_ASSERT(fldOverlayCapture_tag, unk0, 0);
OFFSET_ASSERT(fldOverlayCapture_tag, pTexture, 8);
OFFSET_ASSERT(fldOverlayCapture_tag, unk10, 16);

struct fldOverlayTask_tag
{
    u8 unk0[948];
    f32 timer;
};
SIZE_ASSERT(fldOverlayTask_tag, 952);
OFFSET_ASSERT(fldOverlayTask_tag, unk0, 0);
OFFSET_ASSERT(fldOverlayTask_tag, timer, 948);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldGetOverlayTaskSize(void);
void fldCaptureOverlayTexture(fldOverlayCapture_tag *a0, long double a1);
u64 *fldAddOverlayDrawPacket(fldOverlayTask_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
s64 fldDrawOverlay(s64 ctx, fldOverlay_tag *pOverlay);
gfdTexture_tag *fldScrWipeRainLoad(gfdTexture_tag **pWipe, long double a1);
#ifdef __cplusplus
}
#endif
