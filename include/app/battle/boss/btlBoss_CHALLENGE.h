#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct CHALLENGE_fields
{
    u8 m_unk8[80];
};
} }
SIZE_ASSERT(btl_boss_CHALLENGE_fields, 80);
OFFSET_ASSERT(btl_boss_CHALLENGE_fields, m_unk8, 0);

namespace btl { namespace boss { 
struct CHALLENGE
{
    btl_boss_CHALLENGE_fields fields;
    virtual ~CHALLENGE();
    static void Initialize(btl_Package*a1);
    virtual s64 SortOrder(btlPackageEncountTable_tag*pkg, btlUnitList_tag*order);
    virtual void CreateFormationFilename(char*a0, btl_Package*a1);
    virtual s64 PhaseBeginning(long a0);
    virtual s64 ActionAIStart(long a0, btlActionHeroRef_tag*a1);
    virtual s64 ActionAIStartForward();
    virtual void UpdateOrder();
    virtual void ActionPrepare(long a0, btl_action_Participate*a1);
    virtual s64 IsChangeSkillExtensionAnimation();
    virtual s64 GetBossFlag();
    virtual s64 CalculateCamera();
    virtual bool IsEnemyActionUnit(btlActionUnitWrapper_tag*a0);
    virtual s64 CheckSkillTrigger();
    virtual s64 IsEnemyActionTarget(btlActionTargetRef_tag*a0);
    virtual s64 GetEnemyActionValue(long a0, btlActionValueRef_tag*a1);
    virtual bool IsEnemyFlagMatch(long a0, btlActionHeroRef_tag*a1);
    virtual s64 IsCutsceneEnabled();
    virtual void CreateCutscene(btlBossActionList_tag*pActions);
};
} }
SIZE_ASSERT(btl_boss_CHALLENGE, 88);
OFFSET_ASSERT(btl_boss_CHALLENGE, fields, 8);

namespace btl { namespace boss { 
struct CHALLENGE_vtbl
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
    s64(*UpdateOrder)(void);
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
    s64(*GetBossFlag)(void);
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
    s64(*IsEnemyActionUnit)(void);
    s64(*CheckSkillTrigger)(void);
    s64(*ReturnZeroF)(void);
    s64(*IsEnemyActionTarget)(void);
    s64(*GetEnemyActionValue)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*ReturnOne)(void);
    s64(*ReturnZeroJ)(void);
    s64(*ReturnZeroK)(void);
    s64(*ReturnOneB)(void);
    s64(*ReturnZeroL)(void);
    s64(*ReturnOneC)(void);
    bool(*IsEnemyFlagMatch)(s64, btlBossActionData_tag *);
    s64(*ReturnZeroM)(void);
    s64(*ReturnOneD)(void);
    bool(*IsFlagUnset)(btlActor_tag *);
    void *EmptyStrInitA;
    void *EmptyStrInitB;
    void *EmptyStrInitC;
    void *EmptyStrInitD;
    void *EmptyStrInitE;
    void *EmptyStrInitF;
    s64(*IsCutsceneEnabled)(btlBossProsecutorEncountTable_tag *, btlBossProsecutorUpdateWork_tag *);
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
SIZE_ASSERT(btl_boss_CHALLENGE_vtbl, 1064);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, UpdateOrder, 176);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetBossFlag, 464);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsEnemyActionUnit, 648);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, CheckSkillTrigger, 656);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsEnemyActionTarget, 672);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetEnemyActionValue, 680);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsEnemyFlagMatch, 752);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsCutsceneEnabled, 832);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_CHALLENGE_vtbl, Summon_132, 1056);

struct btlActionTargetLinkBody_tag
{
    u8 unk0[40];
    btlActionTargetLink_tag *pLink;
};
SIZE_ASSERT(btlActionTargetLinkBody_tag, 48);
OFFSET_ASSERT(btlActionTargetLinkBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionTargetLinkBody_tag, pLink, 40);

struct btlActionTargetRef_tag
{
    u8 unk0[24];
    btlActionTargetLinkBody_tag *pLinkBody;
};
SIZE_ASSERT(btlActionTargetRef_tag, 32);
OFFSET_ASSERT(btlActionTargetRef_tag, unk0, 0);
OFFSET_ASSERT(btlActionTargetRef_tag, pLinkBody, 24);

struct btlActionUnitBody_tag
{
    u8 unk0[40];
    btlActionUnitLink_tag *pLink;
};
SIZE_ASSERT(btlActionUnitBody_tag, 48);
OFFSET_ASSERT(btlActionUnitBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitBody_tag, pLink, 40);

struct btlActionUnitLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionUnitLink_tag, 16);
OFFSET_ASSERT(btlActionUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitLink_tag, unk8, 8);

struct btlActionUnitWrapper_tag
{
    u8 unk0[24];
    btlActionUnitBody_tag *pBody;
};
SIZE_ASSERT(btlActionUnitWrapper_tag, 32);
OFFSET_ASSERT(btlActionUnitWrapper_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitWrapper_tag, pBody, 24);

struct btlActionValueBody_tag
{
    u8 unk0[40];
    btlActionValueLink_tag *pLink;
    u8 unk30[32];
    btlActionValueSlot_tag *unk50;
    btlActionValueTail_tag *unk58;
};
SIZE_ASSERT(btlActionValueBody_tag, 96);
OFFSET_ASSERT(btlActionValueBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionValueBody_tag, pLink, 40);
OFFSET_ASSERT(btlActionValueBody_tag, unk30, 48);
OFFSET_ASSERT(btlActionValueBody_tag, unk50, 80);
OFFSET_ASSERT(btlActionValueBody_tag, unk58, 88);

struct btlActionValueLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionValueLink_tag, 16);
OFFSET_ASSERT(btlActionValueLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionValueLink_tag, unk8, 8);

struct btlActionValueRef_tag
{
    u8 unk0[24];
    btlActionValueBody_tag *pBody;
};
SIZE_ASSERT(btlActionValueRef_tag, 32);
OFFSET_ASSERT(btlActionValueRef_tag, unk0, 0);
OFFSET_ASSERT(btlActionValueRef_tag, pBody, 24);

struct btlActionValueSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionValueSlot_tag, 16);
OFFSET_ASSERT(btlActionValueSlot_tag, unk0, 0);
OFFSET_ASSERT(btlActionValueSlot_tag, unk8, 8);

struct btlActionValueTail_tag
{
    u8 unk0[48];
    s32 unk30;
};
SIZE_ASSERT(btlActionValueTail_tag, 52);
OFFSET_ASSERT(btlActionValueTail_tag, unk0, 0);
OFFSET_ASSERT(btlActionValueTail_tag, unk30, 48);

struct btlBossActionListEntry_tag
{
    s64 pNext;
    s64 pPrev;
};
SIZE_ASSERT(btlBossActionListEntry_tag, 16);
OFFSET_ASSERT(btlBossActionListEntry_tag, pNext, 0);
OFFSET_ASSERT(btlBossActionListEntry_tag, pPrev, 8);

struct btlBossActionList_tag
{
    u8 unk0[304];
    btlBossActionListEntry_tag *pActionList;
};
SIZE_ASSERT(btlBossActionList_tag, 312);
OFFSET_ASSERT(btlBossActionList_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionList_tag, pActionList, 304);

struct btlBossChallengeWideNodeOwner_tag
{
    u8 unk0[8];
    s64 pSmartPtr;
    s64 pAllocator;
    s64 pNode;
    s64 pObject;
    u8 unk28[16];
    s64 nodeList;
    s64 listHead;
};
SIZE_ASSERT(btlBossChallengeWideNodeOwner_tag, 72);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner_tag, pSmartPtr, 8);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner_tag, pAllocator, 16);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner_tag, pNode, 24);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner_tag, pObject, 32);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner_tag, unk28, 40);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner_tag, nodeList, 56);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner_tag, listHead, 64);

struct btlBossNodeListOps_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(btlBossNodeListOps_tag, 32);
OFFSET_ASSERT(btlBossNodeListOps_tag, unk0, 0);
OFFSET_ASSERT(btlBossNodeListOps_tag, pCallback, 24);

struct btlBossWideNodeList
{
    virtual ~btlBossWideNodeList();
    s64 NewNode(long a0, long a3, long a4);
    void FreeNode(void*a0);
};
SIZE_ASSERT(btlBossWideNodeList, 8);

struct btlBossWideNodeListData_tag
{
    btlBossNodeListOps_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlBossWideNodeListData_tag, 32);
OFFSET_ASSERT(btlBossWideNodeListData_tag, __vftable, 0);
OFFSET_ASSERT(btlBossWideNodeListData_tag, pHead, 8);
OFFSET_ASSERT(btlBossWideNodeListData_tag, unk10, 16);
OFFSET_ASSERT(btlBossWideNodeListData_tag, unk18, 24);

struct btlBossWideNodeList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewNode)(s64, s64, s64);
    void(*FreeNode)(s64);
};
SIZE_ASSERT(btlBossWideNodeList_vtbl, 32);
OFFSET_ASSERT(btlBossWideNodeList_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossWideNodeList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossWideNodeList_vtbl, NewNode, 16);
OFFSET_ASSERT(btlBossWideNodeList_vtbl, FreeNode, 24);

struct btlPackageEncountTable_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlPackageEncountTable_tag, 640);
OFFSET_ASSERT(btlPackageEncountTable_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEncountTable_tag, encountId, 636);
