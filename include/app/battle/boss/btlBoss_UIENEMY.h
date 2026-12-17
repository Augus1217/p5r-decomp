#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct UIENEMY_fields
{
    u8 m_unk8[120];
};
} }
SIZE_ASSERT(btl_boss_UIENEMY_fields, 120);
OFFSET_ASSERT(btl_boss_UIENEMY_fields, m_unk8, 0);

namespace btl { namespace boss { 
struct UIENEMY
{
    btl_boss_UIENEMY_fields fields;
    virtual ~UIENEMY();
    virtual gfw_Effect *Load(btl_Package*a0);
    virtual bool IsReady();
    virtual void Initialize(btl_Package*a0);
    static s64 CreateFormationFilename(char*a0, btl_Package*a1);
    virtual void PhaseBeginning(btl_Package*a0);
    virtual s64 ActionAIStart(btl_Package*a0, btl_Action*a1);
    virtual s64 IsActionAIReady();
    virtual void ActionStart(btl_Package*a0, btlActionTargetView_tag*a1);
    virtual void ActionFinish(btl_Package*a0, char**a1);
    virtual void ActionEndTurn(btlPackageTurnView_tag*package);
    virtual void TryActionEndTurn(btlPackageTurnView_tag*package);
    virtual s64 SetSkillLastAffect();
    virtual bool ActionEndTurnWithAction(btl_Package*a0, btlActionTargetView_tag*a1);
    virtual s64 IsChangeSkillExtensionAnimation();
    virtual void ChangeSkillExtensionAnimation();
    virtual bool IsSequenceDone(btlPackageUnitCountView_tag*a0);
    virtual s64 Summon(btl_Package*a0, btlEncountSetup_tag*a1);
    virtual void PlayEventScene(btlPackageEventView_tag*a0, int a1);
    virtual bool IsEnabled();
};
} }
SIZE_ASSERT(btl_boss_UIENEMY, 128);
OFFSET_ASSERT(btl_boss_UIENEMY, fields, 8);

namespace btl { namespace boss { 
struct UIENEMY_vtbl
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
    s64(*ActionFinish)(void);
    s64(*ActionEndTurn)(void);
    s64(*TryActionEndTurn)(btlActorFlags_tag *);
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
    s64(*GetCountZero)(void);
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
    s64(*IsSequenceDone)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*PlayEventScene)(void);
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
    s64(*IsEnabled)(void);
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
    void(*BossProsecutorCreateEncounterCutscene)(btlBossProsecutorCutsceneSource_tag *);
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
SIZE_ASSERT(btl_boss_UIENEMY_vtbl, 1064);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, btlIsEnabled, 104);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionFinish, 176);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, TryActionEndTurn, 192);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsSequenceDone, 552);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, PlayEventScene, 608);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsEnabled, 720);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, BossProsecutorCreateEncounterCutscene, 840);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_UIENEMY_vtbl, Summon_132, 1056);

struct btlActionTargetView_tag
{
    u8 unk0[24];
    btlActionTargetNode_tag *pNode;
};
SIZE_ASSERT(btlActionTargetView_tag, 32);
OFFSET_ASSERT(btlActionTargetView_tag, unk0, 0);
OFFSET_ASSERT(btlActionTargetView_tag, pNode, 24);

struct btlPackageChildNodeBody_tag
{
    u8 unk0[40];
    btlPackageChildNodeLeaf_tag *unk28;
};
SIZE_ASSERT(btlPackageChildNodeBody_tag, 48);
OFFSET_ASSERT(btlPackageChildNodeBody_tag, unk0, 0);
OFFSET_ASSERT(btlPackageChildNodeBody_tag, unk28, 40);

struct btlPackageChildNodeLeaf_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageChildNodeLeaf_tag, 16);
OFFSET_ASSERT(btlPackageChildNodeLeaf_tag, unk0, 0);
OFFSET_ASSERT(btlPackageChildNodeLeaf_tag, unk8, 8);

struct btlPackageChildNode_tag
{
    u8 unk0[40];
    btlPackageChildNodeBody_tag *pBody;
};
SIZE_ASSERT(btlPackageChildNode_tag, 48);
OFFSET_ASSERT(btlPackageChildNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageChildNode_tag, pBody, 40);

struct btlPackageEventEntry_tag
{
    u8 unk0[32];
    btlPackageEventLink_tag *unk20;
};
SIZE_ASSERT(btlPackageEventEntry_tag, 40);
OFFSET_ASSERT(btlPackageEventEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEventEntry_tag, unk20, 32);

struct btlPackageEventLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageEventLink_tag, 16);
OFFSET_ASSERT(btlPackageEventLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEventLink_tag, unk8, 8);

struct btlPackageEventView_tag
{
    u8 unk0[304];
    btlPackageEventEntry_tag *pEntry;
};
SIZE_ASSERT(btlPackageEventView_tag, 312);
OFFSET_ASSERT(btlPackageEventView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEventView_tag, pEntry, 304);

struct btlPackageInitView_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlPackageInitView_tag, 632);
OFFSET_ASSERT(btlPackageInitView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageInitView_tag, unk26c, 624);

struct btlPackageTurnChainNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageTurnChainNode_tag, 16);
OFFSET_ASSERT(btlPackageTurnChainNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageTurnChainNode_tag, unk8, 8);

struct btlPackageTurnChain_tag
{
    btlPackageTurnChainNode_tag *unk0;
    s64 unk8;
};
SIZE_ASSERT(btlPackageTurnChain_tag, 16);
OFFSET_ASSERT(btlPackageTurnChain_tag, unk0, 0);
OFFSET_ASSERT(btlPackageTurnChain_tag, unk8, 8);

struct btlPackageTurnEntry_tag
{
    u8 unk0[40];
    btlPackageTurnChain_tag *unk28;
};
SIZE_ASSERT(btlPackageTurnEntry_tag, 48);
OFFSET_ASSERT(btlPackageTurnEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPackageTurnEntry_tag, unk28, 40);

struct btlPackageTurnView_tag
{
    u8 unk0[272];
    btlPackageChildNode_tag *pChildNode;
    u8 unk118[24];
    btlPackageTurnEntry_tag *pEntry;
};
SIZE_ASSERT(btlPackageTurnView_tag, 312);
OFFSET_ASSERT(btlPackageTurnView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageTurnView_tag, pChildNode, 272);
OFFSET_ASSERT(btlPackageTurnView_tag, unk118, 280);
OFFSET_ASSERT(btlPackageTurnView_tag, pEntry, 304);

struct btlPackageUnitCountBlock_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlPackageUnitCountBlock_tag, 128);
OFFSET_ASSERT(btlPackageUnitCountBlock_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitCountBlock_tag, unk78, 120);

struct btlPackageUnitCountChain_tag
{
    btlPackageUnitCountBlock_tag *unk0;
};
SIZE_ASSERT(btlPackageUnitCountChain_tag, 8);
OFFSET_ASSERT(btlPackageUnitCountChain_tag, unk0, 0);

struct btlPackageUnitCountEntry_tag
{
    u8 unk0[32];
    btlPackageUnitCountLink_tag *unk20;
    btlPackageUnitCountChain_tag *unk28;
};
SIZE_ASSERT(btlPackageUnitCountEntry_tag, 48);
OFFSET_ASSERT(btlPackageUnitCountEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitCountEntry_tag, unk20, 32);
OFFSET_ASSERT(btlPackageUnitCountEntry_tag, unk28, 40);

struct btlPackageUnitCountLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageUnitCountLink_tag, 16);
OFFSET_ASSERT(btlPackageUnitCountLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitCountLink_tag, unk8, 8);

struct btlPackageUnitCountView_tag
{
    u8 unk0[304];
    btlPackageUnitCountEntry_tag *pEntry;
};
SIZE_ASSERT(btlPackageUnitCountView_tag, 312);
OFFSET_ASSERT(btlPackageUnitCountView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitCountView_tag, pEntry, 304);

struct btlPackageUnitListEntry_tag
{
    u8 unk0[32];
    btlPackageUnitListLink_tag *unk20;
};
SIZE_ASSERT(btlPackageUnitListEntry_tag, 40);
OFFSET_ASSERT(btlPackageUnitListEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitListEntry_tag, unk20, 32);

struct btlPackageUnitListLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageUnitListLink_tag, 16);
OFFSET_ASSERT(btlPackageUnitListLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitListLink_tag, unk8, 8);

struct btlPackageUnitListView_tag
{
    u8 unk0[304];
    btlPackageUnitListEntry_tag *pEntry;
};
SIZE_ASSERT(btlPackageUnitListView_tag, 312);
OFFSET_ASSERT(btlPackageUnitListView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitListView_tag, pEntry, 304);

struct btlPanelEffectParam_tag
{
    u8 unk0[752];
    btlSmartPointerLinkNode_tag *pLinkNode;
    s64 pOwner;
};
SIZE_ASSERT(btlPanelEffectParam_tag, 768);
OFFSET_ASSERT(btlPanelEffectParam_tag, unk0, 0);
OFFSET_ASSERT(btlPanelEffectParam_tag, pLinkNode, 752);
OFFSET_ASSERT(btlPanelEffectParam_tag, pOwner, 760);

struct btlSmartPointerLinkNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerLinkNode_tag, 16);
OFFSET_ASSERT(btlSmartPointerLinkNode_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerLinkNode_tag, pNext, 8);
