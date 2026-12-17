#pragma once

#include "types.h"
#include "forward.h"

struct btlBossHeroTargetQuery_tag
{
    u8 header[40];
    btlBossIsTargetHeroRef_tag *pRefHead;
    btlBossHeroTargetRef_tag *pTargetRef;
    u8 body[352];
    s32 busyState;
    u8 pad_19c[4];
};
SIZE_ASSERT(btlBossHeroTargetQuery_tag, 416);
OFFSET_ASSERT(btlBossHeroTargetQuery_tag, header, 0);
OFFSET_ASSERT(btlBossHeroTargetQuery_tag, pRefHead, 40);
OFFSET_ASSERT(btlBossHeroTargetQuery_tag, pTargetRef, 48);
OFFSET_ASSERT(btlBossHeroTargetQuery_tag, body, 56);
OFFSET_ASSERT(btlBossHeroTargetQuery_tag, busyState, 408);

struct btlBossHeroTargetRef_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossHeroTargetRef_tag, 16);
OFFSET_ASSERT(btlBossHeroTargetRef_tag, unk0, 0);
OFFSET_ASSERT(btlBossHeroTargetRef_tag, unk8, 8);

struct btlBossIsTargetHeroRef_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossIsTargetHeroRef_tag, 16);
OFFSET_ASSERT(btlBossIsTargetHeroRef_tag, vptr, 0);
OFFSET_ASSERT(btlBossIsTargetHeroRef_tag, pPrev, 8);

struct btlBossResetUnitEntry_tag
{
    u8 unk0[32];
    btlBossResetUnitItem_tag *unk20;
};
SIZE_ASSERT(btlBossResetUnitEntry_tag, 40);
OFFSET_ASSERT(btlBossResetUnitEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitEntry_tag, unk20, 32);

struct btlBossResetUnitItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossResetUnitItem_tag, 16);
OFFSET_ASSERT(btlBossResetUnitItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitItem_tag, unk8, 8);

struct btlBossResetUnitList_tag
{
    u8 unk0[304];
    btlBossResetUnitEntry_tag *pEntryList;
};
SIZE_ASSERT(btlBossResetUnitList_tag, 312);
OFFSET_ASSERT(btlBossResetUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitList_tag, pEntryList, 304);

struct btlBossSetupEntryList_tag
{
    u8 unk0[304];
    btlBossSetupUnitsEntry_tag *pEntryList;
};
SIZE_ASSERT(btlBossSetupEntryList_tag, 312);
OFFSET_ASSERT(btlBossSetupEntryList_tag, unk0, 0);
OFFSET_ASSERT(btlBossSetupEntryList_tag, pEntryList, 304);

struct btlBossSetupUnitsEntryPayload_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSetupUnitsEntryPayload_tag, 16);
OFFSET_ASSERT(btlBossSetupUnitsEntryPayload_tag, unk0, 0);
OFFSET_ASSERT(btlBossSetupUnitsEntryPayload_tag, unk8, 8);

struct btlBossSetupUnitsEntry_tag
{
    u8 link[32];
    btlBossSetupUnitsEntryPayload_tag *pRefHead;
};
SIZE_ASSERT(btlBossSetupUnitsEntry_tag, 40);
OFFSET_ASSERT(btlBossSetupUnitsEntry_tag, link, 0);
OFFSET_ASSERT(btlBossSetupUnitsEntry_tag, pRefHead, 32);

struct btlBossUnitFlag
{
    virtual ~btlBossUnitFlag();
    virtual void Initialize(btlBossInitializeArg_tag*arg);
    virtual s64 SortOrder();
    virtual void CreateFormationFilename(btlBossFormationArg_tag*filename, btl_Package*package);
    virtual void SetupUnits(btlBossSetupUnitsArg_tag*a0);
    virtual void ResetUnits(btlBossResetUnitsArg_tag*a0);
    virtual bool IsTargetHero(long a0, btlBossIsTargetHeroArg_tag*a1);
    virtual s64 IsSpecialBattle();
    virtual s64 IsNormalBattle();
};
SIZE_ASSERT(btlBossUnitFlag, 8);

struct btlBossUnitFlagInit_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 stateFlags;
};
SIZE_ASSERT(btlBossUnitFlagInit_tag, 632);
OFFSET_ASSERT(btlBossUnitFlagInit_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitFlagInit_tag, stateFlags, 624);

struct btlBossUnitFlag_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*Initialize)(btlBossUnitFlagInit_tag *);
    s64(*SortOrder)(void);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(btlBossFormationUnitFlags_tag *, btl_Package *);
    void(*SetupUnits)(btlBossSetupEntryList_tag *);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*Load)(void);
    s64(*IsReady)(btlBossReadyState_tag *);
    s64(*Update)(void);
    s64(*NopFinish)(void);
    s64(*NopPause)(void);
    s64(*OnReset)(void);
    void(*ResetUnits)(btlBossResetUnitList_tag *);
    s64(*ResetAllUnits)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    s64(*NopSetup)(void);
    s64(*Finalize)(void);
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
    bool(*IsTargetHero)(s64, btlBossHeroTargetQuery_tag *);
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
    s64(*IsSpecialBattle)(void);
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
    s64(*GetModeNone)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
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
    s64(*IsNormalBattle)(void);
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
    void(*StartCutscene)(btlBossProsecutorCutsceneSource_tag *);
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
SIZE_ASSERT(btlBossUnitFlag_vtbl, 1064);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopEnter, 32);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, SetupUnits, 80);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopDraw, 96);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, Load, 136);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsReady, 144);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, Update, 152);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopFinish, 160);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, OnReset, 176);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ResetUnits, 184);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ResetAllUnits, 192);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopSetup, 208);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsTargetHero, 304);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsSpecialBattle, 400);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetStateNone, 472);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsNormalBattle, 720);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StartCutscene, 840);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossUnitFlag_vtbl, Summon, 1056);
