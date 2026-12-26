#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3F0.
typedef struct fldOverlayCapture_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
    u8 unk10[988]; ///< 0x10
    s16 flags; ///< 0x3EC
    u8 pad_3ee[2]; ///< 0x3EE
} fldOverlayCapture;
SIZE_ASSERT(fldOverlayCapture, 1008);
OFFSET_ASSERT(fldOverlayCapture, unk0, 0);
OFFSET_ASSERT(fldOverlayCapture, pTexture, 8);
OFFSET_ASSERT(fldOverlayCapture, unk10, 16);
OFFSET_ASSERT(fldOverlayCapture, flags, 1004);

/// Size 0x3B8.
typedef struct fldOverlayTask_tag
{
    u8 unk0[948]; ///< 0x0
    f32 timer; ///< 0x3B4
} fldOverlayTask;
SIZE_ASSERT(fldOverlayTask, 952);
OFFSET_ASSERT(fldOverlayTask, unk0, 0);
OFFSET_ASSERT(fldOverlayTask, timer, 948);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldGetOverlayTaskSize(void);
void fldCaptureOverlayTexture(fldOverlayCapture *pCapture, long double a1);
u64 *fldAddOverlayDrawPacket(fldOverlayTask *pTask, f32 timer, s64 a2, char *a3, s64 a4);
void fldDrawOverlay(void *ctx, fldOverlay *pOverlay) HIDDEN;
gfdTexture *fldScrWipeRainLoad(gfdTexture **pWipe, long double a1);
#ifdef __cplusplus
}
#endif
