#include "include_asm.h"
#include "app/field/fldSaveData.h"

INCLUDE_ASM(fldSaveDataStoreCallParam);
bool fldScriptIsTemporary(fldScriptTemporary *a0)
{
    return a0->tempId < 0;
}

void fldScriptSetTemporary(fldScriptTemporary *a0)
{
    a0->tempId |= 0x8000;
}

INCLUDE_ASM(fldSaveCallParamPack);
INCLUDE_ASM(fldSaveDataLoadCallParam);
INCLUDE_ASM(fldSaveCallTempParamPack);
INCLUDE_ASM(fldSaveCallTempParamUnpack);
