#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlUnitList.h"
#include "app/field/fldUnitEnemy.h"

struct btlNaviTalkCueActionPackage_tag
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
SIZE_ASSERT(btlNaviTalkCueActionPackage_tag, 704);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk78, 120);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk80, 128);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk88, 136);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk110, 272);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk118, 280);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk130, 304);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk138, 312);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk27c, 636);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk280, 640);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk290, 656);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk294, 660);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk2b8, 696);
OFFSET_ASSERT(btlNaviTalkCueActionPackage_tag, unk2bc, 700);

struct btlNaviTalkCueActionParam_tag
{
    u8 unk0[8];
    s64 unk8;
    s32 unk10;
    u8 unk14[20];
    s64 unk28;
    s64 unk30;
};
SIZE_ASSERT(btlNaviTalkCueActionParam_tag, 56);
OFFSET_ASSERT(btlNaviTalkCueActionParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueActionParam_tag, unk8, 8);
OFFSET_ASSERT(btlNaviTalkCueActionParam_tag, unk10, 16);
OFFSET_ASSERT(btlNaviTalkCueActionParam_tag, unk14, 20);
OFFSET_ASSERT(btlNaviTalkCueActionParam_tag, unk28, 40);
OFFSET_ASSERT(btlNaviTalkCueActionParam_tag, unk30, 48);

struct btlNaviTalkCueAilmentPackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueAilmentPackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueAilmentPackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueAilmentPackage_tag, unk26c, 624);

struct btlNaviTalkCueBuffPackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueBuffPackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueBuffPackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueBuffPackage_tag, unk26c, 624);

struct btlNaviTalkCueBuffParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueBuffParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueBuffParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueBuffParam_tag, pUnit, 8);

struct btlNaviTalkCueByFlagPackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueByFlagPackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueByFlagPackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueByFlagPackage_tag, unk26c, 624);

struct btlNaviTalkCueByFlagParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueByFlagParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueByFlagParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueByFlagParam_tag, pUnit, 8);

struct btlNaviTalkCueByUnitPackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueByUnitPackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueByUnitPackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueByUnitPackage_tag, unk26c, 624);

struct btlNaviTalkCueByUnitParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueByUnitParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueByUnitParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueByUnitParam_tag, pUnit, 8);

struct btlNaviTalkCueDamagePackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueDamagePackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueDamagePackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueDamagePackage_tag, unk26c, 624);

struct btlNaviTalkCueDamageParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueDamageParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueDamageParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueDamageParam_tag, pUnit, 8);

struct btlNaviTalkCueFieldParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueFieldParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueFieldParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueFieldParam_tag, pUnit, 8);

struct btlNaviTalkCueFinishPackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueFinishPackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueFinishPackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueFinishPackage_tag, unk26c, 624);

struct btlNaviTalkCueHealPackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueHealPackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueHealPackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueHealPackage_tag, unk26c, 624);

struct btlNaviTalkCueHealParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueHealParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueHealParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueHealParam_tag, pUnit, 8);

struct btlNaviTalkCueMemberParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueMemberParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueMemberParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueMemberParam_tag, pUnit, 8);

struct btlNaviTalkCueResultParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueResultParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueResultParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueResultParam_tag, pUnit, 8);

struct btlNaviTalkCueSimplePackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueSimplePackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueSimplePackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueSimplePackage_tag, unk26c, 624);

struct btlNaviTalkCueSkillParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueSkillParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueSkillParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueSkillParam_tag, pUnit, 8);

struct btlNaviTalkCueTargetPackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkCueTargetPackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkCueTargetPackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueTargetPackage_tag, unk26c, 624);

struct btlNaviTalkCueTargetParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkCueTargetParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkCueTargetParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueTargetParam_tag, pUnit, 8);

struct btlNaviTalkEncount_fields
{
    btlUnitList_fields base;
};
SIZE_ASSERT(btlNaviTalkEncount_fields, 112);
OFFSET_ASSERT(btlNaviTalkEncount_fields, base, 0);

struct btlNaviTalkEncount
{
    btlNaviTalkEncount_fields fields;
    virtual ~btlNaviTalkEncount();
    virtual void RequestBattleStart(btl_Package*a0, char a1, long double a2);
    virtual s64 RequestRandomCue(btlNaviTalkRandomCuePackage_tag*a0);
    virtual s64 RequestCueByMode(btlNaviTalkCueByModePackage_tag*a0);
    virtual void RequestCueByFlag(btlNaviTalkCueByFlagPackage_tag*a0, btlNaviTalkCueByFlagParam_tag*a1, short a2, __n128 a3);
    virtual void RequestUnitJoin(fldFieldState_tag*a0, btlNaviTalkUnitJoinParam_tag*a1, short a2);
    virtual void RequestCueByUnit(btlNaviTalkCueByUnitPackage_tag*a0, btlNaviTalkCueByUnitParam_tag*a1, short a2, __n128 a3);
    virtual s64 RequestCueSimple(btlNaviTalkCueSimplePackage_tag*a0);
    virtual void RequestCueTarget(btlNaviTalkCueTargetPackage_tag*a0, btlNaviTalkCueTargetParam_tag*a1);
    virtual void RequestCueSkill(long a0, btlNaviTalkCueSkillParam_tag*a1);
    virtual s64 RequestCueAction(long a0, long a1);
    virtual void OnReset();
    virtual void RequestCueResult(btl_Package*a0, long a1, short a2, long double a3);
    virtual void RequestCueMember(btl_Package*a0, btlNaviTalkCueMemberParam_tag*a1, unsigned short a2);
    virtual s64 RequestCueAilment(btlNaviTalkCueAilmentPackage_tag*a0);
    virtual void RequestCueDamage(btlNaviTalkCueDamagePackage_tag*a0, btlNaviTalkCueDamageParam_tag*a1);
    virtual void RequestCueHeal(btlNaviTalkCueHealPackage_tag*a0, btlNaviTalkCueHealParam_tag*a1);
    virtual void RequestCueBuff(btlNaviTalkCueBuffPackage_tag*a0, btlNaviTalkCueBuffParam_tag*a1);
    virtual s64 RequestCueEnd(btl_Package*a0);
    virtual void RequestCueField(fldFieldState_tag*a0, btlNaviTalkCueFieldParam_tag*a1);
    virtual s64 RequestCueFinish(btlNaviTalkCueFinishPackage_tag*a0);
};
SIZE_ASSERT(btlNaviTalkEncount, 120);
OFFSET_ASSERT(btlNaviTalkEncount, fields, 8);

struct btlNaviTalkEncount_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*RequestBattleStart)(void);
    s64(*RequestRandomCue)(void);
    s64(*RequestCueByMode)(void);
    s64(*RequestCueByFlag)(void);
    s64(*RequestUnitJoin)(void);
    s64(*RequestCueByUnit)(void);
    s64(*RequestCueSimple)(void);
    s64(*RequestCueTarget)(void);
    s64(*RequestCueSkill)(void);
    s64(*RequestCueAction)(void);
    s64(*OnReset)(void);
    s64(*RequestCueResult)(void);
    s64(*RequestCueMember)(void);
    s64(*RequestCueAilment)(void);
    s64(*RequestCueDamage)(void);
    s64(*RequestCueHeal)(void);
    s64(*RequestCueBuff)(void);
    s64(*RequestCueEnd)(void);
    s64(*RequestCueField)(void);
    s64(*RequestCueFinish)(void);
    s64(*UnitClear)(void);
    s64(*UnitRebuild)(void);
    s64(*UnitResetMarkedA)(void);
    s64(*UnitResetMarkedB)(void);
    s64(*UnitCreateLinked)(void);
    s64(*UnitCreateMarked)(void);
    s64(*UnitNoopFirst)(void);
    s64(*UnitNoopSecond)(void);
    s64(*UnitSpawnRandomA)(void);
    s64(*UnitSpawnRandomB)(void);
    s64(*UnitEnsureSlotA)(void);
    s64(*UnitEnsureSlotB)(void);
    s64(*UnitEnsureSlotC)(void);
    s64(*UnitEnsureSlotD)(void);
    s64(*UnitEnsureSlotE)(void);
    s64(*UnitEnsureSlotF)(void);
    s64(*UnitEnsureSlotG)(void);
    s64(*UnitEnsureSlotH)(void);
    s64(*UnitSpawnFlagged)(void);
    s64(*ApplyPackage)(void);
    s64(*CreateMarkedAlt)(void);
    s64(*Nop)(void);
    s64(*AddEnemyNode)(void);
    s64(*AddRandNode)(void);
    s64(*AddUniqueNode)(void);
    s64(*AddModeNode)(void);
    s64(*Idle)(void);
    s64(*Pause)(void);
    s64(*Resume)(void);
    s64(*Cancel)(void);
    s64(*Finish)(void);
    s64(*Skip)(void);
    s64(*Commit)(void);
    s64(*Clear)(void);
    s64(*AddPairNode)(void);
    s64(*AddDuoNode)(void);
    s64(*AddOnceNode)(void);
    s64(*AddTripleNode)(void);
    s64(*NewNode)(void);
    s64(*SelectFormation)(void);
    s64(*AddCoinNode)(void);
    s64(*RunActions)(void);
    s64(*AddChoiceNode)(void);
    s64(*AddPickNode)(void);
    s64(*AddStepNode)(void);
    s64(*ResetAddNode)(void);
    s64(*Hold)(void);
    s64(*Wait)(void);
    s64(*Flush)(void);
    s64(*ResetAddTripleNode)(void);
    s64(*ResetAddNodeSet)(void);
    s64(*ResetAddNodeKind)(void);
    s64(*PushSupportMsg833)(void);
    s64(*PushSupportMsg836)(void);
    s64(*PushSupportMsg839)(void);
    s64(*PushSupportMsg844)(void);
    s64(*PushSupportMsg846)(void);
    s64(*PushSupportMsg848)(void);
    s64(*PushSupportMsg)(void);
    s64(*GetRate)(void);
    s64(*CheckPartySupport908)(void);
    s64(*CheckPartySupport909)(void);
    s64(*CheckPartySupport918)(void);
    s64(*ExecuteAction)(btlActionWork_tag *, btl_action_Participate *);
    s64(*SelectParticipateSupport86)(void);
    s64(*SelectParticipateSupport87)(void);
    s64(*SelectParticipateSupport88)(void);
    s64(*SelectParticipateSupport89)(void);
    s64(*SelectParticipateSupport90)(void);
    s64(*SelectParticipateSupport91)(void);
    s64(*SelectParticipateSupport92)(void);
    s64(*CheckSupport)(btlActionWorkHeader_tag *, u64 *);
    s64(*SelectParticipateSupport94)(void);
    bool(*CheckActionUnit)(fldFieldState_tag *, u16, u16);
    s64(*PushMsg)(void);
    s64(*PushMsgRand)(void);
    s64(*TryInfoSupport)(btlSupportCheckCtx_tag *, u16);
};
SIZE_ASSERT(btlNaviTalkEncount_vtbl, 792);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, dtor, 0);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestBattleStart, 16);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestRandomCue, 24);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueByMode, 32);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueByFlag, 40);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestUnitJoin, 48);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueByUnit, 56);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueSimple, 64);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueTarget, 72);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueSkill, 80);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueAction, 88);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, OnReset, 96);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueResult, 104);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueMember, 112);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueAilment, 120);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueDamage, 128);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueHeal, 136);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueBuff, 144);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueEnd, 152);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueField, 160);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RequestCueFinish, 168);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitClear, 176);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitRebuild, 184);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitResetMarkedA, 192);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitResetMarkedB, 200);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitCreateLinked, 208);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitCreateMarked, 216);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitNoopFirst, 224);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitNoopSecond, 232);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitSpawnRandomA, 240);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitSpawnRandomB, 248);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitEnsureSlotA, 256);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitEnsureSlotB, 264);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitEnsureSlotC, 272);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitEnsureSlotD, 280);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitEnsureSlotE, 288);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitEnsureSlotF, 296);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitEnsureSlotG, 304);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitEnsureSlotH, 312);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, UnitSpawnFlagged, 320);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, ApplyPackage, 328);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, CreateMarkedAlt, 336);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Nop, 344);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddEnemyNode, 352);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddRandNode, 360);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddUniqueNode, 368);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddModeNode, 376);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Idle, 384);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Pause, 392);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Resume, 400);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Cancel, 408);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Finish, 416);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Skip, 424);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Commit, 432);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Clear, 440);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddPairNode, 448);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddDuoNode, 456);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddOnceNode, 464);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddTripleNode, 472);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, NewNode, 480);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectFormation, 488);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddCoinNode, 496);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, RunActions, 504);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddChoiceNode, 512);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddPickNode, 520);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, AddStepNode, 528);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, ResetAddNode, 536);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Hold, 544);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Wait, 552);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, Flush, 560);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, ResetAddTripleNode, 568);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, ResetAddNodeSet, 576);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, ResetAddNodeKind, 584);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushSupportMsg833, 592);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushSupportMsg836, 600);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushSupportMsg839, 608);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushSupportMsg844, 616);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushSupportMsg846, 624);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushSupportMsg848, 632);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushSupportMsg, 640);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, GetRate, 648);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, CheckPartySupport908, 656);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, CheckPartySupport909, 664);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, CheckPartySupport918, 672);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, ExecuteAction, 680);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectParticipateSupport86, 688);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectParticipateSupport87, 696);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectParticipateSupport88, 704);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectParticipateSupport89, 712);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectParticipateSupport90, 720);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectParticipateSupport91, 728);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectParticipateSupport92, 736);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, CheckSupport, 744);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, SelectParticipateSupport94, 752);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, CheckActionUnit, 760);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushMsg, 768);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, PushMsgRand, 776);
OFFSET_ASSERT(btlNaviTalkEncount_vtbl, TryInfoSupport, 784);

struct btlNaviTalkQueueBlock_tag
{
    u8 unk0[8];
    s64 pAllocator;
    s64 pNode;
    u8 unk18[24];
    s64 pTail;
};
SIZE_ASSERT(btlNaviTalkQueueBlock_tag, 56);
OFFSET_ASSERT(btlNaviTalkQueueBlock_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkQueueBlock_tag, pAllocator, 8);
OFFSET_ASSERT(btlNaviTalkQueueBlock_tag, pNode, 16);
OFFSET_ASSERT(btlNaviTalkQueueBlock_tag, unk18, 24);
OFFSET_ASSERT(btlNaviTalkQueueBlock_tag, pTail, 48);

struct btlNaviTalkRandomCuePackage_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlNaviTalkRandomCuePackage_tag, 632);
OFFSET_ASSERT(btlNaviTalkRandomCuePackage_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkRandomCuePackage_tag, unk26c, 624);

struct btlNaviTalkStateBlock_tag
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
SIZE_ASSERT(btlNaviTalkStateBlock_tag, 56);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk8, 8);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk10, 16);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk18, 24);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk1c, 28);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk20, 32);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk24, 36);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk26, 38);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk28, 40);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk30, 48);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk32, 50);
OFFSET_ASSERT(btlNaviTalkStateBlock_tag, unk34, 52);

struct btlNaviTalkUnitJoinParam_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlNaviTalkUnitJoinParam_tag, 16);
OFFSET_ASSERT(btlNaviTalkUnitJoinParam_tag, unk0, 0);
OFFSET_ASSERT(btlNaviTalkUnitJoinParam_tag, pUnit, 8);
