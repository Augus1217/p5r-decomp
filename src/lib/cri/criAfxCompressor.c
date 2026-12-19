#include "include_asm.h"
#include "lib/cri/criAfxCompressor.h"

INCLUDE_ASM(criAfxCompressor_GetDescriptor);
INCLUDE_ASM(criAfxCompressor_GetName);
INCLUDE_ASM(criAfxLimiter_GetName);
INCLUDE_ASM(criAfxCompressor_CalcWorkSize);
INCLUDE_ASM(criAfxLimiter_CalcWorkSize);
INCLUDE_ASM(criAfxCompressor_Create);
INCLUDE_ASM(criAfxCompressor_UpdateParameter);
INCLUDE_ASM(criAfxLimiter_Create);
INCLUDE_ASM(criAfxLimiter_UpdateParameter);
INCLUDE_ASM(criAfx_NoOp);
INCLUDE_ASM(criAfx_ResetState);
INCLUDE_ASM(criAfxCompressor_ProcessFiltered);
INCLUDE_ASM(criAfxCompressor_UpdateGain);
INCLUDE_ASM(criAfxCompressor_ProcessSelectLevel);
INCLUDE_ASM(criAfxCompressor_SetParameter);
INCLUDE_ASM(criAfxCompressor_GetParameter);
INCLUDE_ASM(criAfxCompressor_GetNumProcessChannels);
