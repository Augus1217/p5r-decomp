#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcConvertPcItemIdByType(s64 a1, s64 a2, s64 a3, s64 a4);
u32 appResrcConvertPcItemId(u16 itemId, s32 tableId, s32 altFlag);
u32 appResrcConvertPcItemIdDefault(s64 itemId);
s64 appResrcGetBagType(s64 a1);
s32 appResrcConvertResId(s64 a1, s64 a2);
s64 appResrcCheckModelIdRange(s64 a1, s64 a2);
s32 appResrcNpcIdGetTableValue(s64 a1);
s32 appResrcIsNpcModelId(s64 modelId);
s32 appResrcModelIdGetTableValue(s64 a1);
s32 appResrcIsNpcModelIdVariant(s64 a1);
s32 appResrcIsIdInMask(s64 a1);
s64 appResrcMorganaCarTextureCreate(void);
s32 appResrcGetFlagStage(void);
s64 appResrcMorganaCarTextureSetName(gfdTexture **a1);
void appResrcTextureArrayFree(gfdTexture **pTextures);
extern u16 appResrcPcItemIdTable[120] HIDDEN;
extern s16 appResrcModelIdTable[2] HIDDEN;
#ifdef __cplusplus
}
#endif
