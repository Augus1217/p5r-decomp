#include "include_asm.h"
#include "lib/cri/CriDsp/cridsp_iir_filter.h"

INCLUDE_ASM(criDspIir_SetCoefficients); // float criDspIir_SetCoefficients(__int64, float *, float *)
INCLUDE_ASM(criDspIirSimd_Process); // void criDspIirSimd_Process(CriDspIirSimdCoefTag *, CriDspIirDelayTag *, unsigned int, unsigned int, void **, void **)
INCLUDE_ASM(criDspIir_CalcLowpass); // float criDspIir_CalcLowpass(float *, float *, float, float, float)
INCLUDE_ASM(criDspIir_CalcNotch); // float criDspIir_CalcNotch(float *, __int64, float, float, float)
INCLUDE_ASM(criDspIir_CalcLowShelf); // float criDspIir_CalcLowShelf(float *, float *, float, float, float, float)
INCLUDE_ASM(criDspIir_CalcHighShelf); // float criDspIir_CalcHighShelf(float *, float *, float, float, float, float)
INCLUDE_ASM(criDspIir_CalcPeaking); // float criDspIir_CalcPeaking(float *, float *, float, float, float, float)
