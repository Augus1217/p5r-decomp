#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

namespace btl { namespace boss { 
/// Size 0x418.
class MARUKI
{
public:
    s64 m_unk8; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    u8 m_unk28[16]; ///< 0x28
    s64 m_spLink; ///< 0x38
    s64 m_pSmartNode; ///< 0x40
    btlBossFirstLink *m_pFirstLink; ///< 0x48
    s64 m_pCamera; ///< 0x50
    s32 m_CommandPanelLayer; ///< 0x58
    s32 m_Mode; ///< 0x5C
    s64 m_pLinkNode; ///< 0x60
    s64 m_unk68; ///< 0x68
    btlBossEffectSlotLink *m_pSlotLink; ///< 0x70
    btlMarukiStatusParam *m_pStatusEffect; ///< 0x78
    s64 m_pEffectLink; ///< 0x80
    s64 m_unk88; ///< 0x88
    btlBossEffectSlotNext *m_pSlotNext; ///< 0x90
    btlMarukiGuardParam *m_pGuardEffect; ///< 0x98
    s64 m_pEffectLinkB; ///< 0xA0
    s64 m_unka8; ///< 0xA8
    btlMarukiDestroyFlag *m_pDestroyFlag; ///< 0xB0
    btlMarukiChargeParam *m_pChargeEffect; ///< 0xB8
    s8 m_IsStarted; ///< 0xC0
    s8 m_IsFlagged; ///< 0xC1
    u8 m_unkc2[2]; ///< 0xC2
    s32 m_State; ///< 0xC4
    s64 m_pSmoke; ///< 0xC8
    btlMarukiDestroyLink *m_pDestroyLink; ///< 0xD0
    btlMarukiDestroyCount *m_pDestroyCount; ///< 0xD8
    s64 m_pActor; ///< 0xE0
    u8 m_IsActive; ///< 0xE8
    u8 m_unke9[3]; ///< 0xE9
    s32 m_SubState; ///< 0xEC
    s32 m_Counter; ///< 0xF0
    u8 m_unkf4[2]; ///< 0xF4
    s8 m_IsLocked; ///< 0xF6
    u8 m_unkf7[1]; ///< 0xF7
    f32 m_PosX; ///< 0xF8
    f32 m_Timer; ///< 0xFC
    f32 m_PosY; ///< 0x100
    s32 m_Scale; ///< 0x104
    u8 m_unk108[4]; ///< 0x108
    s32 m_Count; ///< 0x10C
    s64 m_pListLink; ///< 0x110
    btlBossEffectListHead *m_pListHead; ///< 0x118
    btlBossEffectListTail *m_pListTail; ///< 0x120
    btlMarukiSkillParam *m_pSkillEffect; ///< 0x128
    s64 m_pSkillLink; ///< 0x130
    btlBossLightListHead *m_pLightHead; ///< 0x138
    btlBossLightListTail *m_pLightTail; ///< 0x140
    btlMarukiSkillSubParam *m_pSkillSubEffect; ///< 0x148
    s8 m_IsShown; ///< 0x150
    u8 m_unk151[3]; ///< 0x151
    s32 m_Phase; ///< 0x154
    s8 m_IsHidden; ///< 0x158
    u8 m_unk159[3]; ///< 0x159
    s32 m_SlotValue; ///< 0x15C
    u8 m_unk160[24]; ///< 0x160
    s64 m_unk178; ///< 0x178
    btlBossActorListHead *m_unk180; ///< 0x180
    btlBossActorListTail *m_unk188; ///< 0x188
    s64 m_pActorFirst; ///< 0x190
    s64 m_unk198; ///< 0x198
    btlMarukiDestroyEffect *m_unk1a0; ///< 0x1A0
    btlMarukiDestroyMotion *m_unk1a8; ///< 0x1A8
    s64 m_pActorSecond; ///< 0x1B0
    s16 m_Flags; ///< 0x1B8
    u8 m_unk1ba[30]; ///< 0x1BA
    s64 m_pActorThird; ///< 0x1D8
    u8 m_unk1e0[24]; ///< 0x1E0
    s64 m_pActorFourth; ///< 0x1F8
    u8 m_unk200[24]; ///< 0x200
    s64 m_pActorFifth; ///< 0x218
    u8 m_unk220[24]; ///< 0x220
    s64 m_pActorSixth; ///< 0x238
    u8 m_unk240[24]; ///< 0x240
    s64 m_pActorSeventh; ///< 0x258
    u8 m_unk260[24]; ///< 0x260
    s64 m_pActorEighth; ///< 0x278
    u8 m_unk280[24]; ///< 0x280
    s64 m_pActorNinth; ///< 0x298
    u8 m_unk2a0[24]; ///< 0x2A0
    s64 m_pActorTenth; ///< 0x2B8
    u8 m_unk2c0[24]; ///< 0x2C0
    s64 m_pActorEleventh; ///< 0x2D8
    u8 m_unk2e0[24]; ///< 0x2E0
    s64 m_pActorTwelfth; ///< 0x2F8
    u8 m_unk300[24]; ///< 0x300
    s64 m_pActorThirteenth; ///< 0x318
    u8 m_unk320[24]; ///< 0x320
    s64 m_pActorFourteenth; ///< 0x338
    u8 m_unk340[24]; ///< 0x340
    s64 m_pActorFifteenth; ///< 0x358
    u8 m_unk360[24]; ///< 0x360
    s64 m_pActorSixteenth; ///< 0x378
    u8 m_unk380[16]; ///< 0x380
    f32 m_RandX; ///< 0x390
    f32 m_RandY; ///< 0x394
    f32 m_RandZ; ///< 0x398
    f32 m_RandRotX; ///< 0x39C
    f32 m_RandRotY; ///< 0x3A0
    f32 m_RandRotZ; ///< 0x3A4
    f32 m_RandScaleX; ///< 0x3A8
    f32 m_RandScaleY; ///< 0x3AC
    f32 m_RandScaleZ; ///< 0x3B0
    f32 m_RandAlpha; ///< 0x3B4
    f32 m_RandTime; ///< 0x3B8
    f32 m_RandDelay; ///< 0x3BC
    f32 m_RandPhase; ///< 0x3C0
    f32 m_RandAmp; ///< 0x3C4
    s8 m_IsRandPending; ///< 0x3C8
    s8 m_IsRandDone; ///< 0x3C9
    u8 m_unk3ca[2]; ///< 0x3CA
    f32 m_AnimSpeed; ///< 0x3CC
    s64 m_pCameraLink; ///< 0x3D0
    btlMarukiDestroyCamera *m_pDestroyCamera; ///< 0x3D8
    btlMarukiDestroySound *m_pDestroySound; ///< 0x3E0
    s64 m_pEffectSub; ///< 0x3E8
    s64 m_pTimerLink; ///< 0x3F0
    btlMarukiDestroyTimer *m_pDestroyTimer; ///< 0x3F8
    btlBossFlagListTail *m_pFlagTail; ///< 0x400
    s64 m_pEffectLast; ///< 0x408
    u8 m_IsDone; ///< 0x410
    u8 m_unk411[7]; ///< 0x411

    virtual ~MARUKI();
    virtual void Load();
    virtual bool IsReady();
    virtual s64 vf4();
    virtual void Initialize(btl::Package *package);
    virtual s64 SortOrder(s64 a0, btlBossUnitList *a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(char *pBFLFname, btl::Package *package);
    virtual void PhaseBeginning(btlBossPhaseBeginningPackage *a0);
    virtual void ShowEffects(btlBossShowEffectPackage *a0);
    virtual void ResetActors(btlBossResetActorPackage *a0);
    virtual s64 vf13();
    virtual s64 PhaseBeginning_14();
    virtual void ActionStandby();
    virtual s64 NopInit();
    virtual s64 ActionAIStart(s64 a0, btlBossActionData *a1);
    virtual s64 ActionAIStartDefault();
    virtual void Update(btlBossUpdatePackage *a0, btlBossActionContext *a1);
    virtual void UpdateAction();
    virtual s64 SetSkillLastAffect();
    virtual s64 NopResume();
    virtual void ActionEndTurn(btlBossEndTurnPackage *a0, btlBossEndTurnActionRef *a1);
    virtual s64 ActionEndTurnIfFlagged();
    virtual s64 ActionDispatch();
    virtual void ActionPrepare(s64 a0, btlBossActionData *a1);
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby_29();
    virtual s64 vf30();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect_33();
    virtual s64 ActionEndTurn_34();
    virtual s64 ActionEndInterrupt();
    virtual s64 ActionDispatch_36();
    virtual s64 vf37();
    virtual s64 ActionReinforcement();
    virtual s64 IsExtensionCheckHoldUp();
    virtual s64 IsOccurrenceHoldUp();
    virtual s64 IsMiss();
    virtual s64 IsRecoveryDown();
    virtual s64 IsPersonaPreparationAppearance(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual s64 SkillLookTarget();
    virtual s64 SkillLookEmploy();
    virtual s64 vf46();
    virtual s64 IsLookingTargetOnCommandview();
    virtual s64 vf48();
    virtual s64 IsSwitchToChantSkillExtensionAnimation(s64 a0, btlAISelectAnchor *a1, u32 a2);
    virtual s64 IsChangeSkillExtensionAnimation(s64 a0, btlBossChangeSkillAnimAction *a1);
    virtual s64 vf51();
    virtual s64 IsShowChantEffect();
    virtual f64 vf53();
    virtual s64 IsLoadExtension();
    virtual s64 HoldUpResult();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 EVENT_358_IsEnabled();
    virtual s64 vf59();
    virtual s64 GetKindNone();
    virtual s64 GetCameraCollision();
    virtual s64 ModifyActionFlags(s64 a0, s64 a1, s64 a2);
    virtual s64 vf63();
    virtual s64 vf64();
    virtual s64 vf65();
    virtual s64 vf66();
    virtual s64 GetInvalidCollisionType();
    virtual s64 vf68();
    virtual s64 FiberEntry();
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 vf72();
    virtual s64 Summon();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 GetCollisionType(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 UpdateNode();
    virtual s64 ReturnZeroC();
    virtual s64 IsBossUnit();
    virtual s64 IsAttendantUnit();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 ReturnZeroH();
    virtual s64 ReturnZeroI();
    virtual s64 NoopThisB();
    virtual s64 ReturnOne();
    virtual s64 ReturnZeroJ();
    virtual s64 IsSupported();
    virtual s64 Gimmick_IsEnabled();
    virtual s64 ReturnZeroL();
    virtual s64 ReturnOneC();
    virtual bool IsUnitEnemyFlagClear(s64 a0, btlBossActionData *a1);
    virtual s64 ReturnZeroM();
    virtual s64 Gimmick_IsReady();
    virtual bool IsFlagUnset();
    virtual void EmptyStrInitA();
    virtual void EmptyStrInitB();
    virtual void EmptyStrInitC();
    virtual void EmptyStrInitD();
    virtual void EmptyStrInitE();
    virtual void EmptyStrInitF();
    virtual s64 BossProsecutorIsEnemyEncounter(btlBossProsecutorUpdateWork *a0);
    virtual void CreateCutscene();
    virtual s64 HoldUpResult_106();
    virtual s64 Crossfade();
    virtual s64 CalculateCamera_108();
    virtual s64 GetCameraCollision_109();
    virtual s64 ConvertCameraInvisibleFlags();
    virtual s64 UpdateLocation_111();
    virtual s64 IsAttackMovable_112();
    virtual s64 IsFormationFree(s64 a0, s32 a1, s32 a2);
    virtual s64 GetFormationData_114();
    virtual s64 GetCollisionType_115();
    virtual s64 AffectSkillEfficacy_116(s64 a0, s64 a1, s64 a2);
    virtual f64 IsVictory();
    virtual s64 vf118();
    virtual s64 PlayInfoSupport_Command_119();
    virtual s64 GetEnemyId();
    virtual s64 StubTrueA();
    virtual s64 StubTrueB();
    virtual s64 Arg0SetValue(s32 a0);
    virtual s64 Arg0GetValue();
    virtual s64 StubFalseB();
    virtual s64 CheckSkill();
    virtual s64 RunEffect();
    virtual s64 StubFalseD();
    virtual s64 StubVoidB();
    virtual s64 StubFalseE();
    virtual s64 TruncToU16(s64 a0);
    virtual s64 Summon_132();
    virtual s64 Order(btl::Package *a0);
    void ChangeSkillExtensionAnimation(btl::Package *a0, btlSkillExtAnimAction *a1, u16 a2);
    long double GetSkillShotTiming(btl::Package *a0, btlShotTimingAction *a1, u16 a2);
    s64 CreateSkillBEDEffectAndSEFilename(char *bedName, char *seName, btl::Package *package, void *action, u16 skillId);
    bool IsEnabled();
    s64 CalculateCamera(btlBossCameraArg *package, btlBossLast0CameraPackage *camera, s32 state, f32 deltaTime);
    s64 AddActionFlags(s64 a0, btlActionFlagsAction *a1, u32 a2);
    void UnitUpdateControl(btlPackageUnitUpdateView *package, btlBossLast1DeadAction *unit);
    void UpdateLocation(s64 a0, s64 a1, s64 a2, btlBossPyramidVf80Args *a3);
    s64 GetFormationData(btlBossLast1FormationData *formation, s64 package, s16 a4, u16 a5);
    s64 GetBgmId();
    s64 UpdateEnemyCylinder(btlEnemyCylinderUnit *a0);
    s64 GetEnemyScale(f32 *scale, btlBossLast0TargetQuery *unit);
    s64 AffectSkillEfficacy(s64 a0, btlSkillEfficacyAction *a1, btlSkillEfficacyTarget *a2);
    s64 PlayInfoSupport_Command(btl::Package *package, void *action);
    bool GetFlag();
    s64 IsResult(f32 *a0, btlBossPackageResult *a1, btlResultAction *a2, void *a3);
    bool IsAttackMovable(btlBossPackageMovable *a0);
};
} }
SIZE_ASSERT(btl::boss::MARUKI, 1048);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk8, 8);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk10, 16);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk18, 24);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk20, 32);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk28, 40);
OFFSET_ASSERT(btl::boss::MARUKI, m_spLink, 56);
OFFSET_ASSERT(btl::boss::MARUKI, m_pSmartNode, 64);
OFFSET_ASSERT(btl::boss::MARUKI, m_pFirstLink, 72);
OFFSET_ASSERT(btl::boss::MARUKI, m_pCamera, 80);
OFFSET_ASSERT(btl::boss::MARUKI, m_CommandPanelLayer, 88);
OFFSET_ASSERT(btl::boss::MARUKI, m_Mode, 92);
OFFSET_ASSERT(btl::boss::MARUKI, m_pLinkNode, 96);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk68, 104);
OFFSET_ASSERT(btl::boss::MARUKI, m_pSlotLink, 112);
OFFSET_ASSERT(btl::boss::MARUKI, m_pStatusEffect, 120);
OFFSET_ASSERT(btl::boss::MARUKI, m_pEffectLink, 128);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk88, 136);
OFFSET_ASSERT(btl::boss::MARUKI, m_pSlotNext, 144);
OFFSET_ASSERT(btl::boss::MARUKI, m_pGuardEffect, 152);
OFFSET_ASSERT(btl::boss::MARUKI, m_pEffectLinkB, 160);
OFFSET_ASSERT(btl::boss::MARUKI, m_unka8, 168);
OFFSET_ASSERT(btl::boss::MARUKI, m_pDestroyFlag, 176);
OFFSET_ASSERT(btl::boss::MARUKI, m_pChargeEffect, 184);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsStarted, 192);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsFlagged, 193);
OFFSET_ASSERT(btl::boss::MARUKI, m_unkc2, 194);
OFFSET_ASSERT(btl::boss::MARUKI, m_State, 196);
OFFSET_ASSERT(btl::boss::MARUKI, m_pSmoke, 200);
OFFSET_ASSERT(btl::boss::MARUKI, m_pDestroyLink, 208);
OFFSET_ASSERT(btl::boss::MARUKI, m_pDestroyCount, 216);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActor, 224);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsActive, 232);
OFFSET_ASSERT(btl::boss::MARUKI, m_unke9, 233);
OFFSET_ASSERT(btl::boss::MARUKI, m_SubState, 236);
OFFSET_ASSERT(btl::boss::MARUKI, m_Counter, 240);
OFFSET_ASSERT(btl::boss::MARUKI, m_unkf4, 244);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsLocked, 246);
OFFSET_ASSERT(btl::boss::MARUKI, m_unkf7, 247);
OFFSET_ASSERT(btl::boss::MARUKI, m_PosX, 248);
OFFSET_ASSERT(btl::boss::MARUKI, m_Timer, 252);
OFFSET_ASSERT(btl::boss::MARUKI, m_PosY, 256);
OFFSET_ASSERT(btl::boss::MARUKI, m_Scale, 260);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk108, 264);
OFFSET_ASSERT(btl::boss::MARUKI, m_Count, 268);
OFFSET_ASSERT(btl::boss::MARUKI, m_pListLink, 272);
OFFSET_ASSERT(btl::boss::MARUKI, m_pListHead, 280);
OFFSET_ASSERT(btl::boss::MARUKI, m_pListTail, 288);
OFFSET_ASSERT(btl::boss::MARUKI, m_pSkillEffect, 296);
OFFSET_ASSERT(btl::boss::MARUKI, m_pSkillLink, 304);
OFFSET_ASSERT(btl::boss::MARUKI, m_pLightHead, 312);
OFFSET_ASSERT(btl::boss::MARUKI, m_pLightTail, 320);
OFFSET_ASSERT(btl::boss::MARUKI, m_pSkillSubEffect, 328);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsShown, 336);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk151, 337);
OFFSET_ASSERT(btl::boss::MARUKI, m_Phase, 340);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsHidden, 344);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk159, 345);
OFFSET_ASSERT(btl::boss::MARUKI, m_SlotValue, 348);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk160, 352);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk178, 376);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk180, 384);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk188, 392);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorFirst, 400);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk198, 408);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk1a0, 416);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk1a8, 424);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorSecond, 432);
OFFSET_ASSERT(btl::boss::MARUKI, m_Flags, 440);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk1ba, 442);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorThird, 472);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk1e0, 480);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorFourth, 504);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk200, 512);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorFifth, 536);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk220, 544);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorSixth, 568);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk240, 576);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorSeventh, 600);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk260, 608);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorEighth, 632);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk280, 640);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorNinth, 664);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk2a0, 672);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorTenth, 696);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk2c0, 704);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorEleventh, 728);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk2e0, 736);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorTwelfth, 760);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk300, 768);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorThirteenth, 792);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk320, 800);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorFourteenth, 824);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk340, 832);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorFifteenth, 856);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk360, 864);
OFFSET_ASSERT(btl::boss::MARUKI, m_pActorSixteenth, 888);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk380, 896);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandX, 912);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandY, 916);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandZ, 920);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandRotX, 924);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandRotY, 928);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandRotZ, 932);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandScaleX, 936);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandScaleY, 940);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandScaleZ, 944);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandAlpha, 948);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandTime, 952);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandDelay, 956);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandPhase, 960);
OFFSET_ASSERT(btl::boss::MARUKI, m_RandAmp, 964);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsRandPending, 968);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsRandDone, 969);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk3ca, 970);
OFFSET_ASSERT(btl::boss::MARUKI, m_AnimSpeed, 972);
OFFSET_ASSERT(btl::boss::MARUKI, m_pCameraLink, 976);
OFFSET_ASSERT(btl::boss::MARUKI, m_pDestroyCamera, 984);
OFFSET_ASSERT(btl::boss::MARUKI, m_pDestroySound, 992);
OFFSET_ASSERT(btl::boss::MARUKI, m_pEffectSub, 1000);
OFFSET_ASSERT(btl::boss::MARUKI, m_pTimerLink, 1008);
OFFSET_ASSERT(btl::boss::MARUKI, m_pDestroyTimer, 1016);
OFFSET_ASSERT(btl::boss::MARUKI, m_pFlagTail, 1024);
OFFSET_ASSERT(btl::boss::MARUKI, m_pEffectLast, 1032);
OFFSET_ASSERT(btl::boss::MARUKI, m_IsDone, 1040);
OFFSET_ASSERT(btl::boss::MARUKI, m_unk411, 1041);

/// Size 0x18.
typedef struct btlBossActorListHead_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFirst; ///< 0x10
} btlBossActorListHead;
SIZE_ASSERT(btlBossActorListHead, 24);
OFFSET_ASSERT(btlBossActorListHead, unk0, 0);
OFFSET_ASSERT(btlBossActorListHead, pFirst, 16);

/// Size 0x10.
typedef struct btlBossActorListTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLast; ///< 0x8
} btlBossActorListTail;
SIZE_ASSERT(btlBossActorListTail, 16);
OFFSET_ASSERT(btlBossActorListTail, unk0, 0);
OFFSET_ASSERT(btlBossActorListTail, pLast, 8);

/// Size 0x20.
typedef struct btlBossChangeSkillAnimAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossChangeSkillAnimNode *pNode; ///< 0x18
} btlBossChangeSkillAnimAction;
SIZE_ASSERT(btlBossChangeSkillAnimAction, 32);
OFFSET_ASSERT(btlBossChangeSkillAnimAction, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillAnimAction, pNode, 24);

/// Size 0x10.
typedef struct btlBossChangeSkillAnimLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossChangeSkillAnimLink;
SIZE_ASSERT(btlBossChangeSkillAnimLink, 16);
OFFSET_ASSERT(btlBossChangeSkillAnimLink, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillAnimLink, unk8, 8);

/// Size 0x30.
typedef struct btlBossChangeSkillAnimNode_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossChangeSkillAnimLink *pLink; ///< 0x28
} btlBossChangeSkillAnimNode;
SIZE_ASSERT(btlBossChangeSkillAnimNode, 48);
OFFSET_ASSERT(btlBossChangeSkillAnimNode, pNode, 0);
OFFSET_ASSERT(btlBossChangeSkillAnimNode, unk8, 8);
OFFSET_ASSERT(btlBossChangeSkillAnimNode, pLink, 40);

/// Size 0x418.
typedef struct btlBossDestroyView_tag
{
    btlBossDestroyVtableView *pVtableView; ///< 0x0
    s64 refBase; ///< 0x8
    s64 prevLink; ///< 0x10
    s64 nextLink; ///< 0x18
    s64 spTarget; ///< 0x20
    s64 targetId; ///< 0x28
    s32 stepIndex; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 refHolder; ///< 0x38
    s64 refHolderPrev; ///< 0x40
    btlBossFirstLink *pFirstLink; ///< 0x48
    s64 spSource; ///< 0x50
    s32 stateMain; ///< 0x58
    s32 stateSub; ///< 0x5C
    s64 refEffect; ///< 0x60
    s64 prevEffect; ///< 0x68
    btlBossEffectSlotLink *pEffectSlot; ///< 0x70
    s64 slotPrev; ///< 0x78
    s64 refSlot; ///< 0x80
    s64 slotPrevHead; ///< 0x88
    btlBossEffectSlotNext *pEffectNext; ///< 0x90
    s64 slotNext; ///< 0x98
    s64 refNext; ///< 0xA0
    s64 nextRef; ///< 0xA8
    btlMarukiDestroyFlag *pFlag; ///< 0xB0
    s64 flagRef; ///< 0xB8
    s16 miscFlags; ///< 0xC0
    u8 unkc2[2]; ///< 0xC2
    s32 loopCount; ///< 0xC4
    s64 refCount; ///< 0xC8
    btlMarukiDestroyLink *pMarkLink; ///< 0xD0
    btlMarukiDestroyCount *pCountNode; ///< 0xD8
    s64 refFlags; ///< 0xE0
    u8 isActive; ///< 0xE8
    u8 unke9[15]; ///< 0xE9
    s64 listIdx; ///< 0xF8
    u8 unk100[4]; ///< 0x100
    s32 unk104; ///< 0x104
    s64 pendingRef; ///< 0x108
    s64 refList; ///< 0x110
    btlBossEffectListHead *pListHead; ///< 0x118
    btlBossEffectListTail *pListTail; ///< 0x120
    s64 refListMain; ///< 0x128
    s64 refListTail; ///< 0x130
    btlBossLightListHead *pLightHead; ///< 0x138
    btlBossLightListTail *pLightTail; ///< 0x140
    s64 refLight; ///< 0x148
    s8 isHeld; ///< 0x150
    u8 unk151[3]; ///< 0x151
    s32 lightCount; ///< 0x154
    s16 mode; ///< 0x158
    u8 unk15a[2]; ///< 0x15A
    s32 lightState; ///< 0x15C
    s64 slotIdx; ///< 0x160
    s64 keyId; ///< 0x168
    s64 auxId; ///< 0x170
    s64 refActor; ///< 0x178
    btlBossActorListHead *pActorHead; ///< 0x180
    btlBossActorListTail *pActorTail; ///< 0x188
    s64 refActorList; ///< 0x190
    s64 refActorTail; ///< 0x198
    btlMarukiDestroyEffect *pEffect; ///< 0x1A0
    btlMarukiDestroyMotion *pMotion; ///< 0x1A8
    s64 refMotion; ///< 0x1B0
    s16 flags; ///< 0x1B8
    u8 unk1ba[6]; ///< 0x1BA
    s64 pTrack; ///< 0x1C0
    s64 trackStart; ///< 0x1C8
    s64 trackEnd; ///< 0x1D0
    s64 refSound; ///< 0x1D8
    s64 pCue; ///< 0x1E0
    s64 cueStart; ///< 0x1E8
    s64 cueEnd; ///< 0x1F0
    s64 refTimer; ///< 0x1F8
    s64 pHook; ///< 0x200
    s64 hookStart; ///< 0x208
    s64 hookEnd; ///< 0x210
    s64 refCamera; ///< 0x218
    s64 pBand; ///< 0x220
    s64 bandStart; ///< 0x228
    s64 bandEnd; ///< 0x230
    s64 refFx; ///< 0x238
    s64 pLane; ///< 0x240
    s64 laneStart; ///< 0x248
    s64 laneEnd; ///< 0x250
    s64 refSeq; ///< 0x258
    s64 pPin; ///< 0x260
    s64 pinStart; ///< 0x268
    s64 pinEnd; ///< 0x270
    s64 refMark; ///< 0x278
    s64 pCell; ///< 0x280
    s64 cellStart; ///< 0x288
    s64 cellEnd; ///< 0x290
    s64 refTag; ///< 0x298
    s64 pSeat; ///< 0x2A0
    s64 seatStart; ///< 0x2A8
    s64 seatEnd; ///< 0x2B0
    s64 refPool; ///< 0x2B8
    s64 pMark; ///< 0x2C0
    s64 markStart; ///< 0x2C8
    s64 markEnd; ///< 0x2D0
    s64 refHub; ///< 0x2D8
    s64 pRoute; ///< 0x2E0
    s64 routeStart; ///< 0x2E8
    s64 routeEnd; ///< 0x2F0
    s64 refCache; ///< 0x2F8
    s64 pPlate; ///< 0x300
    s64 plateStart; ///< 0x308
    s64 plateEnd; ///< 0x310
    s64 refKeep; ///< 0x318
    s64 pFrame; ///< 0x320
    s64 frameStart; ///< 0x328
    s64 frameEnd; ///< 0x330
    s64 refHeld; ///< 0x338
    s64 pTone; ///< 0x340
    s64 toneStart; ///< 0x348
    s64 toneEnd; ///< 0x350
    s64 refTail; ///< 0x358
    s64 pSpan; ///< 0x360
    s64 pendingHead; ///< 0x368
    s64 pendingTail; ///< 0x370
    s64 refEnd; ///< 0x378
    s64 timerState; ///< 0x380
    u8 unk388[8]; ///< 0x388
    s64 refBind; ///< 0x390
    s64 refBindPrev; ///< 0x398
    s64 refAux; ///< 0x3A0
    s64 refAuxNext; ///< 0x3A8
    s64 refWork; ///< 0x3B0
    s64 refWorkNext; ///< 0x3B8
    s64 refSpare; ///< 0x3C0
    s16 stateFlags; ///< 0x3C8
    u8 unk3ca[2]; ///< 0x3CA
    f32 scale; ///< 0x3CC
    s64 refScale; ///< 0x3D0
    btlMarukiDestroyCamera *pCamera; ///< 0x3D8
    btlMarukiDestroySound *pSound; ///< 0x3E0
    s64 refSoundList; ///< 0x3E8
    s64 refSoundTail; ///< 0x3F0
    btlMarukiDestroyTimer *pTimer; ///< 0x3F8
    btlBossFlagListTail *pFlagTail; ///< 0x400
    s64 refFlagList; ///< 0x408
    u8 isDone; ///< 0x410
    u8 unk411[7]; ///< 0x411
} btlBossDestroyView;
SIZE_ASSERT(btlBossDestroyView, 1048);
OFFSET_ASSERT(btlBossDestroyView, pVtableView, 0);
OFFSET_ASSERT(btlBossDestroyView, refBase, 8);
OFFSET_ASSERT(btlBossDestroyView, prevLink, 16);
OFFSET_ASSERT(btlBossDestroyView, nextLink, 24);
OFFSET_ASSERT(btlBossDestroyView, spTarget, 32);
OFFSET_ASSERT(btlBossDestroyView, targetId, 40);
OFFSET_ASSERT(btlBossDestroyView, stepIndex, 48);
OFFSET_ASSERT(btlBossDestroyView, unk34, 52);
OFFSET_ASSERT(btlBossDestroyView, refHolder, 56);
OFFSET_ASSERT(btlBossDestroyView, refHolderPrev, 64);
OFFSET_ASSERT(btlBossDestroyView, pFirstLink, 72);
OFFSET_ASSERT(btlBossDestroyView, spSource, 80);
OFFSET_ASSERT(btlBossDestroyView, stateMain, 88);
OFFSET_ASSERT(btlBossDestroyView, stateSub, 92);
OFFSET_ASSERT(btlBossDestroyView, refEffect, 96);
OFFSET_ASSERT(btlBossDestroyView, prevEffect, 104);
OFFSET_ASSERT(btlBossDestroyView, pEffectSlot, 112);
OFFSET_ASSERT(btlBossDestroyView, slotPrev, 120);
OFFSET_ASSERT(btlBossDestroyView, refSlot, 128);
OFFSET_ASSERT(btlBossDestroyView, slotPrevHead, 136);
OFFSET_ASSERT(btlBossDestroyView, pEffectNext, 144);
OFFSET_ASSERT(btlBossDestroyView, slotNext, 152);
OFFSET_ASSERT(btlBossDestroyView, refNext, 160);
OFFSET_ASSERT(btlBossDestroyView, nextRef, 168);
OFFSET_ASSERT(btlBossDestroyView, pFlag, 176);
OFFSET_ASSERT(btlBossDestroyView, flagRef, 184);
OFFSET_ASSERT(btlBossDestroyView, miscFlags, 192);
OFFSET_ASSERT(btlBossDestroyView, unkc2, 194);
OFFSET_ASSERT(btlBossDestroyView, loopCount, 196);
OFFSET_ASSERT(btlBossDestroyView, refCount, 200);
OFFSET_ASSERT(btlBossDestroyView, pMarkLink, 208);
OFFSET_ASSERT(btlBossDestroyView, pCountNode, 216);
OFFSET_ASSERT(btlBossDestroyView, refFlags, 224);
OFFSET_ASSERT(btlBossDestroyView, isActive, 232);
OFFSET_ASSERT(btlBossDestroyView, unke9, 233);
OFFSET_ASSERT(btlBossDestroyView, listIdx, 248);
OFFSET_ASSERT(btlBossDestroyView, unk100, 256);
OFFSET_ASSERT(btlBossDestroyView, unk104, 260);
OFFSET_ASSERT(btlBossDestroyView, pendingRef, 264);
OFFSET_ASSERT(btlBossDestroyView, refList, 272);
OFFSET_ASSERT(btlBossDestroyView, pListHead, 280);
OFFSET_ASSERT(btlBossDestroyView, pListTail, 288);
OFFSET_ASSERT(btlBossDestroyView, refListMain, 296);
OFFSET_ASSERT(btlBossDestroyView, refListTail, 304);
OFFSET_ASSERT(btlBossDestroyView, pLightHead, 312);
OFFSET_ASSERT(btlBossDestroyView, pLightTail, 320);
OFFSET_ASSERT(btlBossDestroyView, refLight, 328);
OFFSET_ASSERT(btlBossDestroyView, isHeld, 336);
OFFSET_ASSERT(btlBossDestroyView, unk151, 337);
OFFSET_ASSERT(btlBossDestroyView, lightCount, 340);
OFFSET_ASSERT(btlBossDestroyView, mode, 344);
OFFSET_ASSERT(btlBossDestroyView, unk15a, 346);
OFFSET_ASSERT(btlBossDestroyView, lightState, 348);
OFFSET_ASSERT(btlBossDestroyView, slotIdx, 352);
OFFSET_ASSERT(btlBossDestroyView, keyId, 360);
OFFSET_ASSERT(btlBossDestroyView, auxId, 368);
OFFSET_ASSERT(btlBossDestroyView, refActor, 376);
OFFSET_ASSERT(btlBossDestroyView, pActorHead, 384);
OFFSET_ASSERT(btlBossDestroyView, pActorTail, 392);
OFFSET_ASSERT(btlBossDestroyView, refActorList, 400);
OFFSET_ASSERT(btlBossDestroyView, refActorTail, 408);
OFFSET_ASSERT(btlBossDestroyView, pEffect, 416);
OFFSET_ASSERT(btlBossDestroyView, pMotion, 424);
OFFSET_ASSERT(btlBossDestroyView, refMotion, 432);
OFFSET_ASSERT(btlBossDestroyView, flags, 440);
OFFSET_ASSERT(btlBossDestroyView, unk1ba, 442);
OFFSET_ASSERT(btlBossDestroyView, pTrack, 448);
OFFSET_ASSERT(btlBossDestroyView, trackStart, 456);
OFFSET_ASSERT(btlBossDestroyView, trackEnd, 464);
OFFSET_ASSERT(btlBossDestroyView, refSound, 472);
OFFSET_ASSERT(btlBossDestroyView, pCue, 480);
OFFSET_ASSERT(btlBossDestroyView, cueStart, 488);
OFFSET_ASSERT(btlBossDestroyView, cueEnd, 496);
OFFSET_ASSERT(btlBossDestroyView, refTimer, 504);
OFFSET_ASSERT(btlBossDestroyView, pHook, 512);
OFFSET_ASSERT(btlBossDestroyView, hookStart, 520);
OFFSET_ASSERT(btlBossDestroyView, hookEnd, 528);
OFFSET_ASSERT(btlBossDestroyView, refCamera, 536);
OFFSET_ASSERT(btlBossDestroyView, pBand, 544);
OFFSET_ASSERT(btlBossDestroyView, bandStart, 552);
OFFSET_ASSERT(btlBossDestroyView, bandEnd, 560);
OFFSET_ASSERT(btlBossDestroyView, refFx, 568);
OFFSET_ASSERT(btlBossDestroyView, pLane, 576);
OFFSET_ASSERT(btlBossDestroyView, laneStart, 584);
OFFSET_ASSERT(btlBossDestroyView, laneEnd, 592);
OFFSET_ASSERT(btlBossDestroyView, refSeq, 600);
OFFSET_ASSERT(btlBossDestroyView, pPin, 608);
OFFSET_ASSERT(btlBossDestroyView, pinStart, 616);
OFFSET_ASSERT(btlBossDestroyView, pinEnd, 624);
OFFSET_ASSERT(btlBossDestroyView, refMark, 632);
OFFSET_ASSERT(btlBossDestroyView, pCell, 640);
OFFSET_ASSERT(btlBossDestroyView, cellStart, 648);
OFFSET_ASSERT(btlBossDestroyView, cellEnd, 656);
OFFSET_ASSERT(btlBossDestroyView, refTag, 664);
OFFSET_ASSERT(btlBossDestroyView, pSeat, 672);
OFFSET_ASSERT(btlBossDestroyView, seatStart, 680);
OFFSET_ASSERT(btlBossDestroyView, seatEnd, 688);
OFFSET_ASSERT(btlBossDestroyView, refPool, 696);
OFFSET_ASSERT(btlBossDestroyView, pMark, 704);
OFFSET_ASSERT(btlBossDestroyView, markStart, 712);
OFFSET_ASSERT(btlBossDestroyView, markEnd, 720);
OFFSET_ASSERT(btlBossDestroyView, refHub, 728);
OFFSET_ASSERT(btlBossDestroyView, pRoute, 736);
OFFSET_ASSERT(btlBossDestroyView, routeStart, 744);
OFFSET_ASSERT(btlBossDestroyView, routeEnd, 752);
OFFSET_ASSERT(btlBossDestroyView, refCache, 760);
OFFSET_ASSERT(btlBossDestroyView, pPlate, 768);
OFFSET_ASSERT(btlBossDestroyView, plateStart, 776);
OFFSET_ASSERT(btlBossDestroyView, plateEnd, 784);
OFFSET_ASSERT(btlBossDestroyView, refKeep, 792);
OFFSET_ASSERT(btlBossDestroyView, pFrame, 800);
OFFSET_ASSERT(btlBossDestroyView, frameStart, 808);
OFFSET_ASSERT(btlBossDestroyView, frameEnd, 816);
OFFSET_ASSERT(btlBossDestroyView, refHeld, 824);
OFFSET_ASSERT(btlBossDestroyView, pTone, 832);
OFFSET_ASSERT(btlBossDestroyView, toneStart, 840);
OFFSET_ASSERT(btlBossDestroyView, toneEnd, 848);
OFFSET_ASSERT(btlBossDestroyView, refTail, 856);
OFFSET_ASSERT(btlBossDestroyView, pSpan, 864);
OFFSET_ASSERT(btlBossDestroyView, pendingHead, 872);
OFFSET_ASSERT(btlBossDestroyView, pendingTail, 880);
OFFSET_ASSERT(btlBossDestroyView, refEnd, 888);
OFFSET_ASSERT(btlBossDestroyView, timerState, 896);
OFFSET_ASSERT(btlBossDestroyView, unk388, 904);
OFFSET_ASSERT(btlBossDestroyView, refBind, 912);
OFFSET_ASSERT(btlBossDestroyView, refBindPrev, 920);
OFFSET_ASSERT(btlBossDestroyView, refAux, 928);
OFFSET_ASSERT(btlBossDestroyView, refAuxNext, 936);
OFFSET_ASSERT(btlBossDestroyView, refWork, 944);
OFFSET_ASSERT(btlBossDestroyView, refWorkNext, 952);
OFFSET_ASSERT(btlBossDestroyView, refSpare, 960);
OFFSET_ASSERT(btlBossDestroyView, stateFlags, 968);
OFFSET_ASSERT(btlBossDestroyView, unk3ca, 970);
OFFSET_ASSERT(btlBossDestroyView, scale, 972);
OFFSET_ASSERT(btlBossDestroyView, refScale, 976);
OFFSET_ASSERT(btlBossDestroyView, pCamera, 984);
OFFSET_ASSERT(btlBossDestroyView, pSound, 992);
OFFSET_ASSERT(btlBossDestroyView, refSoundList, 1000);
OFFSET_ASSERT(btlBossDestroyView, refSoundTail, 1008);
OFFSET_ASSERT(btlBossDestroyView, pTimer, 1016);
OFFSET_ASSERT(btlBossDestroyView, pFlagTail, 1024);
OFFSET_ASSERT(btlBossDestroyView, refFlagList, 1032);
OFFSET_ASSERT(btlBossDestroyView, isDone, 1040);
OFFSET_ASSERT(btlBossDestroyView, unk411, 1041);

/// Size 0x3E8.
typedef struct btlBossDestroyVtableView_tag
{
    u8 unk0[136]; ///< 0x0
    s64 unk88; ///< 0x88
    u8 unk90[40]; ///< 0x90
    s64 unkb8; ///< 0xB8
    u8 unkc0[208]; ///< 0xC0
    s64 unk190; ///< 0x190
    u8 unk198[584]; ///< 0x198
    s64 unk3e0; ///< 0x3E0
} btlBossDestroyVtableView;
SIZE_ASSERT(btlBossDestroyVtableView, 1000);
OFFSET_ASSERT(btlBossDestroyVtableView, unk0, 0);
OFFSET_ASSERT(btlBossDestroyVtableView, unk88, 136);
OFFSET_ASSERT(btlBossDestroyVtableView, unk90, 144);
OFFSET_ASSERT(btlBossDestroyVtableView, unkb8, 184);
OFFSET_ASSERT(btlBossDestroyVtableView, unkc0, 192);
OFFSET_ASSERT(btlBossDestroyVtableView, unk190, 400);
OFFSET_ASSERT(btlBossDestroyVtableView, unk198, 408);
OFFSET_ASSERT(btlBossDestroyVtableView, unk3e0, 992);

/// Size 0x18.
typedef struct btlBossEffectListHead_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTailLink; ///< 0x10
} btlBossEffectListHead;
SIZE_ASSERT(btlBossEffectListHead, 24);
OFFSET_ASSERT(btlBossEffectListHead, unk0, 0);
OFFSET_ASSERT(btlBossEffectListHead, pTailLink, 16);

/// Size 0x10.
typedef struct btlBossEffectListTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHeadLink; ///< 0x8
} btlBossEffectListTail;
SIZE_ASSERT(btlBossEffectListTail, 16);
OFFSET_ASSERT(btlBossEffectListTail, unk0, 0);
OFFSET_ASSERT(btlBossEffectListTail, pHeadLink, 8);

/// Size 0x10.
typedef struct btlBossEffectSlotLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 linkNext; ///< 0x8
} btlBossEffectSlotLink;
SIZE_ASSERT(btlBossEffectSlotLink, 16);
OFFSET_ASSERT(btlBossEffectSlotLink, unk0, 0);
OFFSET_ASSERT(btlBossEffectSlotLink, linkNext, 8);

/// Size 0x10.
typedef struct btlBossEffectSlotNext_tag
{
    u8 unk0[8]; ///< 0x0
    s64 linkPrev; ///< 0x8
} btlBossEffectSlotNext;
SIZE_ASSERT(btlBossEffectSlotNext, 16);
OFFSET_ASSERT(btlBossEffectSlotNext, unk0, 0);
OFFSET_ASSERT(btlBossEffectSlotNext, linkPrev, 8);

/// Size 0x138.
typedef struct btlBossEndTurnPackage_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[180]; ///< 0x8
    u32 num; ///< 0xBC
    u8 unkc0[112]; ///< 0xC0
    s64 unk130; ///< 0x130
} btlBossEndTurnPackage;
SIZE_ASSERT(btlBossEndTurnPackage, 312);
OFFSET_ASSERT(btlBossEndTurnPackage, pVtbl, 0);
OFFSET_ASSERT(btlBossEndTurnPackage, unk8, 8);
OFFSET_ASSERT(btlBossEndTurnPackage, num, 188);
OFFSET_ASSERT(btlBossEndTurnPackage, unkc0, 192);
OFFSET_ASSERT(btlBossEndTurnPackage, unk130, 304);

/// Size 0x10.
typedef struct btlBossFirstLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossFirstLink;
SIZE_ASSERT(btlBossFirstLink, 16);
OFFSET_ASSERT(btlBossFirstLink, unk0, 0);
OFFSET_ASSERT(btlBossFirstLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossFlagListTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossFlagListTail;
SIZE_ASSERT(btlBossFlagListTail, 16);
OFFSET_ASSERT(btlBossFlagListTail, unk0, 0);
OFFSET_ASSERT(btlBossFlagListTail, pNext, 8);

/// Size 0x18.
typedef struct btlBossLightListHead_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlBossLightListHead;
SIZE_ASSERT(btlBossLightListHead, 24);
OFFSET_ASSERT(btlBossLightListHead, unk0, 0);
OFFSET_ASSERT(btlBossLightListHead, pNext, 16);

/// Size 0x10.
typedef struct btlBossLightListTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLightListTail;
SIZE_ASSERT(btlBossLightListTail, 16);
OFFSET_ASSERT(btlBossLightListTail, unk0, 0);
OFFSET_ASSERT(btlBossLightListTail, pNext, 8);

/// Size 0x138.
typedef struct btlBossPhaseBeginningPackage_tag
{
    u8 unk0[168]; ///< 0x0
    gfw::SmartPointer<>pSmart; ///< 0xA8
    u8 unkc8[104]; ///< 0xC8
    s64 pUnitPair; ///< 0x130
} btlBossPhaseBeginningPackage;
SIZE_ASSERT(btlBossPhaseBeginningPackage, 312);
OFFSET_ASSERT(btlBossPhaseBeginningPackage, unk0, 0);
OFFSET_ASSERT(btlBossPhaseBeginningPackage, pSmart, 168);
OFFSET_ASSERT(btlBossPhaseBeginningPackage, unkc8, 200);
OFFSET_ASSERT(btlBossPhaseBeginningPackage, pUnitPair, 304);

/// Size 0x10.
typedef struct btlBossResetActorLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossResetActorLink;
SIZE_ASSERT(btlBossResetActorLink, 16);
OFFSET_ASSERT(btlBossResetActorLink, unk0, 0);
OFFSET_ASSERT(btlBossResetActorLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossResetActorNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossResetActorLink *pLink; ///< 0x20
} btlBossResetActorNode;
SIZE_ASSERT(btlBossResetActorNode, 40);
OFFSET_ASSERT(btlBossResetActorNode, pNext, 0);
OFFSET_ASSERT(btlBossResetActorNode, unk8, 8);
OFFSET_ASSERT(btlBossResetActorNode, pLink, 32);

/// Size 0x138.
typedef struct btlBossResetActorPackage_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossResetActorNode *pNode; ///< 0x130
} btlBossResetActorPackage;
SIZE_ASSERT(btlBossResetActorPackage, 312);
OFFSET_ASSERT(btlBossResetActorPackage, unk0, 0);
OFFSET_ASSERT(btlBossResetActorPackage, pNode, 304);

/// Size 0x28.
typedef struct btlBossShowEffectArgs_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossShowEffectParams *unk20; ///< 0x20
} btlBossShowEffectArgs;
SIZE_ASSERT(btlBossShowEffectArgs, 40);
OFFSET_ASSERT(btlBossShowEffectArgs, unk0, 0);
OFFSET_ASSERT(btlBossShowEffectArgs, unk20, 32);

/// Size 0x138.
typedef struct btlBossShowEffectPackage_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossShowEffectArgs *pArgs; ///< 0x130
} btlBossShowEffectPackage;
SIZE_ASSERT(btlBossShowEffectPackage, 312);
OFFSET_ASSERT(btlBossShowEffectPackage, unk0, 0);
OFFSET_ASSERT(btlBossShowEffectPackage, pArgs, 304);

/// Size 0x10.
typedef struct btlBossShowEffectParams_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossShowEffectParams;
SIZE_ASSERT(btlBossShowEffectParams, 16);
OFFSET_ASSERT(btlBossShowEffectParams, unk0, 0);
OFFSET_ASSERT(btlBossShowEffectParams, unk8, 8);

/// Size 0x118.
typedef struct btlBossUpdatePackage_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossUpdateSlotPair *pSlot; ///< 0x18
    u8 unk20[192]; ///< 0x20
    btlSmartPtrLink *pSmartLink; ///< 0xE0
    void *pStateBlock; ///< 0xE8
    u8 unkf0[32]; ///< 0xF0
    s64 pSlotPair; ///< 0x110
} btlBossUpdatePackage;
SIZE_ASSERT(btlBossUpdatePackage, 280);
OFFSET_ASSERT(btlBossUpdatePackage, unk0, 0);
OFFSET_ASSERT(btlBossUpdatePackage, pSlot, 24);
OFFSET_ASSERT(btlBossUpdatePackage, unk20, 32);
OFFSET_ASSERT(btlBossUpdatePackage, pSmartLink, 224);
OFFSET_ASSERT(btlBossUpdatePackage, pStateBlock, 232);
OFFSET_ASSERT(btlBossUpdatePackage, unkf0, 240);
OFFSET_ASSERT(btlBossUpdatePackage, pSlotPair, 272);

/// Size 0x30.
typedef struct btlBossUpdateSlotPair_tag
{
    btlBossUpdateSlotPair *pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 spBase; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pLink; ///< 0x20
    s64 pCutsceneNode; ///< 0x28
} btlBossUpdateSlotPair;
SIZE_ASSERT(btlBossUpdateSlotPair, 48);
OFFSET_ASSERT(btlBossUpdateSlotPair, pNext, 0);
OFFSET_ASSERT(btlBossUpdateSlotPair, unk8, 8);
OFFSET_ASSERT(btlBossUpdateSlotPair, spBase, 16);
OFFSET_ASSERT(btlBossUpdateSlotPair, unk18, 24);
OFFSET_ASSERT(btlBossUpdateSlotPair, pLink, 32);
OFFSET_ASSERT(btlBossUpdateSlotPair, pCutsceneNode, 40);

/// Size 0xFC.
typedef struct btlMarukiChargeParam_tag
{
    u8 unk0[250]; ///< 0x0
    s16 isEnabled; ///< 0xFA
} btlMarukiChargeParam;
SIZE_ASSERT(btlMarukiChargeParam, 252);
OFFSET_ASSERT(btlMarukiChargeParam, unk0, 0);
OFFSET_ASSERT(btlMarukiChargeParam, isEnabled, 250);

/// Size 0x18.
typedef struct btlMarukiDestroyCamera_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCamera; ///< 0x10
} btlMarukiDestroyCamera;
SIZE_ASSERT(btlMarukiDestroyCamera, 24);
OFFSET_ASSERT(btlMarukiDestroyCamera, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyCamera, pCamera, 16);

/// Size 0x10.
typedef struct btlMarukiDestroyCount_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCount; ///< 0x8
} btlMarukiDestroyCount;
SIZE_ASSERT(btlMarukiDestroyCount, 16);
OFFSET_ASSERT(btlMarukiDestroyCount, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyCount, pCount, 8);

/// Size 0x18.
typedef struct btlMarukiDestroyEffect_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pEffect; ///< 0x10
} btlMarukiDestroyEffect;
SIZE_ASSERT(btlMarukiDestroyEffect, 24);
OFFSET_ASSERT(btlMarukiDestroyEffect, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyEffect, pEffect, 16);

/// Size 0x10.
typedef struct btlMarukiDestroyFlag_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFlag; ///< 0x8
} btlMarukiDestroyFlag;
SIZE_ASSERT(btlMarukiDestroyFlag, 16);
OFFSET_ASSERT(btlMarukiDestroyFlag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyFlag, pFlag, 8);

/// Size 0x18.
typedef struct btlMarukiDestroyLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLink; ///< 0x10
} btlMarukiDestroyLink;
SIZE_ASSERT(btlMarukiDestroyLink, 24);
OFFSET_ASSERT(btlMarukiDestroyLink, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyLink, pLink, 16);

/// Size 0x10.
typedef struct btlMarukiDestroyMotion_tag
{
    s64 pAllocator; ///< 0x0
    s64 pMotion; ///< 0x8
} btlMarukiDestroyMotion;
SIZE_ASSERT(btlMarukiDestroyMotion, 16);
OFFSET_ASSERT(btlMarukiDestroyMotion, pAllocator, 0);
OFFSET_ASSERT(btlMarukiDestroyMotion, pMotion, 8);

/// Size 0x10.
typedef struct btlMarukiDestroySound_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSound; ///< 0x8
} btlMarukiDestroySound;
SIZE_ASSERT(btlMarukiDestroySound, 16);
OFFSET_ASSERT(btlMarukiDestroySound, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroySound, pSound, 8);

/// Size 0x18.
typedef struct btlMarukiDestroyTimer_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTimer; ///< 0x10
} btlMarukiDestroyTimer;
SIZE_ASSERT(btlMarukiDestroyTimer, 24);
OFFSET_ASSERT(btlMarukiDestroyTimer, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyTimer, pTimer, 16);

/// Size 0xFC.
typedef struct btlMarukiGuardParam_tag
{
    u8 unk0[250]; ///< 0x0
    s16 isEnabled; ///< 0xFA
} btlMarukiGuardParam;
SIZE_ASSERT(btlMarukiGuardParam, 252);
OFFSET_ASSERT(btlMarukiGuardParam, unk0, 0);
OFFSET_ASSERT(btlMarukiGuardParam, isEnabled, 250);

/// Size 0xFC.
typedef struct btlMarukiSkillParam_tag
{
    u8 unk0[250]; ///< 0x0
    s16 isEnabled; ///< 0xFA
} btlMarukiSkillParam;
SIZE_ASSERT(btlMarukiSkillParam, 252);
OFFSET_ASSERT(btlMarukiSkillParam, unk0, 0);
OFFSET_ASSERT(btlMarukiSkillParam, isEnabled, 250);

/// Size 0xFC.
typedef struct btlMarukiSkillSubParam_tag
{
    u8 unk0[250]; ///< 0x0
    s16 isEnabled; ///< 0xFA
} btlMarukiSkillSubParam;
SIZE_ASSERT(btlMarukiSkillSubParam, 252);
OFFSET_ASSERT(btlMarukiSkillSubParam, unk0, 0);
OFFSET_ASSERT(btlMarukiSkillSubParam, isEnabled, 250);

/// Size 0xFC.
typedef struct btlMarukiStatusParam_tag
{
    u8 unk0[250]; ///< 0x0
    s16 isEnabled; ///< 0xFA
} btlMarukiStatusParam;
SIZE_ASSERT(btlMarukiStatusParam, 252);
OFFSET_ASSERT(btlMarukiStatusParam, unk0, 0);
OFFSET_ASSERT(btlMarukiStatusParam, isEnabled, 250);

extern "C" {
s64 btlAICommandSetSlotValue(s64 a0, btlAISelectAnchor *a1, s32 a2);
extern char btlBossEventTable[43] HIDDEN;
extern const char *btlBossListNodeVtable HIDDEN;
}
