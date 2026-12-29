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
appResrcItemD *resrcWeaponGetTable(s64 a1, s64 a2);
appResrcItemC *resrcWeaponGetGunTable(s64 a1, s64 a2);
u16 resrcWeaponConvertSwordId(u16 item_id);
u16 resrcWeaponConvertGunId(u16 item_id);
s32 resrcWeaponGetItemTypeLow(s64 a1);
s32 resrcWeaponGetItemTypeHigh(s64 a1);
s32 resrcWeaponGetModelId(s64 weaponId);
s32 resrcWeaponGetWeaponHand(s64 weaponId);
s32 resrcWeaponGetGunHand(s64 weaponId);
void resrcWeaponTableRead(void);
char resrcWeaponTableReadSync(void);
void resrcWeaponGunTableRead(void);
s32 resrcWeaponGunTableReadSync(void);
extern u16 weapon_model_tbl[592] HIDDEN;
extern u16 gun_model_tbl[256] HIDDEN;
extern u8 resrcWeaponHandTable[44] HIDDEN;
extern u8 resrcWeaponGunTable[200] HIDDEN;
extern void *resrcWeaponFileSecond HIDDEN;
extern void *resrcWeaponFileThird HIDDEN;
extern void *resrcWeaponFileFourth HIDDEN;
extern void *resrcWeaponFileFifth HIDDEN;
extern void *resrcWeaponFileSixth HIDDEN;
extern void *resrcWeaponFileSeventh HIDDEN;
extern void *resrcWeaponFileEighth HIDDEN;
extern void *resrcWeaponFileNinth HIDDEN;
extern void *resrcWeaponFileTenth HIDDEN;
extern void *file_gun[9] HIDDEN;
extern appStorageDevice_s *resrcWeaponGunPak HIDDEN;
#ifdef __cplusplus
}
#endif
