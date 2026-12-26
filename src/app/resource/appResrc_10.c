#include "include_asm.h"
#include "app/resource/appResrc_10.h"
#include "app/data/datGlobal.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(appResrcConvertPcItemIdByType);
INCLUDE_ASM(appResrcConvertPcItemId);
#ifdef NON_MATCHING
// 8/16 words differ
u32 appResrcConvertPcItemIdDefault(s64 itemId)
{
    return appResrcConvertPcItemId(itemId, 0, 0);
}
#else
INCLUDE_ASM(appResrcConvertPcItemIdDefault);
#endif

INCLUDE_ASM(appResrcGetBagType);
INCLUDE_ASM(appResrcConvertResId);
INCLUDE_ASM(appResrcCheckModelIdRange);
INCLUDE_ASM(appResrcNpcIdGetTableValue);
s32 appResrcIsNpcModelId(s64 modelId)
{
    return (u32)(modelId - 22000) < 0x78;
}

INCLUDE_ASM(appResrcModelIdGetTableValue);
INCLUDE_ASM(appResrcIsNpcModelIdVariant);
INCLUDE_ASM(appResrcIsIdInMask);
INCLUDE_ASM(appResrcMorganaCarTextureCreate);
s32 appResrcGetFlagStage(void)
{
    if (datGetFlag(0x500000A6) && datGetFlag(0x50000017)) {
        return 1;
    }
    if (datGetFlag(0x500000A9) && datGetFlag(0x50000018)) {
        return 2;
    }
    if (datGetFlag(0x50000155) && datGetFlag(0x50000120)) {
        return 3;
    }
    return 0;
}

INCLUDE_ASM(appResrcMorganaCarTextureSetName);
void appResrcTextureArrayFree(gfdTexture **pTextures)
{
    if (pTextures == NULL) {
        return;
    }
    if (pTextures[0] != NULL) {
        gfdTextureRelease(pTextures[0]);
    }
    if (pTextures[1] != NULL) {
        gfdTextureRelease(pTextures[1]);
    }
    gfdMemFree(pTextures);
}
