#pragma once

#include "types.h"
#include "forward.h"

struct appResrcItemB_tag
{
    u8 unk0[2];
    u8 itemNum;
    u8 unk3[13];
    s64 pItems;
};
SIZE_ASSERT(appResrcItemB_tag, 24);
OFFSET_ASSERT(appResrcItemB_tag, unk0, 0);
OFFSET_ASSERT(appResrcItemB_tag, itemNum, 2);
OFFSET_ASSERT(appResrcItemB_tag, unk3, 3);
OFFSET_ASSERT(appResrcItemB_tag, pItems, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 resrcNpcDayTableSync(void);
s64 resrcNpcQuestGetNum(void);
void resrcNpcQuestCollect(u32 *pIds, s32 *pIdCount, u8 *pKeys, u32 *pKeyCount);
s64 resrcNpcQuestGetId(s32 index);
s64 resrcNpcQuestTableRead(void);
s64 resrcNpcQuestTableSync(void);
appResrcItemB_tag *resrcCrowdUnitTableGet(s32 index);
s64 resrcCrowdUnitTableRead(void);
s64 resrcCrowdUnitTableSync(void);
s64 resrcMobObjItemTableRead(void);
s64 resrcMobObjItemTableSync(void);
s64 resrcAutoNpcTextureRead(void);
s64 resrcAutoNpcTextureCheckPrepared(void);
gfdTexture_tag *fldAutoNpcTextureGet(void);
gfdTexture_tag *fldAutoNpcKoudouTextureGet(void);
u16 fldMobObjItemGet(s32 group, s32 kind, s32 index);
#ifdef __cplusplus
}
#endif
