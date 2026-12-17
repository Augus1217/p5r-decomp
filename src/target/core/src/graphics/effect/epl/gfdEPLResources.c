#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"

INCLUDE_ASM(gfdEPLMaterialCreate); // gfdEPLMaterialCreate_ret_t *gfdEPLMaterialCreate(gfdAsset *)
INCLUDE_ASM(gfdEPLMaterialRelease); // void gfdEPLMaterialRelease(gfdAsset **a1)
INCLUDE_ASM(gfdEPLMaterialClone); // gfdAsset **gfdEPLMaterialClone(gfdAsset **a1, unsigned int a2, char *a3, unsigned int a4)
INCLUDE_ASM(gfdEPLMaterialGetAssetType); // __int64 gfdEPLMaterialGetAssetType(unsigned int **a1)
INCLUDE_ASM(gfdEPLParameterCreate); // gfdEPLParameter *gfdEPLParameterCreate(void *pData, int size)
INCLUDE_ASM(gfdEPLParameterRelease); // void gfdEPLParameterRelease(gfdEPLParameter *pParam)
INCLUDE_ASM(gfdEPLLoadPointer); // void *gfdEPLLoadPointer(void **ppValue)
INCLUDE_ASM(gfdEPLParameterGetSize); // int gfdEPLParameterGetSize(gfdEPLParameter *pParam)
INCLUDE_ASM(gfdAssetHolderRelease); // void gfdAssetHolderRelease(gfdAssetHolder *)
INCLUDE_ASM(gfdAssetHolderForcedRelease); // void gfdAssetHolderForcedRelease(gfdAssetHolderForced *)
INCLUDE_ASM(gfdResourceCopy); // int *gfdResourceCopy(gfdResourceRef *, unsigned int, char *, unsigned int)
