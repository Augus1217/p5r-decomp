#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct EVENT_317
{
    virtual ~EVENT_317();
    virtual s64 Initialize(btl_Package*a0);
    virtual void PhaseBeginning(btl_Package*pkg);
    virtual s64 ActionAIStart(btlBossPackageCamera_tag*a0, btl_CameraController*a1);
    virtual s64 ActionFinish(btl_Package*pkg, btlBossOrder_tag*order);
    virtual void ActionEndTurn(btl_Package*a0);
    virtual void ActionPrepare(long a0, btlBossActionPrepare_tag*a1);
    virtual bool ActionReinforcement(long a0, btlBossActionData_tag*a1);
    virtual bool IsChangeSkillExtensionAnimation(btl_Package*pkg, void*spAction, unsigned short skillId);
    virtual s64 Setup(long a0, btlBossInvisibleRequest_tag*a1, unsigned int a2);
    virtual bool IsOwnEnemy(btl_Package*pkg);
    virtual void CreateCutscene(btlBossPackageActions_tag*pkg);
};
} }
SIZE_ASSERT(btl_boss_EVENT_317, 8);

namespace btl { namespace boss { 
struct EVENT_317_vtbl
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
    s64(*WaitOrderFinish)(void);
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
    s64(*GetCountZero)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*Setup)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationData)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*AffectSkillEfficacy)(void);
    s64(*GetModeNone)(void);
    s64(*IsVisible)(void);
    s64(*IsEscapable)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*GetCollisionType)(s64, s64, s64);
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
SIZE_ASSERT(btl_boss_EVENT_317_vtbl, 1064);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, WaitOrderFinish, 176);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Setup, 496);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsEscapable, 568);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_EVENT_317_vtbl, Summon_132, 1056);

struct btlBossActionPrepareData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossActionPrepareData_tag, 16);
OFFSET_ASSERT(btlBossActionPrepareData_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionPrepareData_tag, unk8, 8);

struct btlBossActionPrepare_tag
{
    u8 unk0[40];
    btlBossActionUnitLink_tag *pUnitLink;
    btlBossActionPrepareData_tag *pPrepareData;
    u8 unk38[414];
    s16 stage;
};
SIZE_ASSERT(btlBossActionPrepare_tag, 472);
OFFSET_ASSERT(btlBossActionPrepare_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionPrepare_tag, pUnitLink, 40);
OFFSET_ASSERT(btlBossActionPrepare_tag, pPrepareData, 48);
OFFSET_ASSERT(btlBossActionPrepare_tag, unk38, 56);
OFFSET_ASSERT(btlBossActionPrepare_tag, stage, 470);

struct btlBossActionUnitLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossActionUnitLink_tag, 16);
OFFSET_ASSERT(btlBossActionUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionUnitLink_tag, pNext, 8);

struct btlBossCameraLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossCameraLink_tag, 16);
OFFSET_ASSERT(btlBossCameraLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCameraLink_tag, unk8, 8);

struct btlBossEventPointer
{
    s64 __vftable;
    s64 m_PointerVftable;
    s64 m_pPointerPrev;
    btlBossEventPointerNext_tag *m_pPointerNext;
    s64 m_pPointerTarget;
};
SIZE_ASSERT(btlBossEventPointer, 40);
OFFSET_ASSERT(btlBossEventPointer, __vftable, 0);
OFFSET_ASSERT(btlBossEventPointer, m_PointerVftable, 8);
OFFSET_ASSERT(btlBossEventPointer, m_pPointerPrev, 16);
OFFSET_ASSERT(btlBossEventPointer, m_pPointerNext, 24);
OFFSET_ASSERT(btlBossEventPointer, m_pPointerTarget, 32);

struct btlBossEventPointerNext_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(btlBossEventPointerNext_tag, 16);
OFFSET_ASSERT(btlBossEventPointerNext_tag, unk0, 0);
OFFSET_ASSERT(btlBossEventPointerNext_tag, pData, 8);

struct btlBossInvisibleActorLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossInvisibleActorLink_tag, 16);
OFFSET_ASSERT(btlBossInvisibleActorLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossInvisibleActorLink_tag, pNext, 8);

struct btlBossInvisibleActor_tag
{
    u8 unk0[40];
    btlBossInvisibleActorLink_tag *pLink;
};
SIZE_ASSERT(btlBossInvisibleActor_tag, 48);
OFFSET_ASSERT(btlBossInvisibleActor_tag, unk0, 0);
OFFSET_ASSERT(btlBossInvisibleActor_tag, pLink, 40);

struct btlBossInvisibleRequest_tag
{
    u8 unk0[24];
    btlBossInvisibleActor_tag *pActor;
};
SIZE_ASSERT(btlBossInvisibleRequest_tag, 32);
OFFSET_ASSERT(btlBossInvisibleRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossInvisibleRequest_tag, pActor, 24);

struct btlBossPackageActions_tag
{
    u8 unk0[304];
    btlBossActionListNode_tag *pActionList;
};
SIZE_ASSERT(btlBossPackageActions_tag, 312);
OFFSET_ASSERT(btlBossPackageActions_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageActions_tag, pActionList, 304);

struct btlBossPackageCameraLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageCameraLink_tag, 16);
OFFSET_ASSERT(btlBossPackageCameraLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCameraLink_tag, unk8, 8);

struct btlBossPackageCameraState_tag
{
    u8 unk0[32];
    btlBossPackageCameraLink_tag *unk20;
};
SIZE_ASSERT(btlBossPackageCameraState_tag, 40);
OFFSET_ASSERT(btlBossPackageCameraState_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCameraState_tag, unk20, 32);

struct btlBossPackageCamera_tag
{
    u8 unk0[216];
    btlBossTargetLink_tag *pTargetLink;
    btlBossUnitLink_tag *pUnitLink;
    u8 unke8[104];
    btlBossPackageCameraState_tag *pCameraState;
    u8 unk158[340];
    f32 delta;
    u8 unk2b0[8];
    s32 active;
    u8 unk2bc[380];
    btlBossCameraLink_tag *pCameraLink;
    s64 pControllerState;
};
SIZE_ASSERT(btlBossPackageCamera_tag, 1096);
OFFSET_ASSERT(btlBossPackageCamera_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCamera_tag, pTargetLink, 216);
OFFSET_ASSERT(btlBossPackageCamera_tag, pUnitLink, 224);
OFFSET_ASSERT(btlBossPackageCamera_tag, unke8, 232);
OFFSET_ASSERT(btlBossPackageCamera_tag, pCameraState, 336);
OFFSET_ASSERT(btlBossPackageCamera_tag, unk158, 344);
OFFSET_ASSERT(btlBossPackageCamera_tag, delta, 684);
OFFSET_ASSERT(btlBossPackageCamera_tag, unk2b0, 688);
OFFSET_ASSERT(btlBossPackageCamera_tag, active, 696);
OFFSET_ASSERT(btlBossPackageCamera_tag, unk2bc, 700);
OFFSET_ASSERT(btlBossPackageCamera_tag, pCameraLink, 1080);
OFFSET_ASSERT(btlBossPackageCamera_tag, pControllerState, 1088);

struct btlBossTargetLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossTargetLink_tag, 16);
OFFSET_ASSERT(btlBossTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetLink_tag, pNext, 8);

struct btlBossTargetUnitLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTargetUnitLink_tag, 16);
OFFSET_ASSERT(btlBossTargetUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetUnitLink_tag, unk8, 8);

struct btlBossUnitLink_tag
{
    u8 unk0[48];
    s32 state;
    u8 unk34[124];
    btlBossTargetUnitLink_tag *pTargetLink;
    u8 unkb8[360];
    s32 timer;
    u8 pad_224[4];
};
SIZE_ASSERT(btlBossUnitLink_tag, 552);
OFFSET_ASSERT(btlBossUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitLink_tag, state, 48);
OFFSET_ASSERT(btlBossUnitLink_tag, unk34, 52);
OFFSET_ASSERT(btlBossUnitLink_tag, pTargetLink, 176);
OFFSET_ASSERT(btlBossUnitLink_tag, unkb8, 184);
OFFSET_ASSERT(btlBossUnitLink_tag, timer, 544);
