#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct BossSae_fields
{
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    u8 m_unk30[16];
};
}
SIZE_ASSERT(btl_BossSae_fields, 56);
OFFSET_ASSERT(btl_BossSae_fields, m_unk8, 0);
OFFSET_ASSERT(btl_BossSae_fields, m_unk10, 8);
OFFSET_ASSERT(btl_BossSae_fields, m_unk18, 16);
OFFSET_ASSERT(btl_BossSae_fields, m_unk20, 24);
OFFSET_ASSERT(btl_BossSae_fields, m_unk28, 32);
OFFSET_ASSERT(btl_BossSae_fields, m_unk30, 40);

namespace btl { 
struct BossSae
{
    btl_BossSae_fields fields;
    virtual ~BossSae();
    virtual void Initialize(btlBossSaeInitializeParam_tag*a0);
    virtual s64 SortOrder(btlBossSortArg*a0, btlBossUnitList_tag*a1);
    virtual void CreateFormationFilename(btlBossSaeInitializeParam_tag*a0, btl_Package*a1);
    virtual void OnEnemyTurnStart(btlBossSaeTurnParam_tag*a0);
    virtual s64 OnParticipate(long a0, btl_action_Participate*a1);
    virtual s64 OnDamageCalc(btlBossSaeDamageArg_tag*a0, btlBossSaeDamageArg2_tag*a1, btl_action_Participate*a2);
    virtual s64 ExecEventScript(btl_Package*a0, btlBossSaeEventArg_tag*a1);
    virtual void OnIdle();
    virtual s64 IsReady();
    virtual s64 UpdateUnitStatus(btlBossSaeUnitListParam_tag*a0);
    virtual s64 IsTurnEnd(btlBossSaeTurnParam_tag*a0, btl_action_Participate*a1);
    virtual datUnit_tag **SelectAction(long a0, btlBossActionContext_tag*a1);
    virtual s64 IsBlocked();
    virtual s64 IsHidden();
    virtual s64 IsPaused();
    virtual s64 IsFinished();
    virtual s64 GetStatus();
    virtual bool IsFlag823(btlBossUnitFlagArg_tag*a0);
    virtual s64 IsAlive();
    virtual void CreateEventCutscene(btlBossSaeCutsceneParam_tag*param);
};
}
SIZE_ASSERT(btl_BossSae, 64);
OFFSET_ASSERT(btl_BossSae, fields, 8);

namespace btl { 
struct BossSae_vtbl
{
    u64 *(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*Initialize)(btlBossSaeInitializeParam_tag *);
    s64(*SortOrder)(s64, btlBossUnitList_tag *);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormation)(btlBossSaeInitializeParam_tag *, btl_Package *);
    void(*OnEnemyTurnStart)(btlBossSaeTurnParam_tag *);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*OnParticipate)(s64, btl_action_Participate *);
    s64(*Boss_IsReady)(btlBossReadyState_tag *);
    s64(*Update)(void);
    s64(*OnDamageCalc)(btlBossSaeDamageInfo_tag *, btlBossSaeDamageTargetCtx_tag *, btl_action_Participate *);
    s64(*NopPause)(void);
    s64(*ExecEventScript)(btl_Package *, btlBossSaeEventScriptCtx_tag *);
    s64(*OnIdle)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    s64(*NopSetup)(void);
    s64(*Finalize)(void);
    s64(*IsReady)(void);
    s64(*ActionStandby)(void);
    s64(*ActionAIStart)(void);
    s64(*UpdateUnitStatus)(btlBossSaeUnitListParam_tag *);
    s64(*BossProsecutorCalcEfficacy)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionEndTurn)(void);
    s64(*IsTurnEnd)(btlActionWorkHeader_tag *, btl_action_Participate *);
    datUnit_tag **(*SelectAction)(s64, btlBossActionContext_tag *);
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
    s64(*IsBlocked)(void);
    s64(*IsHidden)(void);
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
    s64(*IsPaused)(void);
    s64(*GetSlotNone)(void);
    s64(*GetUnitNone)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*ReturnArg)(s64, s64, s64);
    s64(*ReturnZero)(void);
    s64(*ReturnZeroB)(void);
    s64(*ReturnZeroC)(void);
    s64(*IsFinished)(void);
    s64(*GetStatus)(void);
    bool(*IsFlag823)(btlBossUnitFlagContext_tag *);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*ReturnOne)(void);
    s64(*ReturnZeroJ)(void);
    s64(*IsAlive)(void);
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
    void(*CreateEventCutscene)(btlBossSaeCutsceneParam_tag *);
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
SIZE_ASSERT(btl_BossSae_vtbl, 1064);
OFFSET_ASSERT(btl_BossSae_vtbl, dtor, 0);
OFFSET_ASSERT(btl_BossSae_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_BossSae_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btl_BossSae_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btl_BossSae_vtbl, NopEnter, 32);
OFFSET_ASSERT(btl_BossSae_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_BossSae_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_BossSae_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_BossSae_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_BossSae_vtbl, CreateFormation, 72);
OFFSET_ASSERT(btl_BossSae_vtbl, OnEnemyTurnStart, 80);
OFFSET_ASSERT(btl_BossSae_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_BossSae_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_BossSae_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_BossSae_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btl_BossSae_vtbl, NopReset, 120);
OFFSET_ASSERT(btl_BossSae_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_BossSae_vtbl, OnParticipate, 136);
OFFSET_ASSERT(btl_BossSae_vtbl, Boss_IsReady, 144);
OFFSET_ASSERT(btl_BossSae_vtbl, Update, 152);
OFFSET_ASSERT(btl_BossSae_vtbl, OnDamageCalc, 160);
OFFSET_ASSERT(btl_BossSae_vtbl, NopPause, 168);
OFFSET_ASSERT(btl_BossSae_vtbl, ExecEventScript, 176);
OFFSET_ASSERT(btl_BossSae_vtbl, OnIdle, 184);
OFFSET_ASSERT(btl_BossSae_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_BossSae_vtbl, NopStop, 200);
OFFSET_ASSERT(btl_BossSae_vtbl, NopSetup, 208);
OFFSET_ASSERT(btl_BossSae_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_BossSae_vtbl, IsReady, 224);
OFFSET_ASSERT(btl_BossSae_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btl_BossSae_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_BossSae_vtbl, UpdateUnitStatus, 248);
OFFSET_ASSERT(btl_BossSae_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_BossSae_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btl_BossSae_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btl_BossSae_vtbl, IsTurnEnd, 280);
OFFSET_ASSERT(btl_BossSae_vtbl, SelectAction, 288);
OFFSET_ASSERT(btl_BossSae_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_BossSae_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_BossSae_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_BossSae_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_BossSae_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_BossSae_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_BossSae_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_BossSae_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_BossSae_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_BossSae_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_BossSae_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_BossSae_vtbl, NopClear, 384);
OFFSET_ASSERT(btl_BossSae_vtbl, IsBlocked, 392);
OFFSET_ASSERT(btl_BossSae_vtbl, IsHidden, 400);
OFFSET_ASSERT(btl_BossSae_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_BossSae_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_BossSae_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_BossSae_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_BossSae_vtbl, NopTick, 440);
OFFSET_ASSERT(btl_BossSae_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_BossSae_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_BossSae_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btl_BossSae_vtbl, GetStateNone, 472);
OFFSET_ASSERT(btl_BossSae_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_BossSae_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btl_BossSae_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_BossSae_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btl_BossSae_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btl_BossSae_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_BossSae_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btl_BossSae_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_BossSae_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btl_BossSae_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_BossSae_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_BossSae_vtbl, IsPaused, 568);
OFFSET_ASSERT(btl_BossSae_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btl_BossSae_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btl_BossSae_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_BossSae_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_BossSae_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_BossSae_vtbl, IsFinished, 648);
OFFSET_ASSERT(btl_BossSae_vtbl, GetStatus, 656);
OFFSET_ASSERT(btl_BossSae_vtbl, IsFlag823, 664);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_BossSae_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_BossSae_vtbl, IsAlive, 720);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_BossSae_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_BossSae_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_BossSae_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_BossSae_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_BossSae_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_BossSae_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_BossSae_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_BossSae_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_BossSae_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_BossSae_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_BossSae_vtbl, CreateEventCutscene, 840);
OFFSET_ASSERT(btl_BossSae_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btl_BossSae_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_BossSae_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btl_BossSae_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btl_BossSae_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_BossSae_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btl_BossSae_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btl_BossSae_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_BossSae_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btl_BossSae_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btl_BossSae_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btl_BossSae_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_BossSae_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_BossSae_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btl_BossSae_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_BossSae_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_BossSae_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_BossSae_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_BossSae_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_BossSae_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_BossSae_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_BossSae_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_BossSae_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_BossSae_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_BossSae_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_BossSae_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_BossSae_vtbl, Summon, 1056);

struct btlActionWorkHeader_tag
{
    u8 unk0[304];
    btlPackageUnitNode_tag *pEntryHead;
    u8 unk138[324];
    s32 encounterId;
};
SIZE_ASSERT(btlActionWorkHeader_tag, 640);
OFFSET_ASSERT(btlActionWorkHeader_tag, unk0, 0);
OFFSET_ASSERT(btlActionWorkHeader_tag, pEntryHead, 304);
OFFSET_ASSERT(btlActionWorkHeader_tag, unk138, 312);
OFFSET_ASSERT(btlActionWorkHeader_tag, encounterId, 636);

struct btlBossSaeActionEntry_tag
{
    u8 pNext[32];
    btlBossSaeActionLink_tag *pLink;
};
SIZE_ASSERT(btlBossSaeActionEntry_tag, 40);
OFFSET_ASSERT(btlBossSaeActionEntry_tag, pNext, 0);
OFFSET_ASSERT(btlBossSaeActionEntry_tag, pLink, 32);

struct btlBossSaeActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSaeActionLink_tag, 16);
OFFSET_ASSERT(btlBossSaeActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeActionLink_tag, unk8, 8);

struct btlBossSaeCutsceneParam_tag
{
    u8 unk0[304];
    btlBossSaeActionEntry_tag *pActionList;
};
SIZE_ASSERT(btlBossSaeCutsceneParam_tag, 312);
OFFSET_ASSERT(btlBossSaeCutsceneParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeCutsceneParam_tag, pActionList, 304);

struct btlBossSaeDamageInfo_tag
{
    s16 damageId;
    u8 unk2[22];
    s64 pUnitList;
};
SIZE_ASSERT(btlBossSaeDamageInfo_tag, 32);
OFFSET_ASSERT(btlBossSaeDamageInfo_tag, damageId, 0);
OFFSET_ASSERT(btlBossSaeDamageInfo_tag, unk2, 2);
OFFSET_ASSERT(btlBossSaeDamageInfo_tag, pUnitList, 24);

struct btlBossSaeDamageTargetCtx_tag
{
    u8 unk0[304];
    s64 pUnitList;
};
SIZE_ASSERT(btlBossSaeDamageTargetCtx_tag, 312);
OFFSET_ASSERT(btlBossSaeDamageTargetCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeDamageTargetCtx_tag, pUnitList, 304);

struct btlBossSaeEventScriptCtx_tag
{
    u8 unk0[408];
    s32 eventState;
};
SIZE_ASSERT(btlBossSaeEventScriptCtx_tag, 412);
OFFSET_ASSERT(btlBossSaeEventScriptCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeEventScriptCtx_tag, eventState, 408);

struct btlBossSaeInitializeParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
    s32 unk274;
    u8 unk278[4];
    s32 flagId;
    u8 pad_284[4];
};
SIZE_ASSERT(btlBossSaeInitializeParam_tag, 648);
OFFSET_ASSERT(btlBossSaeInitializeParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeInitializeParam_tag, flags, 624);
OFFSET_ASSERT(btlBossSaeInitializeParam_tag, unk274, 632);
OFFSET_ASSERT(btlBossSaeInitializeParam_tag, unk278, 636);
OFFSET_ASSERT(btlBossSaeInitializeParam_tag, flagId, 640);

struct btlBossSaeTurnParamExtraItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSaeTurnParamExtraItem_tag, 16);
OFFSET_ASSERT(btlBossSaeTurnParamExtraItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtraItem_tag, unk8, 8);

struct btlBossSaeTurnParamExtraSetItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSaeTurnParamExtraSetItem_tag, 16);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetItem_tag, unk8, 8);

struct btlBossSaeTurnParamExtraSetLinkTarget_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSaeTurnParamExtraSetLinkTarget_tag, 16);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetLinkTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetLinkTarget_tag, unk8, 8);

struct btlBossSaeTurnParamExtraSetLink_tag
{
    btlBossSaeTurnParamExtraSetLinkTarget_tag *unk0;
};
SIZE_ASSERT(btlBossSaeTurnParamExtraSetLink_tag, 8);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetLink_tag, unk0, 0);

struct btlBossSaeTurnParamExtraSet_tag
{
    u8 unk0[40];
    btlBossSaeTurnParamExtraSetItem_tag *unk28;
    btlBossSaeTurnParamExtraSetLink_tag *unk30;
};
SIZE_ASSERT(btlBossSaeTurnParamExtraSet_tag, 56);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSet_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSet_tag, unk28, 40);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSet_tag, unk30, 48);

struct btlBossSaeTurnParamExtra_tag
{
    u8 unk0[32];
    btlBossSaeTurnParamExtraItem_tag *unk20;
    btlBossSaeTurnParamExtraSet_tag *unk28;
};
SIZE_ASSERT(btlBossSaeTurnParamExtra_tag, 48);
OFFSET_ASSERT(btlBossSaeTurnParamExtra_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtra_tag, unk20, 32);
OFFSET_ASSERT(btlBossSaeTurnParamExtra_tag, unk28, 40);

struct btlBossSaeTurnParam_tag
{
    u8 unk0[304];
    btlBossSaeTurnParamExtra_tag *pUnitList;
};
SIZE_ASSERT(btlBossSaeTurnParam_tag, 312);
OFFSET_ASSERT(btlBossSaeTurnParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParam_tag, pUnitList, 304);

struct btlBossSaeUnitEntry_tag
{
    u8 pNext[32];
    btlBossSaeUnitLink_tag *pLink;
};
SIZE_ASSERT(btlBossSaeUnitEntry_tag, 40);
OFFSET_ASSERT(btlBossSaeUnitEntry_tag, pNext, 0);
OFFSET_ASSERT(btlBossSaeUnitEntry_tag, pLink, 32);

struct btlBossSaeUnitLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSaeUnitLink_tag, 16);
OFFSET_ASSERT(btlBossSaeUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeUnitLink_tag, unk8, 8);

struct btlBossSaeUnitListParam_tag
{
    u8 unk0[304];
    btlBossSaeUnitEntry_tag *pUnitList;
};
SIZE_ASSERT(btlBossSaeUnitListParam_tag, 312);
OFFSET_ASSERT(btlBossSaeUnitListParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossSaeUnitListParam_tag, pUnitList, 304);

struct btlBossUnitFlagContext_tag
{
    u8 unk0[636];
    s32 flagId;
};
SIZE_ASSERT(btlBossUnitFlagContext_tag, 640);
OFFSET_ASSERT(btlBossUnitFlagContext_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitFlagContext_tag, flagId, 636);

struct btlPackageUnitNodeLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageUnitNodeLink_tag, 16);
OFFSET_ASSERT(btlPackageUnitNodeLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNodeLink_tag, unk8, 8);

struct btlPackageUnitNodeSetEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageUnitNodeSetEntry_tag, 16);
OFFSET_ASSERT(btlPackageUnitNodeSetEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNodeSetEntry_tag, unk8, 8);

struct btlPackageUnitNodeSetItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageUnitNodeSetItem_tag, 16);
OFFSET_ASSERT(btlPackageUnitNodeSetItem_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNodeSetItem_tag, unk8, 8);

struct btlPackageUnitNodeSet_tag
{
    u8 unk0[40];
    btlPackageUnitNodeSetItem_tag *unk28;
    btlPackageUnitNodeSetEntry_tag *unk30;
};
SIZE_ASSERT(btlPackageUnitNodeSet_tag, 56);
OFFSET_ASSERT(btlPackageUnitNodeSet_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNodeSet_tag, unk28, 40);
OFFSET_ASSERT(btlPackageUnitNodeSet_tag, unk30, 48);

struct btlPackageUnitNode_tag
{
    u8 unk0[32];
    btlPackageUnitNodeLink_tag *unk20;
    btlPackageUnitNodeSet_tag *pNodeSet;
};
SIZE_ASSERT(btlPackageUnitNode_tag, 48);
OFFSET_ASSERT(btlPackageUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNode_tag, unk20, 32);
OFFSET_ASSERT(btlPackageUnitNode_tag, pNodeSet, 40);
