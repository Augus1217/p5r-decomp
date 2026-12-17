#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace boss { 
union BANK_8_u
{
    u8 b[32];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_boss_BANK_8_u, 32);
OFFSET_ASSERT(btl_boss_BANK_8_u, b, 0);
OFFSET_ASSERT(btl_boss_BANK_8_u, q, 0);

namespace btl { namespace boss { 
struct BANK_fields
{
    btl_boss_BANK_8_u m_spSequenceAnimation;
    s32 m_CommandPanelLayer;
    u8 unk2c[12];
    s64 m_spRefHolder;
    s64 m_pSmartPointerLink;
    btl_boss_BANK_48_t *m_pBankNode;
    s64 m_pCameraHandle;
    u8 unk58[8];
    s32 m_Count;
    u8 unk64[8];
    s32 m_Speed;
    s16 m_State;
    u8 unk72[18];
    s32 m_Step;
    s64 m_pHolder;
    s64 m_pListNext;
    btl_boss_BANK_98_t *m_pBankList;
    s64 m_pBank;
};
} }
SIZE_ASSERT(btl_boss_BANK_fields, 160);
OFFSET_ASSERT(btl_boss_BANK_fields, m_spSequenceAnimation, 0);
OFFSET_ASSERT(btl_boss_BANK_fields, m_CommandPanelLayer, 32);
OFFSET_ASSERT(btl_boss_BANK_fields, unk2c, 36);
OFFSET_ASSERT(btl_boss_BANK_fields, m_spRefHolder, 48);
OFFSET_ASSERT(btl_boss_BANK_fields, m_pSmartPointerLink, 56);
OFFSET_ASSERT(btl_boss_BANK_fields, m_pBankNode, 64);
OFFSET_ASSERT(btl_boss_BANK_fields, m_pCameraHandle, 72);
OFFSET_ASSERT(btl_boss_BANK_fields, unk58, 80);
OFFSET_ASSERT(btl_boss_BANK_fields, m_Count, 88);
OFFSET_ASSERT(btl_boss_BANK_fields, unk64, 92);
OFFSET_ASSERT(btl_boss_BANK_fields, m_Speed, 100);
OFFSET_ASSERT(btl_boss_BANK_fields, m_State, 104);
OFFSET_ASSERT(btl_boss_BANK_fields, unk72, 106);
OFFSET_ASSERT(btl_boss_BANK_fields, m_Step, 124);
OFFSET_ASSERT(btl_boss_BANK_fields, m_pHolder, 128);
OFFSET_ASSERT(btl_boss_BANK_fields, m_pListNext, 136);
OFFSET_ASSERT(btl_boss_BANK_fields, m_pBankList, 144);
OFFSET_ASSERT(btl_boss_BANK_fields, m_pBank, 152);

namespace btl { namespace boss { 
struct BANK
{
    btl_boss_BANK_fields fields;
    virtual ~BANK();
    static void Initialize(btl_Package*a0);
    virtual s64 SortOrder(btlBossBANKSortOrderPackage_tag*a0, btlBossUnitList_tag*a1);
    virtual btl_CameraController *ResetCamera(btl_Package*a0);
    virtual void CreateFormationFilename(char*a0, btl_Package*a1);
    virtual void PhaseBeginning(btlBossBANKPhaseBeginningPackage_tag*a0);
    virtual void ActionStandby(btl_Package*a0, btlBossBANKStandbyAction_tag*a1);
    virtual void UpdateTranslate(btlBoss_BANKNodePackage_tag*a0);
    virtual char ActionAIStart(btl_Package*pkg, btl_Action*pAction);
    virtual void Update(btlBossBANKUpdatePackage_tag*pkg, btlBossBANKUpdateAction_tag*action);
    virtual void AdjustEfficacy(btlBossBANKPackageSession_tag*a0, long a1, btlBossBANKActionTarget_tag*a2);
    virtual void ActionFinish(btlBossBANKOrderPackage_tag*a0);
    virtual void ActionEndTurn(btlBossBANKActionEndTurnPackage_tag*a0, btlBossBANKEndTurnAction_tag*a1);
    virtual s64 TryActionEndTurn();
    virtual void PhaseBeginning(btl_Package*a0);
    virtual s64 ApplyStage();
    virtual s64 ActionStandby();
    virtual s64 ActionAIEnd(btlBossBANKHoldUpPackage_tag*a0);
    virtual bool ActionPrepare(long a0, btlBossBANKActionTarget_tag*a1);
    virtual s64 IsPersonaPreparationAppearance(long a0, btlBoss_BANKUpdateAction_tag*a1, short a2);
    virtual bool IsLookingTargetOnCommandview(long a0, btlBossBANKLookAction_tag*a1);
    virtual void UnitUpdateControl(btlBossBANKPackageUpdate_tag*a0, btlBossBANKUnitAction_tag*a1, float a2);
    virtual char IsSwitchToChantSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual char IsChangeSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual void ChangeSkillExtensionAnimation(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    virtual s64 GetSkillShotTiming(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    virtual s64 HoldUpResult();
    virtual s64 ResetPackage();
    virtual s64 GetBossFlag();
    virtual char CalculateCamera(btl_Package*pkg, btl_CameraController*pCameraController, float time);
    virtual s64 Clear();
    virtual void UpdateLocation(btlBoss_BANKLocationPoint_tag*a0, long a1, long a2, btlBoss_BANKLocationUnit_tag*a3);
    virtual s64 Hit(void*a0, void*a1);
    virtual s64 Reset();
    virtual s64 IsSequenceDone(btlBossBANKPackageAction_tag*a0);
    virtual s64 PlayInfoSupportCommand(btlBossBANKPackageSlot_tag*a0, btlBossBANKUnitAction_tag*a1);
    virtual s64 Update(btlBossBANKSummonPackage_tag*a0, btlBossBANKSummonAI_tag*a1);
    virtual void SetParam(long a0, long a1, btlBossBANKOrderFlagHolder_tag*a2);
    virtual s64 Start(btlBossBANKPackageUnitSetup_tag*a0, int a1);
    virtual s64 GetEnemyScale(btlBossBANKPackageParam_tag*out, btlBossBANKParamUnit_tag*unit);
    virtual bool IsPlayerUnitPair(btlBossBANKStandbyAction_tag*a0, btlBossBANKStandbyAction_tag*a1);
    virtual s64 GetCameraBounds(btlBossBANKPackageReset_tag*out);
    virtual s64 GetBlendTime(btlBossBANKPackageQuery_tag*query, float*blendTime);
    virtual void CreateCutscene(btlBossBANKPackageCheck_tag*a0);
    virtual long double CheckPackage(btl_Package*a0, long a1);
    virtual s64 GetEnemyId(btlBossBANKPackageState_tag*a0);
    virtual s64 IsEnd();
    virtual s64 SetMode(long a0);
    virtual s64 SetSubMode(long a0);
    void CreateCutscene(btlBoss_BANKCutsceneArg_tag*a0);
    bool IsOwnEnemy(btlBoss_BANKEnemyArg_tag*a0);
    s64 PlayInfoSupportCommand(btl_Package*a0, gfw_SmartPointer_btl_Action_ a1);
    s64 GetCommandId(btlBoss_BANKCommandArg_tag*a0);
    s64 *Destruct();
    void DestructAndFree();
};
} }
SIZE_ASSERT(btl_boss_BANK, 168);
OFFSET_ASSERT(btl_boss_BANK, fields, 8);

namespace btl { namespace boss { 
struct BANK_48_t
{
    u8 unk0[8];
    s64 m_pNext;
};
} }
SIZE_ASSERT(btl_boss_BANK_48_t, 16);
OFFSET_ASSERT(btl_boss_BANK_48_t, unk0, 0);
OFFSET_ASSERT(btl_boss_BANK_48_t, m_pNext, 8);

namespace btl { namespace boss { 
struct BANK_98_t
{
    u8 unk0[8];
    s64 m_pNext;
};
} }
SIZE_ASSERT(btl_boss_BANK_98_t, 16);
OFFSET_ASSERT(btl_boss_BANK_98_t, unk0, 0);
OFFSET_ASSERT(btl_boss_BANK_98_t, m_pNext, 8);

namespace btl { namespace boss { 
struct BANK_vtbl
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
    s64(*UpdateTranslate)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*AdjustEfficacy)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ExecuteOrder)(void);
    s64(*ActionEndTurn)(void);
    s64(*RunActionEndTurn)(btlActorFlags_tag *);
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
    s64(*EndHoldUp)(void);
    s64(*GetFlagOff)(void);
    s64(*IsEnabled)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*Reset)(void);
    s64(*GetFormationData)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*AffectSkillEfficacy)(void);
    s64(*IsSequenceDone)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*SetActionFlag)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*GetCollisionType)(s64, s64, s64);
    s64(*Start)(void);
    s64(*GetEnemyScale)(void);
    s64(*ReturnZeroC)(void);
    s64(*ReturnZeroD)(void);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*IsPlayerUnitPair)(void);
    s64(*GetCameraBounds)(void);
    s64(*ReturnZeroK)(void);
    s64(*ReturnOneB)(void);
    s64(*GetBlendTime)(void);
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
    s64(*GetEnemyId)(void);
    s64(*StubTrueA)(void);
    s64(*IsEnd)(void);
    s64(*Arg0SetValue)(s32);
    s64(*Arg0GetValue)(void);
    s64(*StubFalseB)(void);
    s64(*StubFalseC)(void);
    s64(*StubVoidA)(void);
    s64(*StubFalseD)(void);
    s64(*StubVoidB)(void);
    s64(*SetMode)(void);
    s64(*SetSubMode)(s64);
    s64(*Summon_132)(void);
};
} }
SIZE_ASSERT(btl_boss_BANK_vtbl, 1064);
OFFSET_ASSERT(btl_boss_BANK_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_BANK_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_BANK_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_BANK_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_BANK_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_BANK_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_BANK_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_BANK_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_BANK_vtbl, btlIsEnabled, 104);
OFFSET_ASSERT(btl_boss_BANK_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_BANK_vtbl, UpdateTranslate, 128);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_BANK_vtbl, AdjustEfficacy, 160);
OFFSET_ASSERT(btl_boss_BANK_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ExecuteOrder, 176);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_BANK_vtbl, RunActionEndTurn, 192);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_BANK_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_BANK_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_BANK_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_BANK_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_BANK_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_BANK_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_BANK_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_BANK_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_BANK_vtbl, EndHoldUp, 448);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsEnabled, 464);
OFFSET_ASSERT(btl_boss_BANK_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_BANK_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_BANK_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Reset, 520);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_BANK_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsSequenceDone, 552);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_BANK_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_BANK_vtbl, SetActionFlag, 592);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_BANK_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Start, 624);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetEnemyScale, 632);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_BANK_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsPlayerUnitPair, 704);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetCameraBounds, 712);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetBlendTime, 736);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_BANK_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_BANK_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_BANK_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_BANK_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_BANK_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_BANK_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_BANK_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_BANK_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_BANK_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_BANK_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_BANK_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_BANK_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_BANK_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_BANK_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_BANK_vtbl, GetEnemyId, 960);
OFFSET_ASSERT(btl_boss_BANK_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_BANK_vtbl, IsEnd, 976);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_BANK_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_BANK_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_BANK_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_BANK_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_BANK_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_BANK_vtbl, SetMode, 1040);
OFFSET_ASSERT(btl_boss_BANK_vtbl, SetSubMode, 1048);
OFFSET_ASSERT(btl_boss_BANK_vtbl, Summon_132, 1056);

struct btlBossBANKActionEndTurnPackage_tag
{
    u8 unk0[120];
    s64 pEventRef;
    s64 pOrder;
    u8 unk88[80];
    s64 pNode;
    s64 pCameraFlags;
    u8 unke8[72];
    s64 pUnitList;
    u8 unk138[1936];
    s64 pScript;
    u8 unk8d0[208];
    s64 pSmartNode;
    s64 pSmartLink;
};
SIZE_ASSERT(btlBossBANKActionEndTurnPackage_tag, 2480);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, pEventRef, 120);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, pOrder, 128);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, unk88, 136);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, pNode, 216);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, pCameraFlags, 224);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, unke8, 232);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, pUnitList, 304);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, unk138, 312);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, pScript, 2248);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, unk8d0, 2256);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, pSmartNode, 2464);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage_tag, pSmartLink, 2472);

struct btlBossBANKActionList
{
    virtual ~btlBossBANKActionList();
    s64 CreateNode(long a0, long a3, long a4);
    void DeleteNode(btlBossUnitNode_tag*pNode);
};
SIZE_ASSERT(btlBossBANKActionList, 8);

struct btlBossBANKActionList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*CreateNode)(s64, s64, s64);
    void(*DeleteNode)(btlBossUnitNode_tag *);
};
SIZE_ASSERT(btlBossBANKActionList_vtbl, 32);
OFFSET_ASSERT(btlBossBANKActionList_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossBANKActionList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossBANKActionList_vtbl, CreateNode, 16);
OFFSET_ASSERT(btlBossBANKActionList_vtbl, DeleteNode, 24);

struct btlBossBANKActionNodeLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKActionNodeLink_tag, 16);
OFFSET_ASSERT(btlBossBANKActionNodeLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionNodeLink_tag, unk8, 8);

struct btlBossBANKActionNode_tag
{
    u8 unk0[32];
    btlBossBANKActionNodeLink_tag *pLink;
};
SIZE_ASSERT(btlBossBANKActionNode_tag, 40);
OFFSET_ASSERT(btlBossBANKActionNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionNode_tag, pLink, 32);

struct btlBossBANKActionTargetLink_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(btlBossBANKActionTargetLink_tag, 16);
OFFSET_ASSERT(btlBossBANKActionTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionTargetLink_tag, pTarget, 8);

struct btlBossBANKActionTarget_tag
{
    u8 unk0[80];
    btlBossBANKActionTargetLink_tag *pLink;
    s64 pVector;
};
SIZE_ASSERT(btlBossBANKActionTarget_tag, 96);
OFFSET_ASSERT(btlBossBANKActionTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionTarget_tag, pLink, 80);
OFFSET_ASSERT(btlBossBANKActionTarget_tag, pVector, 88);

struct btlBossBANKCommandActionArg_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKCommandActionArg_tag, 16);
OFFSET_ASSERT(btlBossBANKCommandActionArg_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKCommandActionArg_tag, unk8, 8);

struct btlBossBANKCommandActionBody_tag
{
    u8 unk8[32];
    btlBossBANKCommandActionArg_tag *unk28;
    virtual ~btlBossBANKCommandActionBody_tag();
};
SIZE_ASSERT(btlBossBANKCommandActionBody_tag, 48);
OFFSET_ASSERT(btlBossBANKCommandActionBody_tag, unk8, 8);
OFFSET_ASSERT(btlBossBANKCommandActionBody_tag, unk28, 40);

struct btlBossBANKCommandActionBody_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossBANKCommandActionBody_tag *);
};
SIZE_ASSERT(btlBossBANKCommandActionBody_tag_vtbl, 16);
OFFSET_ASSERT(btlBossBANKCommandActionBody_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossBANKCommandActionBody_tag_vtbl, vf1, 8);

struct btlBossBANKCommandAction_tag
{
    u8 unk0[24];
    btlBossBANKCommandActionBody_tag *pBody;
};
SIZE_ASSERT(btlBossBANKCommandAction_tag, 32);
OFFSET_ASSERT(btlBossBANKCommandAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKCommandAction_tag, pBody, 24);

struct btlBossBANKCommandUnitBody_tag
{
    u8 unk8[32];
    btlBossBANKCutsceneNodeList_tag *pNodeList;
    virtual ~btlBossBANKCommandUnitBody_tag();
};
SIZE_ASSERT(btlBossBANKCommandUnitBody_tag, 48);
OFFSET_ASSERT(btlBossBANKCommandUnitBody_tag, unk8, 8);
OFFSET_ASSERT(btlBossBANKCommandUnitBody_tag, pNodeList, 40);

struct btlBossBANKCommandUnitBody_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossBANKCommandUnitBody_tag *);
};
SIZE_ASSERT(btlBossBANKCommandUnitBody_tag_vtbl, 16);
OFFSET_ASSERT(btlBossBANKCommandUnitBody_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossBANKCommandUnitBody_tag_vtbl, vf1, 8);

struct btlBossBANKCommandUnit_tag
{
    u8 unk0[24];
    btlBossBANKCommandUnitBody_tag *pBody;
};
SIZE_ASSERT(btlBossBANKCommandUnit_tag, 32);
OFFSET_ASSERT(btlBossBANKCommandUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKCommandUnit_tag, pBody, 24);

struct btlBossBANKCommand_tag
{
    u8 unk0[636];
    s32 commandId;
};
SIZE_ASSERT(btlBossBANKCommand_tag, 640);
OFFSET_ASSERT(btlBossBANKCommand_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKCommand_tag, commandId, 636);

struct btlBossBANKCutsceneNodeList2_tag
{
    u8 pPrev[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossBANKCutsceneNodeList2_tag, 16);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList2_tag, pPrev, 0);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList2_tag, pNext, 8);

struct btlBossBANKCutsceneNodeList_tag
{
    u8 pPrev[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossBANKCutsceneNodeList_tag, 16);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList_tag, pPrev, 0);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList_tag, pNext, 8);

struct btlBossBANKCutscene_tag
{
    u8 unk0[304];
    btlBossBANKActionNode_tag *pAction;
};
SIZE_ASSERT(btlBossBANKCutscene_tag, 312);
OFFSET_ASSERT(btlBossBANKCutscene_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKCutscene_tag, pAction, 304);

struct btlBossBANKEndTurnAction_tag
{
    u8 unk0[8];
    s64 pVtable;
    s32 count;
    u8 unk14[60];
    s64 pList;
    s64 pEffect;
};
SIZE_ASSERT(btlBossBANKEndTurnAction_tag, 96);
OFFSET_ASSERT(btlBossBANKEndTurnAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKEndTurnAction_tag, pVtable, 8);
OFFSET_ASSERT(btlBossBANKEndTurnAction_tag, count, 16);
OFFSET_ASSERT(btlBossBANKEndTurnAction_tag, unk14, 20);
OFFSET_ASSERT(btlBossBANKEndTurnAction_tag, pList, 80);
OFFSET_ASSERT(btlBossBANKEndTurnAction_tag, pEffect, 88);

struct btlBossBANKEnemy_tag
{
    u8 unk0[636];
    s32 enemyId;
};
SIZE_ASSERT(btlBossBANKEnemy_tag, 640);
OFFSET_ASSERT(btlBossBANKEnemy_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKEnemy_tag, enemyId, 636);

struct btlBossBANKEventUnit_tag
{
    u8 unk0[24];
    s64 pUnit;
};
SIZE_ASSERT(btlBossBANKEventUnit_tag, 32);
OFFSET_ASSERT(btlBossBANKEventUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKEventUnit_tag, pUnit, 24);

struct btlBossBANKHoldUpPackage_tag
{
    u8 unk0[272];
    s64 pEntryList;
    u8 unk118[24];
    s64 pEntries;
};
SIZE_ASSERT(btlBossBANKHoldUpPackage_tag, 312);
OFFSET_ASSERT(btlBossBANKHoldUpPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKHoldUpPackage_tag, pEntryList, 272);
OFFSET_ASSERT(btlBossBANKHoldUpPackage_tag, unk118, 280);
OFFSET_ASSERT(btlBossBANKHoldUpPackage_tag, pEntries, 304);

struct btlBossBANKLocationPoint_tag
{
    s64 pOwner;
    s32 flags;
    u8 unkc[4];
};
SIZE_ASSERT(btlBossBANKLocationPoint_tag, 16);
OFFSET_ASSERT(btlBossBANKLocationPoint_tag, pOwner, 0);
OFFSET_ASSERT(btlBossBANKLocationPoint_tag, flags, 8);
OFFSET_ASSERT(btlBossBANKLocationPoint_tag, unkc, 12);

struct btlBossBANKLocationUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    s64 pActorRef;
    s64 pActor;
};
SIZE_ASSERT(btlBossBANKLocationUnit_tag, 56);
OFFSET_ASSERT(btlBossBANKLocationUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKLocationUnit_tag, pUnit, 8);
OFFSET_ASSERT(btlBossBANKLocationUnit_tag, unk10, 16);
OFFSET_ASSERT(btlBossBANKLocationUnit_tag, pActorRef, 40);
OFFSET_ASSERT(btlBossBANKLocationUnit_tag, pActor, 48);

struct btlBossBANKLookActionBody_tag
{
    u8 unk0[40];
    btlBossBANKLookActionTarget_tag *pTarget;
};
SIZE_ASSERT(btlBossBANKLookActionBody_tag, 48);
OFFSET_ASSERT(btlBossBANKLookActionBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKLookActionBody_tag, pTarget, 40);

struct btlBossBANKLookActionTarget_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlBossBANKLookActionTarget_tag, 16);
OFFSET_ASSERT(btlBossBANKLookActionTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKLookActionTarget_tag, pOwner, 8);

struct btlBossBANKLookAction_tag
{
    u8 unk0[24];
    btlBossBANKLookActionBody_tag *pBody;
};
SIZE_ASSERT(btlBossBANKLookAction_tag, 32);
OFFSET_ASSERT(btlBossBANKLookAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKLookAction_tag, pBody, 24);

struct btlBossBANKMeshStateFlags_tag
{
    u8 unk0[2];
    u8 unk2;
};
SIZE_ASSERT(btlBossBANKMeshStateFlags_tag, 3);
OFFSET_ASSERT(btlBossBANKMeshStateFlags_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshStateFlags_tag, unk2, 2);

struct btlBossBANKMeshStateRef_tag
{
    u8 unk0[8];
    btlBossBANKMeshStateFlags_tag *unk8;
};
SIZE_ASSERT(btlBossBANKMeshStateRef_tag, 16);
OFFSET_ASSERT(btlBossBANKMeshStateRef_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshStateRef_tag, unk8, 8);

struct btlBossBANKMeshState_tag
{
    u8 unk0[24];
    btlBossBANKMeshStateRef_tag *unk18;
};
SIZE_ASSERT(btlBossBANKMeshState_tag, 32);
OFFSET_ASSERT(btlBossBANKMeshState_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshState_tag, unk18, 24);

struct btlBossBANKModelState_tag
{
    u8 unk0[328];
    btlBossBANKMeshState_tag *pMeshState;
};
SIZE_ASSERT(btlBossBANKModelState_tag, 336);
OFFSET_ASSERT(btlBossBANKModelState_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKModelState_tag, pMeshState, 328);

struct btlBossBANKMovableAction_tag
{
    u8 unk0[24];
    s64 pWork;
};
SIZE_ASSERT(btlBossBANKMovableAction_tag, 32);
OFFSET_ASSERT(btlBossBANKMovableAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKMovableAction_tag, pWork, 24);

struct btlBossBANKNodePackage_tag
{
    u8 unk0[304];
    s64 pEntryList;
};
SIZE_ASSERT(btlBossBANKNodePackage_tag, 312);
OFFSET_ASSERT(btlBossBANKNodePackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKNodePackage_tag, pEntryList, 304);

struct btlBossBANKObjectLink_tag
{
    u8 pPrev[16];
    s64 pNext;
};
SIZE_ASSERT(btlBossBANKObjectLink_tag, 24);
OFFSET_ASSERT(btlBossBANKObjectLink_tag, pPrev, 0);
OFFSET_ASSERT(btlBossBANKObjectLink_tag, pNext, 16);

struct btlBossBANKObjectView_tag
{
    u8 unk0[144];
    s64 unk90;
    s64 unk98;
    s64 pParent;
};
SIZE_ASSERT(btlBossBANKObjectView_tag, 168);
OFFSET_ASSERT(btlBossBANKObjectView_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKObjectView_tag, unk90, 144);
OFFSET_ASSERT(btlBossBANKObjectView_tag, unk98, 152);
OFFSET_ASSERT(btlBossBANKObjectView_tag, pParent, 160);

struct btlBossBANKOrderEntryActionVtbl_tag
{
    u8 unk0[120];
    s64 fnIsDone;
};
SIZE_ASSERT(btlBossBANKOrderEntryActionVtbl_tag, 128);
OFFSET_ASSERT(btlBossBANKOrderEntryActionVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderEntryActionVtbl_tag, fnIsDone, 120);

struct btlBossBANKOrderEntryAction_tag
{
    btlBossBANKOrderEntryActionVtbl_tag *pVtbl;
};
SIZE_ASSERT(btlBossBANKOrderEntryAction_tag, 8);
OFFSET_ASSERT(btlBossBANKOrderEntryAction_tag, pVtbl, 0);

struct btlBossBANKOrderEntryLink_tag
{
    u8 unk0[8];
    s64 pEntry;
};
SIZE_ASSERT(btlBossBANKOrderEntryLink_tag, 16);
OFFSET_ASSERT(btlBossBANKOrderEntryLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderEntryLink_tag, pEntry, 8);

struct btlBossBANKOrderEntry_tag
{
    u8 unk0[32];
    btlBossBANKOrderEntryLink_tag *pLink;
    btlBossBANKOrderEntryAction_tag *pAction;
};
SIZE_ASSERT(btlBossBANKOrderEntry_tag, 48);
OFFSET_ASSERT(btlBossBANKOrderEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderEntry_tag, pLink, 32);
OFFSET_ASSERT(btlBossBANKOrderEntry_tag, pAction, 40);

struct btlBossBANKOrderFlagEntry_tag
{
    u8 unk0[8];
    s64 pFlags;
};
SIZE_ASSERT(btlBossBANKOrderFlagEntry_tag, 16);
OFFSET_ASSERT(btlBossBANKOrderFlagEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderFlagEntry_tag, pFlags, 8);

struct btlBossBANKOrderFlagHolder_tag
{
    u8 unk0[24];
    btlBossBANKOrderFlagEntry_tag *pEntry;
};
SIZE_ASSERT(btlBossBANKOrderFlagHolder_tag, 32);
OFFSET_ASSERT(btlBossBANKOrderFlagHolder_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderFlagHolder_tag, pEntry, 24);

struct btlBossBANKOrderPackage_tag
{
    u8 unk0[304];
    btlBossBANKOrderEntry_tag *pEntry;
};
SIZE_ASSERT(btlBossBANKOrderPackage_tag, 312);
OFFSET_ASSERT(btlBossBANKOrderPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderPackage_tag, pEntry, 304);

struct btlBossBANKPackage
{
    s64 __vftable;
    s64 m_TargetList;
    s64 m_PendingList;
    s64 m_pTargetHead;
    s64 m_pTargetTail;
    u8 unk28[16];
    s64 m_pRefHolder;
    s64 m_CameraTrackList;
    btlBossCameraTrackNode_tag *m_pCameraTrack;
    s64 m_pOwnedPackage;
    s32 unk58;
    u8 unk5c[12];
    s64 m_pRefLink;
    s64 m_LoopEffectList;
    btlBossLoopEffectNode_tag *m_pLoopEffect;
    s64 m_pOwnedCheck;
    s64 m_pRefTarget;
    s64 m_LoopEffectBList;
    btlBossLoopEffectNodeB_tag *m_pLoopEffectB;
    s64 m_pOwnedMovable;
    s64 m_pRefSource;
    s64 m_CounterList;
    btlBossBANKPackageCounter_tag *m_pCounter;
    s64 m_pOwnedQuery;
    s64 m_pRefUnit;
    s64 m_TimerList;
    btlBossBANKPackageTimer_tag *m_pTimer;
    s64 m_pOwnedAction;
    s64 m_pRefItem;
    s64 m_FlagsList;
    btlBossBANKPackageFlags_tag *m_pFlags;
    s64 m_pOwnedNode;
    s64 m_InvokeList;
    btlBossBANKObjectLink_tag *m_pInvokeHead;
    btlBossTrackNodeAlt_tag *m_pInvokeTail;
    s64 m_pInvokeAlloc;
    s64 unk128;
};
SIZE_ASSERT(btlBossBANKPackage, 304);
OFFSET_ASSERT(btlBossBANKPackage, __vftable, 0);
OFFSET_ASSERT(btlBossBANKPackage, m_TargetList, 8);
OFFSET_ASSERT(btlBossBANKPackage, m_PendingList, 16);
OFFSET_ASSERT(btlBossBANKPackage, m_pTargetHead, 24);
OFFSET_ASSERT(btlBossBANKPackage, m_pTargetTail, 32);
OFFSET_ASSERT(btlBossBANKPackage, unk28, 40);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefHolder, 56);
OFFSET_ASSERT(btlBossBANKPackage, m_CameraTrackList, 64);
OFFSET_ASSERT(btlBossBANKPackage, m_pCameraTrack, 72);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedPackage, 80);
OFFSET_ASSERT(btlBossBANKPackage, unk58, 88);
OFFSET_ASSERT(btlBossBANKPackage, unk5c, 92);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefLink, 104);
OFFSET_ASSERT(btlBossBANKPackage, m_LoopEffectList, 112);
OFFSET_ASSERT(btlBossBANKPackage, m_pLoopEffect, 120);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedCheck, 128);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefTarget, 136);
OFFSET_ASSERT(btlBossBANKPackage, m_LoopEffectBList, 144);
OFFSET_ASSERT(btlBossBANKPackage, m_pLoopEffectB, 152);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedMovable, 160);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefSource, 168);
OFFSET_ASSERT(btlBossBANKPackage, m_CounterList, 176);
OFFSET_ASSERT(btlBossBANKPackage, m_pCounter, 184);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedQuery, 192);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefUnit, 200);
OFFSET_ASSERT(btlBossBANKPackage, m_TimerList, 208);
OFFSET_ASSERT(btlBossBANKPackage, m_pTimer, 216);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedAction, 224);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefItem, 232);
OFFSET_ASSERT(btlBossBANKPackage, m_FlagsList, 240);
OFFSET_ASSERT(btlBossBANKPackage, m_pFlags, 248);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedNode, 256);
OFFSET_ASSERT(btlBossBANKPackage, m_InvokeList, 264);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeHead, 272);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeTail, 280);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeAlloc, 288);
OFFSET_ASSERT(btlBossBANKPackage, unk128, 296);

struct btlBossBANKPackageActionBody_tag
{
    u8 unk0[32];
    btlBossBANKPackageActionMeta_tag *unk20;
};
SIZE_ASSERT(btlBossBANKPackageActionBody_tag, 40);
OFFSET_ASSERT(btlBossBANKPackageActionBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageActionBody_tag, unk20, 32);

struct btlBossBANKPackageActionMeta_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKPackageActionMeta_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageActionMeta_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageActionMeta_tag, unk8, 8);

struct btlBossBANKPackageAction_tag
{
    u8 unk0[304];
    btlBossBANKPackageActionBody_tag *pEntryList;
};
SIZE_ASSERT(btlBossBANKPackageAction_tag, 312);
OFFSET_ASSERT(btlBossBANKPackageAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageAction_tag, pEntryList, 304);

struct btlBossBANKPackageCheckUnitLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKPackageCheckUnitLink_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageCheckUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageCheckUnitLink_tag, unk8, 8);

struct btlBossBANKPackageCheckUnit_tag
{
    u8 unk0[32];
    btlBossBANKPackageCheckUnitLink_tag *pLink;
};
SIZE_ASSERT(btlBossBANKPackageCheckUnit_tag, 40);
OFFSET_ASSERT(btlBossBANKPackageCheckUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageCheckUnit_tag, pLink, 32);

struct btlBossBANKPackageCheck_tag
{
    u8 unk0[304];
    btlBossBANKPackageCheckUnit_tag *pUnit;
};
SIZE_ASSERT(btlBossBANKPackageCheck_tag, 312);
OFFSET_ASSERT(btlBossBANKPackageCheck_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageCheck_tag, pUnit, 304);

struct btlBossBANKPackageCounter_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlBossBANKPackageCounter_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageCounter_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageCounter_tag, pOwner, 8);

struct btlBossBANKPackageFlags_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlBossBANKPackageFlags_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageFlags_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageFlags_tag, pOwner, 8);

struct btlBossBANKPackageMovable_tag
{
    u8 unk0[216];
    s64 pLink;
    s64 pMovable;
};
SIZE_ASSERT(btlBossBANKPackageMovable_tag, 232);
OFFSET_ASSERT(btlBossBANKPackageMovable_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageMovable_tag, pLink, 216);
OFFSET_ASSERT(btlBossBANKPackageMovable_tag, pMovable, 224);

struct btlBossBANKPackageParam_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 radius;
    f32 height;
};
SIZE_ASSERT(btlBossBANKPackageParam_tag, 40);
OFFSET_ASSERT(btlBossBANKPackageParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageParam_tag, posX, 16);
OFFSET_ASSERT(btlBossBANKPackageParam_tag, posY, 20);
OFFSET_ASSERT(btlBossBANKPackageParam_tag, posZ, 24);
OFFSET_ASSERT(btlBossBANKPackageParam_tag, unk1c, 28);
OFFSET_ASSERT(btlBossBANKPackageParam_tag, radius, 32);
OFFSET_ASSERT(btlBossBANKPackageParam_tag, height, 36);

struct btlBossBANKPackageQueryFilter_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKPackageQueryFilter_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryFilter_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryFilter_tag, unk8, 8);

struct btlBossBANKPackageQueryHead_tag
{
    u8 unk0[8];
    s64 pFirst;
};
SIZE_ASSERT(btlBossBANKPackageQueryHead_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryHead_tag, pFirst, 8);

struct btlBossBANKPackageQueryParams_tag
{
    u8 unk0[32];
    btlBossBANKPackageQueryFilter_tag *unk20;
};
SIZE_ASSERT(btlBossBANKPackageQueryParams_tag, 40);
OFFSET_ASSERT(btlBossBANKPackageQueryParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryParams_tag, unk20, 32);

struct btlBossBANKPackageQueryTail_tag
{
    u8 unk0[8];
    s64 pLast;
};
SIZE_ASSERT(btlBossBANKPackageQueryTail_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryTail_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryTail_tag, pLast, 8);

struct btlBossBANKPackageQueryUnit_tag
{
    u8 unk8[264];
    btlBossBANKPackageQueryParams_tag *pParams;
    virtual ~btlBossBANKPackageQueryUnit_tag();
};
SIZE_ASSERT(btlBossBANKPackageQueryUnit_tag, 280);
OFFSET_ASSERT(btlBossBANKPackageQueryUnit_tag, unk8, 8);
OFFSET_ASSERT(btlBossBANKPackageQueryUnit_tag, pParams, 272);

struct btlBossBANKPackageQueryUnit_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossBANKPackageQueryUnit_tag *);
};
SIZE_ASSERT(btlBossBANKPackageQueryUnit_tag_vtbl, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryUnit_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryUnit_tag_vtbl, vf1, 8);

struct btlBossBANKPackageQuery_tag
{
    u8 unk0[216];
    btlBossBANKPackageQueryHead_tag *pHead;
    btlBossBANKPackageQueryUnit_tag *pUnit;
    u8 unke8[584];
    btlBossBANKPackageQueryTail_tag *pTail;
    s64 pGui;
};
SIZE_ASSERT(btlBossBANKPackageQuery_tag, 832);
OFFSET_ASSERT(btlBossBANKPackageQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQuery_tag, pHead, 216);
OFFSET_ASSERT(btlBossBANKPackageQuery_tag, pUnit, 224);
OFFSET_ASSERT(btlBossBANKPackageQuery_tag, unke8, 232);
OFFSET_ASSERT(btlBossBANKPackageQuery_tag, pTail, 816);
OFFSET_ASSERT(btlBossBANKPackageQuery_tag, pGui, 824);

struct btlBossBANKPackageReset_tag
{
    s64 vecA;
    s64 vecB;
    s64 vecC;
};
SIZE_ASSERT(btlBossBANKPackageReset_tag, 24);
OFFSET_ASSERT(btlBossBANKPackageReset_tag, vecA, 0);
OFFSET_ASSERT(btlBossBANKPackageReset_tag, vecB, 8);
OFFSET_ASSERT(btlBossBANKPackageReset_tag, vecC, 16);

struct btlBossBANKPackageSession_tag
{
    u8 unk0[24];
    s64 pCounter;
};
SIZE_ASSERT(btlBossBANKPackageSession_tag, 32);
OFFSET_ASSERT(btlBossBANKPackageSession_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageSession_tag, pCounter, 24);

struct btlBossBANKPackageSlot_tag
{
    u8 unk0[848];
    s64 pSlotWork;
    s64 pInfoSupport;
};
SIZE_ASSERT(btlBossBANKPackageSlot_tag, 864);
OFFSET_ASSERT(btlBossBANKPackageSlot_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageSlot_tag, pSlotWork, 848);
OFFSET_ASSERT(btlBossBANKPackageSlot_tag, pInfoSupport, 856);

struct btlBossBANKPackageState_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlBossBANKPackageState_tag, 640);
OFFSET_ASSERT(btlBossBANKPackageState_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageState_tag, state, 636);

struct btlBossBANKPackageTimer_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossBANKPackageTimer_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageTimer_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageTimer_tag, pNext, 8);

struct btlBossBANKPackageUnitSetupLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossBANKPackageUnitSetupLink_tag, 16);
OFFSET_ASSERT(btlBossBANKPackageUnitSetupLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUnitSetupLink_tag, pNext, 8);

struct btlBossBANKPackageUnitSetup_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossBANKPackageUnitSetupLink_tag *pLink;
    s64 pActor;
    u8 unk38[88];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk9c[4];
    f32 radius;
    s32 index;
};
SIZE_ASSERT(btlBossBANKPackageUnitSetup_tag, 168);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, pUnit, 8);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, unk10, 16);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, pLink, 40);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, pActor, 48);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, unk38, 56);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, posX, 144);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, posY, 148);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, posZ, 152);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, unk9c, 156);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, radius, 160);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup_tag, index, 164);

struct btlBossBANKPackageUpdate_tag
{
    u8 unk0[304];
    s64 pEntryList;
    u8 unk138[324];
    s32 state;
};
SIZE_ASSERT(btlBossBANKPackageUpdate_tag, 640);
OFFSET_ASSERT(btlBossBANKPackageUpdate_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUpdate_tag, pEntryList, 304);
OFFSET_ASSERT(btlBossBANKPackageUpdate_tag, unk138, 312);
OFFSET_ASSERT(btlBossBANKPackageUpdate_tag, state, 636);

struct btlBossBANKParamUnitLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossBANKParamUnitLink_tag, 16);
OFFSET_ASSERT(btlBossBANKParamUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKParamUnitLink_tag, pNext, 8);

struct btlBossBANKParamUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossBANKParamUnitLink_tag *pLink;
    s64 pWork;
    u8 unk38[120];
    s32 phase;
    u8 pad_b4[4];
};
SIZE_ASSERT(btlBossBANKParamUnit_tag, 184);
OFFSET_ASSERT(btlBossBANKParamUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKParamUnit_tag, pUnit, 8);
OFFSET_ASSERT(btlBossBANKParamUnit_tag, unk10, 16);
OFFSET_ASSERT(btlBossBANKParamUnit_tag, pLink, 40);
OFFSET_ASSERT(btlBossBANKParamUnit_tag, pWork, 48);
OFFSET_ASSERT(btlBossBANKParamUnit_tag, unk38, 56);
OFFSET_ASSERT(btlBossBANKParamUnit_tag, phase, 176);

struct btlBossBANKPhaseBeginningPackage_tag
{
    u8 unk0[304];
    s64 pEntryList;
    u8 unk138[504];
    s64 pLink;
    s64 pGui;
};
SIZE_ASSERT(btlBossBANKPhaseBeginningPackage_tag, 832);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage_tag, pEntryList, 304);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage_tag, unk138, 312);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage_tag, pLink, 816);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage_tag, pGui, 824);

struct btlBossBANKSkillExtEntry_tag
{
    u8 unk0[16];
    s64 pListLink;
    s64 pEffect;
};
SIZE_ASSERT(btlBossBANKSkillExtEntry_tag, 32);
OFFSET_ASSERT(btlBossBANKSkillExtEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSkillExtEntry_tag, pListLink, 16);
OFFSET_ASSERT(btlBossBANKSkillExtEntry_tag, pEffect, 24);

struct btlBossBANKSortOrderPackage_tag
{
    u8 unk0[272];
    s64 pEntryList;
    s64 pSortTail;
    s32 enabled;
    u8 unk124[12];
    s64 pSortList;
    u8 unk138[8];
    s32 count;
    u8 unk144[4];
};
SIZE_ASSERT(btlBossBANKSortOrderPackage_tag, 328);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, pEntryList, 272);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, pSortTail, 280);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, enabled, 288);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, unk124, 292);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, pSortList, 304);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, unk138, 312);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, count, 320);
OFFSET_ASSERT(btlBossBANKSortOrderPackage_tag, unk144, 324);

struct btlBossBANKStandbyActionActor_tag
{
    s64 pUnit;
    u8 unk10[24];
    btlBossBANKStandbyActorSlot_tag *pSlot;
    u8 unk30[56];
    btlBossBANKStandbyActorTarget_tag *unk68;
    virtual ~btlBossBANKStandbyActionActor_tag();
};
SIZE_ASSERT(btlBossBANKStandbyActionActor_tag, 112);
OFFSET_ASSERT(btlBossBANKStandbyActionActor_tag, pUnit, 8);
OFFSET_ASSERT(btlBossBANKStandbyActionActor_tag, unk10, 16);
OFFSET_ASSERT(btlBossBANKStandbyActionActor_tag, pSlot, 40);
OFFSET_ASSERT(btlBossBANKStandbyActionActor_tag, unk30, 48);
OFFSET_ASSERT(btlBossBANKStandbyActionActor_tag, unk68, 104);

struct btlBossBANKStandbyActionActor_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossBANKStandbyActionActor_tag *);
};
SIZE_ASSERT(btlBossBANKStandbyActionActor_tag_vtbl, 16);
OFFSET_ASSERT(btlBossBANKStandbyActionActor_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossBANKStandbyActionActor_tag_vtbl, vf1, 8);

struct btlBossBANKStandbyActionUnit_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossBANKStandbyActionUnit_tag, 16);
OFFSET_ASSERT(btlBossBANKStandbyActionUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyActionUnit_tag, pLink, 8);

struct btlBossBANKStandbyAction_tag
{
    u8 unk0[40];
    btlBossBANKStandbyActionUnit_tag *pUnit;
    btlBossBANKStandbyActionActor_tag *pActor;
};
SIZE_ASSERT(btlBossBANKStandbyAction_tag, 56);
OFFSET_ASSERT(btlBossBANKStandbyAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyAction_tag, pUnit, 40);
OFFSET_ASSERT(btlBossBANKStandbyAction_tag, pActor, 48);

struct btlBossBANKStandbyActorSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKStandbyActorSlot_tag, 16);
OFFSET_ASSERT(btlBossBANKStandbyActorSlot_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyActorSlot_tag, unk8, 8);

struct btlBossBANKStandbyActorTarget_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKStandbyActorTarget_tag, 16);
OFFSET_ASSERT(btlBossBANKStandbyActorTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyActorTarget_tag, unk8, 8);

struct btlBossBANKSummonAI_tag
{
    u8 unk0[48];
    s32 mode;
    u8 unk34[36];
    s32 limit;
    u8 unk5c[80];
    s16 count;
    u8 pad_ae[2];
};
SIZE_ASSERT(btlBossBANKSummonAI_tag, 176);
OFFSET_ASSERT(btlBossBANKSummonAI_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonAI_tag, mode, 48);
OFFSET_ASSERT(btlBossBANKSummonAI_tag, unk34, 52);
OFFSET_ASSERT(btlBossBANKSummonAI_tag, limit, 88);
OFFSET_ASSERT(btlBossBANKSummonAI_tag, unk5c, 92);
OFFSET_ASSERT(btlBossBANKSummonAI_tag, count, 172);

struct btlBossBANKSummonPackageLinkData_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlBossBANKSummonPackageLinkData_tag, 128);
OFFSET_ASSERT(btlBossBANKSummonPackageLinkData_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageLinkData_tag, unk78, 120);

struct btlBossBANKSummonPackageLink_tag
{
    btlBossBANKSummonPackageLinkData_tag *unk0;
};
SIZE_ASSERT(btlBossBANKSummonPackageLink_tag, 8);
OFFSET_ASSERT(btlBossBANKSummonPackageLink_tag, unk0, 0);

struct btlBossBANKSummonPackageMeta_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKSummonPackageMeta_tag, 16);
OFFSET_ASSERT(btlBossBANKSummonPackageMeta_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageMeta_tag, unk8, 8);

struct btlBossBANKSummonPackageParts_tag
{
    u8 unk0[32];
    btlBossBANKSummonPackageMeta_tag *unk20;
    btlBossBANKSummonPackageLink_tag *unk28;
};
SIZE_ASSERT(btlBossBANKSummonPackageParts_tag, 48);
OFFSET_ASSERT(btlBossBANKSummonPackageParts_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageParts_tag, unk20, 32);
OFFSET_ASSERT(btlBossBANKSummonPackageParts_tag, unk28, 40);

struct btlBossBANKSummonPackage_tag
{
    u8 unk0[304];
    btlBossBANKSummonPackageParts_tag *pParts;
    u8 unk138[308];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlBossBANKSummonPackage_tag, 632);
OFFSET_ASSERT(btlBossBANKSummonPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackage_tag, pParts, 304);
OFFSET_ASSERT(btlBossBANKSummonPackage_tag, unk138, 312);
OFFSET_ASSERT(btlBossBANKSummonPackage_tag, unk26c, 624);

struct btlBossBANKSummonUnitList_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossBANKSummonUnitList_tag, 16);
OFFSET_ASSERT(btlBossBANKSummonUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonUnitList_tag, pLink, 8);

struct btlBossBANKSupport_tag
{
    u8 unk0[636];
    s32 commandId;
};
SIZE_ASSERT(btlBossBANKSupport_tag, 640);
OFFSET_ASSERT(btlBossBANKSupport_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKSupport_tag, commandId, 636);

struct btlBossBANKTargetActionArg_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKTargetActionArg_tag, 16);
OFFSET_ASSERT(btlBossBANKTargetActionArg_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetActionArg_tag, unk8, 8);

struct btlBossBANKTargetActionBody_tag
{
    u8 unk8[32];
    btlBossBANKCutsceneNodeList2_tag *pCutsceneList;
    u8 unk30[64];
    btlBossBANKTargetActionArg_tag *unk70;
    btlBossBANKTargetActionChain_tag *unk78;
    virtual ~btlBossBANKTargetActionBody_tag();
};
SIZE_ASSERT(btlBossBANKTargetActionBody_tag, 128);
OFFSET_ASSERT(btlBossBANKTargetActionBody_tag, unk8, 8);
OFFSET_ASSERT(btlBossBANKTargetActionBody_tag, pCutsceneList, 40);
OFFSET_ASSERT(btlBossBANKTargetActionBody_tag, unk30, 48);
OFFSET_ASSERT(btlBossBANKTargetActionBody_tag, unk70, 112);
OFFSET_ASSERT(btlBossBANKTargetActionBody_tag, unk78, 120);

struct btlBossBANKTargetActionBody_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossBANKTargetActionBody_tag *);
};
SIZE_ASSERT(btlBossBANKTargetActionBody_tag_vtbl, 16);
OFFSET_ASSERT(btlBossBANKTargetActionBody_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossBANKTargetActionBody_tag_vtbl, vf1, 8);

struct btlBossBANKTargetActionChainNode_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(btlBossBANKTargetActionChainNode_tag, 24);
OFFSET_ASSERT(btlBossBANKTargetActionChainNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetActionChainNode_tag, unk10, 16);

struct btlBossBANKTargetActionChain_tag
{
    btlBossBANKTargetActionChainNode_tag *unk0;
};
SIZE_ASSERT(btlBossBANKTargetActionChain_tag, 8);
OFFSET_ASSERT(btlBossBANKTargetActionChain_tag, unk0, 0);

struct btlBossBANKTargetAction_tag
{
    u8 unk0[24];
    btlBossBANKTargetActionBody_tag *pBody;
};
SIZE_ASSERT(btlBossBANKTargetAction_tag, 32);
OFFSET_ASSERT(btlBossBANKTargetAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetAction_tag, pBody, 24);

struct btlBossBANKTargetUnitArg_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKTargetUnitArg_tag, 16);
OFFSET_ASSERT(btlBossBANKTargetUnitArg_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetUnitArg_tag, unk8, 8);

struct btlBossBANKTargetUnitBody_tag
{
    u8 unk8[8];
    s16 flags;
    u8 unk12[22];
    btlBossBANKTargetUnitArg_tag *unk28;
    virtual ~btlBossBANKTargetUnitBody_tag();
};
SIZE_ASSERT(btlBossBANKTargetUnitBody_tag, 48);
OFFSET_ASSERT(btlBossBANKTargetUnitBody_tag, unk8, 8);
OFFSET_ASSERT(btlBossBANKTargetUnitBody_tag, flags, 16);
OFFSET_ASSERT(btlBossBANKTargetUnitBody_tag, unk12, 18);
OFFSET_ASSERT(btlBossBANKTargetUnitBody_tag, unk28, 40);

struct btlBossBANKTargetUnitBody_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossBANKTargetUnitBody_tag *);
};
SIZE_ASSERT(btlBossBANKTargetUnitBody_tag_vtbl, 16);
OFFSET_ASSERT(btlBossBANKTargetUnitBody_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossBANKTargetUnitBody_tag_vtbl, vf1, 8);

struct btlBossBANKTargetUnit_tag
{
    u8 unk0[24];
    btlBossBANKTargetUnitBody_tag *pBody;
};
SIZE_ASSERT(btlBossBANKTargetUnit_tag, 32);
OFFSET_ASSERT(btlBossBANKTargetUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetUnit_tag, pBody, 24);

struct btlBossBANKUnitAction_tag
{
    u8 unk0[24];
    s64 pHolder;
};
SIZE_ASSERT(btlBossBANKUnitAction_tag, 32);
OFFSET_ASSERT(btlBossBANKUnitAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitAction_tag, pHolder, 24);

struct btlBossBANKUnitStateFlags_tag
{
    u8 unk0[2];
    u8 flags;
};
SIZE_ASSERT(btlBossBANKUnitStateFlags_tag, 3);
OFFSET_ASSERT(btlBossBANKUnitStateFlags_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitStateFlags_tag, flags, 2);

struct btlBossBANKUnitStateLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossBANKUnitStateLink_tag, 16);
OFFSET_ASSERT(btlBossBANKUnitStateLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitStateLink_tag, pNext, 8);

struct btlBossBANKUnitState_tag
{
    u8 unk0[8];
    btlBossBANKUnitStateFlags_tag *pFlags;
    u8 unk10[24];
    btlBossBANKUnitStateLink_tag *pLink;
    btlBossBANKModelState_tag *pModel;
};
SIZE_ASSERT(btlBossBANKUnitState_tag, 56);
OFFSET_ASSERT(btlBossBANKUnitState_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitState_tag, pFlags, 8);
OFFSET_ASSERT(btlBossBANKUnitState_tag, unk10, 16);
OFFSET_ASSERT(btlBossBANKUnitState_tag, pLink, 40);
OFFSET_ASSERT(btlBossBANKUnitState_tag, pModel, 48);

struct btlBossBANKUnit_tag
{
    u8 unk0[24];
    btlBossBANKUnitState_tag *pState;
};
SIZE_ASSERT(btlBossBANKUnit_tag, 32);
OFFSET_ASSERT(btlBossBANKUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnit_tag, pState, 24);

struct btlBossBANKUpdateActionSkill_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossBANKUpdateActionSkill_tag, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionSkill_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionSkill_tag, pLink, 8);

struct btlBossBANKUpdateActionTargetData_tag
{
    u8 unk0[112];
    s64 unk70;
};
SIZE_ASSERT(btlBossBANKUpdateActionTargetData_tag, 120);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetData_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetData_tag, unk70, 112);

struct btlBossBANKUpdateActionTargetList_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBANKUpdateActionTargetList_tag, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetList_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetList_tag, unk8, 8);

struct btlBossBANKUpdateActionTargetRef_tag
{
    btlBossBANKUpdateActionTargetData_tag *unk0;
};
SIZE_ASSERT(btlBossBANKUpdateActionTargetRef_tag, 8);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetRef_tag, unk0, 0);

struct btlBossBANKUpdateActionTarget_tag
{
    s64 pUnit;
    u8 unk10[56];
    btlBossBANKUpdateActionTargetList_tag *pList;
    btlBossBANKUpdateActionTargetRef_tag *pRef;
    virtual ~btlBossBANKUpdateActionTarget_tag();
};
SIZE_ASSERT(btlBossBANKUpdateActionTarget_tag, 88);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag, pUnit, 8);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag, unk10, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag, pList, 72);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag, pRef, 80);

struct btlBossBANKUpdateActionTarget_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossBANKUpdateActionTarget_tag *);
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void(*vf18)(btlBossBANKUpdateActionTarget_tag *, const char **, s64, s64);
};
SIZE_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, 152);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf1, 8);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf2, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf3, 24);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf4, 32);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf5, 40);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf6, 48);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf7, 56);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf8, 64);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf9, 72);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf10, 80);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf11, 88);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf12, 96);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf13, 104);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf14, 112);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf15, 120);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf16, 128);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf17, 136);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget_tag_vtbl, vf18, 144);

struct btlBossBANKUpdateAction_tag
{
    u8 unk0[40];
    s64 pLink;
    btlBossBANKUpdateActionTarget_tag *pTarget;
    u8 unk38[24];
    btlBossBANKUpdateActionSkill_tag *pSkill;
    s64 pParam;
};
SIZE_ASSERT(btlBossBANKUpdateAction_tag, 96);
OFFSET_ASSERT(btlBossBANKUpdateAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateAction_tag, pLink, 40);
OFFSET_ASSERT(btlBossBANKUpdateAction_tag, pTarget, 48);
OFFSET_ASSERT(btlBossBANKUpdateAction_tag, unk38, 56);
OFFSET_ASSERT(btlBossBANKUpdateAction_tag, pSkill, 80);
OFFSET_ASSERT(btlBossBANKUpdateAction_tag, pParam, 88);

struct btlBossBANKUpdatePackage_tag
{
    u8 unk0[272];
    s64 pUnitList;
    u8 unk118[24];
    s64 pNodeList;
};
SIZE_ASSERT(btlBossBANKUpdatePackage_tag, 312);
OFFSET_ASSERT(btlBossBANKUpdatePackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdatePackage_tag, pUnitList, 272);
OFFSET_ASSERT(btlBossBANKUpdatePackage_tag, unk118, 280);
OFFSET_ASSERT(btlBossBANKUpdatePackage_tag, pNodeList, 304);

struct btlBossCameraTrackNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCameraTrackNode_tag, 16);
OFFSET_ASSERT(btlBossCameraTrackNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossCameraTrackNode_tag, pNext, 8);

struct btlBossLoopEffectNodeB_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLoopEffectNodeB_tag, 16);
OFFSET_ASSERT(btlBossLoopEffectNodeB_tag, unk0, 0);
OFFSET_ASSERT(btlBossLoopEffectNodeB_tag, pNext, 8);

struct btlBossLoopEffectNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLoopEffectNode_tag, 16);
OFFSET_ASSERT(btlBossLoopEffectNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossLoopEffectNode_tag, pNext, 8);

struct btlBossTrackNodeAlt_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossTrackNodeAlt_tag, 16);
OFFSET_ASSERT(btlBossTrackNodeAlt_tag, unk0, 0);
OFFSET_ASSERT(btlBossTrackNodeAlt_tag, pLink, 8);

struct btlBossUnitNode_tag
{
    s64 pNext;
    u8 unk8[8];
    s64 pUnit;
};
SIZE_ASSERT(btlBossUnitNode_tag, 24);
OFFSET_ASSERT(btlBossUnitNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossUnitNode_tag, unk8, 8);
OFFSET_ASSERT(btlBossUnitNode_tag, pUnit, 16);

struct btlBossUpdatePairRef_tag
{
    u8 unk0[16];
    s64 pNode;
    s64 pObject;
};
SIZE_ASSERT(btlBossUpdatePairRef_tag, 32);
OFFSET_ASSERT(btlBossUpdatePairRef_tag, unk0, 0);
OFFSET_ASSERT(btlBossUpdatePairRef_tag, pNode, 16);
OFFSET_ASSERT(btlBossUpdatePairRef_tag, pObject, 24);

struct btlBossUpdateRefHolder_tag
{
    u8 unk0[8];
    s64 pDatUnit;
    u8 unk10[24];
    btlBossBANKSummonUnitList_tag *pSummonList;
    s64 pUnit;
};
SIZE_ASSERT(btlBossUpdateRefHolder_tag, 56);
OFFSET_ASSERT(btlBossUpdateRefHolder_tag, unk0, 0);
OFFSET_ASSERT(btlBossUpdateRefHolder_tag, pDatUnit, 8);
OFFSET_ASSERT(btlBossUpdateRefHolder_tag, unk10, 16);
OFFSET_ASSERT(btlBossUpdateRefHolder_tag, pSummonList, 40);
OFFSET_ASSERT(btlBossUpdateRefHolder_tag, pUnit, 48);

extern "C" {
void btlBossBANKPlayCutscene(btlBossBANKObjectView_tag *a0, s32 unknown, gfw_SmartPointer *a2, gfw_SmartPointer *a3);
datUnit_tag **btlBossBANKSetupFormation(s32 a0, btl_Package *a1, btlBossBANKCommandAction_tag *a2, btlBossBANKCommandUnit_tag *a3);
datUnit_tag **btlBossBANKSetupFormationFixed(s32 a0, btl_Package *a1, btlBossBANKTargetAction_tag *a2, btlBossBANKTargetUnit_tag *a3);
u32 *btlBossBANKEndCutscene(btlBossUpdateRefHolder_tag *a0);
gfw_PointerList *btlBossBANKRemoveCutsceneNode(s64 a0, btlBossUpdatePairRef_tag *a1, s64 a2);
u64 *btlSmartPointerAssign(gfw_SmartPointer *a0, gfw_SmartPointer *a1);
}
