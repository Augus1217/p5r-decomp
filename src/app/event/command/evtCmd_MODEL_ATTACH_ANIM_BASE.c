#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ATTACH_ANIM_BASE.h"

INCLUDE_ASM(evtFileParamInput_MODEL_ATTACH_ANIM_BASE);
INCLUDE_ASM(evtFileParamOutput_MODEL_ATTACH_ANIM_BASE);
INCLUDE_ASM(evtCommandRequest_MODEL_ATTACH_ANIM_BASE);
INCLUDE_ASM(evtCommandUpdate_MODEL_ATTACH_ANIM_BASE);

void evtNoopCommand(s64 s64)
{
}

INCLUDE_ASM(evtLightInit);
INCLUDE_ASM(evtParamGet);
INCLUDE_ASM(evtParamSet);
