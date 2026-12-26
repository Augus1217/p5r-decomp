#include "include_asm.h"
#include "app/field/fldSaveData.h"

INCLUDE_ASM(fldSaveDataStoreCallParam);
bool fldScriptIsTemporary(fldScriptTemporary *pScript)
{
    return pScript->tempId < 0;
}

void fldScriptSetTemporary(fldScriptTemporary *pScript)
{
    pScript->tempId |= 0x8000;
}

INCLUDE_ASM(fldSaveCallParamPack);
INCLUDE_ASM(fldSaveDataLoadCallParam);
INCLUDE_ASM(fldSaveCallTempParamPack);
INCLUDE_ASM(fldSaveCallTempParamUnpack);
