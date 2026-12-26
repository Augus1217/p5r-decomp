#include "include_asm.h"
#include "app/community/cmmCommand_2.h"
#include "app/event/evtSoundFast.h"
#include "app/event/evt.h"
#include "app/event/command/evtCmdTable.h"
#include "app/script/scrTraceCode.h"
#include "app/event/evtSkip.h"
#include "app/event/evtSound.h"
#include "app/resource/resrcApp.h"
#include "app/event/evtTask.h"

INCLUDE_ASM(cmmCommand_EVT_MODEL_ADD_ROTATE);
INCLUDE_ASM(cmmCommand_EVT_SE_PLAY);
INCLUDE_ASM(cmmCommand_EVT_SE_STOP);
INCLUDE_ASM(cmmCommand_MDL_ANIM_LINK_EVTSE);
s64 cmmCommand_EVT_SET_LOG_DISP(void)
{
    evtTaskSetFlag(scrGetIntPara(0) > 0);
    return 1;
}

s64 cmmCommand_EVT_SET_ENABLE_CTRL_KEY(void)
{
    bool enable = scrGetIntPara(0) > 0;
    evtTaskSetEnableCtrlKey(enable);
    evtScriptEplSetCtrlKey(enable);
    return 1;
}

INCLUDE_ASM(cmmCommand_EVT_LEADING_REQUEST);
INCLUDE_ASM(cmmCommand_EVT_LEADING_REQUEST_TABLE);
s64 royalCmdSocial(void)
{
    evtSkipSetGameFlag(scrGetIntPara(0) != 0);
    return 1;
}

s64 cmmCommand_EVT_MSG_LOG_CLEAR()
{
    return 1;
}

INCLUDE_ASM(cmmCommand_EVT_FAST_PROC_START);
s64 cmmCommand_EVT_FAST_PROC_END(s64 a1)
{
    fldMainSetEvtSkipFastProc();
    return 1;
}

s64 cmmCommand_EVT_FAST_CANCEL_REQ(void)
{
    evtSoundSkipFastCancel();
    return 1;
}

s64 cmmCommand_EVT_CA_START(void)
{
    evtFileAbberrationTaskStart();
    return 1;
}

s64 cmmCommand_EVT_CA_END(void)
{
    evtCAberrationRequestEnd();
    return 1;
}

INCLUDE_ASM(cmmCommand_EVT_SET_KFREE_SETTING);
s64 cmmCommand_EVT_CA_BUTTON_ANIME(void)
{
    fldCaFilterTaskRequestUpdate();
    return 1;
}

s64 cmmCommand_EVT_MOVIE_SEEK_SYNC(void)
{
    appResrcUnit *unit = appResrcSearchSH(scrGetIntPara(0));
    return appResrcMovieGetSeekState((appResrcMovieSeek *)unit) & 1;
}

s64 cmmCommand_EVT_PAUSE_PADOK_DISABLE(void)
{
    evtSoundEplSetPadEnable(scrGetIntPara(0) != 0);
    return 1;
}

INCLUDE_ASM(cmmCommand_EVT_BACKLOG_STOP);
s64 fldScript_EVT_FAST_PROC_END_SYNC(void)
{
    return (evtSoundSkipFastSync() & 1) == 0;
}

s32 evtFileIsAsyncDisabled()
{
    return 0;
}
