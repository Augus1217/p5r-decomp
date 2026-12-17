#pragma once

#include "types.h"
#include "forward.h"

struct btlBossEndParam_tag
{
    u8 header[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlBossEndParam_tag, 632);
OFFSET_ASSERT(btlBossEndParam_tag, header, 0);
OFFSET_ASSERT(btlBossEndParam_tag, flags, 624);

struct btlBossNormal_fields
{
    u8 m_unk8[44];
    u8 m_bChecked;
    u8 m_unk35[3];
};
SIZE_ASSERT(btlBossNormal_fields, 48);
OFFSET_ASSERT(btlBossNormal_fields, m_unk8, 0);
OFFSET_ASSERT(btlBossNormal_fields, m_bChecked, 44);
OFFSET_ASSERT(btlBossNormal_fields, m_unk35, 45);

struct btlBossNormal
{
    btlBossNormal_fields fields;
    virtual ~btlBossNormal();
    virtual void OnStart(btlBossStartArg_tag*a0);
    virtual s64 GetFlag();
    virtual void CreateFormationFilename(char*a0, btl_Package*a1);
    virtual void ResetUnitStates(btlBossUnitListArg_tag*a0);
    virtual s64 SelectAITarget(long a0, btlBossActionContext_tag*a3);
    virtual s64 SelectAITargetDefault();
    virtual s64 CanExecute();
    virtual s64 IsFinished();
    virtual s64 IsValid();
    virtual s64 CheckTargetCondition(btlBossCheckArg_tag*a0, btlBossCheckTargetArg_tag*a1);
    virtual s64 IsSkipped();
    virtual s64 IsActive();
};
SIZE_ASSERT(btlBossNormal, 56);
OFFSET_ASSERT(btlBossNormal, fields, 8);

struct btlBossNormal_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    void(*OnStart)(btlBossStartRequest_tag *);
    s64(*GetFlag)(void);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*OnEnd)(btlBossEndParam_tag *, btl_Package *);
    void(*ResetUnitStates)(btlBossUnitStateList_tag *);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*SelectAITarget)(s64, btlBossActionContext_tag *);
    s64(*SelectAITargetDefault)(void);
    s64(*Update)(void);
    s64(*NopFinish)(void);
    s64(*NopPause)(void);
    s64(*NopResume)(void);
    s64(*NopStart)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    s64(*NopSetup)(void);
    s64(*Finalize)(void);
    s64(*CanExecute)(void);
    s64(*ActionStandby)(void);
    s64(*ActionAIStart)(void);
    s64(*IsFinished)(void);
    s64(*BossProsecutorCalcEfficacy)(void);
    s64(*IsValid)(void);
    s64(*CheckTargetCondition)(btlBossPartyCheck_tag *, btlBossTargetListCheck_tag *);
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
    s64(*IsSkipped)(void);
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
    void(*BossProsecutorCreateEncounterCutscene)(btlBossProsecutorCutsceneSource_tag *);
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
SIZE_ASSERT(btlBossNormal_vtbl, 1064);
OFFSET_ASSERT(btlBossNormal_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossNormal_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossNormal_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossNormal_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossNormal_vtbl, NopEnter, 32);
OFFSET_ASSERT(btlBossNormal_vtbl, OnStart, 40);
OFFSET_ASSERT(btlBossNormal_vtbl, GetFlag, 48);
OFFSET_ASSERT(btlBossNormal_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossNormal_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossNormal_vtbl, OnEnd, 72);
OFFSET_ASSERT(btlBossNormal_vtbl, ResetUnitStates, 80);
OFFSET_ASSERT(btlBossNormal_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossNormal_vtbl, NopDraw, 96);
OFFSET_ASSERT(btlBossNormal_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btlBossNormal_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossNormal_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossNormal_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossNormal_vtbl, SelectAITarget, 136);
OFFSET_ASSERT(btlBossNormal_vtbl, SelectAITargetDefault, 144);
OFFSET_ASSERT(btlBossNormal_vtbl, Update, 152);
OFFSET_ASSERT(btlBossNormal_vtbl, NopFinish, 160);
OFFSET_ASSERT(btlBossNormal_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossNormal_vtbl, NopResume, 176);
OFFSET_ASSERT(btlBossNormal_vtbl, NopStart, 184);
OFFSET_ASSERT(btlBossNormal_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btlBossNormal_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossNormal_vtbl, NopSetup, 208);
OFFSET_ASSERT(btlBossNormal_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossNormal_vtbl, CanExecute, 224);
OFFSET_ASSERT(btlBossNormal_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossNormal_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossNormal_vtbl, IsFinished, 248);
OFFSET_ASSERT(btlBossNormal_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossNormal_vtbl, IsValid, 264);
OFFSET_ASSERT(btlBossNormal_vtbl, CheckTargetCondition, 272);
OFFSET_ASSERT(btlBossNormal_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossNormal_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossNormal_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossNormal_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btlBossNormal_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossNormal_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossNormal_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossNormal_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossNormal_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossNormal_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossNormal_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossNormal_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossNormal_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossNormal_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossNormal_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btlBossNormal_vtbl, IsSkipped, 400);
OFFSET_ASSERT(btlBossNormal_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btlBossNormal_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossNormal_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btlBossNormal_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossNormal_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossNormal_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossNormal_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossNormal_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btlBossNormal_vtbl, GetStateNone, 472);
OFFSET_ASSERT(btlBossNormal_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossNormal_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossNormal_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btlBossNormal_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossNormal_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossNormal_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btlBossNormal_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossNormal_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossNormal_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btlBossNormal_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btlBossNormal_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossNormal_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btlBossNormal_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossNormal_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossNormal_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossNormal_vtbl, IsActive, 600);
OFFSET_ASSERT(btlBossNormal_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossNormal_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossNormal_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossNormal_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossNormal_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossNormal_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossNormal_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossNormal_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossNormal_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossNormal_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossNormal_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossNormal_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossNormal_vtbl, BossProsecutorCreateEncounterCutscene, 840);
OFFSET_ASSERT(btlBossNormal_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossNormal_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossNormal_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossNormal_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossNormal_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossNormal_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossNormal_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossNormal_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossNormal_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossNormal_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossNormal_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossNormal_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossNormal_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossNormal_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossNormal_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossNormal_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossNormal_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossNormal_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossNormal_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossNormal_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossNormal_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossNormal_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossNormal_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossNormal_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossNormal_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossNormal_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossNormal_vtbl, Summon, 1056);

struct btlBossPartyCheck_tag
{
    u8 header[272];
    btlBossPartyNode_tag *pPartyList;
};
SIZE_ASSERT(btlBossPartyCheck_tag, 280);
OFFSET_ASSERT(btlBossPartyCheck_tag, header, 0);
OFFSET_ASSERT(btlBossPartyCheck_tag, pPartyList, 272);

struct btlBossPartyNode_tag
{
    u8 header[32];
    btlBossPartyUnit_tag *pUnit;
};
SIZE_ASSERT(btlBossPartyNode_tag, 40);
OFFSET_ASSERT(btlBossPartyNode_tag, header, 0);
OFFSET_ASSERT(btlBossPartyNode_tag, pUnit, 32);

struct btlBossPartyUnit_tag
{
    u8 header[8];
    s64 pUnitData;
};
SIZE_ASSERT(btlBossPartyUnit_tag, 16);
OFFSET_ASSERT(btlBossPartyUnit_tag, header, 0);
OFFSET_ASSERT(btlBossPartyUnit_tag, pUnitData, 8);

struct btlBossStartRequest_tag
{
    u8 header[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlBossStartRequest_tag, 632);
OFFSET_ASSERT(btlBossStartRequest_tag, header, 0);
OFFSET_ASSERT(btlBossStartRequest_tag, flags, 624);

struct btlBossTargetListCheck_tag
{
    u8 header[24];
    btlBossTargetNode_tag *pTargetList;
};
SIZE_ASSERT(btlBossTargetListCheck_tag, 32);
OFFSET_ASSERT(btlBossTargetListCheck_tag, header, 0);
OFFSET_ASSERT(btlBossTargetListCheck_tag, pTargetList, 24);

struct btlBossTargetNode_tag
{
    u8 header[24];
    btlBossTarget_tag *pTarget;
};
SIZE_ASSERT(btlBossTargetNode_tag, 32);
OFFSET_ASSERT(btlBossTargetNode_tag, header, 0);
OFFSET_ASSERT(btlBossTargetNode_tag, pTarget, 24);

struct btlBossTarget_tag
{
    u8 header[8];
    s64 pUnitData;
};
SIZE_ASSERT(btlBossTarget_tag, 16);
OFFSET_ASSERT(btlBossTarget_tag, header, 0);
OFFSET_ASSERT(btlBossTarget_tag, pUnitData, 8);

struct btlBossUnitListEntry_tag
{
    u8 unk0[32];
    btlBossUnitListItem_tag *unk20;
};
SIZE_ASSERT(btlBossUnitListEntry_tag, 40);
OFFSET_ASSERT(btlBossUnitListEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitListEntry_tag, unk20, 32);

struct btlBossUnitListItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossUnitListItem_tag, 16);
OFFSET_ASSERT(btlBossUnitListItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossUnitListItem_tag, unk8, 8);

struct btlBossUnitStateList_tag
{
    u8 header[304];
    btlBossUnitListEntry_tag *pUnitList;
};
SIZE_ASSERT(btlBossUnitStateList_tag, 312);
OFFSET_ASSERT(btlBossUnitStateList_tag, header, 0);
OFFSET_ASSERT(btlBossUnitStateList_tag, pUnitList, 304);
