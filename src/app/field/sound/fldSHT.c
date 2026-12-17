#include "include_asm.h"
#include "app/field/sound/fldSHT.h"

INCLUDE_ASM(fldShtGetFileName); // void fldShtGetFileName(char *pFileName, unsigned __int16 major, unsigned __int16 minor)
INCLUDE_ASM(fldShtMakeEventPath); // __int64 fldShtMakeEventPath(__int64 a1)
INCLUDE_ASM(fldShtLineGetDataNum); // void *fldShtLineGetDataNum(void *pTable, unsigned int index)
INCLUDE_ASM(fldShtRemovePickupData); // unsigned int *fldShtRemovePickupData(unsigned int *result, fldShtType)
INCLUDE_ASM(fldSndLineListGetCount); // unsigned int *fldSndLineListGetCount(unsigned int *result)
INCLUDE_ASM(fldShtGetConfigData); // __int64 fldShtGetConfigData(appResrcFileHeader_tag *, __int64 a2)
INCLUDE_ASM(appResrcBgEnvPointDataCreate); // gfdMemAllocCore_ret_t *appResrcBgEnvPointDataCreate(_DWORD *a1, int a2)
INCLUDE_ASM(initResrc); // gfdMemAllocCore_ret_t *initResrc(_DWORD *a1, int a2)
