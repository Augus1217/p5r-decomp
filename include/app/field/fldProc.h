#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlUnitList.h"

/// Size 0x288.
typedef struct fldEncountInfo_tag
{
    u8 unk0[272]; ///< 0x0
    fldEncountNode *pNode; ///< 0x110
    u8 unk118[340]; ///< 0x118
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 unk274[4]; ///< 0x278
    s32 tableId; ///< 0x27C
    s32 encountId; ///< 0x280
    u8 pad_284[4]; ///< 0x284
} fldEncountInfo;
SIZE_ASSERT(fldEncountInfo, 648);
OFFSET_ASSERT(fldEncountInfo, unk0, 0);
OFFSET_ASSERT(fldEncountInfo, pNode, 272);
OFFSET_ASSERT(fldEncountInfo, unk118, 280);
OFFSET_ASSERT(fldEncountInfo, unk26c, 624);
OFFSET_ASSERT(fldEncountInfo, unk274, 632);
OFFSET_ASSERT(fldEncountInfo, tableId, 636);
OFFSET_ASSERT(fldEncountInfo, encountId, 640);

/// Size 0x10.
typedef struct fldEncountLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} fldEncountLink;
SIZE_ASSERT(fldEncountLink, 16);
OFFSET_ASSERT(fldEncountLink, unk0, 0);
OFFSET_ASSERT(fldEncountLink, pPrev, 8);

/// Size 0x28.
typedef struct fldEncountNode_tag
{
    void *pData; ///< 0x0
    u8 unk8[24]; ///< 0x8
    fldEncountLink *pUnitRefHead; ///< 0x20
} fldEncountNode;
SIZE_ASSERT(fldEncountNode, 40);
OFFSET_ASSERT(fldEncountNode, pData, 0);
OFFSET_ASSERT(fldEncountNode, unk8, 8);
OFFSET_ASSERT(fldEncountNode, pUnitRefHead, 32);

/// Size 0x38.
typedef struct fldObjEntry_tag
{
    s64 pNext; ///< 0x0
    s64 pPrev; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[19]; ///< 0x11
    s16 slotId; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s64 pData; ///< 0x28
    s16 state; ///< 0x30
    u8 unk32[2]; ///< 0x32
    s32 count; ///< 0x34
} fldObjEntry;
SIZE_ASSERT(fldObjEntry, 56);
OFFSET_ASSERT(fldObjEntry, pNext, 0);
OFFSET_ASSERT(fldObjEntry, pPrev, 8);
OFFSET_ASSERT(fldObjEntry, flags, 16);
OFFSET_ASSERT(fldObjEntry, unk11, 17);
OFFSET_ASSERT(fldObjEntry, slotId, 36);
OFFSET_ASSERT(fldObjEntry, unk26, 38);
OFFSET_ASSERT(fldObjEntry, pData, 40);
OFFSET_ASSERT(fldObjEntry, state, 48);
OFFSET_ASSERT(fldObjEntry, unk32, 50);
OFFSET_ASSERT(fldObjEntry, count, 52);

/// Size 0x294.
typedef struct fldProcArgChoice_tag
{
    u8 data[656]; ///< 0x0
    s32 choice; ///< 0x290
} fldProcArgChoice;
SIZE_ASSERT(fldProcArgChoice, 660);
OFFSET_ASSERT(fldProcArgChoice, data, 0);
OFFSET_ASSERT(fldProcArgChoice, choice, 656);

/// Size 0x278.
typedef struct fldProcArgFlagsB_tag
{
    u8 data[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcArgFlagsB;
SIZE_ASSERT(fldProcArgFlagsB, 632);
OFFSET_ASSERT(fldProcArgFlagsB, data, 0);
OFFSET_ASSERT(fldProcArgFlagsB, flags, 624);

/// Size 0x278.
typedef struct fldProcArgFlagsC_tag
{
    u8 data[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcArgFlagsC;
SIZE_ASSERT(fldProcArgFlagsC, 632);
OFFSET_ASSERT(fldProcArgFlagsC, data, 0);
OFFSET_ASSERT(fldProcArgFlagsC, flags, 624);

/// Size 0x278.
typedef struct fldProcArgFlags_tag
{
    u8 data[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcArgFlags;
SIZE_ASSERT(fldProcArgFlags, 632);
OFFSET_ASSERT(fldProcArgFlags, data, 0);
OFFSET_ASSERT(fldProcArgFlags, flags, 624);

#ifdef __cplusplus
class fldProcBattle
{
public:
    // layout unknown: no IDB struct
    ~fldProcBattle();
    s64 SpawnAction();
    s64 SpawnAction2();
    s64 SpawnAction3();
    s64 SpawnAction4();
    s64 SpawnAction5();
    s64 TrySpawnSupport(fldEncountInfo *a0);
    s64 TrySpawnSupport2(fldEncountInfo *a0);
    s64 SpawnTask();
    s64 SpawnTask2();
};
#endif

/// Size 0x2C0.
typedef struct fldProcBattleActionSelectParam_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pSelectNode; ///< 0x78
    s64 pTaskQueue; ///< 0x80
    u8 unk88[168]; ///< 0x88
    s64 pParticipateList; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 encountId; ///< 0x27C
    u8 unk280[16]; ///< 0x280
    s32 phase; ///< 0x290
    u8 unk294[36]; ///< 0x294
    s32 selectCount; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
} fldProcBattleActionSelectParam;
SIZE_ASSERT(fldProcBattleActionSelectParam, 704);
OFFSET_ASSERT(fldProcBattleActionSelectParam, unk0, 0);
OFFSET_ASSERT(fldProcBattleActionSelectParam, pSelectNode, 120);
OFFSET_ASSERT(fldProcBattleActionSelectParam, pTaskQueue, 128);
OFFSET_ASSERT(fldProcBattleActionSelectParam, unk88, 136);
OFFSET_ASSERT(fldProcBattleActionSelectParam, pParticipateList, 304);
OFFSET_ASSERT(fldProcBattleActionSelectParam, unk138, 312);
OFFSET_ASSERT(fldProcBattleActionSelectParam, encountId, 636);
OFFSET_ASSERT(fldProcBattleActionSelectParam, unk280, 640);
OFFSET_ASSERT(fldProcBattleActionSelectParam, phase, 656);
OFFSET_ASSERT(fldProcBattleActionSelectParam, unk294, 660);
OFFSET_ASSERT(fldProcBattleActionSelectParam, selectCount, 696);
OFFSET_ASSERT(fldProcBattleActionSelectParam, unk2bc, 700);

/// Size 0x278.
typedef struct fldProcBattleEndTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcBattleEndTaskParam;
SIZE_ASSERT(fldProcBattleEndTaskParam, 632);
OFFSET_ASSERT(fldProcBattleEndTaskParam, unk0, 0);
OFFSET_ASSERT(fldProcBattleEndTaskParam, flags, 624);

/// Size 0x278.
typedef struct fldProcBattleEscapeTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcBattleEscapeTaskParam;
SIZE_ASSERT(fldProcBattleEscapeTaskParam, 632);
OFFSET_ASSERT(fldProcBattleEscapeTaskParam, unk0, 0);
OFFSET_ASSERT(fldProcBattleEscapeTaskParam, flags, 624);

/// Size 0x10.
typedef struct fldProcBattleEventUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldProcBattleEventUnit;
SIZE_ASSERT(fldProcBattleEventUnit, 16);
OFFSET_ASSERT(fldProcBattleEventUnit, unk0, 0);
OFFSET_ASSERT(fldProcBattleEventUnit, pUnit, 8);

/// Size 0x278.
typedef struct fldProcBattleLoseTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcBattleLoseTaskParam;
SIZE_ASSERT(fldProcBattleLoseTaskParam, 632);
OFFSET_ASSERT(fldProcBattleLoseTaskParam, unk0, 0);
OFFSET_ASSERT(fldProcBattleLoseTaskParam, flags, 624);

/// Size 0x278.
typedef struct fldProcBattleState_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldProcBattleState;
SIZE_ASSERT(fldProcBattleState, 632);
OFFSET_ASSERT(fldProcBattleState, unk0, 0);
OFFSET_ASSERT(fldProcBattleState, unk26c, 624);

/// Size 0x278.
typedef struct fldProcBattleWinTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcBattleWinTaskParam;
SIZE_ASSERT(fldProcBattleWinTaskParam, 632);
OFFSET_ASSERT(fldProcBattleWinTaskParam, unk0, 0);
OFFSET_ASSERT(fldProcBattleWinTaskParam, flags, 624);

#ifdef __cplusplus
/// Size 0x78.
class fldProcBattle_tag : public btlUnitList
{
public:
    virtual s64 ProcBattleSideCheck(u16 a0);
};
SIZE_ASSERT(fldProcBattle_t, 120);
#endif

/// Size 0x10.
typedef struct fldProcEventRequestItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fldProcEventRequestItem;
SIZE_ASSERT(fldProcEventRequestItem, 16);
OFFSET_ASSERT(fldProcEventRequestItem, unk0, 0);
OFFSET_ASSERT(fldProcEventRequestItem, unk8, 8);

/// Size 0x8.
typedef struct fldProcEventRequestLink_tag
{
    fldProcEventRequestItem *unk0; ///< 0x0
} fldProcEventRequestLink;
SIZE_ASSERT(fldProcEventRequestLink, 8);
OFFSET_ASSERT(fldProcEventRequestLink, unk0, 0);

/// Size 0x990.
typedef struct fldProcEventRequestState_tag
{
    u8 unk0[2432]; ///< 0x0
    fldProcListTail *pListTail; ///< 0x980
    fldProcEventRequestLink *pLink; ///< 0x988
} fldProcEventRequestState;
SIZE_ASSERT(fldProcEventRequestState, 2448);
OFFSET_ASSERT(fldProcEventRequestState, unk0, 0);
OFFSET_ASSERT(fldProcEventRequestState, pListTail, 2432);
OFFSET_ASSERT(fldProcEventRequestState, pLink, 2440);

/// Size 0x10.
typedef struct fldProcListTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} fldProcListTail;
SIZE_ASSERT(fldProcListTail, 16);
OFFSET_ASSERT(fldProcListTail, unk0, 0);
OFFSET_ASSERT(fldProcListTail, pNext, 8);

/// Size 0x68.
typedef struct fldProcPartyStateEntry_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} fldProcPartyStateEntry;
SIZE_ASSERT(fldProcPartyStateEntry, 104);
OFFSET_ASSERT(fldProcPartyStateEntry, unk0, 0);
OFFSET_ASSERT(fldProcPartyStateEntry, unk60, 96);

/// Size 0x30.
typedef struct fldProcPartyStateExt_tag
{
    u8 unk0[32]; ///< 0x0
    fldProcPartyStateSub *unk20; ///< 0x20
    fldProcPartyStateList *unk28; ///< 0x28
} fldProcPartyStateExt;
SIZE_ASSERT(fldProcPartyStateExt, 48);
OFFSET_ASSERT(fldProcPartyStateExt, unk0, 0);
OFFSET_ASSERT(fldProcPartyStateExt, unk20, 32);
OFFSET_ASSERT(fldProcPartyStateExt, unk28, 40);

/// Size 0x8.
typedef struct fldProcPartyStateList_tag
{
    fldProcPartyStateEntry *unk0; ///< 0x0
} fldProcPartyStateList;
SIZE_ASSERT(fldProcPartyStateList, 8);
OFFSET_ASSERT(fldProcPartyStateList, unk0, 0);

/// Size 0x10.
typedef struct fldProcPartyStateSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fldProcPartyStateSub;
SIZE_ASSERT(fldProcPartyStateSub, 16);
OFFSET_ASSERT(fldProcPartyStateSub, unk0, 0);
OFFSET_ASSERT(fldProcPartyStateSub, unk8, 8);

/// Size 0x138.
typedef struct fldProcPartyState_tag
{
    u8 unk0[304]; ///< 0x0
    fldProcPartyStateExt *pExt; ///< 0x130
} fldProcPartyState;
SIZE_ASSERT(fldProcPartyState, 312);
OFFSET_ASSERT(fldProcPartyState, unk0, 0);
OFFSET_ASSERT(fldProcPartyState, pExt, 304);

/// Size 0x28.
typedef struct fldProcStateExt_tag
{
    u8 unk0[32]; ///< 0x0
    fldProcStateSub *unk20; ///< 0x20
} fldProcStateExt;
SIZE_ASSERT(fldProcStateExt, 40);
OFFSET_ASSERT(fldProcStateExt, unk0, 0);
OFFSET_ASSERT(fldProcStateExt, unk20, 32);

/// Size 0x10.
typedef struct fldProcStateSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fldProcStateSub;
SIZE_ASSERT(fldProcStateSub, 16);
OFFSET_ASSERT(fldProcStateSub, unk0, 0);
OFFSET_ASSERT(fldProcStateSub, unk8, 8);

/// Size 0x278.
typedef struct fldProcStateVf15_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf15;
SIZE_ASSERT(fldProcStateVf15, 632);
OFFSET_ASSERT(fldProcStateVf15, base, 0);
OFFSET_ASSERT(fldProcStateVf15, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf17_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf17;
SIZE_ASSERT(fldProcStateVf17, 632);
OFFSET_ASSERT(fldProcStateVf17, base, 0);
OFFSET_ASSERT(fldProcStateVf17, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf18_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf18;
SIZE_ASSERT(fldProcStateVf18, 632);
OFFSET_ASSERT(fldProcStateVf18, base, 0);
OFFSET_ASSERT(fldProcStateVf18, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf21_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf21;
SIZE_ASSERT(fldProcStateVf21, 632);
OFFSET_ASSERT(fldProcStateVf21, base, 0);
OFFSET_ASSERT(fldProcStateVf21, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf3_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf3;
SIZE_ASSERT(fldProcStateVf3, 632);
OFFSET_ASSERT(fldProcStateVf3, base, 0);
OFFSET_ASSERT(fldProcStateVf3, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf44_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf44;
SIZE_ASSERT(fldProcStateVf44, 632);
OFFSET_ASSERT(fldProcStateVf44, base, 0);
OFFSET_ASSERT(fldProcStateVf44, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf45_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf45;
SIZE_ASSERT(fldProcStateVf45, 632);
OFFSET_ASSERT(fldProcStateVf45, base, 0);
OFFSET_ASSERT(fldProcStateVf45, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf5_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf5;
SIZE_ASSERT(fldProcStateVf5, 632);
OFFSET_ASSERT(fldProcStateVf5, base, 0);
OFFSET_ASSERT(fldProcStateVf5, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf6_tag
{
    u8 base[272]; ///< 0x0
    fldProcStateExt *pEntryHead; ///< 0x110
    u8 baseRest[340]; ///< 0x118
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf6;
SIZE_ASSERT(fldProcStateVf6, 632);
OFFSET_ASSERT(fldProcStateVf6, base, 0);
OFFSET_ASSERT(fldProcStateVf6, pEntryHead, 272);
OFFSET_ASSERT(fldProcStateVf6, baseRest, 280);
OFFSET_ASSERT(fldProcStateVf6, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf7_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf7;
SIZE_ASSERT(fldProcStateVf7, 632);
OFFSET_ASSERT(fldProcStateVf7, base, 0);
OFFSET_ASSERT(fldProcStateVf7, flags, 624);

/// Size 0x278.
typedef struct fldProcStateVf9_tag
{
    u8 base[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcStateVf9;
SIZE_ASSERT(fldProcStateVf9, 632);
OFFSET_ASSERT(fldProcStateVf9, base, 0);
OFFSET_ASSERT(fldProcStateVf9, flags, 624);

/// Size 0x18.
typedef struct fldProcTaskQueueEvent_tag
{
    s64 pEvent; ///< 0x0
    s64 pNext; ///< 0x8
    s64 pPrev; ///< 0x10
} fldProcTaskQueueEvent;
SIZE_ASSERT(fldProcTaskQueueEvent, 24);
OFFSET_ASSERT(fldProcTaskQueueEvent, pEvent, 0);
OFFSET_ASSERT(fldProcTaskQueueEvent, pNext, 8);
OFFSET_ASSERT(fldProcTaskQueueEvent, pPrev, 16);

/// Size 0x288.
typedef struct fldProcTimerArg_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 unk274[4]; ///< 0x278
    s32 kind; ///< 0x27C
    s32 unk27c; ///< 0x280
    u8 pad_284[4]; ///< 0x284
} fldProcTimerArg;
SIZE_ASSERT(fldProcTimerArg, 648);
OFFSET_ASSERT(fldProcTimerArg, unk0, 0);
OFFSET_ASSERT(fldProcTimerArg, unk26c, 624);
OFFSET_ASSERT(fldProcTimerArg, unk274, 632);
OFFSET_ASSERT(fldProcTimerArg, kind, 636);
OFFSET_ASSERT(fldProcTimerArg, unk27c, 640);

/// Size 0x278.
typedef struct fldProcWaitTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} fldProcWaitTaskParam;
SIZE_ASSERT(fldProcWaitTaskParam, 632);
OFFSET_ASSERT(fldProcWaitTaskParam, unk0, 0);
OFFSET_ASSERT(fldProcWaitTaskParam, flags, 624);

/// Size 0x38.
typedef struct fldTimerState_tag
{
    s64 pNext; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 isDone; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 elapsed; ///< 0x14
    s32 startTime; ///< 0x18
    s32 endTime; ///< 0x1C
    s32 frame; ///< 0x20
    s16 slot; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s64 pData; ///< 0x28
    s16 mode; ///< 0x30
    u8 unk32[2]; ///< 0x32
    s32 result; ///< 0x34
} fldTimerState;
SIZE_ASSERT(fldTimerState, 56);
OFFSET_ASSERT(fldTimerState, pNext, 0);
OFFSET_ASSERT(fldTimerState, pOwner, 8);
OFFSET_ASSERT(fldTimerState, isDone, 16);
OFFSET_ASSERT(fldTimerState, unk11, 17);
OFFSET_ASSERT(fldTimerState, elapsed, 20);
OFFSET_ASSERT(fldTimerState, startTime, 24);
OFFSET_ASSERT(fldTimerState, endTime, 28);
OFFSET_ASSERT(fldTimerState, frame, 32);
OFFSET_ASSERT(fldTimerState, slot, 36);
OFFSET_ASSERT(fldTimerState, unk26, 38);
OFFSET_ASSERT(fldTimerState, pData, 40);
OFFSET_ASSERT(fldTimerState, mode, 48);
OFFSET_ASSERT(fldTimerState, unk32, 50);
OFFSET_ASSERT(fldTimerState, result, 52);

/// Size 0x10.
typedef struct fldUnitRefVf10_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf10;
SIZE_ASSERT(fldUnitRefVf10, 16);
OFFSET_ASSERT(fldUnitRefVf10, header, 0);
OFFSET_ASSERT(fldUnitRefVf10, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf14_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf14;
SIZE_ASSERT(fldUnitRefVf14, 16);
OFFSET_ASSERT(fldUnitRefVf14, header, 0);
OFFSET_ASSERT(fldUnitRefVf14, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf16_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf16;
SIZE_ASSERT(fldUnitRefVf16, 16);
OFFSET_ASSERT(fldUnitRefVf16, header, 0);
OFFSET_ASSERT(fldUnitRefVf16, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf17_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf17;
SIZE_ASSERT(fldUnitRefVf17, 16);
OFFSET_ASSERT(fldUnitRefVf17, header, 0);
OFFSET_ASSERT(fldUnitRefVf17, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf18_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf18;
SIZE_ASSERT(fldUnitRefVf18, 16);
OFFSET_ASSERT(fldUnitRefVf18, header, 0);
OFFSET_ASSERT(fldUnitRefVf18, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf20_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf20;
SIZE_ASSERT(fldUnitRefVf20, 16);
OFFSET_ASSERT(fldUnitRefVf20, header, 0);
OFFSET_ASSERT(fldUnitRefVf20, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf44_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf44;
SIZE_ASSERT(fldUnitRefVf44, 16);
OFFSET_ASSERT(fldUnitRefVf44, header, 0);
OFFSET_ASSERT(fldUnitRefVf44, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf5_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf5;
SIZE_ASSERT(fldUnitRefVf5, 16);
OFFSET_ASSERT(fldUnitRefVf5, header, 0);
OFFSET_ASSERT(fldUnitRefVf5, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf6_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf6;
SIZE_ASSERT(fldUnitRefVf6, 16);
OFFSET_ASSERT(fldUnitRefVf6, header, 0);
OFFSET_ASSERT(fldUnitRefVf6, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf7_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf7;
SIZE_ASSERT(fldUnitRefVf7, 16);
OFFSET_ASSERT(fldUnitRefVf7, header, 0);
OFFSET_ASSERT(fldUnitRefVf7, pUnit, 8);

/// Size 0x10.
typedef struct fldUnitRefVf9_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRefVf9;
SIZE_ASSERT(fldUnitRefVf9, 16);
OFFSET_ASSERT(fldUnitRefVf9, header, 0);
OFFSET_ASSERT(fldUnitRefVf9, pUnit, 8);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
void fldProcBattleStartSelect(fldProcTaskQueue *a0, btl::Package *a1, char a3, long double a4);
#else
void fldProcBattleStartSelect(fldProcTaskQueue *a0, void *a1, char a3, long double a4);
#endif
#ifdef __cplusplus
s64 fldProcBattleAddEntry(fldProcBattle_t *a0, fldProcStateVf3 *a1);
#else
s64 fldProcBattleAddEntry(void *a0, fldProcStateVf3 *a1);
#endif
s64 timerExec(fldTimerState *a0, fldProcTimerArg *a1);
#ifdef __cplusplus
void fldProcBattleAddEvent(fldProcBattle_t *a0, fldProcStateVf5 *a1, fldUnitRefVf5 *a2, s16 a3);
#else
void fldProcBattleAddEvent(void *a0, fldProcStateVf5 *a1, fldUnitRefVf5 *a2, s16 a3);
#endif
#ifdef __cplusplus
void fldProcBattleRemoveParticipants(fldProcBattle_t *self, fldProcStateVf6 *state, fldUnitRefVf6 *unit, s16 kind);
#else
void fldProcBattleRemoveParticipants(void *self, fldProcStateVf6 *state, fldUnitRefVf6 *unit, s16 kind);
#endif
#ifdef __cplusplus
void fldProcBattleAddFlagEvent(fldProcBattle_t *a0, fldProcStateVf7 *a1, fldUnitRefVf7 *a2, s16 a3);
#else
void fldProcBattleAddFlagEvent(void *a0, fldProcStateVf7 *a1, fldUnitRefVf7 *a2, s16 a3);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddWait(fldProcBattle_t *a0, fldProcWaitTaskParam *a1);
#else
s64 fldProcTaskAddWait(void *a0, fldProcWaitTaskParam *a1);
#endif
#ifdef __cplusplus
void fldProcBattleSetupEntries(fldProcBattle_t *a0, fldProcStateVf9 *a1, fldUnitRefVf9 *a2);
#else
void fldProcBattleSetupEntries(void *a0, fldProcStateVf9 *a1, fldUnitRefVf9 *a2);
#endif
#ifdef __cplusplus
s64 fldProcBattleAddLinkedEntry(fldProcBattle_t *a0, s64 a1, fldUnitRefVf10 *a2);
#else
s64 fldProcBattleAddLinkedEntry(void *a0, s64 a1, fldUnitRefVf10 *a2);
#endif
#ifdef __cplusplus
void fldProcBattleActionSelect(fldProcBattle_t *a0, fldProcBattleActionSelectParam *a1, btl::action::Participate *a3);
#else
void fldProcBattleActionSelect(void *a0, fldProcBattleActionSelectParam *a1, void *a3);
#endif
#ifdef __cplusplus
void fldProcTaskNop(fldProcBattle_t *a0);
#else
void fldProcTaskNop(void *a0);
#endif
#ifdef __cplusplus
void fldProcBattleEnemyEvent(fldProcTaskQueueEvent *a0, btl::Package *a1, fldProcBattleEventUnit *a2, s16 a4, long double a5);
#else
void fldProcBattleEnemyEvent(fldProcTaskQueueEvent *a0, void *a1, fldProcBattleEventUnit *a2, s16 a4, long double a5);
#endif
#ifdef __cplusplus
void fldProcBattleApplyPackage(fldProcBattle_t *a0, btl::Package *a1, fldUnitRefVf14 *a2, u16 a3);
#else
void fldProcBattleApplyPackage(void *a0, void *a1, fldUnitRefVf14 *a2, u16 a3);
#endif
#ifdef __cplusplus
s64 fldProcBattleUpdateList(fldProcBattle_t *a0, fldProcStateVf15 *a1);
#else
s64 fldProcBattleUpdateList(void *a0, fldProcStateVf15 *a1);
#endif
#ifdef __cplusplus
void fldProcBattleCheckEnemy(fldProcBattle_t *a0, fldProcStateVf16 *a1, fldUnitRefVf16 *a2);
#else
void fldProcBattleCheckEnemy(void *a0, fldProcStateVf16 *a1, fldUnitRefVf16 *a2);
#endif
#ifdef __cplusplus
void fldProcBattleCheckEnemyEntry(fldProcBattle_t *a0, fldProcStateVf17 *a1, fldUnitRefVf17 *a2);
#else
void fldProcBattleCheckEnemyEntry(void *a0, fldProcStateVf17 *a1, fldUnitRefVf17 *a2);
#endif
#ifdef __cplusplus
void fldProcBattleCheckDownEntry(fldProcBattle_t *a0, fldProcStateVf18 *a1, fldUnitRefVf18 *a2);
#else
void fldProcBattleCheckDownEntry(void *a0, fldProcStateVf18 *a1, fldUnitRefVf18 *a2);
#endif
#ifdef __cplusplus
s64 fldProcBattleResultTaskAdd(fldProcBattle_t *a0, btl::Package *a1);
#else
s64 fldProcBattleResultTaskAdd(void *a0, void *a1);
#endif
#ifdef __cplusplus
void fldProcBattleAddParticipant(fldProcBattle_t *a0, fldFieldState *a1, fldUnitRefVf20 *a2);
#else
void fldProcBattleAddParticipant(void *a0, fldFieldState *a1, fldUnitRefVf20 *a2);
#endif
#ifdef __cplusplus
s64 fldProcBattleClearEntries(fldProcBattle_t *a0, fldProcStateVf21 *a1);
#else
s64 fldProcBattleClearEntries(void *a0, fldProcStateVf21 *a1);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddBattleEnd(fldProcBattle_t *a0, fldProcBattleEndTaskParam *a1);
#else
s64 fldProcTaskAddBattleEnd(void *a0, fldProcBattleEndTaskParam *a1);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddBattleWin(fldProcBattle_t *a0, fldProcBattleWinTaskParam *a1);
#else
s64 fldProcTaskAddBattleWin(void *a0, fldProcBattleWinTaskParam *a1);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddBattleLose(fldProcBattle_t *a0, fldProcBattleLoseTaskParam *a1);
#else
s64 fldProcTaskAddBattleLose(void *a0, fldProcBattleLoseTaskParam *a1);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddBattleEscape(fldProcBattle_t *a0, fldProcBattleEscapeTaskParam *a1);
#else
s64 fldProcTaskAddBattleEscape(void *a0, fldProcBattleEscapeTaskParam *a1);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddBattleRetry(fldProcBattle_t *a0);
#else
s64 fldProcTaskAddBattleRetry(void *a0);
#endif
#ifdef __cplusplus
fldObjEntry *fldProcTaskAddBattleCancel(fldProcBattle_t *a0);
#else
fldObjEntry *fldProcTaskAddBattleCancel(void *a0);
#endif
#ifdef __cplusplus
void fldProcTaskNopB(fldProcBattle_t *a0);
#else
void fldProcTaskNopB(void *a0);
#endif
#ifdef __cplusplus
void fldProcTaskNopC(fldProcBattle_t *a0);
#else
void fldProcTaskNopC(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcBattleReset(fldProcBattle_t *a0);
#else
s64 fldProcBattleReset(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcBattleFlush(fldProcBattle_t *a0);
#else
s64 fldProcBattleFlush(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddFieldA(fldProcBattle_t *a0);
#else
s64 fldProcTaskAddFieldA(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddFieldB(fldProcBattle_t *a0);
#else
s64 fldProcTaskAddFieldB(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddFieldC(fldProcBattle_t *a0);
#else
s64 fldProcTaskAddFieldC(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddFieldD(fldProcBattle_t *a0);
#else
s64 fldProcTaskAddFieldD(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddFieldE(fldProcBattle_t *a0);
#else
s64 fldProcTaskAddFieldE(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcTaskAddFieldF(fldProcBattle_t *a0);
#else
s64 fldProcTaskAddFieldF(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcRequestTaskId454(fldProcBattle_t *a0);
#else
s64 fldProcRequestTaskId454(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcRequestTaskId455(fldProcBattle_t *a0);
#else
s64 fldProcRequestTaskId455(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcBattleRelease(fldProcBattle_t *a0);
#else
s64 fldProcBattleRelease(void *a0);
#endif
#ifdef __cplusplus
void fldProcBtlRequestRandomVoice(long double a1, s64 a2, btl::Package *a3);
#else
void fldProcBtlRequestRandomVoice(long double a1, s64 a2, void *a3);
#endif
#ifdef __cplusplus
s64 fldProcRequestTaskId53(fldProcBattle_t *a0);
#else
s64 fldProcRequestTaskId53(void *a0);
#endif
#ifdef __cplusplus
void fldProcNop(fldProcBattle_t *a0);
#else
void fldProcNop(void *a0);
#endif
#ifdef __cplusplus
void fldProcBattleAddSpawn(fldProcBattle_t *a0, fldProcStateVf44 *a1, fldUnitRefVf44 *a2);
#else
void fldProcBattleAddSpawn(void *a0, fldProcStateVf44 *a1, fldUnitRefVf44 *a2);
#endif
#ifdef __cplusplus
s64 fldProcBattleRemoveEntry(fldProcBattle_t *a0, fldProcStateVf45 *a1);
#else
s64 fldProcBattleRemoveEntry(void *a0, fldProcStateVf45 *a1);
#endif
#ifdef __cplusplus
s64 fldProcRequestTaskId438(fldProcBattle_t *a0);
#else
s64 fldProcRequestTaskId438(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcBattleInit(fldProcBattle_t *a0);
#else
s64 fldProcBattleInit(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcRequestMessageTask(fldProcBattle_t *a0, void *a1, u16 a2);
#else
s64 fldProcRequestMessageTask(void *a0, void *a1, u16 a2);
#endif
#ifdef __cplusplus
void fldProcBattleFinish(fldProcBattle_t *a0);
#else
void fldProcBattleFinish(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddRandomEntry(fldProcBattle_t *a0);
#else
s64 fldProcClassAddRandomEntry(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddRandomEntryWide(fldProcBattle_t *a0);
#else
s64 fldProcClassAddRandomEntryWide(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddRandomEntryNarrow(fldProcBattle_t *a0);
#else
s64 fldProcClassAddRandomEntryNarrow(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddRandomEntryFlagged(fldProcBattle_t *a0);
#else
s64 fldProcClassAddRandomEntryFlagged(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddRandomEntryPair(fldProcBattle_t *a0);
#else
s64 fldProcClassAddRandomEntryPair(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddChoiceEntry(fldProcBattle_t *a0, fldProcArgChoice *a1);
#else
s64 fldProcClassAddChoiceEntry(void *a0, fldProcArgChoice *a1);
#endif
#ifdef __cplusplus
s64 fldProcClassAddFlagEntry(fldProcBattle_t *a0, fldProcArgFlags *a1);
#else
s64 fldProcClassAddFlagEntry(void *a0, fldProcArgFlags *a1);
#endif
#ifdef __cplusplus
s64 fldProcClassAddFlagEntryB(fldProcBattle_t *a0, fldProcArgFlagsB *a1);
#else
s64 fldProcClassAddFlagEntryB(void *a0, fldProcArgFlagsB *a1);
#endif
#ifdef __cplusplus
s64 fldProcRequestTaskId629(fldProcBattle_t *a0, fldProcBattleState *a1);
#else
s64 fldProcRequestTaskId629(void *a0, fldProcBattleState *a1);
#endif
#ifdef __cplusplus
s64 fldProcClassAddFlagEntryC(fldProcBattle_t *a0, fldProcArgFlagsC *a1);
#else
s64 fldProcClassAddFlagEntryC(void *a0, fldProcArgFlagsC *a1);
#endif
#ifdef __cplusplus
s64 fldProcRequestTaskId512(fldProcBattle_t *a0);
#else
s64 fldProcRequestTaskId512(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcRequestEncountMessage(fldProcBattle_t *a0, btl::Package *a1, datUnit *a2);
#else
s64 fldProcRequestEncountMessage(void *a0, void *a1, datUnit *a2);
#endif
#ifdef __cplusplus
s64 fldProcClassAddEntryFixed(fldProcBattle_t *a0);
#else
s64 fldProcClassAddEntryFixed(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcRequestPartyMessage(fldProcBattle_t *a0, fldProcPartyState *a1, u32 a2, s64 a3, fldParticipant *a4);
#else
s64 fldProcRequestPartyMessage(void *a0, fldProcPartyState *a1, u32 a2, s64 a3, fldParticipant *a4);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntry(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntry(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryB(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryB(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryC(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryC(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryD(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryD(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryE(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryE(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryF(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryF(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryG(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryG(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryH(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryH(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryI(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryI(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcClassAddPlainEntryJ(fldProcBattle_t *a0);
#else
s64 fldProcClassAddPlainEntryJ(void *a0);
#endif
#ifdef __cplusplus
fldObjEntry *fldProcRequestTaskId839(fldProcBattle_t *a0);
#else
fldObjEntry *fldProcRequestTaskId839(void *a0);
#endif
#ifdef __cplusplus
s64 fldProcRequestEventMessage(fldProcBattle_t *a0, fldProcEventRequestState *a1, s16 a2);
#else
s64 fldProcRequestEventMessage(void *a0, fldProcEventRequestState *a1, s16 a2);
#endif
#ifdef __cplusplus
s64 fldProcRequestParticipateMessage(fldProcBattle_t *a0, fldEncountInfo *a1, u16 a2);
#else
s64 fldProcRequestParticipateMessage(void *a0, fldEncountInfo *a1, u16 a2);
#endif
#ifdef __cplusplus
s64 fldProcRequestParticipateMessageA(fldProcBattle_t *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
#else
s64 fldProcRequestParticipateMessageA(void *a0, fldParticipateEncountInfo *a1, void *a2);
#endif
#ifdef __cplusplus
s64 fldProcRequestParticipateMessageB(fldProcBattle_t *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
#else
s64 fldProcRequestParticipateMessageB(void *a0, fldParticipateEncountInfo *a1, void *a2);
#endif
#ifdef __cplusplus
s64 fldProcRequestParticipateMessageC(fldProcBattle_t *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
#else
s64 fldProcRequestParticipateMessageC(void *a0, fldParticipateEncountInfo *a1, void *a2);
#endif
#ifdef __cplusplus
s64 fldProcRequestParticipateMessageD(fldProcBattle_t *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
#else
s64 fldProcRequestParticipateMessageD(void *a0, fldParticipateEncountInfo *a1, void *a2);
#endif
#ifdef __cplusplus
s64 fldProcRequestParticipateMessageE(fldProcBattle_t *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
#else
s64 fldProcRequestParticipateMessageE(void *a0, fldParticipateEncountInfo *a1, void *a2);
#endif
#ifdef __cplusplus
s64 fldProcRequestParticipateMessageF(fldProcBattle_t *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
#else
s64 fldProcRequestParticipateMessageF(void *a0, fldParticipateEncountInfo *a1, void *a2);
#endif
#ifdef __cplusplus
s64 fldProcBattleParticipate(fldProcBattle_t *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
#else
s64 fldProcBattleParticipate(void *a0, fldParticipateEncountInfo *a1, void *a2);
#endif
#ifdef __cplusplus
s64 fldProcBattleParticipateAlt(fldProcBattle_t *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
#else
s64 fldProcBattleParticipateAlt(void *a0, fldParticipateEncountInfo *a1, void *a2);
#endif
#ifdef __cplusplus
s64 fldProcBattleSideCheck(fldProcBattle_t *a0, fldEncountInfo *a1, u16 a2);
#else
s64 fldProcBattleSideCheck(void *a0, fldEncountInfo *a1, u16 a2);
#endif
extern u32 fldProcStartTypeTable[3] HIDDEN;
extern u32 fldProcEncountKindTable[5] HIDDEN;
extern u32 fldProcActionKindTable[5] HIDDEN;
extern u32 FLD_RUN_SLOT_IDS[3] HIDDEN;
extern u32 fldProcSideIdTable[9] HIDDEN;
#ifdef __cplusplus
}
#endif
