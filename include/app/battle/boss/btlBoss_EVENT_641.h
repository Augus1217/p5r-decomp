#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct EVENT_641
{
    virtual ~EVENT_641();
    virtual void Initialize(btlPackageEncountTable_tag*a0);
    virtual s64 SortOrder();
    virtual void PhaseBeginning(btlPackageEncountFlag_tag*a0);
    virtual datUnit_tag **ActionDispatch(long a0, btlActionSkillBodyWrapper_tag*a1);
    virtual s64 IsChangeSkillExtensionAnimation();
    virtual s64 PlayInfoSupportStart(btlPackageInfoSupport_tag*a0);
    virtual s64 PlayInfoSupportCommand(btlPackageInfoSupport_tag*a0, btlActionHeroRef_tag*a1);
    virtual datUnit_tag **CheckSkillTrigger(btlActionSkillBodyWrapper_tag*a0);
    virtual s64 IsBossEnabled();
};
} }
SIZE_ASSERT(btl_boss_EVENT_641, 8);

namespace btl { namespace boss { 
struct EVENT_641_vtbl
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
    s64(*GetModeNone)(void);
    s64(*IsVisible)(void);
    s64(*PlayInfoSupportStart)(void);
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
    s64(*CheckSkillTrigger)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*ReturnOne)(void);
    s64(*ReturnZeroJ)(void);
    s64(*IsBossEnabled)(void);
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
SIZE_ASSERT(btl_boss_EVENT_641_vtbl, 1064);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, PlayInfoSupportStart, 568);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, CheckSkillTrigger, 656);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsBossEnabled, 720);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, BossProsecutorCreateEncounterCutscene, 840);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_EVENT_641_vtbl, Summon_132, 1056);

struct btlActionHeroBody_tag
{
    u8 unk0[40];
    btlActionHeroLink_tag *pLink;
};
SIZE_ASSERT(btlActionHeroBody_tag, 48);
OFFSET_ASSERT(btlActionHeroBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionHeroBody_tag, pLink, 40);

struct btlActionHeroLink_tag
{
    u8 unk0[8];
    s64 pBody;
};
SIZE_ASSERT(btlActionHeroLink_tag, 16);
OFFSET_ASSERT(btlActionHeroLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionHeroLink_tag, pBody, 8);

struct btlActionHeroRef_tag
{
    u8 unk0[24];
    btlActionHeroBody_tag *pBody;
};
SIZE_ASSERT(btlActionHeroRef_tag, 32);
OFFSET_ASSERT(btlActionHeroRef_tag, unk0, 0);
OFFSET_ASSERT(btlActionHeroRef_tag, pBody, 24);

struct btlActionSkillBodyHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionSkillBodyHead_tag, 16);
OFFSET_ASSERT(btlActionSkillBodyHead_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyHead_tag, unk8, 8);

struct btlActionSkillBodyTableEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionSkillBodyTableEntry_tag, 16);
OFFSET_ASSERT(btlActionSkillBodyTableEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyTableEntry_tag, unk8, 8);

struct btlActionSkillBodyTable_tag
{
    btlActionSkillBodyTableEntry_tag *unk0;
    u8 unk8[40];
    s32 unk30;
    u8 pad_34[4];
};
SIZE_ASSERT(btlActionSkillBodyTable_tag, 56);
OFFSET_ASSERT(btlActionSkillBodyTable_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyTable_tag, unk8, 8);
OFFSET_ASSERT(btlActionSkillBodyTable_tag, unk30, 48);

struct btlActionSkillBodyWrapper_tag
{
    u8 unk0[24];
    btlActionSkillBody_tag *pBody;
};
SIZE_ASSERT(btlActionSkillBodyWrapper_tag, 32);
OFFSET_ASSERT(btlActionSkillBodyWrapper_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyWrapper_tag, pBody, 24);

struct btlActionSkillBody_tag
{
    u8 unk0[40];
    btlActionSkillBodyHead_tag *unk28;
    u8 unk30[32];
    btlActionSkillLink_tag *pLink;
    btlActionSkillBodyTable_tag *pTable;
};
SIZE_ASSERT(btlActionSkillBody_tag, 96);
OFFSET_ASSERT(btlActionSkillBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillBody_tag, unk28, 40);
OFFSET_ASSERT(btlActionSkillBody_tag, unk30, 48);
OFFSET_ASSERT(btlActionSkillBody_tag, pLink, 80);
OFFSET_ASSERT(btlActionSkillBody_tag, pTable, 88);

struct btlActionSkillLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionSkillLink_tag, 16);
OFFSET_ASSERT(btlActionSkillLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillLink_tag, unk8, 8);

struct btlPackageEncountFlag_tag
{
    u8 unk0[636];
    s32 encountFlag;
};
SIZE_ASSERT(btlPackageEncountFlag_tag, 640);
OFFSET_ASSERT(btlPackageEncountFlag_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEncountFlag_tag, encountFlag, 636);

struct btlPackageInfoLink_tag
{
    u8 unk0[8];
    s64 pInfo;
};
SIZE_ASSERT(btlPackageInfoLink_tag, 16);
OFFSET_ASSERT(btlPackageInfoLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageInfoLink_tag, pInfo, 8);

struct btlPackageInfoSupport_tag
{
    u8 unk0[636];
    s32 state;
    u8 unk280[208];
    btlPackageInfoLink_tag *pInfoLink;
    s64 pInfoSupport;
};
SIZE_ASSERT(btlPackageInfoSupport_tag, 864);
OFFSET_ASSERT(btlPackageInfoSupport_tag, unk0, 0);
OFFSET_ASSERT(btlPackageInfoSupport_tag, state, 636);
OFFSET_ASSERT(btlPackageInfoSupport_tag, unk280, 640);
OFFSET_ASSERT(btlPackageInfoSupport_tag, pInfoLink, 848);
OFFSET_ASSERT(btlPackageInfoSupport_tag, pInfoSupport, 856);
