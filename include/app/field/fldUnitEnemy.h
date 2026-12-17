#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x8.
union _A100CA3BDB1E4B3DA18370AC920F8D8E
{
    u8 b[8]; ///< 0x0
    s64 i64[1]; ///< 0x0
};
SIZE_ASSERT(_A100CA3BDB1E4B3DA18370AC920F8D8E, 8);
OFFSET_ASSERT(_A100CA3BDB1E4B3DA18370AC920F8D8E, b, 0);
OFFSET_ASSERT(_A100CA3BDB1E4B3DA18370AC920F8D8E, i64, 0);

/// Size 0x278.
typedef struct fldFieldObjAdd_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjAdd;
SIZE_ASSERT(fldFieldObjAdd, 632);
OFFSET_ASSERT(fldFieldObjAdd, unk0, 0);
OFFSET_ASSERT(fldFieldObjAdd, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjClear_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjClear;
SIZE_ASSERT(fldFieldObjClear, 632);
OFFSET_ASSERT(fldFieldObjClear, unk0, 0);
OFFSET_ASSERT(fldFieldObjClear, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjCreate_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjCreate;
SIZE_ASSERT(fldFieldObjCreate, 632);
OFFSET_ASSERT(fldFieldObjCreate, unk0, 0);
OFFSET_ASSERT(fldFieldObjCreate, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjEnemyAct_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjEnemyAct;
SIZE_ASSERT(fldFieldObjEnemyAct, 632);
OFFSET_ASSERT(fldFieldObjEnemyAct, unk0, 0);
OFFSET_ASSERT(fldFieldObjEnemyAct, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjEnemyBuf_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjEnemyBuf;
SIZE_ASSERT(fldFieldObjEnemyBuf, 632);
OFFSET_ASSERT(fldFieldObjEnemyBuf, unk0, 0);
OFFSET_ASSERT(fldFieldObjEnemyBuf, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjEnemy_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjEnemy;
SIZE_ASSERT(fldFieldObjEnemy, 632);
OFFSET_ASSERT(fldFieldObjEnemy, unk0, 0);
OFFSET_ASSERT(fldFieldObjEnemy, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjFlag_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjFlag;
SIZE_ASSERT(fldFieldObjFlag, 632);
OFFSET_ASSERT(fldFieldObjFlag, unk0, 0);
OFFSET_ASSERT(fldFieldObjFlag, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjPlace_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjPlace;
SIZE_ASSERT(fldFieldObjPlace, 632);
OFFSET_ASSERT(fldFieldObjPlace, unk0, 0);
OFFSET_ASSERT(fldFieldObjPlace, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjRandB_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjRandB;
SIZE_ASSERT(fldFieldObjRandB, 632);
OFFSET_ASSERT(fldFieldObjRandB, unk0, 0);
OFFSET_ASSERT(fldFieldObjRandB, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjRand_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjRand;
SIZE_ASSERT(fldFieldObjRand, 632);
OFFSET_ASSERT(fldFieldObjRand, unk0, 0);
OFFSET_ASSERT(fldFieldObjRand, unk26c, 624);

/// Size 0x278.
typedef struct fldFieldObjStatus_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldFieldObjStatus;
SIZE_ASSERT(fldFieldObjStatus, 632);
OFFSET_ASSERT(fldFieldObjStatus, unk0, 0);
OFFSET_ASSERT(fldFieldObjStatus, unk26c, 624);

/// Size 0x2C0.
typedef struct fldFieldObjTurn_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    u8 unk88[136]; ///< 0x88
    s64 unk110; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 unk130; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 unk27c; ///< 0x27C
    u8 unk280[16]; ///< 0x280
    s32 unk290; ///< 0x290
    u8 unk294[36]; ///< 0x294
    s32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
} fldFieldObjTurn;
SIZE_ASSERT(fldFieldObjTurn, 704);
OFFSET_ASSERT(fldFieldObjTurn, unk0, 0);
OFFSET_ASSERT(fldFieldObjTurn, unk78, 120);
OFFSET_ASSERT(fldFieldObjTurn, unk80, 128);
OFFSET_ASSERT(fldFieldObjTurn, unk88, 136);
OFFSET_ASSERT(fldFieldObjTurn, unk110, 272);
OFFSET_ASSERT(fldFieldObjTurn, unk118, 280);
OFFSET_ASSERT(fldFieldObjTurn, unk130, 304);
OFFSET_ASSERT(fldFieldObjTurn, unk138, 312);
OFFSET_ASSERT(fldFieldObjTurn, unk27c, 636);
OFFSET_ASSERT(fldFieldObjTurn, unk280, 640);
OFFSET_ASSERT(fldFieldObjTurn, unk290, 656);
OFFSET_ASSERT(fldFieldObjTurn, unk294, 660);
OFFSET_ASSERT(fldFieldObjTurn, unk2b8, 696);
OFFSET_ASSERT(fldFieldObjTurn, unk2bc, 700);

/// Size 0x10.
typedef struct fldFieldStateExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fldFieldStateExtra;
SIZE_ASSERT(fldFieldStateExtra, 16);
OFFSET_ASSERT(fldFieldStateExtra, unk0, 0);
OFFSET_ASSERT(fldFieldStateExtra, unk8, 8);

/// Size 0x28.
typedef struct fldFieldStateSlot_tag
{
    u8 unk0[32]; ///< 0x0
    fldFieldStateExtra *unk20; ///< 0x20
} fldFieldStateSlot;
SIZE_ASSERT(fldFieldStateSlot, 40);
OFFSET_ASSERT(fldFieldStateSlot, unk0, 0);
OFFSET_ASSERT(fldFieldStateSlot, unk20, 32);

/// Size 0x278.
typedef struct fldFieldState_tag
{
    u8 base[272]; ///< 0x0
    fldFieldStateSlot *pEntryHead; ///< 0x110
    u8 baseRest[340]; ///< 0x118
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldFieldState;
SIZE_ASSERT(fldFieldState, 632);
OFFSET_ASSERT(fldFieldState, base, 0);
OFFSET_ASSERT(fldFieldState, pEntryHead, 272);
OFFSET_ASSERT(fldFieldState, baseRest, 280);
OFFSET_ASSERT(fldFieldState, flags, 624);

/// Size 0x288.
typedef struct fldProcStateVf16_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
    u8 statusWord[8]; ///< 0x278
    s32 entryCount; ///< 0x280
    u8 pad_284[4]; ///< 0x284
} fldProcStateVf16;
SIZE_ASSERT(fldProcStateVf16, 648);
OFFSET_ASSERT(fldProcStateVf16, base, 0);
OFFSET_ASSERT(fldProcStateVf16, flags, 624);
OFFSET_ASSERT(fldProcStateVf16, statusWord, 632);
OFFSET_ASSERT(fldProcStateVf16, entryCount, 640);

/// Size 0x10.
typedef struct fldUnitRefAdd_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefAdd;
SIZE_ASSERT(fldUnitRefAdd, 16);
OFFSET_ASSERT(fldUnitRefAdd, unk0, 0);
OFFSET_ASSERT(fldUnitRefAdd, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefCheck_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefCheck;
SIZE_ASSERT(fldUnitRefCheck, 16);
OFFSET_ASSERT(fldUnitRefCheck, unk0, 0);
OFFSET_ASSERT(fldUnitRefCheck, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefEnemyAct_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefEnemyAct;
SIZE_ASSERT(fldUnitRefEnemyAct, 16);
OFFSET_ASSERT(fldUnitRefEnemyAct, unk0, 0);
OFFSET_ASSERT(fldUnitRefEnemyAct, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefEnemyBuf_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefEnemyBuf;
SIZE_ASSERT(fldUnitRefEnemyBuf, 16);
OFFSET_ASSERT(fldUnitRefEnemyBuf, unk0, 0);
OFFSET_ASSERT(fldUnitRefEnemyBuf, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefEnemy_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefEnemy;
SIZE_ASSERT(fldUnitRefEnemy, 16);
OFFSET_ASSERT(fldUnitRefEnemy, unk0, 0);
OFFSET_ASSERT(fldUnitRefEnemy, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefFlag_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefFlag;
SIZE_ASSERT(fldUnitRefFlag, 16);
OFFSET_ASSERT(fldUnitRefFlag, unk0, 0);
OFFSET_ASSERT(fldUnitRefFlag, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefId_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefId;
SIZE_ASSERT(fldUnitRefId, 16);
OFFSET_ASSERT(fldUnitRefId, unk0, 0);
OFFSET_ASSERT(fldUnitRefId, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefPkgEnemy_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefPkgEnemy;
SIZE_ASSERT(fldUnitRefPkgEnemy, 16);
OFFSET_ASSERT(fldUnitRefPkgEnemy, unk0, 0);
OFFSET_ASSERT(fldUnitRefPkgEnemy, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefPkg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefPkg;
SIZE_ASSERT(fldUnitRefPkg, 16);
OFFSET_ASSERT(fldUnitRefPkg, unk0, 0);
OFFSET_ASSERT(fldUnitRefPkg, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefStatusBad_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefStatusBad;
SIZE_ASSERT(fldUnitRefStatusBad, 16);
OFFSET_ASSERT(fldUnitRefStatusBad, unk0, 0);
OFFSET_ASSERT(fldUnitRefStatusBad, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefStatus_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefStatus;
SIZE_ASSERT(fldUnitRefStatus, 16);
OFFSET_ASSERT(fldUnitRefStatus, unk0, 0);
OFFSET_ASSERT(fldUnitRefStatus, pUnit, 8);

/// Size 0x38.
typedef struct fldUnitRefTurn_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[20]; ///< 0x14
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} fldUnitRefTurn;
SIZE_ASSERT(fldUnitRefTurn, 56);
OFFSET_ASSERT(fldUnitRefTurn, unk0, 0);
OFFSET_ASSERT(fldUnitRefTurn, unk8, 8);
OFFSET_ASSERT(fldUnitRefTurn, unk10, 16);
OFFSET_ASSERT(fldUnitRefTurn, unk14, 20);
OFFSET_ASSERT(fldUnitRefTurn, unk28, 40);
OFFSET_ASSERT(fldUnitRefTurn, unk30, 48);

/// Size 0x38.
typedef struct fldUnitUpdateCtx_tag
{
    _A100CA3BDB1E4B3DA18370AC920F8D8E unk0; ///< 0x0
    s64 unk8; ///< 0x8
    _055B979D277805594691668546E814ED unk10; ///< 0x10
    s32 unk18; ///< 0x18
    s32 unk1c; ///< 0x1C
    s32 unk20; ///< 0x20
    s16 unk24; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s64 unk28; ///< 0x28
    s16 unk30; ///< 0x30
    u8 unk32[2]; ///< 0x32
    s32 unk34; ///< 0x34
} fldUnitUpdateCtx;
SIZE_ASSERT(fldUnitUpdateCtx, 56);
OFFSET_ASSERT(fldUnitUpdateCtx, unk0, 0);
OFFSET_ASSERT(fldUnitUpdateCtx, unk8, 8);
OFFSET_ASSERT(fldUnitUpdateCtx, unk10, 16);
OFFSET_ASSERT(fldUnitUpdateCtx, unk18, 24);
OFFSET_ASSERT(fldUnitUpdateCtx, unk1c, 28);
OFFSET_ASSERT(fldUnitUpdateCtx, unk20, 32);
OFFSET_ASSERT(fldUnitUpdateCtx, unk24, 36);
OFFSET_ASSERT(fldUnitUpdateCtx, unk26, 38);
OFFSET_ASSERT(fldUnitUpdateCtx, unk28, 40);
OFFSET_ASSERT(fldUnitUpdateCtx, unk30, 48);
OFFSET_ASSERT(fldUnitUpdateCtx, unk32, 50);
OFFSET_ASSERT(fldUnitUpdateCtx, unk34, 52);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 fldUnitCreateRand(btlFieldObjectGame *a0, fldFieldObjCreate *a1);
#else
s64 fldUnitCreateRand(void *a0, fldFieldObjCreate *a1);
#endif
#ifdef __cplusplus
s64 fldUnitCreateByMode(btlFieldObjectGame *a0, fldProcStateVf16 *a1);
#else
s64 fldUnitCreateByMode(void *a0, fldProcStateVf16 *a1);
#endif
#ifdef __cplusplus
void fldUnitAddByFlag(btlFieldObjectGame *a0, fldFieldObjAdd *a1, fldUnitRefAdd *a2, s16 a3);
#else
void fldUnitAddByFlag(void *a0, fldFieldObjAdd *a1, fldUnitRefAdd *a2, s16 a3);
#endif
#ifdef __cplusplus
void fldUnitAddBattle(btlFieldObjectGame *a0, fldFieldState *a1, fldUnitRefCheck *a2, s16 a3);
#else
void fldUnitAddBattle(void *a0, fldFieldState *a1, fldUnitRefCheck *a2, s16 a3);
#endif
#ifdef __cplusplus
void fldUnitAddStatus(btlFieldObjectGame *a0, fldFieldObjStatus *a1, fldUnitRefStatus *a2, s16 a3);
#else
void fldUnitAddStatus(void *a0, fldFieldObjStatus *a1, fldUnitRefStatus *a2, s16 a3);
#endif
#ifdef __cplusplus
s64 fldUnitCreatePlaced(btlFieldObjectGame *a0, fldFieldObjPlace *a1);
#else
s64 fldUnitCreatePlaced(void *a0, fldFieldObjPlace *a1);
#endif
#ifdef __cplusplus
s64 fldUnitAddFlagged(btlFieldObjectGame *a0, fldFieldObjFlag *a1, fldUnitRefFlag *a2);
#else
s64 fldUnitAddFlagged(void *a0, fldFieldObjFlag *a1, fldUnitRefFlag *a2);
#endif
#ifdef __cplusplus
s64 fldUnitAddById(btlFieldObjectGame *a0, s64 a1, fldUnitRefId *a2);
#else
s64 fldUnitAddById(void *a0, s64 a1, fldUnitRefId *a2);
#endif
s64 fldUnitUpdateTurn(fldUnitUpdateCtx *a0, fldFieldObjTurn *a1, fldUnitRefTurn *a2);
#ifdef __cplusplus
void fldUnitReset(btlFieldObjectGame *a0);
#else
void fldUnitReset(void *a0);
#endif
#ifdef __cplusplus
void fldUnitUpdatePkg(btlFieldProcOwner *a0, btl::Package *a1, fldUnitRefPkg *a2, s16 a4, long double a5);
#else
void fldUnitUpdatePkg(btlFieldProcOwner *a0, void *a1, fldUnitRefPkg *a2, s16 a4, long double a5);
#endif
#ifdef __cplusplus
void fldUnitUpdatePkgEnemy(btlFieldObjectGame *a0, btl::Package *a1, fldUnitRefPkgEnemy *a2, u16 a3);
#else
void fldUnitUpdatePkgEnemy(void *a0, void *a1, fldUnitRefPkgEnemy *a2, u16 a3);
#endif
#ifdef __cplusplus
s64 fldUnitCreateRandB(btlFieldObjectGame *a0, fldFieldObjRand *a1);
#else
s64 fldUnitCreateRandB(void *a0, fldFieldObjRand *a1);
#endif
#ifdef __cplusplus
void fldUnitSetEnemy(btlFieldObjectGame *a0, fldFieldObjEnemy *a1, fldUnitRefEnemy *a2);
#else
void fldUnitSetEnemy(void *a0, fldFieldObjEnemy *a1, fldUnitRefEnemy *a2);
#endif
#ifdef __cplusplus
s64 fldUnitSetEnemyAct(btlFieldObjectGame *a0, fldFieldObjEnemyAct *a1, fldUnitRefEnemyAct *a2);
#else
s64 fldUnitSetEnemyAct(void *a0, fldFieldObjEnemyAct *a1, fldUnitRefEnemyAct *a2);
#endif
#ifdef __cplusplus
s64 fldUnitSetEnemyBuf(btlFieldObjectGame *a0, fldFieldObjEnemyBuf *a1, fldUnitRefEnemyBuf *a2);
#else
s64 fldUnitSetEnemyBuf(void *a0, fldFieldObjEnemyBuf *a1, fldUnitRefEnemyBuf *a2);
#endif
#ifdef __cplusplus
s64 fldUnitTurnStep(btlFieldObjectGame *a0, btl::Package *a1);
#else
s64 fldUnitTurnStep(void *a0, void *a1);
#endif
#ifdef __cplusplus
void fldUnitSetStatusBad(btlFieldObjectGame *a0, fldFieldState *a1, fldUnitRefStatusBad *a2);
#else
void fldUnitSetStatusBad(void *a0, fldFieldState *a1, fldUnitRefStatusBad *a2);
#endif
#ifdef __cplusplus
s64 fldUnitCreateRandC(btlFieldObjectGame *a0, fldFieldObjRandB *a1);
#else
s64 fldUnitCreateRandC(void *a0, fldFieldObjRandB *a1);
#endif
#ifdef __cplusplus
s64 fldUnitClear(btlFieldObjectGame *a0, fldFieldObjClear *a1);
#else
s64 fldUnitClear(void *a0, fldFieldObjClear *a1);
#endif
#ifdef __cplusplus
}
#endif
