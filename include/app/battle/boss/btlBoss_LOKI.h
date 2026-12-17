#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct LOKI_fields
{
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[16];
    s64 m_spLink;
    s64 m_pSmartNode;
    btlBossCameraTrackNode_tag *m_pTrackNode;
    s64 m_pCamera;
    s32 m_CommandPanelLayer;
    u8 m_unk5c[12];
    s64 m_LoopEffect;
    s64 m_unk70;
    btlBossLoopEffectNode_tag *m_pLoopNode;
    s64 m_pEffect;
    s64 m_LoopBEffect;
    s64 m_unk90;
    btlBossLoopEffectNodeB_tag *m_pLoopNodeB;
    s64 m_pEffectLoopB;
    s64 m_StartEffect;
    s64 m_unkb0;
    btlBossBANKPackageCounter_tag *m_pPackageCounter;
    s64 m_pEffectObj;
    s64 m_PermEffect;
    s64 m_unkd0;
    btlBossBANKPackageTimer_tag *m_pPackageTimer;
    s64 m_pEffectSlot;
    s64 m_LoopKEffect;
    s64 m_unkf0;
    btlBossBANKPackageFlags_tag *m_pPackageFlags;
    s64 m_pEffectHead;
    s64 m_LoopKOutEffect;
    btlBossBANKObjectLink_tag *m_unk110;
    btlBossTrackNodeAlt_tag *m_pTrackNodeAlt;
    s64 m_pEffectTail;
    s64 m_pTexture;
};
} }
SIZE_ASSERT(btl_boss_LOKI_fields, 296);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk8, 0);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk10, 8);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk18, 16);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk20, 24);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk28, 32);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_spLink, 48);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pSmartNode, 56);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pTrackNode, 64);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pCamera, 72);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_CommandPanelLayer, 80);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk5c, 84);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_LoopEffect, 96);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk70, 104);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pLoopNode, 112);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pEffect, 120);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_LoopBEffect, 128);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk90, 136);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pLoopNodeB, 144);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pEffectLoopB, 152);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_StartEffect, 160);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unkb0, 168);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pPackageCounter, 176);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pEffectObj, 184);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_PermEffect, 192);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unkd0, 200);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pPackageTimer, 208);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pEffectSlot, 216);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_LoopKEffect, 224);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unkf0, 232);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pPackageFlags, 240);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pEffectHead, 248);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_LoopKOutEffect, 256);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_unk110, 264);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pTrackNodeAlt, 272);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pEffectTail, 280);
OFFSET_ASSERT(btl_boss_LOKI_fields, m_pTexture, 288);

namespace btl { namespace boss { 
struct LOKI
{
    btl_boss_LOKI_fields fields;
    virtual void Load(btl_Package*a0);
    virtual bool IsReady();
    virtual void Initialize();
    virtual s64 SortOrder(btl_Package*a0, btlBossUnitList_tag*a1);
    virtual void CreateFormationFilename(char*pBFLFname, btl_Package*package);
    virtual void PhaseBeginning();
    virtual s64 ActionAIStart(btl_Package*a0, btlBossActionData_tag*a1);
    virtual void ActionEndTurn(btl_Package*a0);
    virtual s64 TryActionEndTurn();
    virtual void ActionPrepare(long a0, btlBossActionData_tag*a1);
    virtual s64 IsChangeSkillExtensionAnimation();
    virtual s64 GetFormationData(void*a0, long a1, short a2, unsigned short a3);
    virtual s64 PlayInfoSupportCommand(btl_Package*a0, btlBossInfoSupportQuery_tag*a1);
    virtual s64 IsMainUnit(btlBossMainUnitQuery_tag*a0);
    virtual s64 ConsumeMainUnitFlag(btlBossMainUnitFlagQuery_tag*a0);
    virtual s64 GetUnitReplaceId(long a0, btlBossReplaceIdQuery_tag*a1);
    virtual void GetLoopEffectList(btlBossActionData_tag*a0, unsigned long*a1);
    virtual void GetLoopEffectListB(btlBossActionData_tag*a0, unsigned long*a1);
};
} }
SIZE_ASSERT(btl_boss_LOKI, 304);
OFFSET_ASSERT(btl_boss_LOKI, fields, 8);

namespace btl { namespace boss { 
struct LOKI_vtbl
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
    s64(*IsCameraAllowed)(void);
    s64(*CalculateCamera)(void);
    s64(*GetCameraMode)(void);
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
    s64(*IsOwnEnemy)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*GetCollisionType)(s64, s64, s64);
    s64(*ReturnZero)(void);
    s64(*ReturnZeroB)(void);
    s64(*ReturnZeroC)(void);
    s64(*IsMainUnit)(void);
    s64(*ConsumeMainUnitFlag)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*GetUnitReplaceId)(void);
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
    void *GetLoopEffectList;
    void *GetLoopEffectListB;
    void *AddTrackedUnit1;
    void *AddTrackedUnit2;
    void *AddTrackedUnit3;
    void *AddTrackedUnit4;
    s64(*UpdateTrackedPackages)(btlBossProsecutorEncountTable_tag *, btlBossProsecutorUpdateWork_tag *);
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
    s64(*GetCommandId)(void);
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
SIZE_ASSERT(btl_boss_LOKI_vtbl, 1064);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, NopDraw, 96);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsEnabled, 104);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, NopInit, 128);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, NopFinish, 160);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, NopResume, 176);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, TryActionEndTurn, 192);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsCameraAllowed, 464);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetCameraMode, 480);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetModeNone, 552);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsVisible, 560);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsOwnEnemy, 568);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, NoopThis, 608);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsMainUnit, 648);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ConsumeMainUnitFlag, 656);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetUnitReplaceId, 680);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetLoopEffectList, 784);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetLoopEffectListB, 792);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, AddTrackedUnit1, 800);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, AddTrackedUnit2, 808);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, AddTrackedUnit3, 816);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, AddTrackedUnit4, 824);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, UpdateTrackedPackages, 832);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, GetCommandId, 960);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btl_boss_LOKI_vtbl, Summon_132, 1056);

struct btlBossActionData_tag
{
    u8 unk0[40];
    btlBossSmartPtrLink_tag *pLink;
    btlBossPackageContext_tag *pUnitHolder;
};
SIZE_ASSERT(btlBossActionData_tag, 56);
OFFSET_ASSERT(btlBossActionData_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionData_tag, pLink, 40);
OFFSET_ASSERT(btlBossActionData_tag, pUnitHolder, 48);

struct btlBossActorLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossActorLink_tag, 16);
OFFSET_ASSERT(btlBossActorLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossActorLink_tag, unk8, 8);

struct btlBossBankNodeList
{
    // layout unknown: no IDB struct
    ~btlBossBankNodeList();
};

struct btlBossInfoSupportQueryAction_tag
{
    u8 unk0[40];
    btlBossInfoSupportQueryLink_tag *pQueryLink;
};
SIZE_ASSERT(btlBossInfoSupportQueryAction_tag, 48);
OFFSET_ASSERT(btlBossInfoSupportQueryAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossInfoSupportQueryAction_tag, pQueryLink, 40);

struct btlBossInfoSupportQueryLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossInfoSupportQueryLink_tag, 16);
OFFSET_ASSERT(btlBossInfoSupportQueryLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossInfoSupportQueryLink_tag, pNext, 8);

struct btlBossInfoSupportQuery_tag
{
    u8 unk0[24];
    btlBossInfoSupportQueryAction_tag *pAction;
};
SIZE_ASSERT(btlBossInfoSupportQuery_tag, 32);
OFFSET_ASSERT(btlBossInfoSupportQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossInfoSupportQuery_tag, pAction, 24);

struct btlBossLast1FormationData_tag
{
    s16 type;
    u8 unk2[2];
    s32 enemyId;
    u8 unk8[8];
    s64 posX;
    s32 posY;
    u8 unk1c[4];
    s64 posZ;
    s64 offset;
    f32 scale;
    f32 radius;
    f32 centerY;
    s32 flags;
};
SIZE_ASSERT(btlBossLast1FormationData_tag, 64);
OFFSET_ASSERT(btlBossLast1FormationData_tag, type, 0);
OFFSET_ASSERT(btlBossLast1FormationData_tag, unk2, 2);
OFFSET_ASSERT(btlBossLast1FormationData_tag, enemyId, 4);
OFFSET_ASSERT(btlBossLast1FormationData_tag, unk8, 8);
OFFSET_ASSERT(btlBossLast1FormationData_tag, posX, 16);
OFFSET_ASSERT(btlBossLast1FormationData_tag, posY, 24);
OFFSET_ASSERT(btlBossLast1FormationData_tag, unk1c, 28);
OFFSET_ASSERT(btlBossLast1FormationData_tag, posZ, 32);
OFFSET_ASSERT(btlBossLast1FormationData_tag, offset, 40);
OFFSET_ASSERT(btlBossLast1FormationData_tag, scale, 48);
OFFSET_ASSERT(btlBossLast1FormationData_tag, radius, 52);
OFFSET_ASSERT(btlBossLast1FormationData_tag, centerY, 56);
OFFSET_ASSERT(btlBossLast1FormationData_tag, flags, 60);

struct btlBossMainUnitFlagQueryAction_tag
{
    u8 unk0[40];
    btlBossMainUnitFlagQueryLink_tag *pLink;
};
SIZE_ASSERT(btlBossMainUnitFlagQueryAction_tag, 48);
OFFSET_ASSERT(btlBossMainUnitFlagQueryAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitFlagQueryAction_tag, pLink, 40);

struct btlBossMainUnitFlagQueryLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossMainUnitFlagQueryLink_tag, 16);
OFFSET_ASSERT(btlBossMainUnitFlagQueryLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitFlagQueryLink_tag, unk8, 8);

struct btlBossMainUnitFlagQuery_tag
{
    u8 unk0[24];
    btlBossMainUnitFlagQueryAction_tag *pAction;
};
SIZE_ASSERT(btlBossMainUnitFlagQuery_tag, 32);
OFFSET_ASSERT(btlBossMainUnitFlagQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitFlagQuery_tag, pAction, 24);

struct btlBossMainUnitQueryAction_tag
{
    u8 unk0[40];
    btlBossMainUnitQueryLink_tag *pLink;
};
SIZE_ASSERT(btlBossMainUnitQueryAction_tag, 48);
OFFSET_ASSERT(btlBossMainUnitQueryAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitQueryAction_tag, pLink, 40);

struct btlBossMainUnitQueryLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossMainUnitQueryLink_tag, 16);
OFFSET_ASSERT(btlBossMainUnitQueryLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitQueryLink_tag, unk8, 8);

struct btlBossMainUnitQuery_tag
{
    u8 unk0[24];
    btlBossMainUnitQueryAction_tag *pAction;
};
SIZE_ASSERT(btlBossMainUnitQuery_tag, 32);
OFFSET_ASSERT(btlBossMainUnitQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitQuery_tag, pAction, 24);

struct btlBossPackageContext_tag
{
    btlBossPackageEntry_tag *pEntry;
    s64 pUnit;
    u8 unk10[24];
    btlBossPackageParam_tag *unk28;
    u8 unk30[56];
    btlBossActorLink_tag *pActorLink;
    u8 unk70[152];
    s32 flags;
    u8 pad_10c[4];
};
SIZE_ASSERT(btlBossPackageContext_tag, 272);
OFFSET_ASSERT(btlBossPackageContext_tag, pEntry, 0);
OFFSET_ASSERT(btlBossPackageContext_tag, pUnit, 8);
OFFSET_ASSERT(btlBossPackageContext_tag, unk10, 16);
OFFSET_ASSERT(btlBossPackageContext_tag, unk28, 40);
OFFSET_ASSERT(btlBossPackageContext_tag, unk30, 48);
OFFSET_ASSERT(btlBossPackageContext_tag, pActorLink, 104);
OFFSET_ASSERT(btlBossPackageContext_tag, unk70, 112);
OFFSET_ASSERT(btlBossPackageContext_tag, flags, 264);

struct btlBossPackageEntry_tag
{
    u8 unk0[8];
    s64 pFunc;
};
SIZE_ASSERT(btlBossPackageEntry_tag, 16);
OFFSET_ASSERT(btlBossPackageEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageEntry_tag, pFunc, 8);

struct btlBossPackageParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossPackageParam_tag, 16);
OFFSET_ASSERT(btlBossPackageParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageParam_tag, unk8, 8);

struct btlBossReplaceIdQueryAction_tag
{
    u8 unk0[40];
    btlBossReplaceIdQueryLink_tag *pLink;
    u8 unk30[32];
    btlBossReplaceIdQueryKey_tag *unk50;
    btlBossReplaceIdQueryResult_tag *unk58;
};
SIZE_ASSERT(btlBossReplaceIdQueryAction_tag, 96);
OFFSET_ASSERT(btlBossReplaceIdQueryAction_tag, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQueryAction_tag, pLink, 40);
OFFSET_ASSERT(btlBossReplaceIdQueryAction_tag, unk30, 48);
OFFSET_ASSERT(btlBossReplaceIdQueryAction_tag, unk50, 80);
OFFSET_ASSERT(btlBossReplaceIdQueryAction_tag, unk58, 88);

struct btlBossReplaceIdQueryKey_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossReplaceIdQueryKey_tag, 16);
OFFSET_ASSERT(btlBossReplaceIdQueryKey_tag, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQueryKey_tag, unk8, 8);

struct btlBossReplaceIdQueryLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossReplaceIdQueryLink_tag, 16);
OFFSET_ASSERT(btlBossReplaceIdQueryLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQueryLink_tag, unk8, 8);

struct btlBossReplaceIdQueryResult_tag
{
    u8 unk0[48];
    s32 unk30;
};
SIZE_ASSERT(btlBossReplaceIdQueryResult_tag, 52);
OFFSET_ASSERT(btlBossReplaceIdQueryResult_tag, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQueryResult_tag, unk30, 48);

struct btlBossReplaceIdQuery_tag
{
    u8 unk0[24];
    btlBossReplaceIdQueryAction_tag *pAction;
};
SIZE_ASSERT(btlBossReplaceIdQuery_tag, 32);
OFFSET_ASSERT(btlBossReplaceIdQuery_tag, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQuery_tag, pAction, 24);

struct btlBossSmartPtrLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossSmartPtrLink_tag, 16);
OFFSET_ASSERT(btlBossSmartPtrLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossSmartPtrLink_tag, pNext, 8);

struct btlBossSortOrderPackage_tag
{
    u8 unk0[636];
    s32 encountType;
};
SIZE_ASSERT(btlBossSortOrderPackage_tag, 640);
OFFSET_ASSERT(btlBossSortOrderPackage_tag, unk0, 0);
OFFSET_ASSERT(btlBossSortOrderPackage_tag, encountType, 636);
