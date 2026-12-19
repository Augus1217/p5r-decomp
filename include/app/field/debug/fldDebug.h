#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct fldDataSubBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s32 entryCount; ///< 0x8
} fldDataSubBlock;
SIZE_ASSERT(fldDataSubBlock, 12);
OFFSET_ASSERT(fldDataSubBlock, unk0, 0);
OFFSET_ASSERT(fldDataSubBlock, entryCount, 8);

/// Size 0xC.
typedef struct fldMainAnimTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
} fldMainAnimTable;
SIZE_ASSERT(fldMainAnimTable, 12);
OFFSET_ASSERT(fldMainAnimTable, unk0, 0);
OFFSET_ASSERT(fldMainAnimTable, count, 8);

/// Size 0x18.
typedef struct fldMoveRecord_tag
{
    s16 startTime[4]; ///< 0x0
    s32 num; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s16 index; ///< 0x10
    s16 easeTable[3]; ///< 0x12
} fldMoveRecord;
SIZE_ASSERT(fldMoveRecord, 24);
OFFSET_ASSERT(fldMoveRecord, startTime, 0);
OFFSET_ASSERT(fldMoveRecord, num, 8);
OFFSET_ASSERT(fldMoveRecord, unkc, 12);
OFFSET_ASSERT(fldMoveRecord, index, 16);
OFFSET_ASSERT(fldMoveRecord, easeTable, 18);

/// Size 0x28.
struct sub_A99750_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 curId; ///< 0x8
    u8 unkc[14]; ///< 0xC
    s16 idList; ///< 0x1A
    s16 unk1c; ///< 0x1C
    s16 unk1e; ///< 0x1E
    s16 unk20; ///< 0x20
    s16 unk22; ///< 0x22
    s16 unk24; ///< 0x24
    u8 pad_26[2]; ///< 0x26
};
SIZE_ASSERT(sub_A99750_ret_t, 40);
OFFSET_ASSERT(sub_A99750_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99750_ret_t, curId, 8);
OFFSET_ASSERT(sub_A99750_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A99750_ret_t, idList, 26);
OFFSET_ASSERT(sub_A99750_ret_t, unk1c, 28);
OFFSET_ASSERT(sub_A99750_ret_t, unk1e, 30);
OFFSET_ASSERT(sub_A99750_ret_t, unk20, 32);
OFFSET_ASSERT(sub_A99750_ret_t, unk22, 34);
OFFSET_ASSERT(sub_A99750_ret_t, unk24, 36);

/// Size 0x18.
struct sub_A99790_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 entryId; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s16 unk10; ///< 0x10
    u8 unk12[2]; ///< 0x12
    s16 unk14; ///< 0x14
    u8 pad_16[2]; ///< 0x16
};
SIZE_ASSERT(sub_A99790_ret_t, 24);
OFFSET_ASSERT(sub_A99790_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99790_ret_t, entryId, 8);
OFFSET_ASSERT(sub_A99790_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A99790_ret_t, unk10, 16);
OFFSET_ASSERT(sub_A99790_ret_t, unk12, 18);
OFFSET_ASSERT(sub_A99790_ret_t, unk14, 20);

/// Size 0xC.
struct sub_A997E0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
};
SIZE_ASSERT(sub_A997E0_ret_t, 12);
OFFSET_ASSERT(sub_A997E0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A997E0_ret_t, unk8, 8);

/// Size 0xC.
struct sub_A99810_ret_t
{
    u8 unk0[4]; ///< 0x0
    u8 slotId; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99810_ret_t, 12);
OFFSET_ASSERT(sub_A99810_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99810_ret_t, slotId, 4);
OFFSET_ASSERT(sub_A99810_ret_t, unk5, 5);
OFFSET_ASSERT(sub_A99810_ret_t, lastIdx, 8);

/// Size 0xC.
struct sub_A99830_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99830_ret_t, 12);
OFFSET_ASSERT(sub_A99830_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99830_ret_t, lastIdx, 8);

/// Size 0x2.
struct sub_A99850_ret_t
{
    u8 recordIdx; ///< 0x0
    u8 moveIdx; ///< 0x1
};
SIZE_ASSERT(sub_A99850_ret_t, 2);
OFFSET_ASSERT(sub_A99850_ret_t, recordIdx, 0);
OFFSET_ASSERT(sub_A99850_ret_t, moveIdx, 1);

/// Size 0xC.
struct sub_A99890_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99890_ret_t, 12);
OFFSET_ASSERT(sub_A99890_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99890_ret_t, lastIdx, 8);

#ifdef __cplusplus
extern "C" {
#endif
sub_A99750_ret_t *fldGetFcidTable(void);
s32 fldGetCfgWord(void);
sub_A99790_ret_t *fldResourceListGet(s64 a1);
s32 fldGetCfgWordAlt(void);
sub_A997E0_ret_t *fldResourcePeriodListGet(s64 a1);
sub_A99810_ret_t *fldGetResSlotTable(void);
sub_A99830_ret_t *fldGetPCInfoTable(void);
sub_A99850_ret_t *fldGetMoveEntry(u16 index);
fldMoveRecord *fldGetMoveRecord(u16 index);
sub_A99890_ret_t *fldGetBGObjTable(void);
fldDataSubBlock *fldDataGetSubBlock(void);
fldMainAnimTable *fldGetAuxTable(void);
extern u8 *fldFcidTable HIDDEN;
extern u8 *fldMoveTable HIDDEN;
extern u8 *fldMoveRecordTable HIDDEN;
extern u8 *fldBGObjTable HIDDEN;
extern u8 *fldPCInfoTable HIDDEN;
extern u8 *fldResourceTables HIDDEN;
extern u8 *fldResSlotTable HIDDEN;
extern u8 *fldAuxTable HIDDEN;
#ifdef __cplusplus
}
#endif
