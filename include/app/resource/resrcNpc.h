#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appResrcItemB_tag
{
    u8 unk0[2]; ///< 0x0
    u8 itemNum; ///< 0x2
    u8 unk3[13]; ///< 0x3
    s64 pItems; ///< 0x10
} appResrcItemB;
SIZE_ASSERT(appResrcItemB, 24);
OFFSET_ASSERT(appResrcItemB, unk0, 0);
OFFSET_ASSERT(appResrcItemB, itemNum, 2);
OFFSET_ASSERT(appResrcItemB, unk3, 3);
OFFSET_ASSERT(appResrcItemB, pItems, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 resrcNpcDayTableSync(void);
s64 resrcNpcQuestGetNum(void);
void resrcNpcQuestCollect(u32 *pIds, s32 *pIdCount, u8 *pKeys, u32 *pKeyCount);
s64 resrcNpcQuestGetId(s32 index);
s64 resrcNpcQuestTableRead(void);
s64 resrcNpcQuestTableSync(void);
appResrcItemB *resrcCrowdUnitTableGet(s32 index);
s64 resrcCrowdUnitTableRead(void);
s64 resrcCrowdUnitTableSync(void);
s64 resrcMobObjItemTableRead(void);
s64 resrcMobObjItemTableSync(void);
s64 resrcAutoNpcTextureRead(void);
s64 resrcAutoNpcTextureCheckPrepared(void);
gfdTexture *fldAutoNpcTextureGet(void);
gfdTexture *fldAutoNpcKoudouTextureGet(void);
u16 fldMobObjItemGet(s32 group, s32 kind, s32 index);
#ifdef __cplusplus
}
#endif
