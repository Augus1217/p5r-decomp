#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

#ifdef __cplusplus
namespace btl { 
struct Cylinder
{
    gfw_Point3 m_Center;
    f32 m_Radius;
    f32 m_Height;
    f32 m_MinHeight;
    u8 m_unk1c[4];
    s64 Make(gfw::PointerList<gfw::SmartPointer<btl_Action> > const&a0, btl_Cylinder*a1, char a2, char a3);
};
}
#else
struct btl_Cylinder
{
    gfw_Point3 m_Center;
    f32 m_Radius;
    f32 m_Height;
    f32 m_MinHeight;
    u8 m_unk1c[4];
};
#endif
SIZE_ASSERT(btl_Cylinder, 32);
OFFSET_ASSERT(btl_Cylinder, m_Center, 0);
OFFSET_ASSERT(btl_Cylinder, m_Radius, 16);
OFFSET_ASSERT(btl_Cylinder, m_Height, 20);
OFFSET_ASSERT(btl_Cylinder, m_MinHeight, 24);
OFFSET_ASSERT(btl_Cylinder, m_unk1c, 28);

#ifdef __cplusplus
namespace btl { namespace boss { 
union TEACHER_8_u
{
    u8 b[32];
    s64 q[4];
};
} }
#else
union btl_boss_TEACHER_8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_boss_TEACHER_8_u, 32);
OFFSET_ASSERT(btl_boss_TEACHER_8_u, b, 0);
OFFSET_ASSERT(btl_boss_TEACHER_8_u, q, 0);

#ifdef __cplusplus
namespace btl { namespace boss { 
union TEACHER_28_u
{
    u8 b[24];
    s64 q[3];
};
} }
#else
union btl_boss_TEACHER_28_u
{
    u8 b[24];
    s64 q[3];
};
#endif
SIZE_ASSERT(btl_boss_TEACHER_28_u, 24);
OFFSET_ASSERT(btl_boss_TEACHER_28_u, b, 0);
OFFSET_ASSERT(btl_boss_TEACHER_28_u, q, 0);

#ifdef __cplusplus
namespace btl { namespace boss { 
union TEACHER_64_u
{
    u8 b[2];
    s16 h0;
};
} }
#else
union btl_boss_TEACHER_64_u
{
    u8 b[2];
    s16 h0;
};
#endif
SIZE_ASSERT(btl_boss_TEACHER_64_u, 2);
OFFSET_ASSERT(btl_boss_TEACHER_64_u, b, 0);
OFFSET_ASSERT(btl_boss_TEACHER_64_u, h0, 0);

#ifdef __cplusplus
namespace btl { namespace boss { 
struct TEACHER_fields
{
    btl_boss_TEACHER_8_u m_spSequenceAnimation;
    btl_boss_TEACHER_28_u m_Key;
    s64 m_pAiNode;
    btl_boss_TEACHER_48_t *m_pTarget;
    s64 m_pCamera;
    s32 unk58;
    s16 m_Count;
    u8 unk5e[2];
    s32 m_Sum;
    btl_boss_TEACHER_64_u m_Flags;
    u8 m_bActive;
    u8 unk67[17];
};
} }
#else
struct btl_boss_TEACHER_fields
{
    btl_boss_TEACHER_8_u m_spSequenceAnimation;
    btl_boss_TEACHER_28_u m_Key;
    s64 m_pAiNode;
    btl_boss_TEACHER_48_t *m_pTarget;
    s64 m_pCamera;
    s32 unk58;
    s16 m_Count;
    u8 unk5e[2];
    s32 m_Sum;
    btl_boss_TEACHER_64_u m_Flags;
    u8 m_bActive;
    u8 unk67[17];
};
#endif
SIZE_ASSERT(btl_boss_TEACHER_fields, 112);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_spSequenceAnimation, 0);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_Key, 32);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_pAiNode, 56);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_pTarget, 64);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_pCamera, 72);
OFFSET_ASSERT(btl_boss_TEACHER_fields, unk58, 80);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_Count, 84);
OFFSET_ASSERT(btl_boss_TEACHER_fields, unk5e, 86);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_Sum, 88);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_Flags, 92);
OFFSET_ASSERT(btl_boss_TEACHER_fields, m_bActive, 94);
OFFSET_ASSERT(btl_boss_TEACHER_fields, unk67, 95);

#ifdef __cplusplus
namespace btl { namespace boss { 
struct TEACHER
{
    btl_boss_TEACHER_fields fields;
    virtual ~TEACHER();
    virtual s64 Update(btlBossTeacherStateCtx_tag*a0);
    virtual void Initialize(btl_Package*pkg);
    virtual s64 SortOrder(void*a0, btlBossUnitList_tag*a1);
    virtual void PhaseBeginning();
    virtual void PhaseUpdate(btl_Package*a0);
    virtual void ApplyStage(btl_Package*pkg);
    void ActionStandby(btl_Package*a1, btl_Action*x1_0);
    virtual s64 ActionAIStart(btl_Package*a0);
    virtual void SetSkillLastAffect(btl_Package*pkg, btl_Action*pTarget, datSkillEfficacy_tag const*pEfficacy);
    virtual void ActionEndTurn(btl_Package*package);
    virtual s64 TryActionEndTurn(long a0, long a3);
    static s64 ActionDispatch(btl_Package*a0, btl_Action*a1);
    virtual void ActionPrepare(long a0, btlBossTeacherEventCtx_tag*a1);
    virtual bool ApplyStage();
    virtual bool ActionStandby();
    virtual char IsOccurrenceHoldUp(btl_Package*pkg, gfw::SmartPointer<btl_AI> spAI);
    virtual bool ActionReinforcement();
    virtual char SkillLookTarget(btl_Package*pkg, btl_Action*pAction, unsigned short skillID);
    virtual char IsLookingTargetOnCommandview(btl_Package*a0, gfw::SmartPointer<btl_Action> a3);
    virtual void UnitUpdateControl(btl_Package*pkg, gfw::SmartPointer<btl_Unit> a1, float deltaTime);
    virtual char IsSwitchToChantSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual char IsChangeSkillExtensionAnimation(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a4);
    virtual void ChangeSkillExtensionAnimation(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    virtual f32 GetSkillShotTiming(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual s64 HoldUpResult(btlBossTeacherSelectCtx_tag*a0);
    virtual s64 ResetPackage(btl_Package*a0);
    virtual bool GetBossFlag();
    static s64 CalculateCamera(btl_Package*a0, btl_CameraController*a1, float a2);
    virtual bool GetPhase();
    virtual char GetCameraCollision(btl_Cylinder*pCylinder, btl_Package*pkg, btl_Unit const*pUnit);
    virtual void AffectSkillEfficacy(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, datSkillEfficacy_tag const*a2, unsigned int a3);
    virtual s64 IsSequenceDone(btlBossTeacherFinishCtx_tag*a0);
    virtual char PlayInfoSupport_Command(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1);
    virtual s64 Start(btlBossTeacherCalcCtx_tag*a0);
    virtual s64 GetEnemyScale(btlBossTeacherPosCtx_tag*out, btlBossTeacherPosUnit_tag*unit);
    virtual s64 GetHelperPosition(btlBossTeacherRotCtx_tag*out, btlBossTeacherRotUnit_tag*unit);
    virtual void CreateCutscene(btlBossTeacherResetCtx_tag*ctx);
    virtual s64 ReadState(unsigned int*a0, long a1);
    virtual void SetState(long a0);
    virtual s64 GetEnemyId(btlBossTeacherReleaseCtx_tag*a0);
    char CheckExistTrophy(btl_Package*pkg);
    void ActionEndTurn(btl_Package*pkg, btl_Action*pAction);
};
} }
#else
struct btl_boss_TEACHER
{
    btl_boss_TEACHER_vtbl *__vftable;
    btl_boss_TEACHER_fields fields;
};
#endif
SIZE_ASSERT(btl_boss_TEACHER, 120);
OFFSET_ASSERT(btl_boss_TEACHER, fields, 8);

#ifdef __cplusplus
namespace btl { namespace boss { 
struct TEACHER_48_t
{
    u8 unk0[8];
    s64 m_Value;
};
} }
#else
struct btl_boss_TEACHER_48_t
{
    u8 unk0[8];
    s64 m_Value;
};
#endif
SIZE_ASSERT(btl_boss_TEACHER_48_t, 16);
OFFSET_ASSERT(btl_boss_TEACHER_48_t, unk0, 0);
OFFSET_ASSERT(btl_boss_TEACHER_48_t, m_Value, 8);

#ifdef __cplusplus
namespace btl { namespace boss { 
struct TEACHER_vtbl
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
    s64(*Execute)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning_14)(void);
    s64(*ActionStandby)(void);
    s64(*NopInit)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*NopFinish)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*NopResume)(void);
    s64(*ActionEndTurn)(void);
    s64(*SetParam)(btlActorFlags_tag *);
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
    s64(*UpdateAI)(void);
    s64(*GetFlagOff)(void);
    s64(*IsActive)(void);
    s64(*CalculateCamera)(void);
    s64(*IsEnd)(void);
    s64(*GetCameraCollision)(void);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationData)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*AffectSkillEfficacy)(void);
    s64(*Finish)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*GetCollisionType)(s64, s64, s64);
    s64(*Calc)(void);
    s64(*GetPosition)(void);
    s64(*GetRotation)(void);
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
    void(*ResetUnit)(btlBossProsecutorCutsceneSource_tag *);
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
    s64(*Release)(void);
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
#else
struct btl_boss_TEACHER_vtbl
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
    s64(*Execute)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning_14)(void);
    s64(*ActionStandby)(void);
    s64(*NopInit)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*NopFinish)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*NopResume)(void);
    s64(*ActionEndTurn)(void);
    s64(*SetParam)(btlActorFlags_tag *);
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
    s64(*UpdateAI)(void);
    s64(*GetFlagOff)(void);
    s64(*IsActive)(void);
    s64(*CalculateCamera)(void);
    s64(*IsEnd)(void);
    s64(*GetCameraCollision)(void);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationData)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*AffectSkillEfficacy)(void);
    s64(*Finish)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*GetCollisionType)(s64, s64, s64);
    s64(*Calc)(void);
    s64(*GetPosition)(void);
    s64(*GetRotation)(void);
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
    void(*ResetUnit)(btlBossProsecutorCutsceneSource_tag *);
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
    s64(*Release)(void);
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
#endif
SIZE_ASSERT(btl_boss_TEACHER_vtbl, 1064);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Execute, 96);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, SetParam, 192);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, UpdateAI, 448);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsActive, 464);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsEnd, 480);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Finish, 552);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Calc, 624);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetPosition, 632);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetRotation, 640);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ResetUnit, 840);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Release, 960);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_TEACHER_vtbl, Summon_132, 1056);

struct btlBossTeacherCalcCtx_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[128];
    s64 cylCenterX;
    s32 cylCenterZ;
    u8 unk9c[4];
    s32 cylHeight;
    s32 cylRadius;
};
SIZE_ASSERT(btlBossTeacherCalcCtx_tag, 168);
OFFSET_ASSERT(btlBossTeacherCalcCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherCalcCtx_tag, pUnit, 8);
OFFSET_ASSERT(btlBossTeacherCalcCtx_tag, unk10, 16);
OFFSET_ASSERT(btlBossTeacherCalcCtx_tag, cylCenterX, 144);
OFFSET_ASSERT(btlBossTeacherCalcCtx_tag, cylCenterZ, 152);
OFFSET_ASSERT(btlBossTeacherCalcCtx_tag, unk9c, 156);
OFFSET_ASSERT(btlBossTeacherCalcCtx_tag, cylHeight, 160);
OFFSET_ASSERT(btlBossTeacherCalcCtx_tag, cylRadius, 164);

struct btlBossTeacherEventCtx_tag
{
    u8 unk0[40];
    btlBossTeacherEventNode_tag *pNode;
    btlBossTeacherEventSlot_tag *pWork;
};
SIZE_ASSERT(btlBossTeacherEventCtx_tag, 56);
OFFSET_ASSERT(btlBossTeacherEventCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherEventCtx_tag, pNode, 40);
OFFSET_ASSERT(btlBossTeacherEventCtx_tag, pWork, 48);

struct btlBossTeacherEventNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossTeacherEventNode_tag, 16);
OFFSET_ASSERT(btlBossTeacherEventNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherEventNode_tag, pNext, 8);

struct btlBossTeacherEventSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTeacherEventSlot_tag, 16);
OFFSET_ASSERT(btlBossTeacherEventSlot_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherEventSlot_tag, unk8, 8);

struct btlBossTeacherExtensionWork_tag
{
    u8 unk0[272];
    s64 pSetup;
    u8 unk118[24];
    s64 pSetupCur;
    u8 unk138[332];
    s16 resrcId;
    u8 unk286[2];
};
SIZE_ASSERT(btlBossTeacherExtensionWork_tag, 648);
OFFSET_ASSERT(btlBossTeacherExtensionWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherExtensionWork_tag, pSetup, 272);
OFFSET_ASSERT(btlBossTeacherExtensionWork_tag, unk118, 280);
OFFSET_ASSERT(btlBossTeacherExtensionWork_tag, pSetupCur, 304);
OFFSET_ASSERT(btlBossTeacherExtensionWork_tag, unk138, 312);
OFFSET_ASSERT(btlBossTeacherExtensionWork_tag, resrcId, 644);
OFFSET_ASSERT(btlBossTeacherExtensionWork_tag, unk286, 646);

struct btlBossTeacherFinishCtx_tag
{
    u8 unk0[304];
    btlBossTeacherFinishUnit_tag *pFinish;
};
SIZE_ASSERT(btlBossTeacherFinishCtx_tag, 312);
OFFSET_ASSERT(btlBossTeacherFinishCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherFinishCtx_tag, pFinish, 304);

struct btlBossTeacherFinishUnitData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTeacherFinishUnitData_tag, 16);
OFFSET_ASSERT(btlBossTeacherFinishUnitData_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherFinishUnitData_tag, unk8, 8);

struct btlBossTeacherFinishUnit_tag
{
    u8 unk0[32];
    btlBossTeacherFinishUnitData_tag *pData;
};
SIZE_ASSERT(btlBossTeacherFinishUnit_tag, 40);
OFFSET_ASSERT(btlBossTeacherFinishUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherFinishUnit_tag, pData, 32);

struct btlBossTeacherFlagCtx_tag
{
    u8 unk0[304];
    s64 pSetup;
};
SIZE_ASSERT(btlBossTeacherFlagCtx_tag, 312);
OFFSET_ASSERT(btlBossTeacherFlagCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherFlagCtx_tag, pSetup, 304);

struct btlBossTeacherPosCtx_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 sizeX;
    f32 sizeY;
};
SIZE_ASSERT(btlBossTeacherPosCtx_tag, 40);
OFFSET_ASSERT(btlBossTeacherPosCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherPosCtx_tag, posX, 16);
OFFSET_ASSERT(btlBossTeacherPosCtx_tag, posY, 20);
OFFSET_ASSERT(btlBossTeacherPosCtx_tag, posZ, 24);
OFFSET_ASSERT(btlBossTeacherPosCtx_tag, unk1c, 28);
OFFSET_ASSERT(btlBossTeacherPosCtx_tag, sizeX, 32);
OFFSET_ASSERT(btlBossTeacherPosCtx_tag, sizeY, 36);

struct btlBossTeacherPosNode_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossTeacherPosNode_tag, 16);
OFFSET_ASSERT(btlBossTeacherPosNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherPosNode_tag, pLink, 8);

struct btlBossTeacherPosUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossTeacherPosNode_tag *pPosNode;
    s64 pRotWork;
    u8 unk38[120];
    s32 state;
    u8 pad_b4[4];
};
SIZE_ASSERT(btlBossTeacherPosUnit_tag, 184);
OFFSET_ASSERT(btlBossTeacherPosUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherPosUnit_tag, pUnit, 8);
OFFSET_ASSERT(btlBossTeacherPosUnit_tag, unk10, 16);
OFFSET_ASSERT(btlBossTeacherPosUnit_tag, pPosNode, 40);
OFFSET_ASSERT(btlBossTeacherPosUnit_tag, pRotWork, 48);
OFFSET_ASSERT(btlBossTeacherPosUnit_tag, unk38, 56);
OFFSET_ASSERT(btlBossTeacherPosUnit_tag, state, 176);

struct btlBossTeacherReleaseCtx_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlBossTeacherReleaseCtx_tag, 640);
OFFSET_ASSERT(btlBossTeacherReleaseCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherReleaseCtx_tag, state, 636);

struct btlBossTeacherResetCtx_tag
{
    u8 unk0[304];
    btlBossTeacherResetUnit_tag *pResetUnit;
};
SIZE_ASSERT(btlBossTeacherResetCtx_tag, 312);
OFFSET_ASSERT(btlBossTeacherResetCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherResetCtx_tag, pResetUnit, 304);

struct btlBossTeacherResetUnitData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTeacherResetUnitData_tag, 16);
OFFSET_ASSERT(btlBossTeacherResetUnitData_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherResetUnitData_tag, unk8, 8);

struct btlBossTeacherResetUnit_tag
{
    u8 unk0[32];
    btlBossTeacherResetUnitData_tag *pData;
};
SIZE_ASSERT(btlBossTeacherResetUnit_tag, 40);
OFFSET_ASSERT(btlBossTeacherResetUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherResetUnit_tag, pData, 32);

struct btlBossTeacherRotCtx_tag
{
    u8 unk0[8];
    s32 rotZ;
};
SIZE_ASSERT(btlBossTeacherRotCtx_tag, 12);
OFFSET_ASSERT(btlBossTeacherRotCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherRotCtx_tag, rotZ, 8);

struct btlBossTeacherRotNode_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossTeacherRotNode_tag, 16);
OFFSET_ASSERT(btlBossTeacherRotNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherRotNode_tag, pLink, 8);

struct btlBossTeacherRotUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossTeacherRotNode_tag *pRotNode;
    s64 pActor;
};
SIZE_ASSERT(btlBossTeacherRotUnit_tag, 56);
OFFSET_ASSERT(btlBossTeacherRotUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherRotUnit_tag, pUnit, 8);
OFFSET_ASSERT(btlBossTeacherRotUnit_tag, unk10, 16);
OFFSET_ASSERT(btlBossTeacherRotUnit_tag, pRotNode, 40);
OFFSET_ASSERT(btlBossTeacherRotUnit_tag, pActor, 48);

struct btlBossTeacherSelectCtx_tag
{
    u8 unk0[272];
    s64 pSetupUnit;
    u8 unk118[24];
    s64 pSetupUnitSub;
    u8 unk138[1936];
    s64 pScript;
};
SIZE_ASSERT(btlBossTeacherSelectCtx_tag, 2256);
OFFSET_ASSERT(btlBossTeacherSelectCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSelectCtx_tag, pSetupUnit, 272);
OFFSET_ASSERT(btlBossTeacherSelectCtx_tag, unk118, 280);
OFFSET_ASSERT(btlBossTeacherSelectCtx_tag, pSetupUnitSub, 304);
OFFSET_ASSERT(btlBossTeacherSelectCtx_tag, unk138, 312);
OFFSET_ASSERT(btlBossTeacherSelectCtx_tag, pScript, 2248);

struct btlBossTeacherSetupCtx_tag
{
    u8 unk0[288];
    s32 isEnabled;
    u8 unk124[28];
    s32 isReady;
    u8 unk144[4];
};
SIZE_ASSERT(btlBossTeacherSetupCtx_tag, 328);
OFFSET_ASSERT(btlBossTeacherSetupCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSetupCtx_tag, isEnabled, 288);
OFFSET_ASSERT(btlBossTeacherSetupCtx_tag, unk124, 292);
OFFSET_ASSERT(btlBossTeacherSetupCtx_tag, isReady, 320);
OFFSET_ASSERT(btlBossTeacherSetupCtx_tag, unk144, 324);

struct btlBossTeacherSkillCtx_tag
{
    u8 unk0[16];
    s64 pAiNode;
    s64 pSetupAction;
};
SIZE_ASSERT(btlBossTeacherSkillCtx_tag, 32);
OFFSET_ASSERT(btlBossTeacherSkillCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSkillCtx_tag, pAiNode, 16);
OFFSET_ASSERT(btlBossTeacherSkillCtx_tag, pSetupAction, 24);

struct btlBossTeacherSkillEntryTable_tag
{
    u8 unk0[680];
    s16 entryNum;
    u8 unk2aa[6];
};
SIZE_ASSERT(btlBossTeacherSkillEntryTable_tag, 688);
OFFSET_ASSERT(btlBossTeacherSkillEntryTable_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSkillEntryTable_tag, entryNum, 680);
OFFSET_ASSERT(btlBossTeacherSkillEntryTable_tag, unk2aa, 682);

struct btlBossTeacherSkillSetup_tag
{
    u8 unk0[272];
    s64 pSetupUnit;
};
SIZE_ASSERT(btlBossTeacherSkillSetup_tag, 280);
OFFSET_ASSERT(btlBossTeacherSkillSetup_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSkillSetup_tag, pSetupUnit, 272);

struct btlBossTeacherStateCtx_tag
{
    u8 unk0[644];
    s16 resId;
    u8 unk286[2];
};
SIZE_ASSERT(btlBossTeacherStateCtx_tag, 648);
OFFSET_ASSERT(btlBossTeacherStateCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherStateCtx_tag, resId, 644);
OFFSET_ASSERT(btlBossTeacherStateCtx_tag, unk286, 646);

struct btlBossTeacherUpdateCtx_tag
{
    u8 unk0[24];
    s64 pSetupAction;
};
SIZE_ASSERT(btlBossTeacherUpdateCtx_tag, 32);
OFFSET_ASSERT(btlBossTeacherUpdateCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTeacherUpdateCtx_tag, pSetupAction, 24);

#ifdef __cplusplus
extern "C" {
#endif
void btlResidentDataLoadEnemy0497Actors(void *a1, void *a1_);
#ifdef __cplusplus
}
#endif
