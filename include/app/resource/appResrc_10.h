#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcConvertPcItemIdByType(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 appResrcConvertPcItemId(s64 a1, s64 a1_, s64 a3);
s64 appResrcConvertPcItemIdDefault(s64 a1);
s64 appResrcGetBagType(s64 a1);
s64 appResrcConvertResId(s64 a1, s64 a1_);
s64 appResrcCheckModelIdRange(s64 a1, s64 a1_);
s64 appResrcNpcIdGetTableValue(s64 a1);
s64 appResrcIsNpcModelId(s64 modelId);
s64 appResrcModelIdGetTableValue(s64 a1);
s64 appResrcIsNpcModelIdVariant(s64 a1);
s64 appResrcIsIdInMask(s64 a1);
s64 appResrcMorganaCarTextureCreate(void);
s64 appResrcGetFlagStage(void);
s64 appResrcMorganaCarTextureSetName(gfdTexture_tag **a1);
void appResrcTextureArrayFree(gfdTexture_tag **pTextures);
#ifdef __cplusplus
}
#endif
