#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtension.h"

INCLUDE_ASM(gfdExtensionRelease); // void gfdExtensionRelease(gfdExtension_tag *pExtension)
INCLUDE_ASM(gfdExtensionClone); // gfdExtension_tag *gfdExtensionClone(gfdExtension_tag *pSrc)
INCLUDE_ASM(gfdExtensionFindByType); // gfdExtensionObject_tag *gfdExtensionFindByType(gfdExtension_tag *pExtension, unsigned int type)
INCLUDE_ASM(gfdExtensionCreate); // int *gfdExtensionCreate(gfdExtensionList_tag *, unsigned int, char *, unsigned int)
INCLUDE_ASM(gfdExtensionStreamRead); // gfdExtension_tag *gfdExtensionStreamRead(gfdStream_tag *pStream)
INCLUDE_ASM(gfdExtensionStreamWrite); // int gfdExtensionStreamWrite(gfdStream_tag *pStream, gfdExtension_tag *pExtension)
INCLUDE_ASM(gfdExtensionDestroy); // void gfdExtensionDestroy(gfdExtensionHead_tag *a1)
INCLUDE_ASM(j_gfdChipFree_0); // __int64 j_gfdChipFree_0(__int64 a1)
INCLUDE_ASM(gfdExtensionDescCreate); // _DWORD *gfdExtensionDescCreate(gfdExtensionDesc_tag *a1, unsigned int a2, char *a3, unsigned int a4)
INCLUDE_ASM(gfdExtensionDescRead); // __int64 gfdExtensionDescRead(gfdStream_tag *a1)
INCLUDE_ASM(gfdExtensionDescWrite); // __int64 gfdExtensionDescWrite(gfdStream_tag *a1, unsigned int *a2)
INCLUDE_ASM(j_gfdChipFree_1); // __int64 j_gfdChipFree_1(__int64 a1)
INCLUDE_ASM(gfdExtensionPairCreate); // _DWORD *gfdExtensionPairCreate(gfdExtensionPair_tag *, unsigned int, char *, unsigned int)
INCLUDE_ASM(gfdExtensionValueRead); // __int64 gfdExtensionValueRead(gfdStream_tag *a1)
INCLUDE_ASM(gfdExtensionValueWrite); // __int64 gfdExtensionValueWrite(gfdStream_tag *a1, gfdExtensionValue_tag *)
