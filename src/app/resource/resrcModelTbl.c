#include "include_asm.h"
#include "app/resource/resrcModelTbl.h"

INCLUDE_ASM(resrcModelTableRead); // void resrcModelTableRead()
INCLUDE_ASM(resrcModelTableSync); // char resrcModelTableSync()
INCLUDE_ASM(resrcModelTblTypeConvertClothID); // __int64 resrcModelTblTypeConvertClothID(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
INCLUDE_ASM(resrcModelTblGetPcModelId); // __int64 resrcModelTblGetPcModelId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(resrcModelTblGetPcModelIdDefault); // __int64 resrcModelTblGetPcModelIdDefault(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(resrcModelTblGetModelIdByType); // __int64 resrcModelTblGetModelIdByType(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
INCLUDE_ASM(resrcModelTblGetNpcModelId); // __int64 resrcModelTblGetNpcModelId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(resrcModelTblGetNpcModelIdDefault); // __int64 resrcModelTblGetNpcModelIdDefault(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(resrcModelTblGetGroupCount); // __int64 resrcModelTblGetGroupCount(__int64 a1)
INCLUDE_ASM(appResrcModelGetShoesType); // __int64 appResrcModelGetShoesType(appResrcUnit_tag *)
INCLUDE_ASM(appResrcModelSetShoesType); // __int64 appResrcModelSetShoesType(appResrcUnit_tag *, unsigned int)
INCLUDE_ASM(resrcShoeNodeVisible); // __int64 resrcShoeNodeVisible(gfdNode_tag *result, unsigned int)
