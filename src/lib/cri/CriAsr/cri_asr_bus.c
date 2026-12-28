#include "include_asm.h"
#include "lib/cri/CriAsr/cri_asr_bus.h"

INCLUDE_ASM(criAsrBus_Initialize);
INCLUDE_ASM(criAsrMixer_Init);
INCLUDE_ASM(criAsrMixer_ClearRoutes);
void criNullFunc()
{
}

INCLUDE_ASM(criAsrBus_UpdateVolume);
INCLUDE_ASM(criAsrBus_MixRamped);
INCLUDE_ASM(criAsrBus_Mix);
INCLUDE_ASM(criAsrBus_CalculateGainMatrix);
INCLUDE_ASM(criAsrVolume_Set);
INCLUDE_ASM(criAsrMixer_SetMatrix);
INCLUDE_ASM(criAsrMixer_AttachRoute);
INCLUDE_ASM(criAsrBus_GetVolume);
INCLUDE_ASM(criAsrBus_GetSendLevel);
INCLUDE_ASM(criAsrBus_AddSamples);
INCLUDE_ASM(criAsrBus_AddScaledSamples);
INCLUDE_ASM(criAsrBus_AddRamp);
INCLUDE_ASM(criAsrBus_AddSamplesSimd);
INCLUDE_ASM(criAsrBus_AddScaledSamplesSimd);
INCLUDE_ASM(criAsrBus_AddRampSimd);
INCLUDE_ASM(criAsrBus_CalculateWorkSize);
INCLUDE_ASM(criAsrBus_Create);
INCLUDE_ASM(criAsrBus_GetBus);
INCLUDE_ASM(criAsrBus_Execute);
INCLUDE_ASM(criAsrBus_ReleaseBuffer);
CriAsrBusDataTag *criAsrBus_GetData(CriAsrBusTag *)
{
}

INCLUDE_ASM(criAsrBus_SearchRoute);
INCLUDE_ASM(criAsrBus_AttachRoute);
INCLUDE_ASM(criAsrBus_ClearRoutes);
INCLUDE_ASM(criAsrBus_SetVolume);
INCLUDE_ASM(criAsrBus_SetPan3d);
INCLUDE_ASM(criAsrBus_GetPan3d);
INCLUDE_ASM(criAsrBus_SetMatrix);
INCLUDE_ASM(criAsrBus_SetSendLevel);
INCLUDE_ASM(criAsrBus_Reset);
INCLUDE_ASM(criAsrBus_InitMixer);
INCLUDE_ASM(criAsrBus_CalculateWorkSizeForAttachDsp);
INCLUDE_ASM(criAsrBus_AttachDsp);
INCLUDE_ASM(criAsrBus_Terminate);
INCLUDE_ASM(criAsrBus_FindEffectIndex);
INCLUDE_ASM(criAsrBus_GetDsp);
