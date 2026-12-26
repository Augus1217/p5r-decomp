#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct evtLookAtParam_tag
{
    s16 mode; ///< 0x0
    s16 flags; ///< 0x2
    s16 turnType; ///< 0x4
    s16 blend; ///< 0x6
    s16 useTarget; ///< 0x8
    s16 speedType; ///< 0xA
    s32 targetX; ///< 0xC
    s32 targetY; ///< 0x10
    s32 targetZ; ///< 0x14
    s32 assetId; ///< 0x18
    s32 targetHelperId; ///< 0x1C
} evtLookAtParam;
SIZE_ASSERT(evtLookAtParam, 32);
OFFSET_ASSERT(evtLookAtParam, mode, 0);
OFFSET_ASSERT(evtLookAtParam, flags, 2);
OFFSET_ASSERT(evtLookAtParam, turnType, 4);
OFFSET_ASSERT(evtLookAtParam, blend, 6);
OFFSET_ASSERT(evtLookAtParam, useTarget, 8);
OFFSET_ASSERT(evtLookAtParam, speedType, 10);
OFFSET_ASSERT(evtLookAtParam, targetX, 12);
OFFSET_ASSERT(evtLookAtParam, targetY, 16);
OFFSET_ASSERT(evtLookAtParam, targetZ, 20);
OFFSET_ASSERT(evtLookAtParam, assetId, 24);
OFFSET_ASSERT(evtLookAtParam, targetHelperId, 28);

/// Size 0x40.
typedef struct evtModelRotateCommonWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 assetId; ///< 0xC
    u8 unk10[40]; ///< 0x10
    evtLookAtParam *pParam; ///< 0x38
} evtModelRotateCommonWork;
SIZE_ASSERT(evtModelRotateCommonWork, 64);
OFFSET_ASSERT(evtModelRotateCommonWork, unk0, 0);
OFFSET_ASSERT(evtModelRotateCommonWork, assetId, 12);
OFFSET_ASSERT(evtModelRotateCommonWork, unk10, 16);
OFFSET_ASSERT(evtModelRotateCommonWork, pParam, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInit_MODEL_ROTATE(evtFileWork_s *a_hFile, evtModelRotateCommonWork *pWork);
#ifdef __cplusplus
}
#endif
