#include "include_asm.h"
#include "app/event/evtSkip.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(evtSkipStart);
INCLUDE_ASM(evtScriptEplTaskExist);
INCLUDE_ASM(evtSkipSetState);
INCLUDE_ASM(evtSkipTaskUpdate);
INCLUDE_ASM(evtTaskDelete);
INCLUDE_ASM(evtScriptEplSetCtrlKey);
INCLUDE_ASM(evtSkipInputCreate);
INCLUDE_ASM(evtRefGet);
void *evtSwitchGetSkipSlot(evtSwitchSet *set)
{
    return &set->skipObj;
}

INCLUDE_ASM(evtSkipSlotRelease);
void *evtSwitchGetLogSlot(evtSwitchSet *set)
{
    return &set->logObj;
}

INCLUDE_ASM(evtLogSlotRelease);
void *evtSwitchGetAutoSlot(evtSwitchSet *set)
{
    return &set->autoObj;
}

INCLUDE_ASM(evtAutoSlotRelease);
INCLUDE_ASM(evtSkipArgReset);
INCLUDE_ASM(evtSwitchSpriteUpdate);
INCLUDE_ASM(evtSwitchLogCreate);
INCLUDE_ASM(evtSwitchSkipCreate);
INCLUDE_ASM(evtSwitchAutoCreate);
INCLUDE_ASM(evtSkipStartMovie);
INCLUDE_ASM(evtEplSetFlagBit17);
INCLUDE_ASM(evtEplGetFlagBit0);
INCLUDE_ASM(evtEplSetWorkByte4);
INCLUDE_ASM(evtEplSetWorkByte5);
INCLUDE_ASM(evtEplSetWorkHighByte88);
INCLUDE_ASM(evtEplSetFlagBit10);
INCLUDE_ASM(evtSkipStatusUpdate);
INCLUDE_ASM(evtEplSetModeBit18);
INCLUDE_ASM(evtSkipTryCommit);
INCLUDE_ASM(evtSkipCheckReady);
INCLUDE_ASM(evtEplSetFlagBit22);
INCLUDE_ASM(evtEplSetFlagBit23);
INCLUDE_ASM(evtEplIsMode4);
INCLUDE_ASM(evtSkipGetState);
INCLUDE_ASM(evtEplSetModeBit24);
INCLUDE_ASM(evtSkipCheckFastReady);
INCLUDE_ASM(evtEplSetFlagBit27);
INCLUDE_ASM(evtSkipSetGameFlag);
INCLUDE_ASM(evtSkipFastStart);
INCLUDE_ASM(evtSkipFastObsProc);
INCLUDE_ASM(evtSkipFastProcShutdown);
