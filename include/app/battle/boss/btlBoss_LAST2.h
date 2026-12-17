#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct LAST2_fields
{
    u8 m_unk8[104];
};
} }
SIZE_ASSERT(btl_boss_LAST2_fields, 104);
OFFSET_ASSERT(btl_boss_LAST2_fields, m_unk8, 0);

namespace btl { namespace boss { 
struct LAST2
{
    btl_boss_LAST2_fields fields;
    virtual void Update(btlBossPackageUpdate_tag*a0);
    virtual void Initialize();
    virtual void PhaseBeginning();
    virtual s64 ActionAIStart(btl_Package*a0, btlBossActionAIStart_tag*a1);
    virtual s64 ActionAIEnd(btlBossPackageActionAIEnd_tag*a0, btlBossActionContext_tag*a1);
    virtual void AdjustEfficacy(btlBossPackageCalcEfficacy_tag*a0, long a1, btlBossActionParam_tag*a2);
    virtual void SetSkillLastAffect(btlBossPackageSetSkillLastAffect_tag*a0, btlBossActionData_tag*a1, btlBossAffectTarget_tag*a2, unsigned short a3);
    virtual void OnActionStart();
    virtual void ActionEndTurn(btlBossPackageActionEndTurn_tag*a0, btlBossActionEndTurn_tag*a1);
    virtual void ActionPrepare(btlBossPackageActionPrepare_tag*a0, btlBossActionData_tag*a1);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlAISelectAnchor_tag*a1, unsigned short a2);
    virtual bool IsChangeSkillExtensionAnimation(long package, void*action, unsigned short skillId);
    virtual s64 ChangeSkillExtensionAnimation(long a0, btlBossActionChangeSkillExt_tag*a1, unsigned short a2);
    virtual f32 GetSkillShotTiming(long a0, btlBossActionSkillShotTiming_tag*a1, unsigned short a2);
    virtual bool IsHoldUpResult();
    virtual s64 CalculateCamera(btl_Package*package, btl_CameraController*camera, float deltaTime);
    virtual s64 ConvertInvisibleFlags(long a0, btlBossActionInvisibleFlags_tag*a1, unsigned int a2);
    virtual void AffectSkillEfficacy(long a0, long a1, btlBossActionAffectSkillEfficacy_tag*a2, btlAffectTargetResultView_tag*a3, int a4);
    virtual s64 IsEnemyAction(btlBossActionEnemyCheck_tag*a0);
    virtual s64 GetEnemyActionFrame(btlBossPackageEnemyActionFrame_tag*a0, btlBossActionEnemyActionFrame_tag*a1);
    virtual s64 GetTotalDamage();
};
} }
SIZE_ASSERT(btl_boss_LAST2, 112);
OFFSET_ASSERT(btl_boss_LAST2, fields, 8);

namespace btl { namespace boss { 
struct LAST2_vtbl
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
    s64(*AdjustEfficacy)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*OnActionStart)(void);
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
    s64(*IsHoldUpResult)(void);
    s64(*CalculateCamera)(void);
    s64(*GetKindNone)(void);
    s64(*GetCameraCollision)(void);
    s64(*ConvertInvisibleFlags)(s64, s64, s64);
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
    s64(*IsEnemyAction)(void);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*GetEnemyActionFrame)(void);
    s64(*GetTotalDamage)(void);
    s64(*ResetCompletionFlag)(void);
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
SIZE_ASSERT(btl_boss_LAST2_vtbl, 1064);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, AdjustEfficacy, 160);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, OnActionStart, 176);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsHoldUpResult, 464);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ConvertInvisibleFlags, 496);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsEnemyAction, 648);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetEnemyActionFrame, 680);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetTotalDamage, 688);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ResetCompletionFlag, 696);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_LAST2_vtbl, Summon_132, 1056);

struct btlAffectTargetResultView_tag
{
    u8 unk0[678];
    s16 state;
    s16 entryCount;
};
SIZE_ASSERT(btlAffectTargetResultView_tag, 682);
OFFSET_ASSERT(btlAffectTargetResultView_tag, unk0, 0);
OFFSET_ASSERT(btlAffectTargetResultView_tag, state, 678);
OFFSET_ASSERT(btlAffectTargetResultView_tag, entryCount, 680);

struct btlBossAIEndLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossAIEndLink_tag, 16);
OFFSET_ASSERT(btlBossAIEndLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossAIEndLink_tag, pNext, 8);

struct btlBossActionAIStart_tag
{
    u8 unk0[8];
    s64 flags;
    u8 unk10[24];
    s64 pHeadLink;
    s64 pTailLink;
    u8 unk38[24];
    s64 pCmdLink;
    s64 pActionBody;
    u8 unk60[16];
    s64 pSkillLink;
    s64 pSkillRef;
    u8 unk80[16];
    s64 pEffectLink;
    s64 pName;
    u8 unka0[252];
    s16 count;
    u8 pad_19e[2];
};
SIZE_ASSERT(btlBossActionAIStart_tag, 416);
OFFSET_ASSERT(btlBossActionAIStart_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionAIStart_tag, flags, 8);
OFFSET_ASSERT(btlBossActionAIStart_tag, unk10, 16);
OFFSET_ASSERT(btlBossActionAIStart_tag, pHeadLink, 40);
OFFSET_ASSERT(btlBossActionAIStart_tag, pTailLink, 48);
OFFSET_ASSERT(btlBossActionAIStart_tag, unk38, 56);
OFFSET_ASSERT(btlBossActionAIStart_tag, pCmdLink, 80);
OFFSET_ASSERT(btlBossActionAIStart_tag, pActionBody, 88);
OFFSET_ASSERT(btlBossActionAIStart_tag, unk60, 96);
OFFSET_ASSERT(btlBossActionAIStart_tag, pSkillLink, 112);
OFFSET_ASSERT(btlBossActionAIStart_tag, pSkillRef, 120);
OFFSET_ASSERT(btlBossActionAIStart_tag, unk80, 128);
OFFSET_ASSERT(btlBossActionAIStart_tag, pEffectLink, 144);
OFFSET_ASSERT(btlBossActionAIStart_tag, pName, 152);
OFFSET_ASSERT(btlBossActionAIStart_tag, unka0, 160);
OFFSET_ASSERT(btlBossActionAIStart_tag, count, 412);

struct btlBossActionAffectSkillEfficacy_tag
{
    u8 unk0[24];
    btlBossAffectActionBody_tag *pBody;
};
SIZE_ASSERT(btlBossActionAffectSkillEfficacy_tag, 32);
OFFSET_ASSERT(btlBossActionAffectSkillEfficacy_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionAffectSkillEfficacy_tag, pBody, 24);

struct btlBossActionChangeSkillExt_tag
{
    u8 unk0[24];
    btlBossChangeSkillExtActionBody_tag *pBody;
};
SIZE_ASSERT(btlBossActionChangeSkillExt_tag, 32);
OFFSET_ASSERT(btlBossActionChangeSkillExt_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionChangeSkillExt_tag, pBody, 24);

struct btlBossActionEndTurn_tag
{
    u8 unk0[40];
    btlBossEndTurnActionLink_tag *pActionLink;
    s64 pUnitObject;
    u8 unk38[24];
    btlBossEndTurnTargetLink_tag *pTargetLink;
    s64 pUnitAlt;
    u8 unk60[316];
    s16 mode;
    u8 pad_19e[2];
};
SIZE_ASSERT(btlBossActionEndTurn_tag, 416);
OFFSET_ASSERT(btlBossActionEndTurn_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionEndTurn_tag, pActionLink, 40);
OFFSET_ASSERT(btlBossActionEndTurn_tag, pUnitObject, 48);
OFFSET_ASSERT(btlBossActionEndTurn_tag, unk38, 56);
OFFSET_ASSERT(btlBossActionEndTurn_tag, pTargetLink, 80);
OFFSET_ASSERT(btlBossActionEndTurn_tag, pUnitAlt, 88);
OFFSET_ASSERT(btlBossActionEndTurn_tag, unk60, 96);
OFFSET_ASSERT(btlBossActionEndTurn_tag, mode, 412);

struct btlBossActionEnemyActionFrame_tag
{
    u8 unk0[24];
    btlBossEnemyActionFrameBody_tag *pBody;
};
SIZE_ASSERT(btlBossActionEnemyActionFrame_tag, 32);
OFFSET_ASSERT(btlBossActionEnemyActionFrame_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionEnemyActionFrame_tag, pBody, 24);

struct btlBossActionEnemyCheck_tag
{
    u8 unk0[24];
    btlBossEnemyCheckActionBody_tag *pBody;
};
SIZE_ASSERT(btlBossActionEnemyCheck_tag, 32);
OFFSET_ASSERT(btlBossActionEnemyCheck_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionEnemyCheck_tag, pBody, 24);

struct btlBossActionInvisibleFlags_tag
{
    u8 unk0[24];
    btlBossInvisibleFlagsActionBody_tag *pBody;
};
SIZE_ASSERT(btlBossActionInvisibleFlags_tag, 32);
OFFSET_ASSERT(btlBossActionInvisibleFlags_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionInvisibleFlags_tag, pBody, 24);

struct btlBossActionSkillShotTiming_tag
{
    u8 unk0[24];
    btlBossSkillShotTimingActionBody_tag *pBody;
};
SIZE_ASSERT(btlBossActionSkillShotTiming_tag, 32);
OFFSET_ASSERT(btlBossActionSkillShotTiming_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionSkillShotTiming_tag, pBody, 24);

struct btlBossAffectActionBody_tag
{
    u8 unk0[40];
    btlBossAffectActionLink_tag *pLink;
    btlBossAffectActionUnitLink_tag *pUnitLink;
};
SIZE_ASSERT(btlBossAffectActionBody_tag, 56);
OFFSET_ASSERT(btlBossAffectActionBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossAffectActionBody_tag, pLink, 40);
OFFSET_ASSERT(btlBossAffectActionBody_tag, pUnitLink, 48);

struct btlBossAffectActionLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossAffectActionLink_tag, 16);
OFFSET_ASSERT(btlBossAffectActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossAffectActionLink_tag, pNext, 8);

struct btlBossAffectActionUnitLink_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlBossAffectActionUnitLink_tag, 16);
OFFSET_ASSERT(btlBossAffectActionUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossAffectActionUnitLink_tag, pUnit, 8);

struct btlBossAffectTarget_tag
{
    u8 unk0[672];
    s32 flags;
    u8 hitFlags;
    u8 pad_2a5[3];
};
SIZE_ASSERT(btlBossAffectTarget_tag, 680);
OFFSET_ASSERT(btlBossAffectTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossAffectTarget_tag, flags, 672);
OFFSET_ASSERT(btlBossAffectTarget_tag, hitFlags, 676);

struct btlBossChangeSkillExtActionBody_tag
{
    u8 unk0[40];
    btlBossChangeSkillExtActionLink_tag *pLink;
    u8 unk30[64];
    btlBossChangeSkillExtParams_tag *unk70;
};
SIZE_ASSERT(btlBossChangeSkillExtActionBody_tag, 120);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody_tag, pLink, 40);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody_tag, unk30, 48);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody_tag, unk70, 112);

struct btlBossChangeSkillExtActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossChangeSkillExtActionLink_tag, 16);
OFFSET_ASSERT(btlBossChangeSkillExtActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillExtActionLink_tag, unk8, 8);

struct btlBossChangeSkillExtParams_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossChangeSkillExtParams_tag, 16);
OFFSET_ASSERT(btlBossChangeSkillExtParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillExtParams_tag, unk8, 8);

struct btlBossEndTurnActionLink_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(btlBossEndTurnActionLink_tag, 16);
OFFSET_ASSERT(btlBossEndTurnActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossEndTurnActionLink_tag, pTarget, 8);

struct btlBossEndTurnPackageLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossEndTurnPackageLink_tag, 16);
OFFSET_ASSERT(btlBossEndTurnPackageLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossEndTurnPackageLink_tag, unk8, 8);

struct btlBossEndTurnTargetLink_tag
{
    u8 unk0[8];
    s64 pTargetNode;
};
SIZE_ASSERT(btlBossEndTurnTargetLink_tag, 16);
OFFSET_ASSERT(btlBossEndTurnTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossEndTurnTargetLink_tag, pTargetNode, 8);

struct btlBossEnemyActionFrameBody_tag
{
    u8 unk0[40];
    btlBossEnemyActionFrameLink_tag *pLink;
    u8 unk30[32];
    btlBossEnemyActionFrameParams_tag *unk50;
    btlBossEnemyActionFrameExtra_tag *unk58;
};
SIZE_ASSERT(btlBossEnemyActionFrameBody_tag, 96);
OFFSET_ASSERT(btlBossEnemyActionFrameBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyActionFrameBody_tag, pLink, 40);
OFFSET_ASSERT(btlBossEnemyActionFrameBody_tag, unk30, 48);
OFFSET_ASSERT(btlBossEnemyActionFrameBody_tag, unk50, 80);
OFFSET_ASSERT(btlBossEnemyActionFrameBody_tag, unk58, 88);

struct btlBossEnemyActionFrameExtra_tag
{
    u8 unk0[48];
    s32 unk30;
};
SIZE_ASSERT(btlBossEnemyActionFrameExtra_tag, 52);
OFFSET_ASSERT(btlBossEnemyActionFrameExtra_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyActionFrameExtra_tag, unk30, 48);

struct btlBossEnemyActionFrameLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossEnemyActionFrameLink_tag, 16);
OFFSET_ASSERT(btlBossEnemyActionFrameLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyActionFrameLink_tag, unk8, 8);

struct btlBossEnemyActionFrameParams_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossEnemyActionFrameParams_tag, 16);
OFFSET_ASSERT(btlBossEnemyActionFrameParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyActionFrameParams_tag, unk8, 8);

struct btlBossEnemyCheckActionBody_tag
{
    u8 unk0[40];
    btlBossEnemyCheckActionLink_tag *pLink;
};
SIZE_ASSERT(btlBossEnemyCheckActionBody_tag, 48);
OFFSET_ASSERT(btlBossEnemyCheckActionBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyCheckActionBody_tag, pLink, 40);

struct btlBossEnemyCheckActionLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossEnemyCheckActionLink_tag, 16);
OFFSET_ASSERT(btlBossEnemyCheckActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyCheckActionLink_tag, pNext, 8);

struct btlBossInvisibleFlagsActionBody_tag
{
    u8 unk0[40];
    btlBossInvisibleFlagsActionLink_tag *pLink;
};
SIZE_ASSERT(btlBossInvisibleFlagsActionBody_tag, 48);
OFFSET_ASSERT(btlBossInvisibleFlagsActionBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossInvisibleFlagsActionBody_tag, pLink, 40);

struct btlBossInvisibleFlagsActionLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossInvisibleFlagsActionLink_tag, 16);
OFFSET_ASSERT(btlBossInvisibleFlagsActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossInvisibleFlagsActionLink_tag, pNext, 8);

struct btlBossPackageActionAIEndArgs_tag
{
    u8 unk0[32];
    btlBossPackageActionAIEndParams_tag *unk20;
    btlBossPackageActionAIEndTargets_tag *unk28;
};
SIZE_ASSERT(btlBossPackageActionAIEndArgs_tag, 48);
OFFSET_ASSERT(btlBossPackageActionAIEndArgs_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionAIEndArgs_tag, unk20, 32);
OFFSET_ASSERT(btlBossPackageActionAIEndArgs_tag, unk28, 40);

struct btlBossPackageActionAIEndParams_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageActionAIEndParams_tag, 16);
OFFSET_ASSERT(btlBossPackageActionAIEndParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionAIEndParams_tag, unk8, 8);

struct btlBossPackageActionAIEndTargetEntry_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlBossPackageActionAIEndTargetEntry_tag, 128);
OFFSET_ASSERT(btlBossPackageActionAIEndTargetEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionAIEndTargetEntry_tag, unk78, 120);

struct btlBossPackageActionAIEndTargets_tag
{
    btlBossPackageActionAIEndTargetEntry_tag *unk0;
};
SIZE_ASSERT(btlBossPackageActionAIEndTargets_tag, 8);
OFFSET_ASSERT(btlBossPackageActionAIEndTargets_tag, unk0, 0);

struct btlBossPackageActionAIEnd_tag
{
    u8 unk0[272];
    btlBossPackageActionAIEndArgs_tag *pArgs;
    u8 unk118[568];
    btlBossAIEndLink_tag *pEndLink;
    s64 pInfo;
};
SIZE_ASSERT(btlBossPackageActionAIEnd_tag, 864);
OFFSET_ASSERT(btlBossPackageActionAIEnd_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionAIEnd_tag, pArgs, 272);
OFFSET_ASSERT(btlBossPackageActionAIEnd_tag, unk118, 280);
OFFSET_ASSERT(btlBossPackageActionAIEnd_tag, pEndLink, 848);
OFFSET_ASSERT(btlBossPackageActionAIEnd_tag, pInfo, 856);

struct btlBossPackageActionEndTurn_tag
{
    u8 unk0[120];
    btlBossEndTurnPackageLink_tag *pLink;
    s64 pParticipate;
    u8 unk88[168];
    btlBossPackageEndTurnArgs_tag *pArgs;
};
SIZE_ASSERT(btlBossPackageActionEndTurn_tag, 312);
OFFSET_ASSERT(btlBossPackageActionEndTurn_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionEndTurn_tag, pLink, 120);
OFFSET_ASSERT(btlBossPackageActionEndTurn_tag, pParticipate, 128);
OFFSET_ASSERT(btlBossPackageActionEndTurn_tag, unk88, 136);
OFFSET_ASSERT(btlBossPackageActionEndTurn_tag, pArgs, 304);

struct btlBossPackageActionPrepare_tag
{
    u8 unk0[1992];
    s32 actionDelay;
};
SIZE_ASSERT(btlBossPackageActionPrepare_tag, 1996);
OFFSET_ASSERT(btlBossPackageActionPrepare_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionPrepare_tag, actionDelay, 1992);

struct btlBossPackageCalcEfficacy_tag
{
    u8 unk0[24];
    s64 pTargetList;
};
SIZE_ASSERT(btlBossPackageCalcEfficacy_tag, 32);
OFFSET_ASSERT(btlBossPackageCalcEfficacy_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageCalcEfficacy_tag, pTargetList, 24);

struct btlBossPackageEndTurnArgs_tag
{
    u8 unk0[32];
    btlBossPackageEndTurnParams_tag *unk20;
};
SIZE_ASSERT(btlBossPackageEndTurnArgs_tag, 40);
OFFSET_ASSERT(btlBossPackageEndTurnArgs_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageEndTurnArgs_tag, unk20, 32);

struct btlBossPackageEndTurnParams_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageEndTurnParams_tag, 16);
OFFSET_ASSERT(btlBossPackageEndTurnParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageEndTurnParams_tag, unk8, 8);

struct btlBossPackageEnemyActionFrame_tag
{
    u8 unk0[1992];
    s32 actionDelay;
};
SIZE_ASSERT(btlBossPackageEnemyActionFrame_tag, 1996);
OFFSET_ASSERT(btlBossPackageEnemyActionFrame_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageEnemyActionFrame_tag, actionDelay, 1992);

struct btlBossPackageSetSkillArgs_tag
{
    u8 unk0[40];
    btlBossPackageSetSkillTargets_tag *pTargets;
};
SIZE_ASSERT(btlBossPackageSetSkillArgs_tag, 48);
OFFSET_ASSERT(btlBossPackageSetSkillArgs_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageSetSkillArgs_tag, pTargets, 40);

struct btlBossPackageSetSkillLastAffect_tag
{
    u8 unk0[120];
    btlBossSetSkillLastAffectLink_tag *pLink;
    s64 pOrder;
    u8 unk88[168];
    btlBossPackageSetSkillArgs_tag *pArgs;
    u8 unk138[1680];
    s32 actionDelay;
    u8 pad_7cc[4];
};
SIZE_ASSERT(btlBossPackageSetSkillLastAffect_tag, 2000);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect_tag, pLink, 120);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect_tag, pOrder, 128);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect_tag, unk88, 136);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect_tag, pArgs, 304);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect_tag, unk138, 312);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect_tag, actionDelay, 1992);

struct btlBossPackageSetSkillTargetEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageSetSkillTargetEntry_tag, 16);
OFFSET_ASSERT(btlBossPackageSetSkillTargetEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageSetSkillTargetEntry_tag, unk8, 8);

struct btlBossPackageSetSkillTargets_tag
{
    u8 unk0[40];
    btlBossPackageSetSkillTargetEntry_tag *unk28;
};
SIZE_ASSERT(btlBossPackageSetSkillTargets_tag, 48);
OFFSET_ASSERT(btlBossPackageSetSkillTargets_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageSetSkillTargets_tag, unk28, 40);

struct btlBossSetSkillLastAffectLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossSetSkillLastAffectLink_tag, 16);
OFFSET_ASSERT(btlBossSetSkillLastAffectLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossSetSkillLastAffectLink_tag, pNext, 8);

struct btlBossSkillShotTimingActionBody_tag
{
    u8 unk0[40];
    btlBossSkillShotTimingActionLink_tag *pLink;
    u8 unk30[64];
    btlBossSkillShotTimingParams_tag *unk70;
};
SIZE_ASSERT(btlBossSkillShotTimingActionBody_tag, 120);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody_tag, pLink, 40);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody_tag, unk30, 48);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody_tag, unk70, 112);

struct btlBossSkillShotTimingActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSkillShotTimingActionLink_tag, 16);
OFFSET_ASSERT(btlBossSkillShotTimingActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossSkillShotTimingActionLink_tag, unk8, 8);

struct btlBossSkillShotTimingParams_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSkillShotTimingParams_tag, 16);
OFFSET_ASSERT(btlBossSkillShotTimingParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossSkillShotTimingParams_tag, unk8, 8);
