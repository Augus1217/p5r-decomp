#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x74.
typedef struct btlArgCamera_tag
{
    u8 unk0[20]; ///< 0x0
    s32 cameraId; ///< 0x14
    u8 unk18[72]; ///< 0x18
    u8 isDirty; ///< 0x60
    u8 unk61[15]; ///< 0x61
    u8 isReady; ///< 0x70
    u8 pad_71[3]; ///< 0x71
} btlArgCamera;
SIZE_ASSERT(btlArgCamera, 116);
OFFSET_ASSERT(btlArgCamera, unk0, 0);
OFFSET_ASSERT(btlArgCamera, cameraId, 20);
OFFSET_ASSERT(btlArgCamera, unk18, 24);
OFFSET_ASSERT(btlArgCamera, isDirty, 96);
OFFSET_ASSERT(btlArgCamera, unk61, 97);
OFFSET_ASSERT(btlArgCamera, isReady, 112);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlArgUpdateCamera(btlArgCamera *a0);
#ifdef __cplusplus
}
#endif
