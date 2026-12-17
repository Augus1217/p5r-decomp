#include "include_asm.h"
#include "lib/cri/criAdec.h"

INCLUDE_ASM(criAdec_Initialize); // void criAdec_Initialize()
INCLUDE_ASM(criAdec_Finalize); // void criAdec_Finalize()
INCLUDE_ASM(criAdec_CalcAdecWorkSize); // __int64 criAdec_CalcAdecWorkSize(_DWORD *)
INCLUDE_ASM(criAdec_Create); // __int64 *criAdec_Create(_criheap_struct *, __int64)
INCLUDE_ASM(criAdec_Destroy); // __int64 criAdec_Destroy(unsigned __int64)
INCLUDE_ASM(criAdec_SetInputSj); // __int64 criAdec_SetInputSj(unsigned __int64, __int64)
INCLUDE_ASM(criAdec_SetOutputSj); // __int64 criAdec_SetOutputSj(unsigned __int64, unsigned int, __int64)
INCLUDE_ASM(criAdec_Start); // _QWORD *criAdec_Start(void *)
INCLUDE_ASM(criAdec_Stop); // _QWORD *criAdec_Stop(void *)
INCLUDE_ASM(criAdec_GetStatus); // __int64 criAdec_GetStatus(_QWORD *)
INCLUDE_ASM(criAdec_Execute); // _QWORD *criAdec_Execute(void *)
INCLUDE_ASM(criAdec_TerminateSupply); // __int64 criAdec_TerminateSupply(unsigned __int64)
INCLUDE_ASM(criAdec_InsertHeader); // _QWORD *criAdec_InsertHeader(void *)
INCLUDE_ASM(criAdec_NotifyEOS); // __int64 criAdec_NotifyEOS(_QWORD *)
INCLUDE_ASM(criAdec_IsOutputAvailable); // __int64 criAdec_IsOutputAvailable(_QWORD *)
