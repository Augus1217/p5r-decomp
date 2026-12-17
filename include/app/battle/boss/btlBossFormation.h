#pragma once

#include "types.h"
#include "forward.h"

struct btlBossCommandContext_tag
{
    u8 unk0[680];
    u8 isActive;
    u8 unk2a9[27];
    s32 index;
};
SIZE_ASSERT(btlBossCommandContext_tag, 712);
OFFSET_ASSERT(btlBossCommandContext_tag, unk0, 0);
OFFSET_ASSERT(btlBossCommandContext_tag, isActive, 680);
OFFSET_ASSERT(btlBossCommandContext_tag, unk2a9, 681);
OFFSET_ASSERT(btlBossCommandContext_tag, index, 708);

struct btlBossCommandOwner_tag
{
    u8 unk0[24];
    s64 pCommand;
};
SIZE_ASSERT(btlBossCommandOwner_tag, 32);
OFFSET_ASSERT(btlBossCommandOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossCommandOwner_tag, pCommand, 24);

struct btlBossFilenameOwner_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlBossFilenameOwner_tag, 632);
OFFSET_ASSERT(btlBossFilenameOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossFilenameOwner_tag, unk26c, 624);

struct btlBossFormation_fields
{
    u8 m_unk8[48];
};
SIZE_ASSERT(btlBossFormation_fields, 48);
OFFSET_ASSERT(btlBossFormation_fields, m_unk8, 0);

struct btlBossFormation
{
    btlBossFormation_fields fields;
    virtual ~btlBossFormation();
    virtual void Initialize(btlBossInitOwner_tag*a0);
    virtual void CreateFormationFilename(btlBossFilenameOwner_tag*owner, btl_Package*package);
    virtual void OnReset();
    virtual s64 ExecuteScript(btl_Package*a0, btlBossScriptContext_tag*a1);
    virtual void ApplyCommand(btlBossCommandOwner_tag*a0, btlBossCommandContext_tag*a1, btlBossActionContext_tag*a2);
    virtual u8 *StartScript(btl_Package*a0, btlBossScriptContext_tag*a1);
    virtual void EndScript(btl_Package*a0, btlBossScriptContext_tag*a1);
    virtual void CreateActor(long a0, btlBossActionData_tag*a1);
    virtual s64 ApplyParam(btlBossParamOwner_tag*a0, btlBossActionContext_tag*a1);
    virtual bool SetupActor(btlBossSetupOwner_tag*a0, btlBossActionData_tag*a1);
    virtual s64 GetCount();
    virtual s64 GetId();
    virtual bool ResetState(btlBossResetOwner_tag*a0);
    virtual s64 IsActive();
    virtual void SyncState(btlBossSyncOwner_tag*owner);
};
SIZE_ASSERT(btlBossFormation, 56);
OFFSET_ASSERT(btlBossFormation, fields, 8);

struct btlBossFormation_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*Initialize)(btlBossInitOwner_tag *);
    s64(*SortOrder)(s64, s64);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(btlBossFilenameOwner_tag *, btl_Package *);
    s64(*OnReset)(void);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*ExecuteScript)(btl_Package *, btlBossScriptContext_tag *);
    s64(*IsReady)(btlBossReadyState_tag *);
    s64(*Update)(void);
    void(*ApplyCommand)(btlBossCommandOwner_tag *, btlBossCommandContext_tag *, btlBossActionContext_tag *);
    s64(*NopPause)(void);
    u8 *(*StartScript)(btl_Package *, btlBossScriptContext_tag *);
    void(*EndScript)(btl_Package *, btlBossScriptContext_tag *);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    void(*CreateActor)(s64, btlBossActionData_tag *);
    s64(*Finalize)(void);
    s64(*ApplyStage)(void);
    s64(*ActionStandby)(void);
    s64(*ActionAIStart)(void);
    s64(*ActionAIEnd)(void);
    s64(*BossProsecutorCalcEfficacy)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionEndTurn)(void);
    s64(*ApplyParam)(btlBossParamOwner_tag *, btlBossActionContext_tag *);
    s64(*ActionDispatch)(void);
    s64(*ActionPrepare)(void);
    bool(*SetupActor)(btlBossSetupOwner_tag *, btlBossActionData_tag *);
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
    s64(*GetCount)(void);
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
    s64(*GetId)(void);
    s64(*GetFormationNone)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*OnDrawNoop)(void);
    bool(*ResetState)(btlBossResetOwner_tag *);
    s64(*IsActive)(void);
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
    void(*SyncState)(btlBossSyncOwner_tag *);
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
SIZE_ASSERT(btlBossFormation_vtbl, 1064);
OFFSET_ASSERT(btlBossFormation_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossFormation_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossFormation_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossFormation_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossFormation_vtbl, NopEnter, 32);
OFFSET_ASSERT(btlBossFormation_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossFormation_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossFormation_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossFormation_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossFormation_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossFormation_vtbl, OnReset, 80);
OFFSET_ASSERT(btlBossFormation_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossFormation_vtbl, NopDraw, 96);
OFFSET_ASSERT(btlBossFormation_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btlBossFormation_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossFormation_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossFormation_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossFormation_vtbl, ExecuteScript, 136);
OFFSET_ASSERT(btlBossFormation_vtbl, IsReady, 144);
OFFSET_ASSERT(btlBossFormation_vtbl, Update, 152);
OFFSET_ASSERT(btlBossFormation_vtbl, ApplyCommand, 160);
OFFSET_ASSERT(btlBossFormation_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossFormation_vtbl, StartScript, 176);
OFFSET_ASSERT(btlBossFormation_vtbl, EndScript, 184);
OFFSET_ASSERT(btlBossFormation_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btlBossFormation_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossFormation_vtbl, CreateActor, 208);
OFFSET_ASSERT(btlBossFormation_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossFormation_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossFormation_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossFormation_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossFormation_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossFormation_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossFormation_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossFormation_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossFormation_vtbl, ApplyParam, 280);
OFFSET_ASSERT(btlBossFormation_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossFormation_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossFormation_vtbl, SetupActor, 304);
OFFSET_ASSERT(btlBossFormation_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossFormation_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossFormation_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossFormation_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossFormation_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossFormation_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossFormation_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossFormation_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossFormation_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossFormation_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossFormation_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btlBossFormation_vtbl, GetCount, 400);
OFFSET_ASSERT(btlBossFormation_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btlBossFormation_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossFormation_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btlBossFormation_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossFormation_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossFormation_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossFormation_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossFormation_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btlBossFormation_vtbl, GetStateNone, 472);
OFFSET_ASSERT(btlBossFormation_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossFormation_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossFormation_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btlBossFormation_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossFormation_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossFormation_vtbl, GetId, 520);
OFFSET_ASSERT(btlBossFormation_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossFormation_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossFormation_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btlBossFormation_vtbl, ResetState, 552);
OFFSET_ASSERT(btlBossFormation_vtbl, IsActive, 560);
OFFSET_ASSERT(btlBossFormation_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btlBossFormation_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossFormation_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossFormation_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossFormation_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossFormation_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossFormation_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossFormation_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossFormation_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossFormation_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossFormation_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossFormation_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossFormation_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossFormation_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossFormation_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossFormation_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossFormation_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossFormation_vtbl, SyncState, 840);
OFFSET_ASSERT(btlBossFormation_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossFormation_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossFormation_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossFormation_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossFormation_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossFormation_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossFormation_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossFormation_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossFormation_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossFormation_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossFormation_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossFormation_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossFormation_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossFormation_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossFormation_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossFormation_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossFormation_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossFormation_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossFormation_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossFormation_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossFormation_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossFormation_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossFormation_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossFormation_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossFormation_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossFormation_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossFormation_vtbl, Summon, 1056);

struct btlBossInitOwner_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlBossInitOwner_tag, 632);
OFFSET_ASSERT(btlBossInitOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossInitOwner_tag, unk26c, 624);

struct btlBossParamOwner_tag
{
    u8 unk0[636];
    s32 paramId;
};
SIZE_ASSERT(btlBossParamOwner_tag, 640);
OFFSET_ASSERT(btlBossParamOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossParamOwner_tag, paramId, 636);

struct btlBossResetOwner_tag
{
    u8 unk0[320];
    s32 active;
};
SIZE_ASSERT(btlBossResetOwner_tag, 324);
OFFSET_ASSERT(btlBossResetOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetOwner_tag, active, 320);

struct btlBossScriptContext_tag
{
    u8 unk0[40];
    btlBossScriptListHead_tag *pHead;
    btlBossScriptListTail_tag *pTail;
    u8 unk38[24];
    btlBossScriptSubHead_tag *pSubHead;
    s64 pEntry;
    u8 unk60[312];
    s32 pending;
    u8 pad_19c[4];
};
SIZE_ASSERT(btlBossScriptContext_tag, 416);
OFFSET_ASSERT(btlBossScriptContext_tag, unk0, 0);
OFFSET_ASSERT(btlBossScriptContext_tag, pHead, 40);
OFFSET_ASSERT(btlBossScriptContext_tag, pTail, 48);
OFFSET_ASSERT(btlBossScriptContext_tag, unk38, 56);
OFFSET_ASSERT(btlBossScriptContext_tag, pSubHead, 80);
OFFSET_ASSERT(btlBossScriptContext_tag, pEntry, 88);
OFFSET_ASSERT(btlBossScriptContext_tag, unk60, 96);
OFFSET_ASSERT(btlBossScriptContext_tag, pending, 408);

struct btlBossScriptListHead_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossScriptListHead_tag, 16);
OFFSET_ASSERT(btlBossScriptListHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossScriptListHead_tag, pNext, 8);

struct btlBossScriptListTail_tag
{
    s64 flags;
    virtual ~btlBossScriptListTail_tag();
};
SIZE_ASSERT(btlBossScriptListTail_tag, 16);
OFFSET_ASSERT(btlBossScriptListTail_tag, flags, 8);

struct btlBossScriptListTail_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossScriptListTail_tag *);
};
SIZE_ASSERT(btlBossScriptListTail_tag_vtbl, 16);
OFFSET_ASSERT(btlBossScriptListTail_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossScriptListTail_tag_vtbl, vf1, 8);

struct btlBossScriptSubHead_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossScriptSubHead_tag, 16);
OFFSET_ASSERT(btlBossScriptSubHead_tag, unk0, 0);
OFFSET_ASSERT(btlBossScriptSubHead_tag, pNext, 8);

struct btlBossSetupOwner_tag
{
    u8 unk0[708];
    s32 enabled;
};
SIZE_ASSERT(btlBossSetupOwner_tag, 712);
OFFSET_ASSERT(btlBossSetupOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossSetupOwner_tag, enabled, 708);

struct btlBossSyncData_tag
{
    u8 unk0[32];
    btlBossSyncEntry_tag *pEntry;
};
SIZE_ASSERT(btlBossSyncData_tag, 40);
OFFSET_ASSERT(btlBossSyncData_tag, unk0, 0);
OFFSET_ASSERT(btlBossSyncData_tag, pEntry, 32);

struct btlBossSyncEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSyncEntry_tag, 16);
OFFSET_ASSERT(btlBossSyncEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossSyncEntry_tag, unk8, 8);

struct btlBossSyncOwner_tag
{
    u8 unk0[304];
    btlBossSyncData_tag *pData;
};
SIZE_ASSERT(btlBossSyncOwner_tag, 312);
OFFSET_ASSERT(btlBossSyncOwner_tag, unk0, 0);
OFFSET_ASSERT(btlBossSyncOwner_tag, pData, 304);
