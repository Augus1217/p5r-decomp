#pragma once

#include "types.h"
#include "forward.h"

struct btlBossBcd0355_fields
{
    u8 m_unk8[44];
    s32 m_Count;
};
SIZE_ASSERT(btlBossBcd0355_fields, 48);
OFFSET_ASSERT(btlBossBcd0355_fields, m_unk8, 0);
OFFSET_ASSERT(btlBossBcd0355_fields, m_Count, 44);

struct btlBossBcd0355
{
    btlBossBcd0355_fields fields;
    virtual ~btlBossBcd0355();
    virtual void OnSetup();
    virtual void Initialize();
    virtual s64 SortOrder(btl_Package*a0, btlBossUnitList_tag*a1);
    virtual void HealUnits(btl_Package*a0);
    virtual void OnReset();
    virtual s64 Update(btl_Package*a0, btlBossActionParam_tag*a1);
    virtual void OnFinalize();
    virtual void RemoveDeadActors(btl_Package*a0, btlBossActionData_tag*a1);
    virtual s64 GetPhase();
    virtual s64 IsActive();
    virtual s64 CheckDeadAction(btl_Package*a0, btlBossCheckState_tag*a1);
    virtual bool CheckCylinderHit(float*pPos, btlBossCylinderState_tag*a3);
    virtual s64 GetBossId();
    virtual s64 IsFlagSet();
    virtual s64 GetPriority();
    virtual s64 QueueCommand(btl_Package*a0, btlEncountSetup_tag*a1);
    virtual void CreateCutscene(btl_Package*pPkg);
    virtual s64 GetEventId();
};
SIZE_ASSERT(btlBossBcd0355, 56);
OFFSET_ASSERT(btlBossBcd0355, fields, 8);

struct btlBossBcd0355_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*OnSetup)(void);
    void(*Initialize)(void);
    s64(*SortOrder)(s64, btlBossUnitList_tag *);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    void(*HealUnits)(btlBossPackageHeal_tag *);
    s64(*NopUpdate)(void);
    s64(*OnReset)(void);
    s64(*IsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*Update)(btlBossPackageUpdate_tag *, btlBossActionParam_tag *);
    s64(*IsReady)(btlBossReadyState_tag *);
    s64(*Boss_Update)(void);
    s64(*NopFinish)(void);
    s64(*NopPause)(void);
    s64(*OnFinalize)(void);
    s64(*NopStart)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    void(*RemoveDeadActors)(void *, void *);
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
    s64(*GetPhase)(void);
    s64(*ChangeSkillExtensionAnimation)(void);
    s64(*IsShowChantEffect)(void);
    f64(*GetSkillShotTiming)(void);
    s64(*IsLoadExtension)(void);
    s64(*NopTick)(void);
    s64(*OnEnterNoop)(void);
    s64(*GetFlagOff)(void);
    s64(*IsActive)(void);
    s64(*CheckDeadAction)(btlBossPackageCheck_tag *, btlBossCheckState_tag *);
    s64(*GetKindNone)(void);
    bool(*CheckCylinderHit)(f32 *, btlBossCylinderState_tag *);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*OnExitNoop)(void);
    s64(*IsAvailable)(void);
    s64(*GetBossId)(void);
    s64(*GetFormationNone)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*OnDrawNoop)(void);
    s64(*IsFlagSet)(void);
    s64(*IsVisible)(void);
    s64(*GetPriority)(void);
    s64(*GetSlotNone)(void);
    s64(*QueueCommand)(btlBossPackageCommand_tag *, btlEncountSetup_tag *);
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
    void(*CreateCutscene)(btlBossPackageCutscene_tag *);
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
    s64(*GetEventId)(void);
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
SIZE_ASSERT(btlBossBcd0355_vtbl, 1064);
OFFSET_ASSERT(btlBossBcd0355_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossBcd0355_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossBcd0355_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossBcd0355_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossBcd0355_vtbl, OnSetup, 32);
OFFSET_ASSERT(btlBossBcd0355_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossBcd0355_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossBcd0355_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossBcd0355_vtbl, HealUnits, 80);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossBcd0355_vtbl, OnReset, 96);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btlBossBcd0355_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossBcd0355_vtbl, Update, 136);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsReady, 144);
OFFSET_ASSERT(btlBossBcd0355_vtbl, Boss_Update, 152);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopFinish, 160);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossBcd0355_vtbl, OnFinalize, 176);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopStart, 184);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossBcd0355_vtbl, RemoveDeadActors, 208);
OFFSET_ASSERT(btlBossBcd0355_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossBcd0355_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossBcd0355_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossBcd0355_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossBcd0355_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossBcd0355_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetPhase, 400);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossBcd0355_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsActive, 464);
OFFSET_ASSERT(btlBossBcd0355_vtbl, CheckDeadAction, 472);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossBcd0355_vtbl, CheckCylinderHit, 488);
OFFSET_ASSERT(btlBossBcd0355_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btlBossBcd0355_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetBossId, 520);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossBcd0355_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsFlagSet, 552);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetPriority, 568);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossBcd0355_vtbl, QueueCommand, 584);
OFFSET_ASSERT(btlBossBcd0355_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossBcd0355_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossBcd0355_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossBcd0355_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossBcd0355_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossBcd0355_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossBcd0355_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossBcd0355_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossBcd0355_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossBcd0355_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btlBossBcd0355_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossBcd0355_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossBcd0355_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossBcd0355_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossBcd0355_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossBcd0355_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossBcd0355_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossBcd0355_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossBcd0355_vtbl, GetEventId, 968);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossBcd0355_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossBcd0355_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossBcd0355_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossBcd0355_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossBcd0355_vtbl, Summon, 1056);

struct btlBossCheckLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCheckLink_tag, 16);
OFFSET_ASSERT(btlBossCheckLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCheckLink_tag, pNext, 8);

struct btlBossCheckState_tag
{
    u8 unk0[48];
    s32 state;
    u8 unk34[92];
    btlBossCheckLink_tag *pListLink;
    s64 pAction;
};
SIZE_ASSERT(btlBossCheckState_tag, 160);
OFFSET_ASSERT(btlBossCheckState_tag, unk0, 0);
OFFSET_ASSERT(btlBossCheckState_tag, state, 48);
OFFSET_ASSERT(btlBossCheckState_tag, unk34, 52);
OFFSET_ASSERT(btlBossCheckState_tag, pListLink, 144);
OFFSET_ASSERT(btlBossCheckState_tag, pAction, 152);

struct btlBossCylinderLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCylinderLink_tag, 16);
OFFSET_ASSERT(btlBossCylinderLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCylinderLink_tag, pNext, 8);

struct btlBossCylinderStateParamItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossCylinderStateParamItem_tag, 16);
OFFSET_ASSERT(btlBossCylinderStateParamItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossCylinderStateParamItem_tag, unk8, 8);

struct btlBossCylinderStateParamListEntry_tag
{
    u8 unk0[88];
    s64 unk58;
};
SIZE_ASSERT(btlBossCylinderStateParamListEntry_tag, 96);
OFFSET_ASSERT(btlBossCylinderStateParamListEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossCylinderStateParamListEntry_tag, unk58, 88);

struct btlBossCylinderStateParamList_tag
{
    btlBossCylinderStateParamListEntry_tag *unk0;
};
SIZE_ASSERT(btlBossCylinderStateParamList_tag, 8);
OFFSET_ASSERT(btlBossCylinderStateParamList_tag, unk0, 0);

struct btlBossCylinderStateParam_tag
{
    u8 unk0[32];
    btlBossCylinderStateParamItem_tag *unk20;
    btlBossCylinderStateParamList_tag *unk28;
};
SIZE_ASSERT(btlBossCylinderStateParam_tag, 48);
OFFSET_ASSERT(btlBossCylinderStateParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossCylinderStateParam_tag, unk20, 32);
OFFSET_ASSERT(btlBossCylinderStateParam_tag, unk28, 40);

struct btlBossCylinderState_tag
{
    u8 unk0[120];
    btlBossCylinderLink_tag *pListLink;
    s64 pOrder;
    u8 unk88[200];
    btlBossCylinderStateParam_tag *pActionList;
};
SIZE_ASSERT(btlBossCylinderState_tag, 344);
OFFSET_ASSERT(btlBossCylinderState_tag, unk0, 0);
OFFSET_ASSERT(btlBossCylinderState_tag, pListLink, 120);
OFFSET_ASSERT(btlBossCylinderState_tag, pOrder, 128);
OFFSET_ASSERT(btlBossCylinderState_tag, unk88, 136);
OFFSET_ASSERT(btlBossCylinderState_tag, pActionList, 336);

struct btlBossPackageCheck_tag
{
    u8 unk0[304];
    s64 pActionList;
};
SIZE_ASSERT(btlBossPackageCheck_tag, 312);
OFFSET_ASSERT(btlBossPackageCheck_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCheck_tag, pActionList, 304);

struct btlBossPackageCommandParamItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageCommandParamItem_tag, 16);
OFFSET_ASSERT(btlBossPackageCommandParamItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCommandParamItem_tag, unk8, 8);

struct btlBossPackageCommandParamListEntry_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlBossPackageCommandParamListEntry_tag, 128);
OFFSET_ASSERT(btlBossPackageCommandParamListEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCommandParamListEntry_tag, unk78, 120);

struct btlBossPackageCommandParamList_tag
{
    btlBossPackageCommandParamListEntry_tag *unk0;
};
SIZE_ASSERT(btlBossPackageCommandParamList_tag, 8);
OFFSET_ASSERT(btlBossPackageCommandParamList_tag, unk0, 0);

struct btlBossPackageCommandParam_tag
{
    u8 unk0[32];
    btlBossPackageCommandParamItem_tag *unk20;
    btlBossPackageCommandParamList_tag *unk28;
};
SIZE_ASSERT(btlBossPackageCommandParam_tag, 48);
OFFSET_ASSERT(btlBossPackageCommandParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCommandParam_tag, unk20, 32);
OFFSET_ASSERT(btlBossPackageCommandParam_tag, unk28, 40);

struct btlBossPackageCommand_tag
{
    u8 unk0[304];
    btlBossPackageCommandParam_tag *pActionList;
};
SIZE_ASSERT(btlBossPackageCommand_tag, 312);
OFFSET_ASSERT(btlBossPackageCommand_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCommand_tag, pActionList, 304);

struct btlBossPackageCutscene_tag
{
    u8 unk0[304];
    btlBossCutsceneNode_tag *pActionList;
};
SIZE_ASSERT(btlBossPackageCutscene_tag, 312);
OFFSET_ASSERT(btlBossPackageCutscene_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCutscene_tag, pActionList, 304);

struct btlBossPackageDeadParamItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageDeadParamItem_tag, 16);
OFFSET_ASSERT(btlBossPackageDeadParamItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageDeadParamItem_tag, unk8, 8);

struct btlBossPackageDeadParamSetItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageDeadParamSetItem_tag, 16);
OFFSET_ASSERT(btlBossPackageDeadParamSetItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageDeadParamSetItem_tag, unk8, 8);

struct btlBossPackageDeadParamSet_tag
{
    u8 unk0[40];
    btlBossPackageDeadParamSetItem_tag *unk28;
};
SIZE_ASSERT(btlBossPackageDeadParamSet_tag, 48);
OFFSET_ASSERT(btlBossPackageDeadParamSet_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageDeadParamSet_tag, unk28, 40);

struct btlBossPackageDeadParam_tag
{
    u8 unk0[32];
    btlBossPackageDeadParamItem_tag *unk20;
    btlBossPackageDeadParamSet_tag *unk28;
};
SIZE_ASSERT(btlBossPackageDeadParam_tag, 48);
OFFSET_ASSERT(btlBossPackageDeadParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageDeadParam_tag, unk20, 32);
OFFSET_ASSERT(btlBossPackageDeadParam_tag, unk28, 40);

struct btlBossPackageDead_tag
{
    u8 unk0[304];
    btlBossPackageDeadParam_tag *pActionList;
};
SIZE_ASSERT(btlBossPackageDead_tag, 312);
OFFSET_ASSERT(btlBossPackageDead_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageDead_tag, pActionList, 304);

struct btlBossPackageHealParamItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageHealParamItem_tag, 16);
OFFSET_ASSERT(btlBossPackageHealParamItem_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageHealParamItem_tag, unk8, 8);

struct btlBossPackageHealParam_tag
{
    u8 unk0[32];
    btlBossPackageHealParamItem_tag *unk20;
};
SIZE_ASSERT(btlBossPackageHealParam_tag, 40);
OFFSET_ASSERT(btlBossPackageHealParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageHealParam_tag, unk20, 32);

struct btlBossPackageHeal_tag
{
    u8 unk0[304];
    btlBossPackageHealParam_tag *pActionList;
};
SIZE_ASSERT(btlBossPackageHeal_tag, 312);
OFFSET_ASSERT(btlBossPackageHeal_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageHeal_tag, pActionList, 304);

struct btlBossPackageUpdate_tag
{
    u8 unk0[304];
    s64 pActionList;
};
SIZE_ASSERT(btlBossPackageUpdate_tag, 312);
OFFSET_ASSERT(btlBossPackageUpdate_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageUpdate_tag, pActionList, 304);

struct btlEncountSetup_tag
{
    u8 unk0[48];
    s32 loaded;
    u8 unk34[36];
    s32 bossId;
    u8 unk5c[80];
    s16 slotIdx;
    u8 pad_ae[2];
};
SIZE_ASSERT(btlEncountSetup_tag, 176);
OFFSET_ASSERT(btlEncountSetup_tag, unk0, 0);
OFFSET_ASSERT(btlEncountSetup_tag, loaded, 48);
OFFSET_ASSERT(btlEncountSetup_tag, unk34, 52);
OFFSET_ASSERT(btlEncountSetup_tag, bossId, 88);
OFFSET_ASSERT(btlEncountSetup_tag, unk5c, 92);
OFFSET_ASSERT(btlEncountSetup_tag, slotIdx, 172);
