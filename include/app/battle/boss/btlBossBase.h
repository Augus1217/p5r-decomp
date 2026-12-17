#pragma once

#include "types.h"
#include "forward.h"

struct btlBossBase_fields
{
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s32 m_unk30;
    u8 m_DamageRate[4];
    s32 m_DamageValue;
    u8 m_bDamagePanelEnabled;
    u8 m_unk3d[3];
};
SIZE_ASSERT(btlBossBase_fields, 56);
OFFSET_ASSERT(btlBossBase_fields, m_unk8, 0);
OFFSET_ASSERT(btlBossBase_fields, m_unk10, 8);
OFFSET_ASSERT(btlBossBase_fields, m_unk18, 16);
OFFSET_ASSERT(btlBossBase_fields, m_unk20, 24);
OFFSET_ASSERT(btlBossBase_fields, m_unk28, 32);
OFFSET_ASSERT(btlBossBase_fields, m_unk30, 40);
OFFSET_ASSERT(btlBossBase_fields, m_DamageRate, 44);
OFFSET_ASSERT(btlBossBase_fields, m_DamageValue, 48);
OFFSET_ASSERT(btlBossBase_fields, m_bDamagePanelEnabled, 52);
OFFSET_ASSERT(btlBossBase_fields, m_unk3d, 53);

struct btlBossBase
{
    btlBossBase_fields fields;
    virtual ~btlBossBase();
    virtual void Initialize(btlBossInitializeArg_tag*a0);
    virtual s64 SortOrder(btlBossEncountSet_tag*a0, btlBossUnitList_tag*a1);
    virtual void OnReset();
    virtual s64 ExecuteActionScript(btl_Package*a0, btl_action_Participate*a1);
    virtual void ApplyDamage(btlBossLast1DeadAction_tag*a0, long a1, btl_action_Participate*a2);
    virtual u32 *ExecuteActionList(btl_Package*a0, btl_action_Participate*a1);
    virtual void OnFinalize();
    virtual s64 IsTargetValid(long a0, btlAISelectAnchor_tag*a1);
    virtual s64 CheckTargetValid();
    virtual void OnEnd();
    virtual f64 GetRate();
    virtual s64 GetFlag();
    virtual s64 GetMode();
    virtual s64 GetTargetFlagBits(long a0, btlBossTargetFlagArg_tag*a1, unsigned int a2);
    virtual u64 *CreateDamagePanel(btlBossDamagePanelArg_tag*a0);
    virtual s64 IsEnemyUnit(btlBossEnemyFilterArg_tag*a0);
    virtual s64 GetUnitStatusCode(long a0, btlBossTargetStateArg_tag*a1);
};
SIZE_ASSERT(btlBossBase, 64);
OFFSET_ASSERT(btlBossBase, fields, 8);

struct btlBossBase_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*Initialize)(btlBossUnitFlagInit_tag *);
    s64(*SortOrder)(s64, btlBossUnitList_tag *);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    s64(*OnReset)(void);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*ExecuteActionScript)(btl_Package *, btl_action_Participate *);
    s64(*IsReady)(btlBossReadyState_tag *);
    s64(*Update)(void);
    void(*ApplyDamage)(s64, s64, btl_action_Participate *);
    s64(*NopPause)(void);
    u32 *(*ExecuteActionList)(btl_Package *, btl_action_Participate *);
    s64(*NopStart)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    s64(*OnFinalize)(void);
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
    s64(*IsTargetValid)(s64, btlAISelectAnchor_tag *);
    s64(*CheckTargetValid)(void);
    s64(*OnEnd)(void);
    s64(*IsShowChantEffect)(void);
    f64(*GetRate)(void);
    s64(*IsLoadExtension)(void);
    s64(*NopTick)(void);
    s64(*OnEnterNoop)(void);
    s64(*GetFlagOff)(void);
    s64(*GetFlag)(void);
    s64(*GetMode)(void);
    s64(*GetKindNone)(void);
    s64(*GetIndexNone)(void);
    s64(*GetTargetFlagBits)(s64, btlBossTargetFlagRequest_tag *, u32);
    s64(*OnExitNoop)(void);
    s64(*IsAvailable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationNone)(void);
    s64(*GetInvalidCollisionType)(void);
    u64 *(*CreateDamagePanel)(btlBossDamagePanelContext_tag *);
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
    s64(*IsEnemyUnit)(btlBossEnemyFilterRequest_tag *);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*GetUnitStatusCode)(s64, btlBossUnitStatusRequest_tag *);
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
    void(*BossProsecutorCreateEncounterCutscene)(btlBossProsecutorCutsceneSource_tag *);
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
SIZE_ASSERT(btlBossBase_vtbl, 1064);
OFFSET_ASSERT(btlBossBase_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossBase_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossBase_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossBase_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossBase_vtbl, NopEnter, 32);
OFFSET_ASSERT(btlBossBase_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossBase_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossBase_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossBase_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossBase_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossBase_vtbl, OnReset, 80);
OFFSET_ASSERT(btlBossBase_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossBase_vtbl, NopDraw, 96);
OFFSET_ASSERT(btlBossBase_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btlBossBase_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossBase_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossBase_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossBase_vtbl, ExecuteActionScript, 136);
OFFSET_ASSERT(btlBossBase_vtbl, IsReady, 144);
OFFSET_ASSERT(btlBossBase_vtbl, Update, 152);
OFFSET_ASSERT(btlBossBase_vtbl, ApplyDamage, 160);
OFFSET_ASSERT(btlBossBase_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossBase_vtbl, ExecuteActionList, 176);
OFFSET_ASSERT(btlBossBase_vtbl, NopStart, 184);
OFFSET_ASSERT(btlBossBase_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btlBossBase_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossBase_vtbl, OnFinalize, 208);
OFFSET_ASSERT(btlBossBase_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossBase_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossBase_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossBase_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossBase_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossBase_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossBase_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossBase_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossBase_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossBase_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossBase_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossBase_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btlBossBase_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossBase_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossBase_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossBase_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossBase_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossBase_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossBase_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossBase_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossBase_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossBase_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossBase_vtbl, IsTargetValid, 392);
OFFSET_ASSERT(btlBossBase_vtbl, CheckTargetValid, 400);
OFFSET_ASSERT(btlBossBase_vtbl, OnEnd, 408);
OFFSET_ASSERT(btlBossBase_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossBase_vtbl, GetRate, 424);
OFFSET_ASSERT(btlBossBase_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossBase_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossBase_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossBase_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossBase_vtbl, GetFlag, 464);
OFFSET_ASSERT(btlBossBase_vtbl, GetMode, 472);
OFFSET_ASSERT(btlBossBase_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossBase_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossBase_vtbl, GetTargetFlagBits, 496);
OFFSET_ASSERT(btlBossBase_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossBase_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossBase_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btlBossBase_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossBase_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossBase_vtbl, CreateDamagePanel, 544);
OFFSET_ASSERT(btlBossBase_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btlBossBase_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossBase_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btlBossBase_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossBase_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossBase_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossBase_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossBase_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossBase_vtbl, IsEnemyUnit, 648);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossBase_vtbl, GetUnitStatusCode, 680);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossBase_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossBase_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossBase_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossBase_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossBase_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossBase_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossBase_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossBase_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossBase_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossBase_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossBase_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossBase_vtbl, BossProsecutorCreateEncounterCutscene, 840);
OFFSET_ASSERT(btlBossBase_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossBase_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossBase_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossBase_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossBase_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossBase_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossBase_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossBase_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossBase_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossBase_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossBase_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossBase_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossBase_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossBase_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossBase_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossBase_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossBase_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossBase_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossBase_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossBase_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossBase_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossBase_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossBase_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossBase_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossBase_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossBase_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossBase_vtbl, Summon, 1056);

struct btlBossDamagePanelContext_tag
{
    u8 unk0[272];
    btlBossDamagePanelUnit_tag *pUnit;
    u8 unk118[536];
    btlBossDamagePanelTarget_tag *pTargetList;
    s64 pGui;
};
SIZE_ASSERT(btlBossDamagePanelContext_tag, 832);
OFFSET_ASSERT(btlBossDamagePanelContext_tag, unk0, 0);
OFFSET_ASSERT(btlBossDamagePanelContext_tag, pUnit, 272);
OFFSET_ASSERT(btlBossDamagePanelContext_tag, unk118, 280);
OFFSET_ASSERT(btlBossDamagePanelContext_tag, pTargetList, 816);
OFFSET_ASSERT(btlBossDamagePanelContext_tag, pGui, 824);

struct btlBossDamagePanelNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossDamagePanelNode_tag, 16);
OFFSET_ASSERT(btlBossDamagePanelNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossDamagePanelNode_tag, pPrev, 8);

struct btlBossDamagePanelTarget_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossDamagePanelTarget_tag, 16);
OFFSET_ASSERT(btlBossDamagePanelTarget_tag, pNext, 0);
OFFSET_ASSERT(btlBossDamagePanelTarget_tag, pPrev, 8);

struct btlBossDamagePanelUnit_tag
{
    u8 unk0[32];
    btlBossDamagePanelNode_tag *pNext;
};
SIZE_ASSERT(btlBossDamagePanelUnit_tag, 40);
OFFSET_ASSERT(btlBossDamagePanelUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossDamagePanelUnit_tag, pNext, 32);

struct btlBossEnemyFilterNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossEnemyFilterNode_tag, 16);
OFFSET_ASSERT(btlBossEnemyFilterNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossEnemyFilterNode_tag, pPrev, 8);

struct btlBossEnemyFilterRequest_tag
{
    u8 unk0[24];
    btlBossEnemyFilterUnit_tag *pUnit;
};
SIZE_ASSERT(btlBossEnemyFilterRequest_tag, 32);
OFFSET_ASSERT(btlBossEnemyFilterRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyFilterRequest_tag, pUnit, 24);

struct btlBossEnemyFilterUnit_tag
{
    u8 unk0[40];
    btlBossEnemyFilterNode_tag *pNext;
};
SIZE_ASSERT(btlBossEnemyFilterUnit_tag, 48);
OFFSET_ASSERT(btlBossEnemyFilterUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyFilterUnit_tag, pNext, 40);

struct btlBossInitStateArg_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlBossInitStateArg_tag, 632);
OFFSET_ASSERT(btlBossInitStateArg_tag, unk0, 0);
OFFSET_ASSERT(btlBossInitStateArg_tag, unk26c, 624);

struct btlBossLast1DeadAction_tag
{
    u8 unk0[24];
    s64 pDeadUnit;
};
SIZE_ASSERT(btlBossLast1DeadAction_tag, 32);
OFFSET_ASSERT(btlBossLast1DeadAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1DeadAction_tag, pDeadUnit, 24);

struct btlBossTargetFlagNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTargetFlagNode_tag, 16);
OFFSET_ASSERT(btlBossTargetFlagNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossTargetFlagNode_tag, pPrev, 8);

struct btlBossTargetFlagRequest_tag
{
    u8 unk0[24];
    btlBossTargetFlagUnit_tag *pUnit;
};
SIZE_ASSERT(btlBossTargetFlagRequest_tag, 32);
OFFSET_ASSERT(btlBossTargetFlagRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetFlagRequest_tag, pUnit, 24);

struct btlBossTargetFlagUnit_tag
{
    u8 unk0[40];
    btlBossTargetFlagNode_tag *pNext;
};
SIZE_ASSERT(btlBossTargetFlagUnit_tag, 48);
OFFSET_ASSERT(btlBossTargetFlagUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetFlagUnit_tag, pNext, 40);

struct btlBossTargetStateNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTargetStateNode_tag, 16);
OFFSET_ASSERT(btlBossTargetStateNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossTargetStateNode_tag, pPrev, 8);

struct btlBossTargetStateUnitHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTargetStateUnitHead_tag, 16);
OFFSET_ASSERT(btlBossTargetStateUnitHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnitHead_tag, unk8, 8);

struct btlBossTargetStateUnitTail_tag
{
    u8 unk0[48];
    s32 unk30;
};
SIZE_ASSERT(btlBossTargetStateUnitTail_tag, 52);
OFFSET_ASSERT(btlBossTargetStateUnitTail_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnitTail_tag, unk30, 48);

struct btlBossTargetStateUnit_tag
{
    u8 unk0[40];
    btlBossTargetStateNode_tag *pNext;
    u8 pUnit[32];
    btlBossTargetStateUnitHead_tag *pTargetList;
    btlBossTargetStateUnitTail_tag *pAction;
};
SIZE_ASSERT(btlBossTargetStateUnit_tag, 96);
OFFSET_ASSERT(btlBossTargetStateUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnit_tag, pNext, 40);
OFFSET_ASSERT(btlBossTargetStateUnit_tag, pUnit, 48);
OFFSET_ASSERT(btlBossTargetStateUnit_tag, pTargetList, 80);
OFFSET_ASSERT(btlBossTargetStateUnit_tag, pAction, 88);

struct btlBossUnitStatusRequest_tag
{
    u8 unk0[24];
    btlBossTargetStateUnit_tag *pUnit;
};
SIZE_ASSERT(btlBossUnitStatusRequest_tag, 32);
OFFSET_ASSERT(btlBossUnitStatusRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitStatusRequest_tag, pUnit, 24);
