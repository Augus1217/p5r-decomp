#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct appResrcPcItem
{
    u16 clothMode; ///< 0x0
    u8 unk2[2]; ///< 0x2
    u32 itemId; ///< 0x4
    u32 id[4]; ///< 0x8
};
SIZE_ASSERT(appResrcPcItem, 24);
OFFSET_ASSERT(appResrcPcItem, clothMode, 0);
OFFSET_ASSERT(appResrcPcItem, unk2, 2);
OFFSET_ASSERT(appResrcPcItem, itemId, 4);
OFFSET_ASSERT(appResrcPcItem, id, 8);

#ifdef __cplusplus
extern "C" {
#endif
s32 appResrcConvertPcItemIdByType(s32 type, s32 id, u16 major, u16 minor);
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
gfdTexture **appResrcMorganaCarTextureCreate(void);
s32 appResrcGetFlagStage(void);
bool appResrcMorganaCarTextureSetName(gfdTexture **ppTexture);
void appResrcTextureArrayFree(gfdTexture **pTextures);
extern appResrcPcItem appResrcPcItemIdTable[10] HIDDEN;
extern s16 appResrcModelIdTable[2] HIDDEN;
#ifdef __cplusplus
}
#endif
