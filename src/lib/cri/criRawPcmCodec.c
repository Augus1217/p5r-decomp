#include "include_asm.h"
#include "lib/cri/criRawPcmCodec.h"

INCLUDE_ASM(criRawPcmCodec_GetVersion); // __int64 criRawPcmCodec_GetVersion(_QWORD *)
INCLUDE_ASM(criRawPcmCodec_GetFormat); // __int64 criRawPcmCodec_GetFormat(__int64, __int64, __int64, __int64, _DWORD *, _DWORD *)
INCLUDE_ASM(criRawPcmCodec_GetBufferSize); // __int64 criRawPcmCodec_GetBufferSize(__int64, _DWORD *)
INCLUDE_ASM(criRawPcmCodec_Create); // __int64 criRawPcmCodec_Create(__int64, __int64, __int64, unsigned __int64 *)
INCLUDE_ASM(criRawPcmCodec_Reset); // __int64 criRawPcmCodec_Reset()
INCLUDE_ASM(criRawPcmCodec_DecodeSamples); // __int64 criRawPcmCodec_DecodeSamples(_DWORD *, __int16 *, int, double, __int64, __int64, __int64, int, int *, int *)
INCLUDE_ASM(criRawPcmCodec_Flush); // __int64 criRawPcmCodec_Flush()
INCLUDE_ASM(criRawPcmCodec_ClearState); // __int64 criRawPcmCodec_ClearState(__int64)
INCLUDE_ASM(criRawPcmCodec_Stop); // __int64 criRawPcmCodec_Stop()
INCLUDE_ASM(criRawPcmCodec_GetCodecInterface); // __int64 criRawPcmCodec_GetCodecInterface(_QWORD *)
