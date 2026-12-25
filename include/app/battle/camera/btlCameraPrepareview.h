#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct btlCameraEventRecord_tag
{
    s16 state; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 count; ///< 0x4
} btlCameraEventRecord;
SIZE_ASSERT(btlCameraEventRecord, 8);
OFFSET_ASSERT(btlCameraEventRecord, state, 0);
OFFSET_ASSERT(btlCameraEventRecord, unk2, 2);
OFFSET_ASSERT(btlCameraEventRecord, count, 4);

extern "C" {
extern u32 btlCameraEventParams[7] HIDDEN;
extern btlCameraEventRecord btlCameraEventState HIDDEN;
}
