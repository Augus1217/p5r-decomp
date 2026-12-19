#include "include_asm.h"
#include "lib/cri/CriDsp/cridsp_delay_buffer.h"

INCLUDE_ASM(criDspDelayBuffer_Init);
INCLUDE_ASM(criDspDelayBuffer_SetDelay);
INCLUDE_ASM(criDspDelayBuffer_InitTap);
INCLUDE_ASM(criDspDelayBuffer_Reset);
INCLUDE_ASM(criDspDelayTap_SetDelay);
INCLUDE_ASM(criDspDelayBuffer_ProcessWithCrossfade);
INCLUDE_ASM(criDspDelayBuffer_GetReadWriteSpan);
INCLUDE_ASM(criDspDelayBuffer_GetDelayedReadSpan);
INCLUDE_ASM(criDspDelayBuffer_Advance);
INCLUDE_ASM(criDspDelayBuffer_Process);
INCLUDE_ASM(criDspDelayBuffer_Blend);
INCLUDE_ASM(criDspDelayBuffer_Write);
INCLUDE_ASM(criDspDelayBuffer_Read);
INCLUDE_ASM(criDspDelayBuffer_WriteAndRead);
INCLUDE_ASM(criDspAllpass_SetDelay);
INCLUDE_ASM(criDspDelayBuffer_Clear);
INCLUDE_ASM(criDspAllpassFilter_Process);
INCLUDE_ASM(criAfxDelayFilter_SetParameter);
INCLUDE_ASM(criAfxReverbChannel_Reset);
INCLUDE_ASM(criDspCombFilter_Process);
