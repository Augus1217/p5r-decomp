#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 evtCommandScrCmd_EVT_GET_RESHND(void);
s32 evtCommandScrCmd_EVT_GET_ASSET_RESHND(void);
s64 cmmCommand_EVT_SET_LOCAL_DATA(void);
s64 cmmCommand_EVT_GET_LOCAL_DATA(void);
s64 cmmCommand_EVT_SET_LOCAL_COUNT(void);
s64 cmmCommand_EVT_GET_LOCAL_COUNT(void);
s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT(void);
s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT_U(void);
s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT_D(void);
s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT_L(void);
s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT_R(void);
#ifdef __cplusplus
}
#endif
