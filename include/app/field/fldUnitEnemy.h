#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

union _A100CA3BDB1E4B3DA18370AC920F8D8E
{
    u8 b[8];
    s64 i64[1];
};
SIZE_ASSERT(_A100CA3BDB1E4B3DA18370AC920F8D8E, 8);
OFFSET_ASSERT(_A100CA3BDB1E4B3DA18370AC920F8D8E, b, 0);
OFFSET_ASSERT(_A100CA3BDB1E4B3DA18370AC920F8D8E, i64, 0);

struct fldFieldObjAdd_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjAdd_tag, 632);
OFFSET_ASSERT(fldFieldObjAdd_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjAdd_tag, unk26c, 624);

struct fldFieldObjClear_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjClear_tag, 632);
OFFSET_ASSERT(fldFieldObjClear_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjClear_tag, unk26c, 624);

struct fldFieldObjCreate_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjCreate_tag, 632);
OFFSET_ASSERT(fldFieldObjCreate_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjCreate_tag, unk26c, 624);

struct fldFieldObjEnemyAct_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjEnemyAct_tag, 632);
OFFSET_ASSERT(fldFieldObjEnemyAct_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjEnemyAct_tag, unk26c, 624);

struct fldFieldObjEnemyBuf_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjEnemyBuf_tag, 632);
OFFSET_ASSERT(fldFieldObjEnemyBuf_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjEnemyBuf_tag, unk26c, 624);

struct fldFieldObjEnemy_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjEnemy_tag, 632);
OFFSET_ASSERT(fldFieldObjEnemy_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjEnemy_tag, unk26c, 624);

struct fldFieldObjFlag_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjFlag_tag, 632);
OFFSET_ASSERT(fldFieldObjFlag_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjFlag_tag, unk26c, 624);

struct fldFieldObjPlace_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjPlace_tag, 632);
OFFSET_ASSERT(fldFieldObjPlace_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjPlace_tag, unk26c, 624);

struct fldFieldObjRandB_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjRandB_tag, 632);
OFFSET_ASSERT(fldFieldObjRandB_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjRandB_tag, unk26c, 624);

struct fldFieldObjRand_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjRand_tag, 632);
OFFSET_ASSERT(fldFieldObjRand_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjRand_tag, unk26c, 624);

struct fldFieldObjStatus_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldFieldObjStatus_tag, 632);
OFFSET_ASSERT(fldFieldObjStatus_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjStatus_tag, unk26c, 624);

struct fldFieldObjTurn_tag
{
    u8 unk0[120];
    s64 unk78;
    s64 unk80;
    u8 unk88[136];
    s64 unk110;
    u8 unk118[24];
    s64 unk130;
    u8 unk138[324];
    s32 unk27c;
    u8 unk280[16];
    s32 unk290;
    u8 unk294[36];
    s32 unk2b8;
    u8 unk2bc[4];
};
SIZE_ASSERT(fldFieldObjTurn_tag, 704);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk0, 0);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk78, 120);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk80, 128);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk88, 136);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk110, 272);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk118, 280);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk130, 304);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk138, 312);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk27c, 636);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk280, 640);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk290, 656);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk294, 660);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk2b8, 696);
OFFSET_ASSERT(fldFieldObjTurn_tag, unk2bc, 700);

struct fldFieldStateExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldFieldStateExtra_tag, 16);
OFFSET_ASSERT(fldFieldStateExtra_tag, unk0, 0);
OFFSET_ASSERT(fldFieldStateExtra_tag, unk8, 8);

struct fldFieldStateSlot_tag
{
    u8 unk0[32];
    fldFieldStateExtra_tag *unk20;
};
SIZE_ASSERT(fldFieldStateSlot_tag, 40);
OFFSET_ASSERT(fldFieldStateSlot_tag, unk0, 0);
OFFSET_ASSERT(fldFieldStateSlot_tag, unk20, 32);

struct fldFieldState_tag
{
    u8 base[272];
    fldFieldStateSlot_tag *pEntryHead;
    u8 baseRest[340];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldFieldState_tag, 632);
OFFSET_ASSERT(fldFieldState_tag, base, 0);
OFFSET_ASSERT(fldFieldState_tag, pEntryHead, 272);
OFFSET_ASSERT(fldFieldState_tag, baseRest, 280);
OFFSET_ASSERT(fldFieldState_tag, flags, 624);

struct fldProcStateVf16_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
    u8 statusWord[8];
    s32 entryCount;
    u8 pad_284[4];
};
SIZE_ASSERT(fldProcStateVf16_tag, 648);
OFFSET_ASSERT(fldProcStateVf16_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf16_tag, flags, 624);
OFFSET_ASSERT(fldProcStateVf16_tag, statusWord, 632);
OFFSET_ASSERT(fldProcStateVf16_tag, entryCount, 640);

struct fldUnitRefAdd_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefAdd_tag, 16);
OFFSET_ASSERT(fldUnitRefAdd_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefAdd_tag, pUnit, 8);

struct fldUnitRefCheck_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefCheck_tag, 16);
OFFSET_ASSERT(fldUnitRefCheck_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefCheck_tag, pUnit, 8);

struct fldUnitRefEnemyAct_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefEnemyAct_tag, 16);
OFFSET_ASSERT(fldUnitRefEnemyAct_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefEnemyAct_tag, pUnit, 8);

struct fldUnitRefEnemyBuf_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefEnemyBuf_tag, 16);
OFFSET_ASSERT(fldUnitRefEnemyBuf_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefEnemyBuf_tag, pUnit, 8);

struct fldUnitRefEnemy_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefEnemy_tag, 16);
OFFSET_ASSERT(fldUnitRefEnemy_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefEnemy_tag, pUnit, 8);

struct fldUnitRefFlag_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefFlag_tag, 16);
OFFSET_ASSERT(fldUnitRefFlag_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefFlag_tag, pUnit, 8);

struct fldUnitRefId_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefId_tag, 16);
OFFSET_ASSERT(fldUnitRefId_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefId_tag, pUnit, 8);

struct fldUnitRefPkgEnemy_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefPkgEnemy_tag, 16);
OFFSET_ASSERT(fldUnitRefPkgEnemy_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefPkgEnemy_tag, pUnit, 8);

struct fldUnitRefPkg_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefPkg_tag, 16);
OFFSET_ASSERT(fldUnitRefPkg_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefPkg_tag, pUnit, 8);

struct fldUnitRefStatusBad_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefStatusBad_tag, 16);
OFFSET_ASSERT(fldUnitRefStatusBad_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefStatusBad_tag, pUnit, 8);

struct fldUnitRefStatus_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefStatus_tag, 16);
OFFSET_ASSERT(fldUnitRefStatus_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefStatus_tag, pUnit, 8);

struct fldUnitRefTurn_tag
{
    u8 unk0[8];
    s64 unk8;
    s32 unk10;
    u8 unk14[20];
    s64 unk28;
    s64 unk30;
};
SIZE_ASSERT(fldUnitRefTurn_tag, 56);
OFFSET_ASSERT(fldUnitRefTurn_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRefTurn_tag, unk8, 8);
OFFSET_ASSERT(fldUnitRefTurn_tag, unk10, 16);
OFFSET_ASSERT(fldUnitRefTurn_tag, unk14, 20);
OFFSET_ASSERT(fldUnitRefTurn_tag, unk28, 40);
OFFSET_ASSERT(fldUnitRefTurn_tag, unk30, 48);

struct fldUnitUpdateCtx_tag
{
    _A100CA3BDB1E4B3DA18370AC920F8D8E unk0;
    s64 unk8;
    _055B979D277805594691668546E814ED unk10;
    s32 unk18;
    s32 unk1c;
    s32 unk20;
    s16 unk24;
    u8 unk26[2];
    s64 unk28;
    s16 unk30;
    u8 unk32[2];
    s32 unk34;
};
SIZE_ASSERT(fldUnitUpdateCtx_tag, 56);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk0, 0);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk8, 8);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk10, 16);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk18, 24);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk1c, 28);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk20, 32);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk24, 36);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk26, 38);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk28, 40);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk30, 48);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk32, 50);
OFFSET_ASSERT(fldUnitUpdateCtx_tag, unk34, 52);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldUnitCreateRand(btlFieldObjectGame *a0, fldFieldObjCreate_tag *a1);
s64 fldUnitCreateByMode(btlFieldObjectGame *a0, fldProcStateVf16_tag *a1);
void fldUnitAddByFlag(btlFieldObjectGame *a0, fldFieldObjAdd_tag *a1, fldUnitRefAdd_tag *a2, s16 a3);
void fldUnitAddBattle(btlFieldObjectGame *a0, fldFieldState_tag *a1, fldUnitRefCheck_tag *a2, s16 a3);
void fldUnitAddStatus(btlFieldObjectGame *a0, fldFieldObjStatus_tag *a1, fldUnitRefStatus_tag *a2, s16 a3);
s64 fldUnitCreatePlaced(btlFieldObjectGame *a0, fldFieldObjPlace_tag *a1);
s64 fldUnitAddFlagged(btlFieldObjectGame *a0, fldFieldObjFlag_tag *a1, fldUnitRefFlag_tag *a2);
s64 fldUnitAddById(btlFieldObjectGame *a0, s64 a1, fldUnitRefId_tag *a2);
s64 fldUnitUpdateTurn(fldUnitUpdateCtx_tag *a0, fldFieldObjTurn_tag *a1, fldUnitRefTurn_tag *a2);
void fldUnitReset(btlFieldObjectGame *a0);
void fldUnitUpdatePkg(btlFieldProcOwner_tag *a0, btl_Package *a1, fldUnitRefPkg_tag *a2, s16 a4, long double a5);
void fldUnitUpdatePkgEnemy(btlFieldObjectGame *a0, btl_Package *a1, fldUnitRefPkgEnemy_tag *a2, u16 a3);
s64 fldUnitCreateRandB(btlFieldObjectGame *a0, fldFieldObjRand_tag *a1);
void fldUnitSetEnemy(btlFieldObjectGame *a0, fldFieldObjEnemy_tag *a1, fldUnitRefEnemy_tag *a2);
s64 fldUnitSetEnemyAct(btlFieldObjectGame *a0, fldFieldObjEnemyAct_tag *a1, fldUnitRefEnemyAct_tag *a2);
s64 fldUnitSetEnemyBuf(btlFieldObjectGame *a0, fldFieldObjEnemyBuf_tag *a1, fldUnitRefEnemyBuf_tag *a2);
s64 fldUnitTurnStep(btlFieldObjectGame *a0, btl_Package *a1);
void fldUnitSetStatusBad(btlFieldObjectGame *a0, fldFieldState_tag *a1, fldUnitRefStatusBad_tag *a2);
s64 fldUnitCreateRandC(btlFieldObjectGame *a0, fldFieldObjRandB_tag *a1);
s64 fldUnitClear(btlFieldObjectGame *a0, fldFieldObjClear_tag *a1);
#ifdef __cplusplus
}
#endif
