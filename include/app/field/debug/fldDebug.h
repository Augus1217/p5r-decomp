#pragma once

#include "types.h"
#include "forward.h"

struct fldDataSubBlock_tag
{
    u8 unk0[8];
    s32 entryCount;
};
SIZE_ASSERT(fldDataSubBlock_tag, 12);
OFFSET_ASSERT(fldDataSubBlock_tag, unk0, 0);
OFFSET_ASSERT(fldDataSubBlock_tag, entryCount, 8);

struct fldMainAnimTable_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(fldMainAnimTable_tag, 12);
OFFSET_ASSERT(fldMainAnimTable_tag, unk0, 0);
OFFSET_ASSERT(fldMainAnimTable_tag, count, 8);

struct fldMoveRecord_tag
{
    u8 unk0[8];
    s32 num;
    u8 unkc[4];
    s16 index;
    u8 unk12[6];
};
SIZE_ASSERT(fldMoveRecord_tag, 24);
OFFSET_ASSERT(fldMoveRecord_tag, unk0, 0);
OFFSET_ASSERT(fldMoveRecord_tag, num, 8);
OFFSET_ASSERT(fldMoveRecord_tag, unkc, 12);
OFFSET_ASSERT(fldMoveRecord_tag, index, 16);
OFFSET_ASSERT(fldMoveRecord_tag, unk12, 18);

struct sub_A99750_ret_t
{
    u8 unk0[8];
    s32 curId;
    u8 unkc[16];
    s16 unk1c;
    s16 unk1e;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 pad_26[2];
};
SIZE_ASSERT(sub_A99750_ret_t, 40);
OFFSET_ASSERT(sub_A99750_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99750_ret_t, curId, 8);
OFFSET_ASSERT(sub_A99750_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A99750_ret_t, unk1c, 28);
OFFSET_ASSERT(sub_A99750_ret_t, unk1e, 30);
OFFSET_ASSERT(sub_A99750_ret_t, unk20, 32);
OFFSET_ASSERT(sub_A99750_ret_t, unk22, 34);
OFFSET_ASSERT(sub_A99750_ret_t, unk24, 36);

struct sub_A99790_ret_t
{
    u8 unk0[8];
    s32 entryId;
    u8 unkc[4];
    s16 unk10;
    u8 unk12[2];
    s16 unk14;
    u8 pad_16[2];
};
SIZE_ASSERT(sub_A99790_ret_t, 24);
OFFSET_ASSERT(sub_A99790_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99790_ret_t, entryId, 8);
OFFSET_ASSERT(sub_A99790_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A99790_ret_t, unk10, 16);
OFFSET_ASSERT(sub_A99790_ret_t, unk12, 18);
OFFSET_ASSERT(sub_A99790_ret_t, unk14, 20);

struct sub_A997E0_ret_t
{
    u8 unk0[8];
    s32 unk8;
};
SIZE_ASSERT(sub_A997E0_ret_t, 12);
OFFSET_ASSERT(sub_A997E0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A997E0_ret_t, unk8, 8);

struct sub_A99810_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99810_ret_t, 12);
OFFSET_ASSERT(sub_A99810_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99810_ret_t, lastIdx, 8);

struct sub_A99830_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99830_ret_t, 12);
OFFSET_ASSERT(sub_A99830_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99830_ret_t, lastIdx, 8);

struct sub_A99850_ret_t
{
    u8 unk0[1];
    u8 moveIdx;
};
SIZE_ASSERT(sub_A99850_ret_t, 2);
OFFSET_ASSERT(sub_A99850_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99850_ret_t, moveIdx, 1);

struct sub_A99890_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99890_ret_t, 12);
OFFSET_ASSERT(sub_A99890_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99890_ret_t, lastIdx, 8);

#ifdef __cplusplus
extern "C" {
#endif
sub_A99750_ret_t *fldGetFcidTable(void);
s64 fldGetCfgWord(void);
sub_A99790_ret_t *fldResourceListGet(s64 a1);
s64 fldGetCfgWordAlt(void);
sub_A997E0_ret_t *fldResourcePeriodListGet(s64 a1);
sub_A99810_ret_t *fldGetResSlotTable(void);
sub_A99830_ret_t *fldGetPCInfoTable(void);
sub_A99850_ret_t *fldGetMoveEntry(u16 index);
fldMoveRecord_tag *fldGetMoveRecord(u16 index);
sub_A99890_ret_t *fldGetBGObjTable(void);
fldDataSubBlock_tag *fldDataGetSubBlock(void);
fldMainAnimTable_tag *fldGetAuxTable(void);
#ifdef __cplusplus
}
#endif
