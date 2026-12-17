#include "include_asm.h"
#include "lib/cri/criAadx.h"

INCLUDE_ASM(criAadx_CalcAdecWorkSize); // __int64 criAadx_CalcAdecWorkSize()
INCLUDE_ASM(criAadx_Create); // _DWORD *criAadx_Create(__int64, __int64)
INCLUDE_ASM(criAadx_Destroy); // _criheap_struct ***criAadx_Destroy(void *)
INCLUDE_ASM(criAadx_GetStatus); // __int64 criAadx_GetStatus(__int64)
INCLUDE_ASM(criAadx_Execute); // __int64 criAadx_Execute(unsigned __int64)
INCLUDE_ASM(criAadx_Start); // __int64 criAadx_Start(unsigned __int64)
INCLUDE_ASM(criAadx_RequestStop); // __int64 criAadx_RequestStop(unsigned __int64)
INCLUDE_ASM(criAadx_NotifyEOS); // void criAadx_NotifyEOS()
INCLUDE_ASM(criAadx_IsOutputAvailable); // __int64 criAadx_IsOutputAvailable(__int64)
INCLUDE_ASM(criAadx_InsertDummyHeader); // __int64 *criAadx_InsertDummyHeader(void *, _DWORD *)
INCLUDE_ASM(criAadx_GetInterface); // __int64 criAadx_GetInterface()
INCLUDE_ASM(criAdx_SetupDecoderCore); // void criAdx_SetupDecoderCore(__int64)
