#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"

INCLUDE_ASM(gfdEPLMaterialCreate); // gfdEPLMaterialCreate_ret_t *gfdEPLMaterialCreate(gfdAsset_tag *)
INCLUDE_ASM(gfdEPLMaterialRelease); // void gfdEPLMaterialRelease(gfdAsset_tag **a1)
INCLUDE_ASM(gfdEPLMaterialClone); // gfdAsset_tag **gfdEPLMaterialClone(gfdAsset_tag **a1, unsigned int a2, char *a3, unsigned int a4)
INCLUDE_ASM(gfdEPLMaterialGetAssetType); // __int64 gfdEPLMaterialGetAssetType(unsigned int **a1)
INCLUDE_ASM(gfdEPLParameterCreate); // gfdEPLParameter_tag *gfdEPLParameterCreate(void *pData, int size)
INCLUDE_ASM(gfdEPLParameterRelease); // void gfdEPLParameterRelease(gfdEPLParameter_tag *pParam)
INCLUDE_ASM(gfdEPLLoadPointer);
INCLUDE_ASM(gfdEPLParameterGetSize); // int gfdEPLParameterGetSize(gfdEPLParameter_tag *pParam)
INCLUDE_ASM(gfdAssetHolderRelease); // void gfdAssetHolderRelease(gfdAssetHolder_tag *)
INCLUDE_ASM(gfdAssetHolderForcedRelease); // void gfdAssetHolderForcedRelease(gfdAssetHolderForced_tag *)
INCLUDE_ASM(gfdResourceCopy); // int *gfdResourceCopy(gfdResourceRef_tag *, unsigned int, char *, unsigned int)
