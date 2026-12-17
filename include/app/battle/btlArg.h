#pragma once

#include "types.h"
#include "forward.h"

struct btlArgCamera_tag
{
    u8 unk0[20];
    s32 cameraId;
    u8 unk18[72];
    u8 isDirty;
    u8 unk61[15];
    u8 isReady;
    u8 pad_71[3];
};
SIZE_ASSERT(btlArgCamera_tag, 116);
OFFSET_ASSERT(btlArgCamera_tag, unk0, 0);
OFFSET_ASSERT(btlArgCamera_tag, cameraId, 20);
OFFSET_ASSERT(btlArgCamera_tag, unk18, 24);
OFFSET_ASSERT(btlArgCamera_tag, isDirty, 96);
OFFSET_ASSERT(btlArgCamera_tag, unk61, 97);
OFFSET_ASSERT(btlArgCamera_tag, isReady, 112);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlArgUpdateCamera(btlArgCamera_tag *a0);
#ifdef __cplusplus
}
#endif
