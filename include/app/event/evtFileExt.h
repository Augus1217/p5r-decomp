#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x40.
typedef struct evtModelRotateCommonWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 assetId; ///< 0xC
    u8 unk10[40]; ///< 0x10
    evtRotateFileBits *pParam; ///< 0x38
} evtModelRotateCommonWork;
SIZE_ASSERT(evtModelRotateCommonWork, 64);
OFFSET_ASSERT(evtModelRotateCommonWork, unk0, 0);
OFFSET_ASSERT(evtModelRotateCommonWork, assetId, 12);
OFFSET_ASSERT(evtModelRotateCommonWork, unk10, 16);
OFFSET_ASSERT(evtModelRotateCommonWork, pParam, 56);

/// Size 0x8.
typedef struct evtRotateFileBits_tag
{
    _055B979D277805594691668546E814ED bits; ///< 0x0
} evtRotateFileBits;
SIZE_ASSERT(evtRotateFileBits, 8);
OFFSET_ASSERT(evtRotateFileBits, bits, 0);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInit_MODEL_ROTATE(evtFileWork_s *a_hFile, evtModelRotateCommonWork *pWork);
#ifdef __cplusplus
}
#endif
