#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_grouploader_init.h"

INCLUDE_ASM(criFsGroupLoader_CalculateWorkSize); // int criFsGroupLoader_CalculateWorkSize(int, int)
INCLUDE_ASM(criFsGroupLoader_CalculateNumberOfCriFsLoader); // int criFsGroupLoader_CalculateNumberOfCriFsLoader(int)
INCLUDE_ASM(criFsGroupLoader_Initialize); // int criFsGroupLoader_Initialize(int, int, void *, int)
INCLUDE_ASM(criFsGroupLoader_Finalize); // int criFsGroupLoader_Finalize()
INCLUDE_ASM(criFsGroupLoader_DestroyAll); // void criFsGroupLoader_DestroyAll()
INCLUDE_ASM(criFs_DestroyGroupLoader); // __int64 criFs_DestroyGroupLoader(__int64, void *)
INCLUDE_ASM(criFs_DestroyLoaderItem); // __int64 criFs_DestroyLoaderItem(__int64, __int64)
INCLUDE_ASM(criFs_CalculateManagerWorkSize); // __int64 criFs_CalculateManagerWorkSize(__int64, __int64)
