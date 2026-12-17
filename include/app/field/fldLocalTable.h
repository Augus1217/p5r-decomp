#pragma once

#include "types.h"
#include "forward.h"

struct fldCmnGetBFldPack_ret_t
{
    u8 unk0[2];
    s16 packNum;
};
SIZE_ASSERT(fldCmnGetBFldPack_ret_t, 4);
OFFSET_ASSERT(fldCmnGetBFldPack_ret_t, unk0, 0);
OFFSET_ASSERT(fldCmnGetBFldPack_ret_t, packNum, 2);

struct fldEnemyRecord_tag
{
    u8 unk0[1];
    u8 kind;
    u8 subKind;
    u8 unk3;
    u8 summonNum;
    u8 unk5[3];
};
SIZE_ASSERT(fldEnemyRecord_tag, 8);
OFFSET_ASSERT(fldEnemyRecord_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyRecord_tag, kind, 1);
OFFSET_ASSERT(fldEnemyRecord_tag, subKind, 2);
OFFSET_ASSERT(fldEnemyRecord_tag, unk3, 3);
OFFSET_ASSERT(fldEnemyRecord_tag, summonNum, 4);
OFFSET_ASSERT(fldEnemyRecord_tag, unk5, 5);

struct fldLocalAllowList_tag
{
    u8 unk0[8];
    s32 num;
};
SIZE_ASSERT(fldLocalAllowList_tag, 12);
OFFSET_ASSERT(fldLocalAllowList_tag, unk0, 0);
OFFSET_ASSERT(fldLocalAllowList_tag, num, 8);

struct fldLocalAstFacilTable_tag
{
    u8 unk0[8];
    s32 count;
    u8 unkc[4];
    s16 id;
    u8 unk12[6];
};
SIZE_ASSERT(fldLocalAstFacilTable_tag, 24);
OFFSET_ASSERT(fldLocalAstFacilTable_tag, unk0, 0);
OFFSET_ASSERT(fldLocalAstFacilTable_tag, count, 8);
OFFSET_ASSERT(fldLocalAstFacilTable_tag, unkc, 12);
OFFSET_ASSERT(fldLocalAstFacilTable_tag, id, 16);
OFFSET_ASSERT(fldLocalAstFacilTable_tag, unk12, 18);

struct fldLocalDenyList_tag
{
    u8 unk0[8];
    s32 num;
};
SIZE_ASSERT(fldLocalDenyList_tag, 12);
OFFSET_ASSERT(fldLocalDenyList_tag, unk0, 0);
OFFSET_ASSERT(fldLocalDenyList_tag, num, 8);

struct fldLocalKeyList_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(fldLocalKeyList_tag, 12);
OFFSET_ASSERT(fldLocalKeyList_tag, unk0, 0);
OFFSET_ASSERT(fldLocalKeyList_tag, count, 8);

struct fldLocalSubTable20_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(fldLocalSubTable20_tag, 12);
OFFSET_ASSERT(fldLocalSubTable20_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSubTable20_tag, count, 8);

struct sub_A98E10_ret_t
{
    u8 unk0[6];
    u8 chance;
};
SIZE_ASSERT(sub_A98E10_ret_t, 7);
OFFSET_ASSERT(sub_A98E10_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A98E10_ret_t, chance, 6);

struct sub_A98E50_ret_t
{
    u8 floorState;
};
SIZE_ASSERT(sub_A98E50_ret_t, 1);
OFFSET_ASSERT(sub_A98E50_ret_t, floorState, 0);

struct sub_A98EB0_ret_t
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(sub_A98EB0_ret_t, 12);
OFFSET_ASSERT(sub_A98EB0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A98EB0_ret_t, count, 8);

struct sub_A98FF0_ret_t
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(sub_A98FF0_ret_t, 12);
OFFSET_ASSERT(sub_A98FF0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A98FF0_ret_t, count, 8);

struct sub_A99150_ret_t
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(sub_A99150_ret_t, 12);
OFFSET_ASSERT(sub_A99150_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99150_ret_t, count, 8);

struct sub_A991A0_ret_t
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(sub_A991A0_ret_t, 12);
OFFSET_ASSERT(sub_A991A0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A991A0_ret_t, count, 8);

struct sub_A99220_ret_t
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(sub_A99220_ret_t, 12);
OFFSET_ASSERT(sub_A99220_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99220_ret_t, count, 8);

struct sub_A99240_ret_t
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(sub_A99240_ret_t, 12);
OFFSET_ASSERT(sub_A99240_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99240_ret_t, count, 8);

struct sub_A99260_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99260_ret_t, 12);
OFFSET_ASSERT(sub_A99260_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99260_ret_t, lastIdx, 8);

struct sub_A99280_ret_t
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(sub_A99280_ret_t, 12);
OFFSET_ASSERT(sub_A99280_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99280_ret_t, count, 8);

struct sub_A992A0_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A992A0_ret_t, 12);
OFFSET_ASSERT(sub_A992A0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A992A0_ret_t, lastIdx, 8);

struct sub_A992E0_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A992E0_ret_t, 12);
OFFSET_ASSERT(sub_A992E0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A992E0_ret_t, lastIdx, 8);

struct sub_A99300_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99300_ret_t, 12);
OFFSET_ASSERT(sub_A99300_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99300_ret_t, lastIdx, 8);

struct sub_A99320_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99320_ret_t, 12);
OFFSET_ASSERT(sub_A99320_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99320_ret_t, lastIdx, 8);

struct sub_A99340_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99340_ret_t, 12);
OFFSET_ASSERT(sub_A99340_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99340_ret_t, lastIdx, 8);

struct sub_A99360_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A99360_ret_t, 12);
OFFSET_ASSERT(sub_A99360_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99360_ret_t, lastIdx, 8);

struct sub_A993A0_ret_t
{
    u8 unk0[8];
    s32 lastIdx;
};
SIZE_ASSERT(sub_A993A0_ret_t, 12);
OFFSET_ASSERT(sub_A993A0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A993A0_ret_t, lastIdx, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalGetATDngPackCount(void);
s64 fldDngResGetBlockA(void);
s64 fldDngResGetBlockB(void);
s64 fldLocalGetATDngTable(void);
sub_A98E10_ret_t *fldLocalGetATDngBuf(void);
s64 fldLocalGetDataEnd(void);
sub_A98E50_ret_t *fldLocalGetDataEntry(void);
s64 fldLocalGetMenuDataEnd(void);
fldLocalAstFacilTable_tag *fldLocalGetAstFacilTable(void);
sub_A98EB0_ret_t *fldLocalGetSubTable(void);
fldCmnGetBFldPack_ret_t *fldCmnGetBFldPack(u16 major, u16 minor);
s64 fldLocalGetEnemyFevNo(s64 enemyId);
sub_A98FF0_ret_t *fldLocalGetScaleTable(void);
u16 fldCmnGetSymModelNo(u16 major, u16 minor);
fldEnemyRecord_tag *fldEnemyFindRecord(s64 a0);
s64 fldSchObjFlagGetGroupCount(s64 a1);
sub_A99150_ret_t *fldSchObjFlagGetGroup(s64 a1, s64 a1_);
fldLocalKeyList_tag *fldLocalGetPosFlagTable(void);
sub_A991A0_ret_t *fldLocalGetCrouchTable(void);
fldLocalAllowList_tag *fldLocalGetOutdoorTable(void);
s64 fldMainGetFieldTable(void);
fldLocalDenyList_tag *fldLocalGetAreaTable(void);
sub_A99220_ret_t *fldLocalGetAtDngPosTable(void);
sub_A99240_ret_t *fldLocalGetFieldTable(void);
sub_A99260_ret_t *fldLocalGetSpawnTable(void);
sub_A99280_ret_t *fldLocalGetEnemyTable(void);
sub_A992A0_ret_t *fldDngRouteTableGet(void);
fldLocalSubTable20_tag *fldLocalGetSubTable20(void);
sub_A992E0_ret_t *fldLocalGetSubTable13(void);
sub_A99300_ret_t *fldLocalGetSubTable14(void);
sub_A99320_ret_t *fldLocalGetSubTable15(void);
sub_A99340_ret_t *fldLocalGetSubTable16(void);
sub_A99360_ret_t *fldLocalGetSubTable17(void);
s64 fldLocalGetSubTable18Base(void);
sub_A993A0_ret_t *fldLocalGetCrouchTable_0(void);
#ifdef __cplusplus
}
#endif
