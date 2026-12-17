#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct EVENT_359_fields
{
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[8];
    s32 m_unk30;
    u8 m_unk34[4];
    s64 m_unk38;
    s64 m_unk40;
    btlBossLinkNodeHead_tag *m_unk48;
    s64 m_unk50;
    u8 m_unk58[24];
    u8 m_IsDone;
    u8 m_unk71[7];
    s64 m_pEffectLink;
    s64 m_pNext;
    btlBossLinkNodeEffect_tag *m_pEffectNode;
    btlEventBossParam_tag *m_pEffect;
    s64 m_pEffectNext;
    s64 m_pNodeAllocator;
    btlBossDtorEventHead_tag *m_pDtorHead;
    btlEventBossSubParam_tag *m_pSubEffect;
    s64 m_unkb8;
    s64 m_unkc0;
    btlBossDtorEventTail_tag *m_unkc8;
    s64 m_unkd0;
    u8 m_unkd8[4];
    s32 m_State;
    u8 m_unke0[4];
    u8 m_IsActive;
    u8 m_unke5[3];
    s64 m_pSlotLink;
    s64 m_pMsgAllocator;
    btlBossEventPackageSlot_tag *m_pPackageSlot;
    s64 m_pEffectObj;
    s32 m_Phase;
    u8 m_IsPaused;
    u8 m_unk10d[3];
};
} }
SIZE_ASSERT(btl_boss_EVENT_359_fields, 264);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk8, 0);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk10, 8);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk18, 16);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk20, 24);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk28, 32);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk30, 40);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk34, 44);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk38, 48);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk40, 56);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk48, 64);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk50, 72);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk58, 80);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_IsDone, 104);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk71, 105);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pEffectLink, 112);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pNext, 120);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pEffectNode, 128);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pEffect, 136);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pEffectNext, 144);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pNodeAllocator, 152);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pDtorHead, 160);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pSubEffect, 168);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unkb8, 176);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unkc0, 184);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unkc8, 192);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unkd0, 200);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unkd8, 208);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_State, 212);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unke0, 216);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_IsActive, 220);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unke5, 221);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pSlotLink, 224);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pMsgAllocator, 232);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pPackageSlot, 240);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_pEffectObj, 248);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_Phase, 256);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_IsPaused, 260);
OFFSET_ASSERT(btl_boss_EVENT_359_fields, m_unk10d, 261);

namespace btl { namespace boss { 
struct EVENT_359
{
    btl_boss_EVENT_359_fields fields;
    virtual ~EVENT_359();
    virtual s64 IsReady();
    virtual s64 Initialize(btl_Package*a0);
    virtual s64 SortOrder(btl_Package*a0, btlBossUnitList_tag*a1);
    virtual void CreateFormationFilename(char*fileName, btl_Package*pkg);
    virtual void PhaseBeginning(btl_Package*a0);
    virtual void PhaseEnding(btl_Package*a0);
    virtual void PhaseUpdate(btl_Package*pkg, float dt);
    virtual void ActionStandby();
    virtual s64 Load(long a0, btlPackageLoadView_tag*a1, btlBossActionLoadParam_tag*a2);
    virtual s64 IsReadyPackage(btl_Package*a0);
    virtual void Update(btl_Package*a0, btlBossActionParam_tag*a1);
    virtual s64 SetSkillLastAffect();
    virtual s64 FinishAction();
    virtual void ActionEndTurn(btl_Package*a0, btlBossActionParam_tag*a1);
    virtual s64 ActionEndTurnCheck(btl_Package*a0);
    virtual void PhaseBeginningRestore(long a0, btlBossActionData_tag*a1);
    virtual bool ApplyStage();
    virtual bool ActionAIEnd();
    virtual s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlAISelectAnchor_tag*a1);
    virtual s64 IsChangeSkillExtensionAnimation(long a0, btlActionUnitView_tag*a1);
    virtual void RemoveEffects(btl_Package*a0);
};
} }
SIZE_ASSERT(btl_boss_EVENT_359, 272);
OFFSET_ASSERT(btl_boss_EVENT_359, fields, 8);

namespace btl { namespace boss { 
struct EVENT_359_vtbl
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
    s64(*PhaseEnding)(void);
    s64(*PhaseUpdate)(void);
    s64(*btlIsEnabled)(void);
    s64(*PhaseBeginning_14)(void);
    s64(*ActionStandby)(void);
    s64(*NopInit)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*NopFinish)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*FinishAction)(void);
    s64(*ActionEndTurn)(void);
    s64(*ActionEndTurnCheck)(btlActorFlags_tag *);
    s64(*ActionDispatch)(void);
    s64(*PhaseBeginning_26)(void);
    s64(*Finalize)(void);
    s64(*ApplyStage)(void);
    s64(*ActionStandby_29)(void);
    s64(*ActionAIStart)(void);
    s64(*ActionAIEnd)(void);
    s64(*IsBossBattle)(void);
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
    s64(*MARUKI_IsEnabled)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*AddActionFlags)(s64, s64, s64);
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
    s64(*UpdateEnemyCylinder)(void);
    s64(*GetEnemyScale)(void);
    s64(*ReturnZeroC)(void);
    s64(*IsSpecialAttacker)(void);
    s64(*IsSpecialTarget)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*ReturnOne)(void);
    s64(*ReturnZeroJ)(void);
    s64(*GetFlag)(void);
    s64(*IsPlayerAssistAllowed)(void);
    s64(*ReturnZeroL)(void);
    s64(*IsAutoTargetAllowed)(void);
    bool(*IsUnitEnemyFlagClear)(s64, btlBossActionData_tag *);
    s64(*ReturnZeroM)(void);
    s64(*IsCutinAllowed)(void);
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
    s64(*IsActionAllowed)(void);
    s64(*PlayScriptEffect)(void);
    s64(*IsFinalStage)(void);
    s64(*StubVoidB)(void);
    s64(*StubFalseE)(void);
    s64(*TruncToU16)(s64);
    s64(*Summon_132)(void);
    void(*RemoveEffects)(btl_Package *);
};
} }
SIZE_ASSERT(btl_boss_EVENT_359_vtbl, 1072);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, PhaseEnding, 88);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, PhaseUpdate, 96);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, btlIsEnabled, 104);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, FinishAction, 176);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionEndTurnCheck, 192);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsBossBattle, 256);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, MARUKI_IsEnabled, 464);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, AddActionFlags, 496);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetBgmId, 520);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, UpdateEnemyCylinder, 624);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetEnemyScale, 632);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsSpecialAttacker, 648);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsSpecialTarget, 656);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetFlag, 720);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsPlayerAssistAllowed, 728);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsAutoTargetAllowed, 744);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsCutinAllowed, 768);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, GetEnemyId, 960);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsActionAllowed, 1008);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, PlayScriptEffect, 1016);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, IsFinalStage, 1024);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, Summon_132, 1056);
OFFSET_ASSERT(btl_boss_EVENT_359_vtbl, RemoveEffects, 1064);

struct btlActionUnitEntryLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionUnitEntryLink_tag, 16);
OFFSET_ASSERT(btlActionUnitEntryLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitEntryLink_tag, unk8, 8);

struct btlActionUnitEntry_tag
{
    u8 unk0[40];
    btlActionUnitEntryLink_tag *pLink;
};
SIZE_ASSERT(btlActionUnitEntry_tag, 48);
OFFSET_ASSERT(btlActionUnitEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitEntry_tag, pLink, 40);

struct btlActionUnitView_tag
{
    u8 unk0[24];
    btlActionUnitEntry_tag *pLink;
};
SIZE_ASSERT(btlActionUnitView_tag, 32);
OFFSET_ASSERT(btlActionUnitView_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitView_tag, pLink, 24);

struct btlBossActionLoadParam_tag
{
    u8 unk0[80];
    s64 pLink;
    s64 pObject;
};
SIZE_ASSERT(btlBossActionLoadParam_tag, 96);
OFFSET_ASSERT(btlBossActionLoadParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionLoadParam_tag, pLink, 80);
OFFSET_ASSERT(btlBossActionLoadParam_tag, pObject, 88);

struct btlBossDtorEventHead_tag
{
    u8 unk0[8];
    s64 nextEvent;
};
SIZE_ASSERT(btlBossDtorEventHead_tag, 16);
OFFSET_ASSERT(btlBossDtorEventHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossDtorEventHead_tag, nextEvent, 8);

struct btlBossDtorEventTail_tag
{
    u8 unk0[8];
    s64 prevEvent;
};
SIZE_ASSERT(btlBossDtorEventTail_tag, 16);
OFFSET_ASSERT(btlBossDtorEventTail_tag, unk0, 0);
OFFSET_ASSERT(btlBossDtorEventTail_tag, prevEvent, 8);

struct btlBossDtorObject_tag
{
    btlBossVtableView_tag *pVtableView;
    s64 refBase;
    s64 prevLink;
    s64 nextLink;
    s64 spTarget;
    u8 unk28[8];
    s32 unk30;
    u8 unk34[4];
    s64 refHolder;
    s64 refHolderPrev;
    btlBossLinkNodeHead_tag *pFirstLink;
    s64 spSource;
    u8 unk58[24];
    u8 unk70;
    u8 unk71[7];
    s64 refEffect;
    s64 prevEffect;
    btlBossLinkNodeEffect_tag *pEffectSlot;
    btlBossDtorPackage_tag *pPackage;
    s64 refPackage;
    s64 prevPackage;
    btlBossDtorEventHead_tag *pEventHead;
    btlBossDtorPackageExtra_tag *pPackageExtra;
    s64 refExtra;
    s64 prevExtra;
    btlBossDtorEventTail_tag *pEventTail;
    s64 refTail;
    u8 unkd8[12];
    u8 unke4;
    u8 unke5[3];
    s64 refStr;
    s64 prevStr;
    btlBossEventPackageSlot_tag *pSlot;
    s64 refSlot;
    s32 unk108;
    u8 unk10c;
    u8 unk10d[3];
};
SIZE_ASSERT(btlBossDtorObject_tag, 272);
OFFSET_ASSERT(btlBossDtorObject_tag, pVtableView, 0);
OFFSET_ASSERT(btlBossDtorObject_tag, refBase, 8);
OFFSET_ASSERT(btlBossDtorObject_tag, prevLink, 16);
OFFSET_ASSERT(btlBossDtorObject_tag, nextLink, 24);
OFFSET_ASSERT(btlBossDtorObject_tag, spTarget, 32);
OFFSET_ASSERT(btlBossDtorObject_tag, unk28, 40);
OFFSET_ASSERT(btlBossDtorObject_tag, unk30, 48);
OFFSET_ASSERT(btlBossDtorObject_tag, unk34, 52);
OFFSET_ASSERT(btlBossDtorObject_tag, refHolder, 56);
OFFSET_ASSERT(btlBossDtorObject_tag, refHolderPrev, 64);
OFFSET_ASSERT(btlBossDtorObject_tag, pFirstLink, 72);
OFFSET_ASSERT(btlBossDtorObject_tag, spSource, 80);
OFFSET_ASSERT(btlBossDtorObject_tag, unk58, 88);
OFFSET_ASSERT(btlBossDtorObject_tag, unk70, 112);
OFFSET_ASSERT(btlBossDtorObject_tag, unk71, 113);
OFFSET_ASSERT(btlBossDtorObject_tag, refEffect, 120);
OFFSET_ASSERT(btlBossDtorObject_tag, prevEffect, 128);
OFFSET_ASSERT(btlBossDtorObject_tag, pEffectSlot, 136);
OFFSET_ASSERT(btlBossDtorObject_tag, pPackage, 144);
OFFSET_ASSERT(btlBossDtorObject_tag, refPackage, 152);
OFFSET_ASSERT(btlBossDtorObject_tag, prevPackage, 160);
OFFSET_ASSERT(btlBossDtorObject_tag, pEventHead, 168);
OFFSET_ASSERT(btlBossDtorObject_tag, pPackageExtra, 176);
OFFSET_ASSERT(btlBossDtorObject_tag, refExtra, 184);
OFFSET_ASSERT(btlBossDtorObject_tag, prevExtra, 192);
OFFSET_ASSERT(btlBossDtorObject_tag, pEventTail, 200);
OFFSET_ASSERT(btlBossDtorObject_tag, refTail, 208);
OFFSET_ASSERT(btlBossDtorObject_tag, unkd8, 216);
OFFSET_ASSERT(btlBossDtorObject_tag, unke4, 228);
OFFSET_ASSERT(btlBossDtorObject_tag, unke5, 229);
OFFSET_ASSERT(btlBossDtorObject_tag, refStr, 232);
OFFSET_ASSERT(btlBossDtorObject_tag, prevStr, 240);
OFFSET_ASSERT(btlBossDtorObject_tag, pSlot, 248);
OFFSET_ASSERT(btlBossDtorObject_tag, refSlot, 256);
OFFSET_ASSERT(btlBossDtorObject_tag, unk108, 264);
OFFSET_ASSERT(btlBossDtorObject_tag, unk10c, 268);
OFFSET_ASSERT(btlBossDtorObject_tag, unk10d, 269);

struct btlBossDtorPackageExtra_tag
{
    u8 unk0[250];
    s16 unkfa;
};
SIZE_ASSERT(btlBossDtorPackageExtra_tag, 252);
OFFSET_ASSERT(btlBossDtorPackageExtra_tag, unk0, 0);
OFFSET_ASSERT(btlBossDtorPackageExtra_tag, unkfa, 250);

struct btlBossDtorPackage_tag
{
    u8 unk0[250];
    s16 unkfa;
};
SIZE_ASSERT(btlBossDtorPackage_tag, 252);
OFFSET_ASSERT(btlBossDtorPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossDtorPackage_tag, unkfa, 250);

struct btlBossEventPackageSlot_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossEventPackageSlot_tag, 16);
OFFSET_ASSERT(btlBossEventPackageSlot_tag, unk0, 0);
OFFSET_ASSERT(btlBossEventPackageSlot_tag, pNext, 8);

struct btlBossLinkNodeEffect_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLinkNodeEffect_tag, 16);
OFFSET_ASSERT(btlBossLinkNodeEffect_tag, unk0, 0);
OFFSET_ASSERT(btlBossLinkNodeEffect_tag, pNext, 8);

struct btlBossLinkNodeHead_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLinkNodeHead_tag, 16);
OFFSET_ASSERT(btlBossLinkNodeHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossLinkNodeHead_tag, pNext, 8);

struct btlBossVtableView_tag
{
    u8 unk0[136];
    s64 unk88;
    u8 unk90[40];
    s64 unkb8;
    u8 unkc0[208];
    s64 unk190;
    u8 unk198[576];
    s64 unk3d8;
    s64 unk3e0;
};
SIZE_ASSERT(btlBossVtableView_tag, 1000);
OFFSET_ASSERT(btlBossVtableView_tag, unk0, 0);
OFFSET_ASSERT(btlBossVtableView_tag, unk88, 136);
OFFSET_ASSERT(btlBossVtableView_tag, unk90, 144);
OFFSET_ASSERT(btlBossVtableView_tag, unkb8, 184);
OFFSET_ASSERT(btlBossVtableView_tag, unkc0, 192);
OFFSET_ASSERT(btlBossVtableView_tag, unk190, 400);
OFFSET_ASSERT(btlBossVtableView_tag, unk198, 408);
OFFSET_ASSERT(btlBossVtableView_tag, unk3d8, 984);
OFFSET_ASSERT(btlBossVtableView_tag, unk3e0, 992);

struct btlEventBossParam_tag
{
    u8 unk0[250];
    s16 isActive;
};
SIZE_ASSERT(btlEventBossParam_tag, 252);
OFFSET_ASSERT(btlEventBossParam_tag, unk0, 0);
OFFSET_ASSERT(btlEventBossParam_tag, isActive, 250);

struct btlEventBossSubParam_tag
{
    u8 unk0[250];
    s16 isActive;
};
SIZE_ASSERT(btlEventBossSubParam_tag, 252);
OFFSET_ASSERT(btlEventBossSubParam_tag, unk0, 0);
OFFSET_ASSERT(btlEventBossSubParam_tag, isActive, 250);

struct btlPackageEndTurnUnitEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageEndTurnUnitEntry_tag, 16);
OFFSET_ASSERT(btlPackageEndTurnUnitEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEndTurnUnitEntry_tag, unk8, 8);

struct btlPackageEndTurnUnitNode_tag
{
    u8 unk0[32];
    btlPackageEndTurnUnitEntry_tag *unk20;
};
SIZE_ASSERT(btlPackageEndTurnUnitNode_tag, 40);
OFFSET_ASSERT(btlPackageEndTurnUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEndTurnUnitNode_tag, unk20, 32);

struct btlPackageEndTurnView_tag
{
    u8 unk0[304];
    btlPackageEndTurnUnitNode_tag *pUnitList;
};
SIZE_ASSERT(btlPackageEndTurnView_tag, 312);
OFFSET_ASSERT(btlPackageEndTurnView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEndTurnView_tag, pUnitList, 304);

struct btlPackageInitViewCompare_tag
{
    u8 unk0[636];
    s32 encountType;
};
SIZE_ASSERT(btlPackageInitViewCompare_tag, 640);
OFFSET_ASSERT(btlPackageInitViewCompare_tag, unk0, 0);
OFFSET_ASSERT(btlPackageInitViewCompare_tag, encountType, 636);

struct btlPackageLoadView_tag
{
    u8 unk0[304];
    s64 pUnitList;
};
SIZE_ASSERT(btlPackageLoadView_tag, 312);
OFFSET_ASSERT(btlPackageLoadView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageLoadView_tag, pUnitList, 304);

struct btlPackagePhaseBeginViewData_tag
{
    u8 unk0[32];
    btlPackagePhaseBeginViewNode_tag *unk20;
};
SIZE_ASSERT(btlPackagePhaseBeginViewData_tag, 40);
OFFSET_ASSERT(btlPackagePhaseBeginViewData_tag, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseBeginViewData_tag, unk20, 32);

struct btlPackagePhaseBeginViewNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackagePhaseBeginViewNode_tag, 16);
OFFSET_ASSERT(btlPackagePhaseBeginViewNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseBeginViewNode_tag, unk8, 8);

struct btlPackagePhaseBeginView_tag
{
    u8 unk0[304];
    btlPackagePhaseBeginViewData_tag *pUnitList;
};
SIZE_ASSERT(btlPackagePhaseBeginView_tag, 312);
OFFSET_ASSERT(btlPackagePhaseBeginView_tag, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseBeginView_tag, pUnitList, 304);

struct btlPackagePhaseEndViewData_tag
{
    u8 unk0[32];
    btlPackagePhaseEndViewNode_tag *unk20;
};
SIZE_ASSERT(btlPackagePhaseEndViewData_tag, 40);
OFFSET_ASSERT(btlPackagePhaseEndViewData_tag, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseEndViewData_tag, unk20, 32);

struct btlPackagePhaseEndViewNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackagePhaseEndViewNode_tag, 16);
OFFSET_ASSERT(btlPackagePhaseEndViewNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseEndViewNode_tag, unk8, 8);

struct btlPackagePhaseEndView_tag
{
    u8 unk0[304];
    btlPackagePhaseEndViewData_tag *pUnitList;
};
SIZE_ASSERT(btlPackagePhaseEndView_tag, 312);
OFFSET_ASSERT(btlPackagePhaseEndView_tag, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseEndView_tag, pUnitList, 304);

struct btlPackageUpdateView_tag
{
    u8 unk0[304];
    s64 pUnitList;
};
SIZE_ASSERT(btlPackageUpdateView_tag, 312);
OFFSET_ASSERT(btlPackageUpdateView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUpdateView_tag, pUnitList, 304);

extern "C" {
void btlCalcFloatParam(btlGuiDamageMatrix_tag *a0, btlMatrix44_tag *a1);
}
