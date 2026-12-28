#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs.h"

INCLUDE_ASM(criFs_CalculateWorkSizeForLibrary);
INCLUDE_ASM(crifs_check_config);
INCLUDE_ASM(criFs_InitializeLibrary);
INCLUDE_ASM(criFs_FinalizeLibrary);
s32 criFs_GetInvalidId()
{
    return -1;
}

INCLUDE_ASM(criFs_GetVersionString);
INCLUDE_ASM(criFs_SetUserMallocFunction);
INCLUDE_ASM(criFs_SetUserFreeFunction);
INCLUDE_ASM(criFs_ExecuteMain);
INCLUDE_ASM(criFs_ExecuteMainInternal);
s32 criFs_UpdateHandleStatus()
{
    return 0;
}

INCLUDE_ASM(criFs_GetDeviceInfo);
INCLUDE_ASM(criFs_SetDeviceInfo);
INCLUDE_ASM(criFs_IsInitialized);
INCLUDE_ASM(criFs_GetMaxPathLength);
INCLUDE_ASM(criFs_IsMemoryFileSystemPath);
INCLUDE_ASM(criFs_PathToAddress);
INCLUDE_ASM(criFs_IncrementReferenceCounter);
INCLUDE_ASM(criFs_DecrementReferenceCounter);
INCLUDE_ASM(criFs_GetFileIoMode);
