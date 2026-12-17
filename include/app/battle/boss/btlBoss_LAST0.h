#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct LAST0_fields
{
    u8 m_unk8[92];
    s16 m_Index;
    u8 m_unk66[2];
};
} }
SIZE_ASSERT(btl_boss_LAST0_fields, 96);
OFFSET_ASSERT(btl_boss_LAST0_fields, m_unk8, 0);
OFFSET_ASSERT(btl_boss_LAST0_fields, m_Index, 92);
OFFSET_ASSERT(btl_boss_LAST0_fields, m_unk66, 94);

namespace btl { namespace boss { 
struct LAST0
{
    btl_boss_LAST0_fields fields;
    virtual ~LAST0();
    virtual void Initialize(btlBossLast0InitPackage_tag*a0);
    virtual void PhaseBeginning(btlBossLast0PhasePackage_tag*a0);
    virtual s64 ActionAIStart(btl_Package*a0, btlBossActionContext_tag*a1);
    virtual datIsEnemy_ret_t *SetSkillLastAffect(btl_Package*a0, btl_Action*a1, datSkillEfficacy_tag const*a2);
    virtual s64 ActionEndTurn(btl_Package*a0);
    virtual s64 ActionDispatch(btl_Package*a0, btlBossLast0DispatchAction_tag*a1);
    virtual void ActionPrepare(long a0, btlBossActionData_tag*a1);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlAISelectAnchor_tag*a1, unsigned int a2);
    virtual bool IsChangeSkillExtensionAnimation(long a0, btlBossLast0IsChangeAnimAction_tag*a1, unsigned short a2);
    virtual void ChangeSkillExtensionAnimation(long a0, btlBossLast0ChangeAnimAction_tag*a1, short a2);
    virtual f32 GetSkillShotTiming(long a0, btlBossLast0ShotTimingAction_tag*a1, short a2);
    virtual s64 GetBossFlag();
    virtual s64 CalculateCamera(void*pkg, btlBossLast0CameraPackage_tag*camera, int mode, float delta);
    virtual void Update(btlBossSkillPackage_tag*a0, long a1, btlBossActUnitPair_tag*a2, long a3, int a4);
    virtual s64 PlayInfoSupportCommand(btlBossInfoPackage_tag*a0, btlBossInfoRequest_tag*a1);
    virtual s64 GetEnemyScale(btlBossLast0TargetSphere_tag*out, btlBossLast0TargetQuery_tag*query);
    virtual s64 IsPlayerUnitPair(btlBossActionData_tag*a0, btlBossActionData_tag*a1);
    virtual s64 GetCameraBounds(btlBossLast0Bounds_tag*out);
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor_tag*a0);
    virtual void CreateCutscene(btlBossEventPackage_tag*pPackage);
};
} }
SIZE_ASSERT(btl_boss_LAST0, 104);
OFFSET_ASSERT(btl_boss_LAST0, fields, 8);

namespace btl { namespace boss { 
struct LAST0_vtbl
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
    s64(*NopInit)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*NopFinish)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*NopResume)(void);
    s64(*ActionEndTurn)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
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
    s64(*IsEnabled)(void);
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
    s64(*GetTargetSphere)(void);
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
SIZE_ASSERT(btl_boss_LAST0_vtbl, 1064);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, btlIsEnabled, 104);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsEnabled, 464);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetTargetSphere, 632);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsPlayerUnitPair, 704);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetCameraBounds, 712);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsCutinAllowed, 768);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_LAST0_vtbl, Summon_132, 1056);

struct btlBossActRefChainNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossActRefChainNode_tag, 16);
OFFSET_ASSERT(btlBossActRefChainNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossActRefChainNode_tag, unk8, 8);

struct btlBossActRefChain_tag
{
    btlBossActRefChainNode_tag *unk0;
};
SIZE_ASSERT(btlBossActRefChain_tag, 8);
OFFSET_ASSERT(btlBossActRefChain_tag, unk0, 0);

struct btlBossActRefList_tag
{
    u8 unk0[32];
    btlBossActRefNode_tag *pNode;
    btlBossActRefChain_tag *pListTail;
};
SIZE_ASSERT(btlBossActRefList_tag, 48);
OFFSET_ASSERT(btlBossActRefList_tag, unk0, 0);
OFFSET_ASSERT(btlBossActRefList_tag, pNode, 32);
OFFSET_ASSERT(btlBossActRefList_tag, pListTail, 40);

struct btlBossActRefNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossActRefNode_tag, 16);
OFFSET_ASSERT(btlBossActRefNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossActRefNode_tag, pPrev, 8);

struct btlBossActUnitPair_tag
{
    u8 unk0[24];
    btlBossUnitPairList_tag *pUnitPairList;
};
SIZE_ASSERT(btlBossActUnitPair_tag, 32);
OFFSET_ASSERT(btlBossActUnitPair_tag, unk0, 0);
OFFSET_ASSERT(btlBossActUnitPair_tag, pUnitPairList, 24);

struct btlBossCutsceneActionList_tag
{
    u8 unk0[32];
    btlBossCutsceneActionNode_tag *pNode;
};
SIZE_ASSERT(btlBossCutsceneActionList_tag, 40);
OFFSET_ASSERT(btlBossCutsceneActionList_tag, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneActionList_tag, pNode, 32);

struct btlBossCutsceneActionNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCutsceneActionNode_tag, 16);
OFFSET_ASSERT(btlBossCutsceneActionNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneActionNode_tag, pPrev, 8);

struct btlBossEventPackage_tag
{
    u8 unk0[304];
    btlBossCutsceneActionList_tag *pActionList;
};
SIZE_ASSERT(btlBossEventPackage_tag, 312);
OFFSET_ASSERT(btlBossEventPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossEventPackage_tag, pActionList, 304);

struct btlBossInfoListHead_tag
{
    u8 unk0[40];
    btlBossInfoListNode_tag *pNode;
};
SIZE_ASSERT(btlBossInfoListHead_tag, 48);
OFFSET_ASSERT(btlBossInfoListHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossInfoListHead_tag, pNode, 40);

struct btlBossInfoListNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossInfoListNode_tag, 16);
OFFSET_ASSERT(btlBossInfoListNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossInfoListNode_tag, pPrev, 8);

struct btlBossInfoRequest_tag
{
    u8 unk0[24];
    btlBossInfoListHead_tag *pInfoList;
};
SIZE_ASSERT(btlBossInfoRequest_tag, 32);
OFFSET_ASSERT(btlBossInfoRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossInfoRequest_tag, pInfoList, 24);

struct btlBossLast0Bounds_tag
{
    s64 boundsMin;
    s64 boundsMax;
    s64 boundsCenter;
};
SIZE_ASSERT(btlBossLast0Bounds_tag, 24);
OFFSET_ASSERT(btlBossLast0Bounds_tag, boundsMin, 0);
OFFSET_ASSERT(btlBossLast0Bounds_tag, boundsMax, 8);
OFFSET_ASSERT(btlBossLast0Bounds_tag, boundsCenter, 16);

struct btlBossLast0CameraPackage_tag
{
    u8 unk0[48];
    s32 mode;
    u8 unk34[92];
    s64 pLink;
    s64 pOwner;
    u8 unka0[16];
    s64 pLinkPrev;
    s64 pLinkOwner;
    u8 unkc0[80];
    s64 pUpdatePair;
};
SIZE_ASSERT(btlBossLast0CameraPackage_tag, 280);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, mode, 48);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, unk34, 52);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, pLink, 144);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, pOwner, 152);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, unka0, 160);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, pLinkPrev, 176);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, pLinkOwner, 184);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, unkc0, 192);
OFFSET_ASSERT(btlBossLast0CameraPackage_tag, pUpdatePair, 272);

struct btlBossLast0ChangeAnimActionData_tag
{
    u8 unk0[40];
    btlBossLast0ChangeAnimActionLink_tag *pLink;
    u8 unk30[32];
    btlBossLast0ChangeAnimActionTarget_tag *pTarget;
    u8 unk58[24];
    btlBossLastChangeAnimData_tag *unk70;
};
SIZE_ASSERT(btlBossLast0ChangeAnimActionData_tag, 120);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData_tag, pLink, 40);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData_tag, unk30, 48);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData_tag, pTarget, 80);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData_tag, unk58, 88);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData_tag, unk70, 112);

struct btlBossLast0ChangeAnimActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLast0ChangeAnimActionLink_tag, 16);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionLink_tag, unk8, 8);

struct btlBossLast0ChangeAnimActionTarget_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLast0ChangeAnimActionTarget_tag, 16);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionTarget_tag, unk8, 8);

struct btlBossLast0ChangeAnimAction_tag
{
    u8 unk0[24];
    btlBossLast0ChangeAnimActionData_tag *pData;
};
SIZE_ASSERT(btlBossLast0ChangeAnimAction_tag, 32);
OFFSET_ASSERT(btlBossLast0ChangeAnimAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimAction_tag, pData, 24);

struct btlBossLast0DispatchAction_tag
{
    u8 unk0[466];
    s16 count;
};
SIZE_ASSERT(btlBossLast0DispatchAction_tag, 468);
OFFSET_ASSERT(btlBossLast0DispatchAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0DispatchAction_tag, count, 466);

struct btlBossLast0InitPackage_tag
{
    u8 unk0[636];
    s32 encountType;
};
SIZE_ASSERT(btlBossLast0InitPackage_tag, 640);
OFFSET_ASSERT(btlBossLast0InitPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0InitPackage_tag, encountType, 636);

struct btlBossLast0IsChangeAnimActionData_tag
{
    u8 unk0[40];
    btlBossLast0IsChangeAnimActionLink_tag *pLink;
};
SIZE_ASSERT(btlBossLast0IsChangeAnimActionData_tag, 48);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionData_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionData_tag, pLink, 40);

struct btlBossLast0IsChangeAnimActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLast0IsChangeAnimActionLink_tag, 16);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionLink_tag, unk8, 8);

struct btlBossLast0IsChangeAnimAction_tag
{
    u8 unk0[24];
    btlBossLast0IsChangeAnimActionData_tag *pData;
};
SIZE_ASSERT(btlBossLast0IsChangeAnimAction_tag, 32);
OFFSET_ASSERT(btlBossLast0IsChangeAnimAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimAction_tag, pData, 24);

struct btlBossLast0PhaseOrderAction_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlBossLast0PhaseOrderAction_tag, 24);
OFFSET_ASSERT(btlBossLast0PhaseOrderAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0PhaseOrderAction_tag, pNext, 16);

struct btlBossLast0PhaseOrderLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLast0PhaseOrderLink_tag, 16);
OFFSET_ASSERT(btlBossLast0PhaseOrderLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0PhaseOrderLink_tag, pNext, 8);

struct btlBossLast0PhasePackage_tag
{
    u8 unk0[120];
    btlBossLast0PhaseOrderLink_tag *pOrderLink;
    btlBossLast0PhaseOrderAction_tag *pOrderAction;
    u8 unk88[500];
    s32 encountType;
};
SIZE_ASSERT(btlBossLast0PhasePackage_tag, 640);
OFFSET_ASSERT(btlBossLast0PhasePackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0PhasePackage_tag, pOrderLink, 120);
OFFSET_ASSERT(btlBossLast0PhasePackage_tag, pOrderAction, 128);
OFFSET_ASSERT(btlBossLast0PhasePackage_tag, unk88, 136);
OFFSET_ASSERT(btlBossLast0PhasePackage_tag, encountType, 636);

struct btlBossLast0ShotTimingActionData_tag
{
    u8 unk0[40];
    btlBossLast0ShotTimingActionLink_tag *pLink;
};
SIZE_ASSERT(btlBossLast0ShotTimingActionData_tag, 48);
OFFSET_ASSERT(btlBossLast0ShotTimingActionData_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingActionData_tag, pLink, 40);

struct btlBossLast0ShotTimingActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLast0ShotTimingActionLink_tag, 16);
OFFSET_ASSERT(btlBossLast0ShotTimingActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingActionLink_tag, unk8, 8);

struct btlBossLast0ShotTimingAction_tag
{
    u8 unk0[24];
    btlBossLast0ShotTimingActionData_tag *pData;
};
SIZE_ASSERT(btlBossLast0ShotTimingAction_tag, 32);
OFFSET_ASSERT(btlBossLast0ShotTimingAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingAction_tag, pData, 24);

struct btlBossLast0TargetQueryLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossLast0TargetQueryLink_tag, 16);
OFFSET_ASSERT(btlBossLast0TargetQueryLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetQueryLink_tag, pNext, 8);

struct btlBossLast0TargetQuery_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossLast0TargetQueryLink_tag *pLink;
    s64 pModel;
    u8 unk38[120];
    s32 count;
    u8 pad_b4[4];
};
SIZE_ASSERT(btlBossLast0TargetQuery_tag, 184);
OFFSET_ASSERT(btlBossLast0TargetQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetQuery_tag, pUnit, 8);
OFFSET_ASSERT(btlBossLast0TargetQuery_tag, unk10, 16);
OFFSET_ASSERT(btlBossLast0TargetQuery_tag, pLink, 40);
OFFSET_ASSERT(btlBossLast0TargetQuery_tag, pModel, 48);
OFFSET_ASSERT(btlBossLast0TargetQuery_tag, unk38, 56);
OFFSET_ASSERT(btlBossLast0TargetQuery_tag, count, 176);

struct btlBossLast0TargetSphere_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 radius;
    f32 innerRadius;
};
SIZE_ASSERT(btlBossLast0TargetSphere_tag, 40);
OFFSET_ASSERT(btlBossLast0TargetSphere_tag, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetSphere_tag, posX, 16);
OFFSET_ASSERT(btlBossLast0TargetSphere_tag, posY, 20);
OFFSET_ASSERT(btlBossLast0TargetSphere_tag, posZ, 24);
OFFSET_ASSERT(btlBossLast0TargetSphere_tag, unk1c, 28);
OFFSET_ASSERT(btlBossLast0TargetSphere_tag, radius, 32);
OFFSET_ASSERT(btlBossLast0TargetSphere_tag, innerRadius, 36);

struct btlBossLastAffectPackage_tag
{
    u8 unk0[24];
    s64 pUnitRef;
    s64 pUnit;
};
SIZE_ASSERT(btlBossLastAffectPackage_tag, 40);
OFFSET_ASSERT(btlBossLastAffectPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossLastAffectPackage_tag, pUnitRef, 24);
OFFSET_ASSERT(btlBossLastAffectPackage_tag, pUnit, 32);

struct btlBossLastChangeAnimData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossLastChangeAnimData_tag, 16);
OFFSET_ASSERT(btlBossLastChangeAnimData_tag, unk0, 0);
OFFSET_ASSERT(btlBossLastChangeAnimData_tag, unk8, 8);

struct btlBossSkillPackage_tag
{
    u8 unk0[272];
    btlBossActRefList_tag *pActRefList;
    u8 unk118[356];
    s32 bossId;
};
SIZE_ASSERT(btlBossSkillPackage_tag, 640);
OFFSET_ASSERT(btlBossSkillPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossSkillPackage_tag, pActRefList, 272);
OFFSET_ASSERT(btlBossSkillPackage_tag, unk118, 280);
OFFSET_ASSERT(btlBossSkillPackage_tag, bossId, 636);

struct btlBossUnitPairList_tag
{
    u8 unk0[40];
    btlBossUnitPairNode_tag *pNode;
};
SIZE_ASSERT(btlBossUnitPairList_tag, 48);
OFFSET_ASSERT(btlBossUnitPairList_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitPairList_tag, pNode, 40);

struct btlBossUnitPairNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossUnitPairNode_tag, 16);
OFFSET_ASSERT(btlBossUnitPairNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossUnitPairNode_tag, pPrev, 8);

struct btlClass18D1210Object_tag
{
    u8 unk0[8];
    s64 pHead;
    s64 pAllocator;
    s64 pAllocNode;
    s64 pNext;
    u8 unk28[16];
    s64 pBody;
    s64 pPool;
    s64 pPoolNode;
    s64 pLink;
};
SIZE_ASSERT(btlClass18D1210Object_tag, 88);
OFFSET_ASSERT(btlClass18D1210Object_tag, unk0, 0);
OFFSET_ASSERT(btlClass18D1210Object_tag, pHead, 8);
OFFSET_ASSERT(btlClass18D1210Object_tag, pAllocator, 16);
OFFSET_ASSERT(btlClass18D1210Object_tag, pAllocNode, 24);
OFFSET_ASSERT(btlClass18D1210Object_tag, pNext, 32);
OFFSET_ASSERT(btlClass18D1210Object_tag, unk28, 40);
OFFSET_ASSERT(btlClass18D1210Object_tag, pBody, 56);
OFFSET_ASSERT(btlClass18D1210Object_tag, pPool, 64);
OFFSET_ASSERT(btlClass18D1210Object_tag, pPoolNode, 72);
OFFSET_ASSERT(btlClass18D1210Object_tag, pLink, 80);

struct datIsEnemy_ret_t
{
    datIsEnemy_ret_t_0_t *pHandler;
    u8 unk8[24];
    datIsEnemy_ret_t_20_t *unk20;
    datIsEnemy_ret_t_28_t *unk28;
    u8 unk30[1032];
    datIsEnemy_ret_t_438_t *unk438;
};
SIZE_ASSERT(datIsEnemy_ret_t, 1088);
OFFSET_ASSERT(datIsEnemy_ret_t, pHandler, 0);
OFFSET_ASSERT(datIsEnemy_ret_t, unk8, 8);
OFFSET_ASSERT(datIsEnemy_ret_t, unk20, 32);
OFFSET_ASSERT(datIsEnemy_ret_t, unk28, 40);
OFFSET_ASSERT(datIsEnemy_ret_t, unk30, 48);
OFFSET_ASSERT(datIsEnemy_ret_t, unk438, 1080);

struct datIsEnemy_ret_t_0_t
{
    u8 unk0[8];
    s64 pVtbl;
};
SIZE_ASSERT(datIsEnemy_ret_t_0_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_0_t, pVtbl, 8);

struct datIsEnemy_ret_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(datIsEnemy_ret_t_20_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_20_t, unk8, 8);

struct datIsEnemy_ret_t_28_t
{
    datIsEnemy_ret_t_28_t_0_t *unk0;
};
SIZE_ASSERT(datIsEnemy_ret_t_28_t, 8);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t, unk0, 0);

struct datIsEnemy_ret_t_28_t_0_t
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(datIsEnemy_ret_t_28_t_0_t, 128);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t_0_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t_0_t, unk78, 120);

struct datIsEnemy_ret_t_438_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(datIsEnemy_ret_t_438_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_438_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_438_t, unk8, 8);
