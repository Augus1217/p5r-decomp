#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct EVENT_35A_fields
{
    u8 m_unk8[88];
};
} }
SIZE_ASSERT(btl_boss_EVENT_35A_fields, 88);
OFFSET_ASSERT(btl_boss_EVENT_35A_fields, m_unk8, 0);

namespace btl { namespace boss { 
struct EVENT_35A
{
    btl_boss_EVENT_35A_fields fields;
    virtual ~EVENT_35A();
    virtual void UpdateNoop();
    virtual void Initialize(btlBossEvent35AInitializeArg_tag*a0);
    virtual s64 SortOrder(long a0, btlBossUnitList_tag*a1);
    virtual void CreateFormationFilename(btlBossEvent35AFormationFilenameArg_tag*formation, btl_Package*pkg);
    virtual void PhaseBeginning(btlBossEvent35APhaseBeginningArg_tag*a0);
    virtual void ActionStandby();
    virtual s64 ActionAIStart();
    virtual bool IsReady();
    virtual void Update(btl_Package*a0, float a1);
    virtual void ActionOrder();
    virtual s64 ActionEndTurn(btl_Package*a0, btlBossActionData_tag*a1);
    virtual void ActionEndInterrupt();
    virtual void ActionPrepare(long a0, btlBossActionData_tag*a1);
    virtual bool ActionReinforcement();
    virtual s64 CreateSkillBEDEffectAndSEFilename();
    virtual bool IsSwitchToChantSkillExtensionAnimation();
    virtual bool IsChangeSkillExtensionAnimation();
    virtual void ChangeSkillExtensionAnimation();
    virtual bool IsCameraControlled();
    virtual s64 CalculateCamera(void*pkg, btlBossLast0CameraPackage_tag*camera, int mode, float dt);
    virtual void UpdateLocation(long a0, long a1, long a2, btlBossPyramidVf80Args_tag*a3);
    virtual bool IsAttackMovable();
    virtual s64 GetBgmId();
    virtual s64 GetFormationData();
    virtual void AffectSkillEfficacy();
    virtual s64 PlayInfoSupportCommand();
    virtual s64 GetCollisionPosition();
    virtual s64 GetFlag();
    virtual void CreateCutscene(btlBossEvent35ACutsceneArg_tag*arg);
    virtual s64 GetResourceId();
};
} }
SIZE_ASSERT(btl_boss_EVENT_35A, 96);
OFFSET_ASSERT(btl_boss_EVENT_35A, fields, 8);

namespace btl { namespace boss { 
struct EVENT_35A_vtbl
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
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning_14)(void);
    s64(*ActionStandby)(void);
    s64(*NopInit)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*NopFinish)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionOrder)(void);
    s64(*ActionEndTurn)(void);
    s64(*EVENT_35A_ActionEndInterrupt)(btlActorFlags_tag *);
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
    s64(*IsCameraControlled)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*GetBgmId)(void);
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
    s64(*GetCollisionPosition)(void);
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
    s64(*GetFlag)(void);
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
    s64(*GetResourceId)(void);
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
SIZE_ASSERT(btl_boss_EVENT_35A_vtbl, 1064);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionOrder, 176);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, EVENT_35A_ActionEndInterrupt, 192);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsCameraControlled, 464);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetBgmId, 520);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetCollisionPosition, 632);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetFlag, 720);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, GetResourceId, 960);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_EVENT_35A_vtbl, Summon_132, 1056);

struct btlBossEvent35ACutsceneActionNode_tag
{
    u8 unk0[32];
    btlBossEvent35ACutsceneActionRef_tag *pRef;
};
SIZE_ASSERT(btlBossEvent35ACutsceneActionNode_tag, 40);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionNode_tag, pRef, 32);

struct btlBossEvent35ACutsceneActionRef_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossEvent35ACutsceneActionRef_tag, 16);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionRef_tag, unk0, 0);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionRef_tag, unk8, 8);

struct btlBossEvent35ACutscene_tag
{
    u8 unk0[304];
    btlBossEvent35ACutsceneActionNode_tag *pActionHead;
};
SIZE_ASSERT(btlBossEvent35ACutscene_tag, 312);
OFFSET_ASSERT(btlBossEvent35ACutscene_tag, unk0, 0);
OFFSET_ASSERT(btlBossEvent35ACutscene_tag, pActionHead, 304);

struct btlBossEvent35AFormationState_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlBossEvent35AFormationState_tag, 632);
OFFSET_ASSERT(btlBossEvent35AFormationState_tag, unk0, 0);
OFFSET_ASSERT(btlBossEvent35AFormationState_tag, flags, 624);

struct btlBossEvent35AInitState_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlBossEvent35AInitState_tag, 632);
OFFSET_ASSERT(btlBossEvent35AInitState_tag, unk0, 0);
OFFSET_ASSERT(btlBossEvent35AInitState_tag, flags, 624);

struct btlBossEvent35APhaseUnits_tag
{
    u8 unk0[272];
    btlBossPhaseUnitList_tag *pUnitHead;
};
SIZE_ASSERT(btlBossEvent35APhaseUnits_tag, 280);
OFFSET_ASSERT(btlBossEvent35APhaseUnits_tag, unk0, 0);
OFFSET_ASSERT(btlBossEvent35APhaseUnits_tag, pUnitHead, 272);

struct btlBossPhaseUnitList_tag
{
    u8 unk0[32];
    btlBossPhaseUnitNode_tag *unk20;
};
SIZE_ASSERT(btlBossPhaseUnitList_tag, 40);
OFFSET_ASSERT(btlBossPhaseUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlBossPhaseUnitList_tag, unk20, 32);

struct btlBossPhaseUnitNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPhaseUnitNode_tag, 16);
OFFSET_ASSERT(btlBossPhaseUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossPhaseUnitNode_tag, unk8, 8);
