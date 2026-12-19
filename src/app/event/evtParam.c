#include "include_asm.h"
#include "app/event/evtParam.h"

INCLUDE_ASM(evtCommandInputAnimParam);
INCLUDE_ASM(evtCommandOutputAnimParam);
INCLUDE_ASM(evtCommandRequestModelAnim);
INCLUDE_ASM(evtCommandUpdateModelAnim);

void evtNoOp(s64 arg)
{
}

INCLUDE_ASM(evtCmdParamInitDefault);
INCLUDE_ASM(evtParamLoadFull);
INCLUDE_ASM(evtParamSaveFull);
INCLUDE_ASM(evtCommandRequestEmoteAnim);
INCLUDE_ASM(evtAnimIsCommandChanged);
INCLUDE_ASM(evtStateInit);
INCLUDE_ASM(evtParamLoad);
INCLUDE_ASM(evtParamSave);
INCLUDE_ASM(evtAnimEmotePlay);
INCLUDE_ASM(evtAnimCommandDiffers);
INCLUDE_ASM(evtStateInitSmall);
INCLUDE_ASM(evtParamLoadBasic);
INCLUDE_ASM(evtParamSaveBasic);
INCLUDE_ASM(evtCommandRequestAnimSequence);
INCLUDE_ASM(evtCommandUpdateAnimSequence);

void evtNoOpSlot(s64 arg)
{
}

INCLUDE_ASM(evtStateInitFull);
INCLUDE_ASM(evtParamLoadTable);
INCLUDE_ASM(evtParamSaveTable);
