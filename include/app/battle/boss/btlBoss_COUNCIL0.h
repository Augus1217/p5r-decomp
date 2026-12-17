#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace boss { 
struct COUNCIL0_fields
{
    s64 m_BaseState;
    s64 m_BaseFlags;
    btl_boss_COUNCIL0_18_t *m_pBaseList;
    s64 m_BaseCountA;
    s64 m_BaseCountB;
    s32 m_BasePhase;
    u8 m_BasePad[4];
    s64 m_CameraAnimVptr;
    s64 m_pCameraAnimPrev;
    btl_boss_COUNCIL0_48_t *m_pCameraAnimNext;
    s64 m_pCameraAnim;
    u8 m_PanelLayer[8];
    s64 m_pPakFilePrimary;
    s64 m_pPakFileSecondary;
    s64 m_CameraWorkA;
    s64 m_CameraWorkB;
    btl_boss_COUNCIL0_80_t *m_pCameraWork;
    btl_boss_COUNCIL0_88_t *m_pLoadState;
    s64 m_pBossData;
    u8 m_StateFlags[8];
    s64 m_AuraEffectVptr;
    s64 m_pAuraEffectPrev;
    btl_boss_COUNCIL0_B0_t *m_pAuraEffectNext;
    btl_boss_COUNCIL0_B8_t *m_pAuraEffect;
    u8 m_bAuraEffectAdded;
    u8 m_bEventFlag;
    u8 m_FlagsPad[6];
    s64 m_TextureActorVptr;
    s64 m_pTextureActorPrev;
    btl_boss_COUNCIL0_D8_t *m_pTextureActorNext;
    s64 m_pTextureActor;
    s32 m_VisibleRequest;
    u8 m_TailPad[4];
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_fields, 232);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_BaseState, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_BaseFlags, 8);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pBaseList, 16);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_BaseCountA, 24);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_BaseCountB, 32);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_BasePhase, 40);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_BasePad, 44);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_CameraAnimVptr, 48);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pCameraAnimPrev, 56);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pCameraAnimNext, 64);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pCameraAnim, 72);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_PanelLayer, 80);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pPakFilePrimary, 88);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pPakFileSecondary, 96);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_CameraWorkA, 104);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_CameraWorkB, 112);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pCameraWork, 120);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pLoadState, 128);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pBossData, 136);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_StateFlags, 144);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_AuraEffectVptr, 152);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pAuraEffectPrev, 160);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pAuraEffectNext, 168);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pAuraEffect, 176);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_bAuraEffectAdded, 184);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_bEventFlag, 185);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_FlagsPad, 186);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_TextureActorVptr, 192);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pTextureActorPrev, 200);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pTextureActorNext, 208);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_pTextureActor, 216);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_VisibleRequest, 224);
OFFSET_ASSERT(btl_boss_COUNCIL0_fields, m_TailPad, 228);

namespace btl { namespace boss { 
struct COUNCIL0
{
    btl_boss_COUNCIL0_fields fields;
    virtual ~COUNCIL0();
    virtual void Load(btl_Package*a0, char a1);
    virtual bool IsReady();
    virtual s64 Update(btlBossCouncil0ResrcRequest_tag*a0);
    virtual void Initialize(btl_Package*a0);
    virtual s64 SortOrder(long a0, btlBossUnitList_tag*a1);
    virtual gfw_Node *CreateFormationFilename(btl_Package*a0);
    virtual void PhaseBeginning(btl_Package*pkg);
    virtual s64 PhaseBeginning();
    virtual void ActionStandby(btl_Package*a0, btl_Action*a1);
    virtual void Update(long delta, btlBossCouncil0StateTarget_tag*a1);
    virtual void ActionEndTurn(btl_Package*a0, gfw_SmartPointer*a1);
    virtual s64 TryActionEndTurn(btlBossCouncil0InterruptRequest_tag*a0, btlBossCouncil0InterruptFlags_tag*a1);
    virtual s64 IsPersonaPreparationAppearance(btl_Package*a0, gfw::SmartPointer<btl_Action> a1, unsigned short a2);
    virtual bool SkillLookTarget(long a0, btlBossCouncil0TargetRequest_tag*a1);
    static s64 CreateSkillBEDEffectAndSEFilename(char*a0, char*a1, btl_Package*a2, gfw::SmartPointer<btl_Action> a3, unsigned short a4);
    virtual bool IsLookingTargetOnCommandview(long a0, btlBossCouncil0LookTargetRequest_tag*a1);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlBossCouncil0ChantArg_tag*a1, unsigned short a2);
    virtual s64 IsChangeSkillExtensionAnimation(long a0, btlBossCouncil0ChangeArg_tag*a1, unsigned short a2);
    virtual s64 ChangeSkillExtensionAnimation(long a0, btlBossCouncil0ChangeAnimArg_tag*a1, short a2);
    virtual long double GetSkillShotTiming(long a0, btlBossCouncil0ShotTimingArg_tag*a1, unsigned short a2);
    virtual bool GetBossFlag();
    virtual s64 CalculateCamera(btl_Package*a0, btlBossCouncil0CameraArg_tag*a3, int a4, float a5);
    virtual bool Update(btlBossCouncil0AffectRequest_tag*a0);
    virtual bool IsOwnEnemy(btlBossCouncil0SceneRequest_tag*a0);
    virtual s64 PlayInfoSupportCommand(btlBossCouncil0CommandRequest_tag*a0, btlBossCouncil0CommandTarget_tag*a1);
    virtual s64 Start(btlBossCouncil0CylinderRequest_tag*a0);
    virtual s64 GetEnemyScale(btlBossCouncil0CylinderShape_tag*a0, btlBossCouncil0CylinderAnim_tag*a3);
    virtual s64 GetHelperPosition(btlBossCouncil0Position_tag*a0, btlBossCouncil0PositionTarget_tag*a1);
    virtual s64 IsPlayerUnitPair(btlBossCouncil0TargetRequest_tag*a0, btlBossCouncil0TargetRequest_tag*a1);
    virtual void CreateCutscene(btlBossCOUNCIL0Cutscene_tag*a0);
    virtual void UpdatePackage(btl_Package*a0, btlBossCouncil0CameraUnit_tag*a1);
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0, 240);
OFFSET_ASSERT(btl_boss_COUNCIL0, fields, 8);

namespace btl { namespace boss { 
struct COUNCIL0_18_t
{
    u8 unk0[8];
    s64 m_Value;
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_18_t, 16);
OFFSET_ASSERT(btl_boss_COUNCIL0_18_t, unk0, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_18_t, m_Value, 8);

namespace btl { namespace boss { 
struct COUNCIL0_48_t
{
    u8 m_vptr[8];
    s64 m_pPrev;
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_48_t, 16);
OFFSET_ASSERT(btl_boss_COUNCIL0_48_t, m_vptr, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_48_t, m_pPrev, 8);

namespace btl { namespace boss { 
struct COUNCIL0_80_t
{
    u8 unk0[8];
    s64 m_Value;
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_80_t, 16);
OFFSET_ASSERT(btl_boss_COUNCIL0_80_t, unk0, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_80_t, m_Value, 8);

namespace btl { namespace boss { 
struct COUNCIL0_88_t
{
    u8 m_vptr[8];
    u8 m_bDone;
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_88_t, 9);
OFFSET_ASSERT(btl_boss_COUNCIL0_88_t, m_vptr, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_88_t, m_bDone, 8);

namespace btl { namespace boss { 
struct COUNCIL0_B0_t
{
    u8 m_vptr[8];
    s64 m_pPrev;
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_B0_t, 16);
OFFSET_ASSERT(btl_boss_COUNCIL0_B0_t, m_vptr, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_B0_t, m_pPrev, 8);

namespace btl { namespace boss { 
struct COUNCIL0_B8_t
{
    u8 unk0[331];
    u8 m_IsActive;
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_B8_t, 332);
OFFSET_ASSERT(btl_boss_COUNCIL0_B8_t, unk0, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_B8_t, m_IsActive, 331);

namespace btl { namespace boss { 
struct COUNCIL0_D8_t
{
    u8 m_vptr[8];
    s64 m_pPrev;
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_D8_t, 16);
OFFSET_ASSERT(btl_boss_COUNCIL0_D8_t, m_vptr, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_D8_t, m_pPrev, 8);

namespace btl { namespace boss { 
struct COUNCIL0_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Load)(btlResidentDataBossParam_tag *);
    s64(*IsReady)(void);
    s64(*Update)(void);
    void(*Initialize)(void);
    s64(*SortOrder)(s64, s64);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*GetCameraController)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    s64(*PhaseBeginning)(void);
    s64(*PhaseEnd)(void);
    s64(*PhaseSkip)(void);
    s64(*PhaseChange)(void);
    s64(*PhaseBeginning_14)(void);
    s64(*ActionStandby)(void);
    s64(*ActionStandbyEnd)(void);
    s64(*Load_17)(void);
    s64(*IsReady_18)(btlBossReadyState_tag *);
    s64(*Update_19)(void);
    s64(*ActionAIDecide)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionEndTurnBegin)(void);
    s64(*ActionEndTurn)(void);
    s64(*TryActionEndTurn)(btlActorFlags_tag *);
    s64(*ActionDispatch)(void);
    s64(*PhaseBeginning_26)(void);
    s64(*Finalize)(void);
    s64(*ApplyStage)(void);
    s64(*ActionStandby_29)(void);
    s64(*ActionAIStart)(void);
    s64(*ActionAIEnd)(void);
    s64(*ActionAIResult)(void);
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
    s64(*IsHoldUpEnabled)(void);
    s64(*GetHoldUpCount)(void);
    s64(*IsEnabled)(void);
    s64(*CalculateCamera)(void);
    s64(*CalculateCameraFocus)(void);
    s64(*GetCameraCollision)(void);
    s64(*ClampCameraPosition)(s64, s64, s64);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*GetAttackRange)(void);
    s64(*GetFormationData)(void);
    s64(*GetFormationCount)(void);
    s64(*AffectSkillEfficacy)(void);
    s64(*AffectSkillResult)(void);
    s64(*AffectSkillDamage)(void);
    s64(*AffectSkillAilment)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*Summon)(void);
    s64(*SummonBegin)(void);
    s64(*SummonEnd)(void);
    s64(*SummonUpdate)(void);
    s64(*GetCollisionType)(s64, s64, s64);
    s64(*GetEnemyCylinder)(void);
    s64(*GetEnemyCylinderCenter)(void);
    s64(*OnEventA)(void);
    s64(*OnEventB)(void);
    s64(*OnEventC)(void);
    s64(*OnEventD)(void);
    s64(*OnEventE)(void);
    s64(*OnEventF)(void);
    s64(*OnEventG)(void);
    s64(*OnEventH)(void);
    s64(*OnEventI)(void);
    s64(*OnEventJ)(void);
    s64(*OnEventK)(void);
    s64(*OnEventL)(void);
    s64(*OnEventM)(void);
    s64(*OnEventN)(void);
    bool(*CanEndTurn)(s64, btlBossActionData_tag *);
    s64(*OnEventO)(void);
    s64(*OnEventP)(void);
    bool(*IsTargetValid)(btlActor_tag *);
    void *UnusedA;
    void *UnusedB;
    void *UnusedC;
    void *UnusedD;
    void *UnusedE;
    void *UnusedF;
    s64(*UpdateTarget)(btlBossProsecutorEncountTable_tag *, btlBossProsecutorUpdateWork_tag *);
    void(*InitializeTarget)(btlBossProsecutorCutsceneSource_tag *);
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
    s64(*OnResultA)(void);
    s64(*OnResultB)(void);
    s64(*OnResultC)(void);
    s64(*OnResultD)(s32);
    s64(*OnResultE)(void);
    s64(*OnResultF)(void);
    s64(*OnResultG)(void);
    s64(*OnResultH)(void);
    s64(*OnResultI)(void);
    s64(*OnResultJ)(void);
    s64(*OnResultK)(void);
    s64(*OnResultL)(s64);
    s64(*Summon_132)(void);
};
} }
SIZE_ASSERT(btl_boss_COUNCIL0_vtbl, 1064);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, dtor, 0);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Load, 16);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Update, 32);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Initialize, 40);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, SortOrder, 48);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetCameraController, 64);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, PhaseBeginning, 80);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, PhaseEnd, 88);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, PhaseSkip, 96);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, PhaseChange, 104);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, PhaseBeginning_14, 112);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionStandby, 120);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionStandbyEnd, 128);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Load_17, 136);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsReady_18, 144);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Update_19, 152);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionAIDecide, 160);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, SetSkillLastAffect, 168);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionEndTurnBegin, 176);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionEndTurn, 184);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, TryActionEndTurn, 192);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionDispatch, 200);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, PhaseBeginning_26, 208);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Finalize, 216);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionStandby_29, 232);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionAIResult, 256);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, SetSkillLastAffect_33, 264);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionEndTurn_34, 272);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionDispatch_36, 288);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsMiss, 328);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UnitUpdateControl, 384);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsChangeSkillExtensionAnimation, 400);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, HoldUpResult, 440);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsHoldUpEnabled, 448);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetHoldUpCount, 456);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsEnabled, 464);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, CalculateCamera, 472);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, CalculateCameraFocus, 480);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetCameraCollision, 488);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ClampCameraPosition, 496);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UpdateLocation, 504);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsAttackMovable, 512);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetAttackRange, 520);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetFormationData, 528);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetFormationCount, 536);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, AffectSkillEfficacy, 544);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, AffectSkillResult, 552);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, AffectSkillDamage, 560);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, AffectSkillAilment, 568);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, PlayInfoSupport_Command, 576);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Summon, 584);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, SummonBegin, 592);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, SummonEnd, 600);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, SummonUpdate, 608);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetCollisionType, 616);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetEnemyCylinder, 624);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetEnemyCylinderCenter, 632);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventA, 640);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventB, 648);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventC, 656);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventD, 664);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventE, 672);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventF, 680);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventG, 688);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventH, 696);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventI, 704);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventJ, 712);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventK, 720);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventL, 728);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventM, 736);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventN, 744);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, CanEndTurn, 752);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventO, 760);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnEventP, 768);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsTargetValid, 776);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UnusedA, 784);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UnusedB, 792);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UnusedC, 800);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UnusedD, 808);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UnusedE, 816);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UnusedF, 824);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UpdateTarget, 832);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, InitializeTarget, 840);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, HoldUpResult_106, 848);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Crossfade, 856);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, CalculateCamera_108, 864);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetCameraCollision_109, 872);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, UpdateLocation_111, 888);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsAttackMovable_112, 896);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetFormationData_114, 912);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, GetCollisionType_115, 920);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, AffectSkillEfficacy_116, 928);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsVictory, 936);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, IsResult, 944);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, PlayInfoSupport_Command_119, 952);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultA, 960);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultB, 968);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultC, 976);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultD, 984);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultE, 992);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultF, 1000);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultG, 1008);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultH, 1016);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultI, 1024);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultJ, 1032);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultK, 1040);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, OnResultL, 1048);
OFFSET_ASSERT(btl_boss_COUNCIL0_vtbl, Summon_132, 1056);

namespace btl { namespace phase { 
struct CameraEdit
{
    // layout unknown: no IDB struct
    s32 FiberEntry(void*a0);
    s64 Execute(btl_Package*a0, float a1);
};
} }

struct btlBossCOUNCIL0CameraData_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossCOUNCIL0CameraLink_tag *pLink;
};
SIZE_ASSERT(btlBossCOUNCIL0CameraData_tag, 48);
OFFSET_ASSERT(btlBossCOUNCIL0CameraData_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CameraData_tag, pUnit, 8);
OFFSET_ASSERT(btlBossCOUNCIL0CameraData_tag, unk10, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CameraData_tag, pLink, 40);

struct btlBossCOUNCIL0CameraLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCOUNCIL0CameraLink_tag, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CameraLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CameraLink_tag, pNext, 8);

struct btlBossCOUNCIL0CommandLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCOUNCIL0CommandLink_tag, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CommandLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CommandLink_tag, pNext, 8);

struct btlBossCOUNCIL0CommandTargetData_tag
{
    u8 unk0[40];
    btlBossCOUNCIL0CommandTargetLink_tag *pLink;
};
SIZE_ASSERT(btlBossCOUNCIL0CommandTargetData_tag, 48);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetData_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetData_tag, pLink, 40);

struct btlBossCOUNCIL0CommandTargetLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCOUNCIL0CommandTargetLink_tag, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetLink_tag, pNext, 8);

struct btlBossCOUNCIL0CutsceneNodeLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossCOUNCIL0CutsceneNodeLink_tag, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CutsceneNodeLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CutsceneNodeLink_tag, unk8, 8);

struct btlBossCOUNCIL0CutsceneNode_tag
{
    u8 pNext[32];
    btlBossCOUNCIL0CutsceneNodeLink_tag *pLink;
};
SIZE_ASSERT(btlBossCOUNCIL0CutsceneNode_tag, 40);
OFFSET_ASSERT(btlBossCOUNCIL0CutsceneNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CutsceneNode_tag, pLink, 32);

struct btlBossCOUNCIL0Cutscene_tag
{
    u8 unk0[304];
    btlBossCOUNCIL0CutsceneNode_tag *pActionList;
};
SIZE_ASSERT(btlBossCOUNCIL0Cutscene_tag, 312);
OFFSET_ASSERT(btlBossCOUNCIL0Cutscene_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0Cutscene_tag, pActionList, 304);

struct btlBossCOUNCIL0Package_tag
{
    u8 unk0[636];
    s32 formationId;
};
SIZE_ASSERT(btlBossCOUNCIL0Package_tag, 640);
OFFSET_ASSERT(btlBossCOUNCIL0Package_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0Package_tag, formationId, 636);

struct btlBossCOUNCIL0PositionTargetLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCOUNCIL0PositionTargetLink_tag, 16);
OFFSET_ASSERT(btlBossCOUNCIL0PositionTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0PositionTargetLink_tag, pNext, 8);

struct btlBossCOUNCIL0TargetLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossCOUNCIL0TargetLink_tag, 16);
OFFSET_ASSERT(btlBossCOUNCIL0TargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0TargetLink_tag, pNext, 8);

struct btlBossCouncil0AffectRequest_tag
{
    u8 header[636];
    s32 encountType;
};
SIZE_ASSERT(btlBossCouncil0AffectRequest_tag, 640);
OFFSET_ASSERT(btlBossCouncil0AffectRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0AffectRequest_tag, encountType, 636);

struct btlBossCouncil0CameraEditContext_tag
{
    u8 unk0[216];
    s64 pUnitRef;
    s64 pGui;
    u8 unke8[40];
    s64 pUnitNode;
    u8 unk118[24];
    s64 pNode;
    u8 unk138[504];
    s64 pRef;
    s64 pView;
};
SIZE_ASSERT(btlBossCouncil0CameraEditContext_tag, 832);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, pUnitRef, 216);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, pGui, 224);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, unke8, 232);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, pUnitNode, 272);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, unk118, 280);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, pNode, 304);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, unk138, 312);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, pRef, 816);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext_tag, pView, 824);

struct btlBossCouncil0CameraState_tag
{
    u8 header[32];
    s64 pTarget;
    s64 pRefHead;
    s32 state;
    u8 body[92];
    s64 pCameraRef;
    s64 pCamera;
    u8 extra[16];
    s64 pEyeRef;
    s64 pTargetObject;
    u8 tail[80];
    s64 pCameraAnim;
    u8 rest[216];
    s32 mode;
    u8 pad_1f4[4];
};
SIZE_ASSERT(btlBossCouncil0CameraState_tag, 504);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, pTarget, 32);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, state, 48);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, body, 52);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, pCameraRef, 144);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, pCamera, 152);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, extra, 160);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, pEyeRef, 176);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, pTargetObject, 184);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, tail, 192);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, pCameraAnim, 272);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, rest, 280);
OFFSET_ASSERT(btlBossCouncil0CameraState_tag, mode, 496);

struct btlBossCouncil0CameraUnit_tag
{
    u8 unk0[24];
    btlBossCOUNCIL0CameraData_tag *pUnitData;
};
SIZE_ASSERT(btlBossCouncil0CameraUnit_tag, 32);
OFFSET_ASSERT(btlBossCouncil0CameraUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CameraUnit_tag, pUnitData, 24);

struct btlBossCouncil0ChangeActionLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0ChangeActionLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0ChangeActionLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeActionLink_tag, pPrev, 8);

struct btlBossCouncil0ChangeAction_tag
{
    u8 header[40];
    btlBossCouncil0ChangeActionLink_tag *pRefHead;
};
SIZE_ASSERT(btlBossCouncil0ChangeAction_tag, 48);
OFFSET_ASSERT(btlBossCouncil0ChangeAction_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAction_tag, pRefHead, 40);

struct btlBossCouncil0ChangeAnimActionLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0ChangeAnimActionLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimActionLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimActionLink_tag, pPrev, 8);

struct btlBossCouncil0ChangeAnimAction_tag
{
    u8 header[40];
    btlBossCouncil0ChangeAnimActionLink_tag *pRefHead;
    u8 pData[64];
    btlBossCouncil0ChangeAnimParam_tag *pSkillRefHead;
};
SIZE_ASSERT(btlBossCouncil0ChangeAnimAction_tag, 120);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimAction_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimAction_tag, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimAction_tag, pData, 48);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimAction_tag, pSkillRefHead, 112);

struct btlBossCouncil0ChangeAnimParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossCouncil0ChangeAnimParam_tag, 16);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimParam_tag, unk8, 8);

struct btlBossCouncil0ChangeAnimRequest_tag
{
    u8 header[24];
    btlBossCouncil0ChangeAnimAction_tag *pAction;
};
SIZE_ASSERT(btlBossCouncil0ChangeAnimRequest_tag, 32);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimRequest_tag, pAction, 24);

struct btlBossCouncil0ChangeRequest_tag
{
    u8 header[24];
    btlBossCouncil0ChangeAction_tag *pAction;
};
SIZE_ASSERT(btlBossCouncil0ChangeRequest_tag, 32);
OFFSET_ASSERT(btlBossCouncil0ChangeRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeRequest_tag, pAction, 24);

struct btlBossCouncil0ChantActionLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0ChantActionLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0ChantActionLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ChantActionLink_tag, pPrev, 8);

struct btlBossCouncil0ChantAction_tag
{
    u8 body[32];
    btlBossCouncil0ChantActionLink_tag *pRefHead;
    virtual ~btlBossCouncil0ChantAction_tag();
};
SIZE_ASSERT(btlBossCouncil0ChantAction_tag, 48);
OFFSET_ASSERT(btlBossCouncil0ChantAction_tag, body, 8);
OFFSET_ASSERT(btlBossCouncil0ChantAction_tag, pRefHead, 40);

struct btlBossCouncil0ChantAction_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlBossCouncil0ChantAction_tag *);
};
SIZE_ASSERT(btlBossCouncil0ChantAction_tag_vtbl, 16);
OFFSET_ASSERT(btlBossCouncil0ChantAction_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlBossCouncil0ChantAction_tag_vtbl, vf1, 8);

struct btlBossCouncil0ChantLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0ChantLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0ChantLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ChantLink_tag, pPrev, 8);

struct btlBossCouncil0ChantRequest_tag
{
    u8 header[16];
    btlBossCouncil0ChantLink_tag *pNext;
    btlBossCouncil0ChantAction_tag *pAction;
};
SIZE_ASSERT(btlBossCouncil0ChantRequest_tag, 32);
OFFSET_ASSERT(btlBossCouncil0ChantRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChantRequest_tag, pNext, 16);
OFFSET_ASSERT(btlBossCouncil0ChantRequest_tag, pAction, 24);

struct btlBossCouncil0CommandRequest_tag
{
    u8 unk0[636];
    s32 commandId;
    u8 unk280[208];
    btlBossCOUNCIL0CommandLink_tag *pLink;
    s64 pInfo;
};
SIZE_ASSERT(btlBossCouncil0CommandRequest_tag, 864);
OFFSET_ASSERT(btlBossCouncil0CommandRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CommandRequest_tag, commandId, 636);
OFFSET_ASSERT(btlBossCouncil0CommandRequest_tag, unk280, 640);
OFFSET_ASSERT(btlBossCouncil0CommandRequest_tag, pLink, 848);
OFFSET_ASSERT(btlBossCouncil0CommandRequest_tag, pInfo, 856);

struct btlBossCouncil0CommandTarget_tag
{
    u8 unk0[24];
    btlBossCOUNCIL0CommandTargetData_tag *pTargetData;
};
SIZE_ASSERT(btlBossCouncil0CommandTarget_tag, 32);
OFFSET_ASSERT(btlBossCouncil0CommandTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CommandTarget_tag, pTargetData, 24);

struct btlBossCouncil0CylinderActor_tag
{
    u8 unk0[336];
    s64 unk150;
};
SIZE_ASSERT(btlBossCouncil0CylinderActor_tag, 344);
OFFSET_ASSERT(btlBossCouncil0CylinderActor_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderActor_tag, unk150, 336);

struct btlBossCouncil0CylinderAnim_tag
{
    u8 header[8];
    s64 pUnit;
    u8 body[24];
    btlBossCouncil0CylinderCenterLink_tag *pRefHead;
    btlBossCouncil0CylinderActor_tag *pActor;
    u8 extra[120];
    s32 animationNo;
    u8 pad_b4[4];
};
SIZE_ASSERT(btlBossCouncil0CylinderAnim_tag, 184);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim_tag, pUnit, 8);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim_tag, body, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim_tag, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim_tag, pActor, 48);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim_tag, extra, 56);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim_tag, animationNo, 176);

struct btlBossCouncil0CylinderCenterLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0CylinderCenterLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderCenterLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderCenterLink_tag, pPrev, 8);

struct btlBossCouncil0CylinderLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0CylinderLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderLink_tag, pPrev, 8);

struct btlBossCouncil0CylinderRequest_tag
{
    u8 header[8];
    s64 pUnit;
    u8 body[24];
    btlBossCouncil0CylinderLink_tag *pRefHead;
    s64 pActor;
    u8 extra[88];
    s32 cylinderOffset;
    s32 cylinderRadius;
    s32 cylinderHeight;
    u8 gap[4];
    s32 outerRadius;
    s32 outerHeight;
};
SIZE_ASSERT(btlBossCouncil0CylinderRequest_tag, 168);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, pUnit, 8);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, body, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, pActor, 48);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, extra, 56);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, cylinderOffset, 144);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, cylinderRadius, 148);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, cylinderHeight, 152);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, gap, 156);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, outerRadius, 160);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest_tag, outerHeight, 164);

struct btlBossCouncil0CylinderShape_tag
{
    u8 header[16];
    f32 centerX;
    f32 centerY;
    f32 centerZ;
    u8 gap[4];
    f32 radius;
    f32 height;
};
SIZE_ASSERT(btlBossCouncil0CylinderShape_tag, 40);
OFFSET_ASSERT(btlBossCouncil0CylinderShape_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderShape_tag, centerX, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderShape_tag, centerY, 20);
OFFSET_ASSERT(btlBossCouncil0CylinderShape_tag, centerZ, 24);
OFFSET_ASSERT(btlBossCouncil0CylinderShape_tag, gap, 28);
OFFSET_ASSERT(btlBossCouncil0CylinderShape_tag, radius, 32);
OFFSET_ASSERT(btlBossCouncil0CylinderShape_tag, height, 36);

struct btlBossCouncil0EncountInfo_tag
{
    u8 header[636];
    s32 encountType;
};
SIZE_ASSERT(btlBossCouncil0EncountInfo_tag, 640);
OFFSET_ASSERT(btlBossCouncil0EncountInfo_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0EncountInfo_tag, encountType, 636);

struct btlBossCouncil0InterruptFlags_tag
{
    u8 header[8];
    s64 flags;
    s32 value;
    u8 pad_14[4];
};
SIZE_ASSERT(btlBossCouncil0InterruptFlags_tag, 24);
OFFSET_ASSERT(btlBossCouncil0InterruptFlags_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0InterruptFlags_tag, flags, 8);
OFFSET_ASSERT(btlBossCouncil0InterruptFlags_tag, value, 16);

struct btlBossCouncil0InterruptRequest_tag
{
    u8 header[628];
    s32 statusFlags;
};
SIZE_ASSERT(btlBossCouncil0InterruptRequest_tag, 632);
OFFSET_ASSERT(btlBossCouncil0InterruptRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0InterruptRequest_tag, statusFlags, 628);

struct btlBossCouncil0LookTargetActionLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0LookTargetActionLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0LookTargetActionLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0LookTargetActionLink_tag, pPrev, 8);

struct btlBossCouncil0LookTargetAction_tag
{
    u8 header[40];
    btlBossCouncil0LookTargetActionLink_tag *pRefHead;
};
SIZE_ASSERT(btlBossCouncil0LookTargetAction_tag, 48);
OFFSET_ASSERT(btlBossCouncil0LookTargetAction_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0LookTargetAction_tag, pRefHead, 40);

struct btlBossCouncil0LookTargetRequest_tag
{
    u8 header[24];
    btlBossCouncil0LookTargetAction_tag *pAction;
};
SIZE_ASSERT(btlBossCouncil0LookTargetRequest_tag, 32);
OFFSET_ASSERT(btlBossCouncil0LookTargetRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0LookTargetRequest_tag, pAction, 24);

struct btlBossCouncil0PositionTarget_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossCOUNCIL0PositionTargetLink_tag *pLink;
    s64 pActor;
};
SIZE_ASSERT(btlBossCouncil0PositionTarget_tag, 56);
OFFSET_ASSERT(btlBossCouncil0PositionTarget_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0PositionTarget_tag, pUnit, 8);
OFFSET_ASSERT(btlBossCouncil0PositionTarget_tag, unk10, 16);
OFFSET_ASSERT(btlBossCouncil0PositionTarget_tag, pLink, 40);
OFFSET_ASSERT(btlBossCouncil0PositionTarget_tag, pActor, 48);

struct btlBossCouncil0Position_tag
{
    s32 x;
    f32 y;
    s32 z;
};
SIZE_ASSERT(btlBossCouncil0Position_tag, 12);
OFFSET_ASSERT(btlBossCouncil0Position_tag, x, 0);
OFFSET_ASSERT(btlBossCouncil0Position_tag, y, 4);
OFFSET_ASSERT(btlBossCouncil0Position_tag, z, 8);

struct btlBossCouncil0ResrcRequest_tag
{
    u8 header[644];
    s16 resrcId;
};
SIZE_ASSERT(btlBossCouncil0ResrcRequest_tag, 646);
OFFSET_ASSERT(btlBossCouncil0ResrcRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0ResrcRequest_tag, resrcId, 644);

struct btlBossCouncil0SceneRequest_tag
{
    u8 unk0[636];
    s32 commandId;
};
SIZE_ASSERT(btlBossCouncil0SceneRequest_tag, 640);
OFFSET_ASSERT(btlBossCouncil0SceneRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0SceneRequest_tag, commandId, 636);

struct btlBossCouncil0ShotTimingActionLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0ShotTimingActionLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0ShotTimingActionLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ShotTimingActionLink_tag, pPrev, 8);

struct btlBossCouncil0ShotTimingAction_tag
{
    u8 header[40];
    btlBossCouncil0ShotTimingActionLink_tag *pRefHead;
    u8 pData[64];
    btlBossCouncil0ShotTimingParam_tag *pSkillRefHead;
};
SIZE_ASSERT(btlBossCouncil0ShotTimingAction_tag, 120);
OFFSET_ASSERT(btlBossCouncil0ShotTimingAction_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0ShotTimingAction_tag, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0ShotTimingAction_tag, pData, 48);
OFFSET_ASSERT(btlBossCouncil0ShotTimingAction_tag, pSkillRefHead, 112);

struct btlBossCouncil0ShotTimingParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossCouncil0ShotTimingParam_tag, 16);
OFFSET_ASSERT(btlBossCouncil0ShotTimingParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0ShotTimingParam_tag, unk8, 8);

struct btlBossCouncil0ShotTimingRequest_tag
{
    u8 header[24];
    btlBossCouncil0ShotTimingAction_tag *pAction;
};
SIZE_ASSERT(btlBossCouncil0ShotTimingRequest_tag, 32);
OFFSET_ASSERT(btlBossCouncil0ShotTimingRequest_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0ShotTimingRequest_tag, pAction, 24);

struct btlBossCouncil0StateTarget_tag
{
    u8 header[80];
    btlBossCouncil0UpdateStateLink_tag *pRefHead;
    s64 pTarget;
};
SIZE_ASSERT(btlBossCouncil0StateTarget_tag, 96);
OFFSET_ASSERT(btlBossCouncil0StateTarget_tag, header, 0);
OFFSET_ASSERT(btlBossCouncil0StateTarget_tag, pRefHead, 80);
OFFSET_ASSERT(btlBossCouncil0StateTarget_tag, pTarget, 88);

struct btlBossCouncil0TargetRequest_tag
{
    u8 unk0[40];
    btlBossCOUNCIL0TargetLink_tag *pLink;
    btlBossCouncil0TargetUnitHolder_tag *pUnitHolder;
};
SIZE_ASSERT(btlBossCouncil0TargetRequest_tag, 56);
OFFSET_ASSERT(btlBossCouncil0TargetRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0TargetRequest_tag, pLink, 40);
OFFSET_ASSERT(btlBossCouncil0TargetRequest_tag, pUnitHolder, 48);

struct btlBossCouncil0TargetUnitHolder_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossCouncil0TargetUnitHolder_tag, 16);
OFFSET_ASSERT(btlBossCouncil0TargetUnitHolder_tag, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0TargetUnitHolder_tag, unk8, 8);

struct btlBossCouncil0UpdateStateLink_tag
{
    u8 vptr[8];
    s64 pPrev;
};
SIZE_ASSERT(btlBossCouncil0UpdateStateLink_tag, 16);
OFFSET_ASSERT(btlBossCouncil0UpdateStateLink_tag, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0UpdateStateLink_tag, pPrev, 8);

struct btlBossFormationTable_tag
{
    u8 unk0[92];
    s16 formationId;
    s16 nextFormationId;
    s64 formationFlags;
    u8 pFormationData[16];
    s64 unk78;
    s64 unk80;
    s64 pFormation;
};
SIZE_ASSERT(btlBossFormationTable_tag, 144);
OFFSET_ASSERT(btlBossFormationTable_tag, unk0, 0);
OFFSET_ASSERT(btlBossFormationTable_tag, formationId, 92);
OFFSET_ASSERT(btlBossFormationTable_tag, nextFormationId, 94);
OFFSET_ASSERT(btlBossFormationTable_tag, formationFlags, 96);
OFFSET_ASSERT(btlBossFormationTable_tag, pFormationData, 104);
OFFSET_ASSERT(btlBossFormationTable_tag, unk78, 120);
OFFSET_ASSERT(btlBossFormationTable_tag, unk80, 128);
OFFSET_ASSERT(btlBossFormationTable_tag, pFormation, 136);

extern "C" {
void btlBossCouncil0LoadFormation(btlBossFormationTable_tag *a0, btlBossCOUNCIL0Package_tag *a1, char *a2, s32 a3);
s64 btlBossCouncil0AssignFormationPointer(gfw_SmartPointer *a0, gfw_SmartPointer *a1);
}
