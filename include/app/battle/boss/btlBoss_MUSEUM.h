#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace boss { 
union MUSEUM_58_u
{
    u8 b[14];
    s16 h[7];
};
} }
SIZE_ASSERT(btl_boss_MUSEUM_58_u, 14);
OFFSET_ASSERT(btl_boss_MUSEUM_58_u, b, 0);
OFFSET_ASSERT(btl_boss_MUSEUM_58_u, h, 0);

namespace btl { namespace boss { 
struct MUSEUM_fields
{
    s64 m_pHolder;
    s64 m_pListNode;
    s64 m_pListHead;
    s64 m_pMuseum;
    u8 unk28[4];
    s32 m_StartRound;
    u8 m_1stInfoSupport;
    u8 unk31[7];
    s64 m_spRefHolder;
    s64 m_pSmartNode;
    btl_boss_MUSEUM_48_t *m_pEntry;
    s64 m_pCamera;
    btl_boss_MUSEUM_58_u m_Flags;
    u8 m_IsActive;
    u8 unk67[1];
    s64 m_pLinkPrev;
    s64 m_pLinkNext;
    s64 m_pEffectLink;
    s64 m_pFormation;
    u8 unk88[2];
    u8 m_IsStarted;
    u8 unk8b[9];
    s32 m_Count;
};
} }
SIZE_ASSERT(btl_boss_MUSEUM_fields, 144);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pHolder, 0);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pListNode, 8);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pListHead, 16);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pMuseum, 24);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, unk28, 32);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_StartRound, 36);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_1stInfoSupport, 40);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, unk31, 41);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_spRefHolder, 48);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pSmartNode, 56);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pEntry, 64);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pCamera, 72);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_Flags, 80);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_IsActive, 94);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, unk67, 95);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pLinkPrev, 96);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pLinkNext, 104);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pEffectLink, 112);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_pFormation, 120);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, unk88, 128);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_IsStarted, 130);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, unk8b, 131);
OFFSET_ASSERT(btl_boss_MUSEUM_fields, m_Count, 140);

namespace btl { namespace boss { 
struct MUSEUM
{
    btl_boss_MUSEUM_fields fields;
    virtual ~MUSEUM();
    virtual void Initialize(btl_Package*pkg);
    virtual s64 SortOrder(long a0, btlBossUnitList_tag*a1);
    virtual void CreateFormationFilename(char*a0, btl_Package*a1);
    virtual void PhaseBeginning(btlBossMuseumPhaseBegin_tag*a0);
    virtual char ActionAIStart(btl_Package*pkg, btl_Action*pAction);
    virtual s64 ActionEndTurn(btl_Package*a0);
    virtual s64 TryActionEndTurn();
    virtual void ActionDispatch(btl_Package*pkg, btl_Action*pAction);
    virtual void ActionPrepare(btl_Package*a0, btl_Action*a1);
    virtual s64 ApplyStage(btlBossMuseumPhaseUpdateCtx_tag*a0);
    virtual bool ActionStandby();
    virtual bool ActionAIStart();
    virtual bool ActionAIEnd();
    virtual char IsRecoveryDown(btl_Package*a0, btl_Action*a3);
    virtual bool CreateSkillBEDEffectAndSEFilename(char*a0, char*a1, btl_Package*a2, btlBossMUSEUMSelectTargetsParam_tag*a3, short a4);
    virtual bool IsLookingTargetOnCommandview();
    virtual void UnitUpdateControl(btlBossMUSEUMEffectTimerBoss_tag*a0, btlBossMUSEUMEffectTimerParam_tag*a1, float a2);
    virtual char IsChangeSkillExtensionAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Action> spAction, unsigned short skillID);
    virtual void HoldUpResult(btl_Package*pkg, unsigned int result);
    virtual s64 GetBossFlag();
    virtual s64 CalculateCamera(btl_Package*a0, btl_CameraController*a1, float a2);
    virtual s64 Setup(btlBossMUSEUMUpdateTargetsBoss_tag*a0, btlBossMUSEUMUpdateTargetsParam_tag*a1, unsigned int a2);
    virtual s64 Reset();
    virtual s64 IsSequenceDone(btlBossMuseumFiberWork_tag*a0);
    virtual s64 PlayInfoSupportCommand(btlBossMUSEUMSelectTargetsBoss_tag*a0, btlBossMUSEUMSelectTargetsParam_tag*a1);
    virtual s64 Update(btlBossMUSEUMActionBeginBoss_tag*a0, btlBossMUSEUMActionBeginParam_tag*a1);
    virtual void SetParam(long a0, btlBossMUSEUMActionEndParam_tag*a1, btlBossMUSEUMSelectTargetsParam_tag*a2);
    virtual s32 GetCollisionType(btl_Package*pkg, btl_Action*pAction, int type);
    virtual bool GetFlag();
    virtual void CreateCutscene(btlBossMUSEUMTurnBeginBoss_tag*a0);
    virtual s64 GetEnemyId(btlBossMUSEUMTurnEndBoss_tag*a0);
    virtual s64 GetResultFlag();
};
} }
SIZE_ASSERT(btl_boss_MUSEUM, 152);
OFFSET_ASSERT(btl_boss_MUSEUM, fields, 8);

namespace btl { namespace boss { 
struct MUSEUM_48_t
{
    u8 unk0[8];
    s64 m_Value;
};
} }
SIZE_ASSERT(btl_boss_MUSEUM_48_t, 16);
OFFSET_ASSERT(btl_boss_MUSEUM_48_t, unk0, 0);
OFFSET_ASSERT(btl_boss_MUSEUM_48_t, m_Value, 8);

namespace btl { namespace boss { 
struct MUSEUM_vtbl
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
    s64(*NopResume)(void);
    s64(*ActionEndTurn)(void);
    s64(*GetPhaseResult)(btlActorFlags_tag *);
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
    s64(*GetEncounterInfo)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*UpdateTargets)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*IsDemoPlaying)(void);
    s64(*GetFormationData)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*AffectSkillEfficacy)(void);
    s64(*IsSequenceDone)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*OnActionEnd)(void);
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
    void(*OnTurnBegin)(btlBossProsecutorCutsceneSource_tag *);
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
    s64(*OnTurnEnd)(void);
    s64(*GetResultFlag)(void);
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
SIZE_ASSERT(btl_boss_MUSEUM_vtbl, 1064);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetPhaseResult, 192);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetEncounterInfo, 464);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, UpdateTargets, 496);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsDemoPlaying, 520);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsSequenceDone, 552);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, OnActionEnd, 592);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetFlag, 720);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, OnTurnBegin, 840);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, OnTurnEnd, 960);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, GetResultFlag, 968);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_MUSEUM_vtbl, Summon_132, 1056);

struct btlBossMUSEUMActionBeginBoss_tag
{
    u8 unk0[304];
    s64 pState;
};
SIZE_ASSERT(btlBossMUSEUMActionBeginBoss_tag, 312);
OFFSET_ASSERT(btlBossMUSEUMActionBeginBoss_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMActionBeginBoss_tag, pState, 304);

struct btlBossMUSEUMActionBeginParam_tag
{
    u8 unk0[48];
    s32 mode;
    u8 unk34[36];
    s32 motionId;
    u8 unk5c[80];
    s16 count;
    u8 unkae[2];
};
SIZE_ASSERT(btlBossMUSEUMActionBeginParam_tag, 176);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam_tag, mode, 48);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam_tag, unk34, 52);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam_tag, motionId, 88);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam_tag, unk5c, 92);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam_tag, count, 172);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam_tag, unkae, 174);

struct btlBossMUSEUMActionEndParam_tag
{
    u8 unk0[40];
    s64 pState;
    s64 pUnitList;
};
SIZE_ASSERT(btlBossMUSEUMActionEndParam_tag, 56);
OFFSET_ASSERT(btlBossMUSEUMActionEndParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMActionEndParam_tag, pState, 40);
OFFSET_ASSERT(btlBossMUSEUMActionEndParam_tag, pUnitList, 48);

struct btlBossMUSEUMEffectTimerBoss_tag
{
    u8 unk0[304];
    s64 pTarget;
    u8 unk138[316];
    s32 flags;
};
SIZE_ASSERT(btlBossMUSEUMEffectTimerBoss_tag, 632);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerBoss_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerBoss_tag, pTarget, 304);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerBoss_tag, unk138, 312);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerBoss_tag, flags, 628);

struct btlBossMUSEUMEffectTimerList_tag
{
    u8 unk0[8];
    s64 pEntry;
};
SIZE_ASSERT(btlBossMUSEUMEffectTimerList_tag, 16);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerList_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerList_tag, pEntry, 8);

struct btlBossMUSEUMEffectTimerParam_tag
{
    u8 unk0[24];
    btlBossMUSEUMEffectTimerList_tag *pTimerList;
};
SIZE_ASSERT(btlBossMUSEUMEffectTimerParam_tag, 32);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerParam_tag, pTimerList, 24);

struct btlBossMUSEUMFiberEntry_tag
{
    u8 pNext[32];
    btlBossMUSEUMFiberLink_tag *pPrev;
};
SIZE_ASSERT(btlBossMUSEUMFiberEntry_tag, 40);
OFFSET_ASSERT(btlBossMUSEUMFiberEntry_tag, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMFiberEntry_tag, pPrev, 32);

struct btlBossMUSEUMFiberLink_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossMUSEUMFiberLink_tag, 16);
OFFSET_ASSERT(btlBossMUSEUMFiberLink_tag, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMFiberLink_tag, pPrev, 8);

struct btlBossMUSEUMPhaseUpdateNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossMUSEUMPhaseUpdateNode_tag, 16);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateNode_tag, unk8, 8);

struct btlBossMUSEUMPhaseUpdateWork_tag
{
    u8 unk0[32];
    btlBossMUSEUMPhaseUpdateNode_tag *pNode;
};
SIZE_ASSERT(btlBossMUSEUMPhaseUpdateWork_tag, 40);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateWork_tag, pNode, 32);

struct btlBossMUSEUMSelectTargetsBoss_tag
{
    u8 unk0[272];
    s64 pPhaseState;
    u8 unk118[568];
    s64 pState;
    s64 pInfo;
};
SIZE_ASSERT(btlBossMUSEUMSelectTargetsBoss_tag, 864);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss_tag, pPhaseState, 272);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss_tag, unk118, 280);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss_tag, pState, 848);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss_tag, pInfo, 856);

struct btlBossMUSEUMSelectTargetsParam_tag
{
    u8 unk0[24];
    s64 pUnit;
};
SIZE_ASSERT(btlBossMUSEUMSelectTargetsParam_tag, 32);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsParam_tag, pUnit, 24);

struct btlBossMUSEUMTurnBeginBoss_tag
{
    u8 unk0[304];
    btlBossMUSEUMTurnBeginWork_tag *pWork;
};
SIZE_ASSERT(btlBossMUSEUMTurnBeginBoss_tag, 312);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginBoss_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginBoss_tag, pWork, 304);

struct btlBossMUSEUMTurnBeginNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossMUSEUMTurnBeginNode_tag, 16);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginNode_tag, unk8, 8);

struct btlBossMUSEUMTurnBeginWork_tag
{
    u8 unk0[32];
    btlBossMUSEUMTurnBeginNode_tag *pNode;
};
SIZE_ASSERT(btlBossMUSEUMTurnBeginWork_tag, 40);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginWork_tag, pNode, 32);

struct btlBossMUSEUMTurnEndBoss_tag
{
    u8 unk0[636];
    s32 state;
};
SIZE_ASSERT(btlBossMUSEUMTurnEndBoss_tag, 640);
OFFSET_ASSERT(btlBossMUSEUMTurnEndBoss_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMTurnEndBoss_tag, state, 636);

struct btlBossMUSEUMUnitState_tag
{
    u8 unk0[112];
    s64 unk70;
    s64 unk78;
    s64 pFormation;
};
SIZE_ASSERT(btlBossMUSEUMUnitState_tag, 136);
OFFSET_ASSERT(btlBossMUSEUMUnitState_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUnitState_tag, unk70, 112);
OFFSET_ASSERT(btlBossMUSEUMUnitState_tag, unk78, 120);
OFFSET_ASSERT(btlBossMUSEUMUnitState_tag, pFormation, 128);

struct btlBossMUSEUMUpdateTargetsBoss_tag
{
    u8 unk0[304];
    btlBossMUSEUMUpdateTargetsWork_tag *pWork;
};
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsBoss_tag, 312);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsBoss_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsBoss_tag, pWork, 304);

struct btlBossMUSEUMUpdateTargetsListNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsListNode_tag, 16);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsListNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsListNode_tag, unk8, 8);

struct btlBossMUSEUMUpdateTargetsList_tag
{
    u8 unk0[40];
    btlBossMUSEUMUpdateTargetsListNode_tag *pNode;
};
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsList_tag, 48);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsList_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsList_tag, pNode, 40);

struct btlBossMUSEUMUpdateTargetsNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsNode_tag, 16);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsNode_tag, unk8, 8);

struct btlBossMUSEUMUpdateTargetsParam_tag
{
    u8 unk0[24];
    btlBossMUSEUMUpdateTargetsList_tag *pList;
};
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsParam_tag, 32);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsParam_tag, pList, 24);

struct btlBossMUSEUMUpdateTargetsWork_tag
{
    u8 unk0[32];
    btlBossMUSEUMUpdateTargetsNode_tag *pNode;
};
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsWork_tag, 40);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsWork_tag, pNode, 32);

struct btlBossMuseumFiberWork_tag
{
    u8 unk0[304];
    btlBossMUSEUMFiberEntry_tag *pFiberEntry;
};
SIZE_ASSERT(btlBossMuseumFiberWork_tag, 312);
OFFSET_ASSERT(btlBossMuseumFiberWork_tag, unk0, 0);
OFFSET_ASSERT(btlBossMuseumFiberWork_tag, pFiberEntry, 304);

struct btlBossMuseumPhaseBegin_tag
{
    u8 unk0[304];
    btlBossMuseumPhaseEntry_tag *pEntry;
};
SIZE_ASSERT(btlBossMuseumPhaseBegin_tag, 312);
OFFSET_ASSERT(btlBossMuseumPhaseBegin_tag, unk0, 0);
OFFSET_ASSERT(btlBossMuseumPhaseBegin_tag, pEntry, 304);

struct btlBossMuseumPhaseEntry_tag
{
    u8 unk0[32];
    btlBossMuseumPhaseItem_tag *unk20;
};
SIZE_ASSERT(btlBossMuseumPhaseEntry_tag, 40);
OFFSET_ASSERT(btlBossMuseumPhaseEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossMuseumPhaseEntry_tag, unk20, 32);

struct btlBossMuseumPhaseItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossMuseumPhaseItem_tag, 16);
OFFSET_ASSERT(btlBossMuseumPhaseItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossMuseumPhaseItem_tag, unk8, 8);

struct btlBossMuseumPhaseUpdateCtx_tag
{
    u8 unk0[304];
    btlBossMUSEUMPhaseUpdateWork_tag *pUpdateWork;
};
SIZE_ASSERT(btlBossMuseumPhaseUpdateCtx_tag, 312);
OFFSET_ASSERT(btlBossMuseumPhaseUpdateCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossMuseumPhaseUpdateCtx_tag, pUpdateWork, 304);

extern "C" {
s64 btlBossMUSEUMFormationLoad(btlBossMUSEUMUnitState_tag *a0);
}
