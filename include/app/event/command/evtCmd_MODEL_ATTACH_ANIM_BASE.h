#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtLightData_tag
{
    u8 unk0[28]; ///< 0x0
    s32 scale; ///< 0x1C
    u8 unk20[24]; ///< 0x20
    s32 flags; ///< 0x38
    s32 intensity; ///< 0x3C
} evtLightData;
SIZE_ASSERT(evtLightData, 64);
OFFSET_ASSERT(evtLightData, unk0, 0);
OFFSET_ASSERT(evtLightData, scale, 28);
OFFSET_ASSERT(evtLightData, unk20, 32);
OFFSET_ASSERT(evtLightData, flags, 56);
OFFSET_ASSERT(evtLightData, intensity, 60);

/// Size 0x40.
typedef struct evtLightInitCommand_tag
{
    u8 unk0[56]; ///< 0x0
    evtLightData *pLightData; ///< 0x38
} evtLightInitCommand;
SIZE_ASSERT(evtLightInitCommand, 64);
OFFSET_ASSERT(evtLightInitCommand, unk0, 0);
OFFSET_ASSERT(evtLightInitCommand, pLightData, 56);

/// Size 0x40.
typedef struct evtParamGetCommand_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamGetData *pData; ///< 0x38
} evtParamGetCommand;
SIZE_ASSERT(evtParamGetCommand, 64);
OFFSET_ASSERT(evtParamGetCommand, unk0, 0);
OFFSET_ASSERT(evtParamGetCommand, pData, 56);

/// Size 0x50.
typedef struct evtParamGetData_tag
{
    s32 paramId; ///< 0x0
    s32 kind; ///< 0x4
    s32 mode; ///< 0x8
    s32 count; ///< 0xC
    s32 index; ///< 0x10
    s32 step; ///< 0x14
    s32 flags; ///< 0x18
    f32 scale; ///< 0x1C
    s32 minVal; ///< 0x20
    s32 maxVal; ///< 0x24
    s32 start; ///< 0x28
    s32 end; ///< 0x2C
    s32 offset; ///< 0x30
    s32 stride; ///< 0x34
    s32 target; ///< 0x38
    f32 ratio; ///< 0x3C
    s32 begin; ///< 0x40
    s32 limit; ///< 0x44
    s32 tag; ///< 0x48
    s32 status; ///< 0x4C
} evtParamGetData;
SIZE_ASSERT(evtParamGetData, 80);
OFFSET_ASSERT(evtParamGetData, paramId, 0);
OFFSET_ASSERT(evtParamGetData, kind, 4);
OFFSET_ASSERT(evtParamGetData, mode, 8);
OFFSET_ASSERT(evtParamGetData, count, 12);
OFFSET_ASSERT(evtParamGetData, index, 16);
OFFSET_ASSERT(evtParamGetData, step, 20);
OFFSET_ASSERT(evtParamGetData, flags, 24);
OFFSET_ASSERT(evtParamGetData, scale, 28);
OFFSET_ASSERT(evtParamGetData, minVal, 32);
OFFSET_ASSERT(evtParamGetData, maxVal, 36);
OFFSET_ASSERT(evtParamGetData, start, 40);
OFFSET_ASSERT(evtParamGetData, end, 44);
OFFSET_ASSERT(evtParamGetData, offset, 48);
OFFSET_ASSERT(evtParamGetData, stride, 52);
OFFSET_ASSERT(evtParamGetData, target, 56);
OFFSET_ASSERT(evtParamGetData, ratio, 60);
OFFSET_ASSERT(evtParamGetData, begin, 64);
OFFSET_ASSERT(evtParamGetData, limit, 68);
OFFSET_ASSERT(evtParamGetData, tag, 72);
OFFSET_ASSERT(evtParamGetData, status, 76);

/// Size 0x40.
typedef struct evtParamSetCommand_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamSetData *pData; ///< 0x38
} evtParamSetCommand;
SIZE_ASSERT(evtParamSetCommand, 64);
OFFSET_ASSERT(evtParamSetCommand, unk0, 0);
OFFSET_ASSERT(evtParamSetCommand, pData, 56);

/// Size 0x50.
typedef struct evtParamSetData_tag
{
    s32 id; ///< 0x0
    s32 kind; ///< 0x4
    s32 mode; ///< 0x8
    s32 count; ///< 0xC
    s32 index; ///< 0x10
    s32 step; ///< 0x14
    s32 flags; ///< 0x18
    f32 scale; ///< 0x1C
    s32 minVal; ///< 0x20
    s32 maxVal; ///< 0x24
    s32 start; ///< 0x28
    s32 end; ///< 0x2C
    s32 offset; ///< 0x30
    s32 stride; ///< 0x34
    s32 target; ///< 0x38
    f32 ratio; ///< 0x3C
    s32 begin; ///< 0x40
    s32 limit; ///< 0x44
    s32 tag; ///< 0x48
    s32 status; ///< 0x4C
} evtParamSetData;
SIZE_ASSERT(evtParamSetData, 80);
OFFSET_ASSERT(evtParamSetData, id, 0);
OFFSET_ASSERT(evtParamSetData, kind, 4);
OFFSET_ASSERT(evtParamSetData, mode, 8);
OFFSET_ASSERT(evtParamSetData, count, 12);
OFFSET_ASSERT(evtParamSetData, index, 16);
OFFSET_ASSERT(evtParamSetData, step, 20);
OFFSET_ASSERT(evtParamSetData, flags, 24);
OFFSET_ASSERT(evtParamSetData, scale, 28);
OFFSET_ASSERT(evtParamSetData, minVal, 32);
OFFSET_ASSERT(evtParamSetData, maxVal, 36);
OFFSET_ASSERT(evtParamSetData, start, 40);
OFFSET_ASSERT(evtParamSetData, end, 44);
OFFSET_ASSERT(evtParamSetData, offset, 48);
OFFSET_ASSERT(evtParamSetData, stride, 52);
OFFSET_ASSERT(evtParamSetData, target, 56);
OFFSET_ASSERT(evtParamSetData, ratio, 60);
OFFSET_ASSERT(evtParamSetData, begin, 64);
OFFSET_ASSERT(evtParamSetData, limit, 68);
OFFSET_ASSERT(evtParamSetData, tag, 72);
OFFSET_ASSERT(evtParamSetData, status, 76);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_MODEL_ATTACH_ANIM_BASE(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_MODEL_ATTACH_ANIM_BASE(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_MODEL_ATTACH_ANIM_BASE(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_ATTACH_ANIM_BASE(evtCommandWork_s *work);
void evtNoopCommand(s64 a0);
void evtLightInit(s64 a0, evtLightInitCommand *a1);
s64 evtParamGet(evtParamGetCommand *a0, void *a1, s64 a2);
void evtParamSet(void *pBuffer, evtParamSetCommand *pParamSetCommand, u8 endianType);
#ifdef __cplusplus
}
#endif
