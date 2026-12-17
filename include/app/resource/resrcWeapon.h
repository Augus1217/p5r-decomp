#pragma once

#include "types.h"
#include "forward.h"

struct appResrcItemC_tag
{
    u8 unk0[2];
    s16 animIndex;
    u8 unk4[4];
    s64 unk8;
};
SIZE_ASSERT(appResrcItemC_tag, 16);
OFFSET_ASSERT(appResrcItemC_tag, unk0, 0);
OFFSET_ASSERT(appResrcItemC_tag, animIndex, 2);
OFFSET_ASSERT(appResrcItemC_tag, unk4, 4);
OFFSET_ASSERT(appResrcItemC_tag, unk8, 8);

struct appResrcItemD_tag
{
    u8 unk0[2];
    s16 animIndex;
    u8 unk4[4];
    s64 unk8;
};
SIZE_ASSERT(appResrcItemD_tag, 16);
OFFSET_ASSERT(appResrcItemD_tag, unk0, 0);
OFFSET_ASSERT(appResrcItemD_tag, animIndex, 2);
OFFSET_ASSERT(appResrcItemD_tag, unk4, 4);
OFFSET_ASSERT(appResrcItemD_tag, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
appResrcItemD_tag *resrcWeaponGetTable(s64 a1, s64 a1_);
appResrcItemC_tag *resrcWeaponGetGunTable(s64 a1, s64 a1_);
u16 resrcWeaponConvertSwordId(u16 item_id);
u16 resrcWeaponConvertGunId(u16 item_id);
s64 resrcWeaponGetItemTypeLow(s64 a1);
s64 resrcWeaponGetItemTypeHigh(s64 a1);
s64 resrcWeaponGetModelId(s64 a1);
s64 resrcWeaponGetWeaponHand(s64 a1);
s64 resrcWeaponGetGunHand(s64 a1);
void resrcWeaponTableRead(void);
char resrcWeaponTableReadSync(void);
void resrcWeaponGunTableRead(void);
s64 resrcWeaponGunTableReadSync(void);
#ifdef __cplusplus
}
#endif
