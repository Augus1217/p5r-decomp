#pragma once

#include "types.h"
#include "forward.h"

struct evtStepOutputParam_tag
{
    u8 unk0[56];
    evtStepWriteParam_tag *pParam;
};
SIZE_ASSERT(evtStepOutputParam_tag, 64);
OFFSET_ASSERT(evtStepOutputParam_tag, unk0, 0);
OFFSET_ASSERT(evtStepOutputParam_tag, pParam, 56);

struct evtStepParamReadState_tag
{
    u8 unk0[56];
    evtStepParam_tag *pParam;
};
SIZE_ASSERT(evtStepParamReadState_tag, 64);
OFFSET_ASSERT(evtStepParamReadState_tag, unk0, 0);
OFFSET_ASSERT(evtStepParamReadState_tag, pParam, 56);

struct evtStepParamResetState_tag
{
    u8 unk0[56];
    s64 pParam;
};
SIZE_ASSERT(evtStepParamResetState_tag, 64);
OFFSET_ASSERT(evtStepParamResetState_tag, unk0, 0);
OFFSET_ASSERT(evtStepParamResetState_tag, pParam, 56);

struct evtStepParam_tag
{
    u8 unk0[4];
    s32 kind;
    s32 mode;
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(evtStepParam_tag, 20);
OFFSET_ASSERT(evtStepParam_tag, unk0, 0);
OFFSET_ASSERT(evtStepParam_tag, kind, 4);
OFFSET_ASSERT(evtStepParam_tag, mode, 8);
OFFSET_ASSERT(evtStepParam_tag, posX, 12);
OFFSET_ASSERT(evtStepParam_tag, posY, 16);

struct evtStepWriteParam_tag
{
    s32 index;
    s32 kind;
    s32 mode;
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(evtStepWriteParam_tag, 20);
OFFSET_ASSERT(evtStepWriteParam_tag, index, 0);
OFFSET_ASSERT(evtStepWriteParam_tag, kind, 4);
OFFSET_ASSERT(evtStepWriteParam_tag, mode, 8);
OFFSET_ASSERT(evtStepWriteParam_tag, posX, 12);
OFFSET_ASSERT(evtStepWriteParam_tag, posY, 16);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_CAM_SHAKE(evtCommandWork_s *pWork);
bool evtCamShakeUpdate(evtTask_tag *a0);
void evtNoopEnd(s64 a0);
void evtNoopUpdate(s64 a0);
void evtStepParamReset(s64 a0, evtStepParamResetState_tag *a1);
void evtStepParamRead(evtStepParamReadState_tag *a0, void *a1, s64 a2);
void evtStepParamWrite(void *a0, evtStepOutputParam_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
