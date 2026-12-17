#include "include_asm.h"
#include "lib/cri/criAfxMatrix.h"

INCLUDE_ASM(criAfxMatrix_GetName); // const char *criAfxMatrix_GetName()
INCLUDE_ASM(criAfxMatrix_CalcWorkSize); // __int64 criAfxMatrix_CalcWorkSize(_DWORD *)
INCLUDE_ASM(criAfxMatrix_Create); // unsigned __int64 criAfxMatrix_Create(_DWORD *, __int64, int)
INCLUDE_ASM(criAfxMatrix_CopyCoefficients); // void *criAfxMatrix_CopyCoefficients(__int64)
INCLUDE_ASM(criAfxI3DL2Reverb_Init); // void criAfxI3DL2Reverb_Init()
INCLUDE_ASM(criAfxI3DL2Reverb_Term); // void criAfxI3DL2Reverb_Term()
INCLUDE_ASM(criAfxMatrixMixer_Process); // unsigned int *criAfxMatrixMixer_Process(void *, __int64, __int64, unsigned int, int, _DWORD *)
INCLUDE_ASM(criAfxMatrix_SetCoefficient); // __int64 criAfxMatrix_SetCoefficient(unsigned __int64, unsigned int, float)
INCLUDE_ASM(criAfxMatrix_GetCoefficient); // float criAfxMatrix_GetCoefficient(__int64, unsigned int)
