#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"
#include "app/battle/gfw/src/core/gfwNode.h"

namespace btl { 
struct FormationData
{
    s16 m_Genus;
    u8 m_unk2[2];
    s32 m_ID;
    u8 m_unk8[8];
    gfw_Point3 m_Position;
    gfw_Quat m_Rotate;
    f32 m_Scale;
    f32 m_Radius;
    f32 m_Top;
    u8 m_unk3c[4];
};
}
SIZE_ASSERT(btl_FormationData, 64);
OFFSET_ASSERT(btl_FormationData, m_Genus, 0);
OFFSET_ASSERT(btl_FormationData, m_unk2, 2);
OFFSET_ASSERT(btl_FormationData, m_ID, 4);
OFFSET_ASSERT(btl_FormationData, m_unk8, 8);
OFFSET_ASSERT(btl_FormationData, m_Position, 16);
OFFSET_ASSERT(btl_FormationData, m_Rotate, 32);
OFFSET_ASSERT(btl_FormationData, m_Scale, 48);
OFFSET_ASSERT(btl_FormationData, m_Radius, 52);
OFFSET_ASSERT(btl_FormationData, m_Top, 56);
OFFSET_ASSERT(btl_FormationData, m_unk3c, 60);

namespace btl { namespace boss { 
struct PRESIDENT_fields
{
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s32 m_unk30;
    u8 m_unk34[4];
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    u8 m_unk58[8];
    s64 m_pTimer;
    u8 m_IsSetup;
    u8 m_unk69[3];
    s32 m_State;
    u8 m_IsReady;
    u8 m_unk71[3];
    u8 pad_6c[4];
    s64 m_unk74;
    u8 m_unk7c[4];
    u8 pad_7c[4];
};
} }
SIZE_ASSERT(btl_boss_PRESIDENT_fields, 128);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk8, 0);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk10, 8);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk18, 16);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk20, 24);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk28, 32);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk30, 40);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk34, 44);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk38, 48);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk40, 56);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk48, 64);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk50, 72);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk58, 80);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_pTimer, 88);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_IsSetup, 96);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk69, 97);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_State, 100);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_IsReady, 104);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk71, 105);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk74, 112);
OFFSET_ASSERT(btl_boss_PRESIDENT_fields, m_unk7c, 120);

namespace btl { namespace boss { 
struct PRESIDENT
{
    btl_boss_PRESIDENT_fields fields;
    virtual ~PRESIDENT();
    virtual void Update(btl_Package*pkg, float deltaTime);
    virtual void Initialize(btl_Package*pkg);
    virtual s64 SortOrder(long a0, long a1);
    virtual void PhaseBeginning(btl_Package*pkg);
    virtual void ResetPhase(btlBossPresidentInitCtx_tag*a0);
    virtual void PhaseUpdate(btl_Package*a0);
    virtual void ActionStandby(btl_Package*a0, btl_Action*a1);
    virtual void ActionAIStart();
    virtual void IsReady();
    virtual void Update(long a0, btlBossPresidentTurnFrame_tag*a1);
    virtual void ActionEndTurn(btlBossPresidentMergeCtx_tag*a0, btlBossPresidentUnitState_tag*a1);
    virtual s64 TryActionEndTurn(btl_Package*a0, btlBossPresidentUnitState_tag*a1);
    virtual void ActionPrepare(long a0, btlBossPresidentSetupState_tag*a1);
    virtual void SortOrder(btl_Package*a0);
    virtual char CreateSkillBEDEffectAndSEFilename(char*pBEDFname, char*pAcbFname, btl_Package*pkg, gfw::SmartPointer<btl_Action> a3, unsigned short skillID);
    virtual char IsSwitchToChantSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual char IsChangeSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1, unsigned short skillID);
    virtual void ChangeSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> spAction, unsigned short skillID);
    virtual void GetBossFlag();
    virtual s64 CalculateCamera(btl_Package*a0, btl_CameraController*a1, float a2);
    virtual char GetFormationData(btl_FormationData&out, btl_Package*pkg, short genus, unsigned short id);
    virtual void Update(long a0, long a1, btlBossPresidentHitArgA_tag*a2, btlBossPresidentHitArgB_tag*a3, int a4);
    virtual s64 PlayInfoSupportCommand(btl_Package*a0, btlBossPresidentStartParam_tag*a1);
    virtual s32 Summon(btl_Package*a0, btl_AI*a1);
    virtual s64 GetEnemyScale(btlBossPresidentCameraCtx_tag*out, btlBossPresidentCameraTarget_tag*target);
    virtual void GetFlag();
    virtual void CreateCutscene(btlBossPresidentEndCtx_tag*a0);
    virtual void SetState(btlBossPresidentNotifyCtx_tag*a0);
    virtual s64 GetEnemyId(btlBossPresidentQueryCtx_tag*a0);
};
} }
SIZE_ASSERT(btl_boss_PRESIDENT, 136);
OFFSET_ASSERT(btl_boss_PRESIDENT, fields, 8);

namespace btl { namespace boss { 
struct PRESIDENT_vtbl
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
    s64(*ResetPhase)(void);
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
    s64(*SetupUnit)(btlActorFlags_tag *);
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
    s64(*GetBossType)(void);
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
    s64(*UpdateCamera)(void);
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
    void(*OnPhaseBegin)(btlBossProsecutorCutsceneSource_tag *);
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
    s64(*OnQuery)(void);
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
SIZE_ASSERT(btl_boss_PRESIDENT_vtbl, 1064);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ResetPhase, 88);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Execute, 96);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, SetupUnit, 192);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetBossType, 464);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, UpdateCamera, 632);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetFlag, 720);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, OnPhaseBegin, 840);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, OnQuery, 960);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_PRESIDENT_vtbl, Summon_132, 1056);

struct btlBossPresidentCameraCtrl_tag
{
    u8 unk0[48];
    s32 mode;
    u8 unk34[92];
    s64 pList;
    s64 pCamera;
    u8 unka0[16];
    s64 pNodeLink;
    s64 pNodeOwner;
    u8 unkc0[80];
    s64 pHead;
    u8 unk118[8];
    s32 active;
    u8 unk124[4];
};
SIZE_ASSERT(btlBossPresidentCameraCtrl_tag, 296);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, mode, 48);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, unk34, 52);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, pList, 144);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, pCamera, 152);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, unka0, 160);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, pNodeLink, 176);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, pNodeOwner, 184);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, unkc0, 192);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, pHead, 272);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, unk118, 280);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, active, 288);
OFFSET_ASSERT(btlBossPresidentCameraCtrl_tag, unk124, 292);

struct btlBossPresidentCameraCtx_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 scaleX;
    f32 scaleY;
};
SIZE_ASSERT(btlBossPresidentCameraCtx_tag, 40);
OFFSET_ASSERT(btlBossPresidentCameraCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraCtx_tag, posX, 16);
OFFSET_ASSERT(btlBossPresidentCameraCtx_tag, posY, 20);
OFFSET_ASSERT(btlBossPresidentCameraCtx_tag, posZ, 24);
OFFSET_ASSERT(btlBossPresidentCameraCtx_tag, unk1c, 28);
OFFSET_ASSERT(btlBossPresidentCameraCtx_tag, scaleX, 32);
OFFSET_ASSERT(btlBossPresidentCameraCtx_tag, scaleY, 36);

struct btlBossPresidentCameraLink_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPresidentCameraLink_t, 16);
OFFSET_ASSERT(btlBossPresidentCameraLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraLink_t, pNext, 8);

struct btlBossPresidentCameraPackage_tag
{
    u8 unk0[56];
    s64 pTargetLink;
    s64 pMatrix;
    u8 unk48[144];
    s64 pPtrLink;
    s64 pDeferredLink;
    u8 unke8[72];
    s64 pCameraState;
    u8 unk138[504];
    s64 pListState;
    s64 pCamera;
};
SIZE_ASSERT(btlBossPresidentCameraPackage_tag, 832);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, pTargetLink, 56);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, pMatrix, 64);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, unk48, 72);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, pPtrLink, 216);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, pDeferredLink, 224);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, unke8, 232);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, pCameraState, 304);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, unk138, 312);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, pListState, 816);
OFFSET_ASSERT(btlBossPresidentCameraPackage_tag, pCamera, 824);

struct btlBossPresidentCameraTarget_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossPresidentCameraLink_t *pLink;
    s64 pWork;
    u8 unk38[120];
    s32 order;
    u8 pad_b4[4];
};
SIZE_ASSERT(btlBossPresidentCameraTarget_tag, 184);
OFFSET_ASSERT(btlBossPresidentCameraTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraTarget_tag, pUnit, 8);
OFFSET_ASSERT(btlBossPresidentCameraTarget_tag, unk10, 16);
OFFSET_ASSERT(btlBossPresidentCameraTarget_tag, pLink, 40);
OFFSET_ASSERT(btlBossPresidentCameraTarget_tag, pWork, 48);
OFFSET_ASSERT(btlBossPresidentCameraTarget_tag, unk38, 56);
OFFSET_ASSERT(btlBossPresidentCameraTarget_tag, order, 176);

struct btlBossPresidentDtorState_tag
{
    u8 unk0[8];
    s64 pNext;
    s64 pMerge;
    s64 pTurn;
    s64 pDestroyable;
    u8 unk28[16];
    s64 pVtbl;
    s64 pMergeTail;
    s64 pTurnTail;
    s64 pDestroyTarget;
    u8 unk58[8];
    s64 pending;
};
SIZE_ASSERT(btlBossPresidentDtorState_tag, 104);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pNext, 8);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pMerge, 16);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pTurn, 24);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pDestroyable, 32);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, unk28, 40);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pVtbl, 56);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pMergeTail, 64);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pTurnTail, 72);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pDestroyTarget, 80);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, unk58, 88);
OFFSET_ASSERT(btlBossPresidentDtorState_tag, pending, 96);

struct btlBossPresidentEndCtx_tag
{
    u8 unk0[304];
    btlBossPresidentEndWork_t *pWork;
};
SIZE_ASSERT(btlBossPresidentEndCtx_tag, 312);
OFFSET_ASSERT(btlBossPresidentEndCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentEndCtx_tag, pWork, 304);

struct btlBossPresidentEndWorkLink_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPresidentEndWorkLink_t, 16);
OFFSET_ASSERT(btlBossPresidentEndWorkLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentEndWorkLink_t, unk8, 8);

struct btlBossPresidentEndWork_t
{
    u8 unk0[32];
    btlBossPresidentEndWorkLink_t *pLink;
};
SIZE_ASSERT(btlBossPresidentEndWork_t, 40);
OFFSET_ASSERT(btlBossPresidentEndWork_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentEndWork_t, pLink, 32);

struct btlBossPresidentHitArgA_tag
{
    u8 unk0[24];
    btlBossPresidentHitTarget_t *pTarget;
};
SIZE_ASSERT(btlBossPresidentHitArgA_tag, 32);
OFFSET_ASSERT(btlBossPresidentHitArgA_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitArgA_tag, pTarget, 24);

struct btlBossPresidentHitArgB_tag
{
    u8 unk0[680];
    s16 index;
    u8 unk2aa[12];
    u8 state;
    u8 pad_2b7[1];
};
SIZE_ASSERT(btlBossPresidentHitArgB_tag, 696);
OFFSET_ASSERT(btlBossPresidentHitArgB_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitArgB_tag, index, 680);
OFFSET_ASSERT(btlBossPresidentHitArgB_tag, unk2aa, 682);
OFFSET_ASSERT(btlBossPresidentHitArgB_tag, state, 694);

struct btlBossPresidentHitTargetLink_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPresidentHitTargetLink_t, 16);
OFFSET_ASSERT(btlBossPresidentHitTargetLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitTargetLink_t, unk8, 8);

struct btlBossPresidentHitTargetList_tag
{
    btlBossPresidentHitTargetNode_tag *unk0;
};
SIZE_ASSERT(btlBossPresidentHitTargetList_tag, 8);
OFFSET_ASSERT(btlBossPresidentHitTargetList_tag, unk0, 0);

struct btlBossPresidentHitTargetNode_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(btlBossPresidentHitTargetNode_tag, 24);
OFFSET_ASSERT(btlBossPresidentHitTargetNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitTargetNode_tag, unk10, 16);

struct btlBossPresidentHitTargetParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPresidentHitTargetParam_tag, 16);
OFFSET_ASSERT(btlBossPresidentHitTargetParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitTargetParam_tag, unk8, 8);

struct btlBossPresidentHitTarget_t
{
    u8 unk0[40];
    btlBossPresidentHitTargetLink_t *pLink;
    u8 unk30[64];
    btlBossPresidentHitTargetParam_tag *unk70;
    btlBossPresidentHitTargetList_tag *unk78;
};
SIZE_ASSERT(btlBossPresidentHitTarget_t, 128);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, pLink, 40);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, unk30, 48);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, unk70, 112);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, unk78, 120);

struct btlBossPresidentInitCtx_tag
{
    u8 unk0[304];
    s64 pWork;
    u8 unk138[328];
    s32 state;
    u8 pad_284[4];
};
SIZE_ASSERT(btlBossPresidentInitCtx_tag, 648);
OFFSET_ASSERT(btlBossPresidentInitCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentInitCtx_tag, pWork, 304);
OFFSET_ASSERT(btlBossPresidentInitCtx_tag, unk138, 312);
OFFSET_ASSERT(btlBossPresidentInitCtx_tag, state, 640);

struct btlBossPresidentMergeCtx_tag
{
    u8 unk0[272];
    s64 pWork;
    u8 unk118[568];
    s64 pPair;
    s64 pInfo;
    u8 unk360[4096];
    s64 unk1360;
};
SIZE_ASSERT(btlBossPresidentMergeCtx_tag, 4968);
OFFSET_ASSERT(btlBossPresidentMergeCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentMergeCtx_tag, pWork, 272);
OFFSET_ASSERT(btlBossPresidentMergeCtx_tag, unk118, 280);
OFFSET_ASSERT(btlBossPresidentMergeCtx_tag, pPair, 848);
OFFSET_ASSERT(btlBossPresidentMergeCtx_tag, pInfo, 856);
OFFSET_ASSERT(btlBossPresidentMergeCtx_tag, unk360, 864);
OFFSET_ASSERT(btlBossPresidentMergeCtx_tag, unk1360, 4960);

struct btlBossPresidentNotifyCtx_tag
{
    u8 unk0[304];
    btlBossPresidentNotifyEntry_tag *pEntry;
};
SIZE_ASSERT(btlBossPresidentNotifyCtx_tag, 312);
OFFSET_ASSERT(btlBossPresidentNotifyCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentNotifyCtx_tag, pEntry, 304);

struct btlBossPresidentNotifyEntryData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPresidentNotifyEntryData_tag, 16);
OFFSET_ASSERT(btlBossPresidentNotifyEntryData_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentNotifyEntryData_tag, unk8, 8);

struct btlBossPresidentNotifyEntry_tag
{
    u8 unk0[32];
    btlBossPresidentNotifyEntryData_tag *unk20;
};
SIZE_ASSERT(btlBossPresidentNotifyEntry_tag, 40);
OFFSET_ASSERT(btlBossPresidentNotifyEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentNotifyEntry_tag, unk20, 32);

struct btlBossPresidentPackage_tag
{
    u8 unk0[64];
    s64 pHead;
    s64 pSlot;
    s64 pTask;
    s32 flags;
    u8 unk5c[4];
};
SIZE_ASSERT(btlBossPresidentPackage_tag, 96);
OFFSET_ASSERT(btlBossPresidentPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentPackage_tag, pHead, 64);
OFFSET_ASSERT(btlBossPresidentPackage_tag, pSlot, 72);
OFFSET_ASSERT(btlBossPresidentPackage_tag, pTask, 80);
OFFSET_ASSERT(btlBossPresidentPackage_tag, flags, 88);
OFFSET_ASSERT(btlBossPresidentPackage_tag, unk5c, 92);

struct btlBossPresidentQueryCtx_tag
{
    u8 unk0[636];
    s32 queryId;
};
SIZE_ASSERT(btlBossPresidentQueryCtx_tag, 640);
OFFSET_ASSERT(btlBossPresidentQueryCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentQueryCtx_tag, queryId, 636);

struct btlBossPresidentSelf_tag
{
    u8 unk0[108];
    s32 timer;
    u8 enabled;
    u8 unk71[3];
    s32 frame;
};
SIZE_ASSERT(btlBossPresidentSelf_tag, 120);
OFFSET_ASSERT(btlBossPresidentSelf_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSelf_tag, timer, 108);
OFFSET_ASSERT(btlBossPresidentSelf_tag, enabled, 112);
OFFSET_ASSERT(btlBossPresidentSelf_tag, unk71, 113);
OFFSET_ASSERT(btlBossPresidentSelf_tag, frame, 116);

struct btlBossPresidentSetupBody_t
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[248];
    s32 flags;
    u8 pad_10c[4];
};
SIZE_ASSERT(btlBossPresidentSetupBody_t, 272);
OFFSET_ASSERT(btlBossPresidentSetupBody_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSetupBody_t, unk8, 8);
OFFSET_ASSERT(btlBossPresidentSetupBody_t, unk10, 16);
OFFSET_ASSERT(btlBossPresidentSetupBody_t, flags, 264);

struct btlBossPresidentSetupHeadLink_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPresidentSetupHeadLink_t, 16);
OFFSET_ASSERT(btlBossPresidentSetupHeadLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSetupHeadLink_t, pNext, 8);

struct btlBossPresidentSetupState_tag
{
    u8 unk0[40];
    btlBossPresidentSetupHeadLink_t *pHead;
    btlBossPresidentSetupBody_t *pBody;
};
SIZE_ASSERT(btlBossPresidentSetupState_tag, 56);
OFFSET_ASSERT(btlBossPresidentSetupState_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSetupState_tag, pHead, 40);
OFFSET_ASSERT(btlBossPresidentSetupState_tag, pBody, 48);

struct btlBossPresidentSkillExtension_tag
{
    u8 unk0[24];
    s64 pNode;
};
SIZE_ASSERT(btlBossPresidentSkillExtension_tag, 32);
OFFSET_ASSERT(btlBossPresidentSkillExtension_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSkillExtension_tag, pNode, 24);

struct btlBossPresidentStartParam_tag
{
    u8 unk0[24];
    s64 pWork;
};
SIZE_ASSERT(btlBossPresidentStartParam_tag, 32);
OFFSET_ASSERT(btlBossPresidentStartParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentStartParam_tag, pWork, 24);

struct btlBossPresidentSummonState_tag
{
    u8 unk0[92];
    s32 count;
    u8 unk60[12];
    s32 active;
};
SIZE_ASSERT(btlBossPresidentSummonState_tag, 112);
OFFSET_ASSERT(btlBossPresidentSummonState_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSummonState_tag, count, 92);
OFFSET_ASSERT(btlBossPresidentSummonState_tag, unk60, 96);
OFFSET_ASSERT(btlBossPresidentSummonState_tag, active, 108);

struct btlBossPresidentTurnBody_t
{
    s64 pUnit;
    virtual ~btlBossPresidentTurnBody_t();
};
SIZE_ASSERT(btlBossPresidentTurnBody_t, 16);
OFFSET_ASSERT(btlBossPresidentTurnBody_t, pUnit, 8);

struct btlBossPresidentTurnBody_t_vtbl
{
    void *vf0;
    void(*vf1)(btlBossPresidentTurnBody_t *, long double);
};
SIZE_ASSERT(btlBossPresidentTurnBody_t_vtbl, 16);
OFFSET_ASSERT(btlBossPresidentTurnBody_t_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossPresidentTurnBody_t_vtbl, vf1, 8);

struct btlBossPresidentTurnCtx_tag
{
    u8 unk0[304];
    s64 pWork;
    u8 unk138[1936];
    s64 pScript;
};
SIZE_ASSERT(btlBossPresidentTurnCtx_tag, 2256);
OFFSET_ASSERT(btlBossPresidentTurnCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnCtx_tag, pWork, 304);
OFFSET_ASSERT(btlBossPresidentTurnCtx_tag, unk138, 312);
OFFSET_ASSERT(btlBossPresidentTurnCtx_tag, pScript, 2248);

struct btlBossPresidentTurnFlagData_tag
{
    u8 unk0[64];
    s64 unk40;
};
SIZE_ASSERT(btlBossPresidentTurnFlagData_tag, 72);
OFFSET_ASSERT(btlBossPresidentTurnFlagData_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnFlagData_tag, unk40, 64);

struct btlBossPresidentTurnFlag_t
{
    btlBossPresidentTurnFlagData_tag *pData;
};
SIZE_ASSERT(btlBossPresidentTurnFlag_t, 8);
OFFSET_ASSERT(btlBossPresidentTurnFlag_t, pData, 0);

struct btlBossPresidentTurnFrame_tag
{
    u8 unk0[40];
    s64 pNode;
    btlBossPresidentTurnBody_t *pBody;
    u8 unk38[24];
    btlBossPresidentTurnLink_t *pLink;
    btlBossPresidentTurnState_t *pState;
    u8 unk60[48];
    btlBossPresidentTurnTarget_t *pTarget;
    btlBossPresidentTurnFlag_t *pFlag;
};
SIZE_ASSERT(btlBossPresidentTurnFrame_tag, 160);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, pNode, 40);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, pBody, 48);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, unk38, 56);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, pLink, 80);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, pState, 88);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, unk60, 96);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, pTarget, 144);
OFFSET_ASSERT(btlBossPresidentTurnFrame_tag, pFlag, 152);

struct btlBossPresidentTurnLink_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPresidentTurnLink_t, 16);
OFFSET_ASSERT(btlBossPresidentTurnLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnLink_t, pNext, 8);

struct btlBossPresidentTurnState_t
{
    u8 unk0[48];
    s32 state;
};
SIZE_ASSERT(btlBossPresidentTurnState_t, 52);
OFFSET_ASSERT(btlBossPresidentTurnState_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnState_t, state, 48);

struct btlBossPresidentTurnTarget_t
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlBossPresidentTurnTarget_t, 16);
OFFSET_ASSERT(btlBossPresidentTurnTarget_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnTarget_t, pNode, 8);

struct btlBossPresidentUnitBody_t
{
    s64 pUnit;
    virtual ~btlBossPresidentUnitBody_t();
};
SIZE_ASSERT(btlBossPresidentUnitBody_t, 16);
OFFSET_ASSERT(btlBossPresidentUnitBody_t, pUnit, 8);

struct btlBossPresidentUnitBody_t_vtbl
{
    void *vf0;
    s64(*vf1)(btlBossPresidentUnitBody_t *, long double);
};
SIZE_ASSERT(btlBossPresidentUnitBody_t_vtbl, 16);
OFFSET_ASSERT(btlBossPresidentUnitBody_t_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossPresidentUnitBody_t_vtbl, vf1, 8);

struct btlBossPresidentUnitFlag_t
{
    u8 unk0[152];
    s16 state;
};
SIZE_ASSERT(btlBossPresidentUnitFlag_t, 154);
OFFSET_ASSERT(btlBossPresidentUnitFlag_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUnitFlag_t, state, 152);

struct btlBossPresidentUnitLink_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPresidentUnitLink_t, 16);
OFFSET_ASSERT(btlBossPresidentUnitLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUnitLink_t, pNext, 8);

struct btlBossPresidentUnitState_tag
{
    u8 unk0[8];
    s64 saved;
    s32 mode;
    u8 unk14[20];
    btlBossPresidentUnitLink_t *pLink;
    btlBossPresidentUnitBody_t *pBody;
    u8 unk38[24];
    btlBossPresidentUnitTarget_t *pTarget;
    btlBossPresidentUnitFlag_t *pFlag;
};
SIZE_ASSERT(btlBossPresidentUnitState_tag, 96);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, saved, 8);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, mode, 16);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, unk14, 20);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, pLink, 40);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, pBody, 48);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, unk38, 56);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, pTarget, 80);
OFFSET_ASSERT(btlBossPresidentUnitState_tag, pFlag, 88);

struct btlBossPresidentUnitTarget_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossPresidentUnitTarget_t, 16);
OFFSET_ASSERT(btlBossPresidentUnitTarget_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUnitTarget_t, pNext, 8);

struct btlBossPresidentUpdateCtx_tag
{
    u8 unk0[304];
    btlBossPresidentUpdateEntry_tag *pEntry;
};
SIZE_ASSERT(btlBossPresidentUpdateCtx_tag, 312);
OFFSET_ASSERT(btlBossPresidentUpdateCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUpdateCtx_tag, pEntry, 304);

struct btlBossPresidentUpdateEntryData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPresidentUpdateEntryData_tag, 16);
OFFSET_ASSERT(btlBossPresidentUpdateEntryData_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUpdateEntryData_tag, unk8, 8);

struct btlBossPresidentUpdateEntry_tag
{
    u8 unk0[32];
    btlBossPresidentUpdateEntryData_tag *unk20;
};
SIZE_ASSERT(btlBossPresidentUpdateEntry_tag, 40);
OFFSET_ASSERT(btlBossPresidentUpdateEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUpdateEntry_tag, unk20, 32);

extern "C" {
void btlBossPresidentRunBattleScript(s64 a1, btl_Package *pPackage);
void btlBossPresidentPlayCutscene(btlBossPresidentSelf_tag *a1, btl_Package *pPackage, u64 *pParam);
}
