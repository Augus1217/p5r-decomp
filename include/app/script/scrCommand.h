#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 scrCommand_BGENV_SE_PLAY(void);
s32 scrCommand_BGENV_SE_FADEOUT(void);
s32 scrCommand_BGENV_SE_STOP(void);
s32 scrCommand_BGENV_SE_CHECK(void);
s64 scrCommand_BGENV_LINE_SE_PLAY(void);
s64 scrCommand_BGENV_LINE_SE_FADEOUT(void);
s64 scrCommand_BGENV_LINE_SE_STOP(void);
s64 scrCommand_BGENV_LINE_SE_CHECK(void);
s64 scrCommand_BGENV_DEF_SE_PLAY(void);
s64 scrCommand_BGENV_DEF_SE_FADEOUT(void);
s64 scrCommand_BGENV_DEF_SE_STOP(void);
s64 scrCommand_BGENV_DEF_SE_CHECK(void);
s64 scrCommand_BGENV_SE_PLAY_CUEID(void);
s64 scrCommand_BGENV_SE_FADEOUT_CUEID(void);
s64 scrCommand_BGENV_SE_STOP_CUEID(void);
s64 scrCommand_BGENV_SE_CHECK_CUEID(void);
s64 scrCommand_BGENV_SE_PLAY_CUEID_ALL(void);
s64 scrCommand_BGENV_SE_FADEOUT_CUEID_ALL(void);
s64 scrCommand_BGENV_SE_STOP_CUEID_ALL(void);
s64 scrCommand_BGENV_AISAC_FADEOUT(void);
s64 scrCommand_BGENV_AISAC_FADEIN(void);
s64 scrCommand_BGENV_AISAC_FADESYNC(void);
s64 scrCommand_BGENV_LINK_BGOBJ(void);
s64 scrCommand_BGENV_LINK_BGOBJ_INDEX(void);
s64 fldScript_BGENV_LINK_BGOBJ_INDEX_ANIM(void);
s64 scrCommand_BGENV_UNLINK_BGOBJ(void);
#ifdef __cplusplus
}
#endif
