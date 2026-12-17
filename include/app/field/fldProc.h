#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlUnitList.h"

struct fldEncountInfo_tag
{
    u8 unk0[272];
    fldEncountNode_tag *pNode;
    u8 unk118[340];
    u8 pad_26c[4];
    s64 unk26c;
    u8 unk274[8];
    s32 encountId;
    u8 pad_284[4];
};
SIZE_ASSERT(fldEncountInfo_tag, 648);
OFFSET_ASSERT(fldEncountInfo_tag, unk0, 0);
OFFSET_ASSERT(fldEncountInfo_tag, pNode, 272);
OFFSET_ASSERT(fldEncountInfo_tag, unk118, 280);
OFFSET_ASSERT(fldEncountInfo_tag, unk26c, 624);
OFFSET_ASSERT(fldEncountInfo_tag, unk274, 632);
OFFSET_ASSERT(fldEncountInfo_tag, encountId, 640);

struct fldEncountLink_tag
{
    u8 unk0[8];
    s64 pPrev;
};
SIZE_ASSERT(fldEncountLink_tag, 16);
OFFSET_ASSERT(fldEncountLink_tag, unk0, 0);
OFFSET_ASSERT(fldEncountLink_tag, pPrev, 8);

struct fldEncountNode_tag
{
    u8 unk0[32];
    fldEncountLink_tag *pUnitRefHead;
};
SIZE_ASSERT(fldEncountNode_tag, 40);
OFFSET_ASSERT(fldEncountNode_tag, unk0, 0);
OFFSET_ASSERT(fldEncountNode_tag, pUnitRefHead, 32);

struct fldObjEntry_tag
{
    s64 pNext;
    s64 pPrev;
    u8 flags;
    u8 unk11[19];
    s16 slotId;
    u8 unk26[2];
    s64 pData;
    s16 state;
    u8 unk32[2];
    s32 count;
};
SIZE_ASSERT(fldObjEntry_tag, 56);
OFFSET_ASSERT(fldObjEntry_tag, pNext, 0);
OFFSET_ASSERT(fldObjEntry_tag, pPrev, 8);
OFFSET_ASSERT(fldObjEntry_tag, flags, 16);
OFFSET_ASSERT(fldObjEntry_tag, unk11, 17);
OFFSET_ASSERT(fldObjEntry_tag, slotId, 36);
OFFSET_ASSERT(fldObjEntry_tag, unk26, 38);
OFFSET_ASSERT(fldObjEntry_tag, pData, 40);
OFFSET_ASSERT(fldObjEntry_tag, state, 48);
OFFSET_ASSERT(fldObjEntry_tag, unk32, 50);
OFFSET_ASSERT(fldObjEntry_tag, count, 52);

struct fldProcArgChoice_tag
{
    u8 data[656];
    s32 choice;
};
SIZE_ASSERT(fldProcArgChoice_tag, 660);
OFFSET_ASSERT(fldProcArgChoice_tag, data, 0);
OFFSET_ASSERT(fldProcArgChoice_tag, choice, 656);

struct fldProcArgFlagsB_tag
{
    u8 data[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcArgFlagsB_tag, 632);
OFFSET_ASSERT(fldProcArgFlagsB_tag, data, 0);
OFFSET_ASSERT(fldProcArgFlagsB_tag, flags, 624);

struct fldProcArgFlagsC_tag
{
    u8 data[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcArgFlagsC_tag, 632);
OFFSET_ASSERT(fldProcArgFlagsC_tag, data, 0);
OFFSET_ASSERT(fldProcArgFlagsC_tag, flags, 624);

struct fldProcArgFlags_tag
{
    u8 data[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcArgFlags_tag, 632);
OFFSET_ASSERT(fldProcArgFlags_tag, data, 0);
OFFSET_ASSERT(fldProcArgFlags_tag, flags, 624);

#ifdef __cplusplus
struct fldProcBattle
{
    // layout unknown: no IDB struct
    ~fldProcBattle();
    s64 SpawnAction();
    s64 SpawnAction2();
    s64 SpawnAction3();
    s64 SpawnAction4();
    s64 SpawnAction5();
    s64 TrySpawnSupport(fldEncountInfo_tag*a0);
    s64 TrySpawnSupport2(fldEncountInfo_tag*a0);
    s64 SpawnTask();
    s64 SpawnTask2();
};
#else
#endif

struct fldProcBattleActionSelectParam_tag
{
    u8 unk0[120];
    s64 pSelectNode;
    s64 pTaskQueue;
    u8 unk88[168];
    s64 pParticipateList;
    u8 unk138[324];
    s32 encountId;
    u8 unk280[16];
    s32 phase;
    u8 unk294[36];
    s32 selectCount;
    u8 unk2bc[4];
};
SIZE_ASSERT(fldProcBattleActionSelectParam_tag, 704);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, unk0, 0);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, pSelectNode, 120);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, pTaskQueue, 128);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, unk88, 136);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, pParticipateList, 304);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, unk138, 312);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, encountId, 636);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, unk280, 640);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, phase, 656);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, unk294, 660);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, selectCount, 696);
OFFSET_ASSERT(fldProcBattleActionSelectParam_tag, unk2bc, 700);

struct fldProcBattleEndTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcBattleEndTaskParam_tag, 632);
OFFSET_ASSERT(fldProcBattleEndTaskParam_tag, unk0, 0);
OFFSET_ASSERT(fldProcBattleEndTaskParam_tag, flags, 624);

struct fldProcBattleEscapeTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcBattleEscapeTaskParam_tag, 632);
OFFSET_ASSERT(fldProcBattleEscapeTaskParam_tag, unk0, 0);
OFFSET_ASSERT(fldProcBattleEscapeTaskParam_tag, flags, 624);

struct fldProcBattleEventUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldProcBattleEventUnit_tag, 16);
OFFSET_ASSERT(fldProcBattleEventUnit_tag, unk0, 0);
OFFSET_ASSERT(fldProcBattleEventUnit_tag, pUnit, 8);

struct fldProcBattleLoseTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcBattleLoseTaskParam_tag, 632);
OFFSET_ASSERT(fldProcBattleLoseTaskParam_tag, unk0, 0);
OFFSET_ASSERT(fldProcBattleLoseTaskParam_tag, flags, 624);

struct fldProcBattleState_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldProcBattleState_tag, 632);
OFFSET_ASSERT(fldProcBattleState_tag, unk0, 0);
OFFSET_ASSERT(fldProcBattleState_tag, unk26c, 624);

struct fldProcBattleWinTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcBattleWinTaskParam_tag, 632);
OFFSET_ASSERT(fldProcBattleWinTaskParam_tag, unk0, 0);
OFFSET_ASSERT(fldProcBattleWinTaskParam_tag, flags, 624);

struct fldProcBattle_tag_fields
{
    btlUnitList_fields base;
};
SIZE_ASSERT(fldProcBattle_tag_fields, 112);
OFFSET_ASSERT(fldProcBattle_tag_fields, base, 0);

#ifdef __cplusplus
struct fldProcBattle_tag
{
    fldProcBattle_tag_fields fields;
    virtual ~fldProcBattle_tag();
};
#else
struct fldProcBattle_tag
{
    fldProcBattle_tag_vtbl *__vftable;
    fldProcBattle_tag_fields fields;
};
#endif
SIZE_ASSERT(fldProcBattle_tag, 120);
OFFSET_ASSERT(fldProcBattle_tag, fields, 8);

struct fldProcBattle_tag_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*ProcBattleStartSelect)(void);
    s64(*ProcBattleAddEntry)(void);
    s64(*Exec)(void);
    s64(*ProcBattleAddEvent)(void);
    s64(*ProcBattleRemoveParticipants)(void);
    s64(*ProcBattleAddFlagEvent)(void);
    s64(*ProcTaskAddWait)(void);
    s64(*ProcBattleSetupEntries)(void);
    s64(*ProcBattleAddLinkedEntry)(void);
    s64(*ProcBattleActionSelect)(void);
    s64(*ProcTaskNop)(void);
    s64(*ProcBattleEnemyEvent)(void);
    s64(*ProcBattleApplyPackage)(void);
    s64(*ProcBattleUpdateList)(void);
    s64(*ProcBattleCheckEnemy)(void);
    s64(*ProcBattleCheckEnemyEntry)(void);
    s64(*ProcBattleCheckDownEntry)(void);
    s64(*ProcBattleResultTaskAdd)(void);
    s64(*ProcBattleAddParticipant)(void);
    s64(*ProcBattleClearEntries)(void);
    s64(*ProcTaskAddBattleEnd)(void);
    s64(*ProcTaskAddBattleWin)(void);
    s64(*ProcTaskAddBattleLose)(void);
    s64(*ProcTaskAddBattleEscape)(void);
    s64(*ProcTaskAddBattleRetry)(void);
    s64(*ProcTaskAddBattleCancel)(void);
    s64(*ProcTaskNopB)(void);
    s64(*ProcTaskNopC)(void);
    s64(*ProcBattleReset)(void);
    s64(*ProcBattleFlush)(void);
    s64(*ProcTaskAddFieldA)(void);
    s64(*ProcTaskAddFieldB)(void);
    s64(*ProcTaskAddFieldC)(void);
    s64(*ProcTaskAddFieldD)(void);
    s64(*ProcTaskAddFieldE)(void);
    s64(*ProcTaskAddFieldF)(void);
    s64(*ProcRequestTaskId454)(void);
    s64(*ProcRequestTaskId455)(void);
    s64(*ProcBattleRelease)(void);
    s64(*ProcBtlRequestRandomVoice)(void);
    s64(*ProcRequestTaskId53)(void);
    s64(*ProcNop)(void);
    s64(*ProcBattleAddSpawn)(void);
    s64(*ProcBattleRemoveEntry)(void);
    s64(*ProcRequestTaskId438)(void);
    s64(*ProcBattleInit)(void);
    s64(*ProcRequestMessageTask)(void);
    s64(*ProcBattleFinish)(void);
    s64(*ProcClassAddRandomEntry)(void);
    s64(*ProcClassAddRandomEntryWide)(void);
    s64(*ProcClassAddRandomEntryNarrow)(void);
    s64(*ProcClassAddRandomEntryFlagged)(void);
    s64(*ProcClassAddRandomEntryPair)(void);
    s64(*ProcClassAddChoiceEntry)(void);
    s64(*ProcClassAddFlagEntry)(void);
    s64(*ProcClassAddFlagEntryB)(void);
    s64(*ProcRequestTaskId629)(void);
    s64(*ProcClassAddFlagEntryC)(void);
    s64(*ProcRequestTaskId512)(void);
    s64(*ProcRequestEncountMessage)(void);
    s64(*ProcClassAddEntryFixed)(void);
    s64(*ProcRequestPartyMessage)(void);
    s64(*ProcClassAddPlainEntry)(void);
    s64(*ProcClassAddPlainEntryB)(void);
    s64(*ProcClassAddPlainEntryC)(void);
    s64(*ProcClassAddPlainEntryD)(void);
    s64(*ProcClassAddPlainEntryE)(void);
    s64(*ProcClassAddPlainEntryF)(void);
    s64(*ProcClassAddPlainEntryG)(void);
    s64(*ProcClassAddPlainEntryH)(void);
    s64(*ProcClassAddPlainEntryI)(void);
    s64(*ProcClassAddPlainEntryJ)(void);
    s64(*SpawnAction)(void);
    s64(*SpawnAction2)(void);
    s64(*ProcRequestTaskId839)(void);
    s64(*SpawnAction3)(void);
    s64(*SpawnAction4)(void);
    s64(*SpawnAction5)(void);
    s64(*ProcRequestEventMessage)(void);
    s64(*GetRate)(void);
    s64(*TrySpawnSupport)(void);
    s64(*TrySpawnSupport2)(void);
    s64(*ProcRequestParticipateMessage)(void);
    s64(*ExecuteAction)(btlActionWork_tag *, btl_action_Participate *);
    s64(*ProcRequestParticipateMessageA)(void);
    s64(*ProcRequestParticipateMessageB)(void);
    s64(*ProcRequestParticipateMessageC)(void);
    s64(*ProcRequestParticipateMessageD)(void);
    s64(*ProcRequestParticipateMessageE)(void);
    s64(*ProcRequestParticipateMessageF)(void);
    s64(*ProcBattleParticipate)(void);
    s64(*CheckSupport)(btlActionWorkHeader_tag *, u64 *);
    s64(*ProcBattleParticipateAlt)(void);
    bool(*CheckActionUnit)(fldFieldState_tag *, u16, u16);
    s64(*SpawnTask)(void);
    s64(*SpawnTask2)(void);
    s64(*ProcBattleSideCheck)(fldEncountInfo_tag *, u16);
};
SIZE_ASSERT(fldProcBattle_tag_vtbl, 792);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, dtor, 0);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleStartSelect, 16);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleAddEntry, 24);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, Exec, 32);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleAddEvent, 40);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleRemoveParticipants, 48);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleAddFlagEvent, 56);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddWait, 64);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleSetupEntries, 72);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleAddLinkedEntry, 80);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleActionSelect, 88);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskNop, 96);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleEnemyEvent, 104);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleApplyPackage, 112);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleUpdateList, 120);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleCheckEnemy, 128);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleCheckEnemyEntry, 136);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleCheckDownEntry, 144);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleResultTaskAdd, 152);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleAddParticipant, 160);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleClearEntries, 168);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddBattleEnd, 176);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddBattleWin, 184);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddBattleLose, 192);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddBattleEscape, 200);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddBattleRetry, 208);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddBattleCancel, 216);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskNopB, 224);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskNopC, 232);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleReset, 240);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleFlush, 248);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddFieldA, 256);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddFieldB, 264);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddFieldC, 272);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddFieldD, 280);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddFieldE, 288);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcTaskAddFieldF, 296);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestTaskId454, 304);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestTaskId455, 312);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleRelease, 320);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBtlRequestRandomVoice, 328);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestTaskId53, 336);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcNop, 344);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleAddSpawn, 352);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleRemoveEntry, 360);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestTaskId438, 368);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleInit, 376);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestMessageTask, 384);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleFinish, 392);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddRandomEntry, 400);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddRandomEntryWide, 408);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddRandomEntryNarrow, 416);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddRandomEntryFlagged, 424);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddRandomEntryPair, 432);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddChoiceEntry, 440);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddFlagEntry, 448);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddFlagEntryB, 456);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestTaskId629, 464);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddFlagEntryC, 472);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestTaskId512, 480);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestEncountMessage, 488);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddEntryFixed, 496);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestPartyMessage, 504);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntry, 512);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryB, 520);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryC, 528);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryD, 536);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryE, 544);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryF, 552);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryG, 560);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryH, 568);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryI, 576);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcClassAddPlainEntryJ, 584);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, SpawnAction, 592);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, SpawnAction2, 600);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestTaskId839, 608);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, SpawnAction3, 616);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, SpawnAction4, 624);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, SpawnAction5, 632);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestEventMessage, 640);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, GetRate, 648);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, TrySpawnSupport, 656);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, TrySpawnSupport2, 664);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestParticipateMessage, 672);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ExecuteAction, 680);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestParticipateMessageA, 688);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestParticipateMessageB, 696);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestParticipateMessageC, 704);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestParticipateMessageD, 712);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestParticipateMessageE, 720);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcRequestParticipateMessageF, 728);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleParticipate, 736);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, CheckSupport, 744);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleParticipateAlt, 752);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, CheckActionUnit, 760);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, SpawnTask, 768);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, SpawnTask2, 776);
OFFSET_ASSERT(fldProcBattle_tag_vtbl, ProcBattleSideCheck, 784);

struct fldProcEventRequestItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldProcEventRequestItem_tag, 16);
OFFSET_ASSERT(fldProcEventRequestItem_tag, unk0, 0);
OFFSET_ASSERT(fldProcEventRequestItem_tag, unk8, 8);

struct fldProcEventRequestLink_tag
{
    fldProcEventRequestItem_tag *unk0;
};
SIZE_ASSERT(fldProcEventRequestLink_tag, 8);
OFFSET_ASSERT(fldProcEventRequestLink_tag, unk0, 0);

struct fldProcEventRequestState_tag
{
    u8 unk0[2432];
    fldProcListTail_tag *pListTail;
    fldProcEventRequestLink_tag *pLink;
};
SIZE_ASSERT(fldProcEventRequestState_tag, 2448);
OFFSET_ASSERT(fldProcEventRequestState_tag, unk0, 0);
OFFSET_ASSERT(fldProcEventRequestState_tag, pListTail, 2432);
OFFSET_ASSERT(fldProcEventRequestState_tag, pLink, 2440);

struct fldProcListTail_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(fldProcListTail_tag, 16);
OFFSET_ASSERT(fldProcListTail_tag, unk0, 0);
OFFSET_ASSERT(fldProcListTail_tag, pNext, 8);

struct fldProcPartyStateEntry_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(fldProcPartyStateEntry_tag, 104);
OFFSET_ASSERT(fldProcPartyStateEntry_tag, unk0, 0);
OFFSET_ASSERT(fldProcPartyStateEntry_tag, unk60, 96);

struct fldProcPartyStateExt_tag
{
    u8 unk0[32];
    fldProcPartyStateSub_tag *unk20;
    fldProcPartyStateList_tag *unk28;
};
SIZE_ASSERT(fldProcPartyStateExt_tag, 48);
OFFSET_ASSERT(fldProcPartyStateExt_tag, unk0, 0);
OFFSET_ASSERT(fldProcPartyStateExt_tag, unk20, 32);
OFFSET_ASSERT(fldProcPartyStateExt_tag, unk28, 40);

struct fldProcPartyStateList_tag
{
    fldProcPartyStateEntry_tag *unk0;
};
SIZE_ASSERT(fldProcPartyStateList_tag, 8);
OFFSET_ASSERT(fldProcPartyStateList_tag, unk0, 0);

struct fldProcPartyStateSub_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldProcPartyStateSub_tag, 16);
OFFSET_ASSERT(fldProcPartyStateSub_tag, unk0, 0);
OFFSET_ASSERT(fldProcPartyStateSub_tag, unk8, 8);

struct fldProcPartyState_tag
{
    u8 unk0[304];
    fldProcPartyStateExt_tag *pExt;
};
SIZE_ASSERT(fldProcPartyState_tag, 312);
OFFSET_ASSERT(fldProcPartyState_tag, unk0, 0);
OFFSET_ASSERT(fldProcPartyState_tag, pExt, 304);

struct fldProcStateExt_tag
{
    u8 unk0[32];
    fldProcStateSub_tag *unk20;
};
SIZE_ASSERT(fldProcStateExt_tag, 40);
OFFSET_ASSERT(fldProcStateExt_tag, unk0, 0);
OFFSET_ASSERT(fldProcStateExt_tag, unk20, 32);

struct fldProcStateSub_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldProcStateSub_tag, 16);
OFFSET_ASSERT(fldProcStateSub_tag, unk0, 0);
OFFSET_ASSERT(fldProcStateSub_tag, unk8, 8);

struct fldProcStateVf15_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf15_tag, 632);
OFFSET_ASSERT(fldProcStateVf15_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf15_tag, flags, 624);

struct fldProcStateVf17_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf17_tag, 632);
OFFSET_ASSERT(fldProcStateVf17_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf17_tag, flags, 624);

struct fldProcStateVf18_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf18_tag, 632);
OFFSET_ASSERT(fldProcStateVf18_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf18_tag, flags, 624);

struct fldProcStateVf21_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf21_tag, 632);
OFFSET_ASSERT(fldProcStateVf21_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf21_tag, flags, 624);

struct fldProcStateVf3_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf3_tag, 632);
OFFSET_ASSERT(fldProcStateVf3_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf3_tag, flags, 624);

struct fldProcStateVf44_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf44_tag, 632);
OFFSET_ASSERT(fldProcStateVf44_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf44_tag, flags, 624);

struct fldProcStateVf45_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf45_tag, 632);
OFFSET_ASSERT(fldProcStateVf45_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf45_tag, flags, 624);

struct fldProcStateVf5_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf5_tag, 632);
OFFSET_ASSERT(fldProcStateVf5_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf5_tag, flags, 624);

struct fldProcStateVf6_tag
{
    u8 base[272];
    fldProcStateExt_tag *pEntryHead;
    u8 baseRest[340];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf6_tag, 632);
OFFSET_ASSERT(fldProcStateVf6_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf6_tag, pEntryHead, 272);
OFFSET_ASSERT(fldProcStateVf6_tag, baseRest, 280);
OFFSET_ASSERT(fldProcStateVf6_tag, flags, 624);

struct fldProcStateVf7_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf7_tag, 632);
OFFSET_ASSERT(fldProcStateVf7_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf7_tag, flags, 624);

struct fldProcStateVf9_tag
{
    u8 base[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcStateVf9_tag, 632);
OFFSET_ASSERT(fldProcStateVf9_tag, base, 0);
OFFSET_ASSERT(fldProcStateVf9_tag, flags, 624);

struct fldProcTaskQueueEvent_tag
{
    u8 unk0[8];
    s64 pNext;
    s64 pPrev;
};
SIZE_ASSERT(fldProcTaskQueueEvent_tag, 24);
OFFSET_ASSERT(fldProcTaskQueueEvent_tag, unk0, 0);
OFFSET_ASSERT(fldProcTaskQueueEvent_tag, pNext, 8);
OFFSET_ASSERT(fldProcTaskQueueEvent_tag, pPrev, 16);

struct fldProcTimerArg_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
    u8 unk274[8];
    s32 unk27c;
    u8 pad_284[4];
};
SIZE_ASSERT(fldProcTimerArg_tag, 648);
OFFSET_ASSERT(fldProcTimerArg_tag, unk0, 0);
OFFSET_ASSERT(fldProcTimerArg_tag, unk26c, 624);
OFFSET_ASSERT(fldProcTimerArg_tag, unk274, 632);
OFFSET_ASSERT(fldProcTimerArg_tag, unk27c, 640);

struct fldProcWaitTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(fldProcWaitTaskParam_tag, 632);
OFFSET_ASSERT(fldProcWaitTaskParam_tag, unk0, 0);
OFFSET_ASSERT(fldProcWaitTaskParam_tag, flags, 624);

struct fldTimerState_tag
{
    s64 pNext;
    s64 pOwner;
    u8 isDone;
    u8 unk11[3];
    s32 elapsed;
    s32 startTime;
    s32 endTime;
    s32 frame;
    s16 slot;
    u8 unk26[2];
    s64 pData;
    s16 mode;
    u8 unk32[2];
    s32 result;
};
SIZE_ASSERT(fldTimerState_tag, 56);
OFFSET_ASSERT(fldTimerState_tag, pNext, 0);
OFFSET_ASSERT(fldTimerState_tag, pOwner, 8);
OFFSET_ASSERT(fldTimerState_tag, isDone, 16);
OFFSET_ASSERT(fldTimerState_tag, unk11, 17);
OFFSET_ASSERT(fldTimerState_tag, elapsed, 20);
OFFSET_ASSERT(fldTimerState_tag, startTime, 24);
OFFSET_ASSERT(fldTimerState_tag, endTime, 28);
OFFSET_ASSERT(fldTimerState_tag, frame, 32);
OFFSET_ASSERT(fldTimerState_tag, slot, 36);
OFFSET_ASSERT(fldTimerState_tag, unk26, 38);
OFFSET_ASSERT(fldTimerState_tag, pData, 40);
OFFSET_ASSERT(fldTimerState_tag, mode, 48);
OFFSET_ASSERT(fldTimerState_tag, unk32, 50);
OFFSET_ASSERT(fldTimerState_tag, result, 52);

struct fldUnitRefVf10_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf10_tag, 16);
OFFSET_ASSERT(fldUnitRefVf10_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf10_tag, pUnit, 8);

struct fldUnitRefVf14_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf14_tag, 16);
OFFSET_ASSERT(fldUnitRefVf14_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf14_tag, pUnit, 8);

struct fldUnitRefVf16_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf16_tag, 16);
OFFSET_ASSERT(fldUnitRefVf16_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf16_tag, pUnit, 8);

struct fldUnitRefVf17_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf17_tag, 16);
OFFSET_ASSERT(fldUnitRefVf17_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf17_tag, pUnit, 8);

struct fldUnitRefVf18_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf18_tag, 16);
OFFSET_ASSERT(fldUnitRefVf18_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf18_tag, pUnit, 8);

struct fldUnitRefVf20_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf20_tag, 16);
OFFSET_ASSERT(fldUnitRefVf20_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf20_tag, pUnit, 8);

struct fldUnitRefVf44_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf44_tag, 16);
OFFSET_ASSERT(fldUnitRefVf44_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf44_tag, pUnit, 8);

struct fldUnitRefVf5_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf5_tag, 16);
OFFSET_ASSERT(fldUnitRefVf5_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf5_tag, pUnit, 8);

struct fldUnitRefVf6_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf6_tag, 16);
OFFSET_ASSERT(fldUnitRefVf6_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf6_tag, pUnit, 8);

struct fldUnitRefVf7_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf7_tag, 16);
OFFSET_ASSERT(fldUnitRefVf7_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf7_tag, pUnit, 8);

struct fldUnitRefVf9_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRefVf9_tag, 16);
OFFSET_ASSERT(fldUnitRefVf9_tag, header, 0);
OFFSET_ASSERT(fldUnitRefVf9_tag, pUnit, 8);

#ifdef __cplusplus
extern "C" {
#endif
void fldProcBattleStartSelect(fldProcTaskQueue_tag *a0, btl_Package *a1, char a3, long double a4);
s64 fldProcBattleAddEntry(fldProcBattle_tag *a0, fldProcStateVf3_tag *a1);
s64 timerExec(fldTimerState_tag *a0, fldProcTimerArg_tag *a1);
void fldProcBattleAddEvent(fldProcBattle_tag *a0, fldProcStateVf5_tag *a1, fldUnitRefVf5_tag *a2, s16 a3);
void fldProcBattleRemoveParticipants(fldProcBattle_tag *self, fldProcStateVf6_tag *state, fldUnitRefVf6_tag *unit, s16 kind);
void fldProcBattleAddFlagEvent(fldProcBattle_tag *a0, fldProcStateVf7_tag *a1, fldUnitRefVf7_tag *a2, s16 a3);
s64 fldProcTaskAddWait(fldProcBattle_tag *a0, fldProcWaitTaskParam_tag *a1);
void fldProcBattleSetupEntries(fldProcBattle_tag *a0, fldProcStateVf9_tag *a1, fldUnitRefVf9_tag *a2);
s64 fldProcBattleAddLinkedEntry(fldProcBattle_tag *a0, s64 a1, fldUnitRefVf10_tag *a2);
void fldProcBattleActionSelect(fldProcBattle_tag *a0, fldProcBattleActionSelectParam_tag *a1, btl_action_Participate *a3);
void fldProcTaskNop(fldProcBattle_tag *a0);
void fldProcBattleEnemyEvent(fldProcTaskQueueEvent_tag *a0, btl_Package *a1, fldProcBattleEventUnit_tag *a2, s16 a4, long double a5);
void fldProcBattleApplyPackage(fldProcBattle_tag *a0, btl_Package *a1, fldUnitRefVf14_tag *a2, u16 a3);
s64 fldProcBattleUpdateList(fldProcBattle_tag *a0, fldProcStateVf15_tag *a1);
void fldProcBattleCheckEnemy(fldProcBattle_tag *a0, fldProcStateVf16_tag *a1, fldUnitRefVf16_tag *a2);
void fldProcBattleCheckEnemyEntry(fldProcBattle_tag *a0, fldProcStateVf17_tag *a1, fldUnitRefVf17_tag *a2);
void fldProcBattleCheckDownEntry(fldProcBattle_tag *a0, fldProcStateVf18_tag *a1, fldUnitRefVf18_tag *a2);
s64 fldProcBattleResultTaskAdd(fldProcBattle_tag *a0, btl_Package *a1);
void fldProcBattleAddParticipant(fldProcBattle_tag *a0, fldFieldState_tag *a1, fldUnitRefVf20_tag *a2);
s64 fldProcBattleClearEntries(fldProcBattle_tag *a0, fldProcStateVf21_tag *a1);
s64 fldProcTaskAddBattleEnd(fldProcBattle_tag *a0, fldProcBattleEndTaskParam_tag *a1);
s64 fldProcTaskAddBattleWin(fldProcBattle_tag *a0, fldProcBattleWinTaskParam_tag *a1);
s64 fldProcTaskAddBattleLose(fldProcBattle_tag *a0, fldProcBattleLoseTaskParam_tag *a1);
s64 fldProcTaskAddBattleEscape(fldProcBattle_tag *a0, fldProcBattleEscapeTaskParam_tag *a1);
s64 fldProcTaskAddBattleRetry(fldProcBattle_tag *a0);
fldObjEntry_tag *fldProcTaskAddBattleCancel(fldProcBattle_tag *a0);
void fldProcTaskNopB(fldProcBattle_tag *a0);
void fldProcTaskNopC(fldProcBattle_tag *a0);
s64 fldProcBattleReset(fldProcBattle_tag *a0);
s64 fldProcBattleFlush(fldProcBattle_tag *a0);
s64 fldProcTaskAddFieldA(fldProcBattle_tag *a0);
s64 fldProcTaskAddFieldB(fldProcBattle_tag *a0);
s64 fldProcTaskAddFieldC(fldProcBattle_tag *a0);
s64 fldProcTaskAddFieldD(fldProcBattle_tag *a0);
s64 fldProcTaskAddFieldE(fldProcBattle_tag *a0);
s64 fldProcTaskAddFieldF(fldProcBattle_tag *a0);
s64 fldProcRequestTaskId454(fldProcBattle_tag *a0);
s64 fldProcRequestTaskId455(fldProcBattle_tag *a0);
s64 fldProcBattleRelease(fldProcBattle_tag *a0);
void fldProcBtlRequestRandomVoice(long double a1, s64 a1_, btl_Package *a3);
s64 fldProcRequestTaskId53(fldProcBattle_tag *a0);
void fldProcNop(fldProcBattle_tag *a0);
void fldProcBattleAddSpawn(fldProcBattle_tag *a0, fldProcStateVf44_tag *a1, fldUnitRefVf44_tag *a2);
s64 fldProcBattleRemoveEntry(fldProcBattle_tag *a0, fldProcStateVf45_tag *a1);
s64 fldProcRequestTaskId438(fldProcBattle_tag *a0);
s64 fldProcBattleInit(fldProcBattle_tag *a0);
s64 fldProcRequestMessageTask(fldProcBattle_tag *a0, void *a1, u16 a2);
void fldProcBattleFinish(fldProcBattle_tag *a0);
s64 fldProcClassAddRandomEntry(fldProcBattle_tag *a0);
s64 fldProcClassAddRandomEntryWide(fldProcBattle_tag *a0);
s64 fldProcClassAddRandomEntryNarrow(fldProcBattle_tag *a0);
s64 fldProcClassAddRandomEntryFlagged(fldProcBattle_tag *a0);
s64 fldProcClassAddRandomEntryPair(fldProcBattle_tag *a0);
s64 fldProcClassAddChoiceEntry(fldProcBattle_tag *a0, fldProcArgChoice_tag *a1);
s64 fldProcClassAddFlagEntry(fldProcBattle_tag *a0, fldProcArgFlags_tag *a1);
s64 fldProcClassAddFlagEntryB(fldProcBattle_tag *a0, fldProcArgFlagsB_tag *a1);
s64 fldProcRequestTaskId629(fldProcBattle_tag *a0, fldProcBattleState_tag *a1);
s64 fldProcClassAddFlagEntryC(fldProcBattle_tag *a0, fldProcArgFlagsC_tag *a1);
s64 fldProcRequestTaskId512(fldProcBattle_tag *a0);
s64 fldProcRequestEncountMessage(fldProcBattle_tag *a0, btl_Package *a1, datUnit_tag *a2);
s64 fldProcClassAddEntryFixed(fldProcBattle_tag *a0);
s64 fldProcRequestPartyMessage(fldProcBattle_tag *a0, fldProcPartyState_tag *a1, u32 a2, s64 a3, fldParticipant_tag *a4);
s64 fldProcClassAddPlainEntry(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryB(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryC(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryD(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryE(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryF(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryG(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryH(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryI(fldProcBattle_tag *a0);
s64 fldProcClassAddPlainEntryJ(fldProcBattle_tag *a0);
fldObjEntry_tag *fldProcRequestTaskId839(fldProcBattle_tag *a0);
s64 fldProcRequestEventMessage(fldProcBattle_tag *a0, fldProcEventRequestState_tag *a1, s16 a2);
s64 fldProcRequestParticipateMessage(fldProcBattle_tag *a0, fldEncountInfo_tag *a1, u16 a2);
s64 fldProcRequestParticipateMessageA(fldProcBattle_tag *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldProcRequestParticipateMessageB(fldProcBattle_tag *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldProcRequestParticipateMessageC(fldProcBattle_tag *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldProcRequestParticipateMessageD(fldProcBattle_tag *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldProcRequestParticipateMessageE(fldProcBattle_tag *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldProcRequestParticipateMessageF(fldProcBattle_tag *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldProcBattleParticipate(fldProcBattle_tag *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldProcBattleParticipateAlt(fldProcBattle_tag *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldProcBattleSideCheck(fldProcBattle_tag *a0, fldEncountInfo_tag *a1, u16 a2);
#ifdef __cplusplus
}
#endif
