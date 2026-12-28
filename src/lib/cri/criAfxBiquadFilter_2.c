#include "include_asm.h"
#include "lib/cri/criAfxBiquadFilter_2.h"

INCLUDE_ASM(criAfxBiquadFilter_GetInterfaceWithVersion);
INCLUDE_ASM(criAfxButterworthFilter_GetInterfaceWithVersion);
INCLUDE_ASM(criAfxBiquadFilter_GetEffectName);
INCLUDE_ASM(criAfxButterworthFilter_GetEffectName);
INCLUDE_ASM(criAfxButterworthFilter_GetWorkSize);
INCLUDE_ASM(criAfxBiquadFilter_GetWorkSize);
INCLUDE_ASM(criAfxBiquadFilter_Create);
INCLUDE_ASM(criAfxBiquadFilter_UpdateParameter);
INCLUDE_ASM(criAfxBiquadFilter_Init);
INCLUDE_ASM(criAfxBiquadFilter_UpdateCoefficient);
void criAfxBiquadFilter_NoOp()
{
}

void criAfxBiquadFilter_Destroy()
{
}

INCLUDE_ASM(criAfxBiquadFilter_ClearState);
INCLUDE_ASM(criAfxBiquadFilter_Update);
INCLUDE_ASM(criAfxBiquadFilter_SetParameter);
INCLUDE_ASM(criAfxBiquadFilter_GetParameter);
INCLUDE_ASM(criAfxBiquadFilter_GetNumProcessChannels);
