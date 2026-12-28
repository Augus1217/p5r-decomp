#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_stm_io.h"

INCLUDE_ASM(criFsStmIo_GetWorkSize);
INCLUDE_ASM(criFsStmIo_Create);
INCLUDE_ASM(criFsStmIo_Destroy);
INCLUDE_ASM(criFsStmIo_SetFileInfo);
INCLUDE_ASM(criFsStmIo_SetFileInfoById);
INCLUDE_ASM(criFsStmIo_Open);
INCLUDE_ASM(criFsStmIo_Close);
INCLUDE_ASM(criFsStmIo_SetReadEndCallback);
INCLUDE_ASM(criFsStmIo_Read);
INCLUDE_ASM(criFsStmIo_ReadEndCallback);
INCLUDE_ASM(criFsStmIo_GetFileSize);
INCLUDE_ASM(criFsStmIo_GetReadSize);
INCLUDE_ASM(criFsStmIo_Execute);
INCLUDE_ASM(criFsStmIo_GetStatus);
INCLUDE_ASM(criFs_InitRequest);
INCLUDE_ASM(criFs_GetMinObjectSize);
s32 criFs_GetExtraWorkSize()
{
    return 0;
}

s32 criFs_Nop()
{
    return 0;
}
