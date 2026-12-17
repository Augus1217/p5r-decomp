#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtModelRotateCommonWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 assetId; ///< 0xC
    u8 unk10[40]; ///< 0x10
    s64 pParam; ///< 0x38
} evtModelRotateCommonWork;
SIZE_ASSERT(evtModelRotateCommonWork, 64);
OFFSET_ASSERT(evtModelRotateCommonWork, unk0, 0);
OFFSET_ASSERT(evtModelRotateCommonWork, assetId, 12);
OFFSET_ASSERT(evtModelRotateCommonWork, unk10, 16);
OFFSET_ASSERT(evtModelRotateCommonWork, pParam, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInit_MODEL_ROTATE(evtFileWork_s *a_hFile, evtModelRotateCommonWork *a1);
#ifdef __cplusplus
}
#endif
