#pragma once

#include "types.h"
#include "forward.h"

struct evtScriptOutputParam_tag
{
    u8 unk0[56];
    evtScriptWriteParam_tag *pParam;
};
SIZE_ASSERT(evtScriptOutputParam_tag, 64);
OFFSET_ASSERT(evtScriptOutputParam_tag, unk0, 0);
OFFSET_ASSERT(evtScriptOutputParam_tag, pParam, 56);

struct evtScriptWriteParam_tag
{
    s32 id;
    s32 lvl;
    s32 mode;
    s32 kind;
    s32 flags;
    f32 scale;
    f32 speed;
    s32 count;
};
SIZE_ASSERT(evtScriptWriteParam_tag, 32);
OFFSET_ASSERT(evtScriptWriteParam_tag, id, 0);
OFFSET_ASSERT(evtScriptWriteParam_tag, lvl, 4);
OFFSET_ASSERT(evtScriptWriteParam_tag, mode, 8);
OFFSET_ASSERT(evtScriptWriteParam_tag, kind, 12);
OFFSET_ASSERT(evtScriptWriteParam_tag, flags, 16);
OFFSET_ASSERT(evtScriptWriteParam_tag, scale, 20);
OFFSET_ASSERT(evtScriptWriteParam_tag, speed, 24);
OFFSET_ASSERT(evtScriptWriteParam_tag, count, 28);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInit_MESSAGE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
u32 *evtScriptParamRead(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtScriptParamWrite(void *a0, evtScriptOutputParam_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
