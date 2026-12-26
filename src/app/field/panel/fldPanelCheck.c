#include "include_asm.h"
#include "app/field/panel/fldPanelCheck.h"
#include "app/field/panel/fldPanelCapture.h"

INCLUDE_ASM(fldPanel_Check_CreateTask);
INCLUDE_ASM(fldPanelCheckUpdate);
INCLUDE_ASM(drawShutdown);
s32 fldPanelIsActive(fldPanel *pPanel)
{
    return ((s32 *)pPanel->pStatus)[1] & 1;
}
