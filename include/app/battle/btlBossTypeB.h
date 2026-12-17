#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct BossTypeB
{
    virtual ~BossTypeB();
    virtual s64 IsPending();
    virtual void ReleaseEntries(btlBossBReleaseState_tag*a0);
    virtual s64 IsHeroTarget();
    virtual s64 IsSkippable();
    virtual s64 CheckUnitId(btlBossBIdState_tag*a0);
    virtual s64 IsSuspended();
    virtual s64 IsFinished();
    virtual void FinalizeEntries(btlBossBFinalizeState_tag*state);
};
}
SIZE_ASSERT(btl_BossTypeB, 8);

namespace btl { 
struct BossTypeB_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*Initialize)(void);
    s64(*IsPending)(void);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    void(*ReleaseEntries)(btlBossBReleaseState_tag *);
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
    s64(*NopResume)(void);
    s64(*NopStart)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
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
    s64(*IsHeroTarget)(void);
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
    s64(*IsSkippable)(void);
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
    s64(*CheckUnitId)(btlBossBIdState_tag *);
    s64(*IsVisible)(void);
    s64(*IsSuspended)(void);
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
    s64(*IsFinished)(void);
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
    void(*FinalizeEntries)(btlBossBFinalizeState_tag *);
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
}
SIZE_ASSERT(btl_BossTypeB_vtbl, 1064);
OFFSET_ASSERT(btl_BossTypeB_vtbl, dtor, 0);
OFFSET_ASSERT(btl_BossTypeB_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_BossTypeB_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btl_BossTypeB_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopEnter, 32);
OFFSET_ASSERT(btl_BossTypeB_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsPending, 48);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_BossTypeB_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReleaseEntries, 80);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_BossTypeB_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopReset, 120);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_BossTypeB_vtbl, Load, 136);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsReady, 144);
OFFSET_ASSERT(btl_BossTypeB_vtbl, Update, 152);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopPause, 168);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopStart, 184);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopStop, 200);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopSetup, 208);
OFFSET_ASSERT(btl_BossTypeB_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_BossTypeB_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_BossTypeB_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsHeroTarget, 304);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_BossTypeB_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_BossTypeB_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_BossTypeB_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopClear, 384);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsSkippable, 400);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NopTick, 440);
OFFSET_ASSERT(btl_BossTypeB_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetStateNone, 472);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btl_BossTypeB_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_BossTypeB_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_BossTypeB_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btl_BossTypeB_vtbl, CheckUnitId, 552);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsSuspended, 568);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btl_BossTypeB_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_BossTypeB_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsFinished, 720);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_BossTypeB_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_BossTypeB_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_BossTypeB_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_BossTypeB_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_BossTypeB_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_BossTypeB_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_BossTypeB_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_BossTypeB_vtbl, FinalizeEntries, 840);
OFFSET_ASSERT(btl_BossTypeB_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btl_BossTypeB_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_BossTypeB_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btl_BossTypeB_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_BossTypeB_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btl_BossTypeB_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btl_BossTypeB_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_BossTypeB_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_BossTypeB_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_BossTypeB_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_BossTypeB_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_BossTypeB_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_BossTypeB_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_BossTypeB_vtbl, Summon, 1056);

struct btlBossBFinalizeEntry_tag
{
    u8 pNext[32];
    btlBossBFinalizeHandle_tag *pHandle;
};
SIZE_ASSERT(btlBossBFinalizeEntry_tag, 40);
OFFSET_ASSERT(btlBossBFinalizeEntry_tag, pNext, 0);
OFFSET_ASSERT(btlBossBFinalizeEntry_tag, pHandle, 32);

struct btlBossBFinalizeHandle_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossBFinalizeHandle_tag, 16);
OFFSET_ASSERT(btlBossBFinalizeHandle_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossBFinalizeHandle_tag, pPrev, 8);

struct btlBossBFinalizeState_tag
{
    u8 pVtbl[304];
    btlBossBFinalizeEntry_tag *pEntryList;
};
SIZE_ASSERT(btlBossBFinalizeState_tag, 312);
OFFSET_ASSERT(btlBossBFinalizeState_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossBFinalizeState_tag, pEntryList, 304);

struct btlBossBIdStateData_tag
{
    u8 unk0[32];
    btlBossBIdStateLink_tag *unk20;
};
SIZE_ASSERT(btlBossBIdStateData_tag, 40);
OFFSET_ASSERT(btlBossBIdStateData_tag, unk0, 0);
OFFSET_ASSERT(btlBossBIdStateData_tag, unk20, 32);

struct btlBossBIdStateLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBIdStateLink_tag, 16);
OFFSET_ASSERT(btlBossBIdStateLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBIdStateLink_tag, unk8, 8);

struct btlBossBIdState_tag
{
    u8 pVtbl[272];
    btlBossBIdStateData_tag *pEntryList;
    u8 pUnitList[420];
    s32 stateFlags;
};
SIZE_ASSERT(btlBossBIdState_tag, 704);
OFFSET_ASSERT(btlBossBIdState_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossBIdState_tag, pEntryList, 272);
OFFSET_ASSERT(btlBossBIdState_tag, pUnitList, 280);
OFFSET_ASSERT(btlBossBIdState_tag, stateFlags, 700);

struct btlBossBReleaseStateData_tag
{
    u8 unk0[32];
    btlBossBReleaseStateLink_tag *unk20;
};
SIZE_ASSERT(btlBossBReleaseStateData_tag, 40);
OFFSET_ASSERT(btlBossBReleaseStateData_tag, unk0, 0);
OFFSET_ASSERT(btlBossBReleaseStateData_tag, unk20, 32);

struct btlBossBReleaseStateLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossBReleaseStateLink_tag, 16);
OFFSET_ASSERT(btlBossBReleaseStateLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossBReleaseStateLink_tag, unk8, 8);

struct btlBossBReleaseState_tag
{
    u8 pVtbl[272];
    btlBossBReleaseStateData_tag *pEntryList;
};
SIZE_ASSERT(btlBossBReleaseState_tag, 280);
OFFSET_ASSERT(btlBossBReleaseState_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossBReleaseState_tag, pEntryList, 272);
