#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
struct Boss
{
    void Initialize(btl_Package*a0);
    void CreateFormationFilename(char*pBFLFname, btl_Package*pkg);
    s64 SortOrder(btl_Package*a0);
    void StartCharacterOrder(btl_Package*pkg, gfw::SmartPointer<btl_Action> spAction);
    s64 IsFormationFree(btl_Package*a0);
    s64 IsReady() const;
    virtual ~Boss();
    static void PhaseBeginning(btl_Package*a0);
    static s64 Load(btl_Package*a0);
    static void Update(btl_Package*a0, float a1);
    static void Finalize(btl_Package*a0);
    static s64 ApplyStage(btl_Package*a0);
    static s64 ActionStandby(btl_Package*a0, btl_Action*a1);
    static s64 ActionAIStart(btl_Package*a0, btl_Action*a1);
    static s64 ActionAIEnd(btl_Package*a0, btl_Action*a1);
    static s64 SetSkillLastAffect(btl_Package*a0, btl_Action*a1, datSkillEfficacy_tag const*a2);
    static s64 ActionEndTurn(btl_Package*a0, btl_Action*a1);
    static s64 ActionEndInterrupt(btl_Package*a0, btl_Action*a1);
    static s64 ActionDispatch(btl_Package*a0, btl_Action*a1);
    static s64 ActionPrepare(btl_Package*a0, btl_Action*a1);
    static s64 ActionReinforcement(btl_Package*a0, btl_Action*a1);
    static s64 IsExtensionCheckHoldUp(btl_Package*a0);
    static s64 IsOccurrenceHoldUp(btl_Package*a0, gfw::SmartPointer<btl_AI> a1);
    static s64 IsMiss(btl_Package*a0, btl_Action*a1);
    static s64 IsRecoveryDown(btl_Package*a0, btl_Action*a1);
    static s64 IsPersonaPreparationAppearance(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    static s64 SkillLookTarget(btl_Package*a0, btl_Action*a1, unsigned short a2);
    static s64 SkillLookEmploy(btl_Package*a0, btl_Action*a1);
    static s64 CreateSkillBEDEffectAndSEFilename(char*a0, char*a1, btl_Package*a2, gfw::SmartPointer<btl_Action> a3, unsigned short a4);
    static s64 IsLookingTargetOnCommandview(btl_Package*a0, gfw::SmartPointer<btl_Action> a1);
    static s64 IsSwitchToChantSkillExtensionAnimation(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    bool IsChangeSkillExtensionAnimation(btl_Package*pkg, void*spAction, unsigned short skillId);
    static void ChangeSkillExtensionAnimation(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    static s64 IsShowChantEffect(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    static f64 GetSkillShotTiming(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    static s64 IsLoadExtension();
    static void HoldUpResult(btl_Package*a0, unsigned int a1);
    static void Crossfade(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    static void CalculateCamera(btl_Package*a0, btl_CameraController*a1, float a2);
    static void GetCameraCollision(btl_Cylinder*a0, btl_Package*a1, btl_Unit const*a2);
    static s64 ConvertCameraInvisibleFlags(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned int a2);
    static s64 UpdateLocation(gfw_Point3*a0, gfw_Vec3*a1, btl_Package*a2, btl_Unit*a3, float a4);
    static void IsAttackMovable(btl_Package*a0, gfw::SmartPointer<btl_Action> a1);
    static void GetFormationData(btl_FormationData&a0, btl_Package*a1, short a2, unsigned short a3);
    static s64 GetCollisionType(btl_Package*a0, btl_Action*a1, int a2);
    static s64 AffectSkillEfficacy(btl_Package*a1, gfw::SmartPointer<btl_Action> a1_, datSkillEfficacy_tag const*a3, unsigned int a4);
    static f64 IsVictory(btl_Package*a0);
    static s64 IsResult(btl_Package*a0);
    static s64 PlayInfoSupport_Command(btl_Package*a0, gfw::SmartPointer<btl_Action> a1);
    static s64 Summon(btl_Package*a0, btl_AI*a1);
};
}
SIZE_ASSERT(btl_Boss, 8);

namespace btl { 
struct Boss_vtbl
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
    s64(*WaitOrderFinish)(void);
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
    s64(*IsEscapable)(void);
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
    s64(*vf133)(char *);
    s64(*vf134)(void);
    s64(*vf135)(char *);
};
}
SIZE_ASSERT(btl_Boss_vtbl, 1088);
OFFSET_ASSERT(btl_Boss_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Boss_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Boss_vtbl, Load, 16);
OFFSET_ASSERT(btl_Boss_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_Boss_vtbl, Update, 32);
OFFSET_ASSERT(btl_Boss_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_Boss_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_Boss_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_Boss_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_Boss_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_Boss_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_Boss_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_Boss_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_Boss_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_Boss_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_Boss_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_Boss_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_Boss_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_Boss_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_Boss_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_Boss_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_Boss_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_Boss_vtbl, WaitOrderFinish, 176);
OFFSET_ASSERT(btl_Boss_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_Boss_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btl_Boss_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_Boss_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_Boss_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_Boss_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_Boss_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_Boss_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_Boss_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_Boss_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_Boss_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_Boss_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_Boss_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_Boss_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_Boss_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_Boss_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_Boss_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_Boss_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_Boss_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_Boss_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_Boss_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_Boss_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_Boss_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_Boss_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_Boss_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_Boss_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_Boss_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_Boss_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_Boss_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_Boss_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_Boss_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_Boss_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_Boss_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_Boss_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_Boss_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_Boss_vtbl, GetCountZero, 464);
OFFSET_ASSERT(btl_Boss_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_Boss_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btl_Boss_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_Boss_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_Boss_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_Boss_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_Boss_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_Boss_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_Boss_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_Boss_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_Boss_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_Boss_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_Boss_vtbl, IsEscapable, 568);
OFFSET_ASSERT(btl_Boss_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_Boss_vtbl, Summon, 584);
OFFSET_ASSERT(btl_Boss_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_Boss_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_Boss_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_Boss_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_Boss_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_Boss_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_Boss_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_Boss_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_Boss_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btl_Boss_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btl_Boss_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btl_Boss_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btl_Boss_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btl_Boss_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btl_Boss_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btl_Boss_vtbl, BossProsecutorCreateEncounterCutscene, 840);
OFFSET_ASSERT(btl_Boss_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_Boss_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_Boss_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_Boss_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_Boss_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_Boss_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_Boss_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_Boss_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_Boss_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_Boss_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_Boss_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_Boss_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_Boss_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_Boss_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_Boss_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btl_Boss_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_Boss_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_Boss_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_Boss_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_Boss_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_Boss_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_Boss_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_Boss_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_Boss_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_Boss_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_Boss_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_Boss_vtbl, Summon_132, 1056);
OFFSET_ASSERT(btl_Boss_vtbl, vf133, 1064);
OFFSET_ASSERT(btl_Boss_vtbl, vf134, 1072);
OFFSET_ASSERT(btl_Boss_vtbl, vf135, 1080);

namespace btl { 
struct TalkNodeInvoke
{
    u8 m_pNext[16];
    s64 m_pUnk10;
    s64 m_pUnk18;
};
}
SIZE_ASSERT(btl_TalkNodeInvoke, 32);
OFFSET_ASSERT(btl_TalkNodeInvoke, m_pNext, 0);
OFFSET_ASSERT(btl_TalkNodeInvoke, m_pUnk10, 16);
OFFSET_ASSERT(btl_TalkNodeInvoke, m_pUnk18, 24);

namespace btl { 
struct TalkNodeTarget
{
    u8 m_pNext[8];
    s64 m_pData;
    s64 m_pUnk10;
    s64 m_pUnk18;
};
}
SIZE_ASSERT(btl_TalkNodeTarget, 32);
OFFSET_ASSERT(btl_TalkNodeTarget, m_pNext, 0);
OFFSET_ASSERT(btl_TalkNodeTarget, m_pData, 8);
OFFSET_ASSERT(btl_TalkNodeTarget, m_pUnk10, 16);
OFFSET_ASSERT(btl_TalkNodeTarget, m_pUnk18, 24);

struct btlActorFlags_tag
{
    u8 body[628];
    s32 flags;
};
SIZE_ASSERT(btlActorFlags_tag, 632);
OFFSET_ASSERT(btlActorFlags_tag, body, 0);
OFFSET_ASSERT(btlActorFlags_tag, flags, 628);

struct btlActor_tag
{
    u8 body[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlActor_tag, 632);
OFFSET_ASSERT(btlActor_tag, body, 0);
OFFSET_ASSERT(btlActor_tag, flags, 624);

struct btlBossEncountSet_tag
{
    u8 unk0[636];
    s32 flags;
};
SIZE_ASSERT(btlBossEncountSet_tag, 640);
OFFSET_ASSERT(btlBossEncountSet_tag, unk0, 0);
OFFSET_ASSERT(btlBossEncountSet_tag, flags, 636);

struct btlBossFormationPos_tag
{
    u8 unk0[40];
    s32 posX;
    s32 posY;
};
SIZE_ASSERT(btlBossFormationPos_tag, 48);
OFFSET_ASSERT(btlBossFormationPos_tag, unk0, 0);
OFFSET_ASSERT(btlBossFormationPos_tag, posX, 40);
OFFSET_ASSERT(btlBossFormationPos_tag, posY, 44);

struct btlBossOrderListVtbl_tag
{
    u8 unk0[16];
    s64 allocNode;
    s64 freeNode;
};
SIZE_ASSERT(btlBossOrderListVtbl_tag, 32);
OFFSET_ASSERT(btlBossOrderListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlBossOrderListVtbl_tag, allocNode, 16);
OFFSET_ASSERT(btlBossOrderListVtbl_tag, freeNode, 24);

struct btlBossProsecutorActionList_tag
{
    u8 pNext[32];
    btlBossProsecutorListLink_tag *pPrev;
};
SIZE_ASSERT(btlBossProsecutorActionList_tag, 40);
OFFSET_ASSERT(btlBossProsecutorActionList_tag, pNext, 0);
OFFSET_ASSERT(btlBossProsecutorActionList_tag, pPrev, 32);

struct btlBossProsecutorCutsceneSource_tag
{
    u8 unk0[304];
    btlBossProsecutorActionList_tag *pActionList;
    u8 unk138[324];
    s32 encountId;
};
SIZE_ASSERT(btlBossProsecutorCutsceneSource_tag, 640);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource_tag, pActionList, 304);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource_tag, unk138, 312);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource_tag, encountId, 636);

struct btlBossProsecutorEncountTable_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlBossProsecutorEncountTable_tag, 640);
OFFSET_ASSERT(btlBossProsecutorEncountTable_tag, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorEncountTable_tag, encountId, 636);

struct btlBossProsecutorListLink_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossProsecutorListLink_tag, 16);
OFFSET_ASSERT(btlBossProsecutorListLink_tag, pNext, 0);
OFFSET_ASSERT(btlBossProsecutorListLink_tag, pPrev, 8);

struct btlBossReadyState_tag
{
    u8 unk0[628];
    s32 stateFlags;
};
SIZE_ASSERT(btlBossReadyState_tag, 632);
OFFSET_ASSERT(btlBossReadyState_tag, unk0, 0);
OFFSET_ASSERT(btlBossReadyState_tag, stateFlags, 628);

struct btlBossUnitListNode_tag
{
    u8 pNext[16];
    s64 pUnit;
};
SIZE_ASSERT(btlBossUnitListNode_tag, 24);
OFFSET_ASSERT(btlBossUnitListNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossUnitListNode_tag, pUnit, 16);

struct btlBossUnitList_tag
{
    btlBossOrderListVtbl_tag *pVtbl;
    btlBossUnitListNode_tag *pHead;
    s64 pTail;
    s32 count;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlBossUnitList_tag, 32);
OFFSET_ASSERT(btlBossUnitList_tag, pVtbl, 0);
OFFSET_ASSERT(btlBossUnitList_tag, pHead, 8);
OFFSET_ASSERT(btlBossUnitList_tag, pTail, 16);
OFFSET_ASSERT(btlBossUnitList_tag, count, 24);

struct btlResidentDataBossParam_tag
{
    u8 unk0[636];
    s32 bossId;
};
SIZE_ASSERT(btlResidentDataBossParam_tag, 640);
OFFSET_ASSERT(btlResidentDataBossParam_tag, unk0, 0);
OFFSET_ASSERT(btlResidentDataBossParam_tag, bossId, 636);

struct btlVirtualCallObjectBody_tag
{
    u8 unk0[184];
    s64 pFunc;
};
SIZE_ASSERT(btlVirtualCallObjectBody_tag, 192);
OFFSET_ASSERT(btlVirtualCallObjectBody_tag, unk0, 0);
OFFSET_ASSERT(btlVirtualCallObjectBody_tag, pFunc, 184);

struct btlVirtualCallObject_tag
{
    btlVirtualCallObjectBody_tag *pVtbl;
};
SIZE_ASSERT(btlVirtualCallObject_tag, 8);
OFFSET_ASSERT(btlVirtualCallObject_tag, pVtbl, 0);

extern "C" {
void btlBossPlayEventSe(s64 a0, btlResidentDataBossParam_tag *a1);
s64 btlBossIsActive(void);
bool btlIsUnitEnemyFlagClear(s64 a0, s64 a1, btlBossActionData_tag *a2);
bool btlIsFlagUnset(s64 a1, btlActor_tag *a1_);
s64 btlBossProsecutorIsEnemyEncounter(s64 a0, btlBossProsecutorEncountTable_tag *a1, btlBossProsecutorUpdateWork_tag *a2);
void btlBossProsecutorCreateEncounterCutscene(s64 a1, btlBossProsecutorCutsceneSource_tag *pSrc);
s64 btlObjectCallIfFlag(btlVirtualCallObject_tag *a0, btlActorFlags_tag *a1);
void btlNopEnter(s64 a0);
void btlNopLeave(s64 a0);
void btlNopUpdate(s64 a0);
void btlNopDraw(s64 a0);
s64 btlIsEnabled(void);
void btlNopReset(s64 a0);
void btlNopInit(s64 a0);
void btlNopFinish(s64 a0);
void btlNopPause(s64 a0);
void btlNopResume(s64 a0);
void btlNopStart(s64 a0);
void btlNopStop(s64 a0);
void btlNopSetup(s64 a0);
s64 btlBossProsecutorCalcEfficacy(void);
void btlNopClear(s64 a0);
void btlNopTick(s64 a0);
void btlOnEnterNoop(s64 a0);
}
