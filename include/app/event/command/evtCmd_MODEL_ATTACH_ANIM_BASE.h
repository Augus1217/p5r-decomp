#pragma once

#include "types.h"
#include "forward.h"

struct evtLightInitCommand_tag
{
    u8 unk0[56];
    s64 pLightData;
};
SIZE_ASSERT(evtLightInitCommand_tag, 64);
OFFSET_ASSERT(evtLightInitCommand_tag, unk0, 0);
OFFSET_ASSERT(evtLightInitCommand_tag, pLightData, 56);

struct evtParamGetCommand_tag
{
    u8 unk0[56];
    evtParamGetData_tag *pData;
};
SIZE_ASSERT(evtParamGetCommand_tag, 64);
OFFSET_ASSERT(evtParamGetCommand_tag, unk0, 0);
OFFSET_ASSERT(evtParamGetCommand_tag, pData, 56);

struct evtParamGetData_tag
{
    u8 unk0[4];
    s32 kind;
    s32 mode;
    s32 count;
    s32 index;
    s32 step;
    s32 flags;
    f32 scale;
    s32 minVal;
    s32 maxVal;
    s32 start;
    s32 end;
    s32 offset;
    s32 stride;
    s32 target;
    f32 ratio;
    s32 begin;
    s32 limit;
    s32 tag;
    s32 status;
};
SIZE_ASSERT(evtParamGetData_tag, 80);
OFFSET_ASSERT(evtParamGetData_tag, unk0, 0);
OFFSET_ASSERT(evtParamGetData_tag, kind, 4);
OFFSET_ASSERT(evtParamGetData_tag, mode, 8);
OFFSET_ASSERT(evtParamGetData_tag, count, 12);
OFFSET_ASSERT(evtParamGetData_tag, index, 16);
OFFSET_ASSERT(evtParamGetData_tag, step, 20);
OFFSET_ASSERT(evtParamGetData_tag, flags, 24);
OFFSET_ASSERT(evtParamGetData_tag, scale, 28);
OFFSET_ASSERT(evtParamGetData_tag, minVal, 32);
OFFSET_ASSERT(evtParamGetData_tag, maxVal, 36);
OFFSET_ASSERT(evtParamGetData_tag, start, 40);
OFFSET_ASSERT(evtParamGetData_tag, end, 44);
OFFSET_ASSERT(evtParamGetData_tag, offset, 48);
OFFSET_ASSERT(evtParamGetData_tag, stride, 52);
OFFSET_ASSERT(evtParamGetData_tag, target, 56);
OFFSET_ASSERT(evtParamGetData_tag, ratio, 60);
OFFSET_ASSERT(evtParamGetData_tag, begin, 64);
OFFSET_ASSERT(evtParamGetData_tag, limit, 68);
OFFSET_ASSERT(evtParamGetData_tag, tag, 72);
OFFSET_ASSERT(evtParamGetData_tag, status, 76);

struct evtParamSetCommand_tag
{
    u8 unk0[56];
    evtParamSetData_tag *pData;
};
SIZE_ASSERT(evtParamSetCommand_tag, 64);
OFFSET_ASSERT(evtParamSetCommand_tag, unk0, 0);
OFFSET_ASSERT(evtParamSetCommand_tag, pData, 56);

struct evtParamSetData_tag
{
    s32 id;
    s32 kind;
    s32 mode;
    s32 count;
    s32 index;
    s32 step;
    s32 flags;
    f32 scale;
    s32 minVal;
    s32 maxVal;
    s32 start;
    s32 end;
    s32 offset;
    s32 stride;
    s32 target;
    f32 ratio;
    s32 begin;
    s32 limit;
    s32 tag;
    s32 status;
};
SIZE_ASSERT(evtParamSetData_tag, 80);
OFFSET_ASSERT(evtParamSetData_tag, id, 0);
OFFSET_ASSERT(evtParamSetData_tag, kind, 4);
OFFSET_ASSERT(evtParamSetData_tag, mode, 8);
OFFSET_ASSERT(evtParamSetData_tag, count, 12);
OFFSET_ASSERT(evtParamSetData_tag, index, 16);
OFFSET_ASSERT(evtParamSetData_tag, step, 20);
OFFSET_ASSERT(evtParamSetData_tag, flags, 24);
OFFSET_ASSERT(evtParamSetData_tag, scale, 28);
OFFSET_ASSERT(evtParamSetData_tag, minVal, 32);
OFFSET_ASSERT(evtParamSetData_tag, maxVal, 36);
OFFSET_ASSERT(evtParamSetData_tag, start, 40);
OFFSET_ASSERT(evtParamSetData_tag, end, 44);
OFFSET_ASSERT(evtParamSetData_tag, offset, 48);
OFFSET_ASSERT(evtParamSetData_tag, stride, 52);
OFFSET_ASSERT(evtParamSetData_tag, target, 56);
OFFSET_ASSERT(evtParamSetData_tag, ratio, 60);
OFFSET_ASSERT(evtParamSetData_tag, begin, 64);
OFFSET_ASSERT(evtParamSetData_tag, limit, 68);
OFFSET_ASSERT(evtParamSetData_tag, tag, 72);
OFFSET_ASSERT(evtParamSetData_tag, status, 76);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_MODEL_ATTACH_ANIM_BASE(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_ATTACH_ANIM_BASE(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_MODEL_ATTACH_ANIM_BASE(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_ATTACH_ANIM_BASE(evtCommandWork_s *work);
void evtNoopCommand(s64 a0);
void evtLightInit(s64 a0, evtLightInitCommand_tag *a1);
s64 evtParamGet(evtParamGetCommand_tag *a0, void *a1, s64 a2);
void evtParamSet(void *a0, evtParamSetCommand_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
