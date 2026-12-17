#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
struct CalcEfficacyResult
{
    s16 m_SkillID;
    u8 m_unk2[2];
    s32 m_Cost;
    u8 m_bMore;
    u8 m_unk9[7];
    void *m_pEmploymentConfig;
    void *m_pTargetConfig;
};
}
SIZE_ASSERT(btl_CalcEfficacyResult, 32);
OFFSET_ASSERT(btl_CalcEfficacyResult, m_SkillID, 0);
OFFSET_ASSERT(btl_CalcEfficacyResult, m_unk2, 2);
OFFSET_ASSERT(btl_CalcEfficacyResult, m_Cost, 4);
OFFSET_ASSERT(btl_CalcEfficacyResult, m_bMore, 8);
OFFSET_ASSERT(btl_CalcEfficacyResult, m_unk9, 9);
OFFSET_ASSERT(btl_CalcEfficacyResult, m_pEmploymentConfig, 16);
OFFSET_ASSERT(btl_CalcEfficacyResult, m_pTargetConfig, 24);

namespace btl { namespace boss { 
struct PROSECUTOR_fields
{
    s64 m_pHolder;
    s64 m_pListNode;
    s64 m_pListHead;
    s64 m_pProsecutor;
    u8 unk28[24];
    s64 m_pResetUnit;
    btl_boss_PROSECUTOR_48_t *m_pEntry;
    s64 m_pCamera;
    u8 unk58[29];
    u8 m_IsReset;
    u8 unk76[10];
};
} }
SIZE_ASSERT(btl_boss_PROSECUTOR_fields, 120);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, m_pHolder, 0);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, m_pListNode, 8);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, m_pListHead, 16);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, m_pProsecutor, 24);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, unk28, 32);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, m_pResetUnit, 56);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, m_pEntry, 64);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, m_pCamera, 72);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, unk58, 80);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, m_IsReset, 109);
OFFSET_ASSERT(btl_boss_PROSECUTOR_fields, unk76, 110);

namespace btl { namespace boss { 
struct PROSECUTOR
{
    btl_boss_PROSECUTOR_fields fields;
    virtual ~PROSECUTOR();
    virtual s64 Load(btl_Package*a0);
    virtual bool IsReady();
    virtual void Update(btlBossProsecutorEncountInfo_tag*a0);
    virtual void Initialize(btl_Package*pkg);
    virtual s64 SortOrder(btl_Package*a0);
    virtual void CreateFormationFilename(char*filename, btl_Package*package);
    virtual void PhaseBeginning(btlBossProsecutorPhaseBegin_tag*a0);
    virtual s64 PhaseBeginning();
    virtual void ActionStandby(btl_Package*a0, btl_Action*a3);
    virtual char ActionAIStart(btl_Package*pkg, btl_Action*pAction);
    virtual void Update(long delta, btlBossProsecutorUpdateWork_tag*a1);
    virtual void AdjustEfficacy(btlBossProsecutorPhaseEndParam_tag*a0);
    virtual s64 ActionEndTurn(btl_Package*a0, btlBossProsecutorUpdateActionWork_tag*a1);
    virtual s64 TryActionEndTurn(btl_Package*a0, btlBossProsecutorUpdateTurnWork_tag*a1);
    virtual s64 ActionDispatch(btl_Package*a0, btlBossProsecutorUpdateEnemyWork_tag*a1);
    virtual void ActionPrepare(long a0, btlBossProsecutorUpdateWork_tag*a1);
    virtual s64 ApplyStage();
    virtual s64 ActionAIEnd(btlBossProsecutorPhaseCamera_tag*a0);
    virtual char CreateSkillBEDEffectAndSEFilename(char*pBEDFname, char*pAcbFname, btl_Package*pkg, gfw::SmartPointer<btl_Action> spAction, unsigned short skillID);
    virtual s64 UnitUpdateControl();
    virtual char IsSwitchToChantSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual char IsChangeSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual void ChangeSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual f32 GetSkillShotTiming(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    static gfw_Actor *HoldUpResult(btl_Package*a0, unsigned int a1);
    virtual void GetBossFlag();
    virtual s64 CalculateCamera(btl_Package*a0, btl_CameraController*a1, float a2);
    virtual void Update(long a0, long a1, long a2, long a3, int a4);
    virtual s64 PlayInfoSupportCommand(btl_Package*a0, btlBossProsecutorResetWork_tag*a1);
    virtual void UpdateTrackedPackages(long package, btlBossProsecutorOnDamageWork_tag*work);
    virtual void CreateCutscene(btlBossProsecutorOnDead_tag*package);
    virtual s64 GetEnemyId(btlBossProsecutorEventUnit_tag*a0);
    virtual s64 SetRate(btlBossProsecutorRateCtx_tag*a0, float a1);
    virtual void Order(btl_Package*pkg, btl_Action*pAction);
    virtual void CalcEfficacy(btl_CalcEfficacyResult*pResult, btl_Package*pkg, btl_Action*pAction);
    virtual void OnReset();
};
} }
SIZE_ASSERT(btl_boss_PROSECUTOR, 128);
OFFSET_ASSERT(btl_boss_PROSECUTOR, fields, 8);

namespace btl { namespace boss { 
struct PROSECUTOR_48_t
{
    s64 m_Value;
    virtual ~PROSECUTOR_48_t();
};
} }
SIZE_ASSERT(btl_boss_PROSECUTOR_48_t, 16);
OFFSET_ASSERT(btl_boss_PROSECUTOR_48_t, m_Value, 8);

namespace btl { namespace boss { 
struct PROSECUTOR_48_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_boss_PROSECUTOR_48_t *);
};
} }
SIZE_ASSERT(btl_boss_PROSECUTOR_48_t_vtbl, 16);
OFFSET_ASSERT(btl_boss_PROSECUTOR_48_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_boss_PROSECUTOR_48_t_vtbl, vf1, 8);

namespace btl { namespace boss { 
struct PROSECUTOR_vtbl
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
    s64(*PhaseEnding)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*NopResume)(void);
    s64(*ActionEndTurn)(void);
    s64(*UpdateTurn)(btlActorFlags_tag *);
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
    s64(*Reset)(void);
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
    s64(*OnDamage)(btlBossProsecutorEncountTable_tag *, btlBossProsecutorUpdateWork_tag *);
    void(*OnDead)(btlBossProsecutorCutsceneSource_tag *);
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
    s64(*OnEvent)(void);
    s64(*StubTrueA)(void);
    s64(*StubTrueB)(void);
    s64(*Arg0SetValue)(s32);
    s64(*Arg0GetValue)(void);
    s64(*StubFalseB)(void);
    s64(*StubFalseC)(void);
    s64(*StubVoidA)(void);
    s64(*StubFalseD)(void);
    s64(*SetRate)(void);
    s64(*StubFalseE)(void);
    s64(*TruncToU16)(s64);
    s64(*Summon_132)(void);
    void(*Order)(btl_Package *, btl_Action *);
    void(*CalcEfficacy)(btl_CalcEfficacyResult *, btl_Package *, btl_Action *);
    s64(*OnReset)(void);
};
} }
SIZE_ASSERT(btl_boss_PROSECUTOR_vtbl, 1088);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, PhaseEnding, 160);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, UpdateTurn, 192);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Reset, 464);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, OnDamage, 832);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, OnDead, 840);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, OnEvent, 960);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, SetRate, 1032);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Summon_132, 1056);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, Order, 1064);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, CalcEfficacy, 1072);
OFFSET_ASSERT(btl_boss_PROSECUTOR_vtbl, OnReset, 1080);

struct btlBossProsecutorCameraCurveNode_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlBossProsecutorCameraCurveNode_tag, 128);
OFFSET_ASSERT(btlBossProsecutorCameraCurveNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCameraCurveNode_tag, unk78, 120);

struct btlBossProsecutorCameraCurve_tag
{
    btlBossProsecutorCameraCurveNode_tag *unk0;
};
SIZE_ASSERT(btlBossProsecutorCameraCurve_tag, 8);
OFFSET_ASSERT(btlBossProsecutorCameraCurve_tag, unk0, 0);

struct btlBossProsecutorCameraKey_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossProsecutorCameraKey_tag, 16);
OFFSET_ASSERT(btlBossProsecutorCameraKey_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCameraKey_tag, unk8, 8);

struct btlBossProsecutorCameraTrack_tag
{
    u8 unk0[32];
    btlBossProsecutorCameraKey_tag *unk20;
    btlBossProsecutorCameraCurve_tag *unk28;
};
SIZE_ASSERT(btlBossProsecutorCameraTrack_tag, 48);
OFFSET_ASSERT(btlBossProsecutorCameraTrack_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCameraTrack_tag, unk20, 32);
OFFSET_ASSERT(btlBossProsecutorCameraTrack_tag, unk28, 40);

struct btlBossProsecutorCamera_tag
{
    u8 unk0[32];
    s64 pNode;
    s64 pCamera;
    s32 mode;
    u8 unk34[92];
    s64 pCameraOverride;
    s64 pCameraBase;
    u8 unka0[16];
    s64 pCameraRef;
    s64 pBlend;
    u8 unkc0[80];
    s64 pLocal;
    u8 unk118[216];
    f32 time;
    s32 isReady;
};
SIZE_ASSERT(btlBossProsecutorCamera_tag, 504);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, pNode, 32);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, pCamera, 40);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, mode, 48);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, unk34, 52);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, pCameraOverride, 144);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, pCameraBase, 152);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, unka0, 160);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, pCameraRef, 176);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, pBlend, 184);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, unkc0, 192);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, pLocal, 272);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, unk118, 280);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, time, 496);
OFFSET_ASSERT(btlBossProsecutorCamera_tag, isReady, 500);

struct btlBossProsecutorCreateUnitParam_tag
{
    u8 unk0[680];
    s16 unitId;
    u8 unk2aa[6];
};
SIZE_ASSERT(btlBossProsecutorCreateUnitParam_tag, 688);
OFFSET_ASSERT(btlBossProsecutorCreateUnitParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCreateUnitParam_tag, unitId, 680);
OFFSET_ASSERT(btlBossProsecutorCreateUnitParam_tag, unk2aa, 682);

struct btlBossProsecutorDamageList_t
{
    u8 unk0[8];
    s64 pHead;
};
SIZE_ASSERT(btlBossProsecutorDamageList_t, 16);
OFFSET_ASSERT(btlBossProsecutorDamageList_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDamageList_t, pHead, 8);

struct btlBossProsecutorDamageNode_t
{
    s64 pUnit;
    virtual ~btlBossProsecutorDamageNode_t();
};
SIZE_ASSERT(btlBossProsecutorDamageNode_t, 16);
OFFSET_ASSERT(btlBossProsecutorDamageNode_t, pUnit, 8);

struct btlBossProsecutorDamageNode_t_vtbl
{
    void *vf0;
    void(*vf1)(btlBossProsecutorDamageNode_t *, long double);
};
SIZE_ASSERT(btlBossProsecutorDamageNode_t_vtbl, 16);
OFFSET_ASSERT(btlBossProsecutorDamageNode_t_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossProsecutorDamageNode_t_vtbl, vf1, 8);

struct btlBossProsecutorDamageSourceData_tag
{
    u8 unk0[552];
    s64 damageFn;
    u8 unk230[840];
    s64 unk578;
};
SIZE_ASSERT(btlBossProsecutorDamageSourceData_tag, 1408);
OFFSET_ASSERT(btlBossProsecutorDamageSourceData_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDamageSourceData_tag, damageFn, 552);
OFFSET_ASSERT(btlBossProsecutorDamageSourceData_tag, unk230, 560);
OFFSET_ASSERT(btlBossProsecutorDamageSourceData_tag, unk578, 1400);

struct btlBossProsecutorDamageSource_t
{
    btlBossProsecutorDamageSourceData_tag *pData;
};
SIZE_ASSERT(btlBossProsecutorDamageSource_t, 8);
OFFSET_ASSERT(btlBossProsecutorDamageSource_t, pData, 0);

struct btlBossProsecutorDamageTarget_t
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlBossProsecutorDamageTarget_t, 16);
OFFSET_ASSERT(btlBossProsecutorDamageTarget_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDamageTarget_t, pUnit, 8);

struct btlBossProsecutorDeadList_t
{
    u8 unk0[32];
    btlBossProsecutorDeadNode_t *pHead;
};
SIZE_ASSERT(btlBossProsecutorDeadList_t, 40);
OFFSET_ASSERT(btlBossProsecutorDeadList_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDeadList_t, pHead, 32);

struct btlBossProsecutorDeadNode_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossProsecutorDeadNode_t, 16);
OFFSET_ASSERT(btlBossProsecutorDeadNode_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDeadNode_t, unk8, 8);

struct btlBossProsecutorEncountInfo_tag
{
    u8 unk0[636];
    s32 encountId;
    u8 unk280[4];
    s16 resourceId;
    u8 unk286[2];
};
SIZE_ASSERT(btlBossProsecutorEncountInfo_tag, 648);
OFFSET_ASSERT(btlBossProsecutorEncountInfo_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorEncountInfo_tag, encountId, 636);
OFFSET_ASSERT(btlBossProsecutorEncountInfo_tag, unk280, 640);
OFFSET_ASSERT(btlBossProsecutorEncountInfo_tag, resourceId, 644);
OFFSET_ASSERT(btlBossProsecutorEncountInfo_tag, unk286, 646);

struct btlBossProsecutorEventUnit_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlBossProsecutorEventUnit_tag, 640);
OFFSET_ASSERT(btlBossProsecutorEventUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorEventUnit_tag, encountId, 636);

struct btlBossProsecutorHoldUp
{
    u8 unk8[104];
    u8 m_IsHeld;
    u8 unk71[1];
    u8 m_IsDone;
    u8 unk73[2];
    u8 m_IsCancel;
    u8 unk76[2];
    s32 m_holdUpState;
    u8 unk7c[4];
    virtual ~btlBossProsecutorHoldUp();
};
SIZE_ASSERT(btlBossProsecutorHoldUp, 128);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk8, 8);
OFFSET_ASSERT(btlBossProsecutorHoldUp, m_IsHeld, 112);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk71, 113);
OFFSET_ASSERT(btlBossProsecutorHoldUp, m_IsDone, 114);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk73, 115);
OFFSET_ASSERT(btlBossProsecutorHoldUp, m_IsCancel, 117);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk76, 118);
OFFSET_ASSERT(btlBossProsecutorHoldUp, m_holdUpState, 120);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk7c, 124);

struct btlBossProsecutorHoldUp_vtbl
{
    void *dtor;
    void *dtor_del;
    void *Load;
    void *IsReady;
    void *Update;
    void *Initialize;
    void *SortOrder;
    void *StartCharacterOrder;
    void *ResetCamera;
    void *CreateFormationFilename;
    void *PhaseBeginning;
    void *NopUpdate;
    void *NopDraw;
    void *IsEnabled;
    void *vf14;
    void *ActionStandby;
    void *NopInit;
    void *ActionAIStart;
    void *vf18;
    void *vf19;
    void *AdjustEfficacy;
    void *NopPause;
    void *NopResume;
    void *ActionEndTurn;
    void *TryActionEndTurn;
    void *ActionDispatch;
    void *ActionPrepare;
    void *Finalize;
    void *ApplyStage;
    void *vf29;
    void *vf30;
    void *ActionAIEnd;
    void *BossProsecutorCalcEfficacy;
    void *SetSkillLastAffect;
    void *vf34;
    void *ActionEndInterrupt;
    void *vf36;
    void *vf37;
    void *ActionReinforcement;
    void *IsExtensionCheckHoldUp;
    void *IsOccurrenceHoldUp;
    void *IsMiss;
    void *IsRecoveryDown;
    void *IsPersonaPreparationAppearance;
    void *SkillLookTarget;
    void *SkillLookEmploy;
    void *CreateSkillBEDEffectAndSEFilename;
    void *IsLookingTargetOnCommandview;
    void *UnitUpdateControl;
    void *IsSwitchToChantSkillExtensionAnimation;
    void *IsChangeSkillExtensionAnimation;
    void *ChangeSkillExtensionAnimation;
    void *IsShowChantEffect;
    void *GetSkillShotTiming;
    void *IsLoadExtension;
    void *HoldUpResult;
    void *OnEnterNoop;
    void *GetFlagOff;
    void *GetBossFlag;
    void *CalculateCamera;
    void *GetKindNone;
    void *GetIndexNone;
    void *PassThroughU32;
    void *OnExitNoop;
    void *IsAvailable;
    void *GetInvalidId;
    void *GetFormationNone;
    void *GetInvalidCollisionType;
    void *vf68;
    void *GetModeNone;
    void *IsVisible;
    void *IsEnabledAlways;
    void *PlayInfoSupportCommand;
    void *GetUnitNone;
    void *OnUpdateNoop;
    void *GetResultNone;
    void *NoopThis;
    void *ReturnArg;
    void *ReturnZero;
    void *ReturnZeroB;
    void *ReturnZeroC;
    void *ReturnZeroD;
    void *ReturnZeroE;
    void *ReturnZeroF;
    void *ReturnZeroG;
    void *ReturnZeroH;
    void *ReturnZeroI;
    void *NoopThisB;
    void *ReturnOne;
    void *ReturnZeroJ;
    void *ReturnZeroK;
    void *ReturnOneB;
    void *ReturnZeroL;
    void *ReturnOneC;
    void *IsUnitEnemyFlagClear;
    void *ReturnZeroM;
    void *ReturnOneD;
    void *IsFlagUnset;
    void *EmptyStrInitA;
    void *EmptyStrInitB;
    void *EmptyStrInitC;
    void *EmptyStrInitD;
    void *EmptyStrInitE;
    void *EmptyStrInitF;
    void *UpdateTrackedPackages;
    void *CreateCutscene;
    void *vf106;
    void *Crossfade;
    void *vf108;
    void *GetCameraCollision;
    void *ConvertCameraInvisibleFlags;
    void *UpdateLocation;
    void *IsAttackMovable;
    void *IsFormationFree;
    void *GetFormationData;
    void *GetCollisionType;
    void *AffectSkillEfficacy;
    void *IsVictory;
    void *IsResult;
    void *vf119;
    void *GetEnemyId;
    void *StubTrueA;
    void *StubTrueB;
    void *Arg0SetValue;
    void *Arg0GetValue;
    void *StubFalseB;
    void *StubFalseC;
    void *StubVoidA;
    void *StubFalseD;
    void(*SetRate)(btlBossProsecutorHoldUp *, btl_Package *, f32);
};
SIZE_ASSERT(btlBossProsecutorHoldUp_vtbl, 1040);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, Load, 16);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsReady, 24);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, Update, 32);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, NopDraw, 96);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf14, 112);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ActionAIStart, 136);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf18, 144);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf19, 152);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, AdjustEfficacy, 160);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, NopResume, 176);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, TryActionEndTurn, 192);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ActionPrepare, 208);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf29, 232);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf30, 240);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf34, 272);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf36, 288);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf37, 296);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetBossFlag, 464);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf68, 544);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, PlayInfoSupportCommand, 576);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, UpdateTrackedPackages, 832);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf106, 848);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf108, 864);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, vf119, 952);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, GetEnemyId, 960);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossProsecutorHoldUp_vtbl, SetRate, 1032);

struct btlBossProsecutorOnDamageWork_tag
{
    u8 unk0[40];
    btlBossProsecutorDamageList_t *pDamageList;
    btlBossProsecutorDamageNode_t *pDamageNode;
    u8 unk38[56];
    btlBossProsecutorDamageTarget_t *pDamageTarget;
    btlBossProsecutorDamageSource_t *pDamageSource;
};
SIZE_ASSERT(btlBossProsecutorOnDamageWork_tag, 128);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork_tag, pDamageList, 40);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork_tag, pDamageNode, 48);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork_tag, unk38, 56);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork_tag, pDamageTarget, 112);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork_tag, pDamageSource, 120);

struct btlBossProsecutorOnDead_tag
{
    u8 unk0[304];
    btlBossProsecutorDeadList_t *pDeadList;
};
SIZE_ASSERT(btlBossProsecutorOnDead_tag, 312);
OFFSET_ASSERT(btlBossProsecutorOnDead_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorOnDead_tag, pDeadList, 304);

struct btlBossProsecutorPhaseBegin_tag
{
    u8 unk0[304];
    btlBossProsecutorPhaseEntry_tag *pPhase;
};
SIZE_ASSERT(btlBossProsecutorPhaseBegin_tag, 312);
OFFSET_ASSERT(btlBossProsecutorPhaseBegin_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseBegin_tag, pPhase, 304);

struct btlBossProsecutorPhaseCamera_tag
{
    u8 unk0[272];
    btlBossProsecutorCameraTrack_tag *pPhaseUnit;
};
SIZE_ASSERT(btlBossProsecutorPhaseCamera_tag, 280);
OFFSET_ASSERT(btlBossProsecutorPhaseCamera_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseCamera_tag, pPhaseUnit, 272);

struct btlBossProsecutorPhaseEndParam_tag
{
    u8 unk0[8];
    u8 isPending;
    u8 unk9[15];
    s64 pWork;
};
SIZE_ASSERT(btlBossProsecutorPhaseEndParam_tag, 32);
OFFSET_ASSERT(btlBossProsecutorPhaseEndParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseEndParam_tag, isPending, 8);
OFFSET_ASSERT(btlBossProsecutorPhaseEndParam_tag, unk9, 9);
OFFSET_ASSERT(btlBossProsecutorPhaseEndParam_tag, pWork, 24);

struct btlBossProsecutorPhaseEntry_tag
{
    u8 unk0[32];
    btlBossProsecutorPhaseItem_tag *unk20;
};
SIZE_ASSERT(btlBossProsecutorPhaseEntry_tag, 40);
OFFSET_ASSERT(btlBossProsecutorPhaseEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseEntry_tag, unk20, 32);

struct btlBossProsecutorPhaseItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossProsecutorPhaseItem_tag, 16);
OFFSET_ASSERT(btlBossProsecutorPhaseItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseItem_tag, unk8, 8);

struct btlBossProsecutorRateCtx_tag
{
    u8 unk0[24];
    s64 pRateState;
    s64 pRateList;
};
SIZE_ASSERT(btlBossProsecutorRateCtx_tag, 40);
OFFSET_ASSERT(btlBossProsecutorRateCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorRateCtx_tag, pRateState, 24);
OFFSET_ASSERT(btlBossProsecutorRateCtx_tag, pRateList, 32);

struct btlBossProsecutorResetWork_tag
{
    u8 unk0[24];
    s64 pPhase;
};
SIZE_ASSERT(btlBossProsecutorResetWork_tag, 32);
OFFSET_ASSERT(btlBossProsecutorResetWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorResetWork_tag, pPhase, 24);

struct btlBossProsecutorSpawnUnitCtx_tag
{
    u8 unk0[120];
    s64 pCreateWork;
    s64 pTurnWork;
};
SIZE_ASSERT(btlBossProsecutorSpawnUnitCtx_tag, 136);
OFFSET_ASSERT(btlBossProsecutorSpawnUnitCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorSpawnUnitCtx_tag, pCreateWork, 120);
OFFSET_ASSERT(btlBossProsecutorSpawnUnitCtx_tag, pTurnWork, 128);

struct btlBossProsecutorTurnEntry_tag
{
    u8 unk0[16];
    s64 pTurn;
    s64 pNode;
};
SIZE_ASSERT(btlBossProsecutorTurnEntry_tag, 32);
OFFSET_ASSERT(btlBossProsecutorTurnEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorTurnEntry_tag, pTurn, 16);
OFFSET_ASSERT(btlBossProsecutorTurnEntry_tag, pNode, 24);

struct btlBossProsecutorUpdateActionWork_tag
{
    u8 unk0[40];
    s64 pList;
    s64 pHoldUp;
};
SIZE_ASSERT(btlBossProsecutorUpdateActionWork_tag, 56);
OFFSET_ASSERT(btlBossProsecutorUpdateActionWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateActionWork_tag, pList, 40);
OFFSET_ASSERT(btlBossProsecutorUpdateActionWork_tag, pHoldUp, 48);

struct btlBossProsecutorUpdateEnemyWork_tag
{
    u8 unk0[40];
    s64 pEnemy;
    s64 pTarget;
    u8 unk38[56];
    s64 pNode;
    s64 pActor;
    u8 unk80[338];
    s16 count;
    u8 unk1d4[4];
};
SIZE_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, 472);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, pEnemy, 40);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, pTarget, 48);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, unk38, 56);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, pNode, 112);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, pActor, 120);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, unk80, 128);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, count, 466);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork_tag, unk1d4, 468);

struct btlBossProsecutorUpdateList_t
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlBossProsecutorUpdateList_t, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateList_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateList_t, pNode, 8);

struct btlBossProsecutorUpdateNodeTarget_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossProsecutorUpdateNodeTarget_tag, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateNodeTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateNodeTarget_tag, unk8, 8);

struct btlBossProsecutorUpdateNodeTiming_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossProsecutorUpdateNodeTiming_tag, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateNodeTiming_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateNodeTiming_tag, unk8, 8);

struct btlBossProsecutorUpdateNode_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[24];
    btlBossProsecutorUpdateNodeTarget_tag *pTarget;
    u8 unk30[56];
    btlBossProsecutorUpdateNodeTiming_tag *unk68;
};
SIZE_ASSERT(btlBossProsecutorUpdateNode_t, 112);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk8, 8);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk10, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, pTarget, 40);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk30, 48);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk68, 104);

struct btlBossProsecutorUpdateTurnWork_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlBossProsecutorUpdateTurnWork_tag, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateTurnWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateTurnWork_tag, pNode, 8);

struct btlBossProsecutorUpdateWork_tag
{
    u8 unk0[40];
    btlBossProsecutorUpdateList_t *pList;
    btlBossProsecutorUpdateNode_t *pNode;
};
SIZE_ASSERT(btlBossProsecutorUpdateWork_tag, 56);
OFFSET_ASSERT(btlBossProsecutorUpdateWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateWork_tag, pList, 40);
OFFSET_ASSERT(btlBossProsecutorUpdateWork_tag, pNode, 48);
