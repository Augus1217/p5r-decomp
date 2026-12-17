#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlUnitList.h"

#ifdef __cplusplus
struct btlFieldObject
{
    // layout unknown: no IDB struct
    ~btlFieldObject();
};
#else
#endif

struct gameObjFields_tag
{
    btlUnitList_fields base;
};
SIZE_ASSERT(gameObjFields_tag, 112);
OFFSET_ASSERT(gameObjFields_tag, base, 0);

#ifdef __cplusplus
struct btlFieldObjectGame
{
    gameObjFields_tag fields;
    virtual ~btlFieldObjectGame();
};
#else
struct btlFieldObjectGame
{
    btlFieldObjectGame_vtbl *__vftable;
    gameObjFields_tag fields;
};
#endif
SIZE_ASSERT(btlFieldObjectGame, 120);
OFFSET_ASSERT(btlFieldObjectGame, fields, 8);

struct btlFieldObjectGame_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetupEncount)(void);
    s64(*UnitCreateRand)(void);
    s64(*UnitCreateByMode)(void);
    s64(*UnitAddByFlag)(void);
    s64(*UnitAddBattle)(void);
    s64(*UnitAddStatus)(void);
    s64(*UnitCreatePlaced)(void);
    s64(*UnitAddFlagged)(void);
    s64(*UnitAddById)(void);
    s64(*UnitUpdateTurn)(void);
    s64(*UnitReset)(void);
    s64(*UnitUpdatePkg)(void);
    s64(*UnitUpdatePkgEnemy)(void);
    s64(*UnitCreateRandB)(void);
    s64(*UnitSetEnemy)(void);
    s64(*UnitSetEnemyAct)(void);
    s64(*UnitSetEnemyBuf)(void);
    s64(*UnitTurnStep)(void);
    s64(*UnitSetStatusBad)(void);
    s64(*UnitCreateRandC)(void);
    s64(*UnitClear)(void);
    s64(*ObjRebuild)(void);
    s64(*ObjResetMarkedA)(void);
    s64(*ObjResetMarkedB)(void);
    s64(*ObjCreateLinked)(void);
    s64(*ObjCreateMarked)(void);
    s64(*ObjNoopFirst)(void);
    s64(*ObjNoopSecond)(void);
    s64(*ObjSpawnRandomA)(void);
    s64(*ObjSpawnRandomB)(void);
    s64(*ObjEnsureSlotA)(void);
    s64(*ObjEnsureSlotB)(void);
    s64(*ObjEnsureSlotC)(void);
    s64(*ObjEnsureSlotD)(void);
    s64(*ObjEnsureSlotE)(void);
    s64(*ObjEnsureSlotF)(void);
    s64(*ObjEnsureSlotG)(void);
    s64(*ObjEnsureSlotH)(void);
    s64(*ObjSpawnFlagged)(void);
    s64(*ObjApplyPackage)(void);
    s64(*ObjCreateMarkedAlt)(void);
    s64(*StateNop)(void);
    s64(*FieldAddEnemyNode)(void);
    s64(*FieldAddRandNode)(void);
    s64(*FieldAddUniqueNode)(void);
    s64(*FieldAddModeNode)(void);
    s64(*Idle)(void);
    s64(*Pause)(void);
    s64(*Resume)(void);
    s64(*Cancel)(void);
    s64(*Finish)(void);
    s64(*Skip)(void);
    s64(*Commit)(void);
    s64(*Clear)(void);
    s64(*FieldAddPairNode)(void);
    s64(*FieldAddDuoNode)(void);
    s64(*FieldAddOnceNode)(void);
    s64(*FieldAddTripleNode)(void);
    s64(*FieldNewNode)(void);
    s64(*FieldSelectFormation)(void);
    s64(*FieldAddCoinNode)(void);
    s64(*FieldRunActions)(void);
    s64(*FieldAddChoiceNode)(void);
    s64(*FieldAddPickNode)(void);
    s64(*FieldAddStepNode)(void);
    s64(*FieldResetAddNode)(void);
    s64(*Hold)(void);
    s64(*Wait)(void);
    s64(*Flush)(void);
    s64(*FieldResetAddTripleNode)(void);
    s64(*FieldResetAddNodeSet)(void);
    s64(*FieldResetAddNodeKind)(void);
    s64(*SupportMsgPush833)(void);
    s64(*SupportMsgPush836)(void);
    s64(*SupportMsgPush839)(void);
    s64(*SupportMsgPush844)(void);
    s64(*SupportMsgPush846)(void);
    s64(*SupportMsgPush848)(void);
    s64(*SupportMsgPushByTable)(void);
    s64(*GetRate)(void);
    s64(*SupportCheckParty908)(void);
    s64(*SupportCheckParty909)(void);
    s64(*SupportCheckParty918)(void);
    s64(*ExecuteAction)(btlActionWork_tag *, btl_action_Participate *);
    s64(*ParticipateSupportSelect86)(void);
    s64(*ParticipateSupportSelect87)(void);
    s64(*ParticipateSupportSelect88)(void);
    s64(*ParticipateSupportSelect89)(void);
    s64(*ParticipateSupportSelect90)(void);
    s64(*ParticipateSupportSelect91)(void);
    s64(*ParticipateSupportSelect92)(void);
    s64(*CheckSupport)(btlActionWorkHeader_tag *, u64 *);
    s64(*ParticipateSupportSelect94)(void);
    bool(*CheckActionUnit)(fldFieldState_tag *, u16, u16);
    s64(*SupportMsgPushFlagged96)(void);
    s64(*SupportMsgPushFlagged97)(void);
};
SIZE_ASSERT(btlFieldObjectGame_vtbl, 784);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, dtor, 0);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SetupEncount, 16);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitCreateRand, 24);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitCreateByMode, 32);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitAddByFlag, 40);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitAddBattle, 48);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitAddStatus, 56);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitCreatePlaced, 64);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitAddFlagged, 72);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitAddById, 80);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitUpdateTurn, 88);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitReset, 96);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitUpdatePkg, 104);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitUpdatePkgEnemy, 112);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitCreateRandB, 120);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitSetEnemy, 128);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitSetEnemyAct, 136);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitSetEnemyBuf, 144);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitTurnStep, 152);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitSetStatusBad, 160);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitCreateRandC, 168);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, UnitClear, 176);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjRebuild, 184);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjResetMarkedA, 192);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjResetMarkedB, 200);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjCreateLinked, 208);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjCreateMarked, 216);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjNoopFirst, 224);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjNoopSecond, 232);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjSpawnRandomA, 240);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjSpawnRandomB, 248);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjEnsureSlotA, 256);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjEnsureSlotB, 264);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjEnsureSlotC, 272);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjEnsureSlotD, 280);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjEnsureSlotE, 288);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjEnsureSlotF, 296);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjEnsureSlotG, 304);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjEnsureSlotH, 312);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjSpawnFlagged, 320);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjApplyPackage, 328);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ObjCreateMarkedAlt, 336);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, StateNop, 344);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddEnemyNode, 352);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddRandNode, 360);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddUniqueNode, 368);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddModeNode, 376);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Idle, 384);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Pause, 392);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Resume, 400);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Cancel, 408);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Finish, 416);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Skip, 424);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Commit, 432);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Clear, 440);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddPairNode, 448);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddDuoNode, 456);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddOnceNode, 464);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddTripleNode, 472);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldNewNode, 480);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldSelectFormation, 488);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddCoinNode, 496);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldRunActions, 504);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddChoiceNode, 512);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddPickNode, 520);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldAddStepNode, 528);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldResetAddNode, 536);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Hold, 544);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Wait, 552);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, Flush, 560);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldResetAddTripleNode, 568);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldResetAddNodeSet, 576);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, FieldResetAddNodeKind, 584);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPush833, 592);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPush836, 600);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPush839, 608);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPush844, 616);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPush846, 624);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPush848, 632);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPushByTable, 640);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, GetRate, 648);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportCheckParty908, 656);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportCheckParty909, 664);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportCheckParty918, 672);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ExecuteAction, 680);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ParticipateSupportSelect86, 688);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ParticipateSupportSelect87, 696);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ParticipateSupportSelect88, 704);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ParticipateSupportSelect89, 712);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ParticipateSupportSelect90, 720);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ParticipateSupportSelect91, 728);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ParticipateSupportSelect92, 736);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, CheckSupport, 744);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, ParticipateSupportSelect94, 752);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, CheckActionUnit, 760);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPushFlagged96, 768);
OFFSET_ASSERT(btlFieldObjectGame_vtbl, SupportMsgPushFlagged97, 776);

struct btlFieldObject_tag
{
    s64 pVtbl;
    s64 childList;
    s64 unk10;
    s64 unk18;
    s32 unk20;
    u8 unk24[4];
    s64 pHandler;
    s64 pRes;
    s64 pUnit;
    s32 state;
    u8 unk44[4];
    s64 subObj;
    s64 listHead;
    s64 unk58;
    s32 unk60;
    u8 unk64[20];
};
SIZE_ASSERT(btlFieldObject_tag, 120);
OFFSET_ASSERT(btlFieldObject_tag, pVtbl, 0);
OFFSET_ASSERT(btlFieldObject_tag, childList, 8);
OFFSET_ASSERT(btlFieldObject_tag, unk10, 16);
OFFSET_ASSERT(btlFieldObject_tag, unk18, 24);
OFFSET_ASSERT(btlFieldObject_tag, unk20, 32);
OFFSET_ASSERT(btlFieldObject_tag, unk24, 36);
OFFSET_ASSERT(btlFieldObject_tag, pHandler, 40);
OFFSET_ASSERT(btlFieldObject_tag, pRes, 48);
OFFSET_ASSERT(btlFieldObject_tag, pUnit, 56);
OFFSET_ASSERT(btlFieldObject_tag, state, 64);
OFFSET_ASSERT(btlFieldObject_tag, unk44, 68);
OFFSET_ASSERT(btlFieldObject_tag, subObj, 72);
OFFSET_ASSERT(btlFieldObject_tag, listHead, 80);
OFFSET_ASSERT(btlFieldObject_tag, unk58, 88);
OFFSET_ASSERT(btlFieldObject_tag, unk60, 96);
OFFSET_ASSERT(btlFieldObject_tag, unk64, 100);

struct fldParticipateEncountEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldParticipateEncountEntry_tag, 16);
OFFSET_ASSERT(fldParticipateEncountEntry_tag, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountEntry_tag, unk8, 8);

struct fldParticipateEncountExt_tag
{
    u8 unk0[32];
    fldParticipateEncountSub_tag *unk20;
    fldParticipateEncountList_tag *unk28;
};
SIZE_ASSERT(fldParticipateEncountExt_tag, 48);
OFFSET_ASSERT(fldParticipateEncountExt_tag, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountExt_tag, unk20, 32);
OFFSET_ASSERT(fldParticipateEncountExt_tag, unk28, 40);

struct fldParticipateEncountInfo_tag
{
    u8 unk0[272];
    fldParticipateEncountExt_tag *pEncountExt;
    u8 unk118[312];
    s64 pEffectEntry;
    u8 unk258[20];
    u8 pad_26c[4];
    s64 unk26c;
    u8 unk274[8];
    s32 encountId;
    u8 unk280[2672];
    s32 unkcf0;
};
SIZE_ASSERT(fldParticipateEncountInfo_tag, 3320);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, pEncountExt, 272);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, unk118, 280);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, pEffectEntry, 592);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, unk258, 600);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, unk26c, 624);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, unk274, 632);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, encountId, 640);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, unk280, 644);
OFFSET_ASSERT(fldParticipateEncountInfo_tag, unkcf0, 3316);

struct fldParticipateEncountList_tag
{
    u8 unk0[40];
    fldParticipateEncountEntry_tag *unk28;
};
SIZE_ASSERT(fldParticipateEncountList_tag, 48);
OFFSET_ASSERT(fldParticipateEncountList_tag, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountList_tag, unk28, 40);

struct fldParticipateEncountSub_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldParticipateEncountSub_tag, 16);
OFFSET_ASSERT(fldParticipateEncountSub_tag, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountSub_tag, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSupportMsgPush833(btlFieldObjectGame *a0);
s64 fldSupportMsgPush836(btlFieldObjectGame *a0);
s64 fldSupportMsgPush839(btlFieldObjectGame *a0);
s64 fldSupportMsgPush844(btlFieldObjectGame *a0);
s64 fldSupportMsgPush846(btlFieldObjectGame *a0);
s64 fldSupportMsgPush848(btlFieldObjectGame *a0);
s64 fldSupportMsgPushByTable(btlFieldObjectGame *a0, btl_Package *a1, s16 a2);
s64 fldSupportCheckParty908(btlFieldObjectGame *a0, fldEncountInfo_tag *a1);
s64 fldSupportCheckParty909(btlFieldObjectGame *a0, fldEncountInfo_tag *a1);
s64 fldSupportCheckParty918(btlFieldObjectGame *a0, fldEncountInfo_tag *a1, u16 a2);
s64 fldParticipateSupportSelect86(btlFieldObjectGame *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldParticipateSupportSelect87(btlFieldObjectGame *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldParticipateSupportSelect88(btlFieldObjectGame *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldParticipateSupportSelect89(btlFieldObjectGame *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldParticipateSupportSelect90(btlFieldObjectGame *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldParticipateSupportSelect91(btlFieldObjectGame *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldParticipateSupportSelect92(btlFieldObjectGame *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldParticipateSupportSelect94(btlFieldObjectGame *a0, fldParticipateEncountInfo_tag *a1, btl_action_Participate *a2);
s64 fldSupportMsgPushFlagged96(btlFieldObjectGame *a0);
s64 fldSupportMsgPushFlagged97(btlFieldObjectGame *a0);
#ifdef __cplusplus
}
#endif
