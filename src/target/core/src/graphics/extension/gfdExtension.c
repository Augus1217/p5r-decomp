#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtension.h"

INCLUDE_ASM(gfdExtensionRelease); // void gfdExtensionRelease(gfdExtension *pExtension)
INCLUDE_ASM(gfdExtensionClone); // gfdExtension *gfdExtensionClone(gfdExtension *pSrc)
INCLUDE_ASM(gfdExtensionFindByType); // gfdExtensionObject *gfdExtensionFindByType(gfdExtension *pExtension, unsigned int type)
INCLUDE_ASM(gfdExtensionCreate); // int *gfdExtensionCreate(gfdExtensionList *, unsigned int, char *, unsigned int)
INCLUDE_ASM(gfdExtensionStreamRead); // gfdExtension *gfdExtensionStreamRead(gfdStream *pStream)
INCLUDE_ASM(gfdExtensionStreamWrite); // int gfdExtensionStreamWrite(gfdStream *pStream, gfdExtension *pExtension)
INCLUDE_ASM(gfdExtensionDestroy); // void gfdExtensionDestroy(gfdExtensionHead *a1)
INCLUDE_ASM(j_gfdChipFree_0); // __int64 j_gfdChipFree_0(__int64 a1)
INCLUDE_ASM(gfdExtensionDescCreate); // _DWORD *gfdExtensionDescCreate(gfdExtensionDesc *a1, unsigned int a2, char *a3, unsigned int a4)
INCLUDE_ASM(gfdExtensionDescRead); // __int64 gfdExtensionDescRead(gfdStream *a1)
INCLUDE_ASM(gfdExtensionDescWrite); // __int64 gfdExtensionDescWrite(gfdStream *a1, unsigned int *a2)
INCLUDE_ASM(j_gfdChipFree_1); // __int64 j_gfdChipFree_1(__int64 a1)
INCLUDE_ASM(gfdExtensionPairCreate); // _DWORD *gfdExtensionPairCreate(gfdExtensionPair *, unsigned int, char *, unsigned int)
INCLUDE_ASM(gfdExtensionValueRead); // __int64 gfdExtensionValueRead(gfdStream *a1)
INCLUDE_ASM(gfdExtensionValueWrite); // __int64 gfdExtensionValueWrite(gfdStream *a1, gfdExtensionValue *)
