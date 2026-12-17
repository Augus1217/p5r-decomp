#include "include_asm.h"
#include "target/core/src/graphics/gfdSkin.h"

INCLUDE_ASM(gfdSkinCreate); // gfdSkin_tag *gfdSkinCreate(int numVertices, unsigned int fvf)
INCLUDE_ASM(gfdSkinTransferImData); // void gfdSkinTransferImData(void **a1, int a2, int a3, __int64 a4, unsigned __int8 *a5)
INCLUDE_ASM(gfdSkinRelease); // void gfdSkinRelease(gfdSkin_tag *pSkin)
INCLUDE_ASM(gfdSkinBoneObjectCreate); // gfdSkinBoneObject_tag *gfdSkinBoneObjectCreate(int)
INCLUDE_ASM(gfdSkinBoneObjectRelease); // void gfdSkinBoneObjectRelease(gfdSkinBoneObject_tag *pSkinBoneObj)
