#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cmmCommand_EVT_MODEL_ADD_ROTATE(void);
s64 cmmCommand_EVT_SE_PLAY(void);
s64 cmmCommand_EVT_SE_STOP(void);
s64 cmmCommand_MDL_ANIM_LINK_EVTSE(void);
s64 cmmCommand_EVT_SET_LOG_DISP(void);
s64 cmmCommand_EVT_SET_ENABLE_CTRL_KEY(void);
s64 cmmCommand_EVT_LEADING_REQUEST(void);
s64 cmmCommand_EVT_LEADING_REQUEST_TABLE(void);
s64 royalCmdSocial(void);
s64 cmmCommand_EVT_MSG_LOG_CLEAR(void);
s64 cmmCommand_EVT_FAST_PROC_START(void);
s64 cmmCommand_EVT_FAST_PROC_END(s64 a1);
s64 cmmCommand_EVT_FAST_CANCEL_REQ(void);
s64 cmmCommand_EVT_CA_START(void);
s64 cmmCommand_EVT_CA_END(void);
s64 cmmCommand_EVT_SET_KFREE_SETTING(void);
s64 cmmCommand_EVT_CA_BUTTON_ANIME(void);
s32 cmmCommand_EVT_MOVIE_SEEK_SYNC(void);
s64 cmmCommand_EVT_PAUSE_PADOK_DISABLE(void);
s64 cmmCommand_EVT_BACKLOG_STOP(void);
s64 fldScript_EVT_FAST_PROC_END_SYNC(void);
s32 evtFileIsAsyncDisabled(void);
#ifdef __cplusplus
}
#endif
