#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtScriptOutputParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtScriptWriteParam *pParam; ///< 0x38
} evtScriptOutputParam;
SIZE_ASSERT(evtScriptOutputParam, 64);
OFFSET_ASSERT(evtScriptOutputParam, unk0, 0);
OFFSET_ASSERT(evtScriptOutputParam, pParam, 56);

/// Size 0x20.
typedef struct evtScriptWriteParam_tag
{
    s32 id; ///< 0x0
    s32 lvl; ///< 0x4
    s32 mode; ///< 0x8
    s32 kind; ///< 0xC
    s32 flags; ///< 0x10
    f32 scale; ///< 0x14
    f32 speed; ///< 0x18
    s32 count; ///< 0x1C
} evtScriptWriteParam;
SIZE_ASSERT(evtScriptWriteParam, 32);
OFFSET_ASSERT(evtScriptWriteParam, id, 0);
OFFSET_ASSERT(evtScriptWriteParam, lvl, 4);
OFFSET_ASSERT(evtScriptWriteParam, mode, 8);
OFFSET_ASSERT(evtScriptWriteParam, kind, 12);
OFFSET_ASSERT(evtScriptWriteParam, flags, 16);
OFFSET_ASSERT(evtScriptWriteParam, scale, 20);
OFFSET_ASSERT(evtScriptWriteParam, speed, 24);
OFFSET_ASSERT(evtScriptWriteParam, count, 28);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInit_MESSAGE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData);
u32 *evtScriptParamRead(evtCmdWork *a0, void *a1, s64 a2);
void evtScriptParamWrite(void *a0, evtScriptOutputParam *a1, u8 a2);
#ifdef __cplusplus
}
#endif
