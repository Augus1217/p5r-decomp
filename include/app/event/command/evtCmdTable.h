#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
struct evtCommandData_t
{
    void *RequestFunc; ///< 0x0
    void *UpdateFunc; ///< 0x8
    void *RenderFunc; ///< 0x10
    void *DestroyFunc; ///< 0x18
    s32 UpdateWorkSize; ///< 0x20
    s32 CommandParamSize; ///< 0x24
};
SIZE_ASSERT(evtCommandData_t, 40);
OFFSET_ASSERT(evtCommandData_t, RequestFunc, 0);
OFFSET_ASSERT(evtCommandData_t, UpdateFunc, 8);
OFFSET_ASSERT(evtCommandData_t, RenderFunc, 16);
OFFSET_ASSERT(evtCommandData_t, DestroyFunc, 24);
OFFSET_ASSERT(evtCommandData_t, UpdateWorkSize, 32);
OFFSET_ASSERT(evtCommandData_t, CommandParamSize, 36);

/// Size 0x8.
struct evtFileCommandCode_t
{
    u8 Code[4]; ///< 0x0
    s32 Flag; ///< 0x4
};
SIZE_ASSERT(evtFileCommandCode_t, 8);
OFFSET_ASSERT(evtFileCommandCode_t, Code, 0);
OFFSET_ASSERT(evtFileCommandCode_t, Flag, 4);

#ifdef __cplusplus
extern "C" {
#endif
char evtCmdTableFileParamConvert(evtFileCommandData_s *a_pCommandData, u32 paramSize, void *sourceParam, u8 a_EndianType);
evtFileCommandCode_t *evtGetCommandCode(s32 CmdType);
evtCommandData_t *evtGetCommandData(s32 CmdType);
void evtFileAbberrationTaskStart(void);
extern void(*EVT_FILE_COMMAND_FUNC_TABLE[121])(void) HIDDEN;
#ifdef __cplusplus
}
#endif
