#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_asr.h"

INCLUDE_ASM(criAtomAsr_CalculateWorkSize); // int criAtomAsr_CalculateWorkSize(CriAtomAsrConfigTag *)
INCLUDE_ASM(criAtomAsr_ConvertConfig); // __int64 criAtomAsr_ConvertConfig(unsigned __int64, __int64)
INCLUDE_ASM(criAtomAsr_GetConfigForCalculation); // __int64 criAtomAsr_GetConfigForCalculation(int, unsigned int *, signed int *)
INCLUDE_ASM(criAtomAsr_GetHandle); // CriAsrTag *criAtomAsr_GetHandle(int)
INCLUDE_ASM(criAtomAsr_Initialize); // void criAtomAsr_Initialize(CriAtomAsrConfigTag *, __int64, unsigned int)
INCLUDE_ASM(criNc_Finalize); // void criNc_Finalize()
INCLUDE_ASM(criNcVoiceAsr_StopAndWait); // void criNcVoiceAsr_StopAndWait(unsigned int)
INCLUDE_ASM(criAtomAsr_GetSampleCount); // __int64 criAtomAsr_GetSampleCount(__int64)
