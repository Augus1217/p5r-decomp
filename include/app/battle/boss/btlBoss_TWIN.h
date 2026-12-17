#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct TWIN_fields
{
    u8 m_Work[88];
};
} }
SIZE_ASSERT(btl_boss_TWIN_fields, 88);
OFFSET_ASSERT(btl_boss_TWIN_fields, m_Work, 0);

namespace btl { namespace boss { 
struct TWIN
{
    btl_boss_TWIN_fields fields;
    virtual ~TWIN();
    virtual void Initialize(btl_Package*package);
    virtual void PhaseBeginning(btlBossTWINPhaseBeginningPackage_tag*a0);
    virtual void ActionFinish(btl_Package*pkg, btlBossTWINUpdateOrder_tag*order);
    virtual void ActionPrepare(long a0, btlBossTWINActionPrepareAction_tag*a1);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlBoss_TWINChantCheckAction_tag*a1);
    virtual s64 IsChangeSkillExtensionAnimation(btlBoss_TWINChangeCheckPackage_tag*a0, btlBoss_TWINChangeCheckAction_tag*a1, short a2);
    virtual s64 ChangeSkillExtensionAnimation(long a0, btlBoss_TWINChangeSkillAction_tag*a1, short a2);
    virtual long double GetSkillShotTiming(long a0, btlBoss_TWINShotTimingAction_tag*a1, short a2);
    virtual s64 GetBossFlag();
    virtual s64 CalculateCamera(btl_Package*package, btl_CameraController*camera, float time);
    virtual s64 Setup(long a0, btlBossTWINActionFlagsAction_tag*a1, unsigned int a2);
    virtual void Update(long a0, long a1, btlBossTWINEfficacyAction_tag*a2, btlBossTWINEfficacyList_tag*a3, int a4);
    virtual s64 PlayInfoSupportCommand(btlBossTWINInfoSupportPackage_tag*a0, btlBossTWINInfoSupportAction_tag*a1);
    virtual s64 IsEnemyActionUnit(btlBossTWINIsEnemyTargetAction_tag*a0);
    virtual s64 GetSkillCameraId(long a0, btlBossTWINSkillCameraAction_tag*a1);
    virtual s64 GetTotalDamage();
    virtual s64 ResetCompletionFlag();
    virtual void CreateCutscene(btlBossTWINCutscenePackage_tag*a0);
    virtual s64 ConvertCameraInvisibleFlags(btlBattlePhaseArg_tag*a0);
};
} }
SIZE_ASSERT(btl_boss_TWIN, 96);
OFFSET_ASSERT(btl_boss_TWIN, fields, 8);

namespace btl { namespace boss { 
struct TWIN_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Load)(btlResidentDataBossParam_tag *);
    s64(*IsReady)(void);
    s64(*Update)(void);
    void(*Initialize)(void);
    s64(*SortOrder)(s64, s64);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    s64(*PhaseBeginning)(void);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*btlIsEnabled)(void);
    s64(*PhaseBeginning_14)(void);
    s64(*ActionStandby)(void);
    s64(*NopInit)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*NopFinish)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*UpdateAction)(void);
    s64(*ActionEndTurn)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*ActionDispatch)(void);
    s64(*PhaseBeginning_26)(void);
    s64(*Finalize)(void);
    s64(*ApplyStage)(void);
    s64(*ActionStandby_29)(void);
    s64(*ActionAIStart)(void);
    s64(*ActionAIEnd)(void);
    s64(*BossProsecutorCalcEfficacy)(void);
    s64(*SetSkillLastAffect_33)(void);
    s64(*ActionEndTurn_34)(void);
    s64(*ActionEndInterrupt)(void);
    s64(*ActionDispatch_36)(void);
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
    s64(*UnitUpdateControl)(void);
    s64(*IsSwitchToChantSkillExtensionAnimation)(void);
    s64(*IsChangeSkillExtensionAnimation)(void);
    s64(*ChangeSkillExtensionAnimation)(void);
    s64(*IsShowChantEffect)(void);
    f64(*GetSkillShotTiming)(void);
    s64(*IsLoadExtension)(void);
    s64(*HoldUpResult)(void);
    s64(*OnEnterNoop)(void);
    s64(*GetFlagOff)(void);
    s64(*IsEnabled)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*AdjustActionFlags)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationData)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*AffectSkillEfficacy)(void);
    s64(*GetModeNone)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*GetCollisionType)(s64, s64, s64);
    s64(*ReturnZero)(void);
    s64(*ReturnZeroB)(void);
    s64(*ReturnZeroC)(void);
    s64(*IsTargetEnemy)(void);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*GetSkillCameraId)(void);
    s64(*GetTotalDamage)(void);
    s64(*ResetTotalDamage)(void);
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
    void(*CreateCutscene)(btlBossProsecutorCutsceneSource_tag *);
    s64(*HoldUpResult_106)(void);
    s64(*Crossfade)(void);
    s64(*CalculateCamera_108)(void);
    s64(*GetCameraCollision_109)(void);
    s64(*ConvertCameraInvisibleFlags)(void);
    s64(*UpdateLocation_111)(void);
    s64(*IsAttackMovable_112)(void);
    s64(*IsFormationFree)(s64, s32, s32);
    s64(*GetFormationData_114)(void);
    s64(*GetCollisionType_115)(void);
    s64(*AffectSkillEfficacy_116)(s64, s64, s64);
    f64(*IsVictory)(void);
    s64(*IsResult)(void);
    s64(*PlayInfoSupport_Command_119)(void);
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
    s64(*Summon_132)(void);
};
} }
SIZE_ASSERT(btl_boss_TWIN_vtbl, 1064);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, btlIsEnabled, 104);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, UpdateAction, 176);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsEnabled, 464);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, AdjustActionFlags, 496);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsTargetEnemy, 648);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetSkillCameraId, 680);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetTotalDamage, 688);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ResetTotalDamage, 696);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_TWIN_vtbl, Summon_132, 1056);

struct btlBattlePhaseArgComplexEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBattlePhaseArgComplexEntry_tag, 16);
OFFSET_ASSERT(btlBattlePhaseArgComplexEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBattlePhaseArgComplexEntry_tag, unk8, 8);

struct btlBattlePhaseArgComplex_tag
{
    btlBattlePhaseCutsceneCmd_tag *pCmd;
    u8 unk8[48];
    btlBattlePhaseArgComplexEntry_tag *pEntry;
};
SIZE_ASSERT(btlBattlePhaseArgComplex_tag, 64);
OFFSET_ASSERT(btlBattlePhaseArgComplex_tag, pCmd, 0);
OFFSET_ASSERT(btlBattlePhaseArgComplex_tag, unk8, 8);
OFFSET_ASSERT(btlBattlePhaseArgComplex_tag, pEntry, 56);

struct btlBattlePhaseCutsceneCmd_tag
{
    u8 unk0[24];
    s64 unk18;
    s64 unk20;
};
SIZE_ASSERT(btlBattlePhaseCutsceneCmd_tag, 40);
OFFSET_ASSERT(btlBattlePhaseCutsceneCmd_tag, unk0, 0);
OFFSET_ASSERT(btlBattlePhaseCutsceneCmd_tag, unk18, 24);
OFFSET_ASSERT(btlBattlePhaseCutsceneCmd_tag, unk20, 32);

struct btlBossTWINActionFlagsAction_tag
{
    u8 pVtbl[24];
    btlBossTWINActionFlagsData_tag *pData;
};
SIZE_ASSERT(btlBossTWINActionFlagsAction_tag, 32);
OFFSET_ASSERT(btlBossTWINActionFlagsAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionFlagsAction_tag, pData, 24);

struct btlBossTWINActionFlagsData_tag
{
    u8 pVtbl[40];
    btlBossTWINActionFlagsLink_tag *pLinkHead;
};
SIZE_ASSERT(btlBossTWINActionFlagsData_tag, 48);
OFFSET_ASSERT(btlBossTWINActionFlagsData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionFlagsData_tag, pLinkHead, 40);

struct btlBossTWINActionFlagsLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINActionFlagsLink_tag, 16);
OFFSET_ASSERT(btlBossTWINActionFlagsLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionFlagsLink_tag, pPrev, 8);

struct btlBossTWINActionPrepareAction_tag
{
    u8 pVtbl[40];
    btlBossTWINActionPrepareLink_tag *pLinkHead;
    btlBossTWINActionPrepareTarget_tag *pTarget;
};
SIZE_ASSERT(btlBossTWINActionPrepareAction_tag, 56);
OFFSET_ASSERT(btlBossTWINActionPrepareAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionPrepareAction_tag, pLinkHead, 40);
OFFSET_ASSERT(btlBossTWINActionPrepareAction_tag, pTarget, 48);

struct btlBossTWINActionPrepareLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINActionPrepareLink_tag, 16);
OFFSET_ASSERT(btlBossTWINActionPrepareLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionPrepareLink_tag, pPrev, 8);

struct btlBossTWINActionPrepareTarget_tag
{
    u8 pVtbl[8];
    s64 pUnit;
    u8 pNext[248];
    s32 flags;
    u8 pad_10c[4];
};
SIZE_ASSERT(btlBossTWINActionPrepareTarget_tag, 272);
OFFSET_ASSERT(btlBossTWINActionPrepareTarget_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionPrepareTarget_tag, pUnit, 8);
OFFSET_ASSERT(btlBossTWINActionPrepareTarget_tag, pNext, 16);
OFFSET_ASSERT(btlBossTWINActionPrepareTarget_tag, flags, 264);

struct btlBossTWINBeginningUnitData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTWINBeginningUnitData_tag, 16);
OFFSET_ASSERT(btlBossTWINBeginningUnitData_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINBeginningUnitData_tag, unk8, 8);

struct btlBossTWINBeginningUnitTargetData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTWINBeginningUnitTargetData_tag, 16);
OFFSET_ASSERT(btlBossTWINBeginningUnitTargetData_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINBeginningUnitTargetData_tag, unk8, 8);

struct btlBossTWINBeginningUnitTarget_tag
{
    u8 unk0[40];
    btlBossTWINBeginningUnitTargetData_tag *unk28;
};
SIZE_ASSERT(btlBossTWINBeginningUnitTarget_tag, 48);
OFFSET_ASSERT(btlBossTWINBeginningUnitTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINBeginningUnitTarget_tag, unk28, 40);

struct btlBossTWINChangeCheckAction_tag
{
    u8 pVtbl[24];
    btlBossTWINChangeCheckData_tag *pData;
};
SIZE_ASSERT(btlBossTWINChangeCheckAction_tag, 32);
OFFSET_ASSERT(btlBossTWINChangeCheckAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckAction_tag, pData, 24);

struct btlBossTWINChangeCheckData_tag
{
    u8 pVtbl[40];
    btlBossTWINChangeCheckLink_tag *pLinkHead;
};
SIZE_ASSERT(btlBossTWINChangeCheckData_tag, 48);
OFFSET_ASSERT(btlBossTWINChangeCheckData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckData_tag, pLinkHead, 40);

struct btlBossTWINChangeCheckEntryData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTWINChangeCheckEntryData_tag, 16);
OFFSET_ASSERT(btlBossTWINChangeCheckEntryData_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckEntryData_tag, unk8, 8);

struct btlBossTWINChangeCheckEntry_tag
{
    u8 unk0[32];
    btlBossTWINChangeCheckEntryData_tag *unk20;
    btlBossTwinChangeLinkHead_tag *unk28;
};
SIZE_ASSERT(btlBossTWINChangeCheckEntry_tag, 48);
OFFSET_ASSERT(btlBossTWINChangeCheckEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckEntry_tag, unk20, 32);
OFFSET_ASSERT(btlBossTWINChangeCheckEntry_tag, unk28, 40);

struct btlBossTWINChangeCheckLinkData_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlBossTWINChangeCheckLinkData_tag, 128);
OFFSET_ASSERT(btlBossTWINChangeCheckLinkData_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckLinkData_tag, unk78, 120);

struct btlBossTWINChangeCheckLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINChangeCheckLink_tag, 16);
OFFSET_ASSERT(btlBossTWINChangeCheckLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckLink_tag, pPrev, 8);

struct btlBossTWINChangeCheckPackage_tag
{
    u8 pVtbl[304];
    btlBossTWINChangeCheckEntry_tag *pUnitList;
};
SIZE_ASSERT(btlBossTWINChangeCheckPackage_tag, 312);
OFFSET_ASSERT(btlBossTWINChangeCheckPackage_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckPackage_tag, pUnitList, 304);

struct btlBossTWINChangeSkillAction_tag
{
    u8 pVtbl[24];
    btlBossTWINChangeSkillData_tag *pData;
};
SIZE_ASSERT(btlBossTWINChangeSkillAction_tag, 32);
OFFSET_ASSERT(btlBossTWINChangeSkillAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeSkillAction_tag, pData, 24);

struct btlBossTWINChangeSkillData_tag
{
    u8 pVtbl[40];
    btlBossTWINChangeSkillLink_tag *pLinkHead;
    u8 pTarget[64];
    btlBossTWINChangeSkillParam_tag *pSkillNode;
};
SIZE_ASSERT(btlBossTWINChangeSkillData_tag, 120);
OFFSET_ASSERT(btlBossTWINChangeSkillData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeSkillData_tag, pLinkHead, 40);
OFFSET_ASSERT(btlBossTWINChangeSkillData_tag, pTarget, 48);
OFFSET_ASSERT(btlBossTWINChangeSkillData_tag, pSkillNode, 112);

struct btlBossTWINChangeSkillLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINChangeSkillLink_tag, 16);
OFFSET_ASSERT(btlBossTWINChangeSkillLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeSkillLink_tag, pPrev, 8);

struct btlBossTWINChangeSkillParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTWINChangeSkillParam_tag, 16);
OFFSET_ASSERT(btlBossTWINChangeSkillParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINChangeSkillParam_tag, unk8, 8);

struct btlBossTWINChantCheckAction_tag
{
    u8 pVtbl[16];
    btlBossTWINChantCheckData_tag *pSkillData;
    s64 pData;
};
SIZE_ASSERT(btlBossTWINChantCheckAction_tag, 32);
OFFSET_ASSERT(btlBossTWINChantCheckAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChantCheckAction_tag, pSkillData, 16);
OFFSET_ASSERT(btlBossTWINChantCheckAction_tag, pData, 24);

struct btlBossTWINChantCheckData_tag
{
    u8 pVtbl[8];
    s64 pUnit;
};
SIZE_ASSERT(btlBossTWINChantCheckData_tag, 16);
OFFSET_ASSERT(btlBossTWINChantCheckData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChantCheckData_tag, pUnit, 8);

struct btlBossTWINCutscenePackageData_tag
{
    u8 pVtbl[32];
    btlBossTWINCutscenePackageList_tag *pList;
};
SIZE_ASSERT(btlBossTWINCutscenePackageData_tag, 40);
OFFSET_ASSERT(btlBossTWINCutscenePackageData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINCutscenePackageData_tag, pList, 32);

struct btlBossTWINCutscenePackageList_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossTWINCutscenePackageList_tag, 16);
OFFSET_ASSERT(btlBossTWINCutscenePackageList_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINCutscenePackageList_tag, pNext, 8);

struct btlBossTWINCutscenePackage_tag
{
    u8 pVtbl[304];
    btlBossTWINCutscenePackageData_tag *pUnitList;
};
SIZE_ASSERT(btlBossTWINCutscenePackage_tag, 312);
OFFSET_ASSERT(btlBossTWINCutscenePackage_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINCutscenePackage_tag, pUnitList, 304);

struct btlBossTWINEfficacyAction_tag
{
    u8 pVtbl[24];
    btlBossTWINEfficacyData_tag *pData;
};
SIZE_ASSERT(btlBossTWINEfficacyAction_tag, 32);
OFFSET_ASSERT(btlBossTWINEfficacyAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINEfficacyAction_tag, pData, 24);

struct btlBossTWINEfficacyData_tag
{
    u8 pVtbl[40];
    btlBossTWINEfficacyLink_tag *pLinkHead;
};
SIZE_ASSERT(btlBossTWINEfficacyData_tag, 48);
OFFSET_ASSERT(btlBossTWINEfficacyData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINEfficacyData_tag, pLinkHead, 40);

struct btlBossTWINEfficacyLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINEfficacyLink_tag, 16);
OFFSET_ASSERT(btlBossTWINEfficacyLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINEfficacyLink_tag, pPrev, 8);

struct btlBossTWINEfficacyList_tag
{
    u8 pEntries[680];
    s16 entryCount;
};
SIZE_ASSERT(btlBossTWINEfficacyList_tag, 682);
OFFSET_ASSERT(btlBossTWINEfficacyList_tag, pEntries, 0);
OFFSET_ASSERT(btlBossTWINEfficacyList_tag, entryCount, 680);

struct btlBossTWINInfoSupportAction_tag
{
    u8 pVtbl[24];
    btlBossTWINInfoSupportData_tag *pData;
};
SIZE_ASSERT(btlBossTWINInfoSupportAction_tag, 32);
OFFSET_ASSERT(btlBossTWINInfoSupportAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportAction_tag, pData, 24);

struct btlBossTWINInfoSupportData_tag
{
    u8 pVtbl[40];
    btlBossTWINInfoSupportLink_tag *pLinkHead;
};
SIZE_ASSERT(btlBossTWINInfoSupportData_tag, 48);
OFFSET_ASSERT(btlBossTWINInfoSupportData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportData_tag, pLinkHead, 40);

struct btlBossTWINInfoSupportLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINInfoSupportLink_tag, 16);
OFFSET_ASSERT(btlBossTWINInfoSupportLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportLink_tag, pPrev, 8);

struct btlBossTWINInfoSupportPackageData_tag
{
    u8 pVtbl[8];
    s64 pInfoSupport;
};
SIZE_ASSERT(btlBossTWINInfoSupportPackageData_tag, 16);
OFFSET_ASSERT(btlBossTWINInfoSupportPackageData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportPackageData_tag, pInfoSupport, 8);

struct btlBossTWINInfoSupportPackage_tag
{
    u8 pVtbl[848];
    btlBossTWINInfoSupportPackageData_tag *pPackageData;
    btlBossTWINSupportArg_tag *pInfoSupport;
};
SIZE_ASSERT(btlBossTWINInfoSupportPackage_tag, 864);
OFFSET_ASSERT(btlBossTWINInfoSupportPackage_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportPackage_tag, pPackageData, 848);
OFFSET_ASSERT(btlBossTWINInfoSupportPackage_tag, pInfoSupport, 856);

struct btlBossTWINIsEnemyTargetAction_tag
{
    u8 pVtbl[24];
    btlBossTWINIsEnemyTargetData_tag *pData;
};
SIZE_ASSERT(btlBossTWINIsEnemyTargetAction_tag, 32);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetAction_tag, pData, 24);

struct btlBossTWINIsEnemyTargetData_tag
{
    u8 pVtbl[40];
    btlBossTWINIsEnemyTargetLink_tag *pLinkHead;
};
SIZE_ASSERT(btlBossTWINIsEnemyTargetData_tag, 48);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetData_tag, pLinkHead, 40);

struct btlBossTWINIsEnemyTargetLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINIsEnemyTargetLink_tag, 16);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetLink_tag, pPrev, 8);

struct btlBossTWINPhaseBeginningPackage_tag
{
    u8 pVtbl[304];
    btlBossTWINPhaseBeginningUnitNode_tag *pUnitList;
};
SIZE_ASSERT(btlBossTWINPhaseBeginningPackage_tag, 312);
OFFSET_ASSERT(btlBossTWINPhaseBeginningPackage_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINPhaseBeginningPackage_tag, pUnitList, 304);

struct btlBossTWINPhaseBeginningUnitNode_tag
{
    u8 pVtbl[32];
    btlBossTWINBeginningUnitData_tag *pUnitRef;
    btlBossTWINBeginningUnitTarget_tag *pNext;
};
SIZE_ASSERT(btlBossTWINPhaseBeginningUnitNode_tag, 48);
OFFSET_ASSERT(btlBossTWINPhaseBeginningUnitNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINPhaseBeginningUnitNode_tag, pUnitRef, 32);
OFFSET_ASSERT(btlBossTWINPhaseBeginningUnitNode_tag, pNext, 40);

struct btlBossTWINShotTimingAction_tag
{
    u8 pVtbl[24];
    btlBossTWINShotTimingData_tag *pData;
};
SIZE_ASSERT(btlBossTWINShotTimingAction_tag, 32);
OFFSET_ASSERT(btlBossTWINShotTimingAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINShotTimingAction_tag, pData, 24);

struct btlBossTWINShotTimingData_tag
{
    u8 pVtbl[40];
    btlBossTWINShotTimingLink_tag *pLinkHead;
    u8 pTarget[64];
    btlBossTWINShotTimingParam_tag *pSkillNode;
};
SIZE_ASSERT(btlBossTWINShotTimingData_tag, 120);
OFFSET_ASSERT(btlBossTWINShotTimingData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINShotTimingData_tag, pLinkHead, 40);
OFFSET_ASSERT(btlBossTWINShotTimingData_tag, pTarget, 48);
OFFSET_ASSERT(btlBossTWINShotTimingData_tag, pSkillNode, 112);

struct btlBossTWINShotTimingLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINShotTimingLink_tag, 16);
OFFSET_ASSERT(btlBossTWINShotTimingLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINShotTimingLink_tag, pPrev, 8);

struct btlBossTWINShotTimingParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTWINShotTimingParam_tag, 16);
OFFSET_ASSERT(btlBossTWINShotTimingParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINShotTimingParam_tag, unk8, 8);

struct btlBossTWINSkillCameraAction_tag
{
    u8 pVtbl[24];
    btlBossTWINSkillCameraData_tag *pData;
};
SIZE_ASSERT(btlBossTWINSkillCameraAction_tag, 32);
OFFSET_ASSERT(btlBossTWINSkillCameraAction_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraAction_tag, pData, 24);

struct btlBossTWINSkillCameraData_tag
{
    u8 pVtbl[40];
    btlBossTWINSkillCameraLink_tag *pLinkHead;
    u8 pTarget[32];
    btlBossTWINSkillCameraParam_tag *pCameraNode;
    btlBossTWINSkillCameraSetup_tag *pSkillNode;
};
SIZE_ASSERT(btlBossTWINSkillCameraData_tag, 96);
OFFSET_ASSERT(btlBossTWINSkillCameraData_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraData_tag, pLinkHead, 40);
OFFSET_ASSERT(btlBossTWINSkillCameraData_tag, pTarget, 48);
OFFSET_ASSERT(btlBossTWINSkillCameraData_tag, pCameraNode, 80);
OFFSET_ASSERT(btlBossTWINSkillCameraData_tag, pSkillNode, 88);

struct btlBossTWINSkillCameraLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossTWINSkillCameraLink_tag, 16);
OFFSET_ASSERT(btlBossTWINSkillCameraLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraLink_tag, pPrev, 8);

struct btlBossTWINSkillCameraParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTWINSkillCameraParam_tag, 16);
OFFSET_ASSERT(btlBossTWINSkillCameraParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraParam_tag, unk8, 8);

struct btlBossTWINSkillCameraSetup_tag
{
    u8 unk0[48];
    s32 unk30;
};
SIZE_ASSERT(btlBossTWINSkillCameraSetup_tag, 52);
OFFSET_ASSERT(btlBossTWINSkillCameraSetup_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraSetup_tag, unk30, 48);

struct btlBossTWINSupportArgData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTWINSupportArgData_tag, 16);
OFFSET_ASSERT(btlBossTWINSupportArgData_tag, unk0, 0);
OFFSET_ASSERT(btlBossTWINSupportArgData_tag, unk8, 8);

struct btlBossTWINSupportArg_tag
{
    btlBossTWINSupportArgData_tag *unk0;
};
SIZE_ASSERT(btlBossTWINSupportArg_tag, 8);
OFFSET_ASSERT(btlBossTWINSupportArg_tag, unk0, 0);

struct btlBossTWINUpdateOrder_tag
{
    s64 pVtbl;
    u8 pOwner[32];
    s64 pActionList;
    s64 pTargetList;
    u8 pEffectList[24];
    s64 pCameraData;
    s64 pCameraParam;
    u8 pFiberData[16];
    s64 pLinkHead;
    s64 pTargetNode;
};
SIZE_ASSERT(btlBossTWINUpdateOrder_tag, 128);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pOwner, 8);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pActionList, 40);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pTargetList, 48);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pEffectList, 56);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pCameraData, 80);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pCameraParam, 88);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pFiberData, 96);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pLinkHead, 112);
OFFSET_ASSERT(btlBossTWINUpdateOrder_tag, pTargetNode, 120);

struct btlBossTwinChangeLinkHead_tag
{
    btlBossTWINChangeCheckLinkData_tag *unk0;
};
SIZE_ASSERT(btlBossTwinChangeLinkHead_tag, 8);
OFFSET_ASSERT(btlBossTwinChangeLinkHead_tag, unk0, 0);

struct btlBossTwinInfoUnitOwner_tag
{
    u8 unk0[8];
    s64 pUnitRef;
    s64 pLinkNode;
    s64 pInfoUnitRef;
    s64 pNext;
    u8 unk28[16];
    s64 pOwnerRef;
    s64 pLinkTail;
    s64 pInfoTail;
    s64 pOwnerNext;
};
SIZE_ASSERT(btlBossTwinInfoUnitOwner_tag, 88);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, pUnitRef, 8);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, pLinkNode, 16);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, pInfoUnitRef, 24);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, pNext, 32);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, unk28, 40);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, pOwnerRef, 56);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, pLinkTail, 64);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, pInfoTail, 72);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner_tag, pOwnerNext, 80);

struct btlPhaseCameraInvisibleCtx_tag
{
    u8 unk0[272];
    btlPhaseInvisibleBuffer_tag *pBuffer;
    u8 unk118[56];
    btlPhaseInvisibleQueue_tag *pQueue;
    u8 unk158[276];
    u8 pad_26c[4];
    s64 unk26c;
    u8 funcId[72];
    s32 unk2bc;
    u8 unk2c0[144];
    u8 pad_354[4];
    btlPhaseInvisibleTable_tag *pTable;
    s64 unk358;
    u8 unk360[1600];
    btlBattlePhaseArgComplex_tag *pArg;
    s64 unk9a8;
};
SIZE_ASSERT(btlPhaseCameraInvisibleCtx_tag, 2488);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, pBuffer, 272);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk118, 280);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, pQueue, 336);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk158, 344);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk26c, 624);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, funcId, 632);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk2bc, 704);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk2c0, 708);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, pTable, 856);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk358, 864);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk360, 872);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, pArg, 2472);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx_tag, unk9a8, 2480);

struct btlPhaseInvisibleBufferSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPhaseInvisibleBufferSlot_tag, 16);
OFFSET_ASSERT(btlPhaseInvisibleBufferSlot_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleBufferSlot_tag, unk8, 8);

struct btlPhaseInvisibleBuffer_tag
{
    u8 unk0[32];
    btlPhaseInvisibleBufferSlot_tag *unk20;
};
SIZE_ASSERT(btlPhaseInvisibleBuffer_tag, 40);
OFFSET_ASSERT(btlPhaseInvisibleBuffer_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleBuffer_tag, unk20, 32);

struct btlPhaseInvisibleQueueSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPhaseInvisibleQueueSlot_tag, 16);
OFFSET_ASSERT(btlPhaseInvisibleQueueSlot_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleQueueSlot_tag, unk8, 8);

struct btlPhaseInvisibleQueue_tag
{
    u8 unk0[32];
    btlPhaseInvisibleQueueSlot_tag *unk20;
};
SIZE_ASSERT(btlPhaseInvisibleQueue_tag, 40);
OFFSET_ASSERT(btlPhaseInvisibleQueue_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleQueue_tag, unk20, 32);

struct btlPhaseInvisibleTableEntry_tag
{
    u8 unk0[32];
    s64 unk20;
};
SIZE_ASSERT(btlPhaseInvisibleTableEntry_tag, 40);
OFFSET_ASSERT(btlPhaseInvisibleTableEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleTableEntry_tag, unk20, 32);

struct btlPhaseInvisibleTable_tag
{
    btlPhaseInvisibleTableEntry_tag *unk0;
};
SIZE_ASSERT(btlPhaseInvisibleTable_tag, 8);
OFFSET_ASSERT(btlPhaseInvisibleTable_tag, unk0, 0);
