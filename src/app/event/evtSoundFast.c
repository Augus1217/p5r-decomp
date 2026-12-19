#include "include_asm.h"
#include "app/event/evtSoundFast.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(evtSoundTaskStep);
INCLUDE_ASM(evtSoundSkipFastEnd);
INCLUDE_ASM(evtSkipFastStartCmd);
INCLUDE_ASM(fldMainSetEvtSkipFastProc);
INCLUDE_ASM(evtSoundSkipFastCancel);
s32 fldGetSceneFrequency(void)
{
    return 4;
}

INCLUDE_ASM(fldScriptResetGameData);
INCLUDE_ASM(fldCheckSkipFastProc);
#ifdef NON_MATCHING
// 2/14 words differ
s32 evtSoundIsSkipFastRunning(void)
{
    gfdTask *pTask = gfdTaskFindByName("evtSkipFastProc");

    if (pTask && pTask->workData)
    {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(evtSoundIsSkipFastRunning);
#endif

INCLUDE_ASM(evtSoundSkipFastSync);
#ifdef NON_MATCHING
// 4/16 words differ
s32 evtSoundCanStartSkipFast(void)
{
    gfdTask *pSkip = gfdTaskFindByName("evtSkipFastProc");
    gfdTask *pObs = gfdTaskFindByName("evtSkipFastObsProc");

    return !pSkip && !pObs;
}
#else
INCLUDE_ASM(evtSoundCanStartSkipFast);
#endif

INCLUDE_ASM(fldScriptSetEplState);
INCLUDE_ASM(fldLocalSetMessageSkip);
INCLUDE_ASM(fldLocalCheckFastProcStart);
INCLUDE_ASM(evtSoundGetEplFlag);
INCLUDE_ASM(fldScriptSetSkipFastProc);
#ifdef NON_MATCHING
// 15/20 words differ
bool fldScriptCheckFastProcEnable(void)
{
    if (datGetFlag(153) & 1)
    {
        return 0;
    }
    if (datGetFlag(0x40000080) & 1)
    {
        return 1;
    }
    return datGetFlag(150);
}
#else
INCLUDE_ASM(fldScriptCheckFastProcEnable);
#endif

INCLUDE_ASM(evtSkipInputUpdate);
INCLUDE_ASM(evtSoundGetEplTask);
INCLUDE_ASM(evtSoundEplSetHold);
