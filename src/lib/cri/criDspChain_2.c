#include "include_asm.h"
#include "lib/cri/criDspChain_2.h"

INCLUDE_ASM(criMath_GetSumOfSquares); // float criMath_GetSumOfSquares(unsigned int, float32x4_t *)
INCLUDE_ASM(criMath_GetPeakAmplitude); // long double criMath_GetPeakAmplitude(unsigned int, float32x4_t *, double, long double)
INCLUDE_ASM(criDspChain_CalculateWorkSize); // unsigned __int64 criDspChain_CalculateWorkSize(unsigned int *config)
INCLUDE_ASM(criDspChain_Create); // unsigned __int64 criDspChain_Create(unsigned int *config, unsigned __int64 memory)
