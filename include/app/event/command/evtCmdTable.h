#pragma once

#include "types.h"
#include "forward.h"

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
