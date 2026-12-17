#include "include_asm.h"
#include "lib/cri/MPVVLC.h"

INCLUDE_ASM(MPVVLC_DecodeBlock); // ReturnBuffer24 MPVVLC_DecodeBlock(__int64, __int64)
INCLUDE_ASM(MPVVLC_DecodeDispatch); // __int64 MPVVLC_DecodeDispatch(_DWORD *)
INCLUDE_ASM(MPVVLC_DecodeCoeffRun); // ReturnBuffer24 MPVVLC_DecodeCoeffRun(_QWORD *, __int64)
INCLUDE_ASM(UTY_MemcpyDword); // __int64 UTY_MemcpyDword(unsigned __int64, int *, unsigned __int64)
