#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct appResrcItemC_tag
{
    u8 unk0[2]; ///< 0x0
    s16 animIndex; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s64 unk8; ///< 0x8
} appResrcItemC;
SIZE_ASSERT(appResrcItemC, 16);
OFFSET_ASSERT(appResrcItemC, unk0, 0);
OFFSET_ASSERT(appResrcItemC, animIndex, 2);
OFFSET_ASSERT(appResrcItemC, unk4, 4);
OFFSET_ASSERT(appResrcItemC, unk8, 8);

/// Size 0x10.
typedef struct appResrcItemD_tag
{
    u8 unk0[2]; ///< 0x0
    s16 animIndex; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s64 unk8; ///< 0x8
} appResrcItemD;
SIZE_ASSERT(appResrcItemD, 16);
OFFSET_ASSERT(appResrcItemD, unk0, 0);
OFFSET_ASSERT(appResrcItemD, animIndex, 2);
OFFSET_ASSERT(appResrcItemD, unk4, 4);
OFFSET_ASSERT(appResrcItemD, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
appResrcItemD *resrcWeaponGetTable(s64 a1, s64 a1_);
appResrcItemC *resrcWeaponGetGunTable(s64 a1, s64 a1_);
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
