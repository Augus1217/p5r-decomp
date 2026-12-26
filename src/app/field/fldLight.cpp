#include "include_asm.h"
#include "app/field/fldLight.h"

INCLUDE_ASM(fldLightSetAnim);
INCLUDE_ASM(fldLightCtrlInit);
INCLUDE_ASM(_ZN12fldLightCtrlD1Ev);
INCLUDE_ASM(fldLightFieldsRelease);
INCLUDE_ASM(fldLightDelete);
INCLUDE_ASM(fldInputUpdateSlots);
INCLUDE_ASM(fldLightCtrlSetEnable);
INCLUDE_ASM(fldLightInputsSetEnable);
INCLUDE_ASM(fldLightCtrlSetInputs);
INCLUDE_ASM(fldLightCtrlStart);
INCLUDE_ASM(fldMenuTaskMain);
INCLUDE_ASM(fldScrResrcTaskDestroy);
INCLUDE_ASM(fldScrLightCtrlIsOver);
INCLUDE_ASM(fldScrLightCtrlGetValue);
void fldLightCtrlSetReady(fldLightCtrlHandle *pHandle)
{
    pHandle->pExtra->flags |= 1;
}

INCLUDE_ASM(fldLightAddAnim);
INCLUDE_ASM(fldLightFindAnimUid);
INCLUDE_ASM(fldLightGroupSetAnim);
INCLUDE_ASM(fldLightAddSource);
INCLUDE_ASM(fldLightSetParams);
INCLUDE_ASM(fldLightGetTaskHead);
INCLUDE_ASM(fldLightCameraInterp);
