#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct LAST1_fields
{
    u8 m_unk8[160];
};
} }
SIZE_ASSERT(btl_boss_LAST1_fields, 160);
OFFSET_ASSERT(btl_boss_LAST1_fields, m_unk8, 0);

namespace btl { namespace boss { 
struct LAST1
{
    btl_boss_LAST1_fields fields;
    virtual ~LAST1();
    virtual void Load(btl_Package*a0);
    virtual bool IsReady();
    virtual void CreateFormationFilename(btlPackageHeadScene_tag*a0, btl_Package*a1);
    virtual void PhaseUpdate(btlPackageHeadBegin_tag*a0);
    virtual s64 ActionAIStart(btl_Package*a0, btl_CameraController*a1);
    virtual s64 IsReady(btl_Package*a0, btl_CameraController*a1);
    virtual void Update(btlPackageHeadUpdate_tag*a0, btlBossActionContext_tag*a1);
    virtual void ActionFinish(btl_Package*x1_0, btl_Order*a1);
    virtual void ActionEndTurn(btl_Package*a0, btlBossActionData_tag*a1);
    virtual s64 TryActionEndTurn();
    virtual void ActionPrepare(btl_Package*a0, btl_Action*a1);
    virtual bool ActionPrepare(btlPackageHeadCheck_tag*a0, btlBossActionData_tag*a1);
    virtual bool IsRecoveryDown(btlBossLast1RecoveryPackage_tag*a0);
    virtual bool CreateSkillBEDEffectAndSEFilename(char*pBEDFname, char*pAcbFname, btl_Package*pPackage, void*a5, unsigned short skillID);
    virtual void UnitUpdateControl(btlBossLast1UnitControlPackage_tag*a0, btlBossLast1UnitControlHandle_tag*a1, float a2);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlAISelectAnchor_tag*a1);
    virtual bool IsChangeSkillExtensionAnimation(long a0, btlActionRefIsChange_tag*a1);
    virtual void ChangeSkillExtensionAnimation(btlPackageHeadSkillAnim_tag*a0, btlActionRefChange_tag*a1, void*a2);
    virtual void GetSkillShotTiming(btl_Package*a0, btlBossLast1ShotTimingAction_tag*a1, unsigned short a2);
    virtual s64 GetBossFlag();
    virtual s64 CalculateCamera(btl_Package*package, btl_CameraController*cameraController, float frame);
    virtual void UpdateLocation(btlBossLast1LocationPoint_tag*point, long vec, btlBossLast1LocationPackage_tag*package, btlBossLast1LocationUnit_tag*unit);
    virtual s64 Hit(long a0, btlBossLast1AttackMovableAction_tag*a1);
    virtual s64 GetFormationData(btlBossLast1FormationData_tag*a0, long a1, short a2, unsigned short a3);
    virtual s64 GetProgressId(btlBossLast1ProgressPackage_tag*a0);
    virtual s64 PlayInfoSupportCommand(btlPackageInfoSupport_tag*a0, btlBossLast1InfoSupportAction_tag*a1);
    virtual datEnemyCylinder_tag *Start(btlBossLast1CollisionCylinder_tag*a0);
    virtual s64 GetEnemyScale(btlBossLast0TargetSphere_tag*out, btlBossLast0TargetQuery_tag*query);
    virtual s64 GetHelperPosition(btlCameraEye_tag*a0, btlBossPyramidVf80Args_tag*a1);
    virtual s64 IsPlayerUnitPair(btlBossActionData_tag*a0, btlBossActionData_tag*a1);
    virtual s64 GetCameraBounds(btlBossLast0Bounds_tag*out);
    virtual bool IsPlayerAssistAllowed();
    virtual s64 GetBlendTime(btlBossLast1BlendUnit_tag*a0, float*a1);
    virtual bool IsAutoTargetAllowed();
    virtual s64 GetDeadAction(btlBossLast1DeadPackage_tag*package, btlBossLast1DeadAction_tag*action);
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor_tag*package);
    virtual void CreateCutscene(btlBossLast1CutscenePackage_tag*package);
    virtual void IsAttackMovable(btlBoss_PyramidVf112Args_tag*a0, btlBoss_PyramidVf112UnitArgs_tag*a1);
    virtual s64 AffectSkillEfficacy(btlBoss_PyramidVf116Args_tag*a0, btlBoss_PyramidVf116UnitArgs_tag*a1, unsigned int a2);
    virtual f32 CheckPackage(btl_Package*a0, long a1);
    virtual s64 IsResult(float*a0, btl_Package*a1, btlBossResultQuery_tag*a2, int a3);
    virtual s64 GetEnemyId(btl_Package*package);
};
} }
SIZE_ASSERT(btl_boss_LAST1, 168);
OFFSET_ASSERT(btl_boss_LAST1, fields, 8);

namespace btl { namespace boss { 
struct LAST1_vtbl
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
    s64(*PhaseUpdate)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning_14)(void);
    s64(*ActionStandby)(void);
    s64(*NopInit)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*NopFinish)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionFinish)(void);
    s64(*ActionEndTurn)(void);
    s64(*TryActionEndTurn)(btlActorFlags_tag *);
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
    s64(*IsCalculateCameraEnabled)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationData)(void);
    s64(*GetProgressId)(void);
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
    s64(*GetCollisionCylinder)(void);
    s64(*GetCollisionSphere)(void);
    s64(*GetHelperPosition)(void);
    s64(*ReturnZeroD)(void);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*IsPlayerUnitPair)(void);
    s64(*GetStageBounds)(void);
    s64(*ReturnZeroK)(void);
    s64(*IsSkippable)(void);
    s64(*GetBlendTime)(void);
    s64(*IsRetryable)(void);
    bool(*IsUnitEnemyFlagClear)(s64, btlBossActionData_tag *);
    s64(*GetDeadAction)(void);
    s64(*IsEscapable)(void);
    bool(*IsActionAllowed)(btlActor_tag *);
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
    s64(*GetEnemyId)(void);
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
SIZE_ASSERT(btl_boss_LAST1_vtbl, 1064);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, PhaseUpdate, 96);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionFinish, 176);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, TryActionEndTurn, 192);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsCalculateCameraEnabled, 464);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetProgressId, 536);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetCollisionCylinder, 624);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetCollisionSphere, 632);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetHelperPosition, 640);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsPlayerUnitPair, 704);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetStageBounds, 712);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsSkippable, 728);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetBlendTime, 736);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsRetryable, 744);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetDeadAction, 760);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsEscapable, 768);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsActionAllowed, 776);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, GetEnemyId, 960);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_LAST1_vtbl, Summon_132, 1056);

struct btlActionRefChangeBody_tag
{
    u8 unk0[40];
    btlActionRefLinkChange_tag *pLink;
    u8 unk30[64];
    btlActionRefChangeExtra_tag *unk70;
};
SIZE_ASSERT(btlActionRefChangeBody_tag, 120);
OFFSET_ASSERT(btlActionRefChangeBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefChangeBody_tag, pLink, 40);
OFFSET_ASSERT(btlActionRefChangeBody_tag, unk30, 48);
OFFSET_ASSERT(btlActionRefChangeBody_tag, unk70, 112);

struct btlActionRefChangeExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionRefChangeExtra_tag, 16);
OFFSET_ASSERT(btlActionRefChangeExtra_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefChangeExtra_tag, unk8, 8);

struct btlActionRefChange_tag
{
    u8 unk0[24];
    btlActionRefChangeBody_tag *pBody;
};
SIZE_ASSERT(btlActionRefChange_tag, 32);
OFFSET_ASSERT(btlActionRefChange_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefChange_tag, pBody, 24);

struct btlActionRefIsChangeBody_tag
{
    u8 unk0[40];
    btlActionRefLinkIsChange_tag *pLink;
};
SIZE_ASSERT(btlActionRefIsChangeBody_tag, 48);
OFFSET_ASSERT(btlActionRefIsChangeBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefIsChangeBody_tag, pLink, 40);

struct btlActionRefIsChange_tag
{
    u8 unk0[24];
    btlActionRefIsChangeBody_tag *pBody;
};
SIZE_ASSERT(btlActionRefIsChange_tag, 32);
OFFSET_ASSERT(btlActionRefIsChange_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefIsChange_tag, pBody, 24);

struct btlActionRefLinkChange_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionRefLinkChange_tag, 16);
OFFSET_ASSERT(btlActionRefLinkChange_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefLinkChange_tag, unk8, 8);

struct btlActionRefLinkIsChange_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionRefLinkIsChange_tag, 16);
OFFSET_ASSERT(btlActionRefLinkIsChange_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefLinkIsChange_tag, unk8, 8);

struct btlBossLast1AttackMovableAction_tag
{
    u8 unk0[24];
    btlBossLast1AttackMovableData_tag *pData;
};
SIZE_ASSERT(btlBossLast1AttackMovableAction_tag, 32);
OFFSET_ASSERT(btlBossLast1AttackMovableAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1AttackMovableAction_tag, pData, 24);

struct btlBossLast1AttackMovableData_tag
{
    u8 unk0[40];
    btlBossLast1AttackMovableLink_tag *pLink;
};
SIZE_ASSERT(btlBossLast1AttackMovableData_tag, 48);
OFFSET_ASSERT(btlBossLast1AttackMovableData_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1AttackMovableData_tag, pLink, 40);

struct btlBossLast1AttackMovableLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLast1AttackMovableLink_tag, 16);
OFFSET_ASSERT(btlBossLast1AttackMovableLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1AttackMovableLink_tag, pNext, 8);

struct btlBossLast1BlendLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLast1BlendLink_tag, 16);
OFFSET_ASSERT(btlBossLast1BlendLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1BlendLink_tag, pNext, 8);

struct btlBossLast1BlendUnit_tag
{
    u8 unk0[200];
    s64 pBlendList;
    s64 unkd0;
    btlBossLast1BlendLink_tag *pBlendLink;
    s64 pBlendTarget;
};
SIZE_ASSERT(btlBossLast1BlendUnit_tag, 232);
OFFSET_ASSERT(btlBossLast1BlendUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1BlendUnit_tag, pBlendList, 200);
OFFSET_ASSERT(btlBossLast1BlendUnit_tag, unkd0, 208);
OFFSET_ASSERT(btlBossLast1BlendUnit_tag, pBlendLink, 216);
OFFSET_ASSERT(btlBossLast1BlendUnit_tag, pBlendTarget, 224);

struct btlBossLast1CollisionCylinder_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[128];
    s32 centerX;
    s32 centerY;
    s32 centerZ;
    u8 unk9c[4];
    s64 radiusHeight;
};
SIZE_ASSERT(btlBossLast1CollisionCylinder_tag, 168);
OFFSET_ASSERT(btlBossLast1CollisionCylinder_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1CollisionCylinder_tag, pUnit, 8);
OFFSET_ASSERT(btlBossLast1CollisionCylinder_tag, unk10, 16);
OFFSET_ASSERT(btlBossLast1CollisionCylinder_tag, centerX, 144);
OFFSET_ASSERT(btlBossLast1CollisionCylinder_tag, centerY, 148);
OFFSET_ASSERT(btlBossLast1CollisionCylinder_tag, centerZ, 152);
OFFSET_ASSERT(btlBossLast1CollisionCylinder_tag, unk9c, 156);
OFFSET_ASSERT(btlBossLast1CollisionCylinder_tag, radiusHeight, 160);

struct btlBossLast1CutsceneLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLast1CutsceneLink_tag, 16);
OFFSET_ASSERT(btlBossLast1CutsceneLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1CutsceneLink_tag, unk8, 8);

struct btlBossLast1CutsceneNode_tag
{
    u8 unk0[32];
    btlBossLast1CutsceneLink_tag *pLink;
};
SIZE_ASSERT(btlBossLast1CutsceneNode_tag, 40);
OFFSET_ASSERT(btlBossLast1CutsceneNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1CutsceneNode_tag, pLink, 32);

struct btlBossLast1CutscenePackage_tag
{
    u8 unk0[304];
    btlBossLast1CutsceneNode_tag *pUnitList;
};
SIZE_ASSERT(btlBossLast1CutscenePackage_tag, 312);
OFFSET_ASSERT(btlBossLast1CutscenePackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1CutscenePackage_tag, pUnitList, 304);

struct btlBossLast1DeadPackage_tag
{
    u8 unk0[304];
    s64 pUnitList;
};
SIZE_ASSERT(btlBossLast1DeadPackage_tag, 312);
OFFSET_ASSERT(btlBossLast1DeadPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1DeadPackage_tag, pUnitList, 304);

struct btlBossLast1InfoSupportAction_tag
{
    u8 unk0[24];
    btlBossLast1InfoSupportData_tag *pData;
};
SIZE_ASSERT(btlBossLast1InfoSupportAction_tag, 32);
OFFSET_ASSERT(btlBossLast1InfoSupportAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1InfoSupportAction_tag, pData, 24);

struct btlBossLast1InfoSupportData_tag
{
    u8 unk0[40];
    btlBossLast1InfoSupportLink_tag *pLink;
};
SIZE_ASSERT(btlBossLast1InfoSupportData_tag, 48);
OFFSET_ASSERT(btlBossLast1InfoSupportData_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1InfoSupportData_tag, pLink, 40);

struct btlBossLast1InfoSupportLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLast1InfoSupportLink_tag, 16);
OFFSET_ASSERT(btlBossLast1InfoSupportLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1InfoSupportLink_tag, pNext, 8);

struct btlBossLast1LocationLink_tag
{
    u8 unk0[8];
    s64 pMatrix;
};
SIZE_ASSERT(btlBossLast1LocationLink_tag, 16);
OFFSET_ASSERT(btlBossLast1LocationLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1LocationLink_tag, pMatrix, 8);

struct btlBossLast1LocationPackage_tag
{
    u8 unk0[636];
    s32 battleId;
};
SIZE_ASSERT(btlBossLast1LocationPackage_tag, 640);
OFFSET_ASSERT(btlBossLast1LocationPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1LocationPackage_tag, battleId, 636);

struct btlBossLast1LocationPoint_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
};
SIZE_ASSERT(btlBossLast1LocationPoint_tag, 12);
OFFSET_ASSERT(btlBossLast1LocationPoint_tag, posX, 0);
OFFSET_ASSERT(btlBossLast1LocationPoint_tag, posY, 4);
OFFSET_ASSERT(btlBossLast1LocationPoint_tag, posZ, 8);

struct btlBossLast1LocationUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossLast1LocationLink_tag *pLink;
    s64 pActor;
    u8 unk38[136];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 pad_cc[4];
};
SIZE_ASSERT(btlBossLast1LocationUnit_tag, 208);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, pUnit, 8);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, unk10, 16);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, pLink, 40);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, pActor, 48);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, unk38, 56);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, posX, 192);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, posY, 196);
OFFSET_ASSERT(btlBossLast1LocationUnit_tag, posZ, 200);

struct btlBossLast1ProgressArgs_tag
{
    u8 unk0[32];
    btlBossLast1ProgressParams_tag *unk20;
};
SIZE_ASSERT(btlBossLast1ProgressArgs_tag, 40);
OFFSET_ASSERT(btlBossLast1ProgressArgs_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1ProgressArgs_tag, unk20, 32);

struct btlBossLast1ProgressPackage_tag
{
    u8 unk0[304];
    btlBossLast1ProgressArgs_tag *pUnitList;
};
SIZE_ASSERT(btlBossLast1ProgressPackage_tag, 312);
OFFSET_ASSERT(btlBossLast1ProgressPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1ProgressPackage_tag, pUnitList, 304);

struct btlBossLast1ProgressParams_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLast1ProgressParams_tag, 16);
OFFSET_ASSERT(btlBossLast1ProgressParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1ProgressParams_tag, unk8, 8);

struct btlBossLast1RecoveryPackage_tag
{
    u8 unk0[636];
    s32 battleId;
};
SIZE_ASSERT(btlBossLast1RecoveryPackage_tag, 640);
OFFSET_ASSERT(btlBossLast1RecoveryPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1RecoveryPackage_tag, battleId, 636);

struct btlBossLast1ShotTimingAction_tag
{
    u8 unk0[24];
    btlBossLast1ShotTimingData_tag *pData;
};
SIZE_ASSERT(btlBossLast1ShotTimingAction_tag, 32);
OFFSET_ASSERT(btlBossLast1ShotTimingAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1ShotTimingAction_tag, pData, 24);

struct btlBossLast1ShotTimingData_tag
{
    u8 unk0[40];
    btlBossLast1ShotTimingLink_tag *pLink;
};
SIZE_ASSERT(btlBossLast1ShotTimingData_tag, 48);
OFFSET_ASSERT(btlBossLast1ShotTimingData_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1ShotTimingData_tag, pLink, 40);

struct btlBossLast1ShotTimingLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLast1ShotTimingLink_tag, 16);
OFFSET_ASSERT(btlBossLast1ShotTimingLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1ShotTimingLink_tag, unk8, 8);

struct btlBossLast1UnitControlHandle_tag
{
    u8 unk0[24];
    btlBossLast1UnitControlUnit_tag *pUnit;
};
SIZE_ASSERT(btlBossLast1UnitControlHandle_tag, 32);
OFFSET_ASSERT(btlBossLast1UnitControlHandle_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1UnitControlHandle_tag, pUnit, 24);

struct btlBossLast1UnitControlLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLast1UnitControlLink_tag, 16);
OFFSET_ASSERT(btlBossLast1UnitControlLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1UnitControlLink_tag, unk8, 8);

struct btlBossLast1UnitControlNode_tag
{
    u8 unk0[32];
    btlBossLast1UnitControlLink_tag *pLink;
};
SIZE_ASSERT(btlBossLast1UnitControlNode_tag, 40);
OFFSET_ASSERT(btlBossLast1UnitControlNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1UnitControlNode_tag, pLink, 32);

struct btlBossLast1UnitControlPackage_tag
{
    u8 unk0[304];
    btlBossLast1UnitControlNode_tag *pUnitList;
};
SIZE_ASSERT(btlBossLast1UnitControlPackage_tag, 312);
OFFSET_ASSERT(btlBossLast1UnitControlPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1UnitControlPackage_tag, pUnitList, 304);

struct btlBossLast1UnitControlUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlBossLast1UnitControlUnit_tag, 16);
OFFSET_ASSERT(btlBossLast1UnitControlUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast1UnitControlUnit_tag, pUnit, 8);

struct btlBossLastOneSmartPointerOwner_tag
{
    u8 unk0[8];
    s64 pLinkHead;
    s64 pLinkPrev;
    s64 pNode;
    s64 pNodeNext;
    u8 unk28[16];
    s64 pOwnerHead;
    s64 pOwnerPrev;
    s64 pOwnerNode;
    s64 pOwnerNext;
    u8 unk58[32];
    s64 pAltHead;
    s64 pAltPrev;
    s64 pAltNode;
    s64 pAltNext;
};
SIZE_ASSERT(btlBossLastOneSmartPointerOwner_tag, 152);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pLinkHead, 8);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pLinkPrev, 16);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pNode, 24);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pNodeNext, 32);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, unk28, 40);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pOwnerHead, 56);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pOwnerPrev, 64);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pOwnerNode, 72);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pOwnerNext, 80);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, unk58, 88);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pAltHead, 120);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pAltPrev, 128);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pAltNode, 136);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner_tag, pAltNext, 144);

struct btlBossPyramidVf112Args_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlBossPyramidVf112Args_tag, 640);
OFFSET_ASSERT(btlBossPyramidVf112Args_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf112Args_tag, state, 636);

struct btlBossPyramidVf112ParamsLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPyramidVf112ParamsLink_tag, 16);
OFFSET_ASSERT(btlBossPyramidVf112ParamsLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf112ParamsLink_tag, unk8, 8);

struct btlBossPyramidVf112Params_tag
{
    u8 unk0[8];
    s64 pVisual;
    u8 unk10[88];
    btlBossPyramidVf112ParamsLink_tag *unk68;
};
SIZE_ASSERT(btlBossPyramidVf112Params_tag, 112);
OFFSET_ASSERT(btlBossPyramidVf112Params_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf112Params_tag, pVisual, 8);
OFFSET_ASSERT(btlBossPyramidVf112Params_tag, unk10, 16);
OFFSET_ASSERT(btlBossPyramidVf112Params_tag, unk68, 104);

struct btlBossPyramidVf112UnitArgs_tag
{
    u8 unk0[24];
    btlBossPyramidVf112Params_tag *pParams;
};
SIZE_ASSERT(btlBossPyramidVf112UnitArgs_tag, 32);
OFFSET_ASSERT(btlBossPyramidVf112UnitArgs_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf112UnitArgs_tag, pParams, 24);

struct btlBossPyramidVf116Args_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlBossPyramidVf116Args_tag, 640);
OFFSET_ASSERT(btlBossPyramidVf116Args_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf116Args_tag, state, 636);

struct btlBossPyramidVf116Params_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlBossPyramidVf116Params_tag, 16);
OFFSET_ASSERT(btlBossPyramidVf116Params_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf116Params_tag, pUnit, 8);

struct btlBossPyramidVf116UnitArgs_tag
{
    u8 unk0[24];
    btlBossPyramidVf116Params_tag *pParams;
};
SIZE_ASSERT(btlBossPyramidVf116UnitArgs_tag, 32);
OFFSET_ASSERT(btlBossPyramidVf116UnitArgs_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf116UnitArgs_tag, pParams, 24);

struct btlBossResultPackage_tag
{
    u8 unk0[636];
    s32 encountType;
};
SIZE_ASSERT(btlBossResultPackage_tag, 640);
OFFSET_ASSERT(btlBossResultPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossResultPackage_tag, encountType, 636);

struct btlBossResultQuery_tag
{
    u8 unk0[24];
    btlBossResultUnitHolder_tag *pHolder;
};
SIZE_ASSERT(btlBossResultQuery_tag, 32);
OFFSET_ASSERT(btlBossResultQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossResultQuery_tag, pHolder, 24);

struct btlBossResultUnitHolder_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlBossResultUnitHolder_tag, 16);
OFFSET_ASSERT(btlBossResultUnitHolder_tag, unk0, 0);
OFFSET_ASSERT(btlBossResultUnitHolder_tag, pUnit, 8);

struct btlBossVictoryQuery_tag
{
    u8 unk0[24];
    s64 pUnitRef;
};
SIZE_ASSERT(btlBossVictoryQuery_tag, 32);
OFFSET_ASSERT(btlBossVictoryQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossVictoryQuery_tag, pUnitRef, 24);

struct btlCameraEye_tag
{
    s64 xy;
    s32 z;
    u8 pad_c[4];
};
SIZE_ASSERT(btlCameraEye_tag, 16);
OFFSET_ASSERT(btlCameraEye_tag, xy, 0);
OFFSET_ASSERT(btlCameraEye_tag, z, 8);

struct btlPackageHeadAttack_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlPackageHeadAttack_tag, 640);
OFFSET_ASSERT(btlPackageHeadAttack_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadAttack_tag, state, 636);

struct btlPackageHeadBegin_tag
{
    u8 unk0[304];
    btlPackageHeadEntry_tag *pEntry;
};
SIZE_ASSERT(btlPackageHeadBegin_tag, 312);
OFFSET_ASSERT(btlPackageHeadBegin_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadBegin_tag, pEntry, 304);

struct btlPackageHeadCheck_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlPackageHeadCheck_tag, 640);
OFFSET_ASSERT(btlPackageHeadCheck_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadCheck_tag, state, 636);

struct btlPackageHeadEntry_tag
{
    u8 unk0[32];
    btlPackageHeadLink_tag *unk20;
};
SIZE_ASSERT(btlPackageHeadEntry_tag, 40);
OFFSET_ASSERT(btlPackageHeadEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadEntry_tag, unk20, 32);

struct btlPackageHeadLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageHeadLink_tag, 16);
OFFSET_ASSERT(btlPackageHeadLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadLink_tag, unk8, 8);

struct btlPackageHeadScene_tag
{
    u8 unk0[24];
    btlSceneRefLink_tag *pSceneRef;
    s64 pScene;
    u8 unk28[588];
    s32 flags;
};
SIZE_ASSERT(btlPackageHeadScene_tag, 632);
OFFSET_ASSERT(btlPackageHeadScene_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadScene_tag, pSceneRef, 24);
OFFSET_ASSERT(btlPackageHeadScene_tag, pScene, 32);
OFFSET_ASSERT(btlPackageHeadScene_tag, unk28, 40);
OFFSET_ASSERT(btlPackageHeadScene_tag, flags, 628);

struct btlPackageHeadSkillAnim_tag
{
    u8 unk0[304];
    btlPackageHeadSkillEntry_tag *pEntry;
};
SIZE_ASSERT(btlPackageHeadSkillAnim_tag, 312);
OFFSET_ASSERT(btlPackageHeadSkillAnim_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadSkillAnim_tag, pEntry, 304);

struct btlPackageHeadSkillChainNode_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(btlPackageHeadSkillChainNode_tag, 104);
OFFSET_ASSERT(btlPackageHeadSkillChainNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadSkillChainNode_tag, unk60, 96);

struct btlPackageHeadSkillChain_tag
{
    btlPackageHeadSkillChainNode_tag *unk0;
};
SIZE_ASSERT(btlPackageHeadSkillChain_tag, 8);
OFFSET_ASSERT(btlPackageHeadSkillChain_tag, unk0, 0);

struct btlPackageHeadSkillEntry_tag
{
    u8 unk0[32];
    btlPackageHeadSkillLink_tag *unk20;
    btlPackageHeadSkillChain_tag *unk28;
};
SIZE_ASSERT(btlPackageHeadSkillEntry_tag, 48);
OFFSET_ASSERT(btlPackageHeadSkillEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadSkillEntry_tag, unk20, 32);
OFFSET_ASSERT(btlPackageHeadSkillEntry_tag, unk28, 40);

struct btlPackageHeadSkillLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageHeadSkillLink_tag, 16);
OFFSET_ASSERT(btlPackageHeadSkillLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadSkillLink_tag, unk8, 8);

struct btlPackageHeadUpdate_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlPackageHeadUpdate_tag, 640);
OFFSET_ASSERT(btlPackageHeadUpdate_tag, unk0, 0);
OFFSET_ASSERT(btlPackageHeadUpdate_tag, state, 636);

struct btlSceneRefLink_tag
{
    u8 unk0[8];
    s64 pRefTarget;
};
SIZE_ASSERT(btlSceneRefLink_tag, 16);
OFFSET_ASSERT(btlSceneRefLink_tag, unk0, 0);
OFFSET_ASSERT(btlSceneRefLink_tag, pRefTarget, 8);

struct datEnemyCylinder_tag
{
    uint32_t flags;
    f32 normalCylinderCenterX;
    f32 normalCylinderCenterY;
    f32 normalCylinderCenterZ;
    f32 normalCylinderVirtualHeight;
    f32 normalCylinderVirtualRadius;
    f32 dyingCylinderCenterX;
    f32 dyingCylinderCenterY;
    f32 dyingCylinderCenterZ;
    f32 dyingCylinderVirtualHeight;
    f32 dyingCylinderVirtualRadius;
    f32 downCylinderCenterX;
    f32 downCylinderCenterY;
    f32 downCylinderCenterZ;
    f32 downCylinderVirtualHeight;
    f32 downCylinderVirtualRadius;
    f32 skill1CylinderCenterX;
    f32 skill1CylinderCenterY;
    f32 skill1CylinderCenterZ;
    f32 skill1CylinderVirtualHeight;
    f32 skill1CylinderVirtualRadius;
    f32 skill2CylinderCenterX;
    f32 skill2CylinderCenterY;
    f32 skill2CylinderCenterZ;
    f32 skill2CylinderVirtualHeight;
    f32 skill2CylinderVirtualRadius;
    uint16_t modelScale;
    uint16_t ailmentIndicatorSize;
    uint16_t modelScaleExt;
    uint8_t unkScale[2];
    uint8_t forwardMoveFlags[4];
    f32 forwardMoveSpeed;
    uint8_t backwardMoveFlags[4];
    f32 backwardMoveSpeed;
    uint16_t frameDataEnemyNormalAttackAttackHitRegFrames[8];
    uint16_t frameDataEnemyNormalAttackAttackAnimationSpeed;
    uint16_t frameDataEnemyNormalAttackDistanceFromTarget;
    uint16_t frameDataEnemyNormalAttackStop;
    uint16_t frameDataEnemyNormalAttackBlend;
    uint16_t frameDataEnemyMagicCastAttackHitRegFrames[8];
    uint16_t frameDataEnemyMagicCastAttackAnimationSpeed;
    uint16_t frameDataEnemyMagicCastDistanceFromTarget;
    uint16_t frameDataEnemyMagicCastStop;
    uint16_t frameDataEnemyMagicCastBlend;
    uint16_t frameDataEnemyUnkAttackAttackHitRegFrames[8];
    uint16_t frameDataEnemyUnkAttackAttackAnimationSpeed;
    uint16_t frameDataEnemyUnkAttackDistanceFromTarget;
    uint16_t frameDataEnemyUnkAttackStop;
    uint16_t frameDataEnemyUnkAttackBlend;
};
SIZE_ASSERT(datEnemyCylinder_tag, 200);
OFFSET_ASSERT(datEnemyCylinder_tag, flags, 0);
OFFSET_ASSERT(datEnemyCylinder_tag, normalCylinderCenterX, 4);
OFFSET_ASSERT(datEnemyCylinder_tag, normalCylinderCenterY, 8);
OFFSET_ASSERT(datEnemyCylinder_tag, normalCylinderCenterZ, 12);
OFFSET_ASSERT(datEnemyCylinder_tag, normalCylinderVirtualHeight, 16);
OFFSET_ASSERT(datEnemyCylinder_tag, normalCylinderVirtualRadius, 20);
OFFSET_ASSERT(datEnemyCylinder_tag, dyingCylinderCenterX, 24);
OFFSET_ASSERT(datEnemyCylinder_tag, dyingCylinderCenterY, 28);
OFFSET_ASSERT(datEnemyCylinder_tag, dyingCylinderCenterZ, 32);
OFFSET_ASSERT(datEnemyCylinder_tag, dyingCylinderVirtualHeight, 36);
OFFSET_ASSERT(datEnemyCylinder_tag, dyingCylinderVirtualRadius, 40);
OFFSET_ASSERT(datEnemyCylinder_tag, downCylinderCenterX, 44);
OFFSET_ASSERT(datEnemyCylinder_tag, downCylinderCenterY, 48);
OFFSET_ASSERT(datEnemyCylinder_tag, downCylinderCenterZ, 52);
OFFSET_ASSERT(datEnemyCylinder_tag, downCylinderVirtualHeight, 56);
OFFSET_ASSERT(datEnemyCylinder_tag, downCylinderVirtualRadius, 60);
OFFSET_ASSERT(datEnemyCylinder_tag, skill1CylinderCenterX, 64);
OFFSET_ASSERT(datEnemyCylinder_tag, skill1CylinderCenterY, 68);
OFFSET_ASSERT(datEnemyCylinder_tag, skill1CylinderCenterZ, 72);
OFFSET_ASSERT(datEnemyCylinder_tag, skill1CylinderVirtualHeight, 76);
OFFSET_ASSERT(datEnemyCylinder_tag, skill1CylinderVirtualRadius, 80);
OFFSET_ASSERT(datEnemyCylinder_tag, skill2CylinderCenterX, 84);
OFFSET_ASSERT(datEnemyCylinder_tag, skill2CylinderCenterY, 88);
OFFSET_ASSERT(datEnemyCylinder_tag, skill2CylinderCenterZ, 92);
OFFSET_ASSERT(datEnemyCylinder_tag, skill2CylinderVirtualHeight, 96);
OFFSET_ASSERT(datEnemyCylinder_tag, skill2CylinderVirtualRadius, 100);
OFFSET_ASSERT(datEnemyCylinder_tag, modelScale, 104);
OFFSET_ASSERT(datEnemyCylinder_tag, ailmentIndicatorSize, 106);
OFFSET_ASSERT(datEnemyCylinder_tag, modelScaleExt, 108);
OFFSET_ASSERT(datEnemyCylinder_tag, unkScale, 110);
OFFSET_ASSERT(datEnemyCylinder_tag, forwardMoveFlags, 112);
OFFSET_ASSERT(datEnemyCylinder_tag, forwardMoveSpeed, 116);
OFFSET_ASSERT(datEnemyCylinder_tag, backwardMoveFlags, 120);
OFFSET_ASSERT(datEnemyCylinder_tag, backwardMoveSpeed, 124);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyNormalAttackAttackHitRegFrames, 128);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyNormalAttackAttackAnimationSpeed, 144);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyNormalAttackDistanceFromTarget, 146);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyNormalAttackStop, 148);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyNormalAttackBlend, 150);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyMagicCastAttackHitRegFrames, 152);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyMagicCastAttackAnimationSpeed, 168);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyMagicCastDistanceFromTarget, 170);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyMagicCastStop, 172);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyMagicCastBlend, 174);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyUnkAttackAttackHitRegFrames, 176);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyUnkAttackAttackAnimationSpeed, 192);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyUnkAttackDistanceFromTarget, 194);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyUnkAttackStop, 196);
OFFSET_ASSERT(datEnemyCylinder_tag, frameDataEnemyUnkAttackBlend, 198);

extern "C" {
bool btlCheckEnemyDown(s64 a0, btl_Package *a1);
}
