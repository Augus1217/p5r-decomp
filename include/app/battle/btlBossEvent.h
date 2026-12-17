#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct BossEvent_fields
{
    u8 m_unk8[45];
    u8 m_bEventPending;
    u8 m_bEventDone;
    u8 m_unk37[1];
};
}
SIZE_ASSERT(btl_BossEvent_fields, 48);
OFFSET_ASSERT(btl_BossEvent_fields, m_unk8, 0);
OFFSET_ASSERT(btl_BossEvent_fields, m_bEventPending, 45);
OFFSET_ASSERT(btl_BossEvent_fields, m_bEventDone, 46);
OFFSET_ASSERT(btl_BossEvent_fields, m_unk37, 47);

namespace btl { 
struct BossEvent
{
    btl_BossEvent_fields fields;
    virtual ~BossEvent();
    virtual void Initialize(btlBossStartParam_tag*a0);
    virtual s64 SortOrder(long a0, btlBossUnitList_tag*a1);
    virtual void CreateFormationFilename(char*a0, btl_Package*a1);
    virtual void AnalyzeOpenAttribute(btlBossUnitUpdateParam_tag*a0);
    virtual s64 SetupActions(btl_Package*a0, btlBossSetupActionsParam_tag*a1);
    virtual s64 CheckUnitProc(btl_Package*a0, btlBossEventProcParam_tag*a1);
    virtual void CheckDead(btl_Package*pPackage, btlBossDeadParam_tag*pParam);
    virtual void CheckUnitEvent(btl_Package*a0, btlBossActionData_tag*a1);
    virtual s64 IsTrue();
    virtual s64 IsFalse();
    virtual void CreateEventCutscene(btlBossCutsceneParam_tag*pParam);
};
}
SIZE_ASSERT(btl_BossEvent, 56);
OFFSET_ASSERT(btl_BossEvent, fields, 8);

namespace btl { 
struct BossEvent_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*Initialize)(btlBossStartParam_tag *);
    s64(*SortOrder)(s64, btlBossUnitList_tag *);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(btlBossFinishParam_tag *, btl_Package *);
    void(*AnalyzeOpenAttribute)(btlBossUnitUpdateParam_tag *);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*SetupActions)(btlBossBIdState_tag *, btlBossSetupActionsParam_tag *);
    s64(*CheckUnitProc)(btl_Package *, btlBossEventProcParam_tag *);
    s64(*Update)(void);
    s64(*NopFinish)(void);
    s64(*NopPause)(void);
    void(*CheckDead)(btlBossDeadCheckParam_tag *, u64 *);
    void(*CheckUnitEvent)(btl_Package *, btlBossActionData_tag *);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    s64(*NopSetup)(void);
    s64(*Finalize)(void);
    s64(*ApplyStage)(void);
    s64(*ActionStandby)(void);
    s64(*ActionAIStart)(void);
    s64(*ActionAIEnd)(void);
    s64(*BossProsecutorCalcEfficacy)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionEndTurn)(void);
    s64(*ActionEndInterrupt)(void);
    s64(*ActionDispatch)(void);
    s64(*ActionPrepare)(void);
    s64(*ActionReinforcement)(void);
    s64(*IsExtensionCheckHoldUp)(void);
    s64(*IsOccurrenceHoldUp)(void);
    s64(*IsMiss)(void);
    s64(*IsRecoveryDown)(void);
    s64(*IsPersonaPreparationAppearance)(void);
    s64(*SkillLookTarget)(void);
    s64(*SkillLookEmploy)(void);
    s64(*CreateSkillBEDEffectAndSEFilename)(void);
    s64(*IsLookingTargetOnCommandview)(void);
    s64(*NopClear)(void);
    s64(*IsTrue)(void);
    s64(*IsFalse)(void);
    s64(*ChangeSkillExtensionAnimation)(void);
    s64(*IsShowChantEffect)(void);
    f64(*GetSkillShotTiming)(void);
    s64(*IsLoadExtension)(void);
    s64(*NopTick)(void);
    s64(*OnEnterNoop)(void);
    s64(*GetFlagOff)(void);
    s64(*GetCountZero)(void);
    s64(*GetStateNone)(void);
    s64(*GetKindNone)(void);
    s64(*GetIndexNone)(void);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*OnExitNoop)(void);
    s64(*IsAvailable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationNone)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*OnDrawNoop)(void);
    s64(*GetModeNone)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*GetSlotNone)(void);
    s64(*GetUnitNone)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*ReturnArg)(s64, s64, s64);
    s64(*ReturnZero)(void);
    s64(*ReturnZeroB)(void);
    s64(*ReturnZeroC)(void);
    s64(*ReturnZeroD)(void);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*ReturnOne)(void);
    s64(*ReturnZeroJ)(void);
    s64(*ReturnZeroK)(void);
    s64(*ReturnOneB)(void);
    s64(*ReturnZeroL)(void);
    s64(*ReturnOneC)(void);
    bool(*IsUnitEnemyFlagClear)(s64, btlBossActionData_tag *);
    s64(*ReturnZeroM)(void);
    s64(*ReturnOneD)(void);
    bool(*IsFlagUnset)(btlActor_tag *);
    void *EmptyStrInitA;
    void *EmptyStrInitB;
    void *EmptyStrInitC;
    void *EmptyStrInitD;
    void *EmptyStrInitE;
    void *EmptyStrInitF;
    s64(*BossProsecutorIsEnemyEncounter)(btlBossProsecutorEncountTable_tag *, btlBossProsecutorUpdateWork_tag *);
    void(*CreateEventCutscene)(btlBossCutsceneParam_tag *);
    s64(*HoldUpResult)(void);
    s64(*Crossfade)(void);
    s64(*CalculateCamera)(void);
    s64(*GetCameraCollision)(void);
    s64(*ConvertCameraInvisibleFlags)(void);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*IsFormationFree)(s64, s32, s32);
    s64(*GetFormationData)(void);
    s64(*GetCollisionType)(void);
    s64(*AffectSkillEfficacy)(s64, s64, s64);
    f64(*IsVictory)(void);
    s64(*IsResult)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*StubFalseA)(void);
    s64(*StubTrueA)(void);
    s64(*StubTrueB)(void);
    s64(*Arg0SetValue)(s32);
    s64(*Arg0GetValue)(void);
    s64(*StubFalseB)(void);
    s64(*StubFalseC)(void);
    s64(*StubVoidA)(void);
    s64(*StubFalseD)(void);
    s64(*StubVoidB)(void);
    s64(*StubFalseE)(void);
    s64(*TruncToU16)(s64);
    s64(*Summon)(void);
};
}
SIZE_ASSERT(btl_BossEvent_vtbl, 1064);
OFFSET_ASSERT(btl_BossEvent_vtbl, dtor, 0);
OFFSET_ASSERT(btl_BossEvent_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_BossEvent_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btl_BossEvent_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopEnter, 32);
OFFSET_ASSERT(btl_BossEvent_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_BossEvent_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_BossEvent_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_BossEvent_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_BossEvent_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_BossEvent_vtbl, AnalyzeOpenAttribute, 80);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_BossEvent_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopReset, 120);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_BossEvent_vtbl, SetupActions, 136);
OFFSET_ASSERT(btl_BossEvent_vtbl, CheckUnitProc, 144);
OFFSET_ASSERT(btl_BossEvent_vtbl, Update, 152);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopPause, 168);
OFFSET_ASSERT(btl_BossEvent_vtbl, CheckDead, 176);
OFFSET_ASSERT(btl_BossEvent_vtbl, CheckUnitEvent, 184);
OFFSET_ASSERT(btl_BossEvent_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopStop, 200);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopSetup, 208);
OFFSET_ASSERT(btl_BossEvent_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_BossEvent_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_BossEvent_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btl_BossEvent_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_BossEvent_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_BossEvent_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_BossEvent_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btl_BossEvent_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btl_BossEvent_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_BossEvent_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btl_BossEvent_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_BossEvent_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_BossEvent_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_BossEvent_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_BossEvent_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopClear, 384);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsTrue, 392);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsFalse, 400);
OFFSET_ASSERT(btl_BossEvent_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_BossEvent_vtbl, NopTick, 440);
OFFSET_ASSERT(btl_BossEvent_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetStateNone, 472);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btl_BossEvent_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_BossEvent_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_BossEvent_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btl_BossEvent_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_BossEvent_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_BossEvent_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_BossEvent_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_BossEvent_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_BossEvent_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_BossEvent_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_BossEvent_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_BossEvent_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_BossEvent_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_BossEvent_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_BossEvent_vtbl, CreateEventCutscene, 840);
OFFSET_ASSERT(btl_BossEvent_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btl_BossEvent_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_BossEvent_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btl_BossEvent_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_BossEvent_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btl_BossEvent_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btl_BossEvent_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_BossEvent_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_BossEvent_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_BossEvent_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_BossEvent_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_BossEvent_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_BossEvent_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_BossEvent_vtbl, Summon, 1056);

struct btlBossActionTarget_tag
{
    s64 pOwner;
    virtual ~btlBossActionTarget_tag();
};
SIZE_ASSERT(btlBossActionTarget_tag, 16);
OFFSET_ASSERT(btlBossActionTarget_tag, pOwner, 8);

struct btlBossActionTarget_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossActionTarget_tag *, long double);
};
SIZE_ASSERT(btlBossActionTarget_tag_vtbl, 16);
OFFSET_ASSERT(btlBossActionTarget_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossActionTarget_tag_vtbl, vf1, 8);

struct btlBossCutsceneLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossCutsceneLink_tag, 16);
OFFSET_ASSERT(btlBossCutsceneLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneLink_tag, unk8, 8);

struct btlBossCutsceneNode_tag
{
    u8 unk0[32];
    btlBossCutsceneLink_tag *pLink;
};
SIZE_ASSERT(btlBossCutsceneNode_tag, 40);
OFFSET_ASSERT(btlBossCutsceneNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneNode_tag, pLink, 32);

struct btlBossCutsceneParam_tag
{
    u8 unk0[304];
    btlBossCutsceneNode_tag *pActionList;
};
SIZE_ASSERT(btlBossCutsceneParam_tag, 312);
OFFSET_ASSERT(btlBossCutsceneParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneParam_tag, pActionList, 304);

struct btlBossDeadCheckNodeItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossDeadCheckNodeItem_tag, 16);
OFFSET_ASSERT(btlBossDeadCheckNodeItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossDeadCheckNodeItem_tag, unk8, 8);

struct btlBossDeadCheckNode_tag
{
    u8 action[32];
    btlBossDeadCheckNodeItem_tag *pListLink;
};
SIZE_ASSERT(btlBossDeadCheckNode_tag, 40);
OFFSET_ASSERT(btlBossDeadCheckNode_tag, action, 0);
OFFSET_ASSERT(btlBossDeadCheckNode_tag, pListLink, 32);

struct btlBossDeadCheckParam_tag
{
    u8 unk0[304];
    btlBossDeadCheckNode_tag *pActionList;
};
SIZE_ASSERT(btlBossDeadCheckParam_tag, 312);
OFFSET_ASSERT(btlBossDeadCheckParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossDeadCheckParam_tag, pActionList, 304);

struct btlBossDeadParam_tag
{
    u8 unk0[8];
    s64 flags;
    u8 listBase[24];
    s64 pPrev;
    s64 pNode;
};
SIZE_ASSERT(btlBossDeadParam_tag, 56);
OFFSET_ASSERT(btlBossDeadParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossDeadParam_tag, flags, 8);
OFFSET_ASSERT(btlBossDeadParam_tag, listBase, 16);
OFFSET_ASSERT(btlBossDeadParam_tag, pPrev, 40);
OFFSET_ASSERT(btlBossDeadParam_tag, pNode, 48);

struct btlBossEventProcLink_tag
{
    u8 pNext[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossEventProcLink_tag, 16);
OFFSET_ASSERT(btlBossEventProcLink_tag, pNext, 0);
OFFSET_ASSERT(btlBossEventProcLink_tag, pLink, 8);

struct btlBossEventProcParam_tag
{
    u8 unk0[8];
    s64 flags;
    s32 unitId;
    u8 listBase[20];
    btlBossEventProcLink_tag *pPrev;
    btlBossEventProcTarget_tag *pProcTarget;
};
SIZE_ASSERT(btlBossEventProcParam_tag, 56);
OFFSET_ASSERT(btlBossEventProcParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossEventProcParam_tag, flags, 8);
OFFSET_ASSERT(btlBossEventProcParam_tag, unitId, 16);
OFFSET_ASSERT(btlBossEventProcParam_tag, listBase, 20);
OFFSET_ASSERT(btlBossEventProcParam_tag, pPrev, 40);
OFFSET_ASSERT(btlBossEventProcParam_tag, pProcTarget, 48);

struct btlBossEventProcTarget_tag
{
    s64 pOwner;
    virtual ~btlBossEventProcTarget_tag();
};
SIZE_ASSERT(btlBossEventProcTarget_tag, 16);
OFFSET_ASSERT(btlBossEventProcTarget_tag, pOwner, 8);

struct btlBossEventProcTarget_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossEventProcTarget_tag *, long double);
};
SIZE_ASSERT(btlBossEventProcTarget_tag_vtbl, 16);
OFFSET_ASSERT(btlBossEventProcTarget_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossEventProcTarget_tag_vtbl, vf1, 8);

struct btlBossFinishParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlBossFinishParam_tag, 632);
OFFSET_ASSERT(btlBossFinishParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossFinishParam_tag, flags, 624);

struct btlBossSetupActionsParam_tag
{
    u8 unk0[8];
    s64 flags;
    u8 listBase[24];
    s64 pPrev;
    btlBossActionTarget_tag *pActionTarget;
    u8 listBase2[24];
    s64 pPrev2;
    s64 pNode2;
};
SIZE_ASSERT(btlBossSetupActionsParam_tag, 96);
OFFSET_ASSERT(btlBossSetupActionsParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossSetupActionsParam_tag, flags, 8);
OFFSET_ASSERT(btlBossSetupActionsParam_tag, listBase, 16);
OFFSET_ASSERT(btlBossSetupActionsParam_tag, pPrev, 40);
OFFSET_ASSERT(btlBossSetupActionsParam_tag, pActionTarget, 48);
OFFSET_ASSERT(btlBossSetupActionsParam_tag, listBase2, 56);
OFFSET_ASSERT(btlBossSetupActionsParam_tag, pPrev2, 80);
OFFSET_ASSERT(btlBossSetupActionsParam_tag, pNode2, 88);

struct btlBossStartParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlBossStartParam_tag, 632);
OFFSET_ASSERT(btlBossStartParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossStartParam_tag, flags, 624);

struct btlBossUnitUpdateParamExtraItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossUnitUpdateParamExtraItem_tag, 16);
OFFSET_ASSERT(btlBossUnitUpdateParamExtraItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitUpdateParamExtraItem_tag, unk8, 8);

struct btlBossUnitUpdateParamExtra_tag
{
    u8 unk0[32];
    btlBossUnitUpdateParamExtraItem_tag *unk20;
};
SIZE_ASSERT(btlBossUnitUpdateParamExtra_tag, 40);
OFFSET_ASSERT(btlBossUnitUpdateParamExtra_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitUpdateParamExtra_tag, unk20, 32);

struct btlBossUnitUpdateParam_tag
{
    u8 unk0[304];
    btlBossUnitUpdateParamExtra_tag *pActionList;
};
SIZE_ASSERT(btlBossUnitUpdateParam_tag, 312);
OFFSET_ASSERT(btlBossUnitUpdateParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitUpdateParam_tag, pActionList, 304);
