#include "include_asm.h"
#include "app/event/evtWork.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/community/cmmEvent.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFileCommand.h"

void evtWorkReset(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *p = a1->pParam;
    gfdDevMemSetZero(p, 16);
    p->value = 0;
    p->mode = 0;
    p->paramA = 0;
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    p->paramC = 0;
    p->camSub = 0;
    p->paramD = 0;
    p->camLevel = 0;
    p->index = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgs);
INCLUDE_ASM(evtWorkSaveArgs);
INCLUDE_ASM(evtGameSettingApply);
INCLUDE_ASM(evtInterfaceIsReady);

void evtCommandEmptyB(s64 arg)
{
}

void evtWorkResetHead(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *p = a1->pParam;
    gfdDevMemSetZero(p, 16);
    p->value = 0;
    p->mode = 0;
    p->paramA = 0;
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsCopy);
INCLUDE_ASM(evtWorkSaveArgsCopy);
INCLUDE_ASM(evtBattleStart);
INCLUDE_ASM(evtBattleIsIdle);
INCLUDE_ASM(j_cmmEventPoemRequestFadeOut);
void evtWorkResetInit(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *p = a1->pParam;
    gfdDevMemSetZero(p, 16);
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    p->value = 0;
    p->mode = 0;
    p->paramA = 2;
    p->paramC = 0;
    p->camSub = 0;
    p->paramD = 0;
    p->camLevel = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsSync);
INCLUDE_ASM(evtWorkSaveArgsSync);
INCLUDE_ASM(evtCldRun);
INCLUDE_ASM(evtCldIsDone);

void evtNoopCopy(s64 arg)
{
}

void evtWorkResetAll(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *p = a1->pParam;
    gfdDevMemSetZero(p, 16);
    p->paramC = 0;
    p->camSub = 0;
    p->paramD = 0;
    p->camLevel = 0;
    p->value = 0;
    p->mode = 0;
    p->paramA = 0;
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsTyped);
