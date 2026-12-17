#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace boss { 
struct MARUKI_fields
{
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[16];
    s64 m_spLink;
    s64 m_pSmartNode;
    btlBossFirstLink_tag *m_pFirstLink;
    s64 m_pCamera;
    s32 m_CommandPanelLayer;
    s32 m_Mode;
    s64 m_pLinkNode;
    s64 m_unk68;
    btlBossEffectSlotLink_tag *m_pSlotLink;
    btlMarukiStatusParam_tag *m_pStatusEffect;
    s64 m_pEffectLink;
    s64 m_unk88;
    btlBossEffectSlotNext_tag *m_pSlotNext;
    btlMarukiGuardParam_tag *m_pGuardEffect;
    s64 m_pEffectLinkB;
    s64 m_unka8;
    btlMarukiDestroyFlag_tag *m_pDestroyFlag;
    btlMarukiChargeParam_tag *m_pChargeEffect;
    u8 m_unkb8[4];
    s32 m_State;
    s64 m_pSmoke;
    btlMarukiDestroyLink_tag *m_pDestroyLink;
    btlMarukiDestroyCount_tag *m_pDestroyCount;
    s64 m_pActor;
    u8 m_IsActive;
    u8 m_unke9[27];
    s32 m_Scale;
    u8 m_unk108[8];
    s64 m_pListLink;
    btlBossEffectListHead_tag *m_pListHead;
    btlBossEffectListTail_tag *m_pListTail;
    btlMarukiSkillParam_tag *m_pSkillEffect;
    s64 m_pSkillLink;
    btlBossLightListHead_tag *m_pLightHead;
    btlBossLightListTail_tag *m_pLightTail;
    btlMarukiSkillSubParam_tag *m_pSkillSubEffect;
    u8 m_unk148[4];
    s32 m_Phase;
    u8 m_unk158[4];
    s32 m_SlotValue;
    u8 m_unk160[24];
    s64 m_unk178;
    btlBossActorListHead_tag *m_unk180;
    btlBossActorListTail_tag *m_unk188;
    s64 m_pActorFirst;
    s64 m_unk198;
    btlMarukiDestroyEffect_tag *m_unk1a0;
    btlMarukiDestroyMotion_tag *m_unk1a8;
    s64 m_pActorSecond;
    s16 m_Flags;
    u8 m_unk1ba[30];
    s64 m_pActorThird;
    u8 m_unk1e0[24];
    s64 m_pActorFourth;
    u8 m_unk200[24];
    s64 m_pActorFifth;
    u8 m_unk220[24];
    s64 m_pActorSixth;
    u8 m_unk240[24];
    s64 m_pActorSeventh;
    u8 m_unk260[24];
    s64 m_pActorEighth;
    u8 m_unk280[24];
    s64 m_pActorNinth;
    u8 m_unk2a0[24];
    s64 m_pActorTenth;
    u8 m_unk2c0[24];
    s64 m_pActorEleventh;
    u8 m_unk2e0[24];
    s64 m_pActorTwelfth;
    u8 m_unk300[24];
    s64 m_pActorThirteenth;
    u8 m_unk320[24];
    s64 m_pActorFourteenth;
    u8 m_unk340[24];
    s64 m_pActorFifteenth;
    u8 m_unk360[24];
    s64 m_pActorSixteenth;
    u8 m_unk380[76];
    f32 m_AnimSpeed;
    s64 m_pCameraLink;
    btlMarukiDestroyCamera_tag *m_pDestroyCamera;
    btlMarukiDestroySound_tag *m_pDestroySound;
    s64 m_pEffectSub;
    s64 m_pTimerLink;
    btlMarukiDestroyTimer_tag *m_pDestroyTimer;
    btlBossFlagListTail_tag *m_pFlagTail;
    s64 m_pEffectLast;
    u8 m_IsDone;
    u8 m_unk411[7];
};
} }
SIZE_ASSERT(btl_boss_MARUKI_fields, 1040);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk8, 0);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk10, 8);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk18, 16);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk20, 24);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk28, 32);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_spLink, 48);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pSmartNode, 56);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pFirstLink, 64);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pCamera, 72);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_CommandPanelLayer, 80);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_Mode, 84);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pLinkNode, 88);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk68, 96);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pSlotLink, 104);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pStatusEffect, 112);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pEffectLink, 120);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk88, 128);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pSlotNext, 136);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pGuardEffect, 144);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pEffectLinkB, 152);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unka8, 160);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pDestroyFlag, 168);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pChargeEffect, 176);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unkb8, 184);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_State, 188);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pSmoke, 192);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pDestroyLink, 200);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pDestroyCount, 208);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActor, 216);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_IsActive, 224);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unke9, 225);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_Scale, 252);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk108, 256);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pListLink, 264);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pListHead, 272);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pListTail, 280);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pSkillEffect, 288);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pSkillLink, 296);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pLightHead, 304);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pLightTail, 312);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pSkillSubEffect, 320);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk148, 328);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_Phase, 332);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk158, 336);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_SlotValue, 340);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk160, 344);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk178, 368);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk180, 376);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk188, 384);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorFirst, 392);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk198, 400);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk1a0, 408);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk1a8, 416);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorSecond, 424);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_Flags, 432);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk1ba, 434);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorThird, 464);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk1e0, 472);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorFourth, 496);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk200, 504);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorFifth, 528);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk220, 536);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorSixth, 560);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk240, 568);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorSeventh, 592);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk260, 600);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorEighth, 624);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk280, 632);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorNinth, 656);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk2a0, 664);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorTenth, 688);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk2c0, 696);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorEleventh, 720);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk2e0, 728);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorTwelfth, 752);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk300, 760);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorThirteenth, 784);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk320, 792);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorFourteenth, 816);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk340, 824);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorFifteenth, 848);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk360, 856);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pActorSixteenth, 880);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk380, 888);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_AnimSpeed, 964);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pCameraLink, 968);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pDestroyCamera, 976);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pDestroySound, 984);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pEffectSub, 992);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pTimerLink, 1000);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pDestroyTimer, 1008);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pFlagTail, 1016);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_pEffectLast, 1024);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_IsDone, 1032);
OFFSET_ASSERT(btl_boss_MARUKI_fields, m_unk411, 1033);

namespace btl { namespace boss { 
struct MARUKI
{
    btl_boss_MARUKI_fields fields;
    virtual ~MARUKI();
    virtual bool IsReady();
    virtual void Initialize(btl_Package*package);
    virtual s64 SortOrder(long a0, btlBossUnitList_tag*a1);
    virtual void CreateFormationFilename(char*pBFLFname, btl_Package*package);
    virtual void PhaseBeginning(btlBossPhaseBeginningPackage_tag*a0);
    virtual void ShowEffects(btlBossShowEffectPackage_tag*a0);
    virtual void ResetActors(btlBossResetActorPackage_tag*a0);
    virtual void ActionStandby();
    virtual s64 ActionAIStart(long a0, btlBossActionData_tag*a1);
    virtual s64 ActionAIStartDefault();
    virtual void Update(btlBossUpdatePackage_tag*a0, btlBossActionContext_tag*a1);
    virtual void UpdateAction();
    virtual void ActionEndTurn(btlBossEndTurnPackage_tag*a0, btlBossEndTurnActionRef_tag*a1);
    virtual s64 ActionEndTurnIfFlagged();
    virtual void ActionPrepare(long a0, btlBossActionData_tag*a1);
    static s64 IsPersonaPreparationAppearance(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlAISelectAnchor_tag*a1, unsigned int a2);
    virtual s64 IsChangeSkillExtensionAnimation(long a0, btlBossChangeSkillAnimAction_tag*a1);
    virtual s64 Order(btl_Package*a0);
    void ChangeSkillExtensionAnimation(btl_Package*a0, btlSkillExtAnimAction_tag*a1, unsigned short a2);
    long double GetSkillShotTiming(btl_Package*a0, btlShotTimingAction_tag*a1, unsigned short a2);
    s64 CreateSkillBEDEffectAndSEFilename(char*bedName, char*seName, btl_Package*package, void*action, unsigned short skillId);
    bool IsEnabled();
    s64 CalculateCamera(btlBossCameraArg_tag*package, btlBossLast0CameraPackage_tag*camera, int state, float deltaTime);
    s64 AddActionFlags(long a0, btlActionFlagsAction_tag*a1, unsigned int a2);
    void UnitUpdateControl(btlPackageUnitUpdateView_tag*package, btlBossLast1DeadAction_tag*unit);
    void UpdateLocation(long a0, long a1, long a2, btlBossPyramidVf80Args_tag*a3);
    s64 GetFormationData(btlBossLast1FormationData_tag*formation, long package, short a4, unsigned short a5);
    s64 GetBgmId();
    s64 UpdateEnemyCylinder(btlEnemyCylinderUnit_tag*a0);
    s64 GetEnemyScale(float*scale, btlBossLast0TargetQuery_tag*unit);
    s64 AffectSkillEfficacy(long a0, btlSkillEfficacyAction_tag*a1, btlSkillEfficacyTarget_tag*a2);
    s64 PlayInfoSupport_Command(btl_Package*package, void*action);
    bool GetFlag();
    s64 IsResult(float*a0, btlBossPackageResult_tag*a1, btlResultAction_tag*a2, void*a3);
    bool IsAttackMovable(btlBossPackageMovable_tag*a0);
};
} }
SIZE_ASSERT(btl_boss_MARUKI, 1048);
OFFSET_ASSERT(btl_boss_MARUKI, fields, 8);

namespace btl { namespace boss { 
struct MARUKI_vtbl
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
    s64(*ShowEffects)(void);
    s64(*ResetActors)(void);
    s64(*btlIsEnabled)(void);
    s64(*PhaseBeginning_14)(void);
    s64(*ActionStandby)(void);
    s64(*NopInit)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*UpdateAction)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*NopResume)(void);
    s64(*ActionEndTurn)(void);
    s64(*ActionEndTurnIfFlagged)(btlActorFlags_tag *);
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
    s64(*EVENT_358_IsEnabled)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*ModifyActionFlags)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*GetBgmId)(void);
    s64(*GetFormationData)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*AffectSkillEfficacy)(void);
    s64(*FiberEntry)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*GetCollisionType)(s64, s64, s64);
    s64(*ReturnZero)(void);
    s64(*UpdateNode)(void);
    s64(*ReturnZeroC)(void);
    s64(*IsBossUnit)(void);
    s64(*IsAttendantUnit)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*ReturnOne)(void);
    s64(*ReturnZeroJ)(void);
    s64(*IsSupported)(void);
    s64(*Gimmick_IsEnabled)(void);
    s64(*ReturnZeroL)(void);
    s64(*ReturnOneC)(void);
    bool(*IsUnitEnemyFlagClear)(s64, btlBossActionData_tag *);
    s64(*ReturnZeroM)(void);
    s64(*Gimmick_IsReady)(void);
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
    s64(*GetEnemyId)(void);
    s64(*StubTrueA)(void);
    s64(*StubTrueB)(void);
    s64(*Arg0SetValue)(s32);
    s64(*Arg0GetValue)(void);
    s64(*StubFalseB)(void);
    s64(*CheckSkill)(void);
    s64(*RunEffect)(void);
    s64(*StubFalseD)(void);
    s64(*StubVoidB)(void);
    s64(*StubFalseE)(void);
    s64(*TruncToU16)(s64);
    s64(*Summon_132)(void);
    s64(*Order)(btl_Package *);
};
} }
SIZE_ASSERT(btl_boss_MARUKI_vtbl, 1072);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ShowEffects, 88);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ResetActors, 96);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, btlIsEnabled, 104);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, UpdateAction, 160);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionEndTurnIfFlagged, 192);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, EVENT_358_IsEnabled, 464);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ModifyActionFlags, 496);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetBgmId, 520);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, FiberEntry, 552);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, UpdateNode, 632);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsBossUnit, 648);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsAttendantUnit, 656);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsSupported, 720);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Gimmick_IsEnabled, 728);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Gimmick_IsReady, 768);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, GetEnemyId, 960);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, CheckSkill, 1008);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, RunEffect, 1016);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Summon_132, 1056);
OFFSET_ASSERT(btl_boss_MARUKI_vtbl, Order, 1064);

struct btlBossActorListHead_tag
{
    u8 unk0[16];
    s64 pFirst;
};
SIZE_ASSERT(btlBossActorListHead_tag, 24);
OFFSET_ASSERT(btlBossActorListHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossActorListHead_tag, pFirst, 16);

struct btlBossActorListTail_tag
{
    u8 unk0[8];
    s64 pLast;
};
SIZE_ASSERT(btlBossActorListTail_tag, 16);
OFFSET_ASSERT(btlBossActorListTail_tag, unk0, 0);
OFFSET_ASSERT(btlBossActorListTail_tag, pLast, 8);

struct btlBossChangeSkillAnimAction_tag
{
    u8 unk0[24];
    btlBossChangeSkillAnimNode_tag *pNode;
};
SIZE_ASSERT(btlBossChangeSkillAnimAction_tag, 32);
OFFSET_ASSERT(btlBossChangeSkillAnimAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillAnimAction_tag, pNode, 24);

struct btlBossChangeSkillAnimLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossChangeSkillAnimLink_tag, 16);
OFFSET_ASSERT(btlBossChangeSkillAnimLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillAnimLink_tag, unk8, 8);

struct btlBossChangeSkillAnimNode_tag
{
    u8 unk0[40];
    btlBossChangeSkillAnimLink_tag *pLink;
};
SIZE_ASSERT(btlBossChangeSkillAnimNode_tag, 48);
OFFSET_ASSERT(btlBossChangeSkillAnimNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillAnimNode_tag, pLink, 40);

struct btlBossDestroyView_tag
{
    btlBossDestroyVtableView_tag *pVtableView;
    s64 refBase;
    s64 prevLink;
    s64 nextLink;
    s64 spTarget;
    u8 unk28[16];
    s64 refHolder;
    s64 refHolderPrev;
    btlBossFirstLink_tag *pFirstLink;
    s64 spSource;
    s32 stateMain;
    s32 stateSub;
    s64 refEffect;
    s64 prevEffect;
    btlBossEffectSlotLink_tag *pEffectSlot;
    s64 slotPrev;
    s64 refSlot;
    s64 slotPrevHead;
    btlBossEffectSlotNext_tag *pEffectNext;
    s64 slotNext;
    s64 refNext;
    s64 nextRef;
    btlMarukiDestroyFlag_tag *pFlag;
    s64 flagRef;
    u8 unkc0[4];
    s32 loopCount;
    s64 refCount;
    btlMarukiDestroyLink_tag *pMarkLink;
    btlMarukiDestroyCount_tag *pCountNode;
    s64 refFlags;
    u8 isActive;
    u8 unke9[27];
    s32 unk104;
    u8 unk108[8];
    s64 refList;
    btlBossEffectListHead_tag *pListHead;
    btlBossEffectListTail_tag *pListTail;
    s64 refListMain;
    s64 refListTail;
    btlBossLightListHead_tag *pLightHead;
    btlBossLightListTail_tag *pLightTail;
    s64 refLight;
    u8 unk150[4];
    s32 lightCount;
    u8 unk158[4];
    s32 lightState;
    u8 unk160[24];
    s64 refActor;
    btlBossActorListHead_tag *pActorHead;
    btlBossActorListTail_tag *pActorTail;
    s64 refActorList;
    s64 refActorTail;
    btlMarukiDestroyEffect_tag *pEffect;
    btlMarukiDestroyMotion_tag *pMotion;
    s64 refMotion;
    s16 flags;
    u8 unk1ba[30];
    s64 refSound;
    u8 unk1e0[24];
    s64 refTimer;
    u8 unk200[24];
    s64 refCamera;
    u8 unk220[24];
    s64 refFx;
    u8 unk240[24];
    s64 refSeq;
    u8 unk260[24];
    s64 refMark;
    u8 unk280[24];
    s64 refTag;
    u8 unk2a0[24];
    s64 refPool;
    u8 unk2c0[24];
    s64 refHub;
    u8 unk2e0[24];
    s64 refCache;
    u8 unk300[24];
    s64 refKeep;
    u8 unk320[24];
    s64 refHeld;
    u8 unk340[24];
    s64 refTail;
    u8 unk360[24];
    s64 refEnd;
    u8 unk380[76];
    f32 scale;
    s64 refScale;
    btlMarukiDestroyCamera_tag *pCamera;
    btlMarukiDestroySound_tag *pSound;
    s64 refSoundList;
    s64 refSoundTail;
    btlMarukiDestroyTimer_tag *pTimer;
    btlBossFlagListTail_tag *pFlagTail;
    s64 refFlagList;
    u8 isDone;
    u8 unk411[7];
};
SIZE_ASSERT(btlBossDestroyView_tag, 1048);
OFFSET_ASSERT(btlBossDestroyView_tag, pVtableView, 0);
OFFSET_ASSERT(btlBossDestroyView_tag, refBase, 8);
OFFSET_ASSERT(btlBossDestroyView_tag, prevLink, 16);
OFFSET_ASSERT(btlBossDestroyView_tag, nextLink, 24);
OFFSET_ASSERT(btlBossDestroyView_tag, spTarget, 32);
OFFSET_ASSERT(btlBossDestroyView_tag, unk28, 40);
OFFSET_ASSERT(btlBossDestroyView_tag, refHolder, 56);
OFFSET_ASSERT(btlBossDestroyView_tag, refHolderPrev, 64);
OFFSET_ASSERT(btlBossDestroyView_tag, pFirstLink, 72);
OFFSET_ASSERT(btlBossDestroyView_tag, spSource, 80);
OFFSET_ASSERT(btlBossDestroyView_tag, stateMain, 88);
OFFSET_ASSERT(btlBossDestroyView_tag, stateSub, 92);
OFFSET_ASSERT(btlBossDestroyView_tag, refEffect, 96);
OFFSET_ASSERT(btlBossDestroyView_tag, prevEffect, 104);
OFFSET_ASSERT(btlBossDestroyView_tag, pEffectSlot, 112);
OFFSET_ASSERT(btlBossDestroyView_tag, slotPrev, 120);
OFFSET_ASSERT(btlBossDestroyView_tag, refSlot, 128);
OFFSET_ASSERT(btlBossDestroyView_tag, slotPrevHead, 136);
OFFSET_ASSERT(btlBossDestroyView_tag, pEffectNext, 144);
OFFSET_ASSERT(btlBossDestroyView_tag, slotNext, 152);
OFFSET_ASSERT(btlBossDestroyView_tag, refNext, 160);
OFFSET_ASSERT(btlBossDestroyView_tag, nextRef, 168);
OFFSET_ASSERT(btlBossDestroyView_tag, pFlag, 176);
OFFSET_ASSERT(btlBossDestroyView_tag, flagRef, 184);
OFFSET_ASSERT(btlBossDestroyView_tag, unkc0, 192);
OFFSET_ASSERT(btlBossDestroyView_tag, loopCount, 196);
OFFSET_ASSERT(btlBossDestroyView_tag, refCount, 200);
OFFSET_ASSERT(btlBossDestroyView_tag, pMarkLink, 208);
OFFSET_ASSERT(btlBossDestroyView_tag, pCountNode, 216);
OFFSET_ASSERT(btlBossDestroyView_tag, refFlags, 224);
OFFSET_ASSERT(btlBossDestroyView_tag, isActive, 232);
OFFSET_ASSERT(btlBossDestroyView_tag, unke9, 233);
OFFSET_ASSERT(btlBossDestroyView_tag, unk104, 260);
OFFSET_ASSERT(btlBossDestroyView_tag, unk108, 264);
OFFSET_ASSERT(btlBossDestroyView_tag, refList, 272);
OFFSET_ASSERT(btlBossDestroyView_tag, pListHead, 280);
OFFSET_ASSERT(btlBossDestroyView_tag, pListTail, 288);
OFFSET_ASSERT(btlBossDestroyView_tag, refListMain, 296);
OFFSET_ASSERT(btlBossDestroyView_tag, refListTail, 304);
OFFSET_ASSERT(btlBossDestroyView_tag, pLightHead, 312);
OFFSET_ASSERT(btlBossDestroyView_tag, pLightTail, 320);
OFFSET_ASSERT(btlBossDestroyView_tag, refLight, 328);
OFFSET_ASSERT(btlBossDestroyView_tag, unk150, 336);
OFFSET_ASSERT(btlBossDestroyView_tag, lightCount, 340);
OFFSET_ASSERT(btlBossDestroyView_tag, unk158, 344);
OFFSET_ASSERT(btlBossDestroyView_tag, lightState, 348);
OFFSET_ASSERT(btlBossDestroyView_tag, unk160, 352);
OFFSET_ASSERT(btlBossDestroyView_tag, refActor, 376);
OFFSET_ASSERT(btlBossDestroyView_tag, pActorHead, 384);
OFFSET_ASSERT(btlBossDestroyView_tag, pActorTail, 392);
OFFSET_ASSERT(btlBossDestroyView_tag, refActorList, 400);
OFFSET_ASSERT(btlBossDestroyView_tag, refActorTail, 408);
OFFSET_ASSERT(btlBossDestroyView_tag, pEffect, 416);
OFFSET_ASSERT(btlBossDestroyView_tag, pMotion, 424);
OFFSET_ASSERT(btlBossDestroyView_tag, refMotion, 432);
OFFSET_ASSERT(btlBossDestroyView_tag, flags, 440);
OFFSET_ASSERT(btlBossDestroyView_tag, unk1ba, 442);
OFFSET_ASSERT(btlBossDestroyView_tag, refSound, 472);
OFFSET_ASSERT(btlBossDestroyView_tag, unk1e0, 480);
OFFSET_ASSERT(btlBossDestroyView_tag, refTimer, 504);
OFFSET_ASSERT(btlBossDestroyView_tag, unk200, 512);
OFFSET_ASSERT(btlBossDestroyView_tag, refCamera, 536);
OFFSET_ASSERT(btlBossDestroyView_tag, unk220, 544);
OFFSET_ASSERT(btlBossDestroyView_tag, refFx, 568);
OFFSET_ASSERT(btlBossDestroyView_tag, unk240, 576);
OFFSET_ASSERT(btlBossDestroyView_tag, refSeq, 600);
OFFSET_ASSERT(btlBossDestroyView_tag, unk260, 608);
OFFSET_ASSERT(btlBossDestroyView_tag, refMark, 632);
OFFSET_ASSERT(btlBossDestroyView_tag, unk280, 640);
OFFSET_ASSERT(btlBossDestroyView_tag, refTag, 664);
OFFSET_ASSERT(btlBossDestroyView_tag, unk2a0, 672);
OFFSET_ASSERT(btlBossDestroyView_tag, refPool, 696);
OFFSET_ASSERT(btlBossDestroyView_tag, unk2c0, 704);
OFFSET_ASSERT(btlBossDestroyView_tag, refHub, 728);
OFFSET_ASSERT(btlBossDestroyView_tag, unk2e0, 736);
OFFSET_ASSERT(btlBossDestroyView_tag, refCache, 760);
OFFSET_ASSERT(btlBossDestroyView_tag, unk300, 768);
OFFSET_ASSERT(btlBossDestroyView_tag, refKeep, 792);
OFFSET_ASSERT(btlBossDestroyView_tag, unk320, 800);
OFFSET_ASSERT(btlBossDestroyView_tag, refHeld, 824);
OFFSET_ASSERT(btlBossDestroyView_tag, unk340, 832);
OFFSET_ASSERT(btlBossDestroyView_tag, refTail, 856);
OFFSET_ASSERT(btlBossDestroyView_tag, unk360, 864);
OFFSET_ASSERT(btlBossDestroyView_tag, refEnd, 888);
OFFSET_ASSERT(btlBossDestroyView_tag, unk380, 896);
OFFSET_ASSERT(btlBossDestroyView_tag, scale, 972);
OFFSET_ASSERT(btlBossDestroyView_tag, refScale, 976);
OFFSET_ASSERT(btlBossDestroyView_tag, pCamera, 984);
OFFSET_ASSERT(btlBossDestroyView_tag, pSound, 992);
OFFSET_ASSERT(btlBossDestroyView_tag, refSoundList, 1000);
OFFSET_ASSERT(btlBossDestroyView_tag, refSoundTail, 1008);
OFFSET_ASSERT(btlBossDestroyView_tag, pTimer, 1016);
OFFSET_ASSERT(btlBossDestroyView_tag, pFlagTail, 1024);
OFFSET_ASSERT(btlBossDestroyView_tag, refFlagList, 1032);
OFFSET_ASSERT(btlBossDestroyView_tag, isDone, 1040);
OFFSET_ASSERT(btlBossDestroyView_tag, unk411, 1041);

struct btlBossDestroyVtableView_tag
{
    u8 unk0[136];
    s64 unk88;
    u8 unk90[40];
    s64 unkb8;
    u8 unkc0[208];
    s64 unk190;
    u8 unk198[584];
    s64 unk3e0;
};
SIZE_ASSERT(btlBossDestroyVtableView_tag, 1000);
OFFSET_ASSERT(btlBossDestroyVtableView_tag, unk0, 0);
OFFSET_ASSERT(btlBossDestroyVtableView_tag, unk88, 136);
OFFSET_ASSERT(btlBossDestroyVtableView_tag, unk90, 144);
OFFSET_ASSERT(btlBossDestroyVtableView_tag, unkb8, 184);
OFFSET_ASSERT(btlBossDestroyVtableView_tag, unkc0, 192);
OFFSET_ASSERT(btlBossDestroyVtableView_tag, unk190, 400);
OFFSET_ASSERT(btlBossDestroyVtableView_tag, unk198, 408);
OFFSET_ASSERT(btlBossDestroyVtableView_tag, unk3e0, 992);

struct btlBossEffectListHead_tag
{
    u8 unk0[16];
    s64 pTailLink;
};
SIZE_ASSERT(btlBossEffectListHead_tag, 24);
OFFSET_ASSERT(btlBossEffectListHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossEffectListHead_tag, pTailLink, 16);

struct btlBossEffectListTail_tag
{
    u8 unk0[8];
    s64 pHeadLink;
};
SIZE_ASSERT(btlBossEffectListTail_tag, 16);
OFFSET_ASSERT(btlBossEffectListTail_tag, unk0, 0);
OFFSET_ASSERT(btlBossEffectListTail_tag, pHeadLink, 8);

struct btlBossEffectSlotLink_tag
{
    u8 unk0[8];
    s64 linkNext;
};
SIZE_ASSERT(btlBossEffectSlotLink_tag, 16);
OFFSET_ASSERT(btlBossEffectSlotLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossEffectSlotLink_tag, linkNext, 8);

struct btlBossEffectSlotNext_tag
{
    u8 unk0[8];
    s64 linkPrev;
};
SIZE_ASSERT(btlBossEffectSlotNext_tag, 16);
OFFSET_ASSERT(btlBossEffectSlotNext_tag, unk0, 0);
OFFSET_ASSERT(btlBossEffectSlotNext_tag, linkPrev, 8);

struct btlBossEndTurnPackage_tag
{
    u8 unk0[304];
    s64 unk130;
};
SIZE_ASSERT(btlBossEndTurnPackage_tag, 312);
OFFSET_ASSERT(btlBossEndTurnPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossEndTurnPackage_tag, unk130, 304);

struct btlBossFirstLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossFirstLink_tag, 16);
OFFSET_ASSERT(btlBossFirstLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossFirstLink_tag, pNext, 8);

struct btlBossFlagListTail_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossFlagListTail_tag, 16);
OFFSET_ASSERT(btlBossFlagListTail_tag, unk0, 0);
OFFSET_ASSERT(btlBossFlagListTail_tag, pNext, 8);

struct btlBossLightListHead_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlBossLightListHead_tag, 24);
OFFSET_ASSERT(btlBossLightListHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossLightListHead_tag, pNext, 16);

struct btlBossLightListTail_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLightListTail_tag, 16);
OFFSET_ASSERT(btlBossLightListTail_tag, unk0, 0);
OFFSET_ASSERT(btlBossLightListTail_tag, pNext, 8);

struct btlBossPhaseBeginningPackage_tag
{
    u8 unk0[304];
    s64 pUnitPair;
};
SIZE_ASSERT(btlBossPhaseBeginningPackage_tag, 312);
OFFSET_ASSERT(btlBossPhaseBeginningPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossPhaseBeginningPackage_tag, pUnitPair, 304);

struct btlBossResetActorLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossResetActorLink_tag, 16);
OFFSET_ASSERT(btlBossResetActorLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetActorLink_tag, unk8, 8);

struct btlBossResetActorNode_tag
{
    u8 unk0[32];
    btlBossResetActorLink_tag *pLink;
};
SIZE_ASSERT(btlBossResetActorNode_tag, 40);
OFFSET_ASSERT(btlBossResetActorNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetActorNode_tag, pLink, 32);

struct btlBossResetActorPackage_tag
{
    u8 unk0[304];
    btlBossResetActorNode_tag *pNode;
};
SIZE_ASSERT(btlBossResetActorPackage_tag, 312);
OFFSET_ASSERT(btlBossResetActorPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetActorPackage_tag, pNode, 304);

struct btlBossShowEffectArgs_tag
{
    u8 unk0[32];
    btlBossShowEffectParams_tag *unk20;
};
SIZE_ASSERT(btlBossShowEffectArgs_tag, 40);
OFFSET_ASSERT(btlBossShowEffectArgs_tag, unk0, 0);
OFFSET_ASSERT(btlBossShowEffectArgs_tag, unk20, 32);

struct btlBossShowEffectPackage_tag
{
    u8 unk0[304];
    btlBossShowEffectArgs_tag *pArgs;
};
SIZE_ASSERT(btlBossShowEffectPackage_tag, 312);
OFFSET_ASSERT(btlBossShowEffectPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossShowEffectPackage_tag, pArgs, 304);

struct btlBossShowEffectParams_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossShowEffectParams_tag, 16);
OFFSET_ASSERT(btlBossShowEffectParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossShowEffectParams_tag, unk8, 8);

struct btlBossUpdatePackage_tag
{
    u8 unk0[272];
    s64 pSlotPair;
};
SIZE_ASSERT(btlBossUpdatePackage_tag, 280);
OFFSET_ASSERT(btlBossUpdatePackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossUpdatePackage_tag, pSlotPair, 272);

struct btlMarukiChargeParam_tag
{
    u8 unk0[250];
    s16 isEnabled;
};
SIZE_ASSERT(btlMarukiChargeParam_tag, 252);
OFFSET_ASSERT(btlMarukiChargeParam_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiChargeParam_tag, isEnabled, 250);

struct btlMarukiDestroyCamera_tag
{
    u8 unk0[16];
    s64 pCamera;
};
SIZE_ASSERT(btlMarukiDestroyCamera_tag, 24);
OFFSET_ASSERT(btlMarukiDestroyCamera_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyCamera_tag, pCamera, 16);

struct btlMarukiDestroyCount_tag
{
    u8 unk0[8];
    s64 pCount;
};
SIZE_ASSERT(btlMarukiDestroyCount_tag, 16);
OFFSET_ASSERT(btlMarukiDestroyCount_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyCount_tag, pCount, 8);

struct btlMarukiDestroyEffect_tag
{
    u8 unk0[16];
    s64 pEffect;
};
SIZE_ASSERT(btlMarukiDestroyEffect_tag, 24);
OFFSET_ASSERT(btlMarukiDestroyEffect_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyEffect_tag, pEffect, 16);

struct btlMarukiDestroyFlag_tag
{
    u8 unk0[8];
    s64 pFlag;
};
SIZE_ASSERT(btlMarukiDestroyFlag_tag, 16);
OFFSET_ASSERT(btlMarukiDestroyFlag_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyFlag_tag, pFlag, 8);

struct btlMarukiDestroyLink_tag
{
    u8 unk0[16];
    s64 pLink;
};
SIZE_ASSERT(btlMarukiDestroyLink_tag, 24);
OFFSET_ASSERT(btlMarukiDestroyLink_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyLink_tag, pLink, 16);

struct btlMarukiDestroyMotion_tag
{
    u8 unk0[8];
    s64 pMotion;
};
SIZE_ASSERT(btlMarukiDestroyMotion_tag, 16);
OFFSET_ASSERT(btlMarukiDestroyMotion_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyMotion_tag, pMotion, 8);

struct btlMarukiDestroySound_tag
{
    u8 unk0[8];
    s64 pSound;
};
SIZE_ASSERT(btlMarukiDestroySound_tag, 16);
OFFSET_ASSERT(btlMarukiDestroySound_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroySound_tag, pSound, 8);

struct btlMarukiDestroyTimer_tag
{
    u8 unk0[16];
    s64 pTimer;
};
SIZE_ASSERT(btlMarukiDestroyTimer_tag, 24);
OFFSET_ASSERT(btlMarukiDestroyTimer_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiDestroyTimer_tag, pTimer, 16);

struct btlMarukiGuardParam_tag
{
    u8 unk0[250];
    s16 isEnabled;
};
SIZE_ASSERT(btlMarukiGuardParam_tag, 252);
OFFSET_ASSERT(btlMarukiGuardParam_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiGuardParam_tag, isEnabled, 250);

struct btlMarukiSkillParam_tag
{
    u8 unk0[250];
    s16 isEnabled;
};
SIZE_ASSERT(btlMarukiSkillParam_tag, 252);
OFFSET_ASSERT(btlMarukiSkillParam_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiSkillParam_tag, isEnabled, 250);

struct btlMarukiSkillSubParam_tag
{
    u8 unk0[250];
    s16 isEnabled;
};
SIZE_ASSERT(btlMarukiSkillSubParam_tag, 252);
OFFSET_ASSERT(btlMarukiSkillSubParam_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiSkillSubParam_tag, isEnabled, 250);

struct btlMarukiStatusParam_tag
{
    u8 unk0[250];
    s16 isEnabled;
};
SIZE_ASSERT(btlMarukiStatusParam_tag, 252);
OFFSET_ASSERT(btlMarukiStatusParam_tag, unk0, 0);
OFFSET_ASSERT(btlMarukiStatusParam_tag, isEnabled, 250);

extern "C" {
s64 btlAICommandSetSlotValue(s64 a0, btlAISelectAnchor_tag *a1, s32 a2);
}
