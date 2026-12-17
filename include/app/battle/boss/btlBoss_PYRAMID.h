#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/animation/btlAnimation_types.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace boss { 
union PYRAMID_8_u
{
    u8 b[32];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_boss_PYRAMID_8_u, 32);
OFFSET_ASSERT(btl_boss_PYRAMID_8_u, b, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_8_u, q, 0);

namespace btl { namespace boss { 
union PYRAMID_58_u
{
    u8 b[8];
    s16 h[4];
    s32 w[2];
};
} }
SIZE_ASSERT(btl_boss_PYRAMID_58_u, 8);
OFFSET_ASSERT(btl_boss_PYRAMID_58_u, b, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_58_u, h, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_58_u, w, 0);

namespace btl { namespace boss { 
union PYRAMID_60_u
{
    u8 b[32];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_boss_PYRAMID_60_u, 32);
OFFSET_ASSERT(btl_boss_PYRAMID_60_u, b, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_60_u, q, 0);

namespace btl { namespace boss { 
union PYRAMID_90_u
{
    u8 b[16];
    s16 h[8];
    s32 w[4];
};
} }
SIZE_ASSERT(btl_boss_PYRAMID_90_u, 16);
OFFSET_ASSERT(btl_boss_PYRAMID_90_u, b, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_90_u, h, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_90_u, w, 0);

namespace btl { namespace boss { 
struct PYRAMID_fields
{
    btl_boss_PYRAMID_8_u m_spSequenceAnimation;
    s32 m_CommandPanelLayer;
    s32 m_StartRound;
    u8 unk30[8];
    s64 m_spRefHolder;
    s64 m_pLinkTail;
    btl_boss_PYRAMID_48_t *m_pEntry;
    s64 m_pPyramid;
    btl_boss_PYRAMID_58_u m_Packed;
    btl_boss_PYRAMID_60_u m_spFloatingPath;
    gfw_Vec3 m_FloatingPathOffset;
    btl_boss_PYRAMID_90_u m_Actor;
    s64 m_pCutInTask;
    u8 m_IsStarted;
    u8 unka9[3];
    s32 m_State;
};
} }
SIZE_ASSERT(btl_boss_PYRAMID_fields, 168);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_spSequenceAnimation, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_CommandPanelLayer, 32);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_StartRound, 36);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, unk30, 40);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_spRefHolder, 48);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_pLinkTail, 56);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_pEntry, 64);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_pPyramid, 72);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_Packed, 80);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_spFloatingPath, 88);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_FloatingPathOffset, 120);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_Actor, 136);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_pCutInTask, 152);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_IsStarted, 160);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, unka9, 161);
OFFSET_ASSERT(btl_boss_PYRAMID_fields, m_State, 164);

namespace btl { namespace boss { 
struct PYRAMID
{
    btl_boss_PYRAMID_fields fields;
    virtual ~PYRAMID();
    virtual s64 Load(btl_Package*a0);
    virtual char IsReady() const;
    virtual u16 *Initialize(btlBoss_PYRAMIDPackageInit_tag*a0);
    virtual s64 SortOrder(long a0, long a1);
    virtual gfw_Scene *Finalize(btl_Package*pkg);
    virtual void PhaseBeginning(btlBossPYRAMIDPackagePhase_tag*a0);
    virtual s64 ActionAIStart(btl_Package*a0, btlBossPYRAMIDPhaseUpdateWork_tag*a1);
    virtual void Update(btl_Package*a0, long a1);
    virtual void AdjustEfficacy(long a0, long a1, btlBossPYRAMIDSelectWork_tag*a2);
    virtual s64 ActionFinish(long pkg, btlBossPYRAMIDActionWork_tag*arg);
    virtual void ActionEndTurn(btl_Package*pkg, btl_Action*pAction);
    virtual s64 TryActionEndTurn(btlBossPYRAMIDPackageTimer_tag*a0, btlBossPYRAMIDTimerWork_tag*a1);
    virtual void ActionDispatch(btl_Package*pkg, btl_Action*pAction);
    virtual void ActionPrepare(btl_Package*pkg, btl_Action*pAction);
    virtual s64 ApplyStage();
    virtual s64 ActionStandby();
    virtual char IsOccurrenceHoldUp(btl_Package*pkg, gfw::SmartPointer<btl_AI> spAI);
    virtual char IsMiss(btl_Package*pkg, btl_Action*pAction);
    virtual bool IsExtensionCheckHoldUp(long a0, btlBossPYRAMIDPhaseStartWork_tag*a1);
    virtual char IsRecoveryDown(btl_Package*pkg, btl_Action*pAction);
    virtual bool IsRecoveryDown(btl_Package*pPackage, btlBossPYRAMIDConditionWork_tag*a1);
    virtual bool IsPersonaPreparationAppearance(btl_Package*a0, btlBoss_PYRAMIDUnitArg_tag*a1);
    virtual bool SkillLookTarget(long a0, btlBossPYRAMIDTargetWork_tag*a1);
    virtual s64 SkillLookEmploy();
    virtual char CreateSkillBEDEffectAndSEFilename(char*pBEDFname, char*pAcbFname, btl_Package*pkg, gfw::SmartPointer<btl_Action> a3, unsigned short skillID);
    virtual bool IsLookingTargetOnCommandview(btl_Package*pPackage, gfw_SmartPointer_btl_Action_ action);
    virtual char IsSwitchToChantSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual char IsChangeSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual void ChangeSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual s64 GetSkillShotTiming(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    virtual btl_CameraController *HoldUpResult(btl_Package*a0);
    virtual btl_CameraController *ResetPackage(btl_Package*a0);
    virtual s64 UpdateUnit(btlBoss_PYRAMIDPackageUnit_tag*a0, long a1);
    virtual void GetBossFlag();
    virtual char CalculateCamera(btl_Package*pkg, btl_CameraController*pCameraController, float time);
    virtual bool Clear();
    virtual void UpdateLocation(gfw_Point3*pPoint, gfw_Vec3*pDirection, btl_Package*pkg, btl_Unit*unit, float deltaTime);
    virtual char IsAttackMovable(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1);
    virtual s64 PlayInfoSupportCommand(btlBossPyramidCommandUnit_tag*a0);
    virtual s64 GetEnemyScale(btlBossPYRAMIDPackagePos_tag*out, btlBossPYRAMIDPosWork_tag*work);
    virtual s64 GetHelperPosition(btlBossPYRAMIDPoint_tag*a0, btlBossPyramidUnitRequest_tag*a1);
    virtual bool IsPlayerUnitPair();
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor_tag*a0);
    virtual void CreateCutscene(btlBossPYRAMIDCutscene_tag*a0);
    virtual void HoldUpResult(btl_Package*a0, gfw_Point3*a1);
    virtual void Crossfade(btl_Package*a0);
    virtual s64 GetCollisionType();
    void Initialize(btl_Package*pkg);
};
} }
SIZE_ASSERT(btl_boss_PYRAMID, 176);
OFFSET_ASSERT(btl_boss_PYRAMID, fields, 8);

namespace btl { namespace boss { 
struct PYRAMID_48_t
{
    u8 unk0[8];
    s64 m_Value;
};
} }
SIZE_ASSERT(btl_boss_PYRAMID_48_t, 16);
OFFSET_ASSERT(btl_boss_PYRAMID_48_t, unk0, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_48_t, m_Value, 8);

namespace btl { namespace boss { 
struct PYRAMID_vtbl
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
    s64(*SelectAction)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ExecuteAction)(void);
    s64(*ActionEndTurn)(void);
    s64(*UpdateTimer)(btlActorFlags_tag *);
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
    s64(*ResetPackage)(void);
    s64(*UpdateUnit)(void);
    s64(*ResetState)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*PassThroughU32)(s64, s64, s64);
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
    s64(*CalcPosition)(void);
    s64(*GetHelperPosition)(void);
    s64(*ReturnZeroD)(void);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*IsPlayerUnitPair)(void);
    s64(*ReturnZeroJ)(void);
    s64(*ReturnZeroK)(void);
    s64(*ReturnOneB)(void);
    s64(*ReturnZeroL)(void);
    s64(*ReturnOneC)(void);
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
SIZE_ASSERT(btl_boss_PYRAMID_vtbl, 1064);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, SelectAction, 160);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ExecuteAction, 176);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, UpdateTimer, 192);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ResetPackage, 448);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, UpdateUnit, 456);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ResetState, 464);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, CalcPosition, 632);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetHelperPosition, 640);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsPlayerUnitPair, 704);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsCutinAllowed, 768);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_PYRAMID_vtbl, Summon_132, 1056);

struct btlBossPYRAMIDActionLink_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossPYRAMIDActionLink_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionLink_tag, pLink, 8);

struct btlBossPYRAMIDActionListNode_tag
{
    u8 unit[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPYRAMIDActionListNode_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionListNode_tag, unit, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionListNode_tag, pNext, 8);

struct btlBossPYRAMIDActionList_tag
{
    u8 pNext[32];
    btlBossPYRAMIDActionListNode_tag *pLink;
};
SIZE_ASSERT(btlBossPYRAMIDActionList_tag, 40);
OFFSET_ASSERT(btlBossPYRAMIDActionList_tag, pNext, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionList_tag, pLink, 32);

struct btlBossPYRAMIDActionParam_tag
{
    s64 pFlags;
    virtual ~btlBossPYRAMIDActionParam_tag();
};
SIZE_ASSERT(btlBossPYRAMIDActionParam_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionParam_tag, pFlags, 8);

struct btlBossPYRAMIDActionParam_tag_vtbl
{
    void *vf0;
    s64(*vf1)(btlBossPYRAMIDActionParam_tag *);
};
SIZE_ASSERT(btlBossPYRAMIDActionParam_tag_vtbl, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionParam_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionParam_tag_vtbl, vf1, 8);

struct btlBossPYRAMIDActionTarget_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossPYRAMIDActionTarget_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionTarget_tag, pLink, 8);

struct btlBossPYRAMIDActionWork_tag
{
    u8 unk0[40];
    btlBossPYRAMIDActionTarget_tag *pTarget;
    btlBossPYRAMIDActionParam_tag *pParam;
    u8 unk38[24];
    btlBossPYRAMIDActionLink_tag *pLink;
    s64 pEntry;
};
SIZE_ASSERT(btlBossPYRAMIDActionWork_tag, 96);
OFFSET_ASSERT(btlBossPYRAMIDActionWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionWork_tag, pTarget, 40);
OFFSET_ASSERT(btlBossPYRAMIDActionWork_tag, pParam, 48);
OFFSET_ASSERT(btlBossPYRAMIDActionWork_tag, unk38, 56);
OFFSET_ASSERT(btlBossPYRAMIDActionWork_tag, pLink, 80);
OFFSET_ASSERT(btlBossPYRAMIDActionWork_tag, pEntry, 88);

struct btlBossPYRAMIDConditionList_tag
{
    u8 unk0[40];
    btlBossPYRAMIDConditionNode_tag *pNode;
};
SIZE_ASSERT(btlBossPYRAMIDConditionList_tag, 48);
OFFSET_ASSERT(btlBossPYRAMIDConditionList_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDConditionList_tag, pNode, 40);

struct btlBossPYRAMIDConditionNode_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossPYRAMIDConditionNode_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDConditionNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDConditionNode_tag, pLink, 8);

struct btlBossPYRAMIDConditionWork_tag
{
    u8 unk0[24];
    btlBossPYRAMIDConditionList_tag *pList;
};
SIZE_ASSERT(btlBossPYRAMIDConditionWork_tag, 32);
OFFSET_ASSERT(btlBossPYRAMIDConditionWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDConditionWork_tag, pList, 24);

struct btlBossPYRAMIDCutscene_tag
{
    u8 package[304];
    btlBossPYRAMIDActionList_tag *pActionList;
};
SIZE_ASSERT(btlBossPYRAMIDCutscene_tag, 312);
OFFSET_ASSERT(btlBossPYRAMIDCutscene_tag, package, 0);
OFFSET_ASSERT(btlBossPYRAMIDCutscene_tag, pActionList, 304);

struct btlBossPYRAMIDPackageEntryData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPYRAMIDPackageEntryData_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDPackageEntryData_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageEntryData_tag, unk8, 8);

struct btlBossPYRAMIDPackageEntry_tag
{
    u8 unk0[32];
    btlBossPYRAMIDPackageEntryData_tag *unk20;
};
SIZE_ASSERT(btlBossPYRAMIDPackageEntry_tag, 40);
OFFSET_ASSERT(btlBossPYRAMIDPackageEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageEntry_tag, unk20, 32);

struct btlBossPYRAMIDPackageInit_tag
{
    u8 unk0[24];
    s64 pRefLink;
    s64 pScene;
    u8 unk28[580];
    u8 pad_26c[4];
    s64 unk26c;
    u8 unk274[4];
    s16 flags;
    u8 unk27a[2];
    s32 unk27c;
    u8 pad_284[4];
};
SIZE_ASSERT(btlBossPYRAMIDPackageInit_tag, 648);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, pRefLink, 24);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, pScene, 32);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, unk28, 40);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, unk26c, 624);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, unk274, 632);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, flags, 636);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, unk27a, 638);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit_tag, unk27c, 640);

struct btlBossPYRAMIDPackagePhase_tag
{
    u8 unk0[304];
    btlBossPYRAMIDPackageEntry_tag *pEntry;
};
SIZE_ASSERT(btlBossPYRAMIDPackagePhase_tag, 312);
OFFSET_ASSERT(btlBossPYRAMIDPackagePhase_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackagePhase_tag, pEntry, 304);

struct btlBossPYRAMIDPackagePos_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 sizeX;
    f32 sizeY;
};
SIZE_ASSERT(btlBossPYRAMIDPackagePos_tag, 40);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos_tag, posX, 16);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos_tag, posY, 20);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos_tag, posZ, 24);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos_tag, unk1c, 28);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos_tag, sizeX, 32);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos_tag, sizeY, 36);

struct btlBossPYRAMIDPackageSort_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlBossPYRAMIDPackageSort_tag, 640);
OFFSET_ASSERT(btlBossPYRAMIDPackageSort_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageSort_tag, state, 636);

struct btlBossPYRAMIDPackageTimer_tag
{
    u8 unk0[628];
    s32 flags;
};
SIZE_ASSERT(btlBossPYRAMIDPackageTimer_tag, 632);
OFFSET_ASSERT(btlBossPYRAMIDPackageTimer_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageTimer_tag, flags, 628);

struct btlBossPYRAMIDPackageUnit_tag
{
    u8 unk0[216];
    s64 pRefLink;
    s64 pCameraCtrl;
};
SIZE_ASSERT(btlBossPYRAMIDPackageUnit_tag, 232);
OFFSET_ASSERT(btlBossPYRAMIDPackageUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageUnit_tag, pRefLink, 216);
OFFSET_ASSERT(btlBossPYRAMIDPackageUnit_tag, pCameraCtrl, 224);

struct btlBossPYRAMIDPhaseParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPYRAMIDPhaseParam_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDPhaseParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPhaseParam_tag, unk8, 8);

struct btlBossPYRAMIDPhaseStartLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPYRAMIDPhaseStartLink_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartLink_tag, pNext, 8);

struct btlBossPYRAMIDPhaseStartWork_tag
{
    u8 unk0[80];
    btlBossPYRAMIDPhaseStartLink_tag *pStartLink;
    s64 pParam;
};
SIZE_ASSERT(btlBossPYRAMIDPhaseStartWork_tag, 96);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartWork_tag, pStartLink, 80);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartWork_tag, pParam, 88);

struct btlBossPYRAMIDPhaseUpdateWork_tag
{
    u8 unk0[40];
    s64 pUpdateChain;
    btlBossPYRAMIDPhaseParam_tag *pPhaseParam;
    u8 unk38[24];
    s64 pUpdateNode;
    s64 pUpdateTemp;
    u8 unk60[16];
    s64 pUpdateLink;
    s64 pEfficacy;
};
SIZE_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, 128);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, pUpdateChain, 40);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, pPhaseParam, 48);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, unk38, 56);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, pUpdateNode, 80);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, pUpdateTemp, 88);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, unk60, 96);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, pUpdateLink, 112);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork_tag, pEfficacy, 120);

struct btlBossPYRAMIDPoint_tag
{
    s64 x;
    s32 z;
    u8 pad_c[4];
};
SIZE_ASSERT(btlBossPYRAMIDPoint_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDPoint_tag, x, 0);
OFFSET_ASSERT(btlBossPYRAMIDPoint_tag, z, 8);

struct btlBossPYRAMIDPosData_tag
{
    u8 unk0[336];
    s64 unk150;
};
SIZE_ASSERT(btlBossPYRAMIDPosData_tag, 344);
OFFSET_ASSERT(btlBossPYRAMIDPosData_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPosData_tag, unk150, 336);

struct btlBossPYRAMIDPosEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPYRAMIDPosEntry_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDPosEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPosEntry_tag, pNext, 8);

struct btlBossPYRAMIDPosWork_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossPYRAMIDPosEntry_tag *pPosEntry;
    btlBossPYRAMIDPosData_tag *pPosList;
    u8 unk38[120];
    s32 posMode;
    u8 pad_b4[4];
};
SIZE_ASSERT(btlBossPYRAMIDPosWork_tag, 184);
OFFSET_ASSERT(btlBossPYRAMIDPosWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPosWork_tag, pUnit, 8);
OFFSET_ASSERT(btlBossPYRAMIDPosWork_tag, unk10, 16);
OFFSET_ASSERT(btlBossPYRAMIDPosWork_tag, pPosEntry, 40);
OFFSET_ASSERT(btlBossPYRAMIDPosWork_tag, pPosList, 48);
OFFSET_ASSERT(btlBossPYRAMIDPosWork_tag, unk38, 56);
OFFSET_ASSERT(btlBossPYRAMIDPosWork_tag, posMode, 176);

struct btlBossPYRAMIDSelectWork_tag
{
    u8 unk0[80];
    s64 pRefLink;
    s64 pPhaseEntry;
};
SIZE_ASSERT(btlBossPYRAMIDSelectWork_tag, 96);
OFFSET_ASSERT(btlBossPYRAMIDSelectWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDSelectWork_tag, pRefLink, 80);
OFFSET_ASSERT(btlBossPYRAMIDSelectWork_tag, pPhaseEntry, 88);

struct btlBossPYRAMIDSkillExtEntry_tag
{
    u8 unk0[16];
    s64 pListLink;
    s64 pEffect;
};
SIZE_ASSERT(btlBossPYRAMIDSkillExtEntry_tag, 32);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtEntry_tag, pListLink, 16);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtEntry_tag, pEffect, 24);

struct btlBossPYRAMIDSkillExtension_tag
{
    u8 unk0[24];
    s64 pPhaseEntry;
};
SIZE_ASSERT(btlBossPYRAMIDSkillExtension_tag, 32);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtension_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtension_tag, pPhaseEntry, 24);

struct btlBossPYRAMIDTargetEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPYRAMIDTargetEntry_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDTargetEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDTargetEntry_tag, pNext, 8);

struct btlBossPYRAMIDTargetParam_tag
{
    s64 pUnit;
    virtual ~btlBossPYRAMIDTargetParam_tag();
};
SIZE_ASSERT(btlBossPYRAMIDTargetParam_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDTargetParam_tag, pUnit, 8);

struct btlBossPYRAMIDTargetParam_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossPYRAMIDTargetParam_tag *, long double);
};
SIZE_ASSERT(btlBossPYRAMIDTargetParam_tag_vtbl, 16);
OFFSET_ASSERT(btlBossPYRAMIDTargetParam_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossPYRAMIDTargetParam_tag_vtbl, vf1, 8);

struct btlBossPYRAMIDTargetWork_tag
{
    u8 unk0[40];
    btlBossPYRAMIDTargetEntry_tag *pEntry;
    btlBossPYRAMIDTargetParam_tag *pParam;
};
SIZE_ASSERT(btlBossPYRAMIDTargetWork_tag, 56);
OFFSET_ASSERT(btlBossPYRAMIDTargetWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDTargetWork_tag, pEntry, 40);
OFFSET_ASSERT(btlBossPYRAMIDTargetWork_tag, pParam, 48);

struct btlBossPYRAMIDTimerWork_tag
{
    u8 unk0[8];
    s64 flags;
    s32 unk10;
    u8 pad_14[4];
};
SIZE_ASSERT(btlBossPYRAMIDTimerWork_tag, 24);
OFFSET_ASSERT(btlBossPYRAMIDTimerWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDTimerWork_tag, flags, 8);
OFFSET_ASSERT(btlBossPYRAMIDTimerWork_tag, unk10, 16);

struct btlBossPYRAMIDUnitArgLink_tag
{
    u8 unit[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPYRAMIDUnitArgLink_tag, 16);
OFFSET_ASSERT(btlBossPYRAMIDUnitArgLink_tag, unit, 0);
OFFSET_ASSERT(btlBossPYRAMIDUnitArgLink_tag, pNext, 8);

struct btlBossPYRAMIDUnitWork_tag
{
    u8 unk0[16];
    s64 pRefLink;
    s64 pUnitEntry;
};
SIZE_ASSERT(btlBossPYRAMIDUnitWork_tag, 32);
OFFSET_ASSERT(btlBossPYRAMIDUnitWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDUnitWork_tag, pRefLink, 16);
OFFSET_ASSERT(btlBossPYRAMIDUnitWork_tag, pUnitEntry, 24);

struct btlBossPyramidCommandUnit_tag
{
    u8 unit[636];
    s32 unitId;
};
SIZE_ASSERT(btlBossPyramidCommandUnit_tag, 640);
OFFSET_ASSERT(btlBossPyramidCommandUnit_tag, unit, 0);
OFFSET_ASSERT(btlBossPyramidCommandUnit_tag, unitId, 636);

struct btlBossPyramidUnitRequest_tag
{
    u8 unit[8];
    s64 pUnit;
    u8 link[24];
    btlBossPYRAMIDUnitArgLink_tag *pLink;
    s64 pActor;
};
SIZE_ASSERT(btlBossPyramidUnitRequest_tag, 56);
OFFSET_ASSERT(btlBossPyramidUnitRequest_tag, unit, 0);
OFFSET_ASSERT(btlBossPyramidUnitRequest_tag, pUnit, 8);
OFFSET_ASSERT(btlBossPyramidUnitRequest_tag, link, 16);
OFFSET_ASSERT(btlBossPyramidUnitRequest_tag, pLink, 40);
OFFSET_ASSERT(btlBossPyramidUnitRequest_tag, pActor, 48);

namespace gfw { namespace SmartPointer_btl { 
struct Action_
{
    virtual ~Action_();
};
} }
SIZE_ASSERT(gfw_SmartPointer_btl_Action_, 8);

namespace gfw { namespace SmartPointer_btl { 
struct Action__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(gfw_SmartPointer_btl_Action__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_Action__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_Action__vtbl, dtor_del, 8);

extern "C" {
s64 btlBossPyramidPlayEvent(btl_boss_PYRAMID *pThis, btl_Package *a1, u64 a2, u64 a3);
void btlBossPyramidInvertMatrix(_VmathMatrix4 *pOut, const _VmathMatrix4 *pIn);
f32 btlBossPyramidMultiplyMatrix(f32 *a1, _VmathMatrix4 *a1_, f32 *a3);
}
