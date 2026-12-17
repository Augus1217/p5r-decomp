#include "include_asm.h"
#include "lib/cri/CriHnManager/cri_hn_manager.h"

INCLUDE_ASM(criHnManager_CalculateWorkSize); // int criHnManager_CalculateWorkSize(int, int)
INCLUDE_ASM(criHnManager_Create); // CriHnManagerObjTag *criHnManager_Create(int, int, void *, int)
INCLUDE_ASM(criHnManager_Destroy); // void criHnManager_Destroy(CriHnManagerObjTag *)
INCLUDE_ASM(criHnManager_AllocateHandle); // void *criHnManager_AllocateHandle(int *, _DWORD *)
INCLUDE_ASM(criHnManager_FreeHandle); // __int64 criHnManager_FreeHandle(void *, int)
INCLUDE_ASM(criHnManager_EnumHandles); // int *criHnManager_EnumHandles(void *, __int64, void *)
