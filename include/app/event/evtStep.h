#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtStepOutputParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtStepWriteParam *pParam; ///< 0x38
} evtStepOutputParam;
SIZE_ASSERT(evtStepOutputParam, 64);
OFFSET_ASSERT(evtStepOutputParam, unk0, 0);
OFFSET_ASSERT(evtStepOutputParam, pParam, 56);

/// Size 0x40.
typedef struct evtStepParamReadState_tag
{
    u8 unk0[56]; ///< 0x0
    evtStepParam *pParam; ///< 0x38
} evtStepParamReadState;
SIZE_ASSERT(evtStepParamReadState, 64);
OFFSET_ASSERT(evtStepParamReadState, unk0, 0);
OFFSET_ASSERT(evtStepParamReadState, pParam, 56);

/// Size 0x40.
typedef struct evtStepParamResetState_tag
{
    u8 unk0[56]; ///< 0x0
    evtStepParam *pParam; ///< 0x38
} evtStepParamResetState;
SIZE_ASSERT(evtStepParamResetState, 64);
OFFSET_ASSERT(evtStepParamResetState, unk0, 0);
OFFSET_ASSERT(evtStepParamResetState, pParam, 56);

/// Size 0x14.
typedef struct evtStepParam_tag
{
    s32 index; ///< 0x0
    s32 kind; ///< 0x4
    s32 mode; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
} evtStepParam;
SIZE_ASSERT(evtStepParam, 20);
OFFSET_ASSERT(evtStepParam, index, 0);
OFFSET_ASSERT(evtStepParam, kind, 4);
OFFSET_ASSERT(evtStepParam, mode, 8);
OFFSET_ASSERT(evtStepParam, posX, 12);
OFFSET_ASSERT(evtStepParam, posY, 16);

/// Size 0x14.
typedef struct evtStepWriteParam_tag
{
    s32 index; ///< 0x0
    s32 kind; ///< 0x4
    s32 mode; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
} evtStepWriteParam;
SIZE_ASSERT(evtStepWriteParam, 20);
OFFSET_ASSERT(evtStepWriteParam, index, 0);
OFFSET_ASSERT(evtStepWriteParam, kind, 4);
OFFSET_ASSERT(evtStepWriteParam, mode, 8);
OFFSET_ASSERT(evtStepWriteParam, posX, 12);
OFFSET_ASSERT(evtStepWriteParam, posY, 16);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_CAM_SHAKE(evtCommandWork_s *pWork);
bool evtCamShakeUpdate(evtTask *pTask);
void evtNoopEnd(s64 a0);
void evtNoopUpdate(s64 a0);
void evtStepParamReset(s64 a0, evtStepParamResetState *pStepParamResetState);
void evtStepParamRead(evtStepParamReadState *a0, void *a1, s64 a2);
void evtStepParamWrite(void *pBuffer, evtStepOutputParam *pStepOutputParam, u8 endianType);
extern u32 EVT_CAM_SHAKE_TABLE[5] HIDDEN;
#ifdef __cplusplus
}
#endif
