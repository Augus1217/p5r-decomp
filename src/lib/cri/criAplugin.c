#include "include_asm.h"
#include "lib/cri/criAplugin.h"

INCLUDE_ASM(criAplugin_CalcAdecWorkSize); // __int64 criAplugin_CalcAdecWorkSize(_DWORD *)
INCLUDE_ASM(criAplugin_Create); // _criheap_struct ***criAplugin_Create(_criheap_struct *, __int64)
INCLUDE_ASM(criAplugin_Destroy); // __int64 criAplugin_Destroy(unsigned __int64)
INCLUDE_ASM(criAplugin_GetStatus); // __int64 criAplugin_GetStatus(__int64)
INCLUDE_ASM(criAplugin_Execute); // __int64 criAplugin_Execute(unsigned __int64)
INCLUDE_ASM(criAplugin_Start); // __int64 criAplugin_Start(unsigned __int64)
INCLUDE_ASM(criAplugin_RequestStop); // __int64 criAplugin_RequestStop(unsigned __int64)
INCLUDE_ASM(criAplugin_NotifyEOS); // _DWORD *criAplugin_NotifyEOS(void *)
INCLUDE_ASM(criAplugin_IsOutputAvailable); // __int64 criAplugin_IsOutputAvailable(unsigned int *)
INCLUDE_ASM(criAplugin_InsertHeader); // __int64 criAplugin_InsertHeader(unsigned __int64, __int64)
INCLUDE_ASM(criAplugin_GetInterface); // __int64 criAplugin_GetInterface()
