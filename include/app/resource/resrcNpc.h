#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appNpcQuestFile_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} appNpcQuestFile;
SIZE_ASSERT(appNpcQuestFile, 24);
OFFSET_ASSERT(appNpcQuestFile, unk0, 0);
OFFSET_ASSERT(appNpcQuestFile, unk8, 8);
OFFSET_ASSERT(appNpcQuestFile, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s32 resrcNpcDayTableSync(void);
s64 resrcNpcQuestGetNum(void);
void resrcNpcQuestCollect(u32 *pIds, s32 *pIdCount, u8 *pKeys, u32 *pKeyCount);
s64 resrcNpcQuestGetId(s32 index);
s64 resrcNpcQuestTableRead(void);
s32 resrcNpcQuestTableSync(void);
appResrcItemB *resrcCrowdUnitTableGet(s32 index);
s64 resrcCrowdUnitTableRead(void);
s64 resrcCrowdUnitTableSync(void);
s64 resrcMobObjItemTableRead(void);
s32 resrcMobObjItemTableSync(void);
s64 resrcAutoNpcTextureRead(void);
bool resrcAutoNpcTextureCheckPrepared(void);
gfdTexture *fldAutoNpcTextureGet(void);
gfdTexture *fldAutoNpcKoudouTextureGet(void);
u16 fldMobObjItemGet(s32 group, s32 kind, s32 index);
extern appNpcQuestFile resrcNpcQuestFileName HIDDEN;
extern fldCrowdUnitTable *pCrowdUnitTbl HIDDEN;
extern appStorageDevice_s *resrcNpcQuestPakFile HIDDEN;
extern void *resrcNpcQuestTable HIDDEN;
extern appStorageDevice_s *resrcMobObjItemPakFile HIDDEN;
extern void *resrcMobObjItemTable HIDDEN;
extern gfdTexture *resrcAutoNpcTexture HIDDEN;
extern gfdTexture *resrcAutoNpcKoudouTexture HIDDEN;
#ifdef __cplusplus
}
#endif
