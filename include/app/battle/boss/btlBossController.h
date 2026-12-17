#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

struct btlBossActorBody_t
{
    u8 unk0[40];
    btlBossActorNode_t *pNode;
    u8 unk30[64];
    btlBossActorExtra_tag *unk70;
    btlBossActorPool_tag *unk78;
};
SIZE_ASSERT(btlBossActorBody_t, 128);
OFFSET_ASSERT(btlBossActorBody_t, unk0, 0);
OFFSET_ASSERT(btlBossActorBody_t, pNode, 40);
OFFSET_ASSERT(btlBossActorBody_t, unk30, 48);
OFFSET_ASSERT(btlBossActorBody_t, unk70, 112);
OFFSET_ASSERT(btlBossActorBody_t, unk78, 120);

struct btlBossActorExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossActorExtra_tag, 16);
OFFSET_ASSERT(btlBossActorExtra_tag, unk0, 0);
OFFSET_ASSERT(btlBossActorExtra_tag, unk8, 8);

struct btlBossActorNode_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossActorNode_t, 16);
OFFSET_ASSERT(btlBossActorNode_t, unk0, 0);
OFFSET_ASSERT(btlBossActorNode_t, unk8, 8);

struct btlBossActorPoolBlock_tag
{
    u8 unk0[1632];
    s64 unk660;
};
SIZE_ASSERT(btlBossActorPoolBlock_tag, 1640);
OFFSET_ASSERT(btlBossActorPoolBlock_tag, unk0, 0);
OFFSET_ASSERT(btlBossActorPoolBlock_tag, unk660, 1632);

struct btlBossActorPool_tag
{
    btlBossActorPoolBlock_tag *unk0;
};
SIZE_ASSERT(btlBossActorPool_tag, 8);
OFFSET_ASSERT(btlBossActorPool_tag, unk0, 0);

struct btlBossController_fields
{
    u8 m_unk8[48];
};
SIZE_ASSERT(btlBossController_fields, 48);
OFFSET_ASSERT(btlBossController_fields, m_unk8, 0);

struct btlBossController
{
    btlBossController_fields fields;
    virtual ~btlBossController();
    virtual s64 Initialize();
    virtual void OnReset();
    virtual s64 ActionAIStart(long a0, btlBossActionData_tag*pArg);
    virtual s64 ActionAIStartDefault();
    virtual void OnPause();
    virtual void OnResume();
    virtual void OnLeave();
    virtual void OnEnter();
    virtual s64 CheckEnemy(long a0, btlBossActionData_tag*a1);
    virtual s64 TryTarget(long a0, btlAISelectAnchor_tag*a1);
    virtual bool IsTargetable(long a0, btlBossTargetBodyArg_tag*a1, unsigned short a2);
    virtual gfw_Fiber *WaitMotion(btlBossWaitArg_tag*a0, btlBossActorArg_tag*a1, short a2);
    virtual f32 GetHitValue(long a0, btlBossHitArg_tag*a1, short a2);
    virtual s64 IsPhaseChangeEnabled();
    virtual s64 IsSpecialActionEnabled();
    virtual s64 AddEnemyFlag(long a0, btlBossFlagArg_tag*a1, unsigned int a2);
    virtual void OnCleanup();
    static s64 PlayInfoSupportCommand(btl_Package*a0, gfw::SmartPointer<btl_Action> a1);
    virtual bool IsFriendly(btlBossEnemyArg_tag*a0);
    virtual void StartCutscene(btlBossCutsceneArg_tag*pArg);
};
SIZE_ASSERT(btlBossController, 56);
OFFSET_ASSERT(btlBossController, fields, 8);

struct btlBossController_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    s64(*Initialize)(void);
    s64(*SortOrder)(s64, s64);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    s64(*OnReset)(void);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*btlBossController_ActionAIStart)(void);
    s64(*ActionAIStartDefault)(void);
    s64(*Update)(void);
    s64(*OnPause)(void);
    s64(*OnResume)(void);
    s64(*OnLeave)(void);
    s64(*OnEnter)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    s64(*CheckEnemy)(s64, btlBossActionData_tag *);
    s64(*Finalize)(void);
    s64(*ApplyStage)(void);
    s64(*ActionStandby)(void);
    s64(*Boss_ActionAIStart)(void);
    s64(*ActionAIEnd)(void);
    s64(*BossProsecutorCalcEfficacy)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionEndTurn)(void);
    s64(*ActionEndInterrupt)(void);
    s64(*ActionDispatch)(void);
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
    s64(*NopClear)(void);
    s64(*TryTarget)(s64, btlAISelectAnchor_tag *);
    bool(*IsTargetable)(s64, btlBossTargetableQuery_tag *, u16);
    gfw_Fiber *(*WaitMotion)(btlBossMotionWaitCtx_tag *, btlBossMotionActorRef_tag *, s16);
    s64(*IsShowChantEffect)(void);
    f32(*GetHitValue)(s64, btlBossHitValueQuery_tag *, s16);
    s64(*IsLoadExtension)(void);
    s64(*NopTick)(void);
    s64(*OnEnterNoop)(void);
    s64(*GetFlagOff)(void);
    s64(*IsPhaseChangeEnabled)(void);
    s64(*IsSpecialActionEnabled)(void);
    s64(*GetKindNone)(void);
    s64(*GetIndexNone)(void);
    s64(*AddEnemyFlag)(s64, btlBossEnemyFlagRequest_tag *, u32);
    s64(*OnExitNoop)(void);
    s64(*IsAvailable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationNone)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*OnCleanup)(void);
    s64(*GetModeNone)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*PlayInfoSupportCommand)(void);
    s64(*GetUnitNone)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*ReturnArg)(s64, s64, s64);
    s64(*ReturnZero)(void);
    s64(*ReturnZeroB)(void);
    s64(*ReturnZeroC)(void);
    bool(*IsFriendly)(btlBossFriendlyCheckRequest_tag *);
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
    void(*StartCutscene)(btlBossCutsceneRequest_tag *);
    s64(*HoldUpResult)(void);
    s64(*Crossfade)(void);
    s64(*CalculateCamera)(void);
    s64(*GetCameraCollision)(void);
    s64(*ConvertCameraInvisibleFlags)(void);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*IsFormationFree)(s64, s32, s32);
    s64(*GetFormationData)(void);
    s64(*GetCollisionType)(void);
    s64(*AffectSkillEfficacy)(s64, s64, s64);
    f64(*IsVictory)(void);
    s64(*IsResult)(void);
    s64(*PlayInfoSupport_Command)(void);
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
    s64(*Summon)(void);
};
SIZE_ASSERT(btlBossController_vtbl, 1064);
OFFSET_ASSERT(btlBossController_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossController_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossController_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossController_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossController_vtbl, NopEnter, 32);
OFFSET_ASSERT(btlBossController_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossController_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossController_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossController_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossController_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossController_vtbl, OnReset, 80);
OFFSET_ASSERT(btlBossController_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossController_vtbl, NopDraw, 96);
OFFSET_ASSERT(btlBossController_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btlBossController_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossController_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossController_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossController_vtbl, btlBossController_ActionAIStart, 136);
OFFSET_ASSERT(btlBossController_vtbl, ActionAIStartDefault, 144);
OFFSET_ASSERT(btlBossController_vtbl, Update, 152);
OFFSET_ASSERT(btlBossController_vtbl, OnPause, 160);
OFFSET_ASSERT(btlBossController_vtbl, OnResume, 168);
OFFSET_ASSERT(btlBossController_vtbl, OnLeave, 176);
OFFSET_ASSERT(btlBossController_vtbl, OnEnter, 184);
OFFSET_ASSERT(btlBossController_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btlBossController_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossController_vtbl, CheckEnemy, 208);
OFFSET_ASSERT(btlBossController_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossController_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossController_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossController_vtbl, Boss_ActionAIStart, 240);
OFFSET_ASSERT(btlBossController_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossController_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossController_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossController_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossController_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossController_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossController_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossController_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btlBossController_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossController_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossController_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossController_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossController_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossController_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossController_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossController_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossController_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossController_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossController_vtbl, TryTarget, 392);
OFFSET_ASSERT(btlBossController_vtbl, IsTargetable, 400);
OFFSET_ASSERT(btlBossController_vtbl, WaitMotion, 408);
OFFSET_ASSERT(btlBossController_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossController_vtbl, GetHitValue, 424);
OFFSET_ASSERT(btlBossController_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossController_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossController_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossController_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossController_vtbl, IsPhaseChangeEnabled, 464);
OFFSET_ASSERT(btlBossController_vtbl, IsSpecialActionEnabled, 472);
OFFSET_ASSERT(btlBossController_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossController_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossController_vtbl, AddEnemyFlag, 496);
OFFSET_ASSERT(btlBossController_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossController_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossController_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btlBossController_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossController_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossController_vtbl, OnCleanup, 544);
OFFSET_ASSERT(btlBossController_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btlBossController_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossController_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btlBossController_vtbl, PlayInfoSupportCommand, 576);
OFFSET_ASSERT(btlBossController_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossController_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossController_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossController_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossController_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossController_vtbl, IsFriendly, 648);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossController_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossController_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossController_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossController_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossController_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossController_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossController_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossController_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossController_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossController_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossController_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossController_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossController_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossController_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossController_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossController_vtbl, StartCutscene, 840);
OFFSET_ASSERT(btlBossController_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossController_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossController_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossController_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossController_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossController_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossController_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossController_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossController_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossController_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossController_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossController_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossController_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossController_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossController_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossController_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossController_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossController_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossController_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossController_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossController_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossController_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossController_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossController_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossController_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossController_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossController_vtbl, Summon, 1056);

struct btlBossEnemyBody_t
{
    u8 unk0[40];
    btlBossEnemyNode_t *pNode;
};
SIZE_ASSERT(btlBossEnemyBody_t, 48);
OFFSET_ASSERT(btlBossEnemyBody_t, unk0, 0);
OFFSET_ASSERT(btlBossEnemyBody_t, pNode, 40);

struct btlBossEnemyFlagRequest_tag
{
    u8 unk0[24];
    btlBossFlagBody_t *pFlagBody;
};
SIZE_ASSERT(btlBossEnemyFlagRequest_tag, 32);
OFFSET_ASSERT(btlBossEnemyFlagRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyFlagRequest_tag, pFlagBody, 24);

struct btlBossEnemyNode_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossEnemyNode_t, 16);
OFFSET_ASSERT(btlBossEnemyNode_t, unk0, 0);
OFFSET_ASSERT(btlBossEnemyNode_t, pNext, 8);

struct btlBossFlagBody_t
{
    u8 unk0[40];
    btlBossFlagNode_t *pFlagNode;
};
SIZE_ASSERT(btlBossFlagBody_t, 48);
OFFSET_ASSERT(btlBossFlagBody_t, unk0, 0);
OFFSET_ASSERT(btlBossFlagBody_t, pFlagNode, 40);

struct btlBossFlagNode_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossFlagNode_t, 16);
OFFSET_ASSERT(btlBossFlagNode_t, unk0, 0);
OFFSET_ASSERT(btlBossFlagNode_t, pNext, 8);

struct btlBossFriendlyCheckRequest_tag
{
    u8 unk0[24];
    btlBossEnemyBody_t *pEnemyBody;
};
SIZE_ASSERT(btlBossFriendlyCheckRequest_tag, 32);
OFFSET_ASSERT(btlBossFriendlyCheckRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossFriendlyCheckRequest_tag, pEnemyBody, 24);

struct btlBossHitBody_t
{
    u8 unk0[40];
    btlBossHitNode_t *pHitNode;
    u8 unk30[64];
    btlBossHitExtra_tag *unk70;
};
SIZE_ASSERT(btlBossHitBody_t, 120);
OFFSET_ASSERT(btlBossHitBody_t, unk0, 0);
OFFSET_ASSERT(btlBossHitBody_t, pHitNode, 40);
OFFSET_ASSERT(btlBossHitBody_t, unk30, 48);
OFFSET_ASSERT(btlBossHitBody_t, unk70, 112);

struct btlBossHitExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossHitExtra_tag, 16);
OFFSET_ASSERT(btlBossHitExtra_tag, unk0, 0);
OFFSET_ASSERT(btlBossHitExtra_tag, unk8, 8);

struct btlBossHitNode_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossHitNode_t, 16);
OFFSET_ASSERT(btlBossHitNode_t, unk0, 0);
OFFSET_ASSERT(btlBossHitNode_t, unk8, 8);

struct btlBossHitValueQuery_tag
{
    u8 unk0[24];
    btlBossHitBody_t *pBody;
};
SIZE_ASSERT(btlBossHitValueQuery_tag, 32);
OFFSET_ASSERT(btlBossHitValueQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossHitValueQuery_tag, pBody, 24);

struct btlBossMotionActorRef_tag
{
    u8 unk0[24];
    btlBossActorBody_t *pBody;
};
SIZE_ASSERT(btlBossMotionActorRef_tag, 32);
OFFSET_ASSERT(btlBossMotionActorRef_tag, unk0, 0);
OFFSET_ASSERT(btlBossMotionActorRef_tag, pBody, 24);

struct btlBossMotionWaitCtx_tag
{
    u8 unk0[688];
    f32 waitTime;
};
SIZE_ASSERT(btlBossMotionWaitCtx_tag, 692);
OFFSET_ASSERT(btlBossMotionWaitCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossMotionWaitCtx_tag, waitTime, 688);

struct btlBossTargetBody_t
{
    u8 unk0[40];
    btlBossTargetNode_t *pNode;
};
SIZE_ASSERT(btlBossTargetBody_t, 48);
OFFSET_ASSERT(btlBossTargetBody_t, unk0, 0);
OFFSET_ASSERT(btlBossTargetBody_t, pNode, 40);

struct btlBossTargetNode_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossTargetNode_t, 16);
OFFSET_ASSERT(btlBossTargetNode_t, unk0, 0);
OFFSET_ASSERT(btlBossTargetNode_t, pNext, 8);

struct btlBossTargetableQuery_tag
{
    u8 unk0[24];
    btlBossTargetBody_t *pBody;
};
SIZE_ASSERT(btlBossTargetableQuery_tag, 32);
OFFSET_ASSERT(btlBossTargetableQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetableQuery_tag, pBody, 24);
