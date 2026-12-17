#include "include_asm.h"
#include "app/field/fldSaveData.h"

INCLUDE_ASM(fldSaveDataStoreCallParam); // void fldSaveDataStoreCallParam(fldStoreParam_tag *)
INCLUDE_ASM(fldScriptIsTemporary); // bool fldScriptIsTemporary(fldScriptTemporary_tag *)
INCLUDE_ASM(fldScriptSetTemporary); // void fldScriptSetTemporary(fldScriptTemporary_tag *)
INCLUDE_ASM(fldSaveCallParamPack); // __int64 fldSaveCallParamPack(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(fldSaveDataLoadCallParam); // unsigned __int8 *fldSaveDataLoadCallParam(unsigned int version, unsigned int id, unsigned __int8 *pPtr)
INCLUDE_ASM(fldSaveCallTempParamPack); // __int64 fldSaveCallTempParamPack(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(fldSaveCallTempParamUnpack); // __int64 fldSaveCallTempParamUnpack(__int64 a1, __int64 a2, __int64 a3)
