#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4.
struct fldCmnGetBFldPack_ret_t
{
    u8 unk0[2]; ///< 0x0
    s16 packNum; ///< 0x2
};
SIZE_ASSERT(fldCmnGetBFldPack_ret_t, 4);
OFFSET_ASSERT(fldCmnGetBFldPack_ret_t, unk0, 0);
OFFSET_ASSERT(fldCmnGetBFldPack_ret_t, packNum, 2);

/// Size 0x8.
typedef struct fldEnemyRecord_tag
{
    s8 state; ///< 0x0
    u8 kind; ///< 0x1
    u8 subKind; ///< 0x2
    u8 unk3; ///< 0x3
    u8 summonNum; ///< 0x4
    u8 unk5[3]; ///< 0x5
} fldEnemyRecord;
SIZE_ASSERT(fldEnemyRecord, 8);
OFFSET_ASSERT(fldEnemyRecord, state, 0);
OFFSET_ASSERT(fldEnemyRecord, kind, 1);
OFFSET_ASSERT(fldEnemyRecord, subKind, 2);
OFFSET_ASSERT(fldEnemyRecord, unk3, 3);
OFFSET_ASSERT(fldEnemyRecord, summonNum, 4);
OFFSET_ASSERT(fldEnemyRecord, unk5, 5);

/// Size 0x10.
typedef struct fldLocalAllowList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 num; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u32 keys[]; ///< 0x10
} fldLocalAllowList;
SIZE_ASSERT(fldLocalAllowList, 16);
OFFSET_ASSERT(fldLocalAllowList, unk0, 0);
OFFSET_ASSERT(fldLocalAllowList, num, 8);
OFFSET_ASSERT(fldLocalAllowList, unkc, 12);
OFFSET_ASSERT(fldLocalAllowList, keys, 16);

/// Size 0x18.
typedef struct fldLocalAstFacilTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s16 id; ///< 0x10
    u8 unk12[6]; ///< 0x12
} fldLocalAstFacilTable;
SIZE_ASSERT(fldLocalAstFacilTable, 24);
OFFSET_ASSERT(fldLocalAstFacilTable, unk0, 0);
OFFSET_ASSERT(fldLocalAstFacilTable, count, 8);
OFFSET_ASSERT(fldLocalAstFacilTable, unkc, 12);
OFFSET_ASSERT(fldLocalAstFacilTable, id, 16);
OFFSET_ASSERT(fldLocalAstFacilTable, unk12, 18);

/// Size 0xC.
typedef struct fldLocalDenyList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 num; ///< 0x8
} fldLocalDenyList;
SIZE_ASSERT(fldLocalDenyList, 12);
OFFSET_ASSERT(fldLocalDenyList, unk0, 0);
OFFSET_ASSERT(fldLocalDenyList, num, 8);

/// Size 0x10.
typedef struct fldLocalKeyList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u32 keys[]; ///< 0x10
} fldLocalKeyList;
SIZE_ASSERT(fldLocalKeyList, 16);
OFFSET_ASSERT(fldLocalKeyList, unk0, 0);
OFFSET_ASSERT(fldLocalKeyList, count, 8);
OFFSET_ASSERT(fldLocalKeyList, unkc, 12);
OFFSET_ASSERT(fldLocalKeyList, keys, 16);

/// Size 0x10.
typedef struct fldLocalSubTable20_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u32 keys[]; ///< 0x10
} fldLocalSubTable20;
SIZE_ASSERT(fldLocalSubTable20, 16);
OFFSET_ASSERT(fldLocalSubTable20, unk0, 0);
OFFSET_ASSERT(fldLocalSubTable20, count, 8);
OFFSET_ASSERT(fldLocalSubTable20, unkc, 12);
OFFSET_ASSERT(fldLocalSubTable20, keys, 16);

/// Size 0x10.
typedef struct fldNpcRef_tag
{
    s32 indexTable[2]; ///< 0x0
    s32 npcId; ///< 0x8
    s32 order; ///< 0xC
} fldNpcRef;
SIZE_ASSERT(fldNpcRef, 16);
OFFSET_ASSERT(fldNpcRef, indexTable, 0);
OFFSET_ASSERT(fldNpcRef, npcId, 8);
OFFSET_ASSERT(fldNpcRef, order, 12);

/// Size 0x7.
struct sub_A98E10_ret_t
{
    u8 unk0[6]; ///< 0x0
    u8 chance; ///< 0x6
};
SIZE_ASSERT(sub_A98E10_ret_t, 7);
OFFSET_ASSERT(sub_A98E10_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A98E10_ret_t, chance, 6);

/// Size 0x1.
struct sub_A98E50_ret_t
{
    u8 floorState; ///< 0x0
};
SIZE_ASSERT(sub_A98E50_ret_t, 1);
OFFSET_ASSERT(sub_A98E50_ret_t, floorState, 0);

/// Size 0xC.
struct sub_A98EB0_ret_t
{
    u8 unk0[4]; ///< 0x0
    s32 offset; ///< 0x4
    s32 count; ///< 0x8
};
SIZE_ASSERT(sub_A98EB0_ret_t, 12);
OFFSET_ASSERT(sub_A98EB0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A98EB0_ret_t, offset, 4);
OFFSET_ASSERT(sub_A98EB0_ret_t, count, 8);

/// Size 0xC.
struct sub_A98FF0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
};
SIZE_ASSERT(sub_A98FF0_ret_t, 12);
OFFSET_ASSERT(sub_A98FF0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A98FF0_ret_t, count, 8);

/// Size 0xC.
struct sub_A99150_ret_t
{
    u8 unk0[4]; ///< 0x0
    s32 offset; ///< 0x4
    s32 count; ///< 0x8
};
SIZE_ASSERT(sub_A99150_ret_t, 12);
OFFSET_ASSERT(sub_A99150_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99150_ret_t, offset, 4);
OFFSET_ASSERT(sub_A99150_ret_t, count, 8);

/// Size 0x10.
struct sub_A991A0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u32 keys[]; ///< 0x10
};
SIZE_ASSERT(sub_A991A0_ret_t, 16);
OFFSET_ASSERT(sub_A991A0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A991A0_ret_t, count, 8);
OFFSET_ASSERT(sub_A991A0_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A991A0_ret_t, keys, 16);

/// Size 0xC.
struct sub_A99220_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
};
SIZE_ASSERT(sub_A99220_ret_t, 12);
OFFSET_ASSERT(sub_A99220_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99220_ret_t, count, 8);

/// Size 0xC.
struct sub_A99240_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
};
SIZE_ASSERT(sub_A99240_ret_t, 12);
OFFSET_ASSERT(sub_A99240_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99240_ret_t, count, 8);

/// Size 0xC.
struct sub_A99260_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99260_ret_t, 12);
OFFSET_ASSERT(sub_A99260_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99260_ret_t, lastIdx, 8);

/// Size 0xC.
struct sub_A99280_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
};
SIZE_ASSERT(sub_A99280_ret_t, 12);
OFFSET_ASSERT(sub_A99280_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99280_ret_t, count, 8);

/// Size 0x10.
struct sub_A992A0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u32 keys[]; ///< 0x10
};
SIZE_ASSERT(sub_A992A0_ret_t, 16);
OFFSET_ASSERT(sub_A992A0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A992A0_ret_t, lastIdx, 8);
OFFSET_ASSERT(sub_A992A0_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A992A0_ret_t, keys, 16);

/// Size 0x10.
struct sub_A992E0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u32 keys[]; ///< 0x10
};
SIZE_ASSERT(sub_A992E0_ret_t, 16);
OFFSET_ASSERT(sub_A992E0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A992E0_ret_t, lastIdx, 8);
OFFSET_ASSERT(sub_A992E0_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A992E0_ret_t, keys, 16);

/// Size 0xC.
struct sub_A99300_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99300_ret_t, 12);
OFFSET_ASSERT(sub_A99300_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99300_ret_t, lastIdx, 8);

/// Size 0xC.
struct sub_A99320_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99320_ret_t, 12);
OFFSET_ASSERT(sub_A99320_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99320_ret_t, lastIdx, 8);

/// Size 0xC.
struct sub_A99340_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99340_ret_t, 12);
OFFSET_ASSERT(sub_A99340_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99340_ret_t, lastIdx, 8);

/// Size 0xC.
struct sub_A99360_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A99360_ret_t, 12);
OFFSET_ASSERT(sub_A99360_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A99360_ret_t, lastIdx, 8);

/// Size 0xC.
struct sub_A993A0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 lastIdx; ///< 0x8
};
SIZE_ASSERT(sub_A993A0_ret_t, 12);
OFFSET_ASSERT(sub_A993A0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A993A0_ret_t, lastIdx, 8);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldLocalGetATDngPackCount(void);
void *fldDngResGetBlockA(void);
s64 fldDngResGetBlockB(void);
s64 fldLocalGetATDngTable(void);
sub_A98E10_ret_t *fldLocalGetATDngBuf(void);
s64 fldLocalGetDataEnd(void);
sub_A98E50_ret_t *fldLocalGetDataEntry(void);
void *fldLocalGetMenuDataEnd(void);
fldLocalAstFacilTable *fldLocalGetAstFacilTable(void);
sub_A98EB0_ret_t *fldLocalGetSubTable(void);
fldCmnGetBFldPack_ret_t *fldCmnGetBFldPack(u16 major, u16 minor);
u16 fldLocalGetEnemyFevNo(u16 enemyId);
sub_A98FF0_ret_t *fldLocalGetScaleTable(void);
fldNpcRef *fldCmnGetSymModelNo(u16 major, u16 minor);
fldEnemyRecord *fldEnemyFindRecord(u16 major, u16 minor);
s32 fldSchObjFlagGetGroupCount(s64 a1);
sub_A99150_ret_t *fldSchObjFlagGetGroup(s64 a1, s64 a2);
fldLocalKeyList *fldLocalGetPosFlagTable(void);
sub_A991A0_ret_t *fldLocalGetCrouchTable(void);
fldLocalAllowList *fldLocalGetOutdoorTable(void);
void *fldMainGetFieldTable(void);
fldLocalDenyList *fldLocalGetAreaTable(void);
sub_A99220_ret_t *fldLocalGetAtDngPosTable(void);
sub_A99240_ret_t *fldLocalGetFieldTable(void);
sub_A99260_ret_t *fldLocalGetSpawnTable(void);
sub_A99280_ret_t *fldLocalGetEnemyTable(void);
sub_A992A0_ret_t *fldDngRouteTableGet(void);
fldLocalSubTable20 *fldLocalGetSubTable20(void);
sub_A992E0_ret_t *fldLocalGetSubTable13(void);
sub_A99300_ret_t *fldLocalGetSubTable14(void);
sub_A99320_ret_t *fldLocalGetSubTable15(void);
sub_A99340_ret_t *fldLocalGetSubTable16(void);
sub_A99360_ret_t *fldLocalGetSubTable17(void);
s64 fldLocalGetSubTable18Base(void);
sub_A993A0_ret_t *fldLocalGetCrouchTable_0(void);
extern void *fldLocalPosData HIDDEN;
extern void *fldLocalATDngData HIDDEN;
extern void *fldDngResBlockA HIDDEN;
extern void *fldLocalMenuData HIDDEN;
extern void *fldATDngPackTable HIDDEN;
extern void *fldLocalScaleData HIDDEN;
extern void *fldEnemyRecordTable HIDDEN;
extern void *fldDngResBlockB HIDDEN;
extern void *fldLocalCrouchTable HIDDEN;
extern void *fldLocalTailData HIDDEN;
extern void *fldLocalEntryData HIDDEN;
extern void *fldLocalAstFacilData HIDDEN;
extern void *fldLocalSubData HIDDEN;
#ifdef __cplusplus
}
#endif
