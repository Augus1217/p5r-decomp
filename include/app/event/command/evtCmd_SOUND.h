#pragma once

#include "types.h"
#include "forward.h"

struct evtCommandArgSound_tag
{
    u8 unk0[32];
    evtSoundArg_tag *pArg;
};
SIZE_ASSERT(evtCommandArgSound_tag, 40);
OFFSET_ASSERT(evtCommandArgSound_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgSound_tag, pArg, 32);

struct evtParamOutputMixedData_tag
{
    s32 kind;
    s32 mode;
    s32 flags;
    s32 count;
    s32 index;
    f32 scale;
    s32 result;
};
SIZE_ASSERT(evtParamOutputMixedData_tag, 28);
OFFSET_ASSERT(evtParamOutputMixedData_tag, kind, 0);
OFFSET_ASSERT(evtParamOutputMixedData_tag, mode, 4);
OFFSET_ASSERT(evtParamOutputMixedData_tag, flags, 8);
OFFSET_ASSERT(evtParamOutputMixedData_tag, count, 12);
OFFSET_ASSERT(evtParamOutputMixedData_tag, index, 16);
OFFSET_ASSERT(evtParamOutputMixedData_tag, scale, 20);
OFFSET_ASSERT(evtParamOutputMixedData_tag, result, 24);

struct evtParamOutputMixed_tag
{
    u8 unk0[56];
    evtParamOutputMixedData_tag *pData;
};
SIZE_ASSERT(evtParamOutputMixed_tag, 64);
OFFSET_ASSERT(evtParamOutputMixed_tag, unk0, 0);
OFFSET_ASSERT(evtParamOutputMixed_tag, pData, 56);

struct evtSoundArg_tag
{
    u8 unk0[56];
    s64 pParam;
};
SIZE_ASSERT(evtSoundArg_tag, 64);
OFFSET_ASSERT(evtSoundArg_tag, unk0, 0);
OFFSET_ASSERT(evtSoundArg_tag, pParam, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_SOUND(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_SOUND(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
s64 evtCommandUpdateSound(evtCommandArgSound_tag *a0);
void evtStateReset(s64 a0, evtCmdWork_tag *a1);
s64 evtParamInputMixed(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtParamOutputMixed(void *a0, evtParamOutputMixed_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
