#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_loader.h"

INCLUDE_ASM(criFsLoader_CalculateWorkSize);
INCLUDE_ASM(criFsLoader_Initialize);
INCLUDE_ASM(criFsLoader_Finalize);
INCLUDE_ASM(criFsLoader_DestroyPrimaryAll);
INCLUDE_ASM(criFsLoader_DestroyObj);
INCLUDE_ASM(criFsLoader_DestroySecondaryAll);
INCLUDE_ASM(criFsLoader_GetMaxPathLength);
INCLUDE_ASM(criFsLoader_Create);
INCLUDE_ASM(crifsloader_Create);
INCLUDE_ASM(criFsLoader_Destroy);
INCLUDE_ASM(criFsLoader_LoadRegisteredFile);
INCLUDE_ASM(criFsLoader_SetLoadEndCallback);
INCLUDE_ASM(criFsLoader_Load);
INCLUDE_ASM(crifsloader_register_file);
INCLUDE_ASM(criFsLoader_LoadByFileHandle);
INCLUDE_ASM(criFsLoader_RegisterFile);
INCLUDE_ASM(criFsLoader_RegisterFileById);
INCLUDE_ASM(criFsLoader_UnregisterFile);
INCLUDE_ASM(crifsloader_LoadRegisteredFile32);
INCLUDE_ASM(criFsLoader_GetRegisteredFileSize);
INCLUDE_ASM(criFsLoader_WaitForCompletion);
INCLUDE_ASM(criFsLoader_GetStatus);
INCLUDE_ASM(criFsLoader_Stop);
INCLUDE_ASM(criFsLoader_ExecuteServer);
INCLUDE_ASM(criFsLoader_GetLoadSize);
INCLUDE_ASM(criFsLoader_SetCloseFlag);
INCLUDE_ASM(criFsLoader_SetIgnoreEofFlag);
INCLUDE_ASM(criFsLoader_GetFileHandle);
INCLUDE_ASM(criFsLoader_GetIoError);
INCLUDE_ASM(criFsLoader_SetPriority);
INCLUDE_ASM(criFsLoader_SetPrioritySint32);
INCLUDE_ASM(criFsLoader_SetReadUnitSize);
INCLUDE_ASM(criFsLoader_InvokeIoCallback);
INCLUDE_ASM(crifsloader_task_func);
