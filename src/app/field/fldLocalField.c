#include "include_asm.h"
#include "app/field/fldLocalField.h"
#include "app/field/fldLocal.h"

INCLUDE_ASM(fldLocalPosEnvMatchCheck);
INCLUDE_ASM(fldLocalSavedFieldStart);
bool fldLocalFieldResume(void)
{
    fldLocalFieldTaskKill();
    fldLocalDataClear();
    return fldLocalSavedFieldStart();
}
