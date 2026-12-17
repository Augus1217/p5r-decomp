#pragma once

#include "types.h"
#include "forward.h"

struct btlActionTalkNode_tag
{
    u8 pVtbl[8];
    s64 pUnit;
};
SIZE_ASSERT(btlActionTalkNode_tag, 16);
OFFSET_ASSERT(btlActionTalkNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionTalkNode_tag, pUnit, 8);

struct btlBossActionContext_tag
{
    u8 unk0[40];
    btlBossActionTargetLink_tag *pTargetLink;
    btlBossLast0AIStartLink_tag *pTarget;
    u8 unk38[24];
    btlBossActionOwnerLink_tag *pOwnerLink;
    btlBossActionInfo_tag *pAction;
};
SIZE_ASSERT(btlBossActionContext_tag, 96);
OFFSET_ASSERT(btlBossActionContext_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionContext_tag, pTargetLink, 40);
OFFSET_ASSERT(btlBossActionContext_tag, pTarget, 48);
OFFSET_ASSERT(btlBossActionContext_tag, unk38, 56);
OFFSET_ASSERT(btlBossActionContext_tag, pOwnerLink, 80);
OFFSET_ASSERT(btlBossActionContext_tag, pAction, 88);

struct btlBossActionFlagList_tag
{
    u8 unk0[304];
    btlBossActionListNode_tag *pActionList;
};
SIZE_ASSERT(btlBossActionFlagList_tag, 312);
OFFSET_ASSERT(btlBossActionFlagList_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionFlagList_tag, pActionList, 304);

struct btlBossActionInfoHead_tag
{
    u8 unk0[8];
    s64 updateFn;
};
SIZE_ASSERT(btlBossActionInfoHead_tag, 16);
OFFSET_ASSERT(btlBossActionInfoHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionInfoHead_tag, updateFn, 8);

struct btlBossActionInfo_tag
{
    btlBossActionInfoHead_tag *pHead;
    u8 unk8[16];
    btlActionTalkNode_tag *pTalkNode;
    u8 unk20[16];
    s32 kind;
    s32 phase;
    u8 unk38[8];
    btlBossUpdateRefNode_tag *pUpdateRef;
    u8 unk48[16];
    s32 skillId;
    u8 pad_5c[4];
};
SIZE_ASSERT(btlBossActionInfo_tag, 96);
OFFSET_ASSERT(btlBossActionInfo_tag, pHead, 0);
OFFSET_ASSERT(btlBossActionInfo_tag, unk8, 8);
OFFSET_ASSERT(btlBossActionInfo_tag, pTalkNode, 24);
OFFSET_ASSERT(btlBossActionInfo_tag, unk20, 32);
OFFSET_ASSERT(btlBossActionInfo_tag, kind, 48);
OFFSET_ASSERT(btlBossActionInfo_tag, phase, 52);
OFFSET_ASSERT(btlBossActionInfo_tag, unk38, 56);
OFFSET_ASSERT(btlBossActionInfo_tag, pUpdateRef, 64);
OFFSET_ASSERT(btlBossActionInfo_tag, unk48, 72);
OFFSET_ASSERT(btlBossActionInfo_tag, skillId, 88);

struct btlBossActionOwnerLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossActionOwnerLink_tag, 16);
OFFSET_ASSERT(btlBossActionOwnerLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionOwnerLink_tag, pNext, 8);

struct btlBossActionTargetLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossActionTargetLink_tag, 16);
OFFSET_ASSERT(btlBossActionTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionTargetLink_tag, pNext, 8);

struct btlBossBes033B_fields
{
    u8 m_unk8[44];
    u8 m_bScripted;
    u8 m_bCreated;
    u8 m_unk36[2];
};
SIZE_ASSERT(btlBossBes033B_fields, 48);
OFFSET_ASSERT(btlBossBes033B_fields, m_unk8, 0);
OFFSET_ASSERT(btlBossBes033B_fields, m_bScripted, 44);
OFFSET_ASSERT(btlBossBes033B_fields, m_bCreated, 45);
OFFSET_ASSERT(btlBossBes033B_fields, m_unk36, 46);

struct btlBossBes033B
{
    btlBossBes033B_fields fields;
    virtual ~btlBossBes033B();
    virtual void Initialize(btlBossInitArg_tag*arg);
    virtual s64 SortOrder(btl_Package*package, btlBossUnitList_tag*list);
    virtual void CreateFormationFilename(btlBossFormationArg_tag*arg, btl_Package*package);
    virtual void Finalize();
    virtual void CreateUnits(btl_Package*a0);
    virtual s64 IsCreated();
    virtual s64 SetActionFlags(btlBossActionListArg_tag*a0);
    virtual s64 ApplyDamage(btlBossDamageArg_tag*a0, long a1, btlBossActionArg_tag*a2);
    virtual void HandleAction(btl_Package*x1_0, btlBossActionArg_tag*a1);
    virtual s64 IsTargetEnemy(long a0, btlBossActionArg_tag*a1);
    virtual s64 GetFlag();
    virtual bool AreTargetsValid(btlBossTargetsValidArg_tag*a0);
    virtual s64 GetState();
    virtual void CreateCutscene(btlBossCutsceneArg_tag*arg);
};
SIZE_ASSERT(btlBossBes033B, 56);
OFFSET_ASSERT(btlBossBes033B, fields, 8);

struct btlBossBes033B_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*Initialize)(btlBossInitParam_tag *);
    s64(*SortOrder)(btl_Package *, s64 *);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(btlBossFormationUnitFlags_tag *, btl_Package *);
    s64(*Finalize)(void);
    s64(*NopUpdate)(void);
    void(*CreateUnits)(btl_Package *);
    s64(*IsCreated)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*SetActionFlags)(btlBossActionFlagList_tag *);
    s64(*IsReady)(btlBossReadyState_tag *);
    s64(*Update)(void);
    s64(*ApplyDamage)(btlBossDamageRequest_tag *, s64, btlBossActionContext_tag *);
    s64(*NopPause)(void);
    s64(*NopResume)(void);
    void(*HandleAction)(btl_Package *, btlBossActionContext_tag *);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    s64(*NopSetup)(void);
    s64(*Boss_Finalize)(void);
    s64(*ApplyStage)(void);
    s64(*ActionStandby)(void);
    s64(*ActionAIStart)(void);
    s64(*ActionAIEnd)(void);
    s64(*BossProsecutorCalcEfficacy)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionEndTurn)(void);
    s64(*ActionEndInterrupt)(void);
    s64(*ActionDispatch)(void);
    s64(*ActionPrepare)(void);
    s64(*IsTargetEnemy)(s64, btlBossActionContext_tag *);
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
    s64(*IsSwitchToChantSkillExtensionAnimation)(void);
    s64(*GetFlag)(void);
    s64(*ChangeSkillExtensionAnimation)(void);
    s64(*IsShowChantEffect)(void);
    f64(*GetSkillShotTiming)(void);
    s64(*IsLoadExtension)(void);
    s64(*NopTick)(void);
    s64(*OnEnterNoop)(void);
    s64(*GetFlagOff)(void);
    s64(*GetCountZero)(void);
    s64(*GetStateNone)(void);
    s64(*GetKindNone)(void);
    s64(*GetIndexNone)(void);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*OnExitNoop)(void);
    s64(*IsAvailable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationNone)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*OnDrawNoop)(void);
    bool(*AreTargetsValid)(btlBossTargetsValid_tag *);
    s64(*IsVisible)(void);
    s64(*GetState)(void);
    s64(*GetSlotNone)(void);
    s64(*GetUnitNone)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*ReturnArg)(s64, s64, s64);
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
    s64(*BossProsecutorIsEnemyEncounter)(btlBossProsecutorEncountTable_tag *, btlBossProsecutorUpdateWork_tag *);
    void(*CreateCutscene)(btlBossCutsceneRequest_tag *);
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
SIZE_ASSERT(btlBossBes033B_vtbl, 1064);
OFFSET_ASSERT(btlBossBes033B_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossBes033B_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossBes033B_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossBes033B_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopEnter, 32);
OFFSET_ASSERT(btlBossBes033B_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossBes033B_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossBes033B_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossBes033B_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossBes033B_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossBes033B_vtbl, Finalize, 80);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossBes033B_vtbl, CreateUnits, 96);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsCreated, 104);
OFFSET_ASSERT(btlBossBes033B_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossBes033B_vtbl, SetActionFlags, 136);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsReady, 144);
OFFSET_ASSERT(btlBossBes033B_vtbl, Update, 152);
OFFSET_ASSERT(btlBossBes033B_vtbl, ApplyDamage, 160);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopResume, 176);
OFFSET_ASSERT(btlBossBes033B_vtbl, HandleAction, 184);
OFFSET_ASSERT(btlBossBes033B_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopSetup, 208);
OFFSET_ASSERT(btlBossBes033B_vtbl, Boss_Finalize, 216);
OFFSET_ASSERT(btlBossBes033B_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossBes033B_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossBes033B_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossBes033B_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossBes033B_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossBes033B_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossBes033B_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossBes033B_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossBes033B_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossBes033B_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsTargetEnemy, 304);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossBes033B_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossBes033B_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossBes033B_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetFlag, 400);
OFFSET_ASSERT(btlBossBes033B_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossBes033B_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossBes033B_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetStateNone, 472);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossBes033B_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btlBossBes033B_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossBes033B_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btlBossBes033B_vtbl, AreTargetsValid, 552);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetState, 568);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossBes033B_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossBes033B_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossBes033B_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossBes033B_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossBes033B_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossBes033B_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossBes033B_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossBes033B_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossBes033B_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossBes033B_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossBes033B_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossBes033B_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btlBossBes033B_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossBes033B_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossBes033B_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossBes033B_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossBes033B_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossBes033B_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossBes033B_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossBes033B_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossBes033B_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossBes033B_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossBes033B_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossBes033B_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossBes033B_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossBes033B_vtbl, Summon, 1056);

struct btlBossCheckListLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCheckListLink_tag, 16);
OFFSET_ASSERT(btlBossCheckListLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCheckListLink_tag, pNext, 8);

struct btlBossCheckListNode_tag
{
    u8 unk0[32];
    btlBossCheckListLink_tag *pLink;
};
SIZE_ASSERT(btlBossCheckListNode_tag, 40);
OFFSET_ASSERT(btlBossCheckListNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossCheckListNode_tag, pLink, 32);

struct btlBossCutsceneEntry_tag
{
    u8 unk0[32];
    btlBossCutsceneRefNode_tag *pRefOwner;
};
SIZE_ASSERT(btlBossCutsceneEntry_tag, 40);
OFFSET_ASSERT(btlBossCutsceneEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneEntry_tag, pRefOwner, 32);

struct btlBossCutsceneRefNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossCutsceneRefNode_tag, 16);
OFFSET_ASSERT(btlBossCutsceneRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneRefNode_tag, unk8, 8);

struct btlBossCutsceneRequest_tag
{
    u8 unk0[304];
    btlBossCutsceneEntry_tag *pActionList;
};
SIZE_ASSERT(btlBossCutsceneRequest_tag, 312);
OFFSET_ASSERT(btlBossCutsceneRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneRequest_tag, pActionList, 304);

struct btlBossDamageRequest_tag
{
    u8 unk0[24];
    s64 pDamageInfo;
};
SIZE_ASSERT(btlBossDamageRequest_tag, 32);
OFFSET_ASSERT(btlBossDamageRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossDamageRequest_tag, pDamageInfo, 24);

struct btlBossInitParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlBossInitParam_tag, 632);
OFFSET_ASSERT(btlBossInitParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossInitParam_tag, flags, 624);

struct btlBossLast0AIStartLink_tag
{
    s64 pUnit;
    virtual ~btlBossLast0AIStartLink_tag();
};
SIZE_ASSERT(btlBossLast0AIStartLink_tag, 16);
OFFSET_ASSERT(btlBossLast0AIStartLink_tag, pUnit, 8);

struct btlBossLast0AIStartLink_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossLast0AIStartLink_tag *);
};
SIZE_ASSERT(btlBossLast0AIStartLink_tag_vtbl, 16);
OFFSET_ASSERT(btlBossLast0AIStartLink_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossLast0AIStartLink_tag_vtbl, vf1, 8);

struct btlBossTargetsValid_tag
{
    u8 unk0[304];
    btlBossCheckListNode_tag *pActionList;
};
SIZE_ASSERT(btlBossTargetsValid_tag, 312);
OFFSET_ASSERT(btlBossTargetsValid_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetsValid_tag, pActionList, 304);

struct btlBossUpdateRefLink_tag
{
    u8 unk0[8];
    s64 pFileName;
};
SIZE_ASSERT(btlBossUpdateRefLink_tag, 16);
OFFSET_ASSERT(btlBossUpdateRefLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossUpdateRefLink_tag, pFileName, 8);

struct btlBossUpdateRefNode_tag
{
    u8 unk0[32];
    btlBossUpdateRefLink_tag *pRefLink;
};
SIZE_ASSERT(btlBossUpdateRefNode_tag, 40);
OFFSET_ASSERT(btlBossUpdateRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossUpdateRefNode_tag, pRefLink, 32);
