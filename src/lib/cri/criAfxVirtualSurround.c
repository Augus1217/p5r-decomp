#include "include_asm.h"
#include "lib/cri/criAfxVirtualSurround.h"

INCLUDE_ASM(criAfxVirtualSurround_CalcWorkSize); // __int64 criAfxVirtualSurround_CalcWorkSize(int *config)
INCLUDE_ASM(criAfxVirtualSurround_Create); // unsigned __int64 criAfxVirtualSurround_Create(int *config, __int64 work, int maxWorkSize)
INCLUDE_ASM(criAfxVirtualSurround_Destroy); // void criAfxVirtualSurround_Destroy(__int64)
INCLUDE_ASM(criAfxVirtualSurround_Init); // _QWORD *criAfxVirtualSurround_Init(int *config, __int64 work)
INCLUDE_ASM(criAfxVirtualSurround_ClearBuffers); // int *criAfxVirtualSurround_ClearBuffers(void *)
INCLUDE_ASM(criAfxVirtualSurround_Finalize); // void criAfxVirtualSurround_Finalize()
INCLUDE_ASM(criAfxVirtualSurround_ProcessBlock); // __int64 criAfxVirtualSurround_ProcessBlock(float32x4_t *, __int64, int, __int64, _QWORD *)
