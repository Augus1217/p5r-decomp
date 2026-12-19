#include "include_asm.h"
#include "lib/cri/CriDsp/cridsp_iir_filter.h"

INCLUDE_ASM(criDspIir_SetCoefficients);
INCLUDE_ASM(criDspIirSimd_Process);
INCLUDE_ASM(criDspIir_CalcLowpass);
INCLUDE_ASM(criDspIir_CalcNotch);
INCLUDE_ASM(criDspIir_CalcLowShelf);
INCLUDE_ASM(criDspIir_CalcHighShelf);
INCLUDE_ASM(criDspIir_CalcPeaking);
