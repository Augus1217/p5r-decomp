#pragma once

#include "types.h"
#include "forward.h"

struct btlBossActionLinkStart_tag
{
    u8 pPrev[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossActionLinkStart_tag, 16);
OFFSET_ASSERT(btlBossActionLinkStart_tag, pPrev, 0);
OFFSET_ASSERT(btlBossActionLinkStart_tag, pNext, 8);

struct btlBossActionLink_tag
{
    u8 pPrev[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossActionLink_tag, 16);
OFFSET_ASSERT(btlBossActionLink_tag, pPrev, 0);
OFFSET_ASSERT(btlBossActionLink_tag, pNext, 8);

struct btlBossActionListHead_tag
{
    u8 pNext[32];
    btlBossActionLink_tag *pLinkHead;
    btlBossActionObject_tag *pObject;
};
SIZE_ASSERT(btlBossActionListHead_tag, 48);
OFFSET_ASSERT(btlBossActionListHead_tag, pNext, 0);
OFFSET_ASSERT(btlBossActionListHead_tag, pLinkHead, 32);
OFFSET_ASSERT(btlBossActionListHead_tag, pObject, 40);

struct btlBossActionListStart_tag
{
    u8 pNext[32];
    btlBossActionLinkStart_tag *pLinkHead;
};
SIZE_ASSERT(btlBossActionListStart_tag, 40);
OFFSET_ASSERT(btlBossActionListStart_tag, pNext, 0);
OFFSET_ASSERT(btlBossActionListStart_tag, pLinkHead, 32);

struct btlBossActionObjectSlot_tag
{
    u8 unk0[8];
    s64 pObject;
};
SIZE_ASSERT(btlBossActionObjectSlot_tag, 16);
OFFSET_ASSERT(btlBossActionObjectSlot_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionObjectSlot_tag, pObject, 8);

struct btlBossActionObject_tag
{
    btlBossActionObjectSlot_tag *pVtbl;
};
SIZE_ASSERT(btlBossActionObject_tag, 8);
OFFSET_ASSERT(btlBossActionObject_tag, pVtbl, 0);

struct btlBossCutsceneSetup_tag
{
    u8 header[304];
    btlBossActionListHead_tag *pActionList;
};
SIZE_ASSERT(btlBossCutsceneSetup_tag, 312);
OFFSET_ASSERT(btlBossCutsceneSetup_tag, header, 0);
OFFSET_ASSERT(btlBossCutsceneSetup_tag, pActionList, 304);

struct btlBossEventCutscene_fields
{
    u8 m_BossState[44];
    u8 m_bReacted;
    u8 m_Flags[3];
};
SIZE_ASSERT(btlBossEventCutscene_fields, 48);
OFFSET_ASSERT(btlBossEventCutscene_fields, m_BossState, 0);
OFFSET_ASSERT(btlBossEventCutscene_fields, m_bReacted, 44);
OFFSET_ASSERT(btlBossEventCutscene_fields, m_Flags, 45);

struct btlBossEventCutscene
{
    btlBossEventCutscene_fields fields;
    virtual ~btlBossEventCutscene();
    virtual void Prepare(btlBossEventCutsceneArg_tag*a0);
    virtual s64 OnTargetUnit(btlBossEventCutsceneTarget_tag*a0, btlBossActionData_tag*a1);
    virtual s64 ClearUnitFlag(long a0, btlBossActionData_tag*a1);
    virtual s64 IsSkippable();
    virtual s64 IsTargetable();
    virtual void StartCutscene(btlBossEventCutsceneStart_tag*arg);
};
SIZE_ASSERT(btlBossEventCutscene, 56);
OFFSET_ASSERT(btlBossEventCutscene, fields, 8);

struct btlBossEventCutsceneStart_tag
{
    u8 header[304];
    btlBossActionListStart_tag *pActionList;
};
SIZE_ASSERT(btlBossEventCutsceneStart_tag, 312);
OFFSET_ASSERT(btlBossEventCutsceneStart_tag, header, 0);
OFFSET_ASSERT(btlBossEventCutsceneStart_tag, pActionList, 304);

struct btlBossEventCutsceneTargetLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossEventCutsceneTargetLink_tag, 16);
OFFSET_ASSERT(btlBossEventCutsceneTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossEventCutsceneTargetLink_tag, unk8, 8);

struct btlBossEventCutsceneTargetState_tag
{
    u8 unk0[32];
    btlBossEventCutsceneTargetLink_tag *unk20;
};
SIZE_ASSERT(btlBossEventCutsceneTargetState_tag, 40);
OFFSET_ASSERT(btlBossEventCutsceneTargetState_tag, unk0, 0);
OFFSET_ASSERT(btlBossEventCutsceneTargetState_tag, unk20, 32);

struct btlBossEventCutsceneTarget_tag
{
    u8 header[304];
    btlBossEventCutsceneTargetState_tag *pActionList;
};
SIZE_ASSERT(btlBossEventCutsceneTarget_tag, 312);
OFFSET_ASSERT(btlBossEventCutsceneTarget_tag, header, 0);
OFFSET_ASSERT(btlBossEventCutsceneTarget_tag, pActionList, 304);

struct btlBossEventCutscene_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*Initialize)(void);
    s64(*SortOrder)(s64, s64);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    void(*Prepare)(btlBossCutsceneSetup_tag *);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*Load)(void);
    s64(*IsReady)(btlBossReadyState_tag *);
    s64(*Update)(void);
    s64(*OnParticipate)(void);
    s64(*NopPause)(void);
    s64(*NopResume)(void);
    s64(*OnTargetUnit)(btlBossEventCutsceneTarget_tag *, btlBossActionData_tag *);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    s64(*ClearUnitFlag)(s64, btlBossActionData_tag *);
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
    s64(*GetModeNone)(void);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*GetSlotNone)(void);
    s64(*GetUnitNone)(void);
    s64(*OnUpdateNoop)(void);
    s64(*IsActive)(void);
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
    s64(*IsTargetable)(void);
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
    void(*StartCutscene)(btlBossEventCutsceneStart_tag *);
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
SIZE_ASSERT(btlBossEventCutscene_vtbl, 1064);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopEnter, 32);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Prepare, 80);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopDraw, 96);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Load, 136);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsReady, 144);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Update, 152);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, OnParticipate, 160);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopResume, 176);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, OnTargetUnit, 184);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ClearUnitFlag, 208);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsSkippable, 400);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetStateNone, 472);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsActive, 600);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsTargetable, 720);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StartCutscene, 840);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossEventCutscene_vtbl, Summon, 1056);
