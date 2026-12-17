#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_3.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_DOF.h"
#include "app/battle/gfw/src/system/gfwFiber.h"
#include "app/data/datSkill.h"
#include "app/data/datUnit.h"
#include "app/event/evtCommand.h"
#include "app/event/evtFileMisc.h"
#include "app/field/fldMisc.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/graphics/gfdPrimitive.h"

/// Size 0x4.
union _C3AD596546F8B2B617B3DDAC6587CCD2
{
    u8 b[4]; ///< 0x0
    s32 i32[1]; ///< 0x0
    f32 f32_[1]; ///< 0x0
};
SIZE_ASSERT(_C3AD596546F8B2B617B3DDAC6587CCD2, 4);
OFFSET_ASSERT(_C3AD596546F8B2B617B3DDAC6587CCD2, b, 0);
OFFSET_ASSERT(_C3AD596546F8B2B617B3DDAC6587CCD2, i32, 0);
OFFSET_ASSERT(_C3AD596546F8B2B617B3DDAC6587CCD2, f32_, 0);

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Debug_8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Debug_8_u, 32);
OFFSET_ASSERT(btl::Debug_8_u, b, 0);
OFFSET_ASSERT(btl::Debug_8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x48.
class Debug
{
public:
    btl::Debug_8_u m_spData; ///< 0x8
    u8 m_spControlWidget[32]; ///< 0x28

    virtual ~Debug();
    s64 Create();
};
}
SIZE_ASSERT(btl::Debug, 72);
OFFSET_ASSERT(btl::Debug, m_spData, 8);
OFFSET_ASSERT(btl::Debug, m_spControlWidget, 40);
#endif

#ifdef __cplusplus
namespace btl { namespace action { 
/// Size 0x7A98.
class Participate : public btl::Action
{
public:
    gfw::FiberProcedure base_228; ///< 0x228
    u8 Sequence[16]; ///< 0x230
    datSkillConfiguration m_EmploySkillConfig; ///< 0x240
    datSkillMultipleConfiguration m_TargetSkillConfig; ///< 0x7E0
    s64 m_spEffect; ///< 0x7868
    btlActionParticipateEntryNode *m_pEntryNode; ///< 0x7870
    btlParticipateStep *m_pStep; ///< 0x7878
    s64 m_pEffect; ///< 0x7880
    s64 m_spSubEffect; ///< 0x7888
    btlActionParticipateSlotNode *m_pSlotNode; ///< 0x7890
    btlActionParticipateListAnchor *m_pListAnchor; ///< 0x7898
    s64 m_pAttachEffect; ///< 0x78A0
    s64 m_pAttachLink; ///< 0x78A8
    btlParticipateActor *m_pActor; ///< 0x78B0
    btlParticipateHandle *m_pHandle; ///< 0x78B8
    s64 m_pAttachEffectSub; ///< 0x78C0
    s64 m_pEventLink; ///< 0x78C8
    btlParticipateEvent *m_pEvent; ///< 0x78D0
    btlParticipateCursor *m_pCursor; ///< 0x78D8
    s64 m_pPlayEffect; ///< 0x78E0
    s64 m_pCueLink; ///< 0x78E8
    btlActionEffectRefStart *m_pRefStart; ///< 0x78F0
    btlActionEffectRefStartList *m_pRefStartList; ///< 0x78F8
    s64 m_pFadeEffect; ///< 0x7900
    s64 m_pFadeLink; ///< 0x7908
    btlActionEffectRefEnd *m_pRefEnd; ///< 0x7910
    btlActionEffectRefEndList *m_pRefEndList; ///< 0x7918
    s64 m_pAnimEffect; ///< 0x7920
    s64 m_pAnimLink; ///< 0x7928
    btlActionEffectPointer *m_pPointer; ///< 0x7930
    btlActionEffectLink *m_pLink; ///< 0x7938
    s64 m_pEndEffect; ///< 0x7940
    s32 m_ActionState; ///< 0x7948
    u8 m_unk794c[4]; ///< 0x794C
    u8 m_spCurrentBED[32]; ///< 0x7950
    gfw::PointerList<>m_BEDList; ///< 0x7970
    f32 m_BEDLoadStartTime; ///< 0x7990
    u8 m_unk7994[4]; ///< 0x7994
    gfw::PointerList<>m_ObjectList; ///< 0x7998
    s64 m_Flags; ///< 0x79B8
    s64 m_pTask; ///< 0x79C0
    s16 m_Status; ///< 0x79C8
    u8 m_unk79ca[70]; ///< 0x79CA
    s64 m_pVtblRef; ///< 0x7A10
    btlParticipateSlot7A18 *m_pSlot; ///< 0x7A18
    btlParticipateMark *m_pMark; ///< 0x7A20
    s64 m_pSubHolder; ///< 0x7A28
    s64 m_Modifier; ///< 0x7A30
    u8 m_pModifierState[8]; ///< 0x7A38
    s64 m_pNodeListVtbl; ///< 0x7A40
    s64 m_pListNext; ///< 0x7A48
    s64 m_pListPrev; ///< 0x7A50
    s32 m_Num; ///< 0x7A58
    u8 m_unk7a5c[4]; ///< 0x7A5C
    s64 m_pBossListVtbl; ///< 0x7A60
    s64 m_pRateList; ///< 0x7A68
    s64 m_Count; ///< 0x7A70
    s32 m_State; ///< 0x7A78
    u8 m_unk7a7c[4]; ///< 0x7A7C
    s64 m_Result; ///< 0x7A80
    s64 m_Scale; ///< 0x7A88
    s32 m_unk7a90; ///< 0x7A90
    u8 m_unk7a94[4]; ///< 0x7A94

    virtual ~Participate();
    virtual char IsIdle() const = 0;
    virtual char IsStandby() const = 0;
    virtual char IsCommandSelecting() const = 0;
    virtual char IsPlayingBED() const = 0;
    virtual s64 GetEmployEfficacy() = 0;
    virtual s64 GetTargetEfficacy() = 0;
    virtual s64 IsKnockedOut();
    virtual bool HasStatusFlags();
    virtual s64 IsStatusFlagSet();
    virtual s64 NextTurn(btl::Package *a0) = 0;
    virtual void ExecuteCommand(btlActionBattleContext *a0) = 0;
    virtual s64 ClearRequests() = 0;
    virtual void SelectSkill(btlActionSkillSelectArg *a0) = 0;
    virtual s64 CheckDown(btlActionBattleStatus *a0) = 0;
    virtual s64 UpdateChainTotal() = 0;
    virtual s64 CheckPlayerFlag() = 0;
    virtual u64 *SetPlayerFlag() = 0;
    virtual s64 GetModifiedAmount() = 0;
    virtual s64 GetAmount() = 0;
    virtual s64 GetBaseAmount() = 0;
    virtual f32 GetModifierRate() = 0;
    virtual s64 AddChainEntry(btlActionBattleStatus *a0, int a1) = 0;
    virtual s64 HasChainEntry(btlActionBattleContext *context, long value) = 0;
    virtual s64 ResetModifier() = 0;
    virtual s64 ClearModifier() = 0;
    virtual bool IsTimeUp(float a0) = 0;
    virtual datUnit **Prepare(btl::Package *a0) = 0;
    virtual s64 AttachSourceEffect(btl::Package *a0) = 0;
    virtual u8 *FadeOutEffect(float a0) = 0;
    virtual u32 *AttachTargetEffect(btl::Package *a0) = 0;
    virtual s64 ResetAttachEffect(btl::Package *a0) = 0;
    virtual void FadeInAttachEffect(float time) = 0;
    virtual void FadeOutAttachEffect(float time) = 0;
    virtual void SetRealTime(char a0) = 0;
    virtual s64 SetVoiceVolume(float a0) = 0;
    virtual s64 SetVoicePitch(float a0) = 0;
    virtual long double GetUnitSize() = 0;
    virtual long double GetUnitBodySize() = 0;
    virtual s64 CalcAttackResult(unsigned short *a0, btl::Package *a1) = 0;
    virtual s64 ExecuteFiber(bool a0, long a1, long a2, long a3) = 0;
    virtual s32 FiberEntry(void *a0);
    s64 GetUnitId();
    s64 Standby(btl::Package *a0);
    s64 EndTurn(btl::Package *a0);
    char IsExpireSupport();
    void UpdatePersonalAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Unit> a1, gfw::SmartPointer<btl::Animation> a2);
    s64 Exit(btl::Package *a0);
    s64 GeneralAttack(btl::Package *a0);
    s64 Talk(btl::Package *a0);
    s64 SelectCommand(btl::Package *a0);
    s64 ExpireSupport(btl::Package *a0);
    s64 RecoveryBadStatus(btl::Package *a0);
    s64 Start(btl::Package *a0);
    s64 UseItem(btl::Package *a0);
    s64 Escape(btl::Package *a0);
    s64 SwitchPersona(btl::Package *a0);
    s64 Analyze(btl::Package *a0);
    s64 Surrender(btl::Package *a0);
    s64 TakeOver(btl::Package *a0);
    void Change(btl::Package *a0);
    s64 Reinforcement(btl::Package *a0);
    s64 SelectAttackTarget(long *a0, btlActionBattleContext *a1, gfw::SmartPointer<> *a2);
    s64 AI(btl::Package *a0);
    s64 AISelectAction(btl::Package *a0);
    s64 AttackSkill(btl::Package *a0);
    s64 ConcertedPursuit(btl::Package *a0);
    s64 ConcertedPursuitGun(btl::Package *a0);
    s64 ConcertedBadStatus(btl::Package *a0);
    s64 ChantSkillBegin(btl::Package *a0);
    s64 ChantSkillEnd(btl::Package *a0);
    s64 PrepareSkill(btl::Package *a0);
    s64 CheckSkillCost(unsigned int a0);
    s64 CheckSkillAttribute(unsigned int a0);
    s64 CalcSkill(unsigned short a0, long a1, btlActionCalcSkillContext *a2, long a3, unsigned short a4, unsigned short a5, unsigned short a6, unsigned int a7, unsigned char a8);
    s64 UpdatePersonaFade(float a0, float a1, long a2, char a3);
    bool IsSpecialEnemy();
};
} }
SIZE_ASSERT(btl::action::Participate, 31384);
OFFSET_ASSERT(btl::action::Participate, base_228, 552);
OFFSET_ASSERT(btl::action::Participate, Sequence, 560);
OFFSET_ASSERT(btl::action::Participate, m_EmploySkillConfig, 576);
OFFSET_ASSERT(btl::action::Participate, m_TargetSkillConfig, 2016);
OFFSET_ASSERT(btl::action::Participate, m_spEffect, 30824);
OFFSET_ASSERT(btl::action::Participate, m_pEntryNode, 30832);
OFFSET_ASSERT(btl::action::Participate, m_pStep, 30840);
OFFSET_ASSERT(btl::action::Participate, m_pEffect, 30848);
OFFSET_ASSERT(btl::action::Participate, m_spSubEffect, 30856);
OFFSET_ASSERT(btl::action::Participate, m_pSlotNode, 30864);
OFFSET_ASSERT(btl::action::Participate, m_pListAnchor, 30872);
OFFSET_ASSERT(btl::action::Participate, m_pAttachEffect, 30880);
OFFSET_ASSERT(btl::action::Participate, m_pAttachLink, 30888);
OFFSET_ASSERT(btl::action::Participate, m_pActor, 30896);
OFFSET_ASSERT(btl::action::Participate, m_pHandle, 30904);
OFFSET_ASSERT(btl::action::Participate, m_pAttachEffectSub, 30912);
OFFSET_ASSERT(btl::action::Participate, m_pEventLink, 30920);
OFFSET_ASSERT(btl::action::Participate, m_pEvent, 30928);
OFFSET_ASSERT(btl::action::Participate, m_pCursor, 30936);
OFFSET_ASSERT(btl::action::Participate, m_pPlayEffect, 30944);
OFFSET_ASSERT(btl::action::Participate, m_pCueLink, 30952);
OFFSET_ASSERT(btl::action::Participate, m_pRefStart, 30960);
OFFSET_ASSERT(btl::action::Participate, m_pRefStartList, 30968);
OFFSET_ASSERT(btl::action::Participate, m_pFadeEffect, 30976);
OFFSET_ASSERT(btl::action::Participate, m_pFadeLink, 30984);
OFFSET_ASSERT(btl::action::Participate, m_pRefEnd, 30992);
OFFSET_ASSERT(btl::action::Participate, m_pRefEndList, 31000);
OFFSET_ASSERT(btl::action::Participate, m_pAnimEffect, 31008);
OFFSET_ASSERT(btl::action::Participate, m_pAnimLink, 31016);
OFFSET_ASSERT(btl::action::Participate, m_pPointer, 31024);
OFFSET_ASSERT(btl::action::Participate, m_pLink, 31032);
OFFSET_ASSERT(btl::action::Participate, m_pEndEffect, 31040);
OFFSET_ASSERT(btl::action::Participate, m_ActionState, 31048);
OFFSET_ASSERT(btl::action::Participate, m_unk794c, 31052);
OFFSET_ASSERT(btl::action::Participate, m_spCurrentBED, 31056);
OFFSET_ASSERT(btl::action::Participate, m_BEDList, 31088);
OFFSET_ASSERT(btl::action::Participate, m_BEDLoadStartTime, 31120);
OFFSET_ASSERT(btl::action::Participate, m_unk7994, 31124);
OFFSET_ASSERT(btl::action::Participate, m_ObjectList, 31128);
OFFSET_ASSERT(btl::action::Participate, m_Flags, 31160);
OFFSET_ASSERT(btl::action::Participate, m_pTask, 31168);
OFFSET_ASSERT(btl::action::Participate, m_Status, 31176);
OFFSET_ASSERT(btl::action::Participate, m_unk79ca, 31178);
OFFSET_ASSERT(btl::action::Participate, m_pVtblRef, 31248);
OFFSET_ASSERT(btl::action::Participate, m_pSlot, 31256);
OFFSET_ASSERT(btl::action::Participate, m_pMark, 31264);
OFFSET_ASSERT(btl::action::Participate, m_pSubHolder, 31272);
OFFSET_ASSERT(btl::action::Participate, m_Modifier, 31280);
OFFSET_ASSERT(btl::action::Participate, m_pModifierState, 31288);
OFFSET_ASSERT(btl::action::Participate, m_pNodeListVtbl, 31296);
OFFSET_ASSERT(btl::action::Participate, m_pListNext, 31304);
OFFSET_ASSERT(btl::action::Participate, m_pListPrev, 31312);
OFFSET_ASSERT(btl::action::Participate, m_Num, 31320);
OFFSET_ASSERT(btl::action::Participate, m_unk7a5c, 31324);
OFFSET_ASSERT(btl::action::Participate, m_pBossListVtbl, 31328);
OFFSET_ASSERT(btl::action::Participate, m_pRateList, 31336);
OFFSET_ASSERT(btl::action::Participate, m_Count, 31344);
OFFSET_ASSERT(btl::action::Participate, m_State, 31352);
OFFSET_ASSERT(btl::action::Participate, m_unk7a7c, 31356);
OFFSET_ASSERT(btl::action::Participate, m_Result, 31360);
OFFSET_ASSERT(btl::action::Participate, m_Scale, 31368);
OFFSET_ASSERT(btl::action::Participate, m_unk7a90, 31376);
OFFSET_ASSERT(btl::action::Participate, m_unk7a94, 31380);
#endif

/// Size 0x38.
typedef struct btlActionActorLinks_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pHead; ///< 0x28
    s64 pTail; ///< 0x30
} btlActionActorLinks;
SIZE_ASSERT(btlActionActorLinks, 56);
OFFSET_ASSERT(btlActionActorLinks, unk0, 0);
OFFSET_ASSERT(btlActionActorLinks, pNode, 8);
OFFSET_ASSERT(btlActionActorLinks, unk10, 16);
OFFSET_ASSERT(btlActionActorLinks, pHead, 40);
OFFSET_ASSERT(btlActionActorLinks, pTail, 48);

#ifdef __cplusplus
/// Size 0x15C18.
class btlActionAffinityData_tag
{
public:
    u8 unk8[89100]; ///< 0x8
    s32 num; ///< 0x15C14

    virtual ~btlActionAffinityData_tag();
};
SIZE_ASSERT(btlActionAffinityData, 89112);
OFFSET_ASSERT(btlActionAffinityData, unk8, 8);
OFFSET_ASSERT(btlActionAffinityData, num, 89108);
#endif

/// Size 0xCF8.
typedef struct btlActionBattleContext_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pUnitLink; ///< 0x110
    u8 unk118[312]; ///< 0x118
    s64 pUnitLinkSub; ///< 0x250
    u8 unk258[28]; ///< 0x258
    s32 phase; ///< 0x274
    u8 unk278[4]; ///< 0x278
    s32 encountId; ///< 0x27C
    u8 unk280[176]; ///< 0x280
    btlActionTargetNode *pTargetNode; ///< 0x330
    s64 pTarget; ///< 0x338
    u8 unk340[920]; ///< 0x340
    s32 remainNum; ///< 0x6D8
    u8 resetFlag; ///< 0x6DC
    u8 unk6dd[1115]; ///< 0x6DD
    s16 targetKeyLo; ///< 0xB38
    s16 targetKeyHi; ///< 0xB3A
    u8 unkb3c[4]; ///< 0xB3C
    s32 pendingNum; ///< 0xB40
    u8 unkb44[428]; ///< 0xB44
    s32 state; ///< 0xCF0
    u8 pad_cf4[4]; ///< 0xCF4
} btlActionBattleContext;
SIZE_ASSERT(btlActionBattleContext, 3320);
OFFSET_ASSERT(btlActionBattleContext, unk0, 0);
OFFSET_ASSERT(btlActionBattleContext, pUnitLink, 272);
OFFSET_ASSERT(btlActionBattleContext, unk118, 280);
OFFSET_ASSERT(btlActionBattleContext, pUnitLinkSub, 592);
OFFSET_ASSERT(btlActionBattleContext, unk258, 600);
OFFSET_ASSERT(btlActionBattleContext, phase, 628);
OFFSET_ASSERT(btlActionBattleContext, unk278, 632);
OFFSET_ASSERT(btlActionBattleContext, encountId, 636);
OFFSET_ASSERT(btlActionBattleContext, unk280, 640);
OFFSET_ASSERT(btlActionBattleContext, pTargetNode, 816);
OFFSET_ASSERT(btlActionBattleContext, pTarget, 824);
OFFSET_ASSERT(btlActionBattleContext, unk340, 832);
OFFSET_ASSERT(btlActionBattleContext, remainNum, 1752);
OFFSET_ASSERT(btlActionBattleContext, resetFlag, 1756);
OFFSET_ASSERT(btlActionBattleContext, unk6dd, 1757);
OFFSET_ASSERT(btlActionBattleContext, targetKeyLo, 2872);
OFFSET_ASSERT(btlActionBattleContext, targetKeyHi, 2874);
OFFSET_ASSERT(btlActionBattleContext, unkb3c, 2876);
OFFSET_ASSERT(btlActionBattleContext, pendingNum, 2880);
OFFSET_ASSERT(btlActionBattleContext, unkb44, 2884);
OFFSET_ASSERT(btlActionBattleContext, state, 3312);

/// Size 0x28.
typedef struct btlActionBattleStatusBlock_tag
{
    u8 unk0[32]; ///< 0x0
    btlActionBattleStatusSub *unk20; ///< 0x20
} btlActionBattleStatusBlock;
SIZE_ASSERT(btlActionBattleStatusBlock, 40);
OFFSET_ASSERT(btlActionBattleStatusBlock, unk0, 0);
OFFSET_ASSERT(btlActionBattleStatusBlock, unk20, 32);

/// Size 0x10.
typedef struct btlActionBattleStatusSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionBattleStatusSub;
SIZE_ASSERT(btlActionBattleStatusSub, 16);
OFFSET_ASSERT(btlActionBattleStatusSub, unk0, 0);
OFFSET_ASSERT(btlActionBattleStatusSub, unk8, 8);

/// Size 0xB48.
typedef struct btlActionBattleStatus_tag
{
    u8 unk0[272]; ///< 0x0
    btlActionBattleStatusBlock *pBlock; ///< 0x110
    u8 unk118[2600]; ///< 0x118
    s32 pendingNum; ///< 0xB40
    u8 pad_b44[4]; ///< 0xB44
} btlActionBattleStatus;
SIZE_ASSERT(btlActionBattleStatus, 2888);
OFFSET_ASSERT(btlActionBattleStatus, unk0, 0);
OFFSET_ASSERT(btlActionBattleStatus, pBlock, 272);
OFFSET_ASSERT(btlActionBattleStatus, unk118, 280);
OFFSET_ASSERT(btlActionBattleStatus, pendingNum, 2880);

/// Size 0x298.
typedef struct btlActionCheckWork_tag
{
    u8 header[120]; ///< 0x0
    btlActionUnitInfoNode *pUnitInfo; ///< 0x78
    btlActionUnitStatus *pStatus; ///< 0x80
    u8 statusData[484]; ///< 0x88
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
    u8 turnData[8]; ///< 0x278
    s32 turnCount; ///< 0x280
    u8 targetData[16]; ///< 0x284
    s32 targetCount; ///< 0x294
} btlActionCheckWork;
SIZE_ASSERT(btlActionCheckWork, 664);
OFFSET_ASSERT(btlActionCheckWork, header, 0);
OFFSET_ASSERT(btlActionCheckWork, pUnitInfo, 120);
OFFSET_ASSERT(btlActionCheckWork, pStatus, 128);
OFFSET_ASSERT(btlActionCheckWork, statusData, 136);
OFFSET_ASSERT(btlActionCheckWork, stateFlags, 624);
OFFSET_ASSERT(btlActionCheckWork, turnData, 632);
OFFSET_ASSERT(btlActionCheckWork, turnCount, 640);
OFFSET_ASSERT(btlActionCheckWork, targetData, 644);
OFFSET_ASSERT(btlActionCheckWork, targetCount, 660);

/// Size 0x10.
typedef struct btlActionCutscenePlayerObject_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlActionCutscenePlayerObject;
SIZE_ASSERT(btlActionCutscenePlayerObject, 16);
OFFSET_ASSERT(btlActionCutscenePlayerObject, pVtbl, 0);
OFFSET_ASSERT(btlActionCutscenePlayerObject, pUnit, 8);

#ifdef __cplusplus
/// Size 0x20.
class btlActionCutscenePlayerRef_tag
{
public:
    u8 link[16]; ///< 0x8
    btlActionCutscenePlayerObject *pObject; ///< 0x18

    virtual ~btlActionCutscenePlayerRef_tag();
};
SIZE_ASSERT(btlActionCutscenePlayerRef, 32);
OFFSET_ASSERT(btlActionCutscenePlayerRef, link, 8);
OFFSET_ASSERT(btlActionCutscenePlayerRef, pObject, 24);
#endif

/// Size 0x20.
typedef struct btlActionCutsceneRefLink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
    s64 p; ///< 0x18
} btlActionCutsceneRefLink;
SIZE_ASSERT(btlActionCutsceneRefLink, 32);
OFFSET_ASSERT(btlActionCutsceneRefLink, pVtbl, 0);
OFFSET_ASSERT(btlActionCutsceneRefLink, pPrev, 8);
OFFSET_ASSERT(btlActionCutsceneRefLink, pNext, 16);
OFFSET_ASSERT(btlActionCutsceneRefLink, p, 24);

/// Size 0x10.
typedef struct btlActionCutsceneRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionCutsceneRefNode;
SIZE_ASSERT(btlActionCutsceneRefNode, 16);
OFFSET_ASSERT(btlActionCutsceneRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionCutsceneRefNode, pPrev, 8);

/// Size 0x10.
typedef struct btlActionEffectLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionEffectLink;
SIZE_ASSERT(btlActionEffectLink, 16);
OFFSET_ASSERT(btlActionEffectLink, unk0, 0);
OFFSET_ASSERT(btlActionEffectLink, pNext, 8);

/// Size 0x18.
typedef struct btlActionEffectPointer_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pEffect; ///< 0x10
} btlActionEffectPointer;
SIZE_ASSERT(btlActionEffectPointer, 24);
OFFSET_ASSERT(btlActionEffectPointer, unk0, 0);
OFFSET_ASSERT(btlActionEffectPointer, pEffect, 16);

/// Size 0x10.
typedef struct btlActionEffectRefEndList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionEffectRefEndList;
SIZE_ASSERT(btlActionEffectRefEndList, 16);
OFFSET_ASSERT(btlActionEffectRefEndList, unk0, 0);
OFFSET_ASSERT(btlActionEffectRefEndList, pNext, 8);

/// Size 0x18.
typedef struct btlActionEffectRefEnd_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pEffect; ///< 0x10
} btlActionEffectRefEnd;
SIZE_ASSERT(btlActionEffectRefEnd, 24);
OFFSET_ASSERT(btlActionEffectRefEnd, unk0, 0);
OFFSET_ASSERT(btlActionEffectRefEnd, pEffect, 16);

/// Size 0x10.
typedef struct btlActionEffectRefStartList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionEffectRefStartList;
SIZE_ASSERT(btlActionEffectRefStartList, 16);
OFFSET_ASSERT(btlActionEffectRefStartList, unk0, 0);
OFFSET_ASSERT(btlActionEffectRefStartList, pNext, 8);

/// Size 0x18.
typedef struct btlActionEffectRefStart_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pEffect; ///< 0x10
} btlActionEffectRefStart;
SIZE_ASSERT(btlActionEffectRefStart, 24);
OFFSET_ASSERT(btlActionEffectRefStart, unk0, 0);
OFFSET_ASSERT(btlActionEffectRefStart, pEffect, 16);

/// Size 0xA38.
typedef struct btlActionEndTurnEventArg_tag
{
    u8 unk0[24]; ///< 0x0
    btlEndTurnUnitWork *pUnit; ///< 0x18
    u8 unk20[2576]; ///< 0x20
    s64 pState; ///< 0xA30
} btlActionEndTurnEventArg;
SIZE_ASSERT(btlActionEndTurnEventArg, 2616);
OFFSET_ASSERT(btlActionEndTurnEventArg, unk0, 0);
OFFSET_ASSERT(btlActionEndTurnEventArg, pUnit, 24);
OFFSET_ASSERT(btlActionEndTurnEventArg, unk20, 32);
OFFSET_ASSERT(btlActionEndTurnEventArg, pState, 2608);

/// Size 0x20.
typedef struct btlActionEndTurnInfo_tag
{
    u8 header[24]; ///< 0x0
    s64 pData; ///< 0x18
} btlActionEndTurnInfo;
SIZE_ASSERT(btlActionEndTurnInfo, 32);
OFFSET_ASSERT(btlActionEndTurnInfo, header, 0);
OFFSET_ASSERT(btlActionEndTurnInfo, pData, 24);

/// Size 0x10.
typedef struct btlActionEndTurnUnitNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionEndTurnUnitNode;
SIZE_ASSERT(btlActionEndTurnUnitNode, 16);
OFFSET_ASSERT(btlActionEndTurnUnitNode, pVtbl, 0);
OFFSET_ASSERT(btlActionEndTurnUnitNode, pNext, 8);

/// Size 0x298.
typedef struct btlActionEndTurnWork_tag
{
    u8 header[120]; ///< 0x0
    btlActionEndTurnUnitNode *pUnitInfo; ///< 0x78
    s64 pStatus; ///< 0x80
    u8 statusData[136]; ///< 0x88
    btlActionEnemyList *pEnemyList; ///< 0x110
    u8 listNode[24]; ///< 0x118
    btlActionPartyList *pPartyList; ///< 0x130
    u8 partyData[308]; ///< 0x138
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
    u8 turnData[8]; ///< 0x278
    s32 turnCount; ///< 0x280
    u8 targetData[16]; ///< 0x284
    s32 targetCount; ///< 0x294
} btlActionEndTurnWork;
SIZE_ASSERT(btlActionEndTurnWork, 664);
OFFSET_ASSERT(btlActionEndTurnWork, header, 0);
OFFSET_ASSERT(btlActionEndTurnWork, pUnitInfo, 120);
OFFSET_ASSERT(btlActionEndTurnWork, pStatus, 128);
OFFSET_ASSERT(btlActionEndTurnWork, statusData, 136);
OFFSET_ASSERT(btlActionEndTurnWork, pEnemyList, 272);
OFFSET_ASSERT(btlActionEndTurnWork, listNode, 280);
OFFSET_ASSERT(btlActionEndTurnWork, pPartyList, 304);
OFFSET_ASSERT(btlActionEndTurnWork, partyData, 312);
OFFSET_ASSERT(btlActionEndTurnWork, stateFlags, 624);
OFFSET_ASSERT(btlActionEndTurnWork, turnData, 632);
OFFSET_ASSERT(btlActionEndTurnWork, turnCount, 640);
OFFSET_ASSERT(btlActionEndTurnWork, targetData, 644);
OFFSET_ASSERT(btlActionEndTurnWork, targetCount, 660);

/// Size 0x28.
typedef struct btlActionEnemyList_tag
{
    u8 header[32]; ///< 0x0
    btlActionEnemyNode *pListTail; ///< 0x20
} btlActionEnemyList;
SIZE_ASSERT(btlActionEnemyList, 40);
OFFSET_ASSERT(btlActionEnemyList, header, 0);
OFFSET_ASSERT(btlActionEnemyList, pListTail, 32);

/// Size 0x10.
typedef struct btlActionEnemyNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionEnemyNode;
SIZE_ASSERT(btlActionEnemyNode, 16);
OFFSET_ASSERT(btlActionEnemyNode, pVtbl, 0);
OFFSET_ASSERT(btlActionEnemyNode, pNext, 8);

/// Size 0x240.
typedef struct btlActionEscapeState_tag
{
    s64 pVtbl; ///< 0x0
    s64 flags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pNode; ///< 0x28
    s64 pList; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 pPrev; ///< 0x50
    s64 pCameraRef; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 pNext; ///< 0x70
    s64 pSmart; ///< 0x78
    u8 unk80[16]; ///< 0x80
    s64 pListHead; ///< 0x90
    s64 pTask; ///< 0x98
    s64 pPersona; ///< 0xA0
    u8 unka8[392]; ///< 0xA8
    s64 pTarget; ///< 0x230
    s64 pOwner; ///< 0x238
} btlActionEscapeState;
SIZE_ASSERT(btlActionEscapeState, 576);
OFFSET_ASSERT(btlActionEscapeState, pVtbl, 0);
OFFSET_ASSERT(btlActionEscapeState, flags, 8);
OFFSET_ASSERT(btlActionEscapeState, unk10, 16);
OFFSET_ASSERT(btlActionEscapeState, pNode, 40);
OFFSET_ASSERT(btlActionEscapeState, pList, 48);
OFFSET_ASSERT(btlActionEscapeState, unk38, 56);
OFFSET_ASSERT(btlActionEscapeState, pPrev, 80);
OFFSET_ASSERT(btlActionEscapeState, pCameraRef, 88);
OFFSET_ASSERT(btlActionEscapeState, unk60, 96);
OFFSET_ASSERT(btlActionEscapeState, pNext, 112);
OFFSET_ASSERT(btlActionEscapeState, pSmart, 120);
OFFSET_ASSERT(btlActionEscapeState, unk80, 128);
OFFSET_ASSERT(btlActionEscapeState, pListHead, 144);
OFFSET_ASSERT(btlActionEscapeState, pTask, 152);
OFFSET_ASSERT(btlActionEscapeState, pPersona, 160);
OFFSET_ASSERT(btlActionEscapeState, unka8, 168);
OFFSET_ASSERT(btlActionEscapeState, pTarget, 560);
OFFSET_ASSERT(btlActionEscapeState, pOwner, 568);

/// Size 0x1368.
typedef struct btlActionFiberState_tag
{
    u8 unk0[368]; ///< 0x0
    s64 pListHead; ///< 0x170
    u8 unk178[244]; ///< 0x178
    s32 fiberFlags; ///< 0x26C
    u8 unk270[192]; ///< 0x270
    s64 pEffect; ///< 0x330
    s64 pGui; ///< 0x338
    u8 unk340[4128]; ///< 0x340
    s64 unk1360; ///< 0x1360
} btlActionFiberState;
SIZE_ASSERT(btlActionFiberState, 4968);
OFFSET_ASSERT(btlActionFiberState, unk0, 0);
OFFSET_ASSERT(btlActionFiberState, pListHead, 368);
OFFSET_ASSERT(btlActionFiberState, unk178, 376);
OFFSET_ASSERT(btlActionFiberState, fiberFlags, 620);
OFFSET_ASSERT(btlActionFiberState, unk270, 624);
OFFSET_ASSERT(btlActionFiberState, pEffect, 816);
OFFSET_ASSERT(btlActionFiberState, pGui, 824);
OFFSET_ASSERT(btlActionFiberState, unk340, 832);
OFFSET_ASSERT(btlActionFiberState, unk1360, 4960);

/// Size 0x20.
typedef struct btlActionHoldUpWork_tag
{
    u8 header[24]; ///< 0x0
    btlActionSkillCheckData *pSkillData; ///< 0x18
} btlActionHoldUpWork;
SIZE_ASSERT(btlActionHoldUpWork, 32);
OFFSET_ASSERT(btlActionHoldUpWork, header, 0);
OFFSET_ASSERT(btlActionHoldUpWork, pSkillData, 24);

/// Size 0x10.
typedef struct btlActionInvokeRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionInvokeRefNode;
SIZE_ASSERT(btlActionInvokeRefNode, 16);
OFFSET_ASSERT(btlActionInvokeRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionInvokeRefNode, pPrev, 8);

#ifdef __cplusplus
/// Size 0x10.
class btlActionListFirstNode_tag
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlActionListFirstNode_tag();
};
SIZE_ASSERT(btlActionListFirstNode, 16);
OFFSET_ASSERT(btlActionListFirstNode, pUnit, 8);
#endif

/// Size 0x20.
typedef struct btlActionListFirst_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNode *pNext; ///< 0x10
#ifdef __cplusplus
    btlActionListFirstNode *pNode; ///< 0x18
#else
    void *pNode; ///< 0x18
#endif
} btlActionListFirst;
SIZE_ASSERT(btlActionListFirst, 32);
OFFSET_ASSERT(btlActionListFirst, pVtbl, 0);
OFFSET_ASSERT(btlActionListFirst, pPrev, 8);
OFFSET_ASSERT(btlActionListFirst, pNext, 16);
OFFSET_ASSERT(btlActionListFirst, pNode, 24);

#ifdef __cplusplus
/// Size 0x10.
class btlActionListSecondNode_tag
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlActionListSecondNode_tag();
};
SIZE_ASSERT(btlActionListSecondNode, 16);
OFFSET_ASSERT(btlActionListSecondNode, pUnit, 8);
#endif

/// Size 0x20.
typedef struct btlActionListSecond_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNode *pNext; ///< 0x10
#ifdef __cplusplus
    btlActionListSecondNode *pNode; ///< 0x18
#else
    void *pNode; ///< 0x18
#endif
} btlActionListSecond;
SIZE_ASSERT(btlActionListSecond, 32);
OFFSET_ASSERT(btlActionListSecond, pVtbl, 0);
OFFSET_ASSERT(btlActionListSecond, pPrev, 8);
OFFSET_ASSERT(btlActionListSecond, pNext, 16);
OFFSET_ASSERT(btlActionListSecond, pNode, 24);

/// Size 0x60.
typedef struct btlActionOrderWork_tag
{
    u8 header[40]; ///< 0x0
    s64 pListTail; ///< 0x28
    s64 pUnit; ///< 0x30
    u8 orderNode[24]; ///< 0x38
    s64 pOrderTail; ///< 0x50
    s64 pOrderNext; ///< 0x58
} btlActionOrderWork;
SIZE_ASSERT(btlActionOrderWork, 96);
OFFSET_ASSERT(btlActionOrderWork, header, 0);
OFFSET_ASSERT(btlActionOrderWork, pListTail, 40);
OFFSET_ASSERT(btlActionOrderWork, pUnit, 48);
OFFSET_ASSERT(btlActionOrderWork, orderNode, 56);
OFFSET_ASSERT(btlActionOrderWork, pOrderTail, 80);
OFFSET_ASSERT(btlActionOrderWork, pOrderNext, 88);

/// Size 0xCF8.
typedef struct btlActionPackageChange_tag
{
    u8 pVtbl[152]; ///< 0x0
    s64 pRefHead; ///< 0x98
    s64 pTargetRef; ///< 0xA0
    u8 changeWork[648]; ///< 0xA8
    s64 pPlayerRef; ///< 0x330
    s64 pEnemyRef; ///< 0x338
    u8 enemyWork[2480]; ///< 0x340
    s32 changeMode; ///< 0xCF0
    u8 unkcf4[4]; ///< 0xCF4
} btlActionPackageChange;
SIZE_ASSERT(btlActionPackageChange, 3320);
OFFSET_ASSERT(btlActionPackageChange, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageChange, pRefHead, 152);
OFFSET_ASSERT(btlActionPackageChange, pTargetRef, 160);
OFFSET_ASSERT(btlActionPackageChange, changeWork, 168);
OFFSET_ASSERT(btlActionPackageChange, pPlayerRef, 816);
OFFSET_ASSERT(btlActionPackageChange, pEnemyRef, 824);
OFFSET_ASSERT(btlActionPackageChange, enemyWork, 832);
OFFSET_ASSERT(btlActionPackageChange, changeMode, 3312);
OFFSET_ASSERT(btlActionPackageChange, unkcf4, 3316);

/// Size 0x28.
typedef struct btlActionPackageRefreshArg_tag
{
    u8 unk0[32]; ///< 0x0
    btlActionPackageRefreshEntry *unk20; ///< 0x20
} btlActionPackageRefreshArg;
SIZE_ASSERT(btlActionPackageRefreshArg, 40);
OFFSET_ASSERT(btlActionPackageRefreshArg, unk0, 0);
OFFSET_ASSERT(btlActionPackageRefreshArg, unk20, 32);

/// Size 0x10.
typedef struct btlActionPackageRefreshEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionPackageRefreshEntry;
SIZE_ASSERT(btlActionPackageRefreshEntry, 16);
OFFSET_ASSERT(btlActionPackageRefreshEntry, unk0, 0);
OFFSET_ASSERT(btlActionPackageRefreshEntry, unk8, 8);

/// Size 0x278.
typedef struct btlActionPackageRefresh_tag
{
    u8 pVtbl[120]; ///< 0x0
    btlActionInvokeRefNode *pInvokeRefHead; ///< 0x78
    s64 pInvokeRef; ///< 0x80
    u8 invokeWork[80]; ///< 0x88
    btlActionTargetListRefNode *pTargetRefHead; ///< 0xD8
    s64 pTargetRef; ///< 0xE0
    u8 targetWork[40]; ///< 0xE8
    btlActionPackageRefreshArg *pPlayerList; ///< 0x110
    u8 playerWork[340]; ///< 0x118
    u8 pad_26c[4]; ///< 0x26C
    s64 guiParam; ///< 0x270
} btlActionPackageRefresh;
SIZE_ASSERT(btlActionPackageRefresh, 632);
OFFSET_ASSERT(btlActionPackageRefresh, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageRefresh, pInvokeRefHead, 120);
OFFSET_ASSERT(btlActionPackageRefresh, pInvokeRef, 128);
OFFSET_ASSERT(btlActionPackageRefresh, invokeWork, 136);
OFFSET_ASSERT(btlActionPackageRefresh, pTargetRefHead, 216);
OFFSET_ASSERT(btlActionPackageRefresh, pTargetRef, 224);
OFFSET_ASSERT(btlActionPackageRefresh, targetWork, 232);
OFFSET_ASSERT(btlActionPackageRefresh, pPlayerList, 272);
OFFSET_ASSERT(btlActionPackageRefresh, playerWork, 280);
OFFSET_ASSERT(btlActionPackageRefresh, guiParam, 624);

/// Size 0xB48.
typedef struct btlActionPackageTurn_tag
{
    u8 pVtbl[272]; ///< 0x0
    btlActionTurnArg *pTargetList; ///< 0x110
    u8 skillWork[2600]; ///< 0x118
    s32 skillId; ///< 0xB40
    u8 pad_b44[4]; ///< 0xB44
} btlActionPackageTurn;
SIZE_ASSERT(btlActionPackageTurn, 2888);
OFFSET_ASSERT(btlActionPackageTurn, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageTurn, pTargetList, 272);
OFFSET_ASSERT(btlActionPackageTurn, skillWork, 280);
OFFSET_ASSERT(btlActionPackageTurn, skillId, 2880);

/// Size 0x990.
typedef struct btlActionPackage_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    u8 unk88[168]; ///< 0x88
    s64 unk130; ///< 0x130
    u8 unk138[24]; ///< 0x138
    s64 unk150; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 unk274; ///< 0x274
    u8 unk278[1800]; ///< 0x278
    s64 unk980; ///< 0x980
    s64 unk988; ///< 0x988
} btlActionPackage;
SIZE_ASSERT(btlActionPackage, 2448);
OFFSET_ASSERT(btlActionPackage, unk0, 0);
OFFSET_ASSERT(btlActionPackage, unk78, 120);
OFFSET_ASSERT(btlActionPackage, unk80, 128);
OFFSET_ASSERT(btlActionPackage, unk88, 136);
OFFSET_ASSERT(btlActionPackage, unk130, 304);
OFFSET_ASSERT(btlActionPackage, unk138, 312);
OFFSET_ASSERT(btlActionPackage, unk150, 336);
OFFSET_ASSERT(btlActionPackage, unk158, 344);
OFFSET_ASSERT(btlActionPackage, unk274, 628);
OFFSET_ASSERT(btlActionPackage, unk278, 632);
OFFSET_ASSERT(btlActionPackage, unk980, 2432);
OFFSET_ASSERT(btlActionPackage, unk988, 2440);

#ifdef __cplusplus
/// Size 0x7A10.
class btlActionParticipate
{
public:
    s64 m_Flags; ///< 0x8
    s16 m_Bits; ///< 0x10
    u8 unk12[22]; ///< 0x12
    s64 m_pHead; ///< 0x28
    s64 m_pEffectNode; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 m_pNode; ///< 0x50
    s64 m_pCommandNode; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 m_pQueueNode; ///< 0x70
    s64 m_pController; ///< 0x78
    u8 unk80[32]; ///< 0x80
    s64 m_pPersona; ///< 0xA0
    u8 unka8[248]; ///< 0xA8
    u8 m_IsWaiting; ///< 0x1A0
    u8 unk1a1[111]; ///< 0x1A1
    _C3AD596546F8B2B617B3DDAC6587CCD2 m_Timer; ///< 0x210
    s32 m_Index; ///< 0x214
    u8 unk218[24]; ///< 0x218
    s64 m_pCallback; ///< 0x230
    s64 m_pCallbackArg; ///< 0x238
    u8 unk240[30604]; ///< 0x240
    s32 m_State; ///< 0x79CC
    u8 unk79d0[4]; ///< 0x79D0
    s16 m_Phase; ///< 0x79D4
    u8 unk79d6[50]; ///< 0x79D6
    s16 m_Slot; ///< 0x7A08
    u8 unk7a0a[6]; ///< 0x7A0A

    virtual ~btlActionParticipate();
};
SIZE_ASSERT(btlActionParticipate, 31248);
OFFSET_ASSERT(btlActionParticipate, m_Flags, 8);
OFFSET_ASSERT(btlActionParticipate, m_Bits, 16);
OFFSET_ASSERT(btlActionParticipate, unk12, 18);
OFFSET_ASSERT(btlActionParticipate, m_pHead, 40);
OFFSET_ASSERT(btlActionParticipate, m_pEffectNode, 48);
OFFSET_ASSERT(btlActionParticipate, unk38, 56);
OFFSET_ASSERT(btlActionParticipate, m_pNode, 80);
OFFSET_ASSERT(btlActionParticipate, m_pCommandNode, 88);
OFFSET_ASSERT(btlActionParticipate, unk60, 96);
OFFSET_ASSERT(btlActionParticipate, m_pQueueNode, 112);
OFFSET_ASSERT(btlActionParticipate, m_pController, 120);
OFFSET_ASSERT(btlActionParticipate, unk80, 128);
OFFSET_ASSERT(btlActionParticipate, m_pPersona, 160);
OFFSET_ASSERT(btlActionParticipate, unka8, 168);
OFFSET_ASSERT(btlActionParticipate, m_IsWaiting, 416);
OFFSET_ASSERT(btlActionParticipate, unk1a1, 417);
OFFSET_ASSERT(btlActionParticipate, m_Timer, 528);
OFFSET_ASSERT(btlActionParticipate, m_Index, 532);
OFFSET_ASSERT(btlActionParticipate, unk218, 536);
OFFSET_ASSERT(btlActionParticipate, m_pCallback, 560);
OFFSET_ASSERT(btlActionParticipate, m_pCallbackArg, 568);
OFFSET_ASSERT(btlActionParticipate, unk240, 576);
OFFSET_ASSERT(btlActionParticipate, m_State, 31180);
OFFSET_ASSERT(btlActionParticipate, unk79d0, 31184);
OFFSET_ASSERT(btlActionParticipate, m_Phase, 31188);
OFFSET_ASSERT(btlActionParticipate, unk79d6, 31190);
OFFSET_ASSERT(btlActionParticipate, m_Slot, 31240);
OFFSET_ASSERT(btlActionParticipate, unk7a0a, 31242);
#endif

/// Size 0x60.
typedef struct btlActionParticipateCutscene_tag
{
    u8 pVtbl[80]; ///< 0x0
    btlActionCutsceneRefNode *pPlayerRefHead; ///< 0x50
#ifdef __cplusplus
    btlActionCutscenePlayerRef *pPlayerRef; ///< 0x58
#else
    void *pPlayerRef; ///< 0x58
#endif
} btlActionParticipateCutscene;
SIZE_ASSERT(btlActionParticipateCutscene, 96);
OFFSET_ASSERT(btlActionParticipateCutscene, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateCutscene, pPlayerRefHead, 80);
OFFSET_ASSERT(btlActionParticipateCutscene, pPlayerRef, 88);

/// Size 0x18.
typedef struct btlActionParticipateEntryNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlActionParticipateEntryNode;
SIZE_ASSERT(btlActionParticipateEntryNode, 24);
OFFSET_ASSERT(btlActionParticipateEntryNode, unk0, 0);
OFFSET_ASSERT(btlActionParticipateEntryNode, pNext, 16);

/// Size 0x10.
typedef struct btlActionParticipateListAnchor_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionParticipateListAnchor;
SIZE_ASSERT(btlActionParticipateListAnchor, 16);
OFFSET_ASSERT(btlActionParticipateListAnchor, unk0, 0);
OFFSET_ASSERT(btlActionParticipateListAnchor, pNext, 8);

/// Size 0x18.
typedef struct btlActionParticipateSlotNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlActionParticipateSlotNode;
SIZE_ASSERT(btlActionParticipateSlotNode, 24);
OFFSET_ASSERT(btlActionParticipateSlotNode, unk0, 0);
OFFSET_ASSERT(btlActionParticipateSlotNode, pNext, 16);

/// Size 0x1A8.
typedef struct btlActionParticipateState_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pLink; ///< 0x50
    s64 pQueue; ///< 0x58
    u8 unk60[320]; ///< 0x60
    u8 isWaiting; ///< 0x1A0
    u8 unk1a1[7]; ///< 0x1A1
} btlActionParticipateState;
SIZE_ASSERT(btlActionParticipateState, 424);
OFFSET_ASSERT(btlActionParticipateState, unk0, 0);
OFFSET_ASSERT(btlActionParticipateState, pLink, 80);
OFFSET_ASSERT(btlActionParticipateState, pQueue, 88);
OFFSET_ASSERT(btlActionParticipateState, unk60, 96);
OFFSET_ASSERT(btlActionParticipateState, isWaiting, 416);
OFFSET_ASSERT(btlActionParticipateState, unk1a1, 417);

/// Size 0x1A0.
typedef struct btlActionParticipateStatus_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 pOwnerLink[24]; ///< 0x10
    s64 pActorRefHead; ///< 0x28
    s64 pActorRef; ///< 0x30
    u8 pActorWork[356]; ///< 0x38
    s16 disableFlags; ///< 0x19C
    u8 unk19e[2]; ///< 0x19E
} btlActionParticipateStatus;
SIZE_ASSERT(btlActionParticipateStatus, 416);
OFFSET_ASSERT(btlActionParticipateStatus, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateStatus, pOwner, 8);
OFFSET_ASSERT(btlActionParticipateStatus, pOwnerLink, 16);
OFFSET_ASSERT(btlActionParticipateStatus, pActorRefHead, 40);
OFFSET_ASSERT(btlActionParticipateStatus, pActorRef, 48);
OFFSET_ASSERT(btlActionParticipateStatus, pActorWork, 56);
OFFSET_ASSERT(btlActionParticipateStatus, disableFlags, 412);
OFFSET_ASSERT(btlActionParticipateStatus, unk19e, 414);

/// Size 0xA88.
typedef struct btlActionParticipateTurn_tag
{
    s64 pVtbl; ///< 0x0
    s64 pOwner; ///< 0x8
    s16 actionKind; ///< 0x10
    u8 actionWork[62]; ///< 0x12
    btlActionTurnActorRefNode *pActorRefHead; ///< 0x50
    btlActionTurnTargetRef *pTargetRef; ///< 0x58
    u8 pTargetWork[312]; ///< 0x60
    s32 selectIndex; ///< 0x198
    u8 turnWork[2280]; ///< 0x19C
    s16 turnCount; ///< 0xA84
    u8 pad_a86[2]; ///< 0xA86
} btlActionParticipateTurn;
SIZE_ASSERT(btlActionParticipateTurn, 2696);
OFFSET_ASSERT(btlActionParticipateTurn, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateTurn, pOwner, 8);
OFFSET_ASSERT(btlActionParticipateTurn, actionKind, 16);
OFFSET_ASSERT(btlActionParticipateTurn, actionWork, 18);
OFFSET_ASSERT(btlActionParticipateTurn, pActorRefHead, 80);
OFFSET_ASSERT(btlActionParticipateTurn, pTargetRef, 88);
OFFSET_ASSERT(btlActionParticipateTurn, pTargetWork, 96);
OFFSET_ASSERT(btlActionParticipateTurn, selectIndex, 408);
OFFSET_ASSERT(btlActionParticipateTurn, turnWork, 412);
OFFSET_ASSERT(btlActionParticipateTurn, turnCount, 2692);

#ifdef __cplusplus
/// Size 0x1A0.
class btlActionParticipate_tag
{
public:
    s64 flags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pLink; ///< 0x28
    s64 pUnitRef; ///< 0x30
    u8 unk38[356]; ///< 0x38
    s16 index; ///< 0x19C
    s16 num; ///< 0x19E

    virtual ~btlActionParticipate_tag();
};
SIZE_ASSERT(btlActionParticipate_t, 416);
OFFSET_ASSERT(btlActionParticipate_t, flags, 8);
OFFSET_ASSERT(btlActionParticipate_t, unk10, 16);
OFFSET_ASSERT(btlActionParticipate_t, pLink, 40);
OFFSET_ASSERT(btlActionParticipate_t, pUnitRef, 48);
OFFSET_ASSERT(btlActionParticipate_t, unk38, 56);
OFFSET_ASSERT(btlActionParticipate_t, index, 412);
OFFSET_ASSERT(btlActionParticipate_t, num, 414);
#endif

/// Size 0x80.
typedef struct btlActionPartyListItem_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlActionPartyListItem;
SIZE_ASSERT(btlActionPartyListItem, 128);
OFFSET_ASSERT(btlActionPartyListItem, unk0, 0);
OFFSET_ASSERT(btlActionPartyListItem, unk78, 120);

/// Size 0x8.
typedef struct btlActionPartyListItems_tag
{
    btlActionPartyListItem *unk0; ///< 0x0
} btlActionPartyListItems;
SIZE_ASSERT(btlActionPartyListItems, 8);
OFFSET_ASSERT(btlActionPartyListItems, unk0, 0);

/// Size 0x30.
typedef struct btlActionPartyList_tag
{
    u8 header[32]; ///< 0x0
    btlActionPartyNode *pListTail; ///< 0x20
    btlActionPartyListItems *pListHead; ///< 0x28
} btlActionPartyList;
SIZE_ASSERT(btlActionPartyList, 48);
OFFSET_ASSERT(btlActionPartyList, header, 0);
OFFSET_ASSERT(btlActionPartyList, pListTail, 32);
OFFSET_ASSERT(btlActionPartyList, pListHead, 40);

/// Size 0x10.
typedef struct btlActionPartyNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionPartyNode;
SIZE_ASSERT(btlActionPartyNode, 16);
OFFSET_ASSERT(btlActionPartyNode, pVtbl, 0);
OFFSET_ASSERT(btlActionPartyNode, pNext, 8);

#ifdef __cplusplus
/// Size 0x20.
class btlActionPointerList_tag
{
public:
    s64 pHead; ///< 0x8
    s64 pTail; ///< 0x10
    s32 count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C

    virtual ~btlActionPointerList_tag();
};
SIZE_ASSERT(btlActionPointerList, 32);
OFFSET_ASSERT(btlActionPointerList, pHead, 8);
OFFSET_ASSERT(btlActionPointerList, pTail, 16);
OFFSET_ASSERT(btlActionPointerList, count, 24);
OFFSET_ASSERT(btlActionPointerList, unk1c, 28);
#endif

/// Size 0x10.
typedef struct btlActionPtrLinkNode_tag
{
    btlActionPtrLinkNode *pVtbl; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionPtrLinkNode;
SIZE_ASSERT(btlActionPtrLinkNode, 16);
OFFSET_ASSERT(btlActionPtrLinkNode, pVtbl, 0);
OFFSET_ASSERT(btlActionPtrLinkNode, pPrev, 8);

/// Size 0x280.
typedef struct btlActionResultWork_tag
{
    u8 header[272]; ///< 0x0
    s64 pUnitList; ///< 0x110
    u8 listNode[56]; ///< 0x118
    s64 pTargetList; ///< 0x150
    u8 targetData[292]; ///< 0x158
    s32 state; ///< 0x27C
} btlActionResultWork;
SIZE_ASSERT(btlActionResultWork, 640);
OFFSET_ASSERT(btlActionResultWork, header, 0);
OFFSET_ASSERT(btlActionResultWork, pUnitList, 272);
OFFSET_ASSERT(btlActionResultWork, listNode, 280);
OFFSET_ASSERT(btlActionResultWork, pTargetList, 336);
OFFSET_ASSERT(btlActionResultWork, targetData, 344);
OFFSET_ASSERT(btlActionResultWork, state, 636);

/// Size 0x10.
typedef struct btlActionRetData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionRetData;
SIZE_ASSERT(btlActionRetData, 16);
OFFSET_ASSERT(btlActionRetData, unk0, 0);
OFFSET_ASSERT(btlActionRetData, unk8, 8);

/// Size 0x54.
typedef struct btlActionSkillCheckData_tag
{
    u8 header[80]; ///< 0x0
    s32 targetType; ///< 0x50
} btlActionSkillCheckData;
SIZE_ASSERT(btlActionSkillCheckData, 84);
OFFSET_ASSERT(btlActionSkillCheckData, header, 0);
OFFSET_ASSERT(btlActionSkillCheckData, targetType, 80);

/// Size 0x118.
typedef struct btlActionSkillSelectWork_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionUnitLinkHolder *pLinkHolder; ///< 0x18
    u8 unk20[120]; ///< 0x20
    btlActionPtrLinkNode *pPtrLink; ///< 0x98
#ifdef __cplusplus
    btlActionAffinityData *pAffinity; ///< 0xA0
#else
    void *pAffinity; ///< 0xA0
#endif
    u8 unka8[104]; ///< 0xA8
    s64 pUnitLinkHolder; ///< 0x110
} btlActionSkillSelectWork;
SIZE_ASSERT(btlActionSkillSelectWork, 280);
OFFSET_ASSERT(btlActionSkillSelectWork, unk0, 0);
OFFSET_ASSERT(btlActionSkillSelectWork, pLinkHolder, 24);
OFFSET_ASSERT(btlActionSkillSelectWork, unk20, 32);
OFFSET_ASSERT(btlActionSkillSelectWork, pPtrLink, 152);
OFFSET_ASSERT(btlActionSkillSelectWork, pAffinity, 160);
OFFSET_ASSERT(btlActionSkillSelectWork, unka8, 168);
OFFSET_ASSERT(btlActionSkillSelectWork, pUnitLinkHolder, 272);

/// Size 0x10.
typedef struct btlActionSmartPointerTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pAllocator; ///< 0x8
} btlActionSmartPointerTarget;
SIZE_ASSERT(btlActionSmartPointerTarget, 16);
OFFSET_ASSERT(btlActionSmartPointerTarget, unk0, 0);
OFFSET_ASSERT(btlActionSmartPointerTarget, pAllocator, 8);

/// Size 0x8.
typedef struct btlActionSmartPointer_tag
{
    btlActionRetData *unk0; ///< 0x0
} btlActionSmartPointer;
SIZE_ASSERT(btlActionSmartPointer, 8);
OFFSET_ASSERT(btlActionSmartPointer, unk0, 0);

#ifdef __cplusplus
/// Size 0x20.
class btlActionSmartPtrListData_tag
{
public:
    s64 pHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlActionSmartPtrListData_tag();
};
SIZE_ASSERT(btlActionSmartPtrListData, 32);
OFFSET_ASSERT(btlActionSmartPtrListData, pHead, 8);
OFFSET_ASSERT(btlActionSmartPtrListData, unk10, 16);
OFFSET_ASSERT(btlActionSmartPtrListData, unk18, 24);
#endif

/// Size 0x240.
typedef struct btlActionStateObject_tag
{
    u8 pVtbl[80]; ///< 0x0
    s64 pActorRefHead; ///< 0x50
    s64 pActorRef; ///< 0x58
    u8 pTargetWork[464]; ///< 0x60
    s64 pStateFunc; ///< 0x230
    s64 stateParam; ///< 0x238
} btlActionStateObject;
SIZE_ASSERT(btlActionStateObject, 576);
OFFSET_ASSERT(btlActionStateObject, pVtbl, 0);
OFFSET_ASSERT(btlActionStateObject, pActorRefHead, 80);
OFFSET_ASSERT(btlActionStateObject, pActorRef, 88);
OFFSET_ASSERT(btlActionStateObject, pTargetWork, 96);
OFFSET_ASSERT(btlActionStateObject, pStateFunc, 560);
OFFSET_ASSERT(btlActionStateObject, stateParam, 568);

/// Size 0x240.
typedef struct btlActionStateOwner_tag
{
    u8 pVtbl[560]; ///< 0x0
    s64 pStateFunc; ///< 0x230
    s64 stateParam; ///< 0x238
} btlActionStateOwner;
SIZE_ASSERT(btlActionStateOwner, 576);
OFFSET_ASSERT(btlActionStateOwner, pVtbl, 0);
OFFSET_ASSERT(btlActionStateOwner, pStateFunc, 560);
OFFSET_ASSERT(btlActionStateOwner, stateParam, 568);

/// Size 0x4E8.
typedef struct btlActionSurrenderState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pNodeHead; ///< 0x28
    s64 pList; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 pListLink; ///< 0x50
    s64 pSmartRef; ///< 0x58
    u8 unk60[48]; ///< 0x60
    s64 pTarget; ///< 0x90
    s64 pCamera; ///< 0x98
    u8 unka0[252]; ///< 0xA0
    s16 index; ///< 0x19C
    s16 count; ///< 0x19E
    u8 unk1a0[144]; ///< 0x1A0
    s64 pStateFunc; ///< 0x230
    s64 stateArg; ///< 0x238
    u8 unk240[672]; ///< 0x240
    u8 mode; ///< 0x4E0
    u8 unk4e1[7]; ///< 0x4E1
} btlActionSurrenderState;
SIZE_ASSERT(btlActionSurrenderState, 1256);
OFFSET_ASSERT(btlActionSurrenderState, unk0, 0);
OFFSET_ASSERT(btlActionSurrenderState, flags, 8);
OFFSET_ASSERT(btlActionSurrenderState, unk10, 16);
OFFSET_ASSERT(btlActionSurrenderState, pNodeHead, 40);
OFFSET_ASSERT(btlActionSurrenderState, pList, 48);
OFFSET_ASSERT(btlActionSurrenderState, unk38, 56);
OFFSET_ASSERT(btlActionSurrenderState, pListLink, 80);
OFFSET_ASSERT(btlActionSurrenderState, pSmartRef, 88);
OFFSET_ASSERT(btlActionSurrenderState, unk60, 96);
OFFSET_ASSERT(btlActionSurrenderState, pTarget, 144);
OFFSET_ASSERT(btlActionSurrenderState, pCamera, 152);
OFFSET_ASSERT(btlActionSurrenderState, unka0, 160);
OFFSET_ASSERT(btlActionSurrenderState, index, 412);
OFFSET_ASSERT(btlActionSurrenderState, count, 414);
OFFSET_ASSERT(btlActionSurrenderState, unk1a0, 416);
OFFSET_ASSERT(btlActionSurrenderState, pStateFunc, 560);
OFFSET_ASSERT(btlActionSurrenderState, stateArg, 568);
OFFSET_ASSERT(btlActionSurrenderState, unk240, 576);
OFFSET_ASSERT(btlActionSurrenderState, mode, 1248);
OFFSET_ASSERT(btlActionSurrenderState, unk4e1, 1249);

/// Size 0x240.
typedef struct btlActionSwitchPersonaState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
    u8 unk10[64]; ///< 0x10
    s64 pPendingLink; ///< 0x50
    s64 pUnit; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 pSwitchNode; ///< 0x70
    s64 pEffect; ///< 0x78
    u8 unk80[432]; ///< 0x80
    s64 pStateFunc; ///< 0x230
    s64 stateArg; ///< 0x238
} btlActionSwitchPersonaState;
SIZE_ASSERT(btlActionSwitchPersonaState, 576);
OFFSET_ASSERT(btlActionSwitchPersonaState, unk0, 0);
OFFSET_ASSERT(btlActionSwitchPersonaState, flags, 8);
OFFSET_ASSERT(btlActionSwitchPersonaState, unk10, 16);
OFFSET_ASSERT(btlActionSwitchPersonaState, pPendingLink, 80);
OFFSET_ASSERT(btlActionSwitchPersonaState, pUnit, 88);
OFFSET_ASSERT(btlActionSwitchPersonaState, unk60, 96);
OFFSET_ASSERT(btlActionSwitchPersonaState, pSwitchNode, 112);
OFFSET_ASSERT(btlActionSwitchPersonaState, pEffect, 120);
OFFSET_ASSERT(btlActionSwitchPersonaState, unk80, 128);
OFFSET_ASSERT(btlActionSwitchPersonaState, pStateFunc, 560);
OFFSET_ASSERT(btlActionSwitchPersonaState, stateArg, 568);

/// Size 0x34.
typedef struct btlActionTalkParams_tag
{
    u8 unk0[48]; ///< 0x0
    s32 mode; ///< 0x30
} btlActionTalkParams;
SIZE_ASSERT(btlActionTalkParams, 52);
OFFSET_ASSERT(btlActionTalkParams, unk0, 0);
OFFSET_ASSERT(btlActionTalkParams, mode, 48);

/// Size 0x20.
typedef struct btlActionTalkWork_tag
{
    u8 header[24]; ///< 0x0
    btlActionTalkParams *pData; ///< 0x18
} btlActionTalkWork;
SIZE_ASSERT(btlActionTalkWork, 32);
OFFSET_ASSERT(btlActionTalkWork, header, 0);
OFFSET_ASSERT(btlActionTalkWork, pData, 24);

/// Size 0x10.
typedef struct btlActionTargetLink_tag
{
    void *pData; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionTargetLink;
SIZE_ASSERT(btlActionTargetLink, 16);
OFFSET_ASSERT(btlActionTargetLink, pData, 0);
OFFSET_ASSERT(btlActionTargetLink, pNext, 8);

/// Size 0x10.
typedef struct btlActionTargetListRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionTargetListRefNode;
SIZE_ASSERT(btlActionTargetListRefNode, 16);
OFFSET_ASSERT(btlActionTargetListRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionTargetListRefNode, pPrev, 8);

/// Size 0x20.
typedef struct btlActionTargetNode_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[16]; ///< 0x8
    btlActionTargetLink *pLink; ///< 0x18
} btlActionTargetNode;
SIZE_ASSERT(btlActionTargetNode, 32);
OFFSET_ASSERT(btlActionTargetNode, pUnit, 0);
OFFSET_ASSERT(btlActionTargetNode, unk8, 8);
OFFSET_ASSERT(btlActionTargetNode, pLink, 24);

/// Size 0x10.
typedef struct btlActionTurnActorRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionTurnActorRefNode;
SIZE_ASSERT(btlActionTurnActorRefNode, 16);
OFFSET_ASSERT(btlActionTurnActorRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionTurnActorRefNode, pPrev, 8);

/// Size 0x110.
typedef struct btlActionTurnArgBody_tag
{
    u8 unk0[264]; ///< 0x0
    s64 unk108; ///< 0x108
} btlActionTurnArgBody;
SIZE_ASSERT(btlActionTurnArgBody, 272);
OFFSET_ASSERT(btlActionTurnArgBody, unk0, 0);
OFFSET_ASSERT(btlActionTurnArgBody, unk108, 264);

/// Size 0x10.
typedef struct btlActionTurnArgExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionTurnArgExtra;
SIZE_ASSERT(btlActionTurnArgExtra, 16);
OFFSET_ASSERT(btlActionTurnArgExtra, unk0, 0);
OFFSET_ASSERT(btlActionTurnArgExtra, unk8, 8);

/// Size 0x8.
typedef struct btlActionTurnArgLink_tag
{
    btlActionTurnArgBody *unk0; ///< 0x0
} btlActionTurnArgLink;
SIZE_ASSERT(btlActionTurnArgLink, 8);
OFFSET_ASSERT(btlActionTurnArgLink, unk0, 0);

/// Size 0x30.
typedef struct btlActionTurnArg_tag
{
    u8 unk0[32]; ///< 0x0
    btlActionTurnArgExtra *unk20; ///< 0x20
    btlActionTurnArgLink *unk28; ///< 0x28
} btlActionTurnArg;
SIZE_ASSERT(btlActionTurnArg, 48);
OFFSET_ASSERT(btlActionTurnArg, unk0, 0);
OFFSET_ASSERT(btlActionTurnArg, unk20, 32);
OFFSET_ASSERT(btlActionTurnArg, unk28, 40);

/// Size 0x10.
typedef struct btlActionTurnTargetObject_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionTurnTargetObject;
SIZE_ASSERT(btlActionTurnTargetObject, 16);
OFFSET_ASSERT(btlActionTurnTargetObject, pVtbl, 0);
OFFSET_ASSERT(btlActionTurnTargetObject, pPrev, 8);

/// Size 0x20.
typedef struct btlActionTurnTargetRef_tag
{
    u8 link[24]; ///< 0x0
    btlActionTurnTargetObject *pObject; ///< 0x18
} btlActionTurnTargetRef;
SIZE_ASSERT(btlActionTurnTargetRef, 32);
OFFSET_ASSERT(btlActionTurnTargetRef, link, 0);
OFFSET_ASSERT(btlActionTurnTargetRef, pObject, 24);

/// Size 0x10.
typedef struct btlActionUnitInfoNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionUnitInfoNode;
SIZE_ASSERT(btlActionUnitInfoNode, 16);
OFFSET_ASSERT(btlActionUnitInfoNode, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitInfoNode, pNext, 8);

/// Size 0x30.
typedef struct btlActionUnitLinkHolder_tag
{
    btlActionUnitLinkHolder *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pNode; ///< 0x20
    s64 pOwner; ///< 0x28
} btlActionUnitLinkHolder;
SIZE_ASSERT(btlActionUnitLinkHolder, 48);
OFFSET_ASSERT(btlActionUnitLinkHolder, pNext, 0);
OFFSET_ASSERT(btlActionUnitLinkHolder, unk8, 8);
OFFSET_ASSERT(btlActionUnitLinkHolder, pNode, 32);
OFFSET_ASSERT(btlActionUnitLinkHolder, pOwner, 40);

/// Size 0x80.
typedef struct btlActionUnitListEntry_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pCheckFunc; ///< 0x78
} btlActionUnitListEntry;
SIZE_ASSERT(btlActionUnitListEntry, 128);
OFFSET_ASSERT(btlActionUnitListEntry, unk0, 0);
OFFSET_ASSERT(btlActionUnitListEntry, pCheckFunc, 120);

/// Size 0x10.
typedef struct btlActionUnitListItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionUnitListItem;
SIZE_ASSERT(btlActionUnitListItem, 16);
OFFSET_ASSERT(btlActionUnitListItem, unk0, 0);
OFFSET_ASSERT(btlActionUnitListItem, unk8, 8);

/// Size 0x38.
typedef struct btlActionUnitListWork_tag
{
    btlActionUnitListEntry *pVtbl; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 listNode[24]; ///< 0x10
    btlActionUnitNode *pListTail; ///< 0x28
    btlActionUnitListItem *pUnit; ///< 0x30
} btlActionUnitListWork;
SIZE_ASSERT(btlActionUnitListWork, 56);
OFFSET_ASSERT(btlActionUnitListWork, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitListWork, pOwner, 8);
OFFSET_ASSERT(btlActionUnitListWork, listNode, 16);
OFFSET_ASSERT(btlActionUnitListWork, pListTail, 40);
OFFSET_ASSERT(btlActionUnitListWork, pUnit, 48);

/// Size 0x10.
typedef struct btlActionUnitNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionUnitNode;
SIZE_ASSERT(btlActionUnitNode, 16);
OFFSET_ASSERT(btlActionUnitNode, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitNode, pNext, 8);

/// Size 0x30.
typedef struct btlActionUnitStateData_tag
{
    u8 header[40]; ///< 0x0
    btlActionUnitStateNode *pListTail; ///< 0x28
} btlActionUnitStateData;
SIZE_ASSERT(btlActionUnitStateData, 48);
OFFSET_ASSERT(btlActionUnitStateData, header, 0);
OFFSET_ASSERT(btlActionUnitStateData, pListTail, 40);

/// Size 0x10.
typedef struct btlActionUnitStateNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionUnitStateNode;
SIZE_ASSERT(btlActionUnitStateNode, 16);
OFFSET_ASSERT(btlActionUnitStateNode, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitStateNode, pNext, 8);

/// Size 0x20.
typedef struct btlActionUnitStateWork_tag
{
    u8 header[24]; ///< 0x0
    btlActionUnitStateData *pData; ///< 0x18
} btlActionUnitStateWork;
SIZE_ASSERT(btlActionUnitStateWork, 32);
OFFSET_ASSERT(btlActionUnitStateWork, header, 0);
OFFSET_ASSERT(btlActionUnitStateWork, pData, 24);

/// Size 0x64.
typedef struct btlActionUnitStatus_tag
{
    u8 header[96]; ///< 0x0
    s32 state; ///< 0x60
} btlActionUnitStatus;
SIZE_ASSERT(btlActionUnitStatus, 100);
OFFSET_ASSERT(btlActionUnitStatus, header, 0);
OFFSET_ASSERT(btlActionUnitStatus, state, 96);

/// Size 0x88.
typedef struct btlBadStatusArg_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
} btlBadStatusArg;
SIZE_ASSERT(btlBadStatusArg, 136);
OFFSET_ASSERT(btlBadStatusArg, unk0, 0);
OFFSET_ASSERT(btlBadStatusArg, unk78, 120);
OFFSET_ASSERT(btlBadStatusArg, unk80, 128);

/// Size 0x278.
typedef struct btlBadStatusRecoveryUnitCtx_tag
{
    u8 unk0[4]; ///< 0x0
    s32 encountId; ///< 0x4
    u8 unk8[264]; ///< 0x8
    btlRecoveryRollUnitList *pUnitList; ///< 0x110
    u8 unk118[348]; ///< 0x118
    s32 flags; ///< 0x274
} btlBadStatusRecoveryUnitCtx;
SIZE_ASSERT(btlBadStatusRecoveryUnitCtx, 632);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx, unk0, 0);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx, encountId, 4);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx, unk8, 8);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx, pUnitList, 272);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx, unk118, 280);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx, flags, 628);

/// Size 0x10.
typedef struct btlBossActionParamLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pParam; ///< 0x8
} btlBossActionParamLink;
SIZE_ASSERT(btlBossActionParamLink, 16);
OFFSET_ASSERT(btlBossActionParamLink, unk0, 0);
OFFSET_ASSERT(btlBossActionParamLink, pParam, 8);

/// Size 0x60.
typedef struct btlBossActionParam_tag
{
    u8 unk0[40]; ///< 0x0
    void *pData; ///< 0x28
    void *pObject; ///< 0x30
    u8 unk38[16]; ///< 0x38
    s16 actionId; ///< 0x48
    u8 unk4a[6]; ///< 0x4A
    btlBossActionParamLink *pLink; ///< 0x50
    s64 pOwner; ///< 0x58
} btlBossActionParam;
SIZE_ASSERT(btlBossActionParam, 96);
OFFSET_ASSERT(btlBossActionParam, unk0, 0);
OFFSET_ASSERT(btlBossActionParam, pData, 40);
OFFSET_ASSERT(btlBossActionParam, pObject, 48);
OFFSET_ASSERT(btlBossActionParam, unk38, 56);
OFFSET_ASSERT(btlBossActionParam, actionId, 72);
OFFSET_ASSERT(btlBossActionParam, unk4a, 74);
OFFSET_ASSERT(btlBossActionParam, pLink, 80);
OFFSET_ASSERT(btlBossActionParam, pOwner, 88);

/// Size 0x38.
typedef struct btlBossEndTurnActionRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 flags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pLink; ///< 0x28
    s64 pStateData; ///< 0x30
} btlBossEndTurnActionRef;
SIZE_ASSERT(btlBossEndTurnActionRef, 56);
OFFSET_ASSERT(btlBossEndTurnActionRef, pVtbl, 0);
OFFSET_ASSERT(btlBossEndTurnActionRef, flags, 8);
OFFSET_ASSERT(btlBossEndTurnActionRef, unk10, 16);
OFFSET_ASSERT(btlBossEndTurnActionRef, pLink, 40);
OFFSET_ASSERT(btlBossEndTurnActionRef, pStateData, 48);

/// Size 0x278.
typedef struct btlBossFormationUnitFlags_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} btlBossFormationUnitFlags;
SIZE_ASSERT(btlBossFormationUnitFlags, 632);
OFFSET_ASSERT(btlBossFormationUnitFlags, unk0, 0);
OFFSET_ASSERT(btlBossFormationUnitFlags, stateFlags, 624);

/// Size 0x10.
typedef struct btlBossPyramidVf80ArgsNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlBossPyramidVf80ArgsNode;
SIZE_ASSERT(btlBossPyramidVf80ArgsNode, 16);
OFFSET_ASSERT(btlBossPyramidVf80ArgsNode, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf80ArgsNode, pOwner, 8);

/// Size 0x38.
typedef struct btlBossPyramidVf80Args_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossPyramidVf80ArgsNode *pNode; ///< 0x28
    s64 pActor; ///< 0x30
} btlBossPyramidVf80Args;
SIZE_ASSERT(btlBossPyramidVf80Args, 56);
OFFSET_ASSERT(btlBossPyramidVf80Args, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf80Args, pUnit, 8);
OFFSET_ASSERT(btlBossPyramidVf80Args, unk10, 16);
OFFSET_ASSERT(btlBossPyramidVf80Args, pNode, 40);
OFFSET_ASSERT(btlBossPyramidVf80Args, pActor, 48);

/// Size 0x30.
typedef struct btlBossRefListNode_tag
{
    void *pLink; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pNext; ///< 0x20
    s64 pObj; ///< 0x28
} btlBossRefListNode;
SIZE_ASSERT(btlBossRefListNode, 48);
OFFSET_ASSERT(btlBossRefListNode, pLink, 0);
OFFSET_ASSERT(btlBossRefListNode, unk8, 8);
OFFSET_ASSERT(btlBossRefListNode, pNext, 32);
OFFSET_ASSERT(btlBossRefListNode, pObj, 40);

/// Size 0x40.
typedef struct btlCameraMatrix_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} btlCameraMatrix;
SIZE_ASSERT(btlCameraMatrix, 64);
OFFSET_ASSERT(btlCameraMatrix, m00, 0);
OFFSET_ASSERT(btlCameraMatrix, m01, 4);
OFFSET_ASSERT(btlCameraMatrix, m02, 8);
OFFSET_ASSERT(btlCameraMatrix, m03, 12);
OFFSET_ASSERT(btlCameraMatrix, m10, 16);
OFFSET_ASSERT(btlCameraMatrix, m11, 20);
OFFSET_ASSERT(btlCameraMatrix, m12, 24);
OFFSET_ASSERT(btlCameraMatrix, m13, 28);
OFFSET_ASSERT(btlCameraMatrix, m20, 32);
OFFSET_ASSERT(btlCameraMatrix, m21, 36);
OFFSET_ASSERT(btlCameraMatrix, m22, 40);
OFFSET_ASSERT(btlCameraMatrix, m23, 44);
OFFSET_ASSERT(btlCameraMatrix, m30, 48);
OFFSET_ASSERT(btlCameraMatrix, m31, 52);
OFFSET_ASSERT(btlCameraMatrix, m32, 56);
OFFSET_ASSERT(btlCameraMatrix, m33, 60);

/// Size 0x18.
typedef struct btlCommandviewPackage_tag
{
    s64 pSavedRef; ///< 0x0
    s64 pNext; ///< 0x8
    s64 flags; ///< 0x10
} btlCommandviewPackage;
SIZE_ASSERT(btlCommandviewPackage, 24);
OFFSET_ASSERT(btlCommandviewPackage, pSavedRef, 0);
OFFSET_ASSERT(btlCommandviewPackage, pNext, 8);
OFFSET_ASSERT(btlCommandviewPackage, flags, 16);

/// Size 0x10.
typedef struct btlCutsceneCmdAreaListVtbl_tag
{
    void *pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
} btlCutsceneCmdAreaListVtbl;
SIZE_ASSERT(btlCutsceneCmdAreaListVtbl, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaListVtbl, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaListVtbl, pNode, 8);

/// Size 0x58.
typedef struct btlEndTurnUnitWork_tag
{
    u8 header[48]; ///< 0x0
    s32 targetId; ///< 0x30
    u8 targetData[12]; ///< 0x34
    s64 pUnitList; ///< 0x40
    u8 unitData[8]; ///< 0x48
    s32 unitCount; ///< 0x50
    u8 unitFlags[4]; ///< 0x54
} btlEndTurnUnitWork;
SIZE_ASSERT(btlEndTurnUnitWork, 88);
OFFSET_ASSERT(btlEndTurnUnitWork, header, 0);
OFFSET_ASSERT(btlEndTurnUnitWork, targetId, 48);
OFFSET_ASSERT(btlEndTurnUnitWork, targetData, 52);
OFFSET_ASSERT(btlEndTurnUnitWork, pUnitList, 64);
OFFSET_ASSERT(btlEndTurnUnitWork, unitData, 72);
OFFSET_ASSERT(btlEndTurnUnitWork, unitCount, 80);
OFFSET_ASSERT(btlEndTurnUnitWork, unitFlags, 84);

/// Size 0x20.
typedef struct btlJoinCheckContext_tag
{
    u8 unk0[24]; ///< 0x0
#ifdef __cplusplus
    btlJoinListArgTag *pJoinTag; ///< 0x18
#else
    void *pJoinTag; ///< 0x18
#endif
} btlJoinCheckContext;
SIZE_ASSERT(btlJoinCheckContext, 32);
OFFSET_ASSERT(btlJoinCheckContext, unk0, 0);
OFFSET_ASSERT(btlJoinCheckContext, pJoinTag, 24);

/// Size 0x10.
typedef struct btlJoinListArgTagLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlJoinListArgTagLink;
SIZE_ASSERT(btlJoinListArgTagLink, 16);
OFFSET_ASSERT(btlJoinListArgTagLink, unk0, 0);
OFFSET_ASSERT(btlJoinListArgTagLink, unk8, 8);

#ifdef __cplusplus
/// Size 0x20.
class btlJoinListArgTag_tag
{
public:
    u8 unk8[16]; ///< 0x8
    btlJoinListArgTagLink *pLink; ///< 0x18

    virtual ~btlJoinListArgTag_tag();
};
SIZE_ASSERT(btlJoinListArgTag, 32);
OFFSET_ASSERT(btlJoinListArgTag, unk8, 8);
OFFSET_ASSERT(btlJoinListArgTag, pLink, 24);
#endif

/// Size 0x10.
typedef struct btlJyokyoHelpActionLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlJyokyoHelpActionLink;
SIZE_ASSERT(btlJyokyoHelpActionLink, 16);
OFFSET_ASSERT(btlJyokyoHelpActionLink, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpActionLink, pPrev, 8);

/// Size 0x10.
typedef struct btlJyokyoHelpCameraLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlJyokyoHelpCameraLink;
SIZE_ASSERT(btlJyokyoHelpCameraLink, 16);
OFFSET_ASSERT(btlJyokyoHelpCameraLink, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpCameraLink, pPrev, 8);

/// Size 0x50.
typedef struct btlJyokyoHelpOrderLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    u8 pNext[56]; ///< 0x10
    btlJyokyoHelpOrderNode *pOrderNode; ///< 0x48
} btlJyokyoHelpOrderLink;
SIZE_ASSERT(btlJyokyoHelpOrderLink, 80);
OFFSET_ASSERT(btlJyokyoHelpOrderLink, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpOrderLink, pPrev, 8);
OFFSET_ASSERT(btlJyokyoHelpOrderLink, pNext, 16);
OFFSET_ASSERT(btlJyokyoHelpOrderLink, pOrderNode, 72);

/// Size 0x10.
typedef struct btlJyokyoHelpOrderNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlJyokyoHelpOrderNode;
SIZE_ASSERT(btlJyokyoHelpOrderNode, 16);
OFFSET_ASSERT(btlJyokyoHelpOrderNode, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpOrderNode, pNext, 8);

/// Size 0x240.
typedef struct btlJyokyoHelpOwner_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlJyokyoHelpCameraLink *pCameraLink; ///< 0x28
    btlJyokyoHelpOrderLink *pOrderLink; ///< 0x30
    u8 linkPad[24]; ///< 0x38
    btlJyokyoHelpActionLink *pActionLink; ///< 0x50
    s64 pActionList; ///< 0x58
    u8 nodePad[16]; ///< 0x60
    btlJyokyoHelpUnitLink *pUnitLink; ///< 0x70
    s64 pGuiLink; ///< 0x78
    u8 workData[432]; ///< 0x80
    s64 helpId; ///< 0x230
    s64 helpFlag; ///< 0x238
} btlJyokyoHelpOwner;
SIZE_ASSERT(btlJyokyoHelpOwner, 576);
OFFSET_ASSERT(btlJyokyoHelpOwner, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpOwner, pCameraLink, 40);
OFFSET_ASSERT(btlJyokyoHelpOwner, pOrderLink, 48);
OFFSET_ASSERT(btlJyokyoHelpOwner, linkPad, 56);
OFFSET_ASSERT(btlJyokyoHelpOwner, pActionLink, 80);
OFFSET_ASSERT(btlJyokyoHelpOwner, pActionList, 88);
OFFSET_ASSERT(btlJyokyoHelpOwner, nodePad, 96);
OFFSET_ASSERT(btlJyokyoHelpOwner, pUnitLink, 112);
OFFSET_ASSERT(btlJyokyoHelpOwner, pGuiLink, 120);
OFFSET_ASSERT(btlJyokyoHelpOwner, workData, 128);
OFFSET_ASSERT(btlJyokyoHelpOwner, helpId, 560);
OFFSET_ASSERT(btlJyokyoHelpOwner, helpFlag, 568);

/// Size 0x10.
typedef struct btlJyokyoHelpUnitLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlJyokyoHelpUnitLink;
SIZE_ASSERT(btlJyokyoHelpUnitLink, 16);
OFFSET_ASSERT(btlJyokyoHelpUnitLink, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpUnitLink, pPrev, 8);

/// Size 0x18.
typedef struct btlParticipateActor_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTarget; ///< 0x10
} btlParticipateActor;
SIZE_ASSERT(btlParticipateActor, 24);
OFFSET_ASSERT(btlParticipateActor, unk0, 0);
OFFSET_ASSERT(btlParticipateActor, pTarget, 16);

#ifdef __cplusplus
/// Size 0x8.
class btlParticipateBedCallback_tag
{
public:
    virtual ~btlParticipateBedCallback_tag();
};
SIZE_ASSERT(btlParticipateBedCallback, 8);
#endif

#ifdef __cplusplus
/// Size 0x20.
class btlParticipateBedSmartPtrListData_tag
{
public:
    s64 pCallback; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlParticipateBedSmartPtrListData_tag();
};
SIZE_ASSERT(btlParticipateBedSmartPtrListData, 32);
OFFSET_ASSERT(btlParticipateBedSmartPtrListData, pCallback, 8);
OFFSET_ASSERT(btlParticipateBedSmartPtrListData, unk10, 16);
OFFSET_ASSERT(btlParticipateBedSmartPtrListData, unk18, 24);
#endif

/// Size 0x10.
typedef struct btlParticipateCursor_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlParticipateCursor;
SIZE_ASSERT(btlParticipateCursor, 16);
OFFSET_ASSERT(btlParticipateCursor, unk0, 0);
OFFSET_ASSERT(btlParticipateCursor, pTarget, 8);

/// Size 0x18.
typedef struct btlParticipateEvent_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTarget; ///< 0x10
} btlParticipateEvent;
SIZE_ASSERT(btlParticipateEvent, 24);
OFFSET_ASSERT(btlParticipateEvent, unk0, 0);
OFFSET_ASSERT(btlParticipateEvent, pTarget, 16);

/// Size 0x10.
typedef struct btlParticipateHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlParticipateHandle;
SIZE_ASSERT(btlParticipateHandle, 16);
OFFSET_ASSERT(btlParticipateHandle, unk0, 0);
OFFSET_ASSERT(btlParticipateHandle, pOwner, 8);

/// Size 0x10.
typedef struct btlParticipateMark_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlParticipateMark;
SIZE_ASSERT(btlParticipateMark, 16);
OFFSET_ASSERT(btlParticipateMark, unk0, 0);
OFFSET_ASSERT(btlParticipateMark, pTarget, 8);

/// Size 0x18.
typedef struct btlParticipateSlot7A18_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pParent; ///< 0x10
} btlParticipateSlot7A18;
SIZE_ASSERT(btlParticipateSlot7A18, 24);
OFFSET_ASSERT(btlParticipateSlot7A18, unk0, 0);
OFFSET_ASSERT(btlParticipateSlot7A18, pParent, 16);

/// Size 0x10.
typedef struct btlParticipateSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlParticipateSlot;
SIZE_ASSERT(btlParticipateSlot, 16);
OFFSET_ASSERT(btlParticipateSlot, unk0, 0);
OFFSET_ASSERT(btlParticipateSlot, unk8, 8);

#ifdef __cplusplus
/// Size 0x79D0.
class btlParticipateStartThis
{
public:
    s64 unk8; ///< 0x8
    s16 unk10; ///< 0x10
    u8 unk12[22]; ///< 0x12
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    u8 unk80[432]; ///< 0x80
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[672]; ///< 0x240
    u8 unk4e0; ///< 0x4E0
    u8 unk4e1[1445]; ///< 0x4E1
    u8 unka86; ///< 0xA86
    u8 unka87[28385]; ///< 0xA87
    s64 unk7968; ///< 0x7968
    s64 unk7970; ///< 0x7970
    u8 unk7978[8]; ///< 0x7978
    s64 unk7980; ///< 0x7980
    s32 unk7988; ///< 0x7988
    u8 unk798c[4]; ///< 0x798C
    s32 unk7990; ///< 0x7990
    u8 unk7994[52]; ///< 0x7994
    s16 unk79c8; ///< 0x79C8
    u8 unk79ca[2]; ///< 0x79CA
    s32 unk79cc; ///< 0x79CC

    virtual ~btlParticipateStartThis();
};
SIZE_ASSERT(btlParticipateStartThis, 31184);
OFFSET_ASSERT(btlParticipateStartThis, unk8, 8);
OFFSET_ASSERT(btlParticipateStartThis, unk10, 16);
OFFSET_ASSERT(btlParticipateStartThis, unk12, 18);
OFFSET_ASSERT(btlParticipateStartThis, unk28, 40);
OFFSET_ASSERT(btlParticipateStartThis, unk30, 48);
OFFSET_ASSERT(btlParticipateStartThis, unk38, 56);
OFFSET_ASSERT(btlParticipateStartThis, unk50, 80);
OFFSET_ASSERT(btlParticipateStartThis, unk58, 88);
OFFSET_ASSERT(btlParticipateStartThis, unk60, 96);
OFFSET_ASSERT(btlParticipateStartThis, unk70, 112);
OFFSET_ASSERT(btlParticipateStartThis, unk78, 120);
OFFSET_ASSERT(btlParticipateStartThis, unk80, 128);
OFFSET_ASSERT(btlParticipateStartThis, unk230, 560);
OFFSET_ASSERT(btlParticipateStartThis, unk238, 568);
OFFSET_ASSERT(btlParticipateStartThis, unk240, 576);
OFFSET_ASSERT(btlParticipateStartThis, unk4e0, 1248);
OFFSET_ASSERT(btlParticipateStartThis, unk4e1, 1249);
OFFSET_ASSERT(btlParticipateStartThis, unka86, 2694);
OFFSET_ASSERT(btlParticipateStartThis, unka87, 2695);
OFFSET_ASSERT(btlParticipateStartThis, unk7968, 31080);
OFFSET_ASSERT(btlParticipateStartThis, unk7970, 31088);
OFFSET_ASSERT(btlParticipateStartThis, unk7978, 31096);
OFFSET_ASSERT(btlParticipateStartThis, unk7980, 31104);
OFFSET_ASSERT(btlParticipateStartThis, unk7988, 31112);
OFFSET_ASSERT(btlParticipateStartThis, unk798c, 31116);
OFFSET_ASSERT(btlParticipateStartThis, unk7990, 31120);
OFFSET_ASSERT(btlParticipateStartThis, unk7994, 31124);
OFFSET_ASSERT(btlParticipateStartThis, unk79c8, 31176);
OFFSET_ASSERT(btlParticipateStartThis, unk79ca, 31178);
OFFSET_ASSERT(btlParticipateStartThis, unk79cc, 31180);
#endif

/// Size 0x240.
typedef struct btlParticipateState_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pLink; ///< 0x50
    s64 pAnalyzeUnit; ///< 0x58
    u8 unk60[464]; ///< 0x60
    s64 pCurrent; ///< 0x230
    s64 pPrevious; ///< 0x238
} btlParticipateState;
SIZE_ASSERT(btlParticipateState, 576);
OFFSET_ASSERT(btlParticipateState, unk0, 0);
OFFSET_ASSERT(btlParticipateState, pLink, 80);
OFFSET_ASSERT(btlParticipateState, pAnalyzeUnit, 88);
OFFSET_ASSERT(btlParticipateState, unk60, 96);
OFFSET_ASSERT(btlParticipateState, pCurrent, 560);
OFFSET_ASSERT(btlParticipateState, pPrevious, 568);

/// Size 0x38.
typedef struct btlParticipateStatusContext_tag
{
    s64 pVtbl; ///< 0x0
    s64 flags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 next; ///< 0x28
    s64 pUnit; ///< 0x30
} btlParticipateStatusContext;
SIZE_ASSERT(btlParticipateStatusContext, 56);
OFFSET_ASSERT(btlParticipateStatusContext, pVtbl, 0);
OFFSET_ASSERT(btlParticipateStatusContext, flags, 8);
OFFSET_ASSERT(btlParticipateStatusContext, unk10, 16);
OFFSET_ASSERT(btlParticipateStatusContext, next, 40);
OFFSET_ASSERT(btlParticipateStatusContext, pUnit, 48);

/// Size 0x10.
typedef struct btlParticipateStep_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlParticipateStep;
SIZE_ASSERT(btlParticipateStep, 16);
OFFSET_ASSERT(btlParticipateStep, unk0, 0);
OFFSET_ASSERT(btlParticipateStep, pNext, 8);

/// Size 0xE8.
typedef struct btlParticipateSupportPackage_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pCmdQueue; ///< 0x78
    s64 pOrder; ///< 0x80
    u8 unk88[80]; ///< 0x88
    s64 pTimer; ///< 0xD8
    s64 pCounter; ///< 0xE0
} btlParticipateSupportPackage;
SIZE_ASSERT(btlParticipateSupportPackage, 232);
OFFSET_ASSERT(btlParticipateSupportPackage, unk0, 0);
OFFSET_ASSERT(btlParticipateSupportPackage, pCmdQueue, 120);
OFFSET_ASSERT(btlParticipateSupportPackage, pOrder, 128);
OFFSET_ASSERT(btlParticipateSupportPackage, unk88, 136);
OFFSET_ASSERT(btlParticipateSupportPackage, pTimer, 216);
OFFSET_ASSERT(btlParticipateSupportPackage, pCounter, 224);

/// Size 0x80.
typedef struct btlParticipateSupportState_tag
{
    u8 unk0[32]; ///< 0x0
    s16 targetIdx; ///< 0x20
    s16 subIdx; ///< 0x22
    u8 unk24[4]; ///< 0x24
    s64 pEfficacyRef; ///< 0x28
    btlParticipateSlot *pSlot; ///< 0x30
    s64 count; ///< 0x38
    u8 unk40[16]; ///< 0x40
    s64 pEffectQueue; ///< 0x50
    s64 pTrigger; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 pStateQueue; ///< 0x70
    s64 pEffect; ///< 0x78
} btlParticipateSupportState;
SIZE_ASSERT(btlParticipateSupportState, 128);
OFFSET_ASSERT(btlParticipateSupportState, unk0, 0);
OFFSET_ASSERT(btlParticipateSupportState, targetIdx, 32);
OFFSET_ASSERT(btlParticipateSupportState, subIdx, 34);
OFFSET_ASSERT(btlParticipateSupportState, unk24, 36);
OFFSET_ASSERT(btlParticipateSupportState, pEfficacyRef, 40);
OFFSET_ASSERT(btlParticipateSupportState, pSlot, 48);
OFFSET_ASSERT(btlParticipateSupportState, count, 56);
OFFSET_ASSERT(btlParticipateSupportState, unk40, 64);
OFFSET_ASSERT(btlParticipateSupportState, pEffectQueue, 80);
OFFSET_ASSERT(btlParticipateSupportState, pTrigger, 88);
OFFSET_ASSERT(btlParticipateSupportState, unk60, 96);
OFFSET_ASSERT(btlParticipateSupportState, pStateQueue, 112);
OFFSET_ASSERT(btlParticipateSupportState, pEffect, 120);

/// Size 0x20.
typedef struct btlPrepareSkillCheckContext_tag
{
    u8 header[24]; ///< 0x0
    btlPrepareSkillState *pState; ///< 0x18
} btlPrepareSkillCheckContext;
SIZE_ASSERT(btlPrepareSkillCheckContext, 32);
OFFSET_ASSERT(btlPrepareSkillCheckContext, header, 0);
OFFSET_ASSERT(btlPrepareSkillCheckContext, pState, 24);

/// Size 0x7868.
typedef struct btlPrepareSkillOwner_tag
{
    u8 header[40]; ///< 0x0
    s64 pLinkHead; ///< 0x28
    s64 pUnitPair; ///< 0x30
    u8 linkPad[2632]; ///< 0x38
    u8 skillFlagA; ///< 0xA80
    u8 skillFlagB[28127]; ///< 0xA81
    s32 turnCount; ///< 0x7860
    u8 turnLimit[4]; ///< 0x7864
} btlPrepareSkillOwner;
SIZE_ASSERT(btlPrepareSkillOwner, 30824);
OFFSET_ASSERT(btlPrepareSkillOwner, header, 0);
OFFSET_ASSERT(btlPrepareSkillOwner, pLinkHead, 40);
OFFSET_ASSERT(btlPrepareSkillOwner, pUnitPair, 48);
OFFSET_ASSERT(btlPrepareSkillOwner, linkPad, 56);
OFFSET_ASSERT(btlPrepareSkillOwner, skillFlagA, 2688);
OFFSET_ASSERT(btlPrepareSkillOwner, skillFlagB, 2689);
OFFSET_ASSERT(btlPrepareSkillOwner, turnCount, 30816);
OFFSET_ASSERT(btlPrepareSkillOwner, turnLimit, 30820);

/// Size 0x54.
typedef struct btlPrepareSkillState_tag
{
    u8 header[80]; ///< 0x0
    s32 skillId; ///< 0x50
} btlPrepareSkillState;
SIZE_ASSERT(btlPrepareSkillState, 84);
OFFSET_ASSERT(btlPrepareSkillState, header, 0);
OFFSET_ASSERT(btlPrepareSkillState, skillId, 80);

/// Size 0x28.
typedef struct btlRecoveryRollUnitList_tag
{
    u8 unk0[32]; ///< 0x0
    btlRecoveryRollUnitNode *unk20; ///< 0x20
} btlRecoveryRollUnitList;
SIZE_ASSERT(btlRecoveryRollUnitList, 40);
OFFSET_ASSERT(btlRecoveryRollUnitList, unk0, 0);
OFFSET_ASSERT(btlRecoveryRollUnitList, unk20, 32);

/// Size 0x10.
typedef struct btlRecoveryRollUnitNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlRecoveryRollUnitNode;
SIZE_ASSERT(btlRecoveryRollUnitNode, 16);
OFFSET_ASSERT(btlRecoveryRollUnitNode, unk0, 0);
OFFSET_ASSERT(btlRecoveryRollUnitNode, unk8, 8);

/// Size 0x7868.
typedef struct btlSacrificeCandidateUnit_tag
{
    u8 unk0[40]; ///< 0x0
    s64 next; ///< 0x28
    s64 pUnit; ///< 0x30
    u8 unk38[2632]; ///< 0x38
    s32 stateFlags; ///< 0xA80
    u8 unka84[28124]; ///< 0xA84
    s32 state; ///< 0x7860
    u8 unk7864[4]; ///< 0x7864
} btlSacrificeCandidateUnit;
SIZE_ASSERT(btlSacrificeCandidateUnit, 30824);
OFFSET_ASSERT(btlSacrificeCandidateUnit, unk0, 0);
OFFSET_ASSERT(btlSacrificeCandidateUnit, next, 40);
OFFSET_ASSERT(btlSacrificeCandidateUnit, pUnit, 48);
OFFSET_ASSERT(btlSacrificeCandidateUnit, unk38, 56);
OFFSET_ASSERT(btlSacrificeCandidateUnit, stateFlags, 2688);
OFFSET_ASSERT(btlSacrificeCandidateUnit, unka84, 2692);
OFFSET_ASSERT(btlSacrificeCandidateUnit, state, 30816);
OFFSET_ASSERT(btlSacrificeCandidateUnit, unk7864, 30820);

/// Size 0x20.
typedef struct btlSacrificeEntryHolder_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pEntry; ///< 0x18
} btlSacrificeEntryHolder;
SIZE_ASSERT(btlSacrificeEntryHolder, 32);
OFFSET_ASSERT(btlSacrificeEntryHolder, unk0, 0);
OFFSET_ASSERT(btlSacrificeEntryHolder, pEntry, 24);

/// Size 0x118.
typedef struct btlSacrificeUnitListCtx_tag
{
    u8 unk0[272]; ///< 0x0
    btlSacrificeUnitList *pUnitList; ///< 0x110
} btlSacrificeUnitListCtx;
SIZE_ASSERT(btlSacrificeUnitListCtx, 280);
OFFSET_ASSERT(btlSacrificeUnitListCtx, unk0, 0);
OFFSET_ASSERT(btlSacrificeUnitListCtx, pUnitList, 272);

/// Size 0x28.
typedef struct btlSacrificeUnitList_tag
{
    u8 unk0[32]; ///< 0x0
    btlSacrificeUnitNode *unk20; ///< 0x20
} btlSacrificeUnitList;
SIZE_ASSERT(btlSacrificeUnitList, 40);
OFFSET_ASSERT(btlSacrificeUnitList, unk0, 0);
OFFSET_ASSERT(btlSacrificeUnitList, unk20, 32);

/// Size 0x10.
typedef struct btlSacrificeUnitNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSacrificeUnitNode;
SIZE_ASSERT(btlSacrificeUnitNode, 16);
OFFSET_ASSERT(btlSacrificeUnitNode, unk0, 0);
OFFSET_ASSERT(btlSacrificeUnitNode, unk8, 8);

/// Size 0x10.
typedef struct btlSetupEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSetupEntry;
SIZE_ASSERT(btlSetupEntry, 16);
OFFSET_ASSERT(btlSetupEntry, unk0, 0);
OFFSET_ASSERT(btlSetupEntry, pNext, 8);

/// Size 0x40.
typedef struct btlSetupParams_tag
{
    u8 unk0[56]; ///< 0x0
    btlSetupTable *pTable; ///< 0x38
} btlSetupParams;
SIZE_ASSERT(btlSetupParams, 64);
OFFSET_ASSERT(btlSetupParams, unk0, 0);
OFFSET_ASSERT(btlSetupParams, pTable, 56);

/// Size 0x30.
typedef struct btlSetupTable_tag
{
    gfwActorEffectView *pView; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlSetupEntry *pEntry; ///< 0x28
} btlSetupTable;
SIZE_ASSERT(btlSetupTable, 48);
OFFSET_ASSERT(btlSetupTable, pView, 0);
OFFSET_ASSERT(btlSetupTable, unk8, 8);
OFFSET_ASSERT(btlSetupTable, pEntry, 40);

/// Size 0x240.
typedef struct btlShowtimeWork_tag
{
    u8 unk0[560]; ///< 0x0
    s64 pHead; ///< 0x230
    s64 pTail; ///< 0x238
} btlShowtimeWork;
SIZE_ASSERT(btlShowtimeWork, 576);
OFFSET_ASSERT(btlShowtimeWork, unk0, 0);
OFFSET_ASSERT(btlShowtimeWork, pHead, 560);
OFFSET_ASSERT(btlShowtimeWork, pTail, 568);

/// Size 0x98.
typedef struct btlSkillTimelineStartWork_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s32 state; ///< 0x28
    s32 unk2c; ///< 0x2C
    u8 unk30; ///< 0x30
    u8 unk31[15]; ///< 0x31
    s64 unk40; ///< 0x40
    s64 pTimelineRef; ///< 0x48
    s64 pTimeline; ///< 0x50
    s64 unk58; ///< 0x58
    s64 pBossRef; ///< 0x60
    s64 unk68; ///< 0x68
    s32 unk70; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 unk78; ///< 0x78
    s64 pBossHead; ///< 0x80
    s64 unk88; ///< 0x88
    s32 unk90; ///< 0x90
    u8 pad_94[4]; ///< 0x94
} btlSkillTimelineStartWork;
SIZE_ASSERT(btlSkillTimelineStartWork, 152);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk0, 0);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk8, 8);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk18, 24);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk20, 32);
OFFSET_ASSERT(btlSkillTimelineStartWork, state, 40);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk2c, 44);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk30, 48);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk31, 49);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk40, 64);
OFFSET_ASSERT(btlSkillTimelineStartWork, pTimelineRef, 72);
OFFSET_ASSERT(btlSkillTimelineStartWork, pTimeline, 80);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk58, 88);
OFFSET_ASSERT(btlSkillTimelineStartWork, pBossRef, 96);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk68, 104);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk70, 112);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk74, 116);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk78, 120);
OFFSET_ASSERT(btlSkillTimelineStartWork, pBossHead, 128);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk88, 136);
OFFSET_ASSERT(btlSkillTimelineStartWork, unk90, 144);

/// Size 0x98.
typedef struct btlSkillTimelineWork_tag
{
    u8 unk0[16]; ///< 0x0
    gameSupportMsgAllocator *pAllocHead; ///< 0x10
    btlSmartPointerNode *pNode; ///< 0x18
#ifdef __cplusplus
    btlCutsceneCmdUnitNode *pCmd; ///< 0x20
#else
    void *pCmd; ///< 0x20
#endif
    s32 cutId; ///< 0x28
    s32 state; ///< 0x2C
    s8 isCutDone; ///< 0x30
    s8 isCutPlaying; ///< 0x31
    u8 unk32[14]; ///< 0x32
    gameSupportMsgAllocator *pAllocTail; ///< 0x40
    btlSmartPointerNode *pNodeNext; ///< 0x48
    s64 pTimeline; ///< 0x50
    u8 unk58[8]; ///< 0x58
    btlBossRefListNode *pRefHead; ///< 0x60
    u8 unk68[24]; ///< 0x68
    s64 pNodeHead; ///< 0x80
    u8 unk88[12]; ///< 0x88
    u8 pad_94[4]; ///< 0x94
} btlSkillTimelineWork;
SIZE_ASSERT(btlSkillTimelineWork, 152);
OFFSET_ASSERT(btlSkillTimelineWork, unk0, 0);
OFFSET_ASSERT(btlSkillTimelineWork, pAllocHead, 16);
OFFSET_ASSERT(btlSkillTimelineWork, pNode, 24);
OFFSET_ASSERT(btlSkillTimelineWork, pCmd, 32);
OFFSET_ASSERT(btlSkillTimelineWork, cutId, 40);
OFFSET_ASSERT(btlSkillTimelineWork, state, 44);
OFFSET_ASSERT(btlSkillTimelineWork, isCutDone, 48);
OFFSET_ASSERT(btlSkillTimelineWork, isCutPlaying, 49);
OFFSET_ASSERT(btlSkillTimelineWork, unk32, 50);
OFFSET_ASSERT(btlSkillTimelineWork, pAllocTail, 64);
OFFSET_ASSERT(btlSkillTimelineWork, pNodeNext, 72);
OFFSET_ASSERT(btlSkillTimelineWork, pTimeline, 80);
OFFSET_ASSERT(btlSkillTimelineWork, unk58, 88);
OFFSET_ASSERT(btlSkillTimelineWork, pRefHead, 96);
OFFSET_ASSERT(btlSkillTimelineWork, unk68, 104);
OFFSET_ASSERT(btlSkillTimelineWork, pNodeHead, 128);
OFFSET_ASSERT(btlSkillTimelineWork, unk88, 136);

/// Size 0x18.
typedef struct btlSmartPointerActionRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlActionSmartPointerTarget *pNode; ///< 0x10
} btlSmartPointerActionRef;
SIZE_ASSERT(btlSmartPointerActionRef, 24);
OFFSET_ASSERT(btlSmartPointerActionRef, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerActionRef, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerActionRef, pNode, 16);

/// Size 0x18.
typedef struct btlSmartPointerNodeNext_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 unk10; ///< 0x10
} btlSmartPointerNodeNext;
SIZE_ASSERT(btlSmartPointerNodeNext, 24);
OFFSET_ASSERT(btlSmartPointerNodeNext, unk0, 0);
OFFSET_ASSERT(btlSmartPointerNodeNext, pPrev, 8);
OFFSET_ASSERT(btlSmartPointerNodeNext, unk10, 16);

/// Size 0x18.
typedef struct btlSmartPointerNodePrev_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlSmartPointerNodePrev;
SIZE_ASSERT(btlSmartPointerNodePrev, 24);
OFFSET_ASSERT(btlSmartPointerNodePrev, unk0, 0);
OFFSET_ASSERT(btlSmartPointerNodePrev, pNext, 16);

/// Size 0x20.
typedef struct btlSmartPointerNode_tag
{
    btlCutsceneCmdAreaListVtbl *pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNodeNext *pNext; ///< 0x10
    s64 pObject; ///< 0x18
} btlSmartPointerNode;
SIZE_ASSERT(btlSmartPointerNode, 32);
OFFSET_ASSERT(btlSmartPointerNode, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerNode, pPrev, 8);
OFFSET_ASSERT(btlSmartPointerNode, pNext, 16);
OFFSET_ASSERT(btlSmartPointerNode, pObject, 24);

/// Size 0x20.
typedef struct btlStandbyDeadCheckContext_tag
{
    u8 header[24]; ///< 0x0
#ifdef __cplusplus
    btlStandbyDeadState *pState; ///< 0x18
#else
    void *pState; ///< 0x18
#endif
} btlStandbyDeadCheckContext;
SIZE_ASSERT(btlStandbyDeadCheckContext, 32);
OFFSET_ASSERT(btlStandbyDeadCheckContext, header, 0);
OFFSET_ASSERT(btlStandbyDeadCheckContext, pState, 24);

/// Size 0x10.
typedef struct btlStandbyDeadNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlStandbyDeadNode;
SIZE_ASSERT(btlStandbyDeadNode, 16);
OFFSET_ASSERT(btlStandbyDeadNode, pVtbl, 0);
OFFSET_ASSERT(btlStandbyDeadNode, pPrev, 8);

/// Size 0x10.
typedef struct btlStandbyDeadStateAux_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlStandbyDeadStateAux;
SIZE_ASSERT(btlStandbyDeadStateAux, 16);
OFFSET_ASSERT(btlStandbyDeadStateAux, unk0, 0);
OFFSET_ASSERT(btlStandbyDeadStateAux, unk8, 8);

/// Size 0x38.
typedef struct btlStandbyDeadStateData_tag
{
    u8 unk0[40]; ///< 0x0
    btlStandbyDeadStateRef *unk28; ///< 0x28
    btlStandbyDeadStateAux *unk30; ///< 0x30
} btlStandbyDeadStateData;
SIZE_ASSERT(btlStandbyDeadStateData, 56);
OFFSET_ASSERT(btlStandbyDeadStateData, unk0, 0);
OFFSET_ASSERT(btlStandbyDeadStateData, unk28, 40);
OFFSET_ASSERT(btlStandbyDeadStateData, unk30, 48);

/// Size 0x10.
typedef struct btlStandbyDeadStateRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlStandbyDeadStateRef;
SIZE_ASSERT(btlStandbyDeadStateRef, 16);
OFFSET_ASSERT(btlStandbyDeadStateRef, unk0, 0);
OFFSET_ASSERT(btlStandbyDeadStateRef, unk8, 8);

#ifdef __cplusplus
/// Size 0x28.
class btlStandbyDeadState_tag
{
public:
    u8 pLinkPrev[16]; ///< 0x8
    btlStandbyDeadNode *pLinkHead; ///< 0x18
    btlStandbyDeadStateData *pUnitList; ///< 0x20

    virtual ~btlStandbyDeadState_tag();
};
SIZE_ASSERT(btlStandbyDeadState, 40);
OFFSET_ASSERT(btlStandbyDeadState, pLinkPrev, 8);
OFFSET_ASSERT(btlStandbyDeadState, pLinkHead, 24);
OFFSET_ASSERT(btlStandbyDeadState, pUnitList, 32);
#endif

/// Size 0x20.
typedef struct btlStandbyHpSpCheckContext_tag
{
    u8 header[24]; ///< 0x0
#ifdef __cplusplus
    btlStandbyHpSpState *pState; ///< 0x18
#else
    void *pState; ///< 0x18
#endif
} btlStandbyHpSpCheckContext;
SIZE_ASSERT(btlStandbyHpSpCheckContext, 32);
OFFSET_ASSERT(btlStandbyHpSpCheckContext, header, 0);
OFFSET_ASSERT(btlStandbyHpSpCheckContext, pState, 24);

/// Size 0x10.
typedef struct btlStandbyHpSpNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlStandbyHpSpNode;
SIZE_ASSERT(btlStandbyHpSpNode, 16);
OFFSET_ASSERT(btlStandbyHpSpNode, pVtbl, 0);
OFFSET_ASSERT(btlStandbyHpSpNode, pPrev, 8);

/// Size 0x10.
typedef struct btlStandbyHpSpStateAux_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlStandbyHpSpStateAux;
SIZE_ASSERT(btlStandbyHpSpStateAux, 16);
OFFSET_ASSERT(btlStandbyHpSpStateAux, unk0, 0);
OFFSET_ASSERT(btlStandbyHpSpStateAux, unk8, 8);

/// Size 0x38.
typedef struct btlStandbyHpSpStateData_tag
{
    u8 unk0[40]; ///< 0x0
    btlStandbyHpSpStateRef *unk28; ///< 0x28
    btlStandbyHpSpStateAux *unk30; ///< 0x30
} btlStandbyHpSpStateData;
SIZE_ASSERT(btlStandbyHpSpStateData, 56);
OFFSET_ASSERT(btlStandbyHpSpStateData, unk0, 0);
OFFSET_ASSERT(btlStandbyHpSpStateData, unk28, 40);
OFFSET_ASSERT(btlStandbyHpSpStateData, unk30, 48);

/// Size 0x10.
typedef struct btlStandbyHpSpStateRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlStandbyHpSpStateRef;
SIZE_ASSERT(btlStandbyHpSpStateRef, 16);
OFFSET_ASSERT(btlStandbyHpSpStateRef, unk0, 0);
OFFSET_ASSERT(btlStandbyHpSpStateRef, unk8, 8);

#ifdef __cplusplus
/// Size 0x28.
class btlStandbyHpSpState_tag
{
public:
    u8 pLinkPrev[16]; ///< 0x8
    btlStandbyHpSpNode *pLinkHead; ///< 0x18
    btlStandbyHpSpStateData *pUnitList; ///< 0x20

    virtual ~btlStandbyHpSpState_tag();
};
SIZE_ASSERT(btlStandbyHpSpState, 40);
OFFSET_ASSERT(btlStandbyHpSpState, pLinkPrev, 8);
OFFSET_ASSERT(btlStandbyHpSpState, pLinkHead, 24);
OFFSET_ASSERT(btlStandbyHpSpState, pUnitList, 32);
#endif

/// Size 0x38.
typedef struct btlSupportUnitNode_tag
{
    void *pVtbl; ///< 0x0
    void *pPrev; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pNext; ///< 0x28
    s64 pUnit; ///< 0x30
} btlSupportUnitNode;
SIZE_ASSERT(btlSupportUnitNode, 56);
OFFSET_ASSERT(btlSupportUnitNode, pVtbl, 0);
OFFSET_ASSERT(btlSupportUnitNode, pPrev, 8);
OFFSET_ASSERT(btlSupportUnitNode, unk10, 16);
OFFSET_ASSERT(btlSupportUnitNode, pNext, 40);
OFFSET_ASSERT(btlSupportUnitNode, pUnit, 48);

/// Size 0x20.
typedef struct btlUnitListEntryNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pGetEntry; ///< 0x10
    s64 pRunEntry; ///< 0x18
} btlUnitListEntryNode;
SIZE_ASSERT(btlUnitListEntryNode, 32);
OFFSET_ASSERT(btlUnitListEntryNode, unk0, 0);
OFFSET_ASSERT(btlUnitListEntryNode, pGetEntry, 16);
OFFSET_ASSERT(btlUnitListEntryNode, pRunEntry, 24);

/// Size 0x18.
typedef struct btlUnitListNode_tag
{
    btlUnitListNode *pNext; ///< 0x0
    u64 *ppPrev; ///< 0x8
    s64 pUnit; ///< 0x10
} btlUnitListNode;
SIZE_ASSERT(btlUnitListNode, 24);
OFFSET_ASSERT(btlUnitListNode, pNext, 0);
OFFSET_ASSERT(btlUnitListNode, ppPrev, 8);
OFFSET_ASSERT(btlUnitListNode, pUnit, 16);

/// Size 0x20.
typedef struct btlUnitList_tag
{
    btlUnitListEntryNode *pEntryNode; ///< 0x0
    btlUnitListNode *pListNode; ///< 0x8
    s64 pTail; ///< 0x10
    s32 num; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} btlUnitList_t;
SIZE_ASSERT(btlUnitList_t, 32);
OFFSET_ASSERT(btlUnitList_t, pEntryNode, 0);
OFFSET_ASSERT(btlUnitList_t, pListNode, 8);
OFFSET_ASSERT(btlUnitList_t, pTail, 16);
OFFSET_ASSERT(btlUnitList_t, num, 24);

/// Size 0x18.
typedef struct gameSupportMsgAllocator_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnAllocNode; ///< 0x10
} gameSupportMsgAllocator;
SIZE_ASSERT(gameSupportMsgAllocator, 24);
OFFSET_ASSERT(gameSupportMsgAllocator, unk0, 0);
OFFSET_ASSERT(gameSupportMsgAllocator, pfnAllocNode, 16);

/// Size 0x118.
typedef struct gameSupportMsgPackageView_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[264]; ///< 0x8
    s64 pBossRef; ///< 0x110
} gameSupportMsgPackageView;
SIZE_ASSERT(gameSupportMsgPackageView, 280);
OFFSET_ASSERT(gameSupportMsgPackageView, pVtbl, 0);
OFFSET_ASSERT(gameSupportMsgPackageView, unk8, 8);
OFFSET_ASSERT(gameSupportMsgPackageView, pBossRef, 272);

/// Size 0x10.
struct _VmathVector4
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 w; ///< 0xC
};
SIZE_ASSERT(_VmathVector4, 16);
OFFSET_ASSERT(_VmathVector4, x, 0);
OFFSET_ASSERT(_VmathVector4, y, 4);
OFFSET_ASSERT(_VmathVector4, z, 8);
OFFSET_ASSERT(_VmathVector4, w, 12);

/// Size 0x40.
struct _VmathMatrix4
{
    _VmathVector4 col0; ///< 0x0
    _VmathVector4 col1; ///< 0x10
    _VmathVector4 col2; ///< 0x20
    _VmathVector4 col3; ///< 0x30
};
SIZE_ASSERT(_VmathMatrix4, 64);
OFFSET_ASSERT(_VmathMatrix4, col0, 0);
OFFSET_ASSERT(_VmathMatrix4, col1, 16);
OFFSET_ASSERT(_VmathMatrix4, col2, 32);
OFFSET_ASSERT(_VmathMatrix4, col3, 48);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x40.
class Matrix4
{
public:
    _VmathMatrix4 m_Mat; ///< 0x0

    u64 *inverse(gfw::Matrix4 const&a0);
};
}
SIZE_ASSERT(gfw::Matrix4, 64);
OFFSET_ASSERT(gfw::Matrix4, m_Mat, 0);
#endif

#ifdef __cplusplus
namespace gfw { namespace PointerList_gfw { namespace SmartPointer_btl { namespace action { namespace Participate { 
/// Size 0x8.
class BED___
{
public:
    virtual ~BED___();
    s64 NewItem(long a0, long a3, long a4);
    void PointerList(btlParticipateBedCallback *a0);
};
} } } } }
SIZE_ASSERT(gfw::PointerList_gfw::SmartPointer_btl::action::Participate::BED___, 8);
#endif

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x8.
class Object_
{
public:
    virtual ~Object_();
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Object_, 8);
#endif

/// Size 0x8.
struct sub_345DC_ret_t
{
    sub_345DC_ret_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(sub_345DC_ret_t, 8);
OFFSET_ASSERT(sub_345DC_ret_t, unk0, 0);

/// Size 0x10.
struct sub_345DC_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(sub_345DC_ret_t_0_t, 16);
OFFSET_ASSERT(sub_345DC_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_345DC_ret_t_0_t, unk8, 8);

/// Size 0x8.
union _055B979D277805594691668546E814ED
{
    u8 b[8]; ///< 0x0
    s32 i32[2]; ///< 0x0
    s64 i64[1]; ///< 0x0
};
SIZE_ASSERT(_055B979D277805594691668546E814ED, 8);
OFFSET_ASSERT(_055B979D277805594691668546E814ED, b, 0);
OFFSET_ASSERT(_055B979D277805594691668546E814ED, i32, 0);
OFFSET_ASSERT(_055B979D277805594691668546E814ED, i64, 0);

/// Size 0x8.
union _7A729F41986D5A20E2F0944D97588777
{
    u8 b[8]; ///< 0x0
    f32 f32_[2]; ///< 0x0
    s64 i64[1]; ///< 0x0
};
SIZE_ASSERT(_7A729F41986D5A20E2F0944D97588777, 8);
OFFSET_ASSERT(_7A729F41986D5A20E2F0944D97588777, b, 0);
OFFSET_ASSERT(_7A729F41986D5A20E2F0944D97588777, f32_, 0);
OFFSET_ASSERT(_7A729F41986D5A20E2F0944D97588777, i64, 0);

/// Size 0x2.
union _98941AE0DA0456EEDF8DECB24F052F31
{
    u8 b[2]; ///< 0x0
    s16 i16[1]; ///< 0x0
};
SIZE_ASSERT(_98941AE0DA0456EEDF8DECB24F052F31, 2);
OFFSET_ASSERT(_98941AE0DA0456EEDF8DECB24F052F31, b, 0);
OFFSET_ASSERT(_98941AE0DA0456EEDF8DECB24F052F31, i16, 0);

/// Size 0x40.
typedef struct btlMatrix44_tag
{
    u8 m00[4]; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} btlMatrix44;
SIZE_ASSERT(btlMatrix44, 64);
OFFSET_ASSERT(btlMatrix44, m00, 0);
OFFSET_ASSERT(btlMatrix44, m01, 4);
OFFSET_ASSERT(btlMatrix44, m02, 8);
OFFSET_ASSERT(btlMatrix44, m03, 12);
OFFSET_ASSERT(btlMatrix44, m10, 16);
OFFSET_ASSERT(btlMatrix44, m11, 20);
OFFSET_ASSERT(btlMatrix44, m12, 24);
OFFSET_ASSERT(btlMatrix44, m13, 28);
OFFSET_ASSERT(btlMatrix44, m20, 32);
OFFSET_ASSERT(btlMatrix44, m21, 36);
OFFSET_ASSERT(btlMatrix44, m22, 40);
OFFSET_ASSERT(btlMatrix44, m23, 44);
OFFSET_ASSERT(btlMatrix44, m30, 48);
OFFSET_ASSERT(btlMatrix44, m31, 52);
OFFSET_ASSERT(btlMatrix44, m32, 56);
OFFSET_ASSERT(btlMatrix44, m33, 60);

#ifdef __cplusplus
/// Size 0x8.
class btlRefHolder
{
public:
    virtual ~btlRefHolder();
};
SIZE_ASSERT(btlRefHolder, 8);
#endif

/// Size 0x660.
typedef struct btlResultCommonWork_tag
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    f32 unk8; ///< 0x8
    f32 unkc; ///< 0xC
    f32 unk10; ///< 0x10
    u8 unk14[696]; ///< 0x14
    f32 elapsedTime; ///< 0x2CC
    s32 step; ///< 0x2D0
    u8 unk2d4[12]; ///< 0x2D4
    s64 pTask; ///< 0x2E0
    u8 pPacket[16]; ///< 0x2E8
    f32 deltaTime; ///< 0x2F8
    u8 unk2fc[8]; ///< 0x2FC
    f32 scrollY; ///< 0x304
    f32 flashTime; ///< 0x308
    f32 unk30c; ///< 0x30C
    u8 unk310[2]; ///< 0x310
    u8 unk312; ///< 0x312
    u8 unk313; ///< 0x313
    u8 unk314[2]; ///< 0x314
    u8 unk316; ///< 0x316
    u8 unk317; ///< 0x317
    u8 unk318; ///< 0x318
    u8 unk319; ///< 0x319
    u8 unk31a; ///< 0x31A
    u8 unk31b; ///< 0x31B
    u8 unk31c; ///< 0x31C
    u8 unk31d[11]; ///< 0x31D
    s64 unk328; ///< 0x328
    u8 unk330[32]; ///< 0x330
    s64 unk350; ///< 0x350
    u8 unk358[32]; ///< 0x358
    s64 unk378; ///< 0x378
    u8 unk380[32]; ///< 0x380
    s64 unk3a0; ///< 0x3A0
    u8 unk3a8[32]; ///< 0x3A8
    s64 unk3c8; ///< 0x3C8
    u8 unk3d0[32]; ///< 0x3D0
    s64 unk3f0; ///< 0x3F0
    u8 unk3f8[32]; ///< 0x3F8
    s64 unk418; ///< 0x418
    u8 unk420[32]; ///< 0x420
    s64 unk440; ///< 0x440
    u8 unk448[32]; ///< 0x448
    s64 unk468; ///< 0x468
    u8 unk470[24]; ///< 0x470
    u8 unk488; ///< 0x488
    u8 unk489; ///< 0x489
    u8 unk48a; ///< 0x48A
    u8 unk48b[1]; ///< 0x48B
    u8 unk48c; ///< 0x48C
    u8 unk48d; ///< 0x48D
    u8 unk48e; ///< 0x48E
    u8 unk48f[3]; ///< 0x48F
    u8 unk492; ///< 0x492
    u8 unk493; ///< 0x493
    u8 unk494; ///< 0x494
    u8 unk495; ///< 0x495
    u8 unk496; ///< 0x496
    u8 unk497; ///< 0x497
    u8 unk498; ///< 0x498
    u8 unk499; ///< 0x499
    u8 unk49a; ///< 0x49A
    u8 unk49b; ///< 0x49B
    u8 unk49c[20]; ///< 0x49C
    s16 unk4b0; ///< 0x4B0
    s16 unk4b2; ///< 0x4B2
    s16 unk4b4; ///< 0x4B4
    s16 unk4b6; ///< 0x4B6
    s16 unk4b8; ///< 0x4B8
    s16 levelUpType; ///< 0x4BA
    s16 unk4bc; ///< 0x4BC
    s16 unk4be; ///< 0x4BE
    s16 unk4c0; ///< 0x4C0
    s16 unk4c2; ///< 0x4C2
    u8 unk4c4[32]; ///< 0x4C4
    f32 unk4e4; ///< 0x4E4
    f32 unk4e8; ///< 0x4E8
    f32 unk4ec; ///< 0x4EC
    f32 unk4f0; ///< 0x4F0
    f32 unk4f4; ///< 0x4F4
    f32 unk4f8; ///< 0x4F8
    f32 unk4fc; ///< 0x4FC
    f32 unk500; ///< 0x500
    f32 unk504; ///< 0x504
    f32 unk508; ///< 0x508
    s16 personaId; ///< 0x50C
    s16 unk50e; ///< 0x50E
    s16 unk510; ///< 0x510
    s16 unk512; ///< 0x512
    s16 unk514; ///< 0x514
    s16 unk516; ///< 0x516
    s16 unk518; ///< 0x518
    s16 unk51a; ///< 0x51A
    s16 unk51c; ///< 0x51C
    s16 unk51e; ///< 0x51E
    s16 unk520; ///< 0x520
    s16 unk522; ///< 0x522
    u8 personaLevel[48]; ///< 0x524
    s32 expValue; ///< 0x554
    s32 moneyValue; ///< 0x558
    u8 unk55c[56]; ///< 0x55C
    f32 scrollTime; ///< 0x594
    s64 pPolygon; ///< 0x598
    s64 pPrimHandleA; ///< 0x5A0
    s64 pPrimHandleB; ///< 0x5A8
    u8 unk5b0; ///< 0x5B0
    u8 bHideBonus; ///< 0x5B1
    u8 unk5b2[1]; ///< 0x5B2
    u8 unk5b3; ///< 0x5B3
    u8 unk5b4; ///< 0x5B4
    u8 unk5b5; ///< 0x5B5
    u8 unk5b6[10]; ///< 0x5B6
    u8 unk5c0; ///< 0x5C0
    u8 unk5c1[3]; ///< 0x5C1
    f32 unk5c4; ///< 0x5C4
    u8 unk5c8; ///< 0x5C8
    u8 unk5c9[3]; ///< 0x5C9
    f32 unk5cc; ///< 0x5CC
    u8 unk5d0; ///< 0x5D0
    u8 unk5d1[11]; ///< 0x5D1
    f32 unk5dc; ///< 0x5DC
    u8 unk5e0; ///< 0x5E0
    u8 unk5e1; ///< 0x5E1
    u8 unk5e2; ///< 0x5E2
    u8 unk5e3[5]; ///< 0x5E3
    f32 unk5e8; ///< 0x5E8
    u8 unk5ec[4]; ///< 0x5EC
    s64 unk5f0; ///< 0x5F0
    u8 unk5f8[12]; ///< 0x5F8
    f32 unk604; ///< 0x604
    u8 unk608; ///< 0x608
    u8 unk609[7]; ///< 0x609
    f32 unk610; ///< 0x610
    u8 unk614[4]; ///< 0x614
    s64 unk618; ///< 0x618
    s32 unk620; ///< 0x620
    s32 unk624; ///< 0x624
    u8 unk628[4]; ///< 0x628
    f32 unk62c; ///< 0x62C
    u8 unk630; ///< 0x630
    u8 unk631[7]; ///< 0x631
    f32 unk638; ///< 0x638
    u8 unk63c[4]; ///< 0x63C
    s64 unk640; ///< 0x640
    s32 unk648; ///< 0x648
    s32 unk64c; ///< 0x64C
    u8 unk650[4]; ///< 0x650
    f32 unk654; ///< 0x654
    u8 unk658; ///< 0x658
    u8 pad_659[7]; ///< 0x659
} btlResultCommonWork;
SIZE_ASSERT(btlResultCommonWork, 1632);
OFFSET_ASSERT(btlResultCommonWork, unk0, 0);
OFFSET_ASSERT(btlResultCommonWork, unk4, 4);
OFFSET_ASSERT(btlResultCommonWork, unk8, 8);
OFFSET_ASSERT(btlResultCommonWork, unkc, 12);
OFFSET_ASSERT(btlResultCommonWork, unk10, 16);
OFFSET_ASSERT(btlResultCommonWork, unk14, 20);
OFFSET_ASSERT(btlResultCommonWork, elapsedTime, 716);
OFFSET_ASSERT(btlResultCommonWork, step, 720);
OFFSET_ASSERT(btlResultCommonWork, unk2d4, 724);
OFFSET_ASSERT(btlResultCommonWork, pTask, 736);
OFFSET_ASSERT(btlResultCommonWork, pPacket, 744);
OFFSET_ASSERT(btlResultCommonWork, deltaTime, 760);
OFFSET_ASSERT(btlResultCommonWork, unk2fc, 764);
OFFSET_ASSERT(btlResultCommonWork, scrollY, 772);
OFFSET_ASSERT(btlResultCommonWork, flashTime, 776);
OFFSET_ASSERT(btlResultCommonWork, unk30c, 780);
OFFSET_ASSERT(btlResultCommonWork, unk310, 784);
OFFSET_ASSERT(btlResultCommonWork, unk312, 786);
OFFSET_ASSERT(btlResultCommonWork, unk313, 787);
OFFSET_ASSERT(btlResultCommonWork, unk314, 788);
OFFSET_ASSERT(btlResultCommonWork, unk316, 790);
OFFSET_ASSERT(btlResultCommonWork, unk317, 791);
OFFSET_ASSERT(btlResultCommonWork, unk318, 792);
OFFSET_ASSERT(btlResultCommonWork, unk319, 793);
OFFSET_ASSERT(btlResultCommonWork, unk31a, 794);
OFFSET_ASSERT(btlResultCommonWork, unk31b, 795);
OFFSET_ASSERT(btlResultCommonWork, unk31c, 796);
OFFSET_ASSERT(btlResultCommonWork, unk31d, 797);
OFFSET_ASSERT(btlResultCommonWork, unk328, 808);
OFFSET_ASSERT(btlResultCommonWork, unk330, 816);
OFFSET_ASSERT(btlResultCommonWork, unk350, 848);
OFFSET_ASSERT(btlResultCommonWork, unk358, 856);
OFFSET_ASSERT(btlResultCommonWork, unk378, 888);
OFFSET_ASSERT(btlResultCommonWork, unk380, 896);
OFFSET_ASSERT(btlResultCommonWork, unk3a0, 928);
OFFSET_ASSERT(btlResultCommonWork, unk3a8, 936);
OFFSET_ASSERT(btlResultCommonWork, unk3c8, 968);
OFFSET_ASSERT(btlResultCommonWork, unk3d0, 976);
OFFSET_ASSERT(btlResultCommonWork, unk3f0, 1008);
OFFSET_ASSERT(btlResultCommonWork, unk3f8, 1016);
OFFSET_ASSERT(btlResultCommonWork, unk418, 1048);
OFFSET_ASSERT(btlResultCommonWork, unk420, 1056);
OFFSET_ASSERT(btlResultCommonWork, unk440, 1088);
OFFSET_ASSERT(btlResultCommonWork, unk448, 1096);
OFFSET_ASSERT(btlResultCommonWork, unk468, 1128);
OFFSET_ASSERT(btlResultCommonWork, unk470, 1136);
OFFSET_ASSERT(btlResultCommonWork, unk488, 1160);
OFFSET_ASSERT(btlResultCommonWork, unk489, 1161);
OFFSET_ASSERT(btlResultCommonWork, unk48a, 1162);
OFFSET_ASSERT(btlResultCommonWork, unk48b, 1163);
OFFSET_ASSERT(btlResultCommonWork, unk48c, 1164);
OFFSET_ASSERT(btlResultCommonWork, unk48d, 1165);
OFFSET_ASSERT(btlResultCommonWork, unk48e, 1166);
OFFSET_ASSERT(btlResultCommonWork, unk48f, 1167);
OFFSET_ASSERT(btlResultCommonWork, unk492, 1170);
OFFSET_ASSERT(btlResultCommonWork, unk493, 1171);
OFFSET_ASSERT(btlResultCommonWork, unk494, 1172);
OFFSET_ASSERT(btlResultCommonWork, unk495, 1173);
OFFSET_ASSERT(btlResultCommonWork, unk496, 1174);
OFFSET_ASSERT(btlResultCommonWork, unk497, 1175);
OFFSET_ASSERT(btlResultCommonWork, unk498, 1176);
OFFSET_ASSERT(btlResultCommonWork, unk499, 1177);
OFFSET_ASSERT(btlResultCommonWork, unk49a, 1178);
OFFSET_ASSERT(btlResultCommonWork, unk49b, 1179);
OFFSET_ASSERT(btlResultCommonWork, unk49c, 1180);
OFFSET_ASSERT(btlResultCommonWork, unk4b0, 1200);
OFFSET_ASSERT(btlResultCommonWork, unk4b2, 1202);
OFFSET_ASSERT(btlResultCommonWork, unk4b4, 1204);
OFFSET_ASSERT(btlResultCommonWork, unk4b6, 1206);
OFFSET_ASSERT(btlResultCommonWork, unk4b8, 1208);
OFFSET_ASSERT(btlResultCommonWork, levelUpType, 1210);
OFFSET_ASSERT(btlResultCommonWork, unk4bc, 1212);
OFFSET_ASSERT(btlResultCommonWork, unk4be, 1214);
OFFSET_ASSERT(btlResultCommonWork, unk4c0, 1216);
OFFSET_ASSERT(btlResultCommonWork, unk4c2, 1218);
OFFSET_ASSERT(btlResultCommonWork, unk4c4, 1220);
OFFSET_ASSERT(btlResultCommonWork, unk4e4, 1252);
OFFSET_ASSERT(btlResultCommonWork, unk4e8, 1256);
OFFSET_ASSERT(btlResultCommonWork, unk4ec, 1260);
OFFSET_ASSERT(btlResultCommonWork, unk4f0, 1264);
OFFSET_ASSERT(btlResultCommonWork, unk4f4, 1268);
OFFSET_ASSERT(btlResultCommonWork, unk4f8, 1272);
OFFSET_ASSERT(btlResultCommonWork, unk4fc, 1276);
OFFSET_ASSERT(btlResultCommonWork, unk500, 1280);
OFFSET_ASSERT(btlResultCommonWork, unk504, 1284);
OFFSET_ASSERT(btlResultCommonWork, unk508, 1288);
OFFSET_ASSERT(btlResultCommonWork, personaId, 1292);
OFFSET_ASSERT(btlResultCommonWork, unk50e, 1294);
OFFSET_ASSERT(btlResultCommonWork, unk510, 1296);
OFFSET_ASSERT(btlResultCommonWork, unk512, 1298);
OFFSET_ASSERT(btlResultCommonWork, unk514, 1300);
OFFSET_ASSERT(btlResultCommonWork, unk516, 1302);
OFFSET_ASSERT(btlResultCommonWork, unk518, 1304);
OFFSET_ASSERT(btlResultCommonWork, unk51a, 1306);
OFFSET_ASSERT(btlResultCommonWork, unk51c, 1308);
OFFSET_ASSERT(btlResultCommonWork, unk51e, 1310);
OFFSET_ASSERT(btlResultCommonWork, unk520, 1312);
OFFSET_ASSERT(btlResultCommonWork, unk522, 1314);
OFFSET_ASSERT(btlResultCommonWork, personaLevel, 1316);
OFFSET_ASSERT(btlResultCommonWork, expValue, 1364);
OFFSET_ASSERT(btlResultCommonWork, moneyValue, 1368);
OFFSET_ASSERT(btlResultCommonWork, unk55c, 1372);
OFFSET_ASSERT(btlResultCommonWork, scrollTime, 1428);
OFFSET_ASSERT(btlResultCommonWork, pPolygon, 1432);
OFFSET_ASSERT(btlResultCommonWork, pPrimHandleA, 1440);
OFFSET_ASSERT(btlResultCommonWork, pPrimHandleB, 1448);
OFFSET_ASSERT(btlResultCommonWork, unk5b0, 1456);
OFFSET_ASSERT(btlResultCommonWork, bHideBonus, 1457);
OFFSET_ASSERT(btlResultCommonWork, unk5b2, 1458);
OFFSET_ASSERT(btlResultCommonWork, unk5b3, 1459);
OFFSET_ASSERT(btlResultCommonWork, unk5b4, 1460);
OFFSET_ASSERT(btlResultCommonWork, unk5b5, 1461);
OFFSET_ASSERT(btlResultCommonWork, unk5b6, 1462);
OFFSET_ASSERT(btlResultCommonWork, unk5c0, 1472);
OFFSET_ASSERT(btlResultCommonWork, unk5c1, 1473);
OFFSET_ASSERT(btlResultCommonWork, unk5c4, 1476);
OFFSET_ASSERT(btlResultCommonWork, unk5c8, 1480);
OFFSET_ASSERT(btlResultCommonWork, unk5c9, 1481);
OFFSET_ASSERT(btlResultCommonWork, unk5cc, 1484);
OFFSET_ASSERT(btlResultCommonWork, unk5d0, 1488);
OFFSET_ASSERT(btlResultCommonWork, unk5d1, 1489);
OFFSET_ASSERT(btlResultCommonWork, unk5dc, 1500);
OFFSET_ASSERT(btlResultCommonWork, unk5e0, 1504);
OFFSET_ASSERT(btlResultCommonWork, unk5e1, 1505);
OFFSET_ASSERT(btlResultCommonWork, unk5e2, 1506);
OFFSET_ASSERT(btlResultCommonWork, unk5e3, 1507);
OFFSET_ASSERT(btlResultCommonWork, unk5e8, 1512);
OFFSET_ASSERT(btlResultCommonWork, unk5ec, 1516);
OFFSET_ASSERT(btlResultCommonWork, unk5f0, 1520);
OFFSET_ASSERT(btlResultCommonWork, unk5f8, 1528);
OFFSET_ASSERT(btlResultCommonWork, unk604, 1540);
OFFSET_ASSERT(btlResultCommonWork, unk608, 1544);
OFFSET_ASSERT(btlResultCommonWork, unk609, 1545);
OFFSET_ASSERT(btlResultCommonWork, unk610, 1552);
OFFSET_ASSERT(btlResultCommonWork, unk614, 1556);
OFFSET_ASSERT(btlResultCommonWork, unk618, 1560);
OFFSET_ASSERT(btlResultCommonWork, unk620, 1568);
OFFSET_ASSERT(btlResultCommonWork, unk624, 1572);
OFFSET_ASSERT(btlResultCommonWork, unk628, 1576);
OFFSET_ASSERT(btlResultCommonWork, unk62c, 1580);
OFFSET_ASSERT(btlResultCommonWork, unk630, 1584);
OFFSET_ASSERT(btlResultCommonWork, unk631, 1585);
OFFSET_ASSERT(btlResultCommonWork, unk638, 1592);
OFFSET_ASSERT(btlResultCommonWork, unk63c, 1596);
OFFSET_ASSERT(btlResultCommonWork, unk640, 1600);
OFFSET_ASSERT(btlResultCommonWork, unk648, 1608);
OFFSET_ASSERT(btlResultCommonWork, unk64c, 1612);
OFFSET_ASSERT(btlResultCommonWork, unk650, 1616);
OFFSET_ASSERT(btlResultCommonWork, unk654, 1620);
OFFSET_ASSERT(btlResultCommonWork, unk658, 1624);

/// Size 0x5B4.
typedef struct btlResultContextData_tag
{
    u8 unk0[24]; ///< 0x0
    s32 state; ///< 0x18
    u8 unk1c[728]; ///< 0x1C
    s32 mode; ///< 0x2F4
    u8 unk2f8[696]; ///< 0x2F8
    u8 bResult; ///< 0x5B0
    u8 bFinish; ///< 0x5B1
    u8 bAbort; ///< 0x5B2
    u8 pad_5b3[1]; ///< 0x5B3
} btlResultContextData;
SIZE_ASSERT(btlResultContextData, 1460);
OFFSET_ASSERT(btlResultContextData, unk0, 0);
OFFSET_ASSERT(btlResultContextData, state, 24);
OFFSET_ASSERT(btlResultContextData, unk1c, 28);
OFFSET_ASSERT(btlResultContextData, mode, 756);
OFFSET_ASSERT(btlResultContextData, unk2f8, 760);
OFFSET_ASSERT(btlResultContextData, bResult, 1456);
OFFSET_ASSERT(btlResultContextData, bFinish, 1457);
OFFSET_ASSERT(btlResultContextData, bAbort, 1458);

/// Size 0x50.
typedef struct btlResultContext_tag
{
    u8 header[72]; ///< 0x0
    btlResultContextData *pData; ///< 0x48
} btlResultContext;
SIZE_ASSERT(btlResultContext, 80);
OFFSET_ASSERT(btlResultContext, header, 0);
OFFSET_ASSERT(btlResultContext, pData, 72);

/// Size 0x4C0.
typedef struct btlResultLevelUpPlateWork_tag
{
    u8 unk0[736]; ///< 0x0
    s64 pTask; ///< 0x2E0
    u8 pPacket[24]; ///< 0x2E8
    f32 scrollX; ///< 0x300
    f32 scrollY; ///< 0x304
    u8 flashTime[434]; ///< 0x308
    s16 levelUpType; ///< 0x4BA
    u8 unk4bc[4]; ///< 0x4BC
} btlResultLevelUpPlateWork;
SIZE_ASSERT(btlResultLevelUpPlateWork, 1216);
OFFSET_ASSERT(btlResultLevelUpPlateWork, unk0, 0);
OFFSET_ASSERT(btlResultLevelUpPlateWork, pTask, 736);
OFFSET_ASSERT(btlResultLevelUpPlateWork, pPacket, 744);
OFFSET_ASSERT(btlResultLevelUpPlateWork, scrollX, 768);
OFFSET_ASSERT(btlResultLevelUpPlateWork, scrollY, 772);
OFFSET_ASSERT(btlResultLevelUpPlateWork, flashTime, 776);
OFFSET_ASSERT(btlResultLevelUpPlateWork, levelUpType, 1210);
OFFSET_ASSERT(btlResultLevelUpPlateWork, unk4bc, 1212);

/// Size 0x5B8.
typedef struct btlResultLevelUpWork_tag
{
    u8 unk0[736]; ///< 0x0
    s64 pTask; ///< 0x2E0
    u8 pPacket[32]; ///< 0x2E8
    f32 flashTime; ///< 0x308
    u8 unk30c[430]; ///< 0x30C
    s16 levelUpType; ///< 0x4BA
    u8 unk4bc[80]; ///< 0x4BC
    s16 personaId; ///< 0x50C
    s16 gainHp; ///< 0x50E
    s16 gainSp; ///< 0x510
    s16 gainKnowledge; ///< 0x512
    s16 gainGuts; ///< 0x514
    s16 gainProficiency; ///< 0x516
    s16 gainKindness; ///< 0x518
    s16 gainCharm; ///< 0x51A
    s16 gainAtk; ///< 0x51C
    s16 gainDef; ///< 0x51E
    s16 gainAgi; ///< 0x520
    s16 gainLuk; ///< 0x522
    u8 personaLevel[124]; ///< 0x524
    s64 pPrimHandleA; ///< 0x5A0
    s64 pPrimHandleB; ///< 0x5A8
    u8 unk5b0[1]; ///< 0x5B0
    u8 isSkipped; ///< 0x5B1
    u8 unk5b2[3]; ///< 0x5B2
    u8 isFast; ///< 0x5B5
    u8 unk5b6[2]; ///< 0x5B6
} btlResultLevelUpWork;
SIZE_ASSERT(btlResultLevelUpWork, 1464);
OFFSET_ASSERT(btlResultLevelUpWork, unk0, 0);
OFFSET_ASSERT(btlResultLevelUpWork, pTask, 736);
OFFSET_ASSERT(btlResultLevelUpWork, pPacket, 744);
OFFSET_ASSERT(btlResultLevelUpWork, flashTime, 776);
OFFSET_ASSERT(btlResultLevelUpWork, unk30c, 780);
OFFSET_ASSERT(btlResultLevelUpWork, levelUpType, 1210);
OFFSET_ASSERT(btlResultLevelUpWork, unk4bc, 1212);
OFFSET_ASSERT(btlResultLevelUpWork, personaId, 1292);
OFFSET_ASSERT(btlResultLevelUpWork, gainHp, 1294);
OFFSET_ASSERT(btlResultLevelUpWork, gainSp, 1296);
OFFSET_ASSERT(btlResultLevelUpWork, gainKnowledge, 1298);
OFFSET_ASSERT(btlResultLevelUpWork, gainGuts, 1300);
OFFSET_ASSERT(btlResultLevelUpWork, gainProficiency, 1302);
OFFSET_ASSERT(btlResultLevelUpWork, gainKindness, 1304);
OFFSET_ASSERT(btlResultLevelUpWork, gainCharm, 1306);
OFFSET_ASSERT(btlResultLevelUpWork, gainAtk, 1308);
OFFSET_ASSERT(btlResultLevelUpWork, gainDef, 1310);
OFFSET_ASSERT(btlResultLevelUpWork, gainAgi, 1312);
OFFSET_ASSERT(btlResultLevelUpWork, gainLuk, 1314);
OFFSET_ASSERT(btlResultLevelUpWork, personaLevel, 1316);
OFFSET_ASSERT(btlResultLevelUpWork, pPrimHandleA, 1440);
OFFSET_ASSERT(btlResultLevelUpWork, pPrimHandleB, 1448);
OFFSET_ASSERT(btlResultLevelUpWork, unk5b0, 1456);
OFFSET_ASSERT(btlResultLevelUpWork, isSkipped, 1457);
OFFSET_ASSERT(btlResultLevelUpWork, unk5b2, 1458);
OFFSET_ASSERT(btlResultLevelUpWork, isFast, 1461);
OFFSET_ASSERT(btlResultLevelUpWork, unk5b6, 1462);

/// Size 0x50.
typedef struct btlResultMainTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pLayout; ///< 0x48
} btlResultMainTask;
SIZE_ASSERT(btlResultMainTask, 80);
OFFSET_ASSERT(btlResultMainTask, unk0, 0);
OFFSET_ASSERT(btlResultMainTask, pLayout, 72);

/// Size 0x308.
typedef struct btlResultMeshPosXY_tag
{
    u8 unk0[768]; ///< 0x0
    f32 x; ///< 0x300
    f32 y; ///< 0x304
} btlResultMeshPosXY;
SIZE_ASSERT(btlResultMeshPosXY, 776);
OFFSET_ASSERT(btlResultMeshPosXY, unk0, 0);
OFFSET_ASSERT(btlResultMeshPosXY, x, 768);
OFFSET_ASSERT(btlResultMeshPosXY, y, 772);

/// Size 0x308.
typedef struct btlResultMeshPosX_tag
{
    u8 unk0[768]; ///< 0x0
    f32 x; ///< 0x300
    u8 unk304[4]; ///< 0x304
} btlResultMeshPosX;
SIZE_ASSERT(btlResultMeshPosX, 776);
OFFSET_ASSERT(btlResultMeshPosX, unk0, 0);
OFFSET_ASSERT(btlResultMeshPosX, x, 768);
OFFSET_ASSERT(btlResultMeshPosX, unk304, 772);

/// Size 0x5E1.
typedef struct btlResultPersonaData_tag
{
    u8 unk0[1459]; ///< 0x0
    u8 isVisible; ///< 0x5B3
    u8 unk5b4[44]; ///< 0x5B4
    u8 isLocked; ///< 0x5E0
} btlResultPersonaData;
SIZE_ASSERT(btlResultPersonaData, 1505);
OFFSET_ASSERT(btlResultPersonaData, unk0, 0);
OFFSET_ASSERT(btlResultPersonaData, isVisible, 1459);
OFFSET_ASSERT(btlResultPersonaData, unk5b4, 1460);
OFFSET_ASSERT(btlResultPersonaData, isLocked, 1504);

/// Size 0x50.
typedef struct btlResultPersonaTask_tag
{
    u8 unk0[72]; ///< 0x0
    btlResultPersonaData *pLayout; ///< 0x48
} btlResultPersonaTask;
SIZE_ASSERT(btlResultPersonaTask, 80);
OFFSET_ASSERT(btlResultPersonaTask, unk0, 0);
OFFSET_ASSERT(btlResultPersonaTask, pLayout, 72);

/// Size 0x10.
typedef struct btlResultRect_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 scale; ///< 0x8
    s32 color; ///< 0xC
} btlResultRect;
SIZE_ASSERT(btlResultRect, 16);
OFFSET_ASSERT(btlResultRect, posX, 0);
OFFSET_ASSERT(btlResultRect, posY, 4);
OFFSET_ASSERT(btlResultRect, scale, 8);
OFFSET_ASSERT(btlResultRect, color, 12);

/// Size 0x308.
typedef struct btlResultSceneLayout_tag
{
    u8 unk0[736]; ///< 0x0
    s64 pTask; ///< 0x2E0
    u8 unk2e8[24]; ///< 0x2E8
    f32 posX; ///< 0x300
    f32 posY; ///< 0x304
} btlResultSceneLayout;
SIZE_ASSERT(btlResultSceneLayout, 776);
OFFSET_ASSERT(btlResultSceneLayout, unk0, 0);
OFFSET_ASSERT(btlResultSceneLayout, pTask, 736);
OFFSET_ASSERT(btlResultSceneLayout, unk2e8, 744);
OFFSET_ASSERT(btlResultSceneLayout, posX, 768);
OFFSET_ASSERT(btlResultSceneLayout, posY, 772);

/// Size 0x308.
typedef struct btlResultScene_tag
{
    u8 unk0[736]; ///< 0x0
    s64 pTask; ///< 0x2E0
    u8 unk2e8[24]; ///< 0x2E8
    f32 posX; ///< 0x300
    u8 posY[4]; ///< 0x304
} btlResultScene;
SIZE_ASSERT(btlResultScene, 776);
OFFSET_ASSERT(btlResultScene, unk0, 0);
OFFSET_ASSERT(btlResultScene, pTask, 736);
OFFSET_ASSERT(btlResultScene, unk2e8, 744);
OFFSET_ASSERT(btlResultScene, posX, 768);
OFFSET_ASSERT(btlResultScene, posY, 772);

/// Size 0x660.
typedef struct btlResultWorkA_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 velX; ///< 0x8
    f32 velY; ///< 0xC
    f32 decayRate; ///< 0x10
    u8 unk14[696]; ///< 0x14
    _C3AD596546F8B2B617B3DDAC6587CCD2 elapsedTime; ///< 0x2CC
    s32 step; ///< 0x2D0
    u8 unk2d4[12]; ///< 0x2D4
    s64 pTask; ///< 0x2E0
    u8 pPacket[16]; ///< 0x2E8
    f32 deltaTime; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    f32 scrollX; ///< 0x300
    u8 scrollY[4]; ///< 0x304
    s32 flashTime; ///< 0x308
    _C3AD596546F8B2B617B3DDAC6587CCD2 waitTime; ///< 0x30C
    u8 unk310[1]; ///< 0x310
    u8 bStarted; ///< 0x311
    u8 bDone; ///< 0x312
    u8 bSkip; ///< 0x313
    _98941AE0DA0456EEDF8DECB24F052F31 stateFlags; ///< 0x314
    u8 bFade; ///< 0x316
    u8 bHit; ///< 0x317
    u8 bHitDone; ///< 0x318
    u8 unk319[1]; ///< 0x319
    u8 bMoney; ///< 0x31A
    u8 bExp; ///< 0x31B
    u8 bPs; ///< 0x31C
    u8 unk31d[11]; ///< 0x31D
    s64 pLinkFirst; ///< 0x328
    u8 unk330[32]; ///< 0x330
    s64 pLinkSecond; ///< 0x350
    u8 unk358[32]; ///< 0x358
    s64 pLinkThird; ///< 0x378
    u8 unk380[32]; ///< 0x380
    s64 pLinkFourth; ///< 0x3A0
    u8 unk3a8[32]; ///< 0x3A8
    s64 pLinkFifth; ///< 0x3C8
    u8 unk3d0[32]; ///< 0x3D0
    s64 pLinkSixth; ///< 0x3F0
    u8 unk3f8[32]; ///< 0x3F8
    s64 pLinkSeventh; ///< 0x418
    u8 unk420[32]; ///< 0x420
    s64 pLinkEighth; ///< 0x440
    u8 unk448[32]; ///< 0x448
    s64 pLinkNinth; ///< 0x468
    u8 unk470[34]; ///< 0x470
    u8 bGroupFirst; ///< 0x492
    u8 bGroupSecond; ///< 0x493
    u8 bGroupThird; ///< 0x494
    u8 bGroupFourth; ///< 0x495
    u8 bGroupFifth; ///< 0x496
    u8 bGroupSixth; ///< 0x497
    u8 bGroupSeventh; ///< 0x498
    u8 bGroupEighth; ///< 0x499
    u8 bGroupNinth; ///< 0x49A
    u8 bGroupTenth; ///< 0x49B
    u8 unk49c[20]; ///< 0x49C
    s16 groupFirstNum; ///< 0x4B0
    s16 groupSecondNum; ///< 0x4B2
    s16 groupThirdNum; ///< 0x4B4
    s16 groupFourthNum; ///< 0x4B6
    s16 groupFifthNum; ///< 0x4B8
    s16 groupSixthNum; ///< 0x4BA
    s16 groupSeventhNum; ///< 0x4BC
    s16 groupEighthNum; ///< 0x4BE
    s16 groupNinthNum; ///< 0x4C0
    s16 groupTenthNum; ///< 0x4C2
    u8 unk4c4[32]; ///< 0x4C4
    f32 timerFirst; ///< 0x4E4
    f32 timerSecond; ///< 0x4E8
    f32 timerThird; ///< 0x4EC
    f32 timerFourth; ///< 0x4F0
    f32 timerFifth; ///< 0x4F4
    f32 timerSixth; ///< 0x4F8
    f32 timerSeventh; ///< 0x4FC
    f32 timerEighth; ///< 0x500
    f32 timerNinth; ///< 0x504
    f32 timerTenth; ///< 0x508
    u8 unk50c[72]; ///< 0x50C
    s32 expValue; ///< 0x554
    s32 moneyValue; ///< 0x558
    u8 unk55c[56]; ///< 0x55C
    f32 scrollTime; ///< 0x594
    u8 unk598[24]; ///< 0x598
    u8 bBonus; ///< 0x5B0
    u8 bHideBonus; ///< 0x5B1
    u8 unk5b2[46]; ///< 0x5B2
    u8 bRetry; ///< 0x5E0
    u8 unk5e1[7]; ///< 0x5E1
    f32 timerAnim; ///< 0x5E8
    u8 unk5ec[4]; ///< 0x5EC
    s64 pMesh; ///< 0x5F0
    _055B979D277805594691668546E814ED meshInfo; ///< 0x5F8
    u8 unk600[4]; ///< 0x600
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeAlpha; ///< 0x604
    u8 bVisible; ///< 0x608
    u8 unk609[7]; ///< 0x609
    f32 timerMove; ///< 0x610
    u8 unk614[4]; ///< 0x614
    s64 pMeshSub; ///< 0x618
    _F0855C99630D73C444EE8FFB262EB1AC effectFlags; ///< 0x620
    s32 styleId; ///< 0x624
    u8 unk628[4]; ///< 0x628
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleRate; ///< 0x62C
    u8 bUseScale; ///< 0x630
    u8 unk631[7]; ///< 0x631
    f32 timerScale; ///< 0x638
    u8 unk63c[4]; ///< 0x63C
    s64 pMeshTail; ///< 0x640
    s32 stepNum; ///< 0x648
    s32 styleIdAlt; ///< 0x64C
    u8 unk650[4]; ///< 0x650
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenRate; ///< 0x654
    u8 bHideAll; ///< 0x658
    u8 unk659[7]; ///< 0x659
} btlResultWorkA;
SIZE_ASSERT(btlResultWorkA, 1632);
OFFSET_ASSERT(btlResultWorkA, posX, 0);
OFFSET_ASSERT(btlResultWorkA, posY, 4);
OFFSET_ASSERT(btlResultWorkA, velX, 8);
OFFSET_ASSERT(btlResultWorkA, velY, 12);
OFFSET_ASSERT(btlResultWorkA, decayRate, 16);
OFFSET_ASSERT(btlResultWorkA, unk14, 20);
OFFSET_ASSERT(btlResultWorkA, elapsedTime, 716);
OFFSET_ASSERT(btlResultWorkA, step, 720);
OFFSET_ASSERT(btlResultWorkA, unk2d4, 724);
OFFSET_ASSERT(btlResultWorkA, pTask, 736);
OFFSET_ASSERT(btlResultWorkA, pPacket, 744);
OFFSET_ASSERT(btlResultWorkA, deltaTime, 760);
OFFSET_ASSERT(btlResultWorkA, unk2fc, 764);
OFFSET_ASSERT(btlResultWorkA, scrollX, 768);
OFFSET_ASSERT(btlResultWorkA, scrollY, 772);
OFFSET_ASSERT(btlResultWorkA, flashTime, 776);
OFFSET_ASSERT(btlResultWorkA, waitTime, 780);
OFFSET_ASSERT(btlResultWorkA, unk310, 784);
OFFSET_ASSERT(btlResultWorkA, bStarted, 785);
OFFSET_ASSERT(btlResultWorkA, bDone, 786);
OFFSET_ASSERT(btlResultWorkA, bSkip, 787);
OFFSET_ASSERT(btlResultWorkA, stateFlags, 788);
OFFSET_ASSERT(btlResultWorkA, bFade, 790);
OFFSET_ASSERT(btlResultWorkA, bHit, 791);
OFFSET_ASSERT(btlResultWorkA, bHitDone, 792);
OFFSET_ASSERT(btlResultWorkA, unk319, 793);
OFFSET_ASSERT(btlResultWorkA, bMoney, 794);
OFFSET_ASSERT(btlResultWorkA, bExp, 795);
OFFSET_ASSERT(btlResultWorkA, bPs, 796);
OFFSET_ASSERT(btlResultWorkA, unk31d, 797);
OFFSET_ASSERT(btlResultWorkA, pLinkFirst, 808);
OFFSET_ASSERT(btlResultWorkA, unk330, 816);
OFFSET_ASSERT(btlResultWorkA, pLinkSecond, 848);
OFFSET_ASSERT(btlResultWorkA, unk358, 856);
OFFSET_ASSERT(btlResultWorkA, pLinkThird, 888);
OFFSET_ASSERT(btlResultWorkA, unk380, 896);
OFFSET_ASSERT(btlResultWorkA, pLinkFourth, 928);
OFFSET_ASSERT(btlResultWorkA, unk3a8, 936);
OFFSET_ASSERT(btlResultWorkA, pLinkFifth, 968);
OFFSET_ASSERT(btlResultWorkA, unk3d0, 976);
OFFSET_ASSERT(btlResultWorkA, pLinkSixth, 1008);
OFFSET_ASSERT(btlResultWorkA, unk3f8, 1016);
OFFSET_ASSERT(btlResultWorkA, pLinkSeventh, 1048);
OFFSET_ASSERT(btlResultWorkA, unk420, 1056);
OFFSET_ASSERT(btlResultWorkA, pLinkEighth, 1088);
OFFSET_ASSERT(btlResultWorkA, unk448, 1096);
OFFSET_ASSERT(btlResultWorkA, pLinkNinth, 1128);
OFFSET_ASSERT(btlResultWorkA, unk470, 1136);
OFFSET_ASSERT(btlResultWorkA, bGroupFirst, 1170);
OFFSET_ASSERT(btlResultWorkA, bGroupSecond, 1171);
OFFSET_ASSERT(btlResultWorkA, bGroupThird, 1172);
OFFSET_ASSERT(btlResultWorkA, bGroupFourth, 1173);
OFFSET_ASSERT(btlResultWorkA, bGroupFifth, 1174);
OFFSET_ASSERT(btlResultWorkA, bGroupSixth, 1175);
OFFSET_ASSERT(btlResultWorkA, bGroupSeventh, 1176);
OFFSET_ASSERT(btlResultWorkA, bGroupEighth, 1177);
OFFSET_ASSERT(btlResultWorkA, bGroupNinth, 1178);
OFFSET_ASSERT(btlResultWorkA, bGroupTenth, 1179);
OFFSET_ASSERT(btlResultWorkA, unk49c, 1180);
OFFSET_ASSERT(btlResultWorkA, groupFirstNum, 1200);
OFFSET_ASSERT(btlResultWorkA, groupSecondNum, 1202);
OFFSET_ASSERT(btlResultWorkA, groupThirdNum, 1204);
OFFSET_ASSERT(btlResultWorkA, groupFourthNum, 1206);
OFFSET_ASSERT(btlResultWorkA, groupFifthNum, 1208);
OFFSET_ASSERT(btlResultWorkA, groupSixthNum, 1210);
OFFSET_ASSERT(btlResultWorkA, groupSeventhNum, 1212);
OFFSET_ASSERT(btlResultWorkA, groupEighthNum, 1214);
OFFSET_ASSERT(btlResultWorkA, groupNinthNum, 1216);
OFFSET_ASSERT(btlResultWorkA, groupTenthNum, 1218);
OFFSET_ASSERT(btlResultWorkA, unk4c4, 1220);
OFFSET_ASSERT(btlResultWorkA, timerFirst, 1252);
OFFSET_ASSERT(btlResultWorkA, timerSecond, 1256);
OFFSET_ASSERT(btlResultWorkA, timerThird, 1260);
OFFSET_ASSERT(btlResultWorkA, timerFourth, 1264);
OFFSET_ASSERT(btlResultWorkA, timerFifth, 1268);
OFFSET_ASSERT(btlResultWorkA, timerSixth, 1272);
OFFSET_ASSERT(btlResultWorkA, timerSeventh, 1276);
OFFSET_ASSERT(btlResultWorkA, timerEighth, 1280);
OFFSET_ASSERT(btlResultWorkA, timerNinth, 1284);
OFFSET_ASSERT(btlResultWorkA, timerTenth, 1288);
OFFSET_ASSERT(btlResultWorkA, unk50c, 1292);
OFFSET_ASSERT(btlResultWorkA, expValue, 1364);
OFFSET_ASSERT(btlResultWorkA, moneyValue, 1368);
OFFSET_ASSERT(btlResultWorkA, unk55c, 1372);
OFFSET_ASSERT(btlResultWorkA, scrollTime, 1428);
OFFSET_ASSERT(btlResultWorkA, unk598, 1432);
OFFSET_ASSERT(btlResultWorkA, bBonus, 1456);
OFFSET_ASSERT(btlResultWorkA, bHideBonus, 1457);
OFFSET_ASSERT(btlResultWorkA, unk5b2, 1458);
OFFSET_ASSERT(btlResultWorkA, bRetry, 1504);
OFFSET_ASSERT(btlResultWorkA, unk5e1, 1505);
OFFSET_ASSERT(btlResultWorkA, timerAnim, 1512);
OFFSET_ASSERT(btlResultWorkA, unk5ec, 1516);
OFFSET_ASSERT(btlResultWorkA, pMesh, 1520);
OFFSET_ASSERT(btlResultWorkA, meshInfo, 1528);
OFFSET_ASSERT(btlResultWorkA, unk600, 1536);
OFFSET_ASSERT(btlResultWorkA, fadeAlpha, 1540);
OFFSET_ASSERT(btlResultWorkA, bVisible, 1544);
OFFSET_ASSERT(btlResultWorkA, unk609, 1545);
OFFSET_ASSERT(btlResultWorkA, timerMove, 1552);
OFFSET_ASSERT(btlResultWorkA, unk614, 1556);
OFFSET_ASSERT(btlResultWorkA, pMeshSub, 1560);
OFFSET_ASSERT(btlResultWorkA, effectFlags, 1568);
OFFSET_ASSERT(btlResultWorkA, styleId, 1572);
OFFSET_ASSERT(btlResultWorkA, unk628, 1576);
OFFSET_ASSERT(btlResultWorkA, scaleRate, 1580);
OFFSET_ASSERT(btlResultWorkA, bUseScale, 1584);
OFFSET_ASSERT(btlResultWorkA, unk631, 1585);
OFFSET_ASSERT(btlResultWorkA, timerScale, 1592);
OFFSET_ASSERT(btlResultWorkA, unk63c, 1596);
OFFSET_ASSERT(btlResultWorkA, pMeshTail, 1600);
OFFSET_ASSERT(btlResultWorkA, stepNum, 1608);
OFFSET_ASSERT(btlResultWorkA, styleIdAlt, 1612);
OFFSET_ASSERT(btlResultWorkA, unk650, 1616);
OFFSET_ASSERT(btlResultWorkA, tweenRate, 1620);
OFFSET_ASSERT(btlResultWorkA, bHideAll, 1624);
OFFSET_ASSERT(btlResultWorkA, unk659, 1625);

/// Size 0x2EA8.
typedef struct btlResultWorkB_tag
{
    u8 unk0[716]; ///< 0x0
    _C3AD596546F8B2B617B3DDAC6587CCD2 elapsedTime; ///< 0x2CC
    s32 step; ///< 0x2D0
    u8 unk2d4[12]; ///< 0x2D4
    s64 pTask; ///< 0x2E0
    u8 pPacket[16]; ///< 0x2E8
    f32 deltaTime; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    _7A729F41986D5A20E2F0944D97588777 pos; ///< 0x300
    u8 unk308[4]; ///< 0x308
    _C3AD596546F8B2B617B3DDAC6587CCD2 waitTime; ///< 0x30C
    u8 unk310[1]; ///< 0x310
    u8 bStarted; ///< 0x311
    u8 bDone; ///< 0x312
    u8 unk313[6]; ///< 0x313
    u8 bSkip; ///< 0x319
    u8 unk31a[366]; ///< 0x31A
    u8 bReady; ///< 0x488
    u8 bWait; ///< 0x489
    u8 bLock; ///< 0x48A
    u8 unk48b[1]; ///< 0x48B
    u8 bPhaseEarly; ///< 0x48C
    u8 bPhaseMid; ///< 0x48D
    u8 bPhaseLate; ///< 0x48E
    u8 unk48f[3]; ///< 0x48F
    u8 bGroupFirst; ///< 0x492
    u8 bGroupSecond; ///< 0x493
    u8 bGroupThird; ///< 0x494
    u8 bGroupFourth; ///< 0x495
    u8 bGroupFifth; ///< 0x496
    u8 bGroupSixth; ///< 0x497
    u8 bGroupSeventh; ///< 0x498
    u8 bGroupEighth; ///< 0x499
    u8 bGroupNinth; ///< 0x49A
    u8 bGroupTenth; ///< 0x49B
    u8 unk49c[20]; ///< 0x49C
    s16 groupFirstNum; ///< 0x4B0
    s16 groupSecondNum; ///< 0x4B2
    s16 groupThirdNum; ///< 0x4B4
    s16 groupFourthNum; ///< 0x4B6
    s16 groupFifthNum; ///< 0x4B8
    s16 groupSixthNum; ///< 0x4BA
    s16 groupSeventhNum; ///< 0x4BC
    s16 groupEighthNum; ///< 0x4BE
    s16 groupNinthNum; ///< 0x4C0
    s16 groupTenthNum; ///< 0x4C2
    u8 unk4c4[32]; ///< 0x4C4
    f32 timerFirst; ///< 0x4E4
    f32 timerSecond; ///< 0x4E8
    f32 timerThird; ///< 0x4EC
    f32 timerFourth; ///< 0x4F0
    f32 timerFifth; ///< 0x4F4
    f32 timerSixth; ///< 0x4F8
    f32 timerSeventh; ///< 0x4FC
    f32 timerEighth; ///< 0x500
    f32 timerNinth; ///< 0x504
    f32 timerTenth; ///< 0x508
    u8 unk50c[72]; ///< 0x50C
    s32 expValue; ///< 0x554
    s32 moneyValue; ///< 0x558
    u8 unk55c[56]; ///< 0x55C
    f32 scrollTime; ///< 0x594
    u8 unk598[24]; ///< 0x598
    u8 bBonus; ///< 0x5B0
    u8 unk5b1[2]; ///< 0x5B1
    u8 bSkipBonus; ///< 0x5B3
    u8 bHold; ///< 0x5B4
    u8 unk5b5[11]; ///< 0x5B5
    u8 bAnimOn; ///< 0x5C0
    u8 unk5c1[3]; ///< 0x5C1
    _C3AD596546F8B2B617B3DDAC6587CCD2 timerHold; ///< 0x5C4
    u8 bOpen; ///< 0x5C8
    u8 unk5c9[3]; ///< 0x5C9
    _C3AD596546F8B2B617B3DDAC6587CCD2 timerFade; ///< 0x5CC
    u8 bClose; ///< 0x5D0
    u8 unk5d1[3]; ///< 0x5D1
    f32 timerSlide; ///< 0x5D4
    f32 scale; ///< 0x5D8
    _C3AD596546F8B2B617B3DDAC6587CCD2 easeValue; ///< 0x5DC
    u8 unk5e0[1]; ///< 0x5E0
    u8 bLoop; ///< 0x5E1
    u8 bReverse; ///< 0x5E2
    u8 unk5e3[10429]; ///< 0x5E3
    s64 unk2ea0; ///< 0x2EA0
} btlResultWorkB;
SIZE_ASSERT(btlResultWorkB, 11944);
OFFSET_ASSERT(btlResultWorkB, unk0, 0);
OFFSET_ASSERT(btlResultWorkB, elapsedTime, 716);
OFFSET_ASSERT(btlResultWorkB, step, 720);
OFFSET_ASSERT(btlResultWorkB, unk2d4, 724);
OFFSET_ASSERT(btlResultWorkB, pTask, 736);
OFFSET_ASSERT(btlResultWorkB, pPacket, 744);
OFFSET_ASSERT(btlResultWorkB, deltaTime, 760);
OFFSET_ASSERT(btlResultWorkB, unk2fc, 764);
OFFSET_ASSERT(btlResultWorkB, pos, 768);
OFFSET_ASSERT(btlResultWorkB, unk308, 776);
OFFSET_ASSERT(btlResultWorkB, waitTime, 780);
OFFSET_ASSERT(btlResultWorkB, unk310, 784);
OFFSET_ASSERT(btlResultWorkB, bStarted, 785);
OFFSET_ASSERT(btlResultWorkB, bDone, 786);
OFFSET_ASSERT(btlResultWorkB, unk313, 787);
OFFSET_ASSERT(btlResultWorkB, bSkip, 793);
OFFSET_ASSERT(btlResultWorkB, unk31a, 794);
OFFSET_ASSERT(btlResultWorkB, bReady, 1160);
OFFSET_ASSERT(btlResultWorkB, bWait, 1161);
OFFSET_ASSERT(btlResultWorkB, bLock, 1162);
OFFSET_ASSERT(btlResultWorkB, unk48b, 1163);
OFFSET_ASSERT(btlResultWorkB, bPhaseEarly, 1164);
OFFSET_ASSERT(btlResultWorkB, bPhaseMid, 1165);
OFFSET_ASSERT(btlResultWorkB, bPhaseLate, 1166);
OFFSET_ASSERT(btlResultWorkB, unk48f, 1167);
OFFSET_ASSERT(btlResultWorkB, bGroupFirst, 1170);
OFFSET_ASSERT(btlResultWorkB, bGroupSecond, 1171);
OFFSET_ASSERT(btlResultWorkB, bGroupThird, 1172);
OFFSET_ASSERT(btlResultWorkB, bGroupFourth, 1173);
OFFSET_ASSERT(btlResultWorkB, bGroupFifth, 1174);
OFFSET_ASSERT(btlResultWorkB, bGroupSixth, 1175);
OFFSET_ASSERT(btlResultWorkB, bGroupSeventh, 1176);
OFFSET_ASSERT(btlResultWorkB, bGroupEighth, 1177);
OFFSET_ASSERT(btlResultWorkB, bGroupNinth, 1178);
OFFSET_ASSERT(btlResultWorkB, bGroupTenth, 1179);
OFFSET_ASSERT(btlResultWorkB, unk49c, 1180);
OFFSET_ASSERT(btlResultWorkB, groupFirstNum, 1200);
OFFSET_ASSERT(btlResultWorkB, groupSecondNum, 1202);
OFFSET_ASSERT(btlResultWorkB, groupThirdNum, 1204);
OFFSET_ASSERT(btlResultWorkB, groupFourthNum, 1206);
OFFSET_ASSERT(btlResultWorkB, groupFifthNum, 1208);
OFFSET_ASSERT(btlResultWorkB, groupSixthNum, 1210);
OFFSET_ASSERT(btlResultWorkB, groupSeventhNum, 1212);
OFFSET_ASSERT(btlResultWorkB, groupEighthNum, 1214);
OFFSET_ASSERT(btlResultWorkB, groupNinthNum, 1216);
OFFSET_ASSERT(btlResultWorkB, groupTenthNum, 1218);
OFFSET_ASSERT(btlResultWorkB, unk4c4, 1220);
OFFSET_ASSERT(btlResultWorkB, timerFirst, 1252);
OFFSET_ASSERT(btlResultWorkB, timerSecond, 1256);
OFFSET_ASSERT(btlResultWorkB, timerThird, 1260);
OFFSET_ASSERT(btlResultWorkB, timerFourth, 1264);
OFFSET_ASSERT(btlResultWorkB, timerFifth, 1268);
OFFSET_ASSERT(btlResultWorkB, timerSixth, 1272);
OFFSET_ASSERT(btlResultWorkB, timerSeventh, 1276);
OFFSET_ASSERT(btlResultWorkB, timerEighth, 1280);
OFFSET_ASSERT(btlResultWorkB, timerNinth, 1284);
OFFSET_ASSERT(btlResultWorkB, timerTenth, 1288);
OFFSET_ASSERT(btlResultWorkB, unk50c, 1292);
OFFSET_ASSERT(btlResultWorkB, expValue, 1364);
OFFSET_ASSERT(btlResultWorkB, moneyValue, 1368);
OFFSET_ASSERT(btlResultWorkB, unk55c, 1372);
OFFSET_ASSERT(btlResultWorkB, scrollTime, 1428);
OFFSET_ASSERT(btlResultWorkB, unk598, 1432);
OFFSET_ASSERT(btlResultWorkB, bBonus, 1456);
OFFSET_ASSERT(btlResultWorkB, unk5b1, 1457);
OFFSET_ASSERT(btlResultWorkB, bSkipBonus, 1459);
OFFSET_ASSERT(btlResultWorkB, bHold, 1460);
OFFSET_ASSERT(btlResultWorkB, unk5b5, 1461);
OFFSET_ASSERT(btlResultWorkB, bAnimOn, 1472);
OFFSET_ASSERT(btlResultWorkB, unk5c1, 1473);
OFFSET_ASSERT(btlResultWorkB, timerHold, 1476);
OFFSET_ASSERT(btlResultWorkB, bOpen, 1480);
OFFSET_ASSERT(btlResultWorkB, unk5c9, 1481);
OFFSET_ASSERT(btlResultWorkB, timerFade, 1484);
OFFSET_ASSERT(btlResultWorkB, bClose, 1488);
OFFSET_ASSERT(btlResultWorkB, unk5d1, 1489);
OFFSET_ASSERT(btlResultWorkB, timerSlide, 1492);
OFFSET_ASSERT(btlResultWorkB, scale, 1496);
OFFSET_ASSERT(btlResultWorkB, easeValue, 1500);
OFFSET_ASSERT(btlResultWorkB, unk5e0, 1504);
OFFSET_ASSERT(btlResultWorkB, bLoop, 1505);
OFFSET_ASSERT(btlResultWorkB, bReverse, 1506);
OFFSET_ASSERT(btlResultWorkB, unk5e3, 1507);
OFFSET_ASSERT(btlResultWorkB, unk2ea0, 11936);

/// Size 0x18.
typedef struct btlSmartPtrNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlSmartPtrNode;
SIZE_ASSERT(btlSmartPtrNode, 24);
OFFSET_ASSERT(btlSmartPtrNode, unk0, 0);
OFFSET_ASSERT(btlSmartPtrNode, pNext, 16);

/// Size 0x40.
typedef struct resrcCamInfoMatrix_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} resrcCamInfoMatrix;
SIZE_ASSERT(resrcCamInfoMatrix, 64);
OFFSET_ASSERT(resrcCamInfoMatrix, m00, 0);
OFFSET_ASSERT(resrcCamInfoMatrix, m01, 4);
OFFSET_ASSERT(resrcCamInfoMatrix, m02, 8);
OFFSET_ASSERT(resrcCamInfoMatrix, m03, 12);
OFFSET_ASSERT(resrcCamInfoMatrix, m10, 16);
OFFSET_ASSERT(resrcCamInfoMatrix, m11, 20);
OFFSET_ASSERT(resrcCamInfoMatrix, m12, 24);
OFFSET_ASSERT(resrcCamInfoMatrix, m13, 28);
OFFSET_ASSERT(resrcCamInfoMatrix, m20, 32);
OFFSET_ASSERT(resrcCamInfoMatrix, m21, 36);
OFFSET_ASSERT(resrcCamInfoMatrix, m22, 40);
OFFSET_ASSERT(resrcCamInfoMatrix, m23, 44);
OFFSET_ASSERT(resrcCamInfoMatrix, m30, 48);
OFFSET_ASSERT(resrcCamInfoMatrix, m31, 52);
OFFSET_ASSERT(resrcCamInfoMatrix, m32, 56);
OFFSET_ASSERT(resrcCamInfoMatrix, m33, 60);

/// Size 0x30.
struct evtFileAssetData_t
{
    s32 AssetID; ///< 0x0
    s32 ResrcTypeID; ///< 0x4
    s32 ResrcCategory; ///< 0x8
    s32 ResrcUniqueID; ///< 0xC
    s32 ResrcMajorID; ///< 0x10
    s16 ResrcSubID; ///< 0x14
    s16 ResrcMinorID; ///< 0x16
    s32 Flags; ///< 0x18
    s32 BaseMotNo; ///< 0x1C
    s32 ExtBaseMotNo; ///< 0x20
    s32 ExtAddMotNo; ///< 0x24
    s32 Reserve_3_3; ///< 0x28
    s32 Reserve_3_4; ///< 0x2C
};
SIZE_ASSERT(evtFileAssetData_t, 48);
OFFSET_ASSERT(evtFileAssetData_t, AssetID, 0);
OFFSET_ASSERT(evtFileAssetData_t, ResrcTypeID, 4);
OFFSET_ASSERT(evtFileAssetData_t, ResrcCategory, 8);
OFFSET_ASSERT(evtFileAssetData_t, ResrcUniqueID, 12);
OFFSET_ASSERT(evtFileAssetData_t, ResrcMajorID, 16);
OFFSET_ASSERT(evtFileAssetData_t, ResrcSubID, 20);
OFFSET_ASSERT(evtFileAssetData_t, ResrcMinorID, 22);
OFFSET_ASSERT(evtFileAssetData_t, Flags, 24);
OFFSET_ASSERT(evtFileAssetData_t, BaseMotNo, 28);
OFFSET_ASSERT(evtFileAssetData_t, ExtBaseMotNo, 32);
OFFSET_ASSERT(evtFileAssetData_t, ExtAddMotNo, 36);
OFFSET_ASSERT(evtFileAssetData_t, Reserve_3_3, 40);
OFFSET_ASSERT(evtFileAssetData_t, Reserve_3_4, 44);

/// Size 0x1C0.
typedef struct evtFileAssetInfo_tag
{
    u8 unk0[4]; ///< 0x0
    s32 resrcTypeId; ///< 0x4
    s32 resrcMajorId; ///< 0x8
    s32 resrcMinorId; ///< 0xC
    s32 resrcUniqueId; ///< 0x10
    s32 resrcSubId; ///< 0x14
    u8 unk18[40]; ///< 0x18
    s16 resrcKind; ///< 0x40
    u8 unk42[2]; ///< 0x42
    s32 typeId; ///< 0x44
    s32 majorId; ///< 0x48
    s32 minorId; ///< 0x4C
    s32 uniqueId; ///< 0x50
    s32 subId; ///< 0x54
    u8 unk58[12]; ///< 0x58
    f32 unk64; ///< 0x64
    u8 unk68[12]; ///< 0x68
    s32 unk74; ///< 0x74
    s32 unk78; ///< 0x78
    u8 unk7c[8]; ///< 0x7C
    s32 unk84; ///< 0x84
    u8 unk88[4]; ///< 0x88
    s32 unk8c; ///< 0x8C
    u8 unk90[4]; ///< 0x90
    f32 unk94; ///< 0x94
    u8 unk98[8]; ///< 0x98
    s32 unka0; ///< 0xA0
    s32 unka4; ///< 0xA4
    s32 unka8; ///< 0xA8
    u8 unkac[14]; ///< 0xAC
    s16 unkba; ///< 0xBA
    u8 unkbc[4]; ///< 0xBC
    s64 unkc0; ///< 0xC0
    u8 unkc8[248]; ///< 0xC8
} evtFileAssetInfo;
SIZE_ASSERT(evtFileAssetInfo, 448);
OFFSET_ASSERT(evtFileAssetInfo, unk0, 0);
OFFSET_ASSERT(evtFileAssetInfo, resrcTypeId, 4);
OFFSET_ASSERT(evtFileAssetInfo, resrcMajorId, 8);
OFFSET_ASSERT(evtFileAssetInfo, resrcMinorId, 12);
OFFSET_ASSERT(evtFileAssetInfo, resrcUniqueId, 16);
OFFSET_ASSERT(evtFileAssetInfo, resrcSubId, 20);
OFFSET_ASSERT(evtFileAssetInfo, unk18, 24);
OFFSET_ASSERT(evtFileAssetInfo, resrcKind, 64);
OFFSET_ASSERT(evtFileAssetInfo, unk42, 66);
OFFSET_ASSERT(evtFileAssetInfo, typeId, 68);
OFFSET_ASSERT(evtFileAssetInfo, majorId, 72);
OFFSET_ASSERT(evtFileAssetInfo, minorId, 76);
OFFSET_ASSERT(evtFileAssetInfo, uniqueId, 80);
OFFSET_ASSERT(evtFileAssetInfo, subId, 84);
OFFSET_ASSERT(evtFileAssetInfo, unk58, 88);
OFFSET_ASSERT(evtFileAssetInfo, unk64, 100);
OFFSET_ASSERT(evtFileAssetInfo, unk68, 104);
OFFSET_ASSERT(evtFileAssetInfo, unk74, 116);
OFFSET_ASSERT(evtFileAssetInfo, unk78, 120);
OFFSET_ASSERT(evtFileAssetInfo, unk7c, 124);
OFFSET_ASSERT(evtFileAssetInfo, unk84, 132);
OFFSET_ASSERT(evtFileAssetInfo, unk88, 136);
OFFSET_ASSERT(evtFileAssetInfo, unk8c, 140);
OFFSET_ASSERT(evtFileAssetInfo, unk90, 144);
OFFSET_ASSERT(evtFileAssetInfo, unk94, 148);
OFFSET_ASSERT(evtFileAssetInfo, unk98, 152);
OFFSET_ASSERT(evtFileAssetInfo, unka0, 160);
OFFSET_ASSERT(evtFileAssetInfo, unka4, 164);
OFFSET_ASSERT(evtFileAssetInfo, unka8, 168);
OFFSET_ASSERT(evtFileAssetInfo, unkac, 172);
OFFSET_ASSERT(evtFileAssetInfo, unkba, 186);
OFFSET_ASSERT(evtFileAssetInfo, unkbc, 188);
OFFSET_ASSERT(evtFileAssetInfo, unkc0, 192);
OFFSET_ASSERT(evtFileAssetInfo, unkc8, 200);

/// Size 0x10.
struct _VmathVector3
{
    u8 vec128[16]; ///< 0x0
};
SIZE_ASSERT(_VmathVector3, 16);
OFFSET_ASSERT(_VmathVector3, vec128, 0);

/// Size 0x1B8.
struct evtFileAssetListData_s
{
    evtFileAssetData_t AssetData; ///< 0x0
    Resrc_t *pResrc; ///< 0x30
    s32 Flags; ///< 0x38
    s16 ResrcType; ///< 0x3C
    s16 Reserve; ///< 0x3E
    s32 ResrcTypeID; ///< 0x40
    s32 ResrcCategory; ///< 0x44
    s32 ResrcMajorID; ///< 0x48
    s16 ResrcMinorID; ///< 0x4C
    s16 ResrcSubID; ///< 0x4E
    s32 ResrcUniqueID; ///< 0x50
    s32 MainMemBase; ///< 0x54
    s32 MainMemSize; ///< 0x58
    s32 LocalMemBase; ///< 0x5C
    s32 LocalMemSize; ///< 0x60
    s32 attachFlags; ///< 0x64
    s32 attachMode; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    _VmathVector3 Translate; ///< 0x70
    _VmathVector3 RotateDeg; ///< 0x80
    _VmathQuat Rotate; ///< 0x90
    _VmathVector3 Scale; ///< 0xA0
    gfdRGBA Color; ///< 0xB0
    s32 RenderPrio; ///< 0xB4
    s32 BlendType; ///< 0xB8
    gfdRect UV; ///< 0xBC
    s32 TransparencyMode; ///< 0xCC
    f32 AnimBaseCurrentTime; ///< 0xD0
    f32 AnimBaseStopTime; ///< 0xD4
    s32 ResetPhysicsCount; ///< 0xD8
    s32 AddSceneNo; ///< 0xDC
    void *hAttachList; ///< 0xE0
    s32 LatestMoveCommandID; ///< 0xE8
    s32 LatestAnimCommandID[8]; ///< 0xEC
    s32 LatestRotateCommandID; ///< 0x10C
    s32 LatestColorCommandID; ///< 0x110
    u8 unk114[4]; ///< 0x114
    void *pAttachOfsNode0; ///< 0x118
    void *pAttachOfsNode1; ///< 0x120
    u8 unk128[8]; ///< 0x128
    _VmathMatrix4 AttachWorldTm; ///< 0x130
    _VmathMatrix4 DetachWorldTm; ///< 0x170
    f32 fadeAlpha; ///< 0x1B0
    f32 fadeTime; ///< 0x1B4
};
SIZE_ASSERT(evtFileAssetListData_s, 440);
OFFSET_ASSERT(evtFileAssetListData_s, AssetData, 0);
OFFSET_ASSERT(evtFileAssetListData_s, pResrc, 48);
OFFSET_ASSERT(evtFileAssetListData_s, Flags, 56);
OFFSET_ASSERT(evtFileAssetListData_s, ResrcType, 60);
OFFSET_ASSERT(evtFileAssetListData_s, Reserve, 62);
OFFSET_ASSERT(evtFileAssetListData_s, ResrcTypeID, 64);
OFFSET_ASSERT(evtFileAssetListData_s, ResrcCategory, 68);
OFFSET_ASSERT(evtFileAssetListData_s, ResrcMajorID, 72);
OFFSET_ASSERT(evtFileAssetListData_s, ResrcMinorID, 76);
OFFSET_ASSERT(evtFileAssetListData_s, ResrcSubID, 78);
OFFSET_ASSERT(evtFileAssetListData_s, ResrcUniqueID, 80);
OFFSET_ASSERT(evtFileAssetListData_s, MainMemBase, 84);
OFFSET_ASSERT(evtFileAssetListData_s, MainMemSize, 88);
OFFSET_ASSERT(evtFileAssetListData_s, LocalMemBase, 92);
OFFSET_ASSERT(evtFileAssetListData_s, LocalMemSize, 96);
OFFSET_ASSERT(evtFileAssetListData_s, attachFlags, 100);
OFFSET_ASSERT(evtFileAssetListData_s, attachMode, 104);
OFFSET_ASSERT(evtFileAssetListData_s, unk6c, 108);
OFFSET_ASSERT(evtFileAssetListData_s, Translate, 112);
OFFSET_ASSERT(evtFileAssetListData_s, RotateDeg, 128);
OFFSET_ASSERT(evtFileAssetListData_s, Rotate, 144);
OFFSET_ASSERT(evtFileAssetListData_s, Scale, 160);
OFFSET_ASSERT(evtFileAssetListData_s, Color, 176);
OFFSET_ASSERT(evtFileAssetListData_s, RenderPrio, 180);
OFFSET_ASSERT(evtFileAssetListData_s, BlendType, 184);
OFFSET_ASSERT(evtFileAssetListData_s, UV, 188);
OFFSET_ASSERT(evtFileAssetListData_s, TransparencyMode, 204);
OFFSET_ASSERT(evtFileAssetListData_s, AnimBaseCurrentTime, 208);
OFFSET_ASSERT(evtFileAssetListData_s, AnimBaseStopTime, 212);
OFFSET_ASSERT(evtFileAssetListData_s, ResetPhysicsCount, 216);
OFFSET_ASSERT(evtFileAssetListData_s, AddSceneNo, 220);
OFFSET_ASSERT(evtFileAssetListData_s, hAttachList, 224);
OFFSET_ASSERT(evtFileAssetListData_s, LatestMoveCommandID, 232);
OFFSET_ASSERT(evtFileAssetListData_s, LatestAnimCommandID, 236);
OFFSET_ASSERT(evtFileAssetListData_s, LatestRotateCommandID, 268);
OFFSET_ASSERT(evtFileAssetListData_s, LatestColorCommandID, 272);
OFFSET_ASSERT(evtFileAssetListData_s, unk114, 276);
OFFSET_ASSERT(evtFileAssetListData_s, pAttachOfsNode0, 280);
OFFSET_ASSERT(evtFileAssetListData_s, pAttachOfsNode1, 288);
OFFSET_ASSERT(evtFileAssetListData_s, unk128, 296);
OFFSET_ASSERT(evtFileAssetListData_s, AttachWorldTm, 304);
OFFSET_ASSERT(evtFileAssetListData_s, DetachWorldTm, 368);
OFFSET_ASSERT(evtFileAssetListData_s, fadeAlpha, 432);
OFFSET_ASSERT(evtFileAssetListData_s, fadeTime, 436);

/// Size 0x48.
typedef struct evtFileAssetNode_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pResrcUnit; ///< 0x30
    s32 flags; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s16 resrcKind; ///< 0x40
    u8 pad_42[6]; ///< 0x42
} evtFileAssetNode;
SIZE_ASSERT(evtFileAssetNode, 72);
OFFSET_ASSERT(evtFileAssetNode, unk0, 0);
OFFSET_ASSERT(evtFileAssetNode, pResrcUnit, 48);
OFFSET_ASSERT(evtFileAssetNode, flags, 56);
OFFSET_ASSERT(evtFileAssetNode, unk3c, 60);
OFFSET_ASSERT(evtFileAssetNode, resrcKind, 64);

/// Size 0x40.
typedef struct evtFileAssetRef_tag
{
    u8 unk0[60]; ///< 0x0
    s32 refId; ///< 0x3C
} evtFileAssetRef;
SIZE_ASSERT(evtFileAssetRef, 64);
OFFSET_ASSERT(evtFileAssetRef, unk0, 0);
OFFSET_ASSERT(evtFileAssetRef, refId, 60);

/// Size 0x48.
struct evtFileCommandListData_t
{
    u8 unk0[5]; ///< 0x0
    u8 argA; ///< 0x5
    u8 argB; ///< 0x6
    u8 argC; ///< 0x7
    s16 srcId; ///< 0x8
    s16 slotCount; ///< 0xA
    s32 cmdId; ///< 0xC
    s32 flags; ///< 0x10
    s32 valueA; ///< 0x14
    s32 valueB; ///< 0x18
    s32 valueC; ///< 0x1C
    s32 valueD; ///< 0x20
    s32 valueE; ///< 0x24
    s32 valueF; ///< 0x28
    s32 valueG; ///< 0x2C
    s32 valueH; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pBody; ///< 0x38
    s16 prevSlotCount; ///< 0x40
    u8 unk42[6]; ///< 0x42
};
SIZE_ASSERT(evtFileCommandListData_t, 72);
OFFSET_ASSERT(evtFileCommandListData_t, unk0, 0);
OFFSET_ASSERT(evtFileCommandListData_t, argA, 5);
OFFSET_ASSERT(evtFileCommandListData_t, argB, 6);
OFFSET_ASSERT(evtFileCommandListData_t, argC, 7);
OFFSET_ASSERT(evtFileCommandListData_t, srcId, 8);
OFFSET_ASSERT(evtFileCommandListData_t, slotCount, 10);
OFFSET_ASSERT(evtFileCommandListData_t, cmdId, 12);
OFFSET_ASSERT(evtFileCommandListData_t, flags, 16);
OFFSET_ASSERT(evtFileCommandListData_t, valueA, 20);
OFFSET_ASSERT(evtFileCommandListData_t, valueB, 24);
OFFSET_ASSERT(evtFileCommandListData_t, valueC, 28);
OFFSET_ASSERT(evtFileCommandListData_t, valueD, 32);
OFFSET_ASSERT(evtFileCommandListData_t, valueE, 36);
OFFSET_ASSERT(evtFileCommandListData_t, valueF, 40);
OFFSET_ASSERT(evtFileCommandListData_t, valueG, 44);
OFFSET_ASSERT(evtFileCommandListData_t, valueH, 48);
OFFSET_ASSERT(evtFileCommandListData_t, unk34, 52);
OFFSET_ASSERT(evtFileCommandListData_t, pBody, 56);
OFFSET_ASSERT(evtFileCommandListData_t, prevSlotCount, 64);
OFFSET_ASSERT(evtFileCommandListData_t, unk42, 66);

/// Size 0x40.
typedef struct evtFileCommandList_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pHead; ///< 0x38
} evtFileCommandList;
SIZE_ASSERT(evtFileCommandList, 64);
OFFSET_ASSERT(evtFileCommandList, unk0, 0);
OFFSET_ASSERT(evtFileCommandList, pHead, 56);

/// Size 0x18.
struct evtFileGetCommandData_ret_t
{
    u8 unk0[10]; ///< 0x0
    s16 commandId; ///< 0xA
    u8 unkc[8]; ///< 0xC
    s32 commandIndex; ///< 0x14
};
SIZE_ASSERT(evtFileGetCommandData_ret_t, 24);
OFFSET_ASSERT(evtFileGetCommandData_ret_t, unk0, 0);
OFFSET_ASSERT(evtFileGetCommandData_ret_t, commandId, 10);
OFFSET_ASSERT(evtFileGetCommandData_ret_t, unkc, 12);
OFFSET_ASSERT(evtFileGetCommandData_ret_t, commandIndex, 20);

/// Size 0x90.
struct evtFileHeader_t
{
    u8 MagicCode[3]; ///< 0x0
    u8 EndianType; ///< 0x3
    s32 FileVersion; ///< 0x4
    s16 MajorID; ///< 0x8
    s16 MinorID; ///< 0xA
    u8 Rank; ///< 0xC
    u8 Level; ///< 0xD
    s16 Reserve_1_4; ///< 0xE
    s32 FileSize; ///< 0x10
    s32 FileHeaderSize; ///< 0x14
    s32 Flags; ///< 0x18
    s32 TotalFrame; ///< 0x1C
    u8 FrameRate; ///< 0x20
    u8 InitScriptIndex; ///< 0x21
    s16 StartFrame; ///< 0x22
    s16 LetterBoxInFrame; ///< 0x24
    s16 Reserve_3_2; ///< 0x26
    s32 InitEnvAssetID; ///< 0x28
    s32 InitEnvAssetIDDbg; ///< 0x2C
    s32 AssetNums; ///< 0x30
    s32 AssetDataOfs; ///< 0x34
    s32 AssetDataSize; ///< 0x38
    s32 AssetReserve; ///< 0x3C
    s32 CommandNums; ///< 0x40
    s32 CommandHeaderOfs; ///< 0x44
    s32 CommandHeaderSize; ///< 0x48
    s32 CommandReserve; ///< 0x4C
    s32 MessagePathOfs; ///< 0x50
    s32 MessagePathSize; ///< 0x54
    s32 MessageFileOfs; ///< 0x58
    s32 MessageFileSize; ///< 0x5C
    s32 ScriptPathOfs; ///< 0x60
    s32 ScriptPathSize; ///< 0x64
    s32 ScriptFileOfs; ///< 0x68
    s32 ScriptFileSize; ///< 0x6C
    s32 MarkerFrame[8]; ///< 0x70
};
SIZE_ASSERT(evtFileHeader_t, 144);
OFFSET_ASSERT(evtFileHeader_t, MagicCode, 0);
OFFSET_ASSERT(evtFileHeader_t, EndianType, 3);
OFFSET_ASSERT(evtFileHeader_t, FileVersion, 4);
OFFSET_ASSERT(evtFileHeader_t, MajorID, 8);
OFFSET_ASSERT(evtFileHeader_t, MinorID, 10);
OFFSET_ASSERT(evtFileHeader_t, Rank, 12);
OFFSET_ASSERT(evtFileHeader_t, Level, 13);
OFFSET_ASSERT(evtFileHeader_t, Reserve_1_4, 14);
OFFSET_ASSERT(evtFileHeader_t, FileSize, 16);
OFFSET_ASSERT(evtFileHeader_t, FileHeaderSize, 20);
OFFSET_ASSERT(evtFileHeader_t, Flags, 24);
OFFSET_ASSERT(evtFileHeader_t, TotalFrame, 28);
OFFSET_ASSERT(evtFileHeader_t, FrameRate, 32);
OFFSET_ASSERT(evtFileHeader_t, InitScriptIndex, 33);
OFFSET_ASSERT(evtFileHeader_t, StartFrame, 34);
OFFSET_ASSERT(evtFileHeader_t, LetterBoxInFrame, 36);
OFFSET_ASSERT(evtFileHeader_t, Reserve_3_2, 38);
OFFSET_ASSERT(evtFileHeader_t, InitEnvAssetID, 40);
OFFSET_ASSERT(evtFileHeader_t, InitEnvAssetIDDbg, 44);
OFFSET_ASSERT(evtFileHeader_t, AssetNums, 48);
OFFSET_ASSERT(evtFileHeader_t, AssetDataOfs, 52);
OFFSET_ASSERT(evtFileHeader_t, AssetDataSize, 56);
OFFSET_ASSERT(evtFileHeader_t, AssetReserve, 60);
OFFSET_ASSERT(evtFileHeader_t, CommandNums, 64);
OFFSET_ASSERT(evtFileHeader_t, CommandHeaderOfs, 68);
OFFSET_ASSERT(evtFileHeader_t, CommandHeaderSize, 72);
OFFSET_ASSERT(evtFileHeader_t, CommandReserve, 76);
OFFSET_ASSERT(evtFileHeader_t, MessagePathOfs, 80);
OFFSET_ASSERT(evtFileHeader_t, MessagePathSize, 84);
OFFSET_ASSERT(evtFileHeader_t, MessageFileOfs, 88);
OFFSET_ASSERT(evtFileHeader_t, MessageFileSize, 92);
OFFSET_ASSERT(evtFileHeader_t, ScriptPathOfs, 96);
OFFSET_ASSERT(evtFileHeader_t, ScriptPathSize, 100);
OFFSET_ASSERT(evtFileHeader_t, ScriptFileOfs, 104);
OFFSET_ASSERT(evtFileHeader_t, ScriptFileSize, 108);
OFFSET_ASSERT(evtFileHeader_t, MarkerFrame, 112);

/// Size 0x8.
typedef struct evtFilePathPrefix_tag
{
    u8 unk0[1]; ///< 0x0
    u8 charA; ///< 0x1
    u8 charB; ///< 0x2
    u8 charC; ///< 0x3
    u8 sepChar; ///< 0x4
    u8 unk5[3]; ///< 0x5
} evtFilePathPrefix;
SIZE_ASSERT(evtFilePathPrefix, 8);
OFFSET_ASSERT(evtFilePathPrefix, unk0, 0);
OFFSET_ASSERT(evtFilePathPrefix, charA, 1);
OFFSET_ASSERT(evtFilePathPrefix, charB, 2);
OFFSET_ASSERT(evtFilePathPrefix, charC, 3);
OFFSET_ASSERT(evtFilePathPrefix, sepChar, 4);
OFFSET_ASSERT(evtFilePathPrefix, unk5, 5);

/// Size 0x10.
typedef struct evtFileQuat_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 w; ///< 0xC
} evtFileQuat;
SIZE_ASSERT(evtFileQuat, 16);
OFFSET_ASSERT(evtFileQuat, x, 0);
OFFSET_ASSERT(evtFileQuat, y, 4);
OFFSET_ASSERT(evtFileQuat, z, 8);
OFFSET_ASSERT(evtFileQuat, w, 12);

/// Size 0x11C8.
typedef struct evtFileWorkHead_tag
{
    s64 pAddr; ///< 0x0
    u8 unk8[60]; ///< 0x8
    s32 nodeType; ///< 0x44
    u8 unk48[4180]; ///< 0x48
    s8 assetType; ///< 0x109C
    u8 unk109d[291]; ///< 0x109D
    s64 pAssetList; ///< 0x11C0
} evtFileWorkHead;
SIZE_ASSERT(evtFileWorkHead, 4552);
OFFSET_ASSERT(evtFileWorkHead, pAddr, 0);
OFFSET_ASSERT(evtFileWorkHead, unk8, 8);
OFFSET_ASSERT(evtFileWorkHead, nodeType, 68);
OFFSET_ASSERT(evtFileWorkHead, unk48, 72);
OFFSET_ASSERT(evtFileWorkHead, assetType, 4252);
OFFSET_ASSERT(evtFileWorkHead, unk109d, 4253);
OFFSET_ASSERT(evtFileWorkHead, pAssetList, 4544);

/// Size 0x400.
union evtFileWork_s_C68_u
{
    u8 b[1024]; ///< 0x0
    s32 w[256]; ///< 0x0
};
SIZE_ASSERT(evtFileWork_s_C68_u, 1024);
OFFSET_ASSERT(evtFileWork_s_C68_u, b, 0);
OFFSET_ASSERT(evtFileWork_s_C68_u, w, 0);

/// Size 0x98.
union evtFileWork_s_1128_u
{
    u8 b[152]; ///< 0x0
    s32 w[38]; ///< 0x0
};
SIZE_ASSERT(evtFileWork_s_1128_u, 152);
OFFSET_ASSERT(evtFileWork_s_1128_u, b, 0);
OFFSET_ASSERT(evtFileWork_s_1128_u, w, 0);

/// Size 0x1C.
typedef struct gfdLightAttenuation_tag
{
    f32 kC; ///< 0x0
    f32 kL; ///< 0x4
    f32 kQ; ///< 0x8
    f32 dS; ///< 0xC
    f32 dE; ///< 0x10
    f32 theta; ///< 0x14
    f32 phi; ///< 0x18
} gfdLightAttenuation;
SIZE_ASSERT(gfdLightAttenuation, 28);
OFFSET_ASSERT(gfdLightAttenuation, kC, 0);
OFFSET_ASSERT(gfdLightAttenuation, kL, 4);
OFFSET_ASSERT(gfdLightAttenuation, kQ, 8);
OFFSET_ASSERT(gfdLightAttenuation, dS, 12);
OFFSET_ASSERT(gfdLightAttenuation, dE, 16);
OFFSET_ASSERT(gfdLightAttenuation, theta, 20);
OFFSET_ASSERT(gfdLightAttenuation, phi, 24);

/// Size 0x10.
struct _VmathPoint3
{
    u8 vec128[16]; ///< 0x0
};
SIZE_ASSERT(_VmathPoint3, 16);
OFFSET_ASSERT(_VmathPoint3, vec128, 0);

/// Size 0x80.
typedef struct gfdEnvironmentLight_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 type; ///< 0x4
    gfdRGBAFloat ambient; ///< 0x8
    gfdRGBAFloat diffuse; ///< 0x18
    gfdRGBAFloat specular; ///< 0x28
    gfdLightAttenuation attenuation; ///< 0x38
    u8 unk54[12]; ///< 0x54
    _VmathPoint3 position; ///< 0x60
    _VmathVector3 direction; ///< 0x70
} gfdEnvironmentLight;
SIZE_ASSERT(gfdEnvironmentLight, 128);
OFFSET_ASSERT(gfdEnvironmentLight, active, 0);
OFFSET_ASSERT(gfdEnvironmentLight, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentLight, type, 4);
OFFSET_ASSERT(gfdEnvironmentLight, ambient, 8);
OFFSET_ASSERT(gfdEnvironmentLight, diffuse, 24);
OFFSET_ASSERT(gfdEnvironmentLight, specular, 40);
OFFSET_ASSERT(gfdEnvironmentLight, attenuation, 56);
OFFSET_ASSERT(gfdEnvironmentLight, unk54, 84);
OFFSET_ASSERT(gfdEnvironmentLight, position, 96);
OFFSET_ASSERT(gfdEnvironmentLight, direction, 112);

/// Size 0xC.
typedef struct gfdEnvironmentCamera_tag
{
    f32 fovy; ///< 0x0
    f32 nearClip; ///< 0x4
    f32 farClip; ///< 0x8
} gfdEnvironmentCamera;
SIZE_ASSERT(gfdEnvironmentCamera, 12);
OFFSET_ASSERT(gfdEnvironmentCamera, fovy, 0);
OFFSET_ASSERT(gfdEnvironmentCamera, nearClip, 4);
OFFSET_ASSERT(gfdEnvironmentCamera, farClip, 8);

/// Size 0x24.
typedef struct gfdEnvironmentFog_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 mode; ///< 0x4
    u8 cameraClip; ///< 0x8
    u8 unk9[3]; ///< 0x9
    f32 nearClip; ///< 0xC
    f32 farClip; ///< 0x10
    gfdRGBAFloat color; ///< 0x14
} gfdEnvironmentFog;
SIZE_ASSERT(gfdEnvironmentFog, 36);
OFFSET_ASSERT(gfdEnvironmentFog, active, 0);
OFFSET_ASSERT(gfdEnvironmentFog, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentFog, mode, 4);
OFFSET_ASSERT(gfdEnvironmentFog, cameraClip, 8);
OFFSET_ASSERT(gfdEnvironmentFog, unk9, 9);
OFFSET_ASSERT(gfdEnvironmentFog, nearClip, 12);
OFFSET_ASSERT(gfdEnvironmentFog, farClip, 16);
OFFSET_ASSERT(gfdEnvironmentFog, color, 20);

/// Size 0x1C.
typedef struct gfdEnvironmentHeightFog_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 start; ///< 0x4
    f32 end; ///< 0x8
    gfdRGBAFloat color; ///< 0xC
} gfdEnvironmentHeightFog;
SIZE_ASSERT(gfdEnvironmentHeightFog, 28);
OFFSET_ASSERT(gfdEnvironmentHeightFog, active, 0);
OFFSET_ASSERT(gfdEnvironmentHeightFog, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentHeightFog, start, 4);
OFFSET_ASSERT(gfdEnvironmentHeightFog, end, 8);
OFFSET_ASSERT(gfdEnvironmentHeightFog, color, 12);

/// Size 0x9C.
union gfdEnvironment_tag_24C_u
{
    u8 b[156]; ///< 0x0
    s32 w[39]; ///< 0x0
    f32 f[39]; ///< 0x0
};
SIZE_ASSERT(gfdEnvironment_tag_24C_u, 156);
OFFSET_ASSERT(gfdEnvironment_tag_24C_u, b, 0);
OFFSET_ASSERT(gfdEnvironment_tag_24C_u, w, 0);
OFFSET_ASSERT(gfdEnvironment_tag_24C_u, f, 0);

/// Size 0x18.
typedef struct gfdEnvironmentSSAO_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 occluderRadius; ///< 0x4
    f32 falloffRadius; ///< 0x8
    f32 blurScale; ///< 0xC
    f32 brightness; ///< 0x10
    f32 depthRange; ///< 0x14
} gfdEnvironmentSSAO;
SIZE_ASSERT(gfdEnvironmentSSAO, 24);
OFFSET_ASSERT(gfdEnvironmentSSAO, active, 0);
OFFSET_ASSERT(gfdEnvironmentSSAO, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentSSAO, occluderRadius, 4);
OFFSET_ASSERT(gfdEnvironmentSSAO, falloffRadius, 8);
OFFSET_ASSERT(gfdEnvironmentSSAO, blurScale, 12);
OFFSET_ASSERT(gfdEnvironmentSSAO, brightness, 16);
OFFSET_ASSERT(gfdEnvironmentSSAO, depthRange, 20);

/// Size 0x28.
union gfdEnvironment_tag_350_u
{
    u8 b[40]; ///< 0x0
    s32 w[10]; ///< 0x0
    f32 f[10]; ///< 0x0
};
SIZE_ASSERT(gfdEnvironment_tag_350_u, 40);
OFFSET_ASSERT(gfdEnvironment_tag_350_u, b, 0);
OFFSET_ASSERT(gfdEnvironment_tag_350_u, w, 0);
OFFSET_ASSERT(gfdEnvironment_tag_350_u, f, 0);

/// Size 0x460.
typedef struct gfdEnvironment_tag
{
    gfdEnvironmentLight light[3]; ///< 0x0
    gfdEnvironmentLight independenceLight; ///< 0x180
    gfdEnvironmentCamera camera; ///< 0x200
    gfdEnvironmentFog fog; ///< 0x20C
    gfdEnvironmentHeightFog heightFog; ///< 0x230
    gfdEnvironment_tag_24C_u hdr; ///< 0x24C
    gfdEnvironmentDOF dof; ///< 0x2E8
    gfdEnvironmentSSAO ssao; ///< 0x304
    gfdEnvironmentShadow shadow; ///< 0x31C
    gfdEnvironment_tag_350_u correct; ///< 0x350
    u8 statusFlags; ///< 0x378
    u8 unk379[3]; ///< 0x379
    s32 exposure; ///< 0x37C
    s32 bloomThreshold; ///< 0x380
    s32 bloomScale; ///< 0x384
    s32 depthNear; ///< 0x388
    s32 depthFar; ///< 0x38C
    s32 depthScale; ///< 0x390
    gfdEnvironmentPhysics physics; ///< 0x394
    s32 clearColor; ///< 0x3BC
    s32 flags; ///< 0x3C0
    u8 unk3c4[4]; ///< 0x3C4
    s32 mode; ///< 0x3C8
    u8 fogEnabled; ///< 0x3CC
    u8 heightFogEnabled; ///< 0x3CD
    u8 shadowEnabled; ///< 0x3CE
    u8 unk3cf[1]; ///< 0x3CF
    s32 texSize; ///< 0x3D0
    u8 debugView; ///< 0x3D4
    u8 unk3d5[3]; ///< 0x3D5
    s32 filterMode; ///< 0x3D8
    u8 reflectEnabled; ///< 0x3DC
    u8 unk3dd[131]; ///< 0x3DD
} gfdEnvironment;
SIZE_ASSERT(gfdEnvironment, 1120);
OFFSET_ASSERT(gfdEnvironment, light, 0);
OFFSET_ASSERT(gfdEnvironment, independenceLight, 384);
OFFSET_ASSERT(gfdEnvironment, camera, 512);
OFFSET_ASSERT(gfdEnvironment, fog, 524);
OFFSET_ASSERT(gfdEnvironment, heightFog, 560);
OFFSET_ASSERT(gfdEnvironment, hdr, 588);
OFFSET_ASSERT(gfdEnvironment, dof, 744);
OFFSET_ASSERT(gfdEnvironment, ssao, 772);
OFFSET_ASSERT(gfdEnvironment, shadow, 796);
OFFSET_ASSERT(gfdEnvironment, correct, 848);
OFFSET_ASSERT(gfdEnvironment, statusFlags, 888);
OFFSET_ASSERT(gfdEnvironment, unk379, 889);
OFFSET_ASSERT(gfdEnvironment, exposure, 892);
OFFSET_ASSERT(gfdEnvironment, bloomThreshold, 896);
OFFSET_ASSERT(gfdEnvironment, bloomScale, 900);
OFFSET_ASSERT(gfdEnvironment, depthNear, 904);
OFFSET_ASSERT(gfdEnvironment, depthFar, 908);
OFFSET_ASSERT(gfdEnvironment, depthScale, 912);
OFFSET_ASSERT(gfdEnvironment, physics, 916);
OFFSET_ASSERT(gfdEnvironment, clearColor, 956);
OFFSET_ASSERT(gfdEnvironment, flags, 960);
OFFSET_ASSERT(gfdEnvironment, unk3c4, 964);
OFFSET_ASSERT(gfdEnvironment, mode, 968);
OFFSET_ASSERT(gfdEnvironment, fogEnabled, 972);
OFFSET_ASSERT(gfdEnvironment, heightFogEnabled, 973);
OFFSET_ASSERT(gfdEnvironment, shadowEnabled, 974);
OFFSET_ASSERT(gfdEnvironment, unk3cf, 975);
OFFSET_ASSERT(gfdEnvironment, texSize, 976);
OFFSET_ASSERT(gfdEnvironment, debugView, 980);
OFFSET_ASSERT(gfdEnvironment, unk3d5, 981);
OFFSET_ASSERT(gfdEnvironment, filterMode, 984);
OFFSET_ASSERT(gfdEnvironment, reflectEnabled, 988);
OFFSET_ASSERT(gfdEnvironment, unk3dd, 989);

/// Size 0x1760.
struct evtFileWork_s
{
    void *pAddr; ///< 0x0
    s32 Flags; ///< 0x8
    u8 EventFilePath[1024]; ///< 0xC
    u8 unk40c[4]; ///< 0x40C
    PAK_FILE *pFileEvent; ///< 0x410
    void *pResrcEventOpen; ///< 0x418
    void *pResrcEventSave; ///< 0x420
    s32 ResrcEventSaveSize; ///< 0x428
    u8 SoundFilePath[1024]; ///< 0x42C
    u8 unk82c[4]; ///< 0x82C
    PAK_FILE *pFileSound; ///< 0x830
    void *pResrcSoundOpen; ///< 0x838
    void *pResrcSoundSave; ///< 0x840
    s32 ResrcSoundSaveSize; ///< 0x848
    u8 MessageFilePath[1024]; ///< 0x84C
    u8 unkc4c[4]; ///< 0xC4C
    PAK_FILE *pPakFileMessage; ///< 0xC50
    void *pResrcMessage; ///< 0xC58
    s32 ResrcMessageSize; ///< 0xC60
    s32 MessageID; ///< 0xC64
    evtFileWork_s_C68_u ScriptFilePath; ///< 0xC68
    PAK_FILE *pPakFileScript; ///< 0x1068
    void *pResrcScript; ///< 0x1070
    s32 ResrcScriptSize; ///< 0x1078
    u8 unk107c[4]; ///< 0x107C
    void *ScriptTaskID; ///< 0x1080
    evtFileHeader_t Header; ///< 0x1088
    void *hAssetList; ///< 0x1118
    void *hCommandList; ///< 0x1120
    evtFileWork_s_1128_u words; ///< 0x1128
    s64 nodeList; ///< 0x11C0
    s64 idList; ///< 0x11C8
    void *hRegisterList; ///< 0x11D0
    void *hFieldDispList; ///< 0x11D8
    void *hFieldAnimList; ///< 0x11E0
    s32 InitEnvAssetID; ///< 0x11E8
    u8 unk11ec[4]; ///< 0x11EC
    gfdEnvironment InitEnv; ///< 0x11F0
    evtCmd_SKY_FILTER_GB_t SKY_FILTER_GB_Backup; ///< 0x1650
    _VmathMatrix4 RootMatrix; ///< 0x1660
    _VmathMatrix4 CameraAddMatrix; ///< 0x16A0
    _VmathMatrix4 CameraAddMatrixAnim; ///< 0x16E0
    _VmathMatrix4 CameraAddMatrixOfs; ///< 0x1720
};
SIZE_ASSERT(evtFileWork_s, 5984);
OFFSET_ASSERT(evtFileWork_s, pAddr, 0);
OFFSET_ASSERT(evtFileWork_s, Flags, 8);
OFFSET_ASSERT(evtFileWork_s, EventFilePath, 12);
OFFSET_ASSERT(evtFileWork_s, unk40c, 1036);
OFFSET_ASSERT(evtFileWork_s, pFileEvent, 1040);
OFFSET_ASSERT(evtFileWork_s, pResrcEventOpen, 1048);
OFFSET_ASSERT(evtFileWork_s, pResrcEventSave, 1056);
OFFSET_ASSERT(evtFileWork_s, ResrcEventSaveSize, 1064);
OFFSET_ASSERT(evtFileWork_s, SoundFilePath, 1068);
OFFSET_ASSERT(evtFileWork_s, unk82c, 2092);
OFFSET_ASSERT(evtFileWork_s, pFileSound, 2096);
OFFSET_ASSERT(evtFileWork_s, pResrcSoundOpen, 2104);
OFFSET_ASSERT(evtFileWork_s, pResrcSoundSave, 2112);
OFFSET_ASSERT(evtFileWork_s, ResrcSoundSaveSize, 2120);
OFFSET_ASSERT(evtFileWork_s, MessageFilePath, 2124);
OFFSET_ASSERT(evtFileWork_s, unkc4c, 3148);
OFFSET_ASSERT(evtFileWork_s, pPakFileMessage, 3152);
OFFSET_ASSERT(evtFileWork_s, pResrcMessage, 3160);
OFFSET_ASSERT(evtFileWork_s, ResrcMessageSize, 3168);
OFFSET_ASSERT(evtFileWork_s, MessageID, 3172);
OFFSET_ASSERT(evtFileWork_s, ScriptFilePath, 3176);
OFFSET_ASSERT(evtFileWork_s, pPakFileScript, 4200);
OFFSET_ASSERT(evtFileWork_s, pResrcScript, 4208);
OFFSET_ASSERT(evtFileWork_s, ResrcScriptSize, 4216);
OFFSET_ASSERT(evtFileWork_s, unk107c, 4220);
OFFSET_ASSERT(evtFileWork_s, ScriptTaskID, 4224);
OFFSET_ASSERT(evtFileWork_s, Header, 4232);
OFFSET_ASSERT(evtFileWork_s, hAssetList, 4376);
OFFSET_ASSERT(evtFileWork_s, hCommandList, 4384);
OFFSET_ASSERT(evtFileWork_s, words, 4392);
OFFSET_ASSERT(evtFileWork_s, nodeList, 4544);
OFFSET_ASSERT(evtFileWork_s, idList, 4552);
OFFSET_ASSERT(evtFileWork_s, hRegisterList, 4560);
OFFSET_ASSERT(evtFileWork_s, hFieldDispList, 4568);
OFFSET_ASSERT(evtFileWork_s, hFieldAnimList, 4576);
OFFSET_ASSERT(evtFileWork_s, InitEnvAssetID, 4584);
OFFSET_ASSERT(evtFileWork_s, unk11ec, 4588);
OFFSET_ASSERT(evtFileWork_s, InitEnv, 4592);
OFFSET_ASSERT(evtFileWork_s, SKY_FILTER_GB_Backup, 5712);
OFFSET_ASSERT(evtFileWork_s, RootMatrix, 5728);
OFFSET_ASSERT(evtFileWork_s, CameraAddMatrix, 5792);
OFFSET_ASSERT(evtFileWork_s, CameraAddMatrixAnim, 5856);
OFFSET_ASSERT(evtFileWork_s, CameraAddMatrixOfs, 5920);

/// Size 0x42.
struct evtFile_8F08D0_ret_t
{
    u8 unk0[64]; ///< 0x0
    s16 status; ///< 0x40
};
SIZE_ASSERT(evtFile_8F08D0_ret_t, 66);
OFFSET_ASSERT(evtFile_8F08D0_ret_t, unk0, 0);
OFFSET_ASSERT(evtFile_8F08D0_ret_t, status, 64);

/// Size 0x20.
typedef struct collisLine_tag
{
    _VmathPoint3 start; ///< 0x0
    _VmathPoint3 end; ///< 0x10
} collisLine_t;
SIZE_ASSERT(collisLine_t, 32);
OFFSET_ASSERT(collisLine_t, start, 0);
OFFSET_ASSERT(collisLine_t, end, 16);

/// Size 0x50.
typedef struct collisOBB_tag
{
    _VmathPoint3 center; ///< 0x0
    _VmathVector3 vec[3]; ///< 0x10
    f32 scalar[3]; ///< 0x40
    u8 unk4c[4]; ///< 0x4C
} collisOBB_t;
SIZE_ASSERT(collisOBB_t, 80);
OFFSET_ASSERT(collisOBB_t, center, 0);
OFFSET_ASSERT(collisOBB_t, vec, 16);
OFFSET_ASSERT(collisOBB_t, scalar, 64);
OFFSET_ASSERT(collisOBB_t, unk4c, 76);

/// Size 0x108.
typedef struct collisObject_tag
{
    u8 name[64]; ///< 0x0
    u8 boundingBox[24]; ///< 0x40
    u8 boundingBox_tm[24]; ///< 0x58
    s32 trinum; ///< 0x70
    u8 unk74[4]; ///< 0x74
    void *pTriList; ///< 0x78
    void *pTriList_tm; ///< 0x80
    s32 on; ///< 0x88
    s32 param; ///< 0x8C
    u8 paramBool; ///< 0x90
    u8 param8; ///< 0x91
    s16 param16; ///< 0x92
    u8 unk94[4]; ///< 0x94
    void *pCamera; ///< 0x98
    void *pCameraTarget; ///< 0xA0
    void *pCameraArray; ///< 0xA8
    void *pPathData; ///< 0xB0
    u8 anim; ///< 0xB8
    u8 anim_wait; ///< 0xB9
    u8 loop; ///< 0xBA
    u8 objnum; ///< 0xBB
    u8 anim_next; ///< 0xBC
    u8 anim_next_wait; ///< 0xBD
    u8 next; ///< 0xBE
    u8 infinity; ///< 0xBF
    s16 major[4]; ///< 0xC0
    s16 minor[4]; ///< 0xC8
    s16 uid[4]; ///< 0xD0
    void *pResrc[4]; ///< 0xD8
    s32 parentIdx; ///< 0xF8
    s32 childIdx; ///< 0xFC
    s32 nextIdx; ///< 0x100
    u8 iconOff; ///< 0x104
    u8 unk105[3]; ///< 0x105
} collisObject_t;
SIZE_ASSERT(collisObject_t, 264);
OFFSET_ASSERT(collisObject_t, name, 0);
OFFSET_ASSERT(collisObject_t, boundingBox, 64);
OFFSET_ASSERT(collisObject_t, boundingBox_tm, 88);
OFFSET_ASSERT(collisObject_t, trinum, 112);
OFFSET_ASSERT(collisObject_t, unk74, 116);
OFFSET_ASSERT(collisObject_t, pTriList, 120);
OFFSET_ASSERT(collisObject_t, pTriList_tm, 128);
OFFSET_ASSERT(collisObject_t, on, 136);
OFFSET_ASSERT(collisObject_t, param, 140);
OFFSET_ASSERT(collisObject_t, paramBool, 144);
OFFSET_ASSERT(collisObject_t, param8, 145);
OFFSET_ASSERT(collisObject_t, param16, 146);
OFFSET_ASSERT(collisObject_t, unk94, 148);
OFFSET_ASSERT(collisObject_t, pCamera, 152);
OFFSET_ASSERT(collisObject_t, pCameraTarget, 160);
OFFSET_ASSERT(collisObject_t, pCameraArray, 168);
OFFSET_ASSERT(collisObject_t, pPathData, 176);
OFFSET_ASSERT(collisObject_t, anim, 184);
OFFSET_ASSERT(collisObject_t, anim_wait, 185);
OFFSET_ASSERT(collisObject_t, loop, 186);
OFFSET_ASSERT(collisObject_t, objnum, 187);
OFFSET_ASSERT(collisObject_t, anim_next, 188);
OFFSET_ASSERT(collisObject_t, anim_next_wait, 189);
OFFSET_ASSERT(collisObject_t, next, 190);
OFFSET_ASSERT(collisObject_t, infinity, 191);
OFFSET_ASSERT(collisObject_t, major, 192);
OFFSET_ASSERT(collisObject_t, minor, 200);
OFFSET_ASSERT(collisObject_t, uid, 208);
OFFSET_ASSERT(collisObject_t, pResrc, 216);
OFFSET_ASSERT(collisObject_t, parentIdx, 248);
OFFSET_ASSERT(collisObject_t, childIdx, 252);
OFFSET_ASSERT(collisObject_t, nextIdx, 256);
OFFSET_ASSERT(collisObject_t, iconOff, 260);
OFFSET_ASSERT(collisObject_t, unk105, 261);

/// Size 0xE8.
typedef struct fldBoxPropChild_tag
{
    u8 unk0[224]; ///< 0x0
    s64 pNext; ///< 0xE0
} fldBoxPropChild;
SIZE_ASSERT(fldBoxPropChild, 232);
OFFSET_ASSERT(fldBoxPropChild, unk0, 0);
OFFSET_ASSERT(fldBoxPropChild, pNext, 224);

/// Size 0x20.
typedef struct fldBoxPropLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNext; ///< 0x18
} fldBoxPropLink;
SIZE_ASSERT(fldBoxPropLink, 32);
OFFSET_ASSERT(fldBoxPropLink, unk0, 0);
OFFSET_ASSERT(fldBoxPropLink, pNext, 24);

/// Size 0x118.
typedef struct fldBoxPropNode_tag
{
    u8 unk0[36]; ///< 0x0
    f32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    u8 unk2c[8]; ///< 0x2C
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    u8 unk3c[8]; ///< 0x3C
    f32 unk44; ///< 0x44
    f32 unk48; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 unk50; ///< 0x50
    f32 unk54; ///< 0x54
    f32 unk58; ///< 0x58
    u8 unk5c[124]; ///< 0x5C
    fldBoxPropChild *pChild; ///< 0xD8
    u8 unke0[48]; ///< 0xE0
    fldBoxPropLink *pLinks; ///< 0x110
} fldBoxPropNode;
SIZE_ASSERT(fldBoxPropNode, 280);
OFFSET_ASSERT(fldBoxPropNode, unk0, 0);
OFFSET_ASSERT(fldBoxPropNode, unk24, 36);
OFFSET_ASSERT(fldBoxPropNode, unk28, 40);
OFFSET_ASSERT(fldBoxPropNode, unk2c, 44);
OFFSET_ASSERT(fldBoxPropNode, unk34, 52);
OFFSET_ASSERT(fldBoxPropNode, unk38, 56);
OFFSET_ASSERT(fldBoxPropNode, unk3c, 60);
OFFSET_ASSERT(fldBoxPropNode, unk44, 68);
OFFSET_ASSERT(fldBoxPropNode, unk48, 72);
OFFSET_ASSERT(fldBoxPropNode, unk4c, 76);
OFFSET_ASSERT(fldBoxPropNode, unk50, 80);
OFFSET_ASSERT(fldBoxPropNode, unk54, 84);
OFFSET_ASSERT(fldBoxPropNode, unk58, 88);
OFFSET_ASSERT(fldBoxPropNode, unk5c, 92);
OFFSET_ASSERT(fldBoxPropNode, pChild, 216);
OFFSET_ASSERT(fldBoxPropNode, unke0, 224);
OFFSET_ASSERT(fldBoxPropNode, pLinks, 272);

/// Size 0x30.
typedef struct fldBoxPropRoot_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pProp; ///< 0x28
} fldBoxPropRoot;
SIZE_ASSERT(fldBoxPropRoot, 48);
OFFSET_ASSERT(fldBoxPropRoot, unk0, 0);
OFFSET_ASSERT(fldBoxPropRoot, pProp, 40);

/// Size 0x10.
typedef struct fldBufferOwner_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwned; ///< 0x8
} fldBufferOwner;
SIZE_ASSERT(fldBufferOwner, 16);
OFFSET_ASSERT(fldBufferOwner, unk0, 0);
OFFSET_ASSERT(fldBufferOwner, pOwned, 8);

/// Size 0x18.
typedef struct fldCollisAabb_tag
{
    f32 minX; ///< 0x0
    f32 minY; ///< 0x4
    f32 minZ; ///< 0x8
    f32 maxX; ///< 0xC
    f32 maxY; ///< 0x10
    f32 maxZ; ///< 0x14
} fldCollisAabb;
SIZE_ASSERT(fldCollisAabb, 24);
OFFSET_ASSERT(fldCollisAabb, minX, 0);
OFFSET_ASSERT(fldCollisAabb, minY, 4);
OFFSET_ASSERT(fldCollisAabb, minZ, 8);
OFFSET_ASSERT(fldCollisAabb, maxX, 12);
OFFSET_ASSERT(fldCollisAabb, maxY, 16);
OFFSET_ASSERT(fldCollisAabb, maxZ, 20);

/// Size 0x50.
typedef struct fldCollisBox_tag
{
    f32 axisAX; ///< 0x0
    f32 axisAY; ///< 0x4
    f32 axisAZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 axisBX; ///< 0x10
    f32 axisBY; ///< 0x14
    f32 axisBZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 axisCX; ///< 0x20
    f32 axisCY; ///< 0x24
    f32 axisCZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 axisDX; ///< 0x30
    f32 axisDY; ///< 0x34
    f32 axisDZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 planeX; ///< 0x40
    f32 planeY; ///< 0x44
    f32 planeZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} fldCollisBox;
SIZE_ASSERT(fldCollisBox, 80);
OFFSET_ASSERT(fldCollisBox, axisAX, 0);
OFFSET_ASSERT(fldCollisBox, axisAY, 4);
OFFSET_ASSERT(fldCollisBox, axisAZ, 8);
OFFSET_ASSERT(fldCollisBox, unkc, 12);
OFFSET_ASSERT(fldCollisBox, axisBX, 16);
OFFSET_ASSERT(fldCollisBox, axisBY, 20);
OFFSET_ASSERT(fldCollisBox, axisBZ, 24);
OFFSET_ASSERT(fldCollisBox, unk1c, 28);
OFFSET_ASSERT(fldCollisBox, axisCX, 32);
OFFSET_ASSERT(fldCollisBox, axisCY, 36);
OFFSET_ASSERT(fldCollisBox, axisCZ, 40);
OFFSET_ASSERT(fldCollisBox, unk2c, 44);
OFFSET_ASSERT(fldCollisBox, axisDX, 48);
OFFSET_ASSERT(fldCollisBox, axisDY, 52);
OFFSET_ASSERT(fldCollisBox, axisDZ, 56);
OFFSET_ASSERT(fldCollisBox, unk3c, 60);
OFFSET_ASSERT(fldCollisBox, planeX, 64);
OFFSET_ASSERT(fldCollisBox, planeY, 68);
OFFSET_ASSERT(fldCollisBox, planeZ, 72);
OFFSET_ASSERT(fldCollisBox, unk4c, 76);

/// Size 0x38.
typedef struct fldCollisFloatMatrix_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 rangeMin; ///< 0x30
    f32 angleDeg; ///< 0x34
} fldCollisFloatMatrix;
SIZE_ASSERT(fldCollisFloatMatrix, 56);
OFFSET_ASSERT(fldCollisFloatMatrix, xAxisX, 0);
OFFSET_ASSERT(fldCollisFloatMatrix, xAxisY, 4);
OFFSET_ASSERT(fldCollisFloatMatrix, xAxisZ, 8);
OFFSET_ASSERT(fldCollisFloatMatrix, unkc, 12);
OFFSET_ASSERT(fldCollisFloatMatrix, yAxisX, 16);
OFFSET_ASSERT(fldCollisFloatMatrix, yAxisY, 20);
OFFSET_ASSERT(fldCollisFloatMatrix, yAxisZ, 24);
OFFSET_ASSERT(fldCollisFloatMatrix, unk1c, 28);
OFFSET_ASSERT(fldCollisFloatMatrix, zAxisX, 32);
OFFSET_ASSERT(fldCollisFloatMatrix, zAxisY, 36);
OFFSET_ASSERT(fldCollisFloatMatrix, zAxisZ, 40);
OFFSET_ASSERT(fldCollisFloatMatrix, unk2c, 44);
OFFSET_ASSERT(fldCollisFloatMatrix, rangeMin, 48);
OFFSET_ASSERT(fldCollisFloatMatrix, angleDeg, 52);

/// Size 0x1C.
typedef struct fldCollisHit_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 dirX; ///< 0x10
    f32 dirY; ///< 0x14
    f32 dirZ; ///< 0x18
} fldCollisHit;
SIZE_ASSERT(fldCollisHit, 28);
OFFSET_ASSERT(fldCollisHit, posX, 0);
OFFSET_ASSERT(fldCollisHit, posY, 4);
OFFSET_ASSERT(fldCollisHit, posZ, 8);
OFFSET_ASSERT(fldCollisHit, unkc, 12);
OFFSET_ASSERT(fldCollisHit, dirX, 16);
OFFSET_ASSERT(fldCollisHit, dirY, 20);
OFFSET_ASSERT(fldCollisHit, dirZ, 24);

/// Size 0x10.
typedef struct fldCollisObjectArray_tag
{
    s32 num; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pObjList; ///< 0x8
} fldCollisObjectArray;
SIZE_ASSERT(fldCollisObjectArray, 16);
OFFSET_ASSERT(fldCollisObjectArray, num, 0);
OFFSET_ASSERT(fldCollisObjectArray, unk4, 4);
OFFSET_ASSERT(fldCollisObjectArray, pObjList, 8);

/// Size 0x120.
typedef struct fldCollisObject_tag
{
    u8 unk0[64]; ///< 0x0
    f32 tmAx; ///< 0x40
    f32 tmAy; ///< 0x44
    f32 tmAz; ///< 0x48
    f32 tmAw; ///< 0x4C
    f32 tmBx; ///< 0x50
    f32 tmBy; ///< 0x54
    f32 tmBz; ///< 0x58
    f32 tmBw; ///< 0x5C
    f32 tmCx; ///< 0x60
    f32 tmCy; ///< 0x64
    f32 tmCz; ///< 0x68
    f32 tmCw; ///< 0x6C
    s32 vertNum; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pVertex; ///< 0x78
    s64 pTransPoint; ///< 0x80
    u8 unk88[120]; ///< 0x88
    f32 posX; ///< 0x100
    f32 posY; ///< 0x104
    f32 posZ; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    f32 dirX; ///< 0x110
    f32 dirY; ///< 0x114
    f32 dirZ; ///< 0x118
    u8 pad_11c[4]; ///< 0x11C
} fldCollisObject;
SIZE_ASSERT(fldCollisObject, 288);
OFFSET_ASSERT(fldCollisObject, unk0, 0);
OFFSET_ASSERT(fldCollisObject, tmAx, 64);
OFFSET_ASSERT(fldCollisObject, tmAy, 68);
OFFSET_ASSERT(fldCollisObject, tmAz, 72);
OFFSET_ASSERT(fldCollisObject, tmAw, 76);
OFFSET_ASSERT(fldCollisObject, tmBx, 80);
OFFSET_ASSERT(fldCollisObject, tmBy, 84);
OFFSET_ASSERT(fldCollisObject, tmBz, 88);
OFFSET_ASSERT(fldCollisObject, tmBw, 92);
OFFSET_ASSERT(fldCollisObject, tmCx, 96);
OFFSET_ASSERT(fldCollisObject, tmCy, 100);
OFFSET_ASSERT(fldCollisObject, tmCz, 104);
OFFSET_ASSERT(fldCollisObject, tmCw, 108);
OFFSET_ASSERT(fldCollisObject, vertNum, 112);
OFFSET_ASSERT(fldCollisObject, unk74, 116);
OFFSET_ASSERT(fldCollisObject, pVertex, 120);
OFFSET_ASSERT(fldCollisObject, pTransPoint, 128);
OFFSET_ASSERT(fldCollisObject, unk88, 136);
OFFSET_ASSERT(fldCollisObject, posX, 256);
OFFSET_ASSERT(fldCollisObject, posY, 260);
OFFSET_ASSERT(fldCollisObject, posZ, 264);
OFFSET_ASSERT(fldCollisObject, unk10c, 268);
OFFSET_ASSERT(fldCollisObject, dirX, 272);
OFFSET_ASSERT(fldCollisObject, dirY, 276);
OFFSET_ASSERT(fldCollisObject, dirZ, 280);

/// Size 0x28.
typedef struct fldCollisOutPos_tag
{
    u8 unk0[4]; ///< 0x0
    f32 posY; ///< 0x4
    u8 unk8[24]; ///< 0x8
    f32 limitY; ///< 0x20
    f32 tolerance; ///< 0x24
} fldCollisOutPos;
SIZE_ASSERT(fldCollisOutPos, 40);
OFFSET_ASSERT(fldCollisOutPos, unk0, 0);
OFFSET_ASSERT(fldCollisOutPos, posY, 4);
OFFSET_ASSERT(fldCollisOutPos, unk8, 8);
OFFSET_ASSERT(fldCollisOutPos, limitY, 32);
OFFSET_ASSERT(fldCollisOutPos, tolerance, 36);

/// Size 0x8.
typedef struct fldCollisPoint_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
} fldCollisPoint;
SIZE_ASSERT(fldCollisPoint, 8);
OFFSET_ASSERT(fldCollisPoint, x, 0);
OFFSET_ASSERT(fldCollisPoint, y, 4);

/// Size 0xC.
typedef struct fldCollisPos_tag
{
    f32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
} fldCollisPos;
SIZE_ASSERT(fldCollisPos, 12);
OFFSET_ASSERT(fldCollisPos, x, 0);
OFFSET_ASSERT(fldCollisPos, y, 4);
OFFSET_ASSERT(fldCollisPos, z, 8);

/// Size 0x10.
typedef struct fldCollisRequest_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCellList; ///< 0x8
} fldCollisRequest;
SIZE_ASSERT(fldCollisRequest, 16);
OFFSET_ASSERT(fldCollisRequest, unk0, 0);
OFFSET_ASSERT(fldCollisRequest, pCellList, 8);

/// Size 0x14.
typedef struct fldCollisResult_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 dist; ///< 0x10
} fldCollisResult;
SIZE_ASSERT(fldCollisResult, 20);
OFFSET_ASSERT(fldCollisResult, x, 0);
OFFSET_ASSERT(fldCollisResult, y, 4);
OFFSET_ASSERT(fldCollisResult, z, 8);
OFFSET_ASSERT(fldCollisResult, unkc, 12);
OFFSET_ASSERT(fldCollisResult, dist, 16);

/// Size 0xC.
typedef struct fldCollisSrc_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
} fldCollisSrc;
SIZE_ASSERT(fldCollisSrc, 12);
OFFSET_ASSERT(fldCollisSrc, x, 0);
OFFSET_ASSERT(fldCollisSrc, y, 4);
OFFSET_ASSERT(fldCollisSrc, z, 8);

/// Size 0x40.
typedef struct fldCollisTransform_tag
{
    f32 colAz; ///< 0x0
    f32 colAx; ///< 0x4
    f32 colAy; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 colBx; ///< 0x10
    f32 colBy; ///< 0x14
    f32 colBz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 colCx; ///< 0x20
    f32 colCy; ///< 0x24
    f32 colCz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 transX; ///< 0x30
    f32 transY; ///< 0x34
    f32 transZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldCollisTransform;
SIZE_ASSERT(fldCollisTransform, 64);
OFFSET_ASSERT(fldCollisTransform, colAz, 0);
OFFSET_ASSERT(fldCollisTransform, colAx, 4);
OFFSET_ASSERT(fldCollisTransform, colAy, 8);
OFFSET_ASSERT(fldCollisTransform, unkc, 12);
OFFSET_ASSERT(fldCollisTransform, colBx, 16);
OFFSET_ASSERT(fldCollisTransform, colBy, 20);
OFFSET_ASSERT(fldCollisTransform, colBz, 24);
OFFSET_ASSERT(fldCollisTransform, unk1c, 28);
OFFSET_ASSERT(fldCollisTransform, colCx, 32);
OFFSET_ASSERT(fldCollisTransform, colCy, 36);
OFFSET_ASSERT(fldCollisTransform, colCz, 40);
OFFSET_ASSERT(fldCollisTransform, unk2c, 44);
OFFSET_ASSERT(fldCollisTransform, transX, 48);
OFFSET_ASSERT(fldCollisTransform, transY, 52);
OFFSET_ASSERT(fldCollisTransform, transZ, 56);
OFFSET_ASSERT(fldCollisTransform, unk3c, 60);

/// Size 0x10.
typedef struct fldCollisVec4_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldCollisVec4;
SIZE_ASSERT(fldCollisVec4, 16);
OFFSET_ASSERT(fldCollisVec4, posX, 0);
OFFSET_ASSERT(fldCollisVec4, posY, 4);
OFFSET_ASSERT(fldCollisVec4, posZ, 8);
OFFSET_ASSERT(fldCollisVec4, unkc, 12);

/// Size 0x8.
typedef struct fldCollisVertex_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} fldCollisVertex;
SIZE_ASSERT(fldCollisVertex, 8);
OFFSET_ASSERT(fldCollisVertex, posX, 0);
OFFSET_ASSERT(fldCollisVertex, posY, 4);

/// Size 0x28.
typedef struct fldCrowdUnitCollisSphere_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[20]; ///< 0xC
    f32 radius; ///< 0x20
    f32 height; ///< 0x24
} fldCrowdUnitCollisSphere;
SIZE_ASSERT(fldCrowdUnitCollisSphere, 40);
OFFSET_ASSERT(fldCrowdUnitCollisSphere, posX, 0);
OFFSET_ASSERT(fldCrowdUnitCollisSphere, posY, 4);
OFFSET_ASSERT(fldCrowdUnitCollisSphere, posZ, 8);
OFFSET_ASSERT(fldCrowdUnitCollisSphere, unkc, 12);
OFFSET_ASSERT(fldCrowdUnitCollisSphere, radius, 32);
OFFSET_ASSERT(fldCrowdUnitCollisSphere, height, 36);

/// Size 0x40.
typedef struct fldEmyMiscCollis_tag
{
    s32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 normX; ///< 0x10
    f32 normY; ///< 0x14
    f32 normZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 axisX; ///< 0x20
    f32 axisY; ///< 0x24
    f32 axisZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 length; ///< 0x30
    f32 angle; ///< 0x34
    u8 unk38[8]; ///< 0x38
} fldEmyMiscCollis;
SIZE_ASSERT(fldEmyMiscCollis, 64);
OFFSET_ASSERT(fldEmyMiscCollis, posX, 0);
OFFSET_ASSERT(fldEmyMiscCollis, posY, 4);
OFFSET_ASSERT(fldEmyMiscCollis, posZ, 8);
OFFSET_ASSERT(fldEmyMiscCollis, unkc, 12);
OFFSET_ASSERT(fldEmyMiscCollis, normX, 16);
OFFSET_ASSERT(fldEmyMiscCollis, normY, 20);
OFFSET_ASSERT(fldEmyMiscCollis, normZ, 24);
OFFSET_ASSERT(fldEmyMiscCollis, unk1c, 28);
OFFSET_ASSERT(fldEmyMiscCollis, axisX, 32);
OFFSET_ASSERT(fldEmyMiscCollis, axisY, 36);
OFFSET_ASSERT(fldEmyMiscCollis, axisZ, 40);
OFFSET_ASSERT(fldEmyMiscCollis, unk2c, 44);
OFFSET_ASSERT(fldEmyMiscCollis, length, 48);
OFFSET_ASSERT(fldEmyMiscCollis, angle, 52);
OFFSET_ASSERT(fldEmyMiscCollis, unk38, 56);

/// Size 0x20.
typedef struct fldLocalFtdHeader_tag
{
    u8 unk0[16]; ///< 0x0
    s32 rootOffset; ///< 0x10
    s32 dataOffset; ///< 0x14
    s32 dataNum; ///< 0x18
    s32 tableOffset; ///< 0x1C
} fldLocalFtdHeader;
SIZE_ASSERT(fldLocalFtdHeader, 32);
OFFSET_ASSERT(fldLocalFtdHeader, unk0, 0);
OFFSET_ASSERT(fldLocalFtdHeader, rootOffset, 16);
OFFSET_ASSERT(fldLocalFtdHeader, dataOffset, 20);
OFFSET_ASSERT(fldLocalFtdHeader, dataNum, 24);
OFFSET_ASSERT(fldLocalFtdHeader, tableOffset, 28);

/// Size 0x10.
typedef struct fldLocalListLeft_tag
{
    s32 count; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pItems; ///< 0x8
} fldLocalListLeft;
SIZE_ASSERT(fldLocalListLeft, 16);
OFFSET_ASSERT(fldLocalListLeft, count, 0);
OFFSET_ASSERT(fldLocalListLeft, unk4, 4);
OFFSET_ASSERT(fldLocalListLeft, pItems, 8);

/// Size 0x10.
typedef struct fldLocalListRight_tag
{
    s32 count; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pItems; ///< 0x8
} fldLocalListRight;
SIZE_ASSERT(fldLocalListRight, 16);
OFFSET_ASSERT(fldLocalListRight, count, 0);
OFFSET_ASSERT(fldLocalListRight, unk4, 4);
OFFSET_ASSERT(fldLocalListRight, pItems, 8);

/// Size 0x18.
typedef struct gfdBoundingBox_tag
{
    f32 max[3]; ///< 0x0
    f32 min[3]; ///< 0xC
} gfdBoundingBox;
SIZE_ASSERT(gfdBoundingBox, 24);
OFFSET_ASSERT(gfdBoundingBox, max, 0);
OFFSET_ASSERT(gfdBoundingBox, min, 12);

/// Size 0x8.
typedef struct gfdCommonVec2_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
} gfdCommonVec2;
SIZE_ASSERT(gfdCommonVec2, 8);
OFFSET_ASSERT(gfdCommonVec2, x, 0);
OFFSET_ASSERT(gfdCommonVec2, y, 4);

/// Size 0x10.
typedef struct resrcCollisPointVec_tag
{
    u8 x[4]; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    u8 unkc[4]; ///< 0xC
} resrcCollisPointVec;
SIZE_ASSERT(resrcCollisPointVec, 16);
OFFSET_ASSERT(resrcCollisPointVec, x, 0);
OFFSET_ASSERT(resrcCollisPointVec, y, 4);
OFFSET_ASSERT(resrcCollisPointVec, z, 8);
OFFSET_ASSERT(resrcCollisPointVec, unkc, 12);

/// Size 0x10.
typedef struct resrcObjList_tag
{
    u8 pItems[8]; ///< 0x0
    s64 count; ///< 0x8
} resrcObjList;
SIZE_ASSERT(resrcObjList, 16);
OFFSET_ASSERT(resrcObjList, pItems, 0);
OFFSET_ASSERT(resrcObjList, count, 8);

/// Size 0x78.
typedef struct fldCPosLoop_tag
{
    void *pResBuf[9]; ///< 0x0
    s32 cposCount[9]; ///< 0x48
    s32 count; ///< 0x6C
    s16 resIdx; ///< 0x70
    s16 orderIdx; ///< 0x72
    s32 cposIdx; ///< 0x74
} fldCPosLoop_t;
SIZE_ASSERT(fldCPosLoop_t, 120);
OFFSET_ASSERT(fldCPosLoop_t, pResBuf, 0);
OFFSET_ASSERT(fldCPosLoop_t, cposCount, 72);
OFFSET_ASSERT(fldCPosLoop_t, count, 108);
OFFSET_ASSERT(fldCPosLoop_t, resIdx, 112);
OFFSET_ASSERT(fldCPosLoop_t, orderIdx, 114);
OFFSET_ASSERT(fldCPosLoop_t, cposIdx, 116);

/// Size 0x2A8.
typedef struct fldMainWorkObjMask_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pScene; ///< 0x2A0
} fldMainWorkObjMask;
SIZE_ASSERT(fldMainWorkObjMask, 680);
OFFSET_ASSERT(fldMainWorkObjMask, unk0, 0);
OFFSET_ASSERT(fldMainWorkObjMask, pScene, 672);

/// Size 0x100.
typedef struct fldNearEnemyHolder_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pPakFile; ///< 0xF8
} fldNearEnemyHolder;
SIZE_ASSERT(fldNearEnemyHolder, 256);
OFFSET_ASSERT(fldNearEnemyHolder, unk0, 0);
OFFSET_ASSERT(fldNearEnemyHolder, pPakFile, 248);

/// Size 0x5E2.
typedef struct fldPCActionState_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 isIdle; ///< 0x5E0
} fldPCActionState;
SIZE_ASSERT(fldPCActionState, 1506);
OFFSET_ASSERT(fldPCActionState, unk0, 0);
OFFSET_ASSERT(fldPCActionState, isIdle, 1504);

/// Size 0x2E80.
typedef struct fldPCActionWork_tag
{
    u8 unk0[11344]; ///< 0x0
    s16 actKind; ///< 0x2C50
    u8 unk2c52[550]; ///< 0x2C52
    u8 flags; ///< 0x2E78
    u8 unk2e79[7]; ///< 0x2E79
} fldPCActionWork;
SIZE_ASSERT(fldPCActionWork, 11904);
OFFSET_ASSERT(fldPCActionWork, unk0, 0);
OFFSET_ASSERT(fldPCActionWork, actKind, 11344);
OFFSET_ASSERT(fldPCActionWork, unk2c52, 11346);
OFFSET_ASSERT(fldPCActionWork, flags, 11896);
OFFSET_ASSERT(fldPCActionWork, unk2e79, 11897);

/// Size 0x2C58.
typedef struct fldPCAlertWork_tag
{
    u8 unk0[11348]; ///< 0x0
    s32 flags; ///< 0x2C54
} fldPCAlertWork;
SIZE_ASSERT(fldPCAlertWork, 11352);
OFFSET_ASSERT(fldPCAlertWork, unk0, 0);
OFFSET_ASSERT(fldPCAlertWork, flags, 11348);

/// Size 0xA02.
typedef struct fldPCAttackFlags_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
    u8 unk5e2[1055]; ///< 0x5E2
    u8 flags; ///< 0xA01
} fldPCAttackFlags;
SIZE_ASSERT(fldPCAttackFlags, 2562);
OFFSET_ASSERT(fldPCAttackFlags, unk0, 0);
OFFSET_ASSERT(fldPCAttackFlags, state, 1504);
OFFSET_ASSERT(fldPCAttackFlags, unk5e2, 1506);
OFFSET_ASSERT(fldPCAttackFlags, flags, 2561);

/// Size 0x31F8.
typedef struct fldPCCWork_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pSubWork; ///< 0x2A0
    u8 unk2a8[904]; ///< 0x2A8
    s64 pTarget; ///< 0x630
    u8 unk638[9752]; ///< 0x638
    s16 state; ///< 0x2C50
    u8 unk2c52[2]; ///< 0x2C52
    s32 flags; ///< 0x2C54
    u8 unk2c58[184]; ///< 0x2C58
    f32 dirX; ///< 0x2D10
    f32 dirY; ///< 0x2D14
    f32 dirZ; ///< 0x2D18
    u8 unk2d1c[112]; ///< 0x2D1C
    s32 coneCos; ///< 0x2D8C
    u8 unk2d90[96]; ///< 0x2D90
    s32 moveState; ///< 0x2DF0
    u8 unk2df4[1020]; ///< 0x2DF4
    s32 posId; ///< 0x31F0
    u8 pad_31f4[4]; ///< 0x31F4
} fldPCCWork;
SIZE_ASSERT(fldPCCWork, 12792);
OFFSET_ASSERT(fldPCCWork, unk0, 0);
OFFSET_ASSERT(fldPCCWork, pSubWork, 672);
OFFSET_ASSERT(fldPCCWork, unk2a8, 680);
OFFSET_ASSERT(fldPCCWork, pTarget, 1584);
OFFSET_ASSERT(fldPCCWork, unk638, 1592);
OFFSET_ASSERT(fldPCCWork, state, 11344);
OFFSET_ASSERT(fldPCCWork, unk2c52, 11346);
OFFSET_ASSERT(fldPCCWork, flags, 11348);
OFFSET_ASSERT(fldPCCWork, unk2c58, 11352);
OFFSET_ASSERT(fldPCCWork, dirX, 11536);
OFFSET_ASSERT(fldPCCWork, dirY, 11540);
OFFSET_ASSERT(fldPCCWork, dirZ, 11544);
OFFSET_ASSERT(fldPCCWork, unk2d1c, 11548);
OFFSET_ASSERT(fldPCCWork, coneCos, 11660);
OFFSET_ASSERT(fldPCCWork, unk2d90, 11664);
OFFSET_ASSERT(fldPCCWork, moveState, 11760);
OFFSET_ASSERT(fldPCCWork, unk2df4, 11764);
OFFSET_ASSERT(fldPCCWork, posId, 12784);

/// Size 0x3148.
typedef struct fldPCCamera_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pCamera; ///< 0x100
    u8 unk108[11084]; ///< 0x108
    s32 flags; ///< 0x2C54
    u8 unk2c58[1176]; ///< 0x2C58
    s32 prevPosX; ///< 0x30F0
    s32 prevPosY; ///< 0x30F4
    s32 prevPosZ; ///< 0x30F8
    u8 unk30fc[4]; ///< 0x30FC
    s32 posX; ///< 0x3100
    s32 posY; ///< 0x3104
    s32 posZ; ///< 0x3108
    u8 unk310c[4]; ///< 0x310C
    f32 dirX; ///< 0x3110
    f32 dirY; ///< 0x3114
    f32 dirZ; ///< 0x3118
    u8 unk311c[4]; ///< 0x311C
    s32 offsetX; ///< 0x3120
    s32 offsetY; ///< 0x3124
    s32 offsetZ; ///< 0x3128
    u8 unk312c[4]; ///< 0x312C
    s16 isActive; ///< 0x3130
    u8 unk3132[6]; ///< 0x3132
    s64 taskUid; ///< 0x3138
    s64 pTask; ///< 0x3140
} fldPCCamera;
SIZE_ASSERT(fldPCCamera, 12616);
OFFSET_ASSERT(fldPCCamera, unk0, 0);
OFFSET_ASSERT(fldPCCamera, pCamera, 256);
OFFSET_ASSERT(fldPCCamera, unk108, 264);
OFFSET_ASSERT(fldPCCamera, flags, 11348);
OFFSET_ASSERT(fldPCCamera, unk2c58, 11352);
OFFSET_ASSERT(fldPCCamera, prevPosX, 12528);
OFFSET_ASSERT(fldPCCamera, prevPosY, 12532);
OFFSET_ASSERT(fldPCCamera, prevPosZ, 12536);
OFFSET_ASSERT(fldPCCamera, unk30fc, 12540);
OFFSET_ASSERT(fldPCCamera, posX, 12544);
OFFSET_ASSERT(fldPCCamera, posY, 12548);
OFFSET_ASSERT(fldPCCamera, posZ, 12552);
OFFSET_ASSERT(fldPCCamera, unk310c, 12556);
OFFSET_ASSERT(fldPCCamera, dirX, 12560);
OFFSET_ASSERT(fldPCCamera, dirY, 12564);
OFFSET_ASSERT(fldPCCamera, dirZ, 12568);
OFFSET_ASSERT(fldPCCamera, unk311c, 12572);
OFFSET_ASSERT(fldPCCamera, offsetX, 12576);
OFFSET_ASSERT(fldPCCamera, offsetY, 12580);
OFFSET_ASSERT(fldPCCamera, offsetZ, 12584);
OFFSET_ASSERT(fldPCCamera, unk312c, 12588);
OFFSET_ASSERT(fldPCCamera, isActive, 12592);
OFFSET_ASSERT(fldPCCamera, unk3132, 12594);
OFFSET_ASSERT(fldPCCamera, taskUid, 12600);
OFFSET_ASSERT(fldPCCamera, pTask, 12608);

/// Size 0x2CB8.
typedef struct fldPCCoverCWork_tag
{
    u8 unk0[11344]; ///< 0x0
    s16 state; ///< 0x2C50
    u8 unk2c52[3]; ///< 0x2C52
    s8 flags; ///< 0x2C55
    u8 unk2c56[90]; ///< 0x2C56
    s32 cposFlags; ///< 0x2CB0
    s32 coverFlags; ///< 0x2CB4
} fldPCCoverCWork;
SIZE_ASSERT(fldPCCoverCWork, 11448);
OFFSET_ASSERT(fldPCCoverCWork, unk0, 0);
OFFSET_ASSERT(fldPCCoverCWork, state, 11344);
OFFSET_ASSERT(fldPCCoverCWork, unk2c52, 11346);
OFFSET_ASSERT(fldPCCoverCWork, flags, 11349);
OFFSET_ASSERT(fldPCCoverCWork, unk2c56, 11350);
OFFSET_ASSERT(fldPCCoverCWork, cposFlags, 11440);
OFFSET_ASSERT(fldPCCoverCWork, coverFlags, 11444);

/// Size 0xB63.
typedef struct fldPCCoverCtrl_tag
{
    u8 unk0[2914]; ///< 0x0
    u8 flags; ///< 0xB62
} fldPCCoverCtrl;
SIZE_ASSERT(fldPCCoverCtrl, 2915);
OFFSET_ASSERT(fldPCCoverCtrl, unk0, 0);
OFFSET_ASSERT(fldPCCoverCtrl, flags, 2914);

/// Size 0xB63.
typedef struct fldPCCoverFlags_tag
{
    u8 unk0[2914]; ///< 0x0
    u8 flags; ///< 0xB62
} fldPCCoverFlags;
SIZE_ASSERT(fldPCCoverFlags, 2915);
OFFSET_ASSERT(fldPCCoverFlags, unk0, 0);
OFFSET_ASSERT(fldPCCoverFlags, flags, 2914);

/// Size 0x34C0.
typedef struct fldPCCoverSearchWork_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 pPanel; ///< 0x630
    u8 unk638[9752]; ///< 0x638
    s16 state; ///< 0x2C50
    u8 unk2c52[2]; ///< 0x2C52
    s32 flags; ///< 0x2C54
    u8 unk2c58[1432]; ///< 0x2C58
    s32 cposId; ///< 0x31F0
    u8 unk31f4[704]; ///< 0x31F4
    f32 distX; ///< 0x34B4
    f32 distY; ///< 0x34B8
    u8 pad_34bc[4]; ///< 0x34BC
} fldPCCoverSearchWork;
SIZE_ASSERT(fldPCCoverSearchWork, 13504);
OFFSET_ASSERT(fldPCCoverSearchWork, unk0, 0);
OFFSET_ASSERT(fldPCCoverSearchWork, pPanel, 1584);
OFFSET_ASSERT(fldPCCoverSearchWork, unk638, 1592);
OFFSET_ASSERT(fldPCCoverSearchWork, state, 11344);
OFFSET_ASSERT(fldPCCoverSearchWork, unk2c52, 11346);
OFFSET_ASSERT(fldPCCoverSearchWork, flags, 11348);
OFFSET_ASSERT(fldPCCoverSearchWork, unk2c58, 11352);
OFFSET_ASSERT(fldPCCoverSearchWork, cposId, 12784);
OFFSET_ASSERT(fldPCCoverSearchWork, unk31f4, 12788);
OFFSET_ASSERT(fldPCCoverSearchWork, distX, 13492);
OFFSET_ASSERT(fldPCCoverSearchWork, distY, 13496);

/// Size 0x31F4.
typedef struct fldPCCoverState_tag
{
    u8 unk0[11344]; ///< 0x0
    s16 state; ///< 0x2C50
    u8 unk2c52[3]; ///< 0x2C52
    s8 flags; ///< 0x2C55
    u8 unk2c56[1434]; ///< 0x2C56
    s32 cposId; ///< 0x31F0
} fldPCCoverState;
SIZE_ASSERT(fldPCCoverState, 12788);
OFFSET_ASSERT(fldPCCoverState, unk0, 0);
OFFSET_ASSERT(fldPCCoverState, state, 11344);
OFFSET_ASSERT(fldPCCoverState, unk2c52, 11346);
OFFSET_ASSERT(fldPCCoverState, flags, 11349);
OFFSET_ASSERT(fldPCCoverState, unk2c56, 11350);
OFFSET_ASSERT(fldPCCoverState, cposId, 12784);

/// Size 0xB84.
typedef struct fldPCCposTarget_tag
{
    u8 unk0[2944]; ///< 0x0
    s32 cposTarget; ///< 0xB80
} fldPCCposTarget;
SIZE_ASSERT(fldPCCposTarget, 2948);
OFFSET_ASSERT(fldPCCposTarget, unk0, 0);
OFFSET_ASSERT(fldPCCposTarget, cposTarget, 2944);

/// Size 0x2CB8.
typedef struct fldPCCposWork_tag
{
    u8 unk0[5724]; ///< 0x0
    s16 unk165c; ///< 0x165C
    u8 unk165e[5698]; ///< 0x165E
    gfdTask *pTask; ///< 0x2CA0
    s64 taskUid; ///< 0x2CA8
    u8 unk2cb0[4]; ///< 0x2CB0
    u8 flags; ///< 0x2CB4
    u8 unk2cb5[3]; ///< 0x2CB5
} fldPCCposWork;
SIZE_ASSERT(fldPCCposWork, 11448);
OFFSET_ASSERT(fldPCCposWork, unk0, 0);
OFFSET_ASSERT(fldPCCposWork, unk165c, 5724);
OFFSET_ASSERT(fldPCCposWork, unk165e, 5726);
OFFSET_ASSERT(fldPCCposWork, pTask, 11424);
OFFSET_ASSERT(fldPCCposWork, taskUid, 11432);
OFFSET_ASSERT(fldPCCposWork, unk2cb0, 11440);
OFFSET_ASSERT(fldPCCposWork, flags, 11444);
OFFSET_ASSERT(fldPCCposWork, unk2cb5, 11445);

/// Size 0x5E8.
typedef struct fldPCCtrlFlags_tag
{
    u8 unk0[1508]; ///< 0x0
    s32 flags; ///< 0x5E4
} fldPCCtrlFlags;
SIZE_ASSERT(fldPCCtrlFlags, 1512);
OFFSET_ASSERT(fldPCCtrlFlags, unk0, 0);
OFFSET_ASSERT(fldPCCtrlFlags, flags, 1508);

/// Size 0x3520.
typedef struct fldPCDropWork_tag
{
    u8 unk0[144]; ///< 0x0
    s64 uid; ///< 0x90
    u8 unk98[96]; ///< 0x98
    fldPCTaskDropRef *pDropRef; ///< 0xF8
    s64 pCamera; ///< 0x100
    u8 unk108[120]; ///< 0x108
    s64 pDashFilter; ///< 0x180
    u8 unk188[96]; ///< 0x188
    s32 state; ///< 0x1E8
    u8 unk1ec[772]; ///< 0x1EC
    s64 pResrc; ///< 0x4F0
    u8 unk4f8[160]; ///< 0x4F8
    s64 eplSrcA; ///< 0x598
    s64 eplSrcB; ///< 0x5A0
    u8 unk5a8[80]; ///< 0x5A8
    s64 eplSrcC; ///< 0x5F8
    u8 unk600[48]; ///< 0x600
    s64 pPanel; ///< 0x630
    u8 unk638[176]; ///< 0x638
    s64 pTask; ///< 0x6E8
    u8 unk6f0[8064]; ///< 0x6F0
    s64 unit; ///< 0x2670
    u8 unk2678[1500]; ///< 0x2678
    s32 flags; ///< 0x2C54
    u8 unk2c58[808]; ///< 0x2C58
    s64 pEpl; ///< 0x2F80
    s64 pEplFade; ///< 0x2F88
    s64 pEffHandle; ///< 0x2F90
    s64 pEplOffset; ///< 0x2F98
    s64 pRunTask; ///< 0x2FA0
    s64 runUid; ///< 0x2FA8
    s64 reqUid; ///< 0x2FB0
    u8 unk2fb8[8]; ///< 0x2FB8
    f32 scaleX; ///< 0x2FC0
    f32 scaleY; ///< 0x2FC4
    f32 scaleZ; ///< 0x2FC8
    u8 unk2fcc[4]; ///< 0x2FCC
    f32 forcePosX; ///< 0x2FD0
    f32 forcePosY; ///< 0x2FD4
    f32 forcePosZ; ///< 0x2FD8
    u8 unk2fdc[8]; ///< 0x2FDC
    f32 pitchRad; ///< 0x2FE4
    s32 pitch; ///< 0x2FE8
    u8 unk2fec[8]; ///< 0x2FEC
    f32 yawRad; ///< 0x2FF4
    s32 yaw; ///< 0x2FF8
    u8 unk2ffc[4]; ///< 0x2FFC
    s32 srcX; ///< 0x3000
    s32 srcY; ///< 0x3004
    s32 srcZ; ///< 0x3008
    u8 unk300c[4]; ///< 0x300C
    s32 anchorX; ///< 0x3010
    s32 anchorY; ///< 0x3014
    s32 anchorZ; ///< 0x3018
    u8 unk301c[4]; ///< 0x301C
    f32 curX; ///< 0x3020
    f32 curY; ///< 0x3024
    f32 curZ; ///< 0x3028
    u8 unk302c[4]; ///< 0x302C
    f32 effX; ///< 0x3030
    f32 effY; ///< 0x3034
    f32 effZ; ///< 0x3038
    u8 unk303c[4]; ///< 0x303C
    f32 dirX; ///< 0x3040
    f32 dirY; ///< 0x3044
    f32 dirZ; ///< 0x3048
    u8 unk304c[4]; ///< 0x304C
    f32 savedX; ///< 0x3050
    f32 savedY; ///< 0x3054
    f32 savedZ; ///< 0x3058
    s32 savedW; ///< 0x305C
    f32 rotX; ///< 0x3060
    f32 rotY; ///< 0x3064
    f32 rotZ; ///< 0x3068
    f32 rotW; ///< 0x306C
    u8 unk3070[1]; ///< 0x3070
    s8 dropFlags; ///< 0x3071
    s16 subState; ///< 0x3072
    s16 animIdx; ///< 0x3074
    u8 unk3076[2]; ///< 0x3076
    s64 pNode; ///< 0x3078
    u8 unk3080[16]; ///< 0x3080
    s64 pNodeAlt; ///< 0x3090
    u8 unk3098[8]; ///< 0x3098
    f32 timer; ///< 0x30A0
    f32 phase; ///< 0x30A4
    f32 duration; ///< 0x30A8
    f32 ratio; ///< 0x30AC
    f32 blend; ///< 0x30B0
    f32 blendAlt; ///< 0x30B4
    f32 angle; ///< 0x30B8
    s32 angleBits; ///< 0x30BC
    f32 lerpStart; ///< 0x30C0
    f32 lerpEnd; ///< 0x30C4
    s32 velocity; ///< 0x30C8
    s32 stiffness; ///< 0x30CC
    f32 damping; ///< 0x30D0
    f32 swing; ///< 0x30D4
    f32 swingLimit; ///< 0x30D8
    f32 swingTarget; ///< 0x30DC
    f32 curHeight; ///< 0x30E0
    f32 switchTime; ///< 0x30E4
    f32 stopHeight; ///< 0x30E8
    u8 unk30ec[308]; ///< 0x30EC
    s64 pRingBuf; ///< 0x3220
    u8 unk3228[58]; ///< 0x3228
    s16 retryNum; ///< 0x3262
    u8 unk3264[684]; ///< 0x3264
    s32 pcPoint; ///< 0x3510
    s32 pcPointId; ///< 0x3514
    s32 pcPointRank; ///< 0x3518
    u8 pad_351c[4]; ///< 0x351C
} fldPCDropWork;
SIZE_ASSERT(fldPCDropWork, 13600);
OFFSET_ASSERT(fldPCDropWork, unk0, 0);
OFFSET_ASSERT(fldPCDropWork, uid, 144);
OFFSET_ASSERT(fldPCDropWork, unk98, 152);
OFFSET_ASSERT(fldPCDropWork, pDropRef, 248);
OFFSET_ASSERT(fldPCDropWork, pCamera, 256);
OFFSET_ASSERT(fldPCDropWork, unk108, 264);
OFFSET_ASSERT(fldPCDropWork, pDashFilter, 384);
OFFSET_ASSERT(fldPCDropWork, unk188, 392);
OFFSET_ASSERT(fldPCDropWork, state, 488);
OFFSET_ASSERT(fldPCDropWork, unk1ec, 492);
OFFSET_ASSERT(fldPCDropWork, pResrc, 1264);
OFFSET_ASSERT(fldPCDropWork, unk4f8, 1272);
OFFSET_ASSERT(fldPCDropWork, eplSrcA, 1432);
OFFSET_ASSERT(fldPCDropWork, eplSrcB, 1440);
OFFSET_ASSERT(fldPCDropWork, unk5a8, 1448);
OFFSET_ASSERT(fldPCDropWork, eplSrcC, 1528);
OFFSET_ASSERT(fldPCDropWork, unk600, 1536);
OFFSET_ASSERT(fldPCDropWork, pPanel, 1584);
OFFSET_ASSERT(fldPCDropWork, unk638, 1592);
OFFSET_ASSERT(fldPCDropWork, pTask, 1768);
OFFSET_ASSERT(fldPCDropWork, unk6f0, 1776);
OFFSET_ASSERT(fldPCDropWork, unit, 9840);
OFFSET_ASSERT(fldPCDropWork, unk2678, 9848);
OFFSET_ASSERT(fldPCDropWork, flags, 11348);
OFFSET_ASSERT(fldPCDropWork, unk2c58, 11352);
OFFSET_ASSERT(fldPCDropWork, pEpl, 12160);
OFFSET_ASSERT(fldPCDropWork, pEplFade, 12168);
OFFSET_ASSERT(fldPCDropWork, pEffHandle, 12176);
OFFSET_ASSERT(fldPCDropWork, pEplOffset, 12184);
OFFSET_ASSERT(fldPCDropWork, pRunTask, 12192);
OFFSET_ASSERT(fldPCDropWork, runUid, 12200);
OFFSET_ASSERT(fldPCDropWork, reqUid, 12208);
OFFSET_ASSERT(fldPCDropWork, unk2fb8, 12216);
OFFSET_ASSERT(fldPCDropWork, scaleX, 12224);
OFFSET_ASSERT(fldPCDropWork, scaleY, 12228);
OFFSET_ASSERT(fldPCDropWork, scaleZ, 12232);
OFFSET_ASSERT(fldPCDropWork, unk2fcc, 12236);
OFFSET_ASSERT(fldPCDropWork, forcePosX, 12240);
OFFSET_ASSERT(fldPCDropWork, forcePosY, 12244);
OFFSET_ASSERT(fldPCDropWork, forcePosZ, 12248);
OFFSET_ASSERT(fldPCDropWork, unk2fdc, 12252);
OFFSET_ASSERT(fldPCDropWork, pitchRad, 12260);
OFFSET_ASSERT(fldPCDropWork, pitch, 12264);
OFFSET_ASSERT(fldPCDropWork, unk2fec, 12268);
OFFSET_ASSERT(fldPCDropWork, yawRad, 12276);
OFFSET_ASSERT(fldPCDropWork, yaw, 12280);
OFFSET_ASSERT(fldPCDropWork, unk2ffc, 12284);
OFFSET_ASSERT(fldPCDropWork, srcX, 12288);
OFFSET_ASSERT(fldPCDropWork, srcY, 12292);
OFFSET_ASSERT(fldPCDropWork, srcZ, 12296);
OFFSET_ASSERT(fldPCDropWork, unk300c, 12300);
OFFSET_ASSERT(fldPCDropWork, anchorX, 12304);
OFFSET_ASSERT(fldPCDropWork, anchorY, 12308);
OFFSET_ASSERT(fldPCDropWork, anchorZ, 12312);
OFFSET_ASSERT(fldPCDropWork, unk301c, 12316);
OFFSET_ASSERT(fldPCDropWork, curX, 12320);
OFFSET_ASSERT(fldPCDropWork, curY, 12324);
OFFSET_ASSERT(fldPCDropWork, curZ, 12328);
OFFSET_ASSERT(fldPCDropWork, unk302c, 12332);
OFFSET_ASSERT(fldPCDropWork, effX, 12336);
OFFSET_ASSERT(fldPCDropWork, effY, 12340);
OFFSET_ASSERT(fldPCDropWork, effZ, 12344);
OFFSET_ASSERT(fldPCDropWork, unk303c, 12348);
OFFSET_ASSERT(fldPCDropWork, dirX, 12352);
OFFSET_ASSERT(fldPCDropWork, dirY, 12356);
OFFSET_ASSERT(fldPCDropWork, dirZ, 12360);
OFFSET_ASSERT(fldPCDropWork, unk304c, 12364);
OFFSET_ASSERT(fldPCDropWork, savedX, 12368);
OFFSET_ASSERT(fldPCDropWork, savedY, 12372);
OFFSET_ASSERT(fldPCDropWork, savedZ, 12376);
OFFSET_ASSERT(fldPCDropWork, savedW, 12380);
OFFSET_ASSERT(fldPCDropWork, rotX, 12384);
OFFSET_ASSERT(fldPCDropWork, rotY, 12388);
OFFSET_ASSERT(fldPCDropWork, rotZ, 12392);
OFFSET_ASSERT(fldPCDropWork, rotW, 12396);
OFFSET_ASSERT(fldPCDropWork, unk3070, 12400);
OFFSET_ASSERT(fldPCDropWork, dropFlags, 12401);
OFFSET_ASSERT(fldPCDropWork, subState, 12402);
OFFSET_ASSERT(fldPCDropWork, animIdx, 12404);
OFFSET_ASSERT(fldPCDropWork, unk3076, 12406);
OFFSET_ASSERT(fldPCDropWork, pNode, 12408);
OFFSET_ASSERT(fldPCDropWork, unk3080, 12416);
OFFSET_ASSERT(fldPCDropWork, pNodeAlt, 12432);
OFFSET_ASSERT(fldPCDropWork, unk3098, 12440);
OFFSET_ASSERT(fldPCDropWork, timer, 12448);
OFFSET_ASSERT(fldPCDropWork, phase, 12452);
OFFSET_ASSERT(fldPCDropWork, duration, 12456);
OFFSET_ASSERT(fldPCDropWork, ratio, 12460);
OFFSET_ASSERT(fldPCDropWork, blend, 12464);
OFFSET_ASSERT(fldPCDropWork, blendAlt, 12468);
OFFSET_ASSERT(fldPCDropWork, angle, 12472);
OFFSET_ASSERT(fldPCDropWork, angleBits, 12476);
OFFSET_ASSERT(fldPCDropWork, lerpStart, 12480);
OFFSET_ASSERT(fldPCDropWork, lerpEnd, 12484);
OFFSET_ASSERT(fldPCDropWork, velocity, 12488);
OFFSET_ASSERT(fldPCDropWork, stiffness, 12492);
OFFSET_ASSERT(fldPCDropWork, damping, 12496);
OFFSET_ASSERT(fldPCDropWork, swing, 12500);
OFFSET_ASSERT(fldPCDropWork, swingLimit, 12504);
OFFSET_ASSERT(fldPCDropWork, swingTarget, 12508);
OFFSET_ASSERT(fldPCDropWork, curHeight, 12512);
OFFSET_ASSERT(fldPCDropWork, switchTime, 12516);
OFFSET_ASSERT(fldPCDropWork, stopHeight, 12520);
OFFSET_ASSERT(fldPCDropWork, unk30ec, 12524);
OFFSET_ASSERT(fldPCDropWork, pRingBuf, 12832);
OFFSET_ASSERT(fldPCDropWork, unk3228, 12840);
OFFSET_ASSERT(fldPCDropWork, retryNum, 12898);
OFFSET_ASSERT(fldPCDropWork, unk3264, 12900);
OFFSET_ASSERT(fldPCDropWork, pcPoint, 13584);
OFFSET_ASSERT(fldPCDropWork, pcPointId, 13588);
OFFSET_ASSERT(fldPCDropWork, pcPointRank, 13592);

/// Size 0xD8C.
typedef struct fldPCFade_tag
{
    u8 unk0[3448]; ///< 0x0
    s32 fadeTimer; ///< 0xD78
    s32 fadeFrame; ///< 0xD7C
    s32 fadePrevFrame; ///< 0xD80
    f32 fadeRatio; ///< 0xD84
    s16 fadeFlags; ///< 0xD88
    u8 pad_d8a[2]; ///< 0xD8A
} fldPCFade;
SIZE_ASSERT(fldPCFade, 3468);
OFFSET_ASSERT(fldPCFade, unk0, 0);
OFFSET_ASSERT(fldPCFade, fadeTimer, 3448);
OFFSET_ASSERT(fldPCFade, fadeFrame, 3452);
OFFSET_ASSERT(fldPCFade, fadePrevFrame, 3456);
OFFSET_ASSERT(fldPCFade, fadeRatio, 3460);
OFFSET_ASSERT(fldPCFade, fadeFlags, 3464);

/// Size 0x3C.
typedef struct fldPCFallInfo_tag
{
    s32 startX; ///< 0x0
    f32 startY; ///< 0x4
    s32 startZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 endX; ///< 0x10
    f32 endY; ///< 0x14
    s32 endZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 midX; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 midY; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 midZ; ///< 0x30
    f32 lowY; ///< 0x34
    s32 lowZ; ///< 0x38
} fldPCFallInfo;
SIZE_ASSERT(fldPCFallInfo, 60);
OFFSET_ASSERT(fldPCFallInfo, startX, 0);
OFFSET_ASSERT(fldPCFallInfo, startY, 4);
OFFSET_ASSERT(fldPCFallInfo, startZ, 8);
OFFSET_ASSERT(fldPCFallInfo, unkc, 12);
OFFSET_ASSERT(fldPCFallInfo, endX, 16);
OFFSET_ASSERT(fldPCFallInfo, endY, 20);
OFFSET_ASSERT(fldPCFallInfo, endZ, 24);
OFFSET_ASSERT(fldPCFallInfo, unk1c, 28);
OFFSET_ASSERT(fldPCFallInfo, midX, 32);
OFFSET_ASSERT(fldPCFallInfo, unk24, 36);
OFFSET_ASSERT(fldPCFallInfo, midY, 40);
OFFSET_ASSERT(fldPCFallInfo, unk2c, 44);
OFFSET_ASSERT(fldPCFallInfo, midZ, 48);
OFFSET_ASSERT(fldPCFallInfo, lowY, 52);
OFFSET_ASSERT(fldPCFallInfo, lowZ, 56);

/// Size 0x2E80.
typedef struct fldPCFallMoveWork_tag
{
    u8 unk0[11896]; ///< 0x0
    u8 flags; ///< 0x2E78
    u8 unk2e79[7]; ///< 0x2E79
} fldPCFallMoveWork;
SIZE_ASSERT(fldPCFallMoveWork, 11904);
OFFSET_ASSERT(fldPCFallMoveWork, unk0, 0);
OFFSET_ASSERT(fldPCFallMoveWork, flags, 11896);
OFFSET_ASSERT(fldPCFallMoveWork, unk2e79, 11897);

/// Size 0x2F00.
typedef struct fldPCFallWork_tag
{
    u8 unk0[11896]; ///< 0x0
    u8 flags; ///< 0x2E78
    u8 unk2e7c[52]; ///< 0x2E79
    u8 pad_2ead[3]; ///< 0x2EAD
    s32 startX; ///< 0x2EB0
    s32 startY; ///< 0x2EB4
    s32 startZ; ///< 0x2EB8
    u8 unk2ebc[4]; ///< 0x2EBC
    s32 dirX; ///< 0x2EC0
    s32 dirY; ///< 0x2EC4
    s32 dirZ; ///< 0x2EC8
    u8 unk2ecc[4]; ///< 0x2ECC
    f32 offX; ///< 0x2ED0
    f32 offY; ///< 0x2ED4
    f32 offZ; ///< 0x2ED8
    u8 unk2edc[4]; ///< 0x2EDC
    f32 velX; ///< 0x2EE0
    f32 velY; ///< 0x2EE4
    f32 velZ; ///< 0x2EE8
    u8 unk2eec[4]; ///< 0x2EEC
    s32 pivotX; ///< 0x2EF0
    s32 pivotY; ///< 0x2EF4
    s32 pivotZ; ///< 0x2EF8
    u8 unk2efc[4]; ///< 0x2EFC
} fldPCFallWork;
SIZE_ASSERT(fldPCFallWork, 12032);
OFFSET_ASSERT(fldPCFallWork, unk0, 0);
OFFSET_ASSERT(fldPCFallWork, flags, 11896);
OFFSET_ASSERT(fldPCFallWork, unk2e7c, 11897);
OFFSET_ASSERT(fldPCFallWork, startX, 11952);
OFFSET_ASSERT(fldPCFallWork, startY, 11956);
OFFSET_ASSERT(fldPCFallWork, startZ, 11960);
OFFSET_ASSERT(fldPCFallWork, unk2ebc, 11964);
OFFSET_ASSERT(fldPCFallWork, dirX, 11968);
OFFSET_ASSERT(fldPCFallWork, dirY, 11972);
OFFSET_ASSERT(fldPCFallWork, dirZ, 11976);
OFFSET_ASSERT(fldPCFallWork, unk2ecc, 11980);
OFFSET_ASSERT(fldPCFallWork, offX, 11984);
OFFSET_ASSERT(fldPCFallWork, offY, 11988);
OFFSET_ASSERT(fldPCFallWork, offZ, 11992);
OFFSET_ASSERT(fldPCFallWork, unk2edc, 11996);
OFFSET_ASSERT(fldPCFallWork, velX, 12000);
OFFSET_ASSERT(fldPCFallWork, velY, 12004);
OFFSET_ASSERT(fldPCFallWork, velZ, 12008);
OFFSET_ASSERT(fldPCFallWork, unk2eec, 12012);
OFFSET_ASSERT(fldPCFallWork, pivotX, 12016);
OFFSET_ASSERT(fldPCFallWork, pivotY, 12020);
OFFSET_ASSERT(fldPCFallWork, pivotZ, 12024);
OFFSET_ASSERT(fldPCFallWork, unk2efc, 12028);

/// Size 0x5E6.
typedef struct fldPCFieldFlags_tag
{
    u8 unk0[1509]; ///< 0x0
    u8 flags; ///< 0x5E5
} fldPCFieldFlags;
SIZE_ASSERT(fldPCFieldFlags, 1510);
OFFSET_ASSERT(fldPCFieldFlags, unk0, 0);
OFFSET_ASSERT(fldPCFieldFlags, flags, 1509);

/// Size 0xB84.
typedef struct fldPCFlagWork_tag
{
    u8 unk0[2944]; ///< 0x0
    s32 active; ///< 0xB80
} fldPCFlagWork;
SIZE_ASSERT(fldPCFlagWork, 2948);
OFFSET_ASSERT(fldPCFlagWork, unk0, 0);
OFFSET_ASSERT(fldPCFlagWork, active, 2944);

/// Size 0x5E8.
typedef struct fldPCFlag_tag
{
    u8 unk0[1508]; ///< 0x0
    s32 flags; ///< 0x5E4
} fldPCFlag;
SIZE_ASSERT(fldPCFlag, 1512);
OFFSET_ASSERT(fldPCFlag, unk0, 0);
OFFSET_ASSERT(fldPCFlag, flags, 1508);

/// Size 0xD32.
typedef struct fldPCFloatingState_tag
{
    u8 unk0[3376]; ///< 0x0
    s16 flags; ///< 0xD30
} fldPCFloatingState;
SIZE_ASSERT(fldPCFloatingState, 3378);
OFFSET_ASSERT(fldPCFloatingState, unk0, 0);
OFFSET_ASSERT(fldPCFloatingState, flags, 3376);

/// Size 0xD31.
typedef struct fldPCFloatingWork_tag
{
    u8 unk0[3376]; ///< 0x0
    u8 flags; ///< 0xD30
} fldPCFloatingWork;
SIZE_ASSERT(fldPCFloatingWork, 3377);
OFFSET_ASSERT(fldPCFloatingWork, unk0, 0);
OFFSET_ASSERT(fldPCFloatingWork, flags, 3376);

/// Size 0x2A8.
typedef struct fldPCFloorCtx_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pHitTarget; ///< 0x2A0
} fldPCFloorCtx;
SIZE_ASSERT(fldPCFloorCtx, 680);
OFFSET_ASSERT(fldPCFloorCtx, unk0, 0);
OFFSET_ASSERT(fldPCFloorCtx, pHitTarget, 672);

/// Size 0x40.
typedef struct fldPCFrame_tag
{
    s32 weightA; ///< 0x0
    f32 vecX; ///< 0x4
    f32 vecY; ///< 0x8
    f32 vecZ; ///< 0xC
    f32 vecW; ///< 0x10
    s32 weightB; ///< 0x14
    f32 altX; ///< 0x18
    s32 altY; ///< 0x1C
    f32 altZ; ///< 0x20
    f32 altW; ///< 0x24
    s32 weightC; ///< 0x28
    f32 subX; ///< 0x2C
    s32 subY; ///< 0x30
    f32 subZ; ///< 0x34
    s32 subW; ///< 0x38
    s32 weightD; ///< 0x3C
} fldPCFrame;
SIZE_ASSERT(fldPCFrame, 64);
OFFSET_ASSERT(fldPCFrame, weightA, 0);
OFFSET_ASSERT(fldPCFrame, vecX, 4);
OFFSET_ASSERT(fldPCFrame, vecY, 8);
OFFSET_ASSERT(fldPCFrame, vecZ, 12);
OFFSET_ASSERT(fldPCFrame, vecW, 16);
OFFSET_ASSERT(fldPCFrame, weightB, 20);
OFFSET_ASSERT(fldPCFrame, altX, 24);
OFFSET_ASSERT(fldPCFrame, altY, 28);
OFFSET_ASSERT(fldPCFrame, altZ, 32);
OFFSET_ASSERT(fldPCFrame, altW, 36);
OFFSET_ASSERT(fldPCFrame, weightC, 40);
OFFSET_ASSERT(fldPCFrame, subX, 44);
OFFSET_ASSERT(fldPCFrame, subY, 48);
OFFSET_ASSERT(fldPCFrame, subZ, 52);
OFFSET_ASSERT(fldPCFrame, subW, 56);
OFFSET_ASSERT(fldPCFrame, weightD, 60);

/// Size 0x2F10.
typedef struct fldPCGimmickMoveWork_tag
{
    u8 unk0[11896]; ///< 0x0
    u8 flags; ///< 0x2E78
    u8 unk2e79[55]; ///< 0x2E79
    s32 startX; ///< 0x2EB0
    s32 startY; ///< 0x2EB4
    s32 startZ; ///< 0x2EB8
    u8 unk2ebc[4]; ///< 0x2EBC
    s32 srcX; ///< 0x2EC0
    s32 srcY; ///< 0x2EC4
    s32 srcZ; ///< 0x2EC8
    u8 unk2ecc[20]; ///< 0x2ECC
    s32 velX; ///< 0x2EE0
    s32 velY; ///< 0x2EE4
    s32 velZ; ///< 0x2EE8
    u8 unk2eec[4]; ///< 0x2EEC
    s32 normX; ///< 0x2EF0
    s32 normY; ///< 0x2EF4
    s32 normZ; ///< 0x2EF8
    u8 unk2efc[4]; ///< 0x2EFC
    s32 pivotX; ///< 0x2F00
    s32 pivotY; ///< 0x2F04
    s32 pivotZ; ///< 0x2F08
    u8 unk2f0c[4]; ///< 0x2F0C
} fldPCGimmickMoveWork;
SIZE_ASSERT(fldPCGimmickMoveWork, 12048);
OFFSET_ASSERT(fldPCGimmickMoveWork, unk0, 0);
OFFSET_ASSERT(fldPCGimmickMoveWork, flags, 11896);
OFFSET_ASSERT(fldPCGimmickMoveWork, unk2e79, 11897);
OFFSET_ASSERT(fldPCGimmickMoveWork, startX, 11952);
OFFSET_ASSERT(fldPCGimmickMoveWork, startY, 11956);
OFFSET_ASSERT(fldPCGimmickMoveWork, startZ, 11960);
OFFSET_ASSERT(fldPCGimmickMoveWork, unk2ebc, 11964);
OFFSET_ASSERT(fldPCGimmickMoveWork, srcX, 11968);
OFFSET_ASSERT(fldPCGimmickMoveWork, srcY, 11972);
OFFSET_ASSERT(fldPCGimmickMoveWork, srcZ, 11976);
OFFSET_ASSERT(fldPCGimmickMoveWork, unk2ecc, 11980);
OFFSET_ASSERT(fldPCGimmickMoveWork, velX, 12000);
OFFSET_ASSERT(fldPCGimmickMoveWork, velY, 12004);
OFFSET_ASSERT(fldPCGimmickMoveWork, velZ, 12008);
OFFSET_ASSERT(fldPCGimmickMoveWork, unk2eec, 12012);
OFFSET_ASSERT(fldPCGimmickMoveWork, normX, 12016);
OFFSET_ASSERT(fldPCGimmickMoveWork, normY, 12020);
OFFSET_ASSERT(fldPCGimmickMoveWork, normZ, 12024);
OFFSET_ASSERT(fldPCGimmickMoveWork, unk2efc, 12028);
OFFSET_ASSERT(fldPCGimmickMoveWork, pivotX, 12032);
OFFSET_ASSERT(fldPCGimmickMoveWork, pivotY, 12036);
OFFSET_ASSERT(fldPCGimmickMoveWork, pivotZ, 12040);
OFFSET_ASSERT(fldPCGimmickMoveWork, unk2f0c, 12044);

/// Size 0x5E8.
typedef struct fldPCGlimpse_tag
{
    u8 unk0[1508]; ///< 0x0
    s32 flags; ///< 0x5E4
} fldPCGlimpse;
SIZE_ASSERT(fldPCGlimpse, 1512);
OFFSET_ASSERT(fldPCGlimpse, unk0, 0);
OFFSET_ASSERT(fldPCGlimpse, flags, 1508);

/// Size 0x2EE0.
typedef struct fldPCGoal_tag
{
    u8 unk0[11896]; ///< 0x0
    u8 flags; ///< 0x2E78
    u8 unk2e79[23]; ///< 0x2E79
    s32 startX; ///< 0x2E90
    s32 startY; ///< 0x2E94
    s32 startZ; ///< 0x2E98
    u8 unk2e9c[4]; ///< 0x2E9C
    s32 enemyX; ///< 0x2EA0
    s32 enemyY; ///< 0x2EA4
    s32 enemyZ; ///< 0x2EA8
    u8 unk2eac[4]; ///< 0x2EAC
    s32 vecX; ///< 0x2EB0
    s32 vecY; ///< 0x2EB4
    s32 vecZ; ///< 0x2EB8
    u8 unk2ebc[4]; ///< 0x2EBC
    s32 dirX; ///< 0x2EC0
    s32 dirY; ///< 0x2EC4
    s32 dirZ; ///< 0x2EC8
    u8 unk2ecc[4]; ///< 0x2ECC
    s32 closestX; ///< 0x2ED0
    s32 closestY; ///< 0x2ED4
    s32 closestZ; ///< 0x2ED8
    u8 unk2edc[4]; ///< 0x2EDC
} fldPCGoal;
SIZE_ASSERT(fldPCGoal, 12000);
OFFSET_ASSERT(fldPCGoal, unk0, 0);
OFFSET_ASSERT(fldPCGoal, flags, 11896);
OFFSET_ASSERT(fldPCGoal, unk2e79, 11897);
OFFSET_ASSERT(fldPCGoal, startX, 11920);
OFFSET_ASSERT(fldPCGoal, startY, 11924);
OFFSET_ASSERT(fldPCGoal, startZ, 11928);
OFFSET_ASSERT(fldPCGoal, unk2e9c, 11932);
OFFSET_ASSERT(fldPCGoal, enemyX, 11936);
OFFSET_ASSERT(fldPCGoal, enemyY, 11940);
OFFSET_ASSERT(fldPCGoal, enemyZ, 11944);
OFFSET_ASSERT(fldPCGoal, unk2eac, 11948);
OFFSET_ASSERT(fldPCGoal, vecX, 11952);
OFFSET_ASSERT(fldPCGoal, vecY, 11956);
OFFSET_ASSERT(fldPCGoal, vecZ, 11960);
OFFSET_ASSERT(fldPCGoal, unk2ebc, 11964);
OFFSET_ASSERT(fldPCGoal, dirX, 11968);
OFFSET_ASSERT(fldPCGoal, dirY, 11972);
OFFSET_ASSERT(fldPCGoal, dirZ, 11976);
OFFSET_ASSERT(fldPCGoal, unk2ecc, 11980);
OFFSET_ASSERT(fldPCGoal, closestX, 11984);
OFFSET_ASSERT(fldPCGoal, closestY, 11988);
OFFSET_ASSERT(fldPCGoal, closestZ, 11992);
OFFSET_ASSERT(fldPCGoal, unk2edc, 11996);

/// Size 0x64A.
typedef struct fldPCHiddenWork_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
    u8 unk5e2[102]; ///< 0x5E2
    s16 mode; ///< 0x648
} fldPCHiddenWork;
SIZE_ASSERT(fldPCHiddenWork, 1610);
OFFSET_ASSERT(fldPCHiddenWork, unk0, 0);
OFFSET_ASSERT(fldPCHiddenWork, state, 1504);
OFFSET_ASSERT(fldPCHiddenWork, unk5e2, 1506);
OFFSET_ASSERT(fldPCHiddenWork, mode, 1608);

/// Size 0x5E8.
typedef struct fldPCHideUnit_tag
{
    u8 unk0[1511]; ///< 0x0
    u8 flags; ///< 0x5E7
} fldPCHideUnit;
SIZE_ASSERT(fldPCHideUnit, 1512);
OFFSET_ASSERT(fldPCHideUnit, unk0, 0);
OFFSET_ASSERT(fldPCHideUnit, flags, 1511);

/// Size 0x3358.
typedef struct fldPCHitObjectWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[416]; ///< 0x100
    s64 pHitResource; ///< 0x2A0
    u8 unk2a8[12408]; ///< 0x2A8
    s32 posX; ///< 0x3320
    s32 unk3324; ///< 0x3324
    s32 posZ; ///< 0x3328
    u8 unk332c[28]; ///< 0x332C
    s64 pHitInfo; ///< 0x3348
    u8 unk3350[4]; ///< 0x3350
    f32 timer; ///< 0x3354
} fldPCHitObjectWork;
SIZE_ASSERT(fldPCHitObjectWork, 13144);
OFFSET_ASSERT(fldPCHitObjectWork, unk0, 0);
OFFSET_ASSERT(fldPCHitObjectWork, pTask, 248);
OFFSET_ASSERT(fldPCHitObjectWork, unk100, 256);
OFFSET_ASSERT(fldPCHitObjectWork, pHitResource, 672);
OFFSET_ASSERT(fldPCHitObjectWork, unk2a8, 680);
OFFSET_ASSERT(fldPCHitObjectWork, posX, 13088);
OFFSET_ASSERT(fldPCHitObjectWork, unk3324, 13092);
OFFSET_ASSERT(fldPCHitObjectWork, posZ, 13096);
OFFSET_ASSERT(fldPCHitObjectWork, unk332c, 13100);
OFFSET_ASSERT(fldPCHitObjectWork, pHitInfo, 13128);
OFFSET_ASSERT(fldPCHitObjectWork, unk3350, 13136);
OFFSET_ASSERT(fldPCHitObjectWork, timer, 13140);

/// Size 0x5E8.
typedef struct fldPCInfoFlagWork_tag
{
    u8 unk0[1508]; ///< 0x0
    s32 flags; ///< 0x5E4
} fldPCInfoFlagWork;
SIZE_ASSERT(fldPCInfoFlagWork, 1512);
OFFSET_ASSERT(fldPCInfoFlagWork, unk0, 0);
OFFSET_ASSERT(fldPCInfoFlagWork, flags, 1508);

/// Size 0xF28.
typedef struct fldPCInfo_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
    u8 unk5e2[6]; ///< 0x5E2
    s32 timeLimit; ///< 0x5E8
    u8 unk5ec[68]; ///< 0x5EC
    s64 pMarkTask; ///< 0x630
    s64 markUid; ///< 0x638
    s32 index; ///< 0x640
    u8 flags; ///< 0x644
    u8 unk645[1339]; ///< 0x645
    s32 lastValue; ///< 0xB80
    u8 unkb84[44]; ///< 0xB84
    s64 pRingBuf; ///< 0xBB0
    u8 unkbb8[144]; ///< 0xBB8
    s64 runUid; ///< 0xC48
    s64 pRunTask; ///< 0xC50
    u8 unkc58[56]; ///< 0xC58
    s64 extentXY; ///< 0xC90
    u8 unkc98[112]; ///< 0xC98
    s64 pEffectTask; ///< 0xD08
    s64 effectUid; ///< 0xD10
    u8 unkd18[152]; ///< 0xD18
    s64 pEplTask; ///< 0xDB0
    s64 eplUid; ///< 0xDB8
    u8 unkdc0[280]; ///< 0xDC0
    s64 waitUid; ///< 0xED8
    s64 existUid; ///< 0xEE0
    s64 altRunUid; ///< 0xEE8
    s64 pWaitTask; ///< 0xEF0
    s64 pExistTask; ///< 0xEF8
    s64 pAltRunTask; ///< 0xF00
    s64 altExistUid; ///< 0xF08
    s64 pAltExistTask; ///< 0xF10
    s64 subExistUid; ///< 0xF18
    s64 pSubExistTask; ///< 0xF20
} fldPCInfo_t;
SIZE_ASSERT(fldPCInfo_t, 3880);
OFFSET_ASSERT(fldPCInfo_t, unk0, 0);
OFFSET_ASSERT(fldPCInfo_t, state, 1504);
OFFSET_ASSERT(fldPCInfo_t, unk5e2, 1506);
OFFSET_ASSERT(fldPCInfo_t, timeLimit, 1512);
OFFSET_ASSERT(fldPCInfo_t, unk5ec, 1516);
OFFSET_ASSERT(fldPCInfo_t, pMarkTask, 1584);
OFFSET_ASSERT(fldPCInfo_t, markUid, 1592);
OFFSET_ASSERT(fldPCInfo_t, index, 1600);
OFFSET_ASSERT(fldPCInfo_t, flags, 1604);
OFFSET_ASSERT(fldPCInfo_t, unk645, 1605);
OFFSET_ASSERT(fldPCInfo_t, lastValue, 2944);
OFFSET_ASSERT(fldPCInfo_t, unkb84, 2948);
OFFSET_ASSERT(fldPCInfo_t, pRingBuf, 2992);
OFFSET_ASSERT(fldPCInfo_t, unkbb8, 3000);
OFFSET_ASSERT(fldPCInfo_t, runUid, 3144);
OFFSET_ASSERT(fldPCInfo_t, pRunTask, 3152);
OFFSET_ASSERT(fldPCInfo_t, unkc58, 3160);
OFFSET_ASSERT(fldPCInfo_t, extentXY, 3216);
OFFSET_ASSERT(fldPCInfo_t, unkc98, 3224);
OFFSET_ASSERT(fldPCInfo_t, pEffectTask, 3336);
OFFSET_ASSERT(fldPCInfo_t, effectUid, 3344);
OFFSET_ASSERT(fldPCInfo_t, unkd18, 3352);
OFFSET_ASSERT(fldPCInfo_t, pEplTask, 3504);
OFFSET_ASSERT(fldPCInfo_t, eplUid, 3512);
OFFSET_ASSERT(fldPCInfo_t, unkdc0, 3520);
OFFSET_ASSERT(fldPCInfo_t, waitUid, 3800);
OFFSET_ASSERT(fldPCInfo_t, existUid, 3808);
OFFSET_ASSERT(fldPCInfo_t, altRunUid, 3816);
OFFSET_ASSERT(fldPCInfo_t, pWaitTask, 3824);
OFFSET_ASSERT(fldPCInfo_t, pExistTask, 3832);
OFFSET_ASSERT(fldPCInfo_t, pAltRunTask, 3840);
OFFSET_ASSERT(fldPCInfo_t, altExistUid, 3848);
OFFSET_ASSERT(fldPCInfo_t, pAltExistTask, 3856);
OFFSET_ASSERT(fldPCInfo_t, subExistUid, 3864);
OFFSET_ASSERT(fldPCInfo_t, pSubExistTask, 3872);

/// Size 0xB63.
typedef struct fldPCInputState_tag
{
    u8 unk0[2912]; ///< 0x0
    u8 mode; ///< 0xB60
    u8 subMode; ///< 0xB61
    u8 flags; ///< 0xB62
} fldPCInputState;
SIZE_ASSERT(fldPCInputState, 2915);
OFFSET_ASSERT(fldPCInputState, unk0, 0);
OFFSET_ASSERT(fldPCInputState, mode, 2912);
OFFSET_ASSERT(fldPCInputState, subMode, 2913);
OFFSET_ASSERT(fldPCInputState, flags, 2914);

/// Size 0x3120.
typedef struct fldPCJumpMove_tag
{
    u8 unk0[11348]; ///< 0x0
    s32 flags; ///< 0x2C54
    u8 unk2c58[600]; ///< 0x2C58
    s64 prevPos; ///< 0x2EB0
    s32 prevPosCount; ///< 0x2EB8
    u8 unk2ebc[4]; ///< 0x2EBC
    s64 prevVel; ///< 0x2EC0
    s32 prevFrame; ///< 0x2EC8
    u8 unk2ecc[36]; ///< 0x2ECC
    s64 prevAngle; ///< 0x2EF0
    s32 prevVelZ; ///< 0x2EF8
    u8 unk2efc[500]; ///< 0x2EFC
    s64 curPos; ///< 0x30F0
    s32 curPosCount; ///< 0x30F8
    u8 unk30fc[4]; ///< 0x30FC
    s64 curVel; ///< 0x3100
    s32 curFrame; ///< 0x3108
    u8 unk310c[4]; ///< 0x310C
    s64 curAngle; ///< 0x3110
    s32 curVelZ; ///< 0x3118
    u8 pad_311c[4]; ///< 0x311C
} fldPCJumpMove;
SIZE_ASSERT(fldPCJumpMove, 12576);
OFFSET_ASSERT(fldPCJumpMove, unk0, 0);
OFFSET_ASSERT(fldPCJumpMove, flags, 11348);
OFFSET_ASSERT(fldPCJumpMove, unk2c58, 11352);
OFFSET_ASSERT(fldPCJumpMove, prevPos, 11952);
OFFSET_ASSERT(fldPCJumpMove, prevPosCount, 11960);
OFFSET_ASSERT(fldPCJumpMove, unk2ebc, 11964);
OFFSET_ASSERT(fldPCJumpMove, prevVel, 11968);
OFFSET_ASSERT(fldPCJumpMove, prevFrame, 11976);
OFFSET_ASSERT(fldPCJumpMove, unk2ecc, 11980);
OFFSET_ASSERT(fldPCJumpMove, prevAngle, 12016);
OFFSET_ASSERT(fldPCJumpMove, prevVelZ, 12024);
OFFSET_ASSERT(fldPCJumpMove, unk2efc, 12028);
OFFSET_ASSERT(fldPCJumpMove, curPos, 12528);
OFFSET_ASSERT(fldPCJumpMove, curPosCount, 12536);
OFFSET_ASSERT(fldPCJumpMove, unk30fc, 12540);
OFFSET_ASSERT(fldPCJumpMove, curVel, 12544);
OFFSET_ASSERT(fldPCJumpMove, curFrame, 12552);
OFFSET_ASSERT(fldPCJumpMove, unk310c, 12556);
OFFSET_ASSERT(fldPCJumpMove, curAngle, 12560);
OFFSET_ASSERT(fldPCJumpMove, curVelZ, 12568);

/// Size 0x2F00.
typedef struct fldPCJump_tag
{
    u8 unk0[11896]; ///< 0x0
    u8 jumpFlags; ///< 0x2E78
    u8 unk2e79[55]; ///< 0x2E79
    s32 jumpStartX; ///< 0x2EB0
    s32 jumpStartY; ///< 0x2EB4
    s32 jumpStartZ; ///< 0x2EB8
    u8 unk2ebc[4]; ///< 0x2EBC
    s32 jumpVelX; ///< 0x2EC0
    s32 jumpVelY; ///< 0x2EC4
    s32 jumpVelZ; ///< 0x2EC8
    u8 unk2ecc[4]; ///< 0x2ECC
    s32 jumpEndX; ///< 0x2ED0
    s32 jumpEndY; ///< 0x2ED4
    s32 jumpEndZ; ///< 0x2ED8
    u8 unk2edc[4]; ///< 0x2EDC
    s32 jumpParamX; ///< 0x2EE0
    s32 jumpParamY; ///< 0x2EE4
    s32 jumpParamZ; ///< 0x2EE8
    u8 unk2eec[4]; ///< 0x2EEC
    s32 clsPosX; ///< 0x2EF0
    s32 clsPosY; ///< 0x2EF4
    s32 clsPosZ; ///< 0x2EF8
    u8 unk2efc[4]; ///< 0x2EFC
} fldPCJump_t;
SIZE_ASSERT(fldPCJump_t, 12032);
OFFSET_ASSERT(fldPCJump_t, unk0, 0);
OFFSET_ASSERT(fldPCJump_t, jumpFlags, 11896);
OFFSET_ASSERT(fldPCJump_t, unk2e79, 11897);
OFFSET_ASSERT(fldPCJump_t, jumpStartX, 11952);
OFFSET_ASSERT(fldPCJump_t, jumpStartY, 11956);
OFFSET_ASSERT(fldPCJump_t, jumpStartZ, 11960);
OFFSET_ASSERT(fldPCJump_t, unk2ebc, 11964);
OFFSET_ASSERT(fldPCJump_t, jumpVelX, 11968);
OFFSET_ASSERT(fldPCJump_t, jumpVelY, 11972);
OFFSET_ASSERT(fldPCJump_t, jumpVelZ, 11976);
OFFSET_ASSERT(fldPCJump_t, unk2ecc, 11980);
OFFSET_ASSERT(fldPCJump_t, jumpEndX, 11984);
OFFSET_ASSERT(fldPCJump_t, jumpEndY, 11988);
OFFSET_ASSERT(fldPCJump_t, jumpEndZ, 11992);
OFFSET_ASSERT(fldPCJump_t, unk2edc, 11996);
OFFSET_ASSERT(fldPCJump_t, jumpParamX, 12000);
OFFSET_ASSERT(fldPCJump_t, jumpParamY, 12004);
OFFSET_ASSERT(fldPCJump_t, jumpParamZ, 12008);
OFFSET_ASSERT(fldPCJump_t, unk2eec, 12012);
OFFSET_ASSERT(fldPCJump_t, clsPosX, 12016);
OFFSET_ASSERT(fldPCJump_t, clsPosY, 12020);
OFFSET_ASSERT(fldPCJump_t, clsPosZ, 12024);
OFFSET_ASSERT(fldPCJump_t, unk2efc, 12028);

/// Size 0x50.
typedef struct fldPCLocalRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pLocal; ///< 0x48
} fldPCLocalRef;
SIZE_ASSERT(fldPCLocalRef, 80);
OFFSET_ASSERT(fldPCLocalRef, unk0, 0);
OFFSET_ASSERT(fldPCLocalRef, pLocal, 72);

/// Size 0xB84.
typedef struct fldPCLookAroundWork_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
    u8 unk5e2[98]; ///< 0x5E2
    u8 flags; ///< 0x644
    u8 unk645[1339]; ///< 0x645
    s32 timer; ///< 0xB80
} fldPCLookAroundWork;
SIZE_ASSERT(fldPCLookAroundWork, 2948);
OFFSET_ASSERT(fldPCLookAroundWork, unk0, 0);
OFFSET_ASSERT(fldPCLookAroundWork, state, 1504);
OFFSET_ASSERT(fldPCLookAroundWork, unk5e2, 1506);
OFFSET_ASSERT(fldPCLookAroundWork, flags, 1604);
OFFSET_ASSERT(fldPCLookAroundWork, unk645, 1605);
OFFSET_ASSERT(fldPCLookAroundWork, timer, 2944);

/// Size 0xC28.
typedef struct fldPCLookAround_tag
{
    u8 unk0[3100]; ///< 0x0
    s32 timer; ///< 0xC1C
    s16 step; ///< 0xC20
    s16 mode; ///< 0xC22
    s16 flags; ///< 0xC24
    u8 pad_c26[2]; ///< 0xC26
} fldPCLookAround_t;
SIZE_ASSERT(fldPCLookAround_t, 3112);
OFFSET_ASSERT(fldPCLookAround_t, unk0, 0);
OFFSET_ASSERT(fldPCLookAround_t, timer, 3100);
OFFSET_ASSERT(fldPCLookAround_t, step, 3104);
OFFSET_ASSERT(fldPCLookAround_t, mode, 3106);
OFFSET_ASSERT(fldPCLookAround_t, flags, 3108);

/// Size 0x3520.
typedef struct fldPCMainUpdateWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    s64 pCameraTask; ///< 0x100
    s64 pGreetingProc; ///< 0x108
    u8 unk110[224]; ///< 0x110
    s16 subTableMajor; ///< 0x1F0
    s16 subTableMinor; ///< 0x1F2
    u8 unk1f4[172]; ///< 0x1F4
    s64 pFieldMng; ///< 0x2A0
    u8 unk2a8[856]; ///< 0x2A8
    s64 pEpl; ///< 0x600
    u8 unk608[40]; ///< 0x608
    s64 pPanelTask; ///< 0x630
    u8 unk638[176]; ///< 0x638
    s64 pParentTask; ///< 0x6E8
    u8 unk6f0[8064]; ///< 0x6F0
    s64 moveHistory; ///< 0x2670
    u8 unk2678[704]; ///< 0x2678
    f32 speedScale; ///< 0x2938
    u8 unk293c[792]; ///< 0x293C
    _B6733AC314D88DA0C444A622E59D68DE stateFlags; ///< 0x2C54
    u8 unk2c58[4]; ///< 0x2C58
    s32 checkCount; ///< 0x2C5C
    f32 dirX; ///< 0x2C60
    f32 dirY; ///< 0x2C64
    f32 dirZ; ///< 0x2C68
    u8 unk2c6c[36]; ///< 0x2C6C
    f32 moveLen; ///< 0x2C90
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer; ///< 0x2C94
    u8 unk2c98[24]; ///< 0x2C98
    s32 prevCoverState; ///< 0x2CB0
    u8 unk2cb4[428]; ///< 0x2CB4
    f32 upX; ///< 0x2E60
    f32 upY; ///< 0x2E64
    f32 upZ; ///< 0x2E68
    u8 unk2e6c[4]; ///< 0x2E6C
    _055B979D277805594691668546E814ED mode; ///< 0x2E70
    u8 unk2e78[8]; ///< 0x2E78
    s32 transX; ///< 0x2E80
    s32 transY; ///< 0x2E84
    s32 transZ; ///< 0x2E88
    u8 unk2e8c[20]; ///< 0x2E8C
    s64 srcXY; ///< 0x2EA0
    s32 srcZ; ///< 0x2EA8
    u8 unk2eac[4]; ///< 0x2EAC
    s64 startXY; ///< 0x2EB0
    s32 startZ; ///< 0x2EB8
    u8 unk2ebc[4]; ///< 0x2EBC
    s64 pointXY; ///< 0x2EC0
    s32 pointZ; ///< 0x2EC8
    u8 unk2ecc[4]; ///< 0x2ECC
    s64 targetXY; ///< 0x2ED0
    s32 targetZ; ///< 0x2ED8
    u8 unk2edc[4]; ///< 0x2EDC
    s64 goalXY; ///< 0x2EE0
    s32 goalZ; ///< 0x2EE8
    u8 unk2eec[4]; ///< 0x2EEC
    s64 homeXY; ///< 0x2EF0
    s32 homeZ; ///< 0x2EF8
    u8 unk2efc[180]; ///< 0x2EFC
    s64 pRes; ///< 0x2FB0
    u8 unk2fb8[8]; ///< 0x2FB8
    s32 baseX; ///< 0x2FC0
    s32 baseY; ///< 0x2FC4
    s32 baseZ; ///< 0x2FC8
    u8 unk2fcc[4]; ///< 0x2FCC
    s32 scaleX; ///< 0x2FD0
    s32 scaleY; ///< 0x2FD4
    s32 scaleZ; ///< 0x2FD8
    u8 unk2fdc[68]; ///< 0x2FDC
    s32 localX; ///< 0x3020
    s32 localY; ///< 0x3024
    s32 localZ; ///< 0x3028
    u8 unk302c[76]; ///< 0x302C
    s64 pNode; ///< 0x3078
    u8 unk3080[112]; ///< 0x3080
    s64 sampleXY; ///< 0x30F0
    s32 sampleZ; ///< 0x30F8
    u8 unk30fc[4]; ///< 0x30FC
    s64 lastXY; ///< 0x3100
    s32 lastZ; ///< 0x3108
    u8 unk310c[4]; ///< 0x310C
    s64 prevXY; ///< 0x3110
    s32 prevZ; ///< 0x3118
    u8 unk311c[212]; ///< 0x311C
    s32 coverState; ///< 0x31F0
    u8 unk31f4[12]; ///< 0x31F4
    s32 ptX; ///< 0x3200
    s32 ptY; ///< 0x3204
    s32 ptZ; ///< 0x3208
    u8 unk320c[4]; ///< 0x320C
    s32 savedMode; ///< 0x3210
    u8 unk3214[12]; ///< 0x3214
    s64 pRingBuf; ///< 0x3220
    u8 unk3228[88]; ///< 0x3228
    s32 count; ///< 0x3280
    u8 unk3284[28]; ///< 0x3284
    s64 pResUnit; ///< 0x32A0
    u8 unk32a8[364]; ///< 0x32A8
    f32 elapsed; ///< 0x3414
    u8 flags; ///< 0x3418
    u8 unk3419[7]; ///< 0x3419
    s64 pEplTask; ///< 0x3420
    s64 eplUid; ///< 0x3428
    u8 unk3430[8]; ///< 0x3430
    s32 delay; ///< 0x3438
    u8 unk343c[20]; ///< 0x343C
    f32 prevTouchW; ///< 0x3450
    f32 prevTouchH; ///< 0x3454
    _C3AD596546F8B2B617B3DDAC6587CCD2 touchDx; ///< 0x3458
    _C3AD596546F8B2B617B3DDAC6587CCD2 touchDy; ///< 0x345C
    u8 unk3460[176]; ///< 0x3460
    s32 inputX; ///< 0x3510
    s32 inputY; ///< 0x3514
    s32 inputZ; ///< 0x3518
    u8 unk351c[4]; ///< 0x351C
} fldPCMainUpdateWork;
SIZE_ASSERT(fldPCMainUpdateWork, 13600);
OFFSET_ASSERT(fldPCMainUpdateWork, unk0, 0);
OFFSET_ASSERT(fldPCMainUpdateWork, pTask, 248);
OFFSET_ASSERT(fldPCMainUpdateWork, pCameraTask, 256);
OFFSET_ASSERT(fldPCMainUpdateWork, pGreetingProc, 264);
OFFSET_ASSERT(fldPCMainUpdateWork, unk110, 272);
OFFSET_ASSERT(fldPCMainUpdateWork, subTableMajor, 496);
OFFSET_ASSERT(fldPCMainUpdateWork, subTableMinor, 498);
OFFSET_ASSERT(fldPCMainUpdateWork, unk1f4, 500);
OFFSET_ASSERT(fldPCMainUpdateWork, pFieldMng, 672);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2a8, 680);
OFFSET_ASSERT(fldPCMainUpdateWork, pEpl, 1536);
OFFSET_ASSERT(fldPCMainUpdateWork, unk608, 1544);
OFFSET_ASSERT(fldPCMainUpdateWork, pPanelTask, 1584);
OFFSET_ASSERT(fldPCMainUpdateWork, unk638, 1592);
OFFSET_ASSERT(fldPCMainUpdateWork, pParentTask, 1768);
OFFSET_ASSERT(fldPCMainUpdateWork, unk6f0, 1776);
OFFSET_ASSERT(fldPCMainUpdateWork, moveHistory, 9840);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2678, 9848);
OFFSET_ASSERT(fldPCMainUpdateWork, speedScale, 10552);
OFFSET_ASSERT(fldPCMainUpdateWork, unk293c, 10556);
OFFSET_ASSERT(fldPCMainUpdateWork, stateFlags, 11348);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2c58, 11352);
OFFSET_ASSERT(fldPCMainUpdateWork, checkCount, 11356);
OFFSET_ASSERT(fldPCMainUpdateWork, dirX, 11360);
OFFSET_ASSERT(fldPCMainUpdateWork, dirY, 11364);
OFFSET_ASSERT(fldPCMainUpdateWork, dirZ, 11368);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2c6c, 11372);
OFFSET_ASSERT(fldPCMainUpdateWork, moveLen, 11408);
OFFSET_ASSERT(fldPCMainUpdateWork, timer, 11412);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2c98, 11416);
OFFSET_ASSERT(fldPCMainUpdateWork, prevCoverState, 11440);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2cb4, 11444);
OFFSET_ASSERT(fldPCMainUpdateWork, upX, 11872);
OFFSET_ASSERT(fldPCMainUpdateWork, upY, 11876);
OFFSET_ASSERT(fldPCMainUpdateWork, upZ, 11880);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2e6c, 11884);
OFFSET_ASSERT(fldPCMainUpdateWork, mode, 11888);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2e78, 11896);
OFFSET_ASSERT(fldPCMainUpdateWork, transX, 11904);
OFFSET_ASSERT(fldPCMainUpdateWork, transY, 11908);
OFFSET_ASSERT(fldPCMainUpdateWork, transZ, 11912);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2e8c, 11916);
OFFSET_ASSERT(fldPCMainUpdateWork, srcXY, 11936);
OFFSET_ASSERT(fldPCMainUpdateWork, srcZ, 11944);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2eac, 11948);
OFFSET_ASSERT(fldPCMainUpdateWork, startXY, 11952);
OFFSET_ASSERT(fldPCMainUpdateWork, startZ, 11960);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2ebc, 11964);
OFFSET_ASSERT(fldPCMainUpdateWork, pointXY, 11968);
OFFSET_ASSERT(fldPCMainUpdateWork, pointZ, 11976);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2ecc, 11980);
OFFSET_ASSERT(fldPCMainUpdateWork, targetXY, 11984);
OFFSET_ASSERT(fldPCMainUpdateWork, targetZ, 11992);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2edc, 11996);
OFFSET_ASSERT(fldPCMainUpdateWork, goalXY, 12000);
OFFSET_ASSERT(fldPCMainUpdateWork, goalZ, 12008);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2eec, 12012);
OFFSET_ASSERT(fldPCMainUpdateWork, homeXY, 12016);
OFFSET_ASSERT(fldPCMainUpdateWork, homeZ, 12024);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2efc, 12028);
OFFSET_ASSERT(fldPCMainUpdateWork, pRes, 12208);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2fb8, 12216);
OFFSET_ASSERT(fldPCMainUpdateWork, baseX, 12224);
OFFSET_ASSERT(fldPCMainUpdateWork, baseY, 12228);
OFFSET_ASSERT(fldPCMainUpdateWork, baseZ, 12232);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2fcc, 12236);
OFFSET_ASSERT(fldPCMainUpdateWork, scaleX, 12240);
OFFSET_ASSERT(fldPCMainUpdateWork, scaleY, 12244);
OFFSET_ASSERT(fldPCMainUpdateWork, scaleZ, 12248);
OFFSET_ASSERT(fldPCMainUpdateWork, unk2fdc, 12252);
OFFSET_ASSERT(fldPCMainUpdateWork, localX, 12320);
OFFSET_ASSERT(fldPCMainUpdateWork, localY, 12324);
OFFSET_ASSERT(fldPCMainUpdateWork, localZ, 12328);
OFFSET_ASSERT(fldPCMainUpdateWork, unk302c, 12332);
OFFSET_ASSERT(fldPCMainUpdateWork, pNode, 12408);
OFFSET_ASSERT(fldPCMainUpdateWork, unk3080, 12416);
OFFSET_ASSERT(fldPCMainUpdateWork, sampleXY, 12528);
OFFSET_ASSERT(fldPCMainUpdateWork, sampleZ, 12536);
OFFSET_ASSERT(fldPCMainUpdateWork, unk30fc, 12540);
OFFSET_ASSERT(fldPCMainUpdateWork, lastXY, 12544);
OFFSET_ASSERT(fldPCMainUpdateWork, lastZ, 12552);
OFFSET_ASSERT(fldPCMainUpdateWork, unk310c, 12556);
OFFSET_ASSERT(fldPCMainUpdateWork, prevXY, 12560);
OFFSET_ASSERT(fldPCMainUpdateWork, prevZ, 12568);
OFFSET_ASSERT(fldPCMainUpdateWork, unk311c, 12572);
OFFSET_ASSERT(fldPCMainUpdateWork, coverState, 12784);
OFFSET_ASSERT(fldPCMainUpdateWork, unk31f4, 12788);
OFFSET_ASSERT(fldPCMainUpdateWork, ptX, 12800);
OFFSET_ASSERT(fldPCMainUpdateWork, ptY, 12804);
OFFSET_ASSERT(fldPCMainUpdateWork, ptZ, 12808);
OFFSET_ASSERT(fldPCMainUpdateWork, unk320c, 12812);
OFFSET_ASSERT(fldPCMainUpdateWork, savedMode, 12816);
OFFSET_ASSERT(fldPCMainUpdateWork, unk3214, 12820);
OFFSET_ASSERT(fldPCMainUpdateWork, pRingBuf, 12832);
OFFSET_ASSERT(fldPCMainUpdateWork, unk3228, 12840);
OFFSET_ASSERT(fldPCMainUpdateWork, count, 12928);
OFFSET_ASSERT(fldPCMainUpdateWork, unk3284, 12932);
OFFSET_ASSERT(fldPCMainUpdateWork, pResUnit, 12960);
OFFSET_ASSERT(fldPCMainUpdateWork, unk32a8, 12968);
OFFSET_ASSERT(fldPCMainUpdateWork, elapsed, 13332);
OFFSET_ASSERT(fldPCMainUpdateWork, flags, 13336);
OFFSET_ASSERT(fldPCMainUpdateWork, unk3419, 13337);
OFFSET_ASSERT(fldPCMainUpdateWork, pEplTask, 13344);
OFFSET_ASSERT(fldPCMainUpdateWork, eplUid, 13352);
OFFSET_ASSERT(fldPCMainUpdateWork, unk3430, 13360);
OFFSET_ASSERT(fldPCMainUpdateWork, delay, 13368);
OFFSET_ASSERT(fldPCMainUpdateWork, unk343c, 13372);
OFFSET_ASSERT(fldPCMainUpdateWork, prevTouchW, 13392);
OFFSET_ASSERT(fldPCMainUpdateWork, prevTouchH, 13396);
OFFSET_ASSERT(fldPCMainUpdateWork, touchDx, 13400);
OFFSET_ASSERT(fldPCMainUpdateWork, touchDy, 13404);
OFFSET_ASSERT(fldPCMainUpdateWork, unk3460, 13408);
OFFSET_ASSERT(fldPCMainUpdateWork, inputX, 13584);
OFFSET_ASSERT(fldPCMainUpdateWork, inputY, 13588);
OFFSET_ASSERT(fldPCMainUpdateWork, inputZ, 13592);
OFFSET_ASSERT(fldPCMainUpdateWork, unk351c, 13596);

/// Size 0x1F8.
typedef struct fldPCMapCache_tag
{
    u8 unk0[216]; ///< 0x0
    s16 cacheMajor; ///< 0xD8
    s16 cacheMinor; ///< 0xDA
    s16 cacheIdA; ///< 0xDC
    s16 cacheIdB; ///< 0xDE
    s16 cacheIdC; ///< 0xE0
    u8 unke2[22]; ///< 0xE2
    s64 pMapWork; ///< 0xF8
    u8 unk100[240]; ///< 0x100
    s16 mapMajor; ///< 0x1F0
    s16 mapMinor; ///< 0x1F2
    u8 pad_1f4[4]; ///< 0x1F4
} fldPCMapCache;
SIZE_ASSERT(fldPCMapCache, 504);
OFFSET_ASSERT(fldPCMapCache, unk0, 0);
OFFSET_ASSERT(fldPCMapCache, cacheMajor, 216);
OFFSET_ASSERT(fldPCMapCache, cacheMinor, 218);
OFFSET_ASSERT(fldPCMapCache, cacheIdA, 220);
OFFSET_ASSERT(fldPCMapCache, cacheIdB, 222);
OFFSET_ASSERT(fldPCMapCache, cacheIdC, 224);
OFFSET_ASSERT(fldPCMapCache, unke2, 226);
OFFSET_ASSERT(fldPCMapCache, pMapWork, 248);
OFFSET_ASSERT(fldPCMapCache, unk100, 256);
OFFSET_ASSERT(fldPCMapCache, mapMajor, 496);
OFFSET_ASSERT(fldPCMapCache, mapMinor, 498);

/// Size 0x40.
typedef struct fldPCMatrix_tag
{
    f32 rightX; ///< 0x0
    f32 rightY; ///< 0x4
    f32 rightZ; ///< 0x8
    f32 rightW; ///< 0xC
    f32 upX; ///< 0x10
    f32 upY; ///< 0x14
    f32 upZ; ///< 0x18
    f32 upW; ///< 0x1C
    f32 frontX; ///< 0x20
    f32 frontY; ///< 0x24
    f32 frontZ; ///< 0x28
    f32 frontW; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    f32 posW; ///< 0x3C
} fldPCMatrix;
SIZE_ASSERT(fldPCMatrix, 64);
OFFSET_ASSERT(fldPCMatrix, rightX, 0);
OFFSET_ASSERT(fldPCMatrix, rightY, 4);
OFFSET_ASSERT(fldPCMatrix, rightZ, 8);
OFFSET_ASSERT(fldPCMatrix, rightW, 12);
OFFSET_ASSERT(fldPCMatrix, upX, 16);
OFFSET_ASSERT(fldPCMatrix, upY, 20);
OFFSET_ASSERT(fldPCMatrix, upZ, 24);
OFFSET_ASSERT(fldPCMatrix, upW, 28);
OFFSET_ASSERT(fldPCMatrix, frontX, 32);
OFFSET_ASSERT(fldPCMatrix, frontY, 36);
OFFSET_ASSERT(fldPCMatrix, frontZ, 40);
OFFSET_ASSERT(fldPCMatrix, frontW, 44);
OFFSET_ASSERT(fldPCMatrix, posX, 48);
OFFSET_ASSERT(fldPCMatrix, posY, 52);
OFFSET_ASSERT(fldPCMatrix, posZ, 56);
OFFSET_ASSERT(fldPCMatrix, posW, 60);

/// Size 0x3300.
typedef struct fldPCModelUpdate_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[12760]; ///< 0x100
    s64 pResUnit; ///< 0x32D8
    s64 pNode; ///< 0x32E0
    s64 pTargetNode; ///< 0x32E8
    s64 pRootNode; ///< 0x32F0
    u8 flags; ///< 0x32F8
    u8 unk32fc[4]; ///< 0x32F9
    u8 pad_32fd[3]; ///< 0x32FD
} fldPCModelUpdate;
SIZE_ASSERT(fldPCModelUpdate, 13056);
OFFSET_ASSERT(fldPCModelUpdate, unk0, 0);
OFFSET_ASSERT(fldPCModelUpdate, pTask, 248);
OFFSET_ASSERT(fldPCModelUpdate, unk100, 256);
OFFSET_ASSERT(fldPCModelUpdate, pResUnit, 13016);
OFFSET_ASSERT(fldPCModelUpdate, pNode, 13024);
OFFSET_ASSERT(fldPCModelUpdate, pTargetNode, 13032);
OFFSET_ASSERT(fldPCModelUpdate, pRootNode, 13040);
OFFSET_ASSERT(fldPCModelUpdate, flags, 13048);
OFFSET_ASSERT(fldPCModelUpdate, unk32fc, 13049);

/// Size 0xD5A.
typedef struct fldPCMoveFlags_tag
{
    u8 unk0[3416]; ///< 0x0
    s16 moveFlags; ///< 0xD58
} fldPCMoveFlags;
SIZE_ASSERT(fldPCMoveFlags, 3418);
OFFSET_ASSERT(fldPCMoveFlags, unk0, 0);
OFFSET_ASSERT(fldPCMoveFlags, moveFlags, 3416);

/// Size 0x2C58.
typedef struct fldPCMoveResetWork_tag
{
    u8 unk0[11344]; ///< 0x0
    s16 state; ///< 0x2C50
    u8 unk2c52[2]; ///< 0x2C52
    s32 flags; ///< 0x2C54
} fldPCMoveResetWork;
SIZE_ASSERT(fldPCMoveResetWork, 11352);
OFFSET_ASSERT(fldPCMoveResetWork, unk0, 0);
OFFSET_ASSERT(fldPCMoveResetWork, state, 11344);
OFFSET_ASSERT(fldPCMoveResetWork, unk2c52, 11346);
OFFSET_ASSERT(fldPCMoveResetWork, flags, 11348);

/// Size 0x646.
typedef struct fldPCMoveState_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 moveState; ///< 0x5E0
    u8 unk5e2[98]; ///< 0x5E2
    u8 moveFlags; ///< 0x644
    u8 pad_645[1]; ///< 0x645
} fldPCMoveState;
SIZE_ASSERT(fldPCMoveState, 1606);
OFFSET_ASSERT(fldPCMoveState, unk0, 0);
OFFSET_ASSERT(fldPCMoveState, moveState, 1504);
OFFSET_ASSERT(fldPCMoveState, unk5e2, 1506);
OFFSET_ASSERT(fldPCMoveState, moveFlags, 1604);

/// Size 0x2EF0.
typedef struct fldPCMoveWork_tag
{
    u8 unk0[11896]; ///< 0x0
    u8 flags; ///< 0x2E78
    u8 unk2e79[39]; ///< 0x2E79
    s32 posX; ///< 0x2EA0
    s32 posY; ///< 0x2EA4
    s32 posZ; ///< 0x2EA8
    u8 unk2eac[4]; ///< 0x2EAC
    s32 prevPosX; ///< 0x2EB0
    s32 prevPosY; ///< 0x2EB4
    s32 prevPosZ; ///< 0x2EB8
    u8 unk2ebc[4]; ///< 0x2EBC
    s32 srcPosX; ///< 0x2EC0
    s32 srcPosY; ///< 0x2EC4
    s32 srcPosZ; ///< 0x2EC8
    u8 unk2ecc[4]; ///< 0x2ECC
    s32 dirX; ///< 0x2ED0
    s32 dirY; ///< 0x2ED4
    s32 dirZ; ///< 0x2ED8
    u8 unk2edc[4]; ///< 0x2EDC
    s32 clsPosX; ///< 0x2EE0
    s32 clsPosY; ///< 0x2EE4
    s32 clsPosZ; ///< 0x2EE8
    u8 unk2eec[4]; ///< 0x2EEC
} fldPCMoveWork;
SIZE_ASSERT(fldPCMoveWork, 12016);
OFFSET_ASSERT(fldPCMoveWork, unk0, 0);
OFFSET_ASSERT(fldPCMoveWork, flags, 11896);
OFFSET_ASSERT(fldPCMoveWork, unk2e79, 11897);
OFFSET_ASSERT(fldPCMoveWork, posX, 11936);
OFFSET_ASSERT(fldPCMoveWork, posY, 11940);
OFFSET_ASSERT(fldPCMoveWork, posZ, 11944);
OFFSET_ASSERT(fldPCMoveWork, unk2eac, 11948);
OFFSET_ASSERT(fldPCMoveWork, prevPosX, 11952);
OFFSET_ASSERT(fldPCMoveWork, prevPosY, 11956);
OFFSET_ASSERT(fldPCMoveWork, prevPosZ, 11960);
OFFSET_ASSERT(fldPCMoveWork, unk2ebc, 11964);
OFFSET_ASSERT(fldPCMoveWork, srcPosX, 11968);
OFFSET_ASSERT(fldPCMoveWork, srcPosY, 11972);
OFFSET_ASSERT(fldPCMoveWork, srcPosZ, 11976);
OFFSET_ASSERT(fldPCMoveWork, unk2ecc, 11980);
OFFSET_ASSERT(fldPCMoveWork, dirX, 11984);
OFFSET_ASSERT(fldPCMoveWork, dirY, 11988);
OFFSET_ASSERT(fldPCMoveWork, dirZ, 11992);
OFFSET_ASSERT(fldPCMoveWork, unk2edc, 11996);
OFFSET_ASSERT(fldPCMoveWork, clsPosX, 12000);
OFFSET_ASSERT(fldPCMoveWork, clsPosY, 12004);
OFFSET_ASSERT(fldPCMoveWork, clsPosZ, 12008);
OFFSET_ASSERT(fldPCMoveWork, unk2eec, 12012);

/// Size 0x5E2.
typedef struct fldPCMoveableWork_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 moveState; ///< 0x5E0
} fldPCMoveableWork;
SIZE_ASSERT(fldPCMoveableWork, 1506);
OFFSET_ASSERT(fldPCMoveableWork, unk0, 0);
OFFSET_ASSERT(fldPCMoveableWork, moveState, 1504);

/// Size 0x8.
typedef struct fldPCNodeRef_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
} fldPCNodeRef;
SIZE_ASSERT(fldPCNodeRef, 8);
OFFSET_ASSERT(fldPCNodeRef, posX, 0);
OFFSET_ASSERT(fldPCNodeRef, posY, 4);

/// Size 0xD31.
typedef struct fldPCPassGate_tag
{
    u8 unk0[3376]; ///< 0x0
    u8 enabled; ///< 0xD30
} fldPCPassGate;
SIZE_ASSERT(fldPCPassGate, 3377);
OFFSET_ASSERT(fldPCPassGate, unk0, 0);
OFFSET_ASSERT(fldPCPassGate, enabled, 3376);

/// Size 0xE58.
typedef struct fldPCPauseState_tag
{
    u8 unk0[3570]; ///< 0x0
    s16 pauseFlags; ///< 0xDF2
    u8 unkdf4[68]; ///< 0xDF4
    s64 pPauseTask; ///< 0xE38
    u8 unke40[4]; ///< 0xE40
    u8 pad_e44[4]; ///< 0xE44
    s64 pPauseWork; ///< 0xE48
    s64 unke4c; ///< 0xE50
} fldPCPauseState;
SIZE_ASSERT(fldPCPauseState, 3672);
OFFSET_ASSERT(fldPCPauseState, unk0, 0);
OFFSET_ASSERT(fldPCPauseState, pauseFlags, 3570);
OFFSET_ASSERT(fldPCPauseState, unkdf4, 3572);
OFFSET_ASSERT(fldPCPauseState, pPauseTask, 3640);
OFFSET_ASSERT(fldPCPauseState, unke40, 3648);
OFFSET_ASSERT(fldPCPauseState, pPauseWork, 3656);
OFFSET_ASSERT(fldPCPauseState, unke4c, 3664);

/// Size 0xCF6.
typedef struct fldPCPauseWork_tag
{
    u8 unk0[3316]; ///< 0x0
    s16 pauseFlags; ///< 0xCF4
} fldPCPauseWork;
SIZE_ASSERT(fldPCPauseWork, 3318);
OFFSET_ASSERT(fldPCPauseWork, unk0, 0);
OFFSET_ASSERT(fldPCPauseWork, pauseFlags, 3316);

/// Size 0x2CB8.
typedef struct fldPCPosWork_tag
{
    u8 unk0[11344]; ///< 0x0
    s16 state; ///< 0x2C50
    u8 unk2c52[94]; ///< 0x2C52
    s32 count; ///< 0x2CB0
    u8 unk2cb4[4]; ///< 0x2CB4
} fldPCPosWork;
SIZE_ASSERT(fldPCPosWork, 11448);
OFFSET_ASSERT(fldPCPosWork, unk0, 0);
OFFSET_ASSERT(fldPCPosWork, state, 11344);
OFFSET_ASSERT(fldPCPosWork, unk2c52, 11346);
OFFSET_ASSERT(fldPCPosWork, count, 11440);
OFFSET_ASSERT(fldPCPosWork, unk2cb4, 11444);

/// Size 0xC.
typedef struct fldPCRollVector_tag
{
    s32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
} fldPCRollVector;
SIZE_ASSERT(fldPCRollVector, 12);
OFFSET_ASSERT(fldPCRollVector, x, 0);
OFFSET_ASSERT(fldPCRollVector, y, 4);
OFFSET_ASSERT(fldPCRollVector, z, 8);

/// Size 0x2ED0.
typedef struct fldPCRollWork_tag
{
    u8 unk0[11896]; ///< 0x0
    u8 flags; ///< 0x2E78
    u8 unk2e79[39]; ///< 0x2E79
    s32 posX; ///< 0x2EA0
    s32 posY; ///< 0x2EA4
    s32 posZ; ///< 0x2EA8
    u8 unk2eac[4]; ///< 0x2EAC
    s32 prevPosX; ///< 0x2EB0
    s32 prevPosY; ///< 0x2EB4
    s32 prevPosZ; ///< 0x2EB8
    u8 unk2ebc[4]; ///< 0x2EBC
    s32 srcPosX; ///< 0x2EC0
    s32 srcPosY; ///< 0x2EC4
    s32 srcPosZ; ///< 0x2EC8
    u8 unk2ecc[4]; ///< 0x2ECC
} fldPCRollWork;
SIZE_ASSERT(fldPCRollWork, 11984);
OFFSET_ASSERT(fldPCRollWork, unk0, 0);
OFFSET_ASSERT(fldPCRollWork, flags, 11896);
OFFSET_ASSERT(fldPCRollWork, unk2e79, 11897);
OFFSET_ASSERT(fldPCRollWork, posX, 11936);
OFFSET_ASSERT(fldPCRollWork, posY, 11940);
OFFSET_ASSERT(fldPCRollWork, posZ, 11944);
OFFSET_ASSERT(fldPCRollWork, unk2eac, 11948);
OFFSET_ASSERT(fldPCRollWork, prevPosX, 11952);
OFFSET_ASSERT(fldPCRollWork, prevPosY, 11956);
OFFSET_ASSERT(fldPCRollWork, prevPosZ, 11960);
OFFSET_ASSERT(fldPCRollWork, unk2ebc, 11964);
OFFSET_ASSERT(fldPCRollWork, srcPosX, 11968);
OFFSET_ASSERT(fldPCRollWork, srcPosY, 11972);
OFFSET_ASSERT(fldPCRollWork, srcPosZ, 11976);
OFFSET_ASSERT(fldPCRollWork, unk2ecc, 11980);

/// Size 0x30C0.
typedef struct fldPCRotWork_tag
{
    u8 unk0[12304]; ///< 0x0
    s32 rotX; ///< 0x3010
    s32 rotY; ///< 0x3014
    s32 rotZ; ///< 0x3018
    u8 unk301c[84]; ///< 0x301C
    s8 flags; ///< 0x3070
    u8 unk3071[7]; ///< 0x3071
    s64 pNodeMain; ///< 0x3078
    s64 pNodeSub; ///< 0x3080
    s64 pNodeChild; ///< 0x3088
    u8 unk3090[8]; ///< 0x3090
    s64 pNodeAim; ///< 0x3098
    u8 unk30a0[12]; ///< 0x30A0
    f32 eulerX; ///< 0x30AC
    u8 unk30b0[8]; ///< 0x30B0
    f32 eulerZ; ///< 0x30B8
    u8 pad_30bc[4]; ///< 0x30BC
} fldPCRotWork;
SIZE_ASSERT(fldPCRotWork, 12480);
OFFSET_ASSERT(fldPCRotWork, unk0, 0);
OFFSET_ASSERT(fldPCRotWork, rotX, 12304);
OFFSET_ASSERT(fldPCRotWork, rotY, 12308);
OFFSET_ASSERT(fldPCRotWork, rotZ, 12312);
OFFSET_ASSERT(fldPCRotWork, unk301c, 12316);
OFFSET_ASSERT(fldPCRotWork, flags, 12400);
OFFSET_ASSERT(fldPCRotWork, unk3071, 12401);
OFFSET_ASSERT(fldPCRotWork, pNodeMain, 12408);
OFFSET_ASSERT(fldPCRotWork, pNodeSub, 12416);
OFFSET_ASSERT(fldPCRotWork, pNodeChild, 12424);
OFFSET_ASSERT(fldPCRotWork, unk3090, 12432);
OFFSET_ASSERT(fldPCRotWork, pNodeAim, 12440);
OFFSET_ASSERT(fldPCRotWork, unk30a0, 12448);
OFFSET_ASSERT(fldPCRotWork, eulerX, 12460);
OFFSET_ASSERT(fldPCRotWork, unk30b0, 12464);
OFFSET_ASSERT(fldPCRotWork, eulerZ, 12472);

/// Size 0xE21.
typedef struct fldPCSearchLightQuery_tag
{
    u8 unk0[3616]; ///< 0x0
    u8 flags; ///< 0xE20
} fldPCSearchLightQuery;
SIZE_ASSERT(fldPCSearchLightQuery, 3617);
OFFSET_ASSERT(fldPCSearchLightQuery, unk0, 0);
OFFSET_ASSERT(fldPCSearchLightQuery, flags, 3616);

/// Size 0xE21.
typedef struct fldPCSearchLightWork_tag
{
    u8 unk0[3616]; ///< 0x0
    u8 flags; ///< 0xE20
} fldPCSearchLightWork;
SIZE_ASSERT(fldPCSearchLightWork, 3617);
OFFSET_ASSERT(fldPCSearchLightWork, unk0, 0);
OFFSET_ASSERT(fldPCSearchLightWork, flags, 3616);

/// Size 0x3378.
typedef struct fldPCSearchModeWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[416]; ///< 0x100
    s64 pResrcUnit; ///< 0x2A0
    u8 unk2a8[904]; ///< 0x2A8
    s64 pSearchTask; ///< 0x630
    u8 unk638[9752]; ///< 0x638
    s16 state; ///< 0x2C50
    u8 unk2c52[2]; ///< 0x2C52
    s32 flags; ///< 0x2C54
    u8 unk2c58[96]; ///< 0x2C58
    s16 subState; ///< 0x2CB8
    u8 unk2cba[951]; ///< 0x2CBA
    s8 searchFlags; ///< 0x3071
    u8 unk3072[534]; ///< 0x3072
    s32 searchCount; ///< 0x3288
    u8 unk328c[232]; ///< 0x328C
    s32 modeFlags; ///< 0x3374
} fldPCSearchModeWork;
SIZE_ASSERT(fldPCSearchModeWork, 13176);
OFFSET_ASSERT(fldPCSearchModeWork, unk0, 0);
OFFSET_ASSERT(fldPCSearchModeWork, pTask, 248);
OFFSET_ASSERT(fldPCSearchModeWork, unk100, 256);
OFFSET_ASSERT(fldPCSearchModeWork, pResrcUnit, 672);
OFFSET_ASSERT(fldPCSearchModeWork, unk2a8, 680);
OFFSET_ASSERT(fldPCSearchModeWork, pSearchTask, 1584);
OFFSET_ASSERT(fldPCSearchModeWork, unk638, 1592);
OFFSET_ASSERT(fldPCSearchModeWork, state, 11344);
OFFSET_ASSERT(fldPCSearchModeWork, unk2c52, 11346);
OFFSET_ASSERT(fldPCSearchModeWork, flags, 11348);
OFFSET_ASSERT(fldPCSearchModeWork, unk2c58, 11352);
OFFSET_ASSERT(fldPCSearchModeWork, subState, 11448);
OFFSET_ASSERT(fldPCSearchModeWork, unk2cba, 11450);
OFFSET_ASSERT(fldPCSearchModeWork, searchFlags, 12401);
OFFSET_ASSERT(fldPCSearchModeWork, unk3072, 12402);
OFFSET_ASSERT(fldPCSearchModeWork, searchCount, 12936);
OFFSET_ASSERT(fldPCSearchModeWork, unk328c, 12940);
OFFSET_ASSERT(fldPCSearchModeWork, modeFlags, 13172);

/// Size 0x38.
typedef struct fldPCSearch_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 prevPosX; ///< 0x10
    s32 prevPosY; ///< 0x14
    s32 prevPosZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 timer; ///< 0x20
    s32 scale; ///< 0x24
    u8 isActive; ///< 0x28
    u8 unk29[1]; ///< 0x29
    s16 index; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
    s64 pTarget; ///< 0x30
} fldPCSearch;
SIZE_ASSERT(fldPCSearch, 56);
OFFSET_ASSERT(fldPCSearch, posX, 0);
OFFSET_ASSERT(fldPCSearch, posY, 4);
OFFSET_ASSERT(fldPCSearch, posZ, 8);
OFFSET_ASSERT(fldPCSearch, unkc, 12);
OFFSET_ASSERT(fldPCSearch, prevPosX, 16);
OFFSET_ASSERT(fldPCSearch, prevPosY, 20);
OFFSET_ASSERT(fldPCSearch, prevPosZ, 24);
OFFSET_ASSERT(fldPCSearch, unk1c, 28);
OFFSET_ASSERT(fldPCSearch, timer, 32);
OFFSET_ASSERT(fldPCSearch, scale, 36);
OFFSET_ASSERT(fldPCSearch, isActive, 40);
OFFSET_ASSERT(fldPCSearch, unk29, 41);
OFFSET_ASSERT(fldPCSearch, index, 42);
OFFSET_ASSERT(fldPCSearch, unk2c, 44);
OFFSET_ASSERT(fldPCSearch, pTarget, 48);

/// Size 0x2EBC.
typedef struct fldPCSlide_tag
{
    u8 unk0[11896]; ///< 0x0
    s8 flags; ///< 0x2E78
    u8 unk2e79[23]; ///< 0x2E79
    s32 posX; ///< 0x2E90
    s32 posY; ///< 0x2E94
    s32 posZ; ///< 0x2E98
    u8 unk2e9c[4]; ///< 0x2E9C
    s32 dstPosX; ///< 0x2EA0
    s32 dstPosY; ///< 0x2EA4
    s32 dstPosZ; ///< 0x2EA8
    u8 unk2eac[4]; ///< 0x2EAC
    s32 refPosX; ///< 0x2EB0
    s32 refPosY; ///< 0x2EB4
    s32 refPosZ; ///< 0x2EB8
} fldPCSlide;
SIZE_ASSERT(fldPCSlide, 11964);
OFFSET_ASSERT(fldPCSlide, unk0, 0);
OFFSET_ASSERT(fldPCSlide, flags, 11896);
OFFSET_ASSERT(fldPCSlide, unk2e79, 11897);
OFFSET_ASSERT(fldPCSlide, posX, 11920);
OFFSET_ASSERT(fldPCSlide, posY, 11924);
OFFSET_ASSERT(fldPCSlide, posZ, 11928);
OFFSET_ASSERT(fldPCSlide, unk2e9c, 11932);
OFFSET_ASSERT(fldPCSlide, dstPosX, 11936);
OFFSET_ASSERT(fldPCSlide, dstPosY, 11940);
OFFSET_ASSERT(fldPCSlide, dstPosZ, 11944);
OFFSET_ASSERT(fldPCSlide, unk2eac, 11948);
OFFSET_ASSERT(fldPCSlide, refPosX, 11952);
OFFSET_ASSERT(fldPCSlide, refPosY, 11956);
OFFSET_ASSERT(fldPCSlide, refPosZ, 11960);

/// Size 0x5E7.
typedef struct fldPCSneakFlags_tag
{
    u8 unk0[1510]; ///< 0x0
    u8 flags; ///< 0x5E6
} fldPCSneakFlags;
SIZE_ASSERT(fldPCSneakFlags, 1511);
OFFSET_ASSERT(fldPCSneakFlags, unk0, 0);
OFFSET_ASSERT(fldPCSneakFlags, flags, 1510);

/// Size 0xC.
typedef struct fldPCSortItem_tag
{
    u8 unk0[8]; ///< 0x0
    f32 sortKey; ///< 0x8
} fldPCSortItem;
SIZE_ASSERT(fldPCSortItem, 12);
OFFSET_ASSERT(fldPCSortItem, unk0, 0);
OFFSET_ASSERT(fldPCSortItem, sortKey, 8);

/// Size 0xC.
typedef struct fldPCSortKey_tag
{
    u8 unk0[8]; ///< 0x0
    f32 value; ///< 0x8
} fldPCSortKey;
SIZE_ASSERT(fldPCSortKey, 12);
OFFSET_ASSERT(fldPCSortKey, unk0, 0);
OFFSET_ASSERT(fldPCSortKey, value, 8);

/// Size 0x2C60.
typedef struct fldPCStateHitWork_tag
{
    u8 unk0[11348]; ///< 0x0
    s16 hitFlags; ///< 0x2C54
    u8 unk2c56[6]; ///< 0x2C56
    s32 hitState; ///< 0x2C5C
} fldPCStateHitWork;
SIZE_ASSERT(fldPCStateHitWork, 11360);
OFFSET_ASSERT(fldPCStateHitWork, unk0, 0);
OFFSET_ASSERT(fldPCStateHitWork, hitFlags, 11348);
OFFSET_ASSERT(fldPCStateHitWork, unk2c56, 11350);
OFFSET_ASSERT(fldPCStateHitWork, hitState, 11356);

/// Size 0x5E2.
typedef struct fldPCStateView_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
} fldPCStateView;
SIZE_ASSERT(fldPCStateView, 1506);
OFFSET_ASSERT(fldPCStateView, unk0, 0);
OFFSET_ASSERT(fldPCStateView, state, 1504);

/// Size 0x5E2.
typedef struct fldPCStateWork_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
} fldPCStateWork;
SIZE_ASSERT(fldPCStateWork, 1506);
OFFSET_ASSERT(fldPCStateWork, unk0, 0);
OFFSET_ASSERT(fldPCStateWork, state, 1504);

/// Size 0x648.
typedef struct fldPCStatus_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
    u8 unk5e2[98]; ///< 0x5E2
    s32 flags; ///< 0x644
} fldPCStatus;
SIZE_ASSERT(fldPCStatus, 1608);
OFFSET_ASSERT(fldPCStatus, unk0, 0);
OFFSET_ASSERT(fldPCStatus, state, 1504);
OFFSET_ASSERT(fldPCStatus, unk5e2, 1506);
OFFSET_ASSERT(fldPCStatus, flags, 1604);

/// Size 0x3588.
typedef struct fldPCStealthActionWork_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pCamera; ///< 0x100
    u8 unk108[1320]; ///< 0x108
    s64 pLockOnTarget; ///< 0x630
    u8 unk638[8]; ///< 0x638
    s64 pEplData; ///< 0x640
    u8 unk648[160]; ///< 0x648
    s64 pPrevTask; ///< 0x6E8
    u8 unk6f0[9668]; ///< 0x6F0
    s32 flags; ///< 0x2CB4
    u8 unk2cb8[88]; ///< 0x2CB8
    f32 savedPosX; ///< 0x2D10
    f32 savedPosY; ///< 0x2D14
    f32 savedPosZ; ///< 0x2D18
    u8 unk2d1c[20]; ///< 0x2D1C
    f32 homeX; ///< 0x2D30
    f32 homeY; ///< 0x2D34
    f32 homeZ; ///< 0x2D38
    u8 unk2d3c[1044]; ///< 0x2D3C
    s64 pSavePos; ///< 0x3150
    u8 unk3158[8]; ///< 0x3158
    f32 targetX; ///< 0x3160
    f32 targetY; ///< 0x3164
    f32 targetZ; ///< 0x3168
    u8 unk316c[101]; ///< 0x316C
    u8 actionState; ///< 0x31D1
    u8 moveFlags; ///< 0x31D2
    u8 unk31d3[1]; ///< 0x31D3
    s32 emyIndex; ///< 0x31D4
    s32 attackCount; ///< 0x31D8
    u8 unk31dc[16]; ///< 0x31DC
    f32 dist; ///< 0x31EC
    u8 unk31f0[856]; ///< 0x31F0
    s64 pEffect; ///< 0x3548
    u8 unk3550[16]; ///< 0x3550
    s64 pFollowTask; ///< 0x3560
    u8 unk3568[16]; ///< 0x3568
    s64 taskId; ///< 0x3578
    s64 pTask; ///< 0x3580
} fldPCStealthActionWork;
SIZE_ASSERT(fldPCStealthActionWork, 13704);
OFFSET_ASSERT(fldPCStealthActionWork, unk0, 0);
OFFSET_ASSERT(fldPCStealthActionWork, pCamera, 256);
OFFSET_ASSERT(fldPCStealthActionWork, unk108, 264);
OFFSET_ASSERT(fldPCStealthActionWork, pLockOnTarget, 1584);
OFFSET_ASSERT(fldPCStealthActionWork, unk638, 1592);
OFFSET_ASSERT(fldPCStealthActionWork, pEplData, 1600);
OFFSET_ASSERT(fldPCStealthActionWork, unk648, 1608);
OFFSET_ASSERT(fldPCStealthActionWork, pPrevTask, 1768);
OFFSET_ASSERT(fldPCStealthActionWork, unk6f0, 1776);
OFFSET_ASSERT(fldPCStealthActionWork, flags, 11444);
OFFSET_ASSERT(fldPCStealthActionWork, unk2cb8, 11448);
OFFSET_ASSERT(fldPCStealthActionWork, savedPosX, 11536);
OFFSET_ASSERT(fldPCStealthActionWork, savedPosY, 11540);
OFFSET_ASSERT(fldPCStealthActionWork, savedPosZ, 11544);
OFFSET_ASSERT(fldPCStealthActionWork, unk2d1c, 11548);
OFFSET_ASSERT(fldPCStealthActionWork, homeX, 11568);
OFFSET_ASSERT(fldPCStealthActionWork, homeY, 11572);
OFFSET_ASSERT(fldPCStealthActionWork, homeZ, 11576);
OFFSET_ASSERT(fldPCStealthActionWork, unk2d3c, 11580);
OFFSET_ASSERT(fldPCStealthActionWork, pSavePos, 12624);
OFFSET_ASSERT(fldPCStealthActionWork, unk3158, 12632);
OFFSET_ASSERT(fldPCStealthActionWork, targetX, 12640);
OFFSET_ASSERT(fldPCStealthActionWork, targetY, 12644);
OFFSET_ASSERT(fldPCStealthActionWork, targetZ, 12648);
OFFSET_ASSERT(fldPCStealthActionWork, unk316c, 12652);
OFFSET_ASSERT(fldPCStealthActionWork, actionState, 12753);
OFFSET_ASSERT(fldPCStealthActionWork, moveFlags, 12754);
OFFSET_ASSERT(fldPCStealthActionWork, unk31d3, 12755);
OFFSET_ASSERT(fldPCStealthActionWork, emyIndex, 12756);
OFFSET_ASSERT(fldPCStealthActionWork, attackCount, 12760);
OFFSET_ASSERT(fldPCStealthActionWork, unk31dc, 12764);
OFFSET_ASSERT(fldPCStealthActionWork, dist, 12780);
OFFSET_ASSERT(fldPCStealthActionWork, unk31f0, 12784);
OFFSET_ASSERT(fldPCStealthActionWork, pEffect, 13640);
OFFSET_ASSERT(fldPCStealthActionWork, unk3550, 13648);
OFFSET_ASSERT(fldPCStealthActionWork, pFollowTask, 13664);
OFFSET_ASSERT(fldPCStealthActionWork, unk3568, 13672);
OFFSET_ASSERT(fldPCStealthActionWork, taskId, 13688);
OFFSET_ASSERT(fldPCStealthActionWork, pTask, 13696);

/// Size 0xB63.
typedef struct fldPCStealthWork_tag
{
    u8 unk0[2914]; ///< 0x0
    u8 flags; ///< 0xB62
} fldPCStealthWork;
SIZE_ASSERT(fldPCStealthWork, 2915);
OFFSET_ASSERT(fldPCStealthWork, unk0, 0);
OFFSET_ASSERT(fldPCStealthWork, flags, 2914);

/// Size 0xB8C.
typedef struct fldPCSync_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
    u8 unk5e2[1438]; ///< 0x5E2
    s32 curTick; ///< 0xB80
    u8 unkb84[4]; ///< 0xB84
    s32 prevTick; ///< 0xB88
} fldPCSync;
SIZE_ASSERT(fldPCSync, 2956);
OFFSET_ASSERT(fldPCSync, unk0, 0);
OFFSET_ASSERT(fldPCSync, state, 1504);
OFFSET_ASSERT(fldPCSync, unk5e2, 1506);
OFFSET_ASSERT(fldPCSync, curTick, 2944);
OFFSET_ASSERT(fldPCSync, unkb84, 2948);
OFFSET_ASSERT(fldPCSync, prevTick, 2952);

/// Size 0x31F8.
typedef struct fldPCTargetEnemyWork_tag
{
    u8 unk0[11344]; ///< 0x0
    s16 state; ///< 0x2C50
    u8 unk2c52[1438]; ///< 0x2C52
    s32 enemyId; ///< 0x31F0
    u8 unk31f4[4]; ///< 0x31F4
} fldPCTargetEnemyWork;
SIZE_ASSERT(fldPCTargetEnemyWork, 12792);
OFFSET_ASSERT(fldPCTargetEnemyWork, unk0, 0);
OFFSET_ASSERT(fldPCTargetEnemyWork, state, 11344);
OFFSET_ASSERT(fldPCTargetEnemyWork, unk2c52, 11346);
OFFSET_ASSERT(fldPCTargetEnemyWork, enemyId, 12784);
OFFSET_ASSERT(fldPCTargetEnemyWork, unk31f4, 12788);

/// Size 0x50.
typedef struct fldPCTaskDropNode_tag
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
} fldPCTaskDropNode;
SIZE_ASSERT(fldPCTaskDropNode, 80);
OFFSET_ASSERT(fldPCTaskDropNode, unk0, 0);
OFFSET_ASSERT(fldPCTaskDropNode, unk48, 72);

/// Size 0x50.
typedef struct fldPCTaskDropRef_tag
{
    u8 unk0[72]; ///< 0x0
    fldPCTaskDropTarget *pTarget; ///< 0x48
} fldPCTaskDropRef;
SIZE_ASSERT(fldPCTaskDropRef, 80);
OFFSET_ASSERT(fldPCTaskDropRef, unk0, 0);
OFFSET_ASSERT(fldPCTaskDropRef, pTarget, 72);

/// Size 0x100.
typedef struct fldPCTaskDropTarget_tag
{
    u8 unk0[248]; ///< 0x0
    fldPCTaskDropNode *unkf8; ///< 0xF8
} fldPCTaskDropTarget;
SIZE_ASSERT(fldPCTaskDropTarget, 256);
OFFSET_ASSERT(fldPCTaskDropTarget, unk0, 0);
OFFSET_ASSERT(fldPCTaskDropTarget, unkf8, 248);

/// Size 0x40.
typedef struct fldPCTransform_tag
{
    f32 vecX; ///< 0x0
    f32 m00; ///< 0x4
    f32 m01; ///< 0x8
    f32 m02; ///< 0xC
    f32 m03; ///< 0x10
    f32 m10; ///< 0x14
    f32 m11; ///< 0x18
    f32 m12; ///< 0x1C
    f32 m13; ///< 0x20
    f32 m20; ///< 0x24
    f32 m21; ///< 0x28
    f32 m22; ///< 0x2C
    f32 m23; ///< 0x30
    f32 m30; ///< 0x34
    f32 m31; ///< 0x38
    f32 m32; ///< 0x3C
} fldPCTransform;
SIZE_ASSERT(fldPCTransform, 64);
OFFSET_ASSERT(fldPCTransform, vecX, 0);
OFFSET_ASSERT(fldPCTransform, m00, 4);
OFFSET_ASSERT(fldPCTransform, m01, 8);
OFFSET_ASSERT(fldPCTransform, m02, 12);
OFFSET_ASSERT(fldPCTransform, m03, 16);
OFFSET_ASSERT(fldPCTransform, m10, 20);
OFFSET_ASSERT(fldPCTransform, m11, 24);
OFFSET_ASSERT(fldPCTransform, m12, 28);
OFFSET_ASSERT(fldPCTransform, m13, 32);
OFFSET_ASSERT(fldPCTransform, m20, 36);
OFFSET_ASSERT(fldPCTransform, m21, 40);
OFFSET_ASSERT(fldPCTransform, m22, 44);
OFFSET_ASSERT(fldPCTransform, m23, 48);
OFFSET_ASSERT(fldPCTransform, m30, 52);
OFFSET_ASSERT(fldPCTransform, m31, 56);
OFFSET_ASSERT(fldPCTransform, m32, 60);

/// Size 0xE28.
typedef struct fldPCUnit_tag
{
    u8 unk0[3584]; ///< 0x0
    s32 posX; ///< 0xE00
    s32 posY; ///< 0xE04
    s32 posZ; ///< 0xE08
    u8 unke0c[4]; ///< 0xE0C
    s32 velX; ///< 0xE10
    s32 velY; ///< 0xE14
    s32 velZ; ///< 0xE18
    u8 unke1c[4]; ///< 0xE1C
    s16 flags; ///< 0xE20
    u8 unke22[6]; ///< 0xE22
} fldPCUnit;
SIZE_ASSERT(fldPCUnit, 3624);
OFFSET_ASSERT(fldPCUnit, unk0, 0);
OFFSET_ASSERT(fldPCUnit, posX, 3584);
OFFSET_ASSERT(fldPCUnit, posY, 3588);
OFFSET_ASSERT(fldPCUnit, posZ, 3592);
OFFSET_ASSERT(fldPCUnit, unke0c, 3596);
OFFSET_ASSERT(fldPCUnit, velX, 3600);
OFFSET_ASSERT(fldPCUnit, velY, 3604);
OFFSET_ASSERT(fldPCUnit, velZ, 3608);
OFFSET_ASSERT(fldPCUnit, unke1c, 3612);
OFFSET_ASSERT(fldPCUnit, flags, 3616);
OFFSET_ASSERT(fldPCUnit, unke22, 3618);

/// Size 0x10.
typedef struct fldPCVec3_tag
{
    f32 posZ; ///< 0x0
    f32 x; ///< 0x4
    f32 y; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldPCVec3;
SIZE_ASSERT(fldPCVec3, 16);
OFFSET_ASSERT(fldPCVec3, posZ, 0);
OFFSET_ASSERT(fldPCVec3, x, 4);
OFFSET_ASSERT(fldPCVec3, y, 8);
OFFSET_ASSERT(fldPCVec3, unkc, 12);

/// Size 0xA08.
typedef struct fldPCWireMove_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
    u8 unk5e2[846]; ///< 0x5E2
    s64 pTask; ///< 0x930
    s64 taskKey; ///< 0x938
    u8 unk940[193]; ///< 0x940
    u8 flags; ///< 0xA01
    s16 level; ///< 0xA02
    u8 pad_a04[4]; ///< 0xA04
} fldPCWireMove;
SIZE_ASSERT(fldPCWireMove, 2568);
OFFSET_ASSERT(fldPCWireMove, unk0, 0);
OFFSET_ASSERT(fldPCWireMove, state, 1504);
OFFSET_ASSERT(fldPCWireMove, unk5e2, 1506);
OFFSET_ASSERT(fldPCWireMove, pTask, 2352);
OFFSET_ASSERT(fldPCWireMove, taskKey, 2360);
OFFSET_ASSERT(fldPCWireMove, unk940, 2368);
OFFSET_ASSERT(fldPCWireMove, flags, 2561);
OFFSET_ASSERT(fldPCWireMove, level, 2562);

/// Size 0x50.
typedef struct fldPCWireSetupParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldPCWireSetupParam;
SIZE_ASSERT(fldPCWireSetupParam, 80);
OFFSET_ASSERT(fldPCWireSetupParam, unk0, 0);
OFFSET_ASSERT(fldPCWireSetupParam, pWork, 72);

/// Size 0x30C8.
typedef struct fldPCWireSetupWork_tag
{
    u8 unk0[248]; ///< 0x0
    fldPCWireSetupParam *pParam; ///< 0xF8
    u8 unk100[1008]; ///< 0x100
    s64 pResrc; ///< 0x4F0
    u8 unk4f8[312]; ///< 0x4F8
    s64 pPanel; ///< 0x630
    u8 unk638[10600]; ///< 0x638
    s64 pAlignUnit; ///< 0x2FA0
    s64 alignCache; ///< 0x2FA8
    s64 bgId; ///< 0x2FB0
    u8 unk2fb8[8]; ///< 0x2FB8
    f32 homeX; ///< 0x2FC0
    f32 homeY; ///< 0x2FC4
    f32 homeZ; ///< 0x2FC8
    u8 unk2fcc[52]; ///< 0x2FCC
    s32 savePosX; ///< 0x3000
    s32 savePosY; ///< 0x3004
    s32 savePosZ; ///< 0x3008
    u8 unk300c[20]; ///< 0x300C
    f32 posX; ///< 0x3020
    f32 posY; ///< 0x3024
    f32 posZ; ///< 0x3028
    u8 unk302c[36]; ///< 0x302C
    s32 rotQuat; ///< 0x3050
    s32 unk3054; ///< 0x3054
    s32 unk3058; ///< 0x3058
    s32 unk305c; ///< 0x305C
    s32 hitFlag; ///< 0x3060
    f32 offX; ///< 0x3064
    s32 offFlag; ///< 0x3068
    f32 offY; ///< 0x306C
    u8 unk3070[6]; ///< 0x3070
    s16 alignIndex; ///< 0x3076
    u8 unk3078[8]; ///< 0x3078
    s64 pHelperNode; ///< 0x3080
    s64 pTelescopicNode; ///< 0x3088
    s64 pAttachNode; ///< 0x3090
    s64 pNode; ///< 0x3098
    u8 unk30a0[4]; ///< 0x30A0
    f32 angle; ///< 0x30A4
    u8 unk30a8[24]; ///< 0x30A8
    s64 scale; ///< 0x30C0
} fldPCWireSetupWork;
SIZE_ASSERT(fldPCWireSetupWork, 12488);
OFFSET_ASSERT(fldPCWireSetupWork, unk0, 0);
OFFSET_ASSERT(fldPCWireSetupWork, pParam, 248);
OFFSET_ASSERT(fldPCWireSetupWork, unk100, 256);
OFFSET_ASSERT(fldPCWireSetupWork, pResrc, 1264);
OFFSET_ASSERT(fldPCWireSetupWork, unk4f8, 1272);
OFFSET_ASSERT(fldPCWireSetupWork, pPanel, 1584);
OFFSET_ASSERT(fldPCWireSetupWork, unk638, 1592);
OFFSET_ASSERT(fldPCWireSetupWork, pAlignUnit, 12192);
OFFSET_ASSERT(fldPCWireSetupWork, alignCache, 12200);
OFFSET_ASSERT(fldPCWireSetupWork, bgId, 12208);
OFFSET_ASSERT(fldPCWireSetupWork, unk2fb8, 12216);
OFFSET_ASSERT(fldPCWireSetupWork, homeX, 12224);
OFFSET_ASSERT(fldPCWireSetupWork, homeY, 12228);
OFFSET_ASSERT(fldPCWireSetupWork, homeZ, 12232);
OFFSET_ASSERT(fldPCWireSetupWork, unk2fcc, 12236);
OFFSET_ASSERT(fldPCWireSetupWork, savePosX, 12288);
OFFSET_ASSERT(fldPCWireSetupWork, savePosY, 12292);
OFFSET_ASSERT(fldPCWireSetupWork, savePosZ, 12296);
OFFSET_ASSERT(fldPCWireSetupWork, unk300c, 12300);
OFFSET_ASSERT(fldPCWireSetupWork, posX, 12320);
OFFSET_ASSERT(fldPCWireSetupWork, posY, 12324);
OFFSET_ASSERT(fldPCWireSetupWork, posZ, 12328);
OFFSET_ASSERT(fldPCWireSetupWork, unk302c, 12332);
OFFSET_ASSERT(fldPCWireSetupWork, rotQuat, 12368);
OFFSET_ASSERT(fldPCWireSetupWork, unk3054, 12372);
OFFSET_ASSERT(fldPCWireSetupWork, unk3058, 12376);
OFFSET_ASSERT(fldPCWireSetupWork, unk305c, 12380);
OFFSET_ASSERT(fldPCWireSetupWork, hitFlag, 12384);
OFFSET_ASSERT(fldPCWireSetupWork, offX, 12388);
OFFSET_ASSERT(fldPCWireSetupWork, offFlag, 12392);
OFFSET_ASSERT(fldPCWireSetupWork, offY, 12396);
OFFSET_ASSERT(fldPCWireSetupWork, unk3070, 12400);
OFFSET_ASSERT(fldPCWireSetupWork, alignIndex, 12406);
OFFSET_ASSERT(fldPCWireSetupWork, unk3078, 12408);
OFFSET_ASSERT(fldPCWireSetupWork, pHelperNode, 12416);
OFFSET_ASSERT(fldPCWireSetupWork, pTelescopicNode, 12424);
OFFSET_ASSERT(fldPCWireSetupWork, pAttachNode, 12432);
OFFSET_ASSERT(fldPCWireSetupWork, pNode, 12440);
OFFSET_ASSERT(fldPCWireSetupWork, unk30a0, 12448);
OFFSET_ASSERT(fldPCWireSetupWork, angle, 12452);
OFFSET_ASSERT(fldPCWireSetupWork, unk30a8, 12456);
OFFSET_ASSERT(fldPCWireSetupWork, scale, 12480);

/// Size 0xA58.
typedef struct fldPCWireSpeed_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 state; ///< 0x5E0
    u8 unk5e2[1134]; ///< 0x5E2
    f32 wireSpeedX; ///< 0xA50
    f32 wireSpeedY; ///< 0xA54
} fldPCWireSpeed;
SIZE_ASSERT(fldPCWireSpeed, 2648);
OFFSET_ASSERT(fldPCWireSpeed, unk0, 0);
OFFSET_ASSERT(fldPCWireSpeed, state, 1504);
OFFSET_ASSERT(fldPCWireSpeed, unk5e2, 1506);
OFFSET_ASSERT(fldPCWireSpeed, wireSpeedX, 2640);
OFFSET_ASSERT(fldPCWireSpeed, wireSpeedY, 2644);

/// Size 0x3430.
typedef struct fldPC_tag
{
    u8 unk0[11348]; ///< 0x0
    s32 flags; ///< 0x2C54
    u8 unk2c58[1992]; ///< 0x2C58
    s64 pTask; ///< 0x3420
    s64 taskKey; ///< 0x3428
} fldPC;
SIZE_ASSERT(fldPC, 13360);
OFFSET_ASSERT(fldPC, unk0, 0);
OFFSET_ASSERT(fldPC, flags, 11348);
OFFSET_ASSERT(fldPC, unk2c58, 11352);
OFFSET_ASSERT(fldPC, pTask, 13344);
OFFSET_ASSERT(fldPC, taskKey, 13352);

/// Size 0x3528.
typedef struct fldPcCameraCollisWork_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pCameraTask; ///< 0x100
    u8 unk108[1320]; ///< 0x108
    s64 pFieldTask; ///< 0x630
    u8 unk638[8248]; ///< 0x638
    s64 unit; ///< 0x2670
    u8 unk2678[1500]; ///< 0x2678
    _B6733AC314D88DA0C444A622E59D68DE stateFlags; ///< 0x2C54
    u8 unk2c58[2136]; ///< 0x2C58
    f32 yawAngle; ///< 0x34B0
    u8 unk34b4[108]; ///< 0x34B4
    s32 hitState; ///< 0x3520
    u8 unk3524[4]; ///< 0x3524
} fldPcCameraCollisWork;
SIZE_ASSERT(fldPcCameraCollisWork, 13608);
OFFSET_ASSERT(fldPcCameraCollisWork, unk0, 0);
OFFSET_ASSERT(fldPcCameraCollisWork, pCameraTask, 256);
OFFSET_ASSERT(fldPcCameraCollisWork, unk108, 264);
OFFSET_ASSERT(fldPcCameraCollisWork, pFieldTask, 1584);
OFFSET_ASSERT(fldPcCameraCollisWork, unk638, 1592);
OFFSET_ASSERT(fldPcCameraCollisWork, unit, 9840);
OFFSET_ASSERT(fldPcCameraCollisWork, unk2678, 9848);
OFFSET_ASSERT(fldPcCameraCollisWork, stateFlags, 11348);
OFFSET_ASSERT(fldPcCameraCollisWork, unk2c58, 11352);
OFFSET_ASSERT(fldPcCameraCollisWork, yawAngle, 13488);
OFFSET_ASSERT(fldPcCameraCollisWork, unk34b4, 13492);
OFFSET_ASSERT(fldPcCameraCollisWork, hitState, 13600);
OFFSET_ASSERT(fldPcCameraCollisWork, unk3524, 13604);

/// Size 0x50.
typedef struct fldPcDngMapContext_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pOwner; ///< 0x48
} fldPcDngMapContext;
SIZE_ASSERT(fldPcDngMapContext, 80);
OFFSET_ASSERT(fldPcDngMapContext, unk0, 0);
OFFSET_ASSERT(fldPcDngMapContext, pOwner, 72);

/// Size 0x3280.
typedef struct fldPcResetWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pEnvTask; ///< 0xF8
    s64 pCameraTask; ///< 0x100
    u8 unk108[1320]; ///< 0x108
    s64 pPanelTask; ///< 0x630
    u8 unk638[9756]; ///< 0x638
    s32 stateFlags; ///< 0x2C54
    u8 unk2c58[72]; ///< 0x2C58
    s64 pResetTask; ///< 0x2CA0
    u8 unk2ca8[424]; ///< 0x2CA8
    s32 savedRotX; ///< 0x2E50
    s32 savedRotY; ///< 0x2E54
    s32 savedRotZ; ///< 0x2E58
    u8 unk2e5c[916]; ///< 0x2E5C
    s32 actionState; ///< 0x31F0
    u8 unk31f4[132]; ///< 0x31F4
    s16 resetFlags; ///< 0x3278
    u8 unk327a[2]; ///< 0x327A
    s32 resetTimer; ///< 0x327C
} fldPcResetWork;
SIZE_ASSERT(fldPcResetWork, 12928);
OFFSET_ASSERT(fldPcResetWork, unk0, 0);
OFFSET_ASSERT(fldPcResetWork, pEnvTask, 248);
OFFSET_ASSERT(fldPcResetWork, pCameraTask, 256);
OFFSET_ASSERT(fldPcResetWork, unk108, 264);
OFFSET_ASSERT(fldPcResetWork, pPanelTask, 1584);
OFFSET_ASSERT(fldPcResetWork, unk638, 1592);
OFFSET_ASSERT(fldPcResetWork, stateFlags, 11348);
OFFSET_ASSERT(fldPcResetWork, unk2c58, 11352);
OFFSET_ASSERT(fldPcResetWork, pResetTask, 11424);
OFFSET_ASSERT(fldPcResetWork, unk2ca8, 11432);
OFFSET_ASSERT(fldPcResetWork, savedRotX, 11856);
OFFSET_ASSERT(fldPcResetWork, savedRotY, 11860);
OFFSET_ASSERT(fldPcResetWork, savedRotZ, 11864);
OFFSET_ASSERT(fldPcResetWork, unk2e5c, 11868);
OFFSET_ASSERT(fldPcResetWork, actionState, 12784);
OFFSET_ASSERT(fldPcResetWork, unk31f4, 12788);
OFFSET_ASSERT(fldPcResetWork, resetFlags, 12920);
OFFSET_ASSERT(fldPcResetWork, unk327a, 12922);
OFFSET_ASSERT(fldPcResetWork, resetTimer, 12924);

/// Size 0x38.
typedef struct fldPcSearchBcParam_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[28]; ///< 0xC
    s16 searchFlags; ///< 0x28
    s16 searchAngle; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
    s64 pWorkData; ///< 0x30
} fldPcSearchBcParam;
SIZE_ASSERT(fldPcSearchBcParam, 56);
OFFSET_ASSERT(fldPcSearchBcParam, posX, 0);
OFFSET_ASSERT(fldPcSearchBcParam, posY, 4);
OFFSET_ASSERT(fldPcSearchBcParam, posZ, 8);
OFFSET_ASSERT(fldPcSearchBcParam, unkc, 12);
OFFSET_ASSERT(fldPcSearchBcParam, searchFlags, 40);
OFFSET_ASSERT(fldPcSearchBcParam, searchAngle, 42);
OFFSET_ASSERT(fldPcSearchBcParam, unk2c, 44);
OFFSET_ASSERT(fldPcSearchBcParam, pWorkData, 48);

/// Size 0x38.
typedef struct fldPcSearchInitParam_tag
{
    u8 unk0[16]; ///< 0x0
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 initScale; ///< 0x24
    s16 initFlags; ///< 0x28
    u8 unk2a[6]; ///< 0x2A
    s64 pWorkData; ///< 0x30
} fldPcSearchInitParam;
SIZE_ASSERT(fldPcSearchInitParam, 56);
OFFSET_ASSERT(fldPcSearchInitParam, unk0, 0);
OFFSET_ASSERT(fldPcSearchInitParam, posX, 16);
OFFSET_ASSERT(fldPcSearchInitParam, posY, 20);
OFFSET_ASSERT(fldPcSearchInitParam, posZ, 24);
OFFSET_ASSERT(fldPcSearchInitParam, unk1c, 28);
OFFSET_ASSERT(fldPcSearchInitParam, initScale, 36);
OFFSET_ASSERT(fldPcSearchInitParam, initFlags, 40);
OFFSET_ASSERT(fldPcSearchInitParam, unk2a, 42);
OFFSET_ASSERT(fldPcSearchInitParam, pWorkData, 48);

/// Size 0x3EC.
typedef struct fldUnitInfo_tag
{
    u8 unk0[1000]; ///< 0x0
    s32 infoId; ///< 0x3E8
} fldUnitInfo;
SIZE_ASSERT(fldUnitInfo, 1004);
OFFSET_ASSERT(fldUnitInfo, unk0, 0);
OFFSET_ASSERT(fldUnitInfo, infoId, 1000);

/// Size 0x5E2.
typedef struct fldUnitView5E2C_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 mode; ///< 0x5E0
} fldUnitView5E2C;
SIZE_ASSERT(fldUnitView5E2C, 1506);
OFFSET_ASSERT(fldUnitView5E2C, unk0, 0);
OFFSET_ASSERT(fldUnitView5E2C, mode, 1504);

/// Size 0x5E6.
typedef struct fldUnitView5E6_tag
{
    u8 unk0[1509]; ///< 0x0
    u8 flags; ///< 0x5E5
} fldUnitView5E6;
SIZE_ASSERT(fldUnitView5E6, 1510);
OFFSET_ASSERT(fldUnitView5E6, unk0, 0);
OFFSET_ASSERT(fldUnitView5E6, flags, 1509);

/// Size 0x5E8.
typedef struct fldUnitView5E8A_tag
{
    u8 unk0[1504]; ///< 0x0
    s16 mode; ///< 0x5E0
    u8 unk5e2[6]; ///< 0x5E2
} fldUnitView5E8A;
SIZE_ASSERT(fldUnitView5E8A, 1512);
OFFSET_ASSERT(fldUnitView5E8A, unk0, 0);
OFFSET_ASSERT(fldUnitView5E8A, mode, 1504);
OFFSET_ASSERT(fldUnitView5E8A, unk5e2, 1506);

/// Size 0x40.
typedef struct gfdCameraInputMatrix_tag
{
    f32 col0X; ///< 0x0
    f32 col0Y; ///< 0x4
    f32 col0Z; ///< 0x8
    f32 col0W; ///< 0xC
    f32 col1X; ///< 0x10
    f32 col1Y; ///< 0x14
    f32 col1Z; ///< 0x18
    f32 col1W; ///< 0x1C
    f32 col2X; ///< 0x20
    f32 col2Y; ///< 0x24
    f32 col2Z; ///< 0x28
    f32 col2W; ///< 0x2C
    f32 col3X; ///< 0x30
    f32 col3Y; ///< 0x34
    f32 col3Z; ///< 0x38
    f32 col3W; ///< 0x3C
} gfdCameraInputMatrix;
SIZE_ASSERT(gfdCameraInputMatrix, 64);
OFFSET_ASSERT(gfdCameraInputMatrix, col0X, 0);
OFFSET_ASSERT(gfdCameraInputMatrix, col0Y, 4);
OFFSET_ASSERT(gfdCameraInputMatrix, col0Z, 8);
OFFSET_ASSERT(gfdCameraInputMatrix, col0W, 12);
OFFSET_ASSERT(gfdCameraInputMatrix, col1X, 16);
OFFSET_ASSERT(gfdCameraInputMatrix, col1Y, 20);
OFFSET_ASSERT(gfdCameraInputMatrix, col1Z, 24);
OFFSET_ASSERT(gfdCameraInputMatrix, col1W, 28);
OFFSET_ASSERT(gfdCameraInputMatrix, col2X, 32);
OFFSET_ASSERT(gfdCameraInputMatrix, col2Y, 36);
OFFSET_ASSERT(gfdCameraInputMatrix, col2Z, 40);
OFFSET_ASSERT(gfdCameraInputMatrix, col2W, 44);
OFFSET_ASSERT(gfdCameraInputMatrix, col3X, 48);
OFFSET_ASSERT(gfdCameraInputMatrix, col3Y, 52);
OFFSET_ASSERT(gfdCameraInputMatrix, col3Z, 56);
OFFSET_ASSERT(gfdCameraInputMatrix, col3W, 60);

/// Size 0x40.
typedef struct gfdCameraMatrix_tag
{
    f32 col0X; ///< 0x0
    f32 col0Y; ///< 0x4
    f32 col0Z; ///< 0x8
    f32 col0W; ///< 0xC
    f32 col1X; ///< 0x10
    f32 col1Y; ///< 0x14
    f32 col1Z; ///< 0x18
    f32 col1W; ///< 0x1C
    f32 col2X; ///< 0x20
    f32 col2Y; ///< 0x24
    f32 col2Z; ///< 0x28
    f32 col2W; ///< 0x2C
    f32 col3X; ///< 0x30
    f32 col3Y; ///< 0x34
    f32 col3Z; ///< 0x38
    f32 col3W; ///< 0x3C
} gfdCameraMatrix;
SIZE_ASSERT(gfdCameraMatrix, 64);
OFFSET_ASSERT(gfdCameraMatrix, col0X, 0);
OFFSET_ASSERT(gfdCameraMatrix, col0Y, 4);
OFFSET_ASSERT(gfdCameraMatrix, col0Z, 8);
OFFSET_ASSERT(gfdCameraMatrix, col0W, 12);
OFFSET_ASSERT(gfdCameraMatrix, col1X, 16);
OFFSET_ASSERT(gfdCameraMatrix, col1Y, 20);
OFFSET_ASSERT(gfdCameraMatrix, col1Z, 24);
OFFSET_ASSERT(gfdCameraMatrix, col1W, 28);
OFFSET_ASSERT(gfdCameraMatrix, col2X, 32);
OFFSET_ASSERT(gfdCameraMatrix, col2Y, 36);
OFFSET_ASSERT(gfdCameraMatrix, col2Z, 40);
OFFSET_ASSERT(gfdCameraMatrix, col2W, 44);
OFFSET_ASSERT(gfdCameraMatrix, col3X, 48);
OFFSET_ASSERT(gfdCameraMatrix, col3Y, 52);
OFFSET_ASSERT(gfdCameraMatrix, col3Z, 56);
OFFSET_ASSERT(gfdCameraMatrix, col3W, 60);

/// Size 0xE0.
typedef struct gfdCullInfo_tag
{
    _VmathVector4 planeFrustum[6]; ///< 0x0
    _VmathVector3 vecFrustum[8]; ///< 0x60
} gfdCullInfo;
SIZE_ASSERT(gfdCullInfo, 224);
OFFSET_ASSERT(gfdCullInfo, planeFrustum, 0);
OFFSET_ASSERT(gfdCullInfo, vecFrustum, 96);

/// Size 0x1C0.
typedef struct gfdCamera_tag
{
    gfdObject object; ///< 0x0
    _VmathMatrix4 view; ///< 0x20
    _VmathMatrix4 projection; ///< 0x60
    s32 flags; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    gfdCullInfo cull; ///< 0xB0
    f32 nearClip; ///< 0x190
    f32 farClip; ///< 0x194
    f32 fovy; ///< 0x198
    f32 aspect; ///< 0x19C
    f32 roll; ///< 0x1A0
    s32 dirty; ///< 0x1A4
    void *sync; ///< 0x1A8
    gfdReference ref; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pDirtyObj; ///< 0x1B8
} gfdCamera;
SIZE_ASSERT(gfdCamera, 448);
OFFSET_ASSERT(gfdCamera, object, 0);
OFFSET_ASSERT(gfdCamera, view, 32);
OFFSET_ASSERT(gfdCamera, projection, 96);
OFFSET_ASSERT(gfdCamera, flags, 160);
OFFSET_ASSERT(gfdCamera, unka4, 164);
OFFSET_ASSERT(gfdCamera, cull, 176);
OFFSET_ASSERT(gfdCamera, nearClip, 400);
OFFSET_ASSERT(gfdCamera, farClip, 404);
OFFSET_ASSERT(gfdCamera, fovy, 408);
OFFSET_ASSERT(gfdCamera, aspect, 412);
OFFSET_ASSERT(gfdCamera, roll, 416);
OFFSET_ASSERT(gfdCamera, dirty, 420);
OFFSET_ASSERT(gfdCamera, sync, 424);
OFFSET_ASSERT(gfdCamera, ref, 432);
OFFSET_ASSERT(gfdCamera, unk1b4, 436);
OFFSET_ASSERT(gfdCamera, pDirtyObj, 440);

/// Size 0x80.
typedef struct gfdCullCorners_tag
{
    s32 cornerAx; ///< 0x0
    s32 cornerAy; ///< 0x4
    s32 cornerAz; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 cornerBx; ///< 0x10
    s32 cornerBy; ///< 0x14
    s32 cornerBz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 cornerCx; ///< 0x20
    s32 cornerCy; ///< 0x24
    s32 cornerCz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 cornerDx; ///< 0x30
    s32 cornerDy; ///< 0x34
    s32 cornerDz; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 cornerEx; ///< 0x40
    s32 cornerEy; ///< 0x44
    s32 cornerEz; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 cornerFx; ///< 0x50
    s32 cornerFy; ///< 0x54
    s32 cornerFz; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s32 cornerGx; ///< 0x60
    s32 cornerGy; ///< 0x64
    s32 cornerGz; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s32 cornerHx; ///< 0x70
    s32 cornerHy; ///< 0x74
    s32 cornerHz; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
} gfdCullCorners;
SIZE_ASSERT(gfdCullCorners, 128);
OFFSET_ASSERT(gfdCullCorners, cornerAx, 0);
OFFSET_ASSERT(gfdCullCorners, cornerAy, 4);
OFFSET_ASSERT(gfdCullCorners, cornerAz, 8);
OFFSET_ASSERT(gfdCullCorners, unkc, 12);
OFFSET_ASSERT(gfdCullCorners, cornerBx, 16);
OFFSET_ASSERT(gfdCullCorners, cornerBy, 20);
OFFSET_ASSERT(gfdCullCorners, cornerBz, 24);
OFFSET_ASSERT(gfdCullCorners, unk1c, 28);
OFFSET_ASSERT(gfdCullCorners, cornerCx, 32);
OFFSET_ASSERT(gfdCullCorners, cornerCy, 36);
OFFSET_ASSERT(gfdCullCorners, cornerCz, 40);
OFFSET_ASSERT(gfdCullCorners, unk2c, 44);
OFFSET_ASSERT(gfdCullCorners, cornerDx, 48);
OFFSET_ASSERT(gfdCullCorners, cornerDy, 52);
OFFSET_ASSERT(gfdCullCorners, cornerDz, 56);
OFFSET_ASSERT(gfdCullCorners, unk3c, 60);
OFFSET_ASSERT(gfdCullCorners, cornerEx, 64);
OFFSET_ASSERT(gfdCullCorners, cornerEy, 68);
OFFSET_ASSERT(gfdCullCorners, cornerEz, 72);
OFFSET_ASSERT(gfdCullCorners, unk4c, 76);
OFFSET_ASSERT(gfdCullCorners, cornerFx, 80);
OFFSET_ASSERT(gfdCullCorners, cornerFy, 84);
OFFSET_ASSERT(gfdCullCorners, cornerFz, 88);
OFFSET_ASSERT(gfdCullCorners, unk5c, 92);
OFFSET_ASSERT(gfdCullCorners, cornerGx, 96);
OFFSET_ASSERT(gfdCullCorners, cornerGy, 100);
OFFSET_ASSERT(gfdCullCorners, cornerGz, 104);
OFFSET_ASSERT(gfdCullCorners, unk6c, 108);
OFFSET_ASSERT(gfdCullCorners, cornerHx, 112);
OFFSET_ASSERT(gfdCullCorners, cornerHy, 116);
OFFSET_ASSERT(gfdCullCorners, cornerHz, 120);
OFFSET_ASSERT(gfdCullCorners, unk7c, 124);

/// Size 0x60.
typedef struct gfdCullFrustumPlanes_tag
{
    f32 leftNx; ///< 0x0
    f32 leftNy; ///< 0x4
    f32 leftNz; ///< 0x8
    f32 leftD; ///< 0xC
    f32 rightNx; ///< 0x10
    f32 rightNy; ///< 0x14
    f32 rightNz; ///< 0x18
    f32 rightD; ///< 0x1C
    f32 bottomNx; ///< 0x20
    f32 bottomNy; ///< 0x24
    f32 bottomNz; ///< 0x28
    f32 bottomD; ///< 0x2C
    f32 topNx; ///< 0x30
    f32 topNy; ///< 0x34
    f32 topNz; ///< 0x38
    f32 topD; ///< 0x3C
    f32 nearNx; ///< 0x40
    f32 nearNy; ///< 0x44
    f32 nearNz; ///< 0x48
    f32 nearD; ///< 0x4C
    f32 farNx; ///< 0x50
    f32 farNy; ///< 0x54
    f32 farNz; ///< 0x58
    f32 farD; ///< 0x5C
} gfdCullFrustumPlanes;
SIZE_ASSERT(gfdCullFrustumPlanes, 96);
OFFSET_ASSERT(gfdCullFrustumPlanes, leftNx, 0);
OFFSET_ASSERT(gfdCullFrustumPlanes, leftNy, 4);
OFFSET_ASSERT(gfdCullFrustumPlanes, leftNz, 8);
OFFSET_ASSERT(gfdCullFrustumPlanes, leftD, 12);
OFFSET_ASSERT(gfdCullFrustumPlanes, rightNx, 16);
OFFSET_ASSERT(gfdCullFrustumPlanes, rightNy, 20);
OFFSET_ASSERT(gfdCullFrustumPlanes, rightNz, 24);
OFFSET_ASSERT(gfdCullFrustumPlanes, rightD, 28);
OFFSET_ASSERT(gfdCullFrustumPlanes, bottomNx, 32);
OFFSET_ASSERT(gfdCullFrustumPlanes, bottomNy, 36);
OFFSET_ASSERT(gfdCullFrustumPlanes, bottomNz, 40);
OFFSET_ASSERT(gfdCullFrustumPlanes, bottomD, 44);
OFFSET_ASSERT(gfdCullFrustumPlanes, topNx, 48);
OFFSET_ASSERT(gfdCullFrustumPlanes, topNy, 52);
OFFSET_ASSERT(gfdCullFrustumPlanes, topNz, 56);
OFFSET_ASSERT(gfdCullFrustumPlanes, topD, 60);
OFFSET_ASSERT(gfdCullFrustumPlanes, nearNx, 64);
OFFSET_ASSERT(gfdCullFrustumPlanes, nearNy, 68);
OFFSET_ASSERT(gfdCullFrustumPlanes, nearNz, 72);
OFFSET_ASSERT(gfdCullFrustumPlanes, nearD, 76);
OFFSET_ASSERT(gfdCullFrustumPlanes, farNx, 80);
OFFSET_ASSERT(gfdCullFrustumPlanes, farNy, 84);
OFFSET_ASSERT(gfdCullFrustumPlanes, farNz, 88);
OFFSET_ASSERT(gfdCullFrustumPlanes, farD, 92);

/// Size 0x18.
typedef struct gfdDeviceDofGetParams_tag
{
    u8 unk0[4]; ///< 0x0
    s32 focusNear; ///< 0x4
    s32 focusFar; ///< 0x8
    s32 nearBlur; ///< 0xC
    s32 farBlur; ///< 0x10
    s32 blurScale; ///< 0x14
} gfdDeviceDofGetParams;
SIZE_ASSERT(gfdDeviceDofGetParams, 24);
OFFSET_ASSERT(gfdDeviceDofGetParams, unk0, 0);
OFFSET_ASSERT(gfdDeviceDofGetParams, focusNear, 4);
OFFSET_ASSERT(gfdDeviceDofGetParams, focusFar, 8);
OFFSET_ASSERT(gfdDeviceDofGetParams, nearBlur, 12);
OFFSET_ASSERT(gfdDeviceDofGetParams, farBlur, 16);
OFFSET_ASSERT(gfdDeviceDofGetParams, blurScale, 20);

/// Size 0x40.
typedef struct gfdEplMatrixOut_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} gfdEplMatrixOut;
SIZE_ASSERT(gfdEplMatrixOut, 64);
OFFSET_ASSERT(gfdEplMatrixOut, m00, 0);
OFFSET_ASSERT(gfdEplMatrixOut, m01, 4);
OFFSET_ASSERT(gfdEplMatrixOut, m02, 8);
OFFSET_ASSERT(gfdEplMatrixOut, m03, 12);
OFFSET_ASSERT(gfdEplMatrixOut, m10, 16);
OFFSET_ASSERT(gfdEplMatrixOut, m11, 20);
OFFSET_ASSERT(gfdEplMatrixOut, m12, 24);
OFFSET_ASSERT(gfdEplMatrixOut, m13, 28);
OFFSET_ASSERT(gfdEplMatrixOut, m20, 32);
OFFSET_ASSERT(gfdEplMatrixOut, m21, 36);
OFFSET_ASSERT(gfdEplMatrixOut, m22, 40);
OFFSET_ASSERT(gfdEplMatrixOut, m23, 44);
OFFSET_ASSERT(gfdEplMatrixOut, m30, 48);
OFFSET_ASSERT(gfdEplMatrixOut, m31, 52);
OFFSET_ASSERT(gfdEplMatrixOut, m32, 56);
OFFSET_ASSERT(gfdEplMatrixOut, m33, 60);

/// Size 0xF0.
typedef struct resrcCamInfoMatrixSet_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
    f32 m40; ///< 0x40
    f32 m41; ///< 0x44
    f32 m42; ///< 0x48
    f32 m43; ///< 0x4C
    f32 m50; ///< 0x50
    f32 m51; ///< 0x54
    f32 m52; ///< 0x58
    f32 m53; ///< 0x5C
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 dirX; ///< 0x70
    f32 dirY; ///< 0x74
    f32 dirZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    f32 targetX; ///< 0x80
    f32 targetY; ///< 0x84
    f32 targetZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    f32 offX; ///< 0x90
    f32 offY; ///< 0x94
    f32 offZ; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    f32 rotX; ///< 0xA0
    f32 rotY; ///< 0xA4
    f32 rotZ; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    f32 upX; ///< 0xB0
    f32 upY; ///< 0xB4
    f32 upZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    f32 rightX; ///< 0xC0
    f32 rightY; ///< 0xC4
    f32 rightZ; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 fwdX; ///< 0xD0
    f32 fwdY; ///< 0xD4
    f32 fwdZ; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s32 rawX; ///< 0xE0
    s32 rawY; ///< 0xE4
    s32 rawZ; ///< 0xE8
    s32 rawW; ///< 0xEC
} resrcCamInfoMatrixSet;
SIZE_ASSERT(resrcCamInfoMatrixSet, 240);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m00, 0);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m01, 4);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m02, 8);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m03, 12);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m10, 16);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m11, 20);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m12, 24);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m13, 28);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m20, 32);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m21, 36);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m22, 40);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m23, 44);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m30, 48);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m31, 52);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m32, 56);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m33, 60);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m40, 64);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m41, 68);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m42, 72);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m43, 76);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m50, 80);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m51, 84);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m52, 88);
OFFSET_ASSERT(resrcCamInfoMatrixSet, m53, 92);
OFFSET_ASSERT(resrcCamInfoMatrixSet, posX, 96);
OFFSET_ASSERT(resrcCamInfoMatrixSet, posY, 100);
OFFSET_ASSERT(resrcCamInfoMatrixSet, posZ, 104);
OFFSET_ASSERT(resrcCamInfoMatrixSet, unk6c, 108);
OFFSET_ASSERT(resrcCamInfoMatrixSet, dirX, 112);
OFFSET_ASSERT(resrcCamInfoMatrixSet, dirY, 116);
OFFSET_ASSERT(resrcCamInfoMatrixSet, dirZ, 120);
OFFSET_ASSERT(resrcCamInfoMatrixSet, unk7c, 124);
OFFSET_ASSERT(resrcCamInfoMatrixSet, targetX, 128);
OFFSET_ASSERT(resrcCamInfoMatrixSet, targetY, 132);
OFFSET_ASSERT(resrcCamInfoMatrixSet, targetZ, 136);
OFFSET_ASSERT(resrcCamInfoMatrixSet, unk8c, 140);
OFFSET_ASSERT(resrcCamInfoMatrixSet, offX, 144);
OFFSET_ASSERT(resrcCamInfoMatrixSet, offY, 148);
OFFSET_ASSERT(resrcCamInfoMatrixSet, offZ, 152);
OFFSET_ASSERT(resrcCamInfoMatrixSet, unk9c, 156);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rotX, 160);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rotY, 164);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rotZ, 168);
OFFSET_ASSERT(resrcCamInfoMatrixSet, unkac, 172);
OFFSET_ASSERT(resrcCamInfoMatrixSet, upX, 176);
OFFSET_ASSERT(resrcCamInfoMatrixSet, upY, 180);
OFFSET_ASSERT(resrcCamInfoMatrixSet, upZ, 184);
OFFSET_ASSERT(resrcCamInfoMatrixSet, unkbc, 188);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rightX, 192);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rightY, 196);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rightZ, 200);
OFFSET_ASSERT(resrcCamInfoMatrixSet, unkcc, 204);
OFFSET_ASSERT(resrcCamInfoMatrixSet, fwdX, 208);
OFFSET_ASSERT(resrcCamInfoMatrixSet, fwdY, 212);
OFFSET_ASSERT(resrcCamInfoMatrixSet, fwdZ, 216);
OFFSET_ASSERT(resrcCamInfoMatrixSet, unkdc, 220);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rawX, 224);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rawY, 228);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rawZ, 232);
OFFSET_ASSERT(resrcCamInfoMatrixSet, rawW, 236);

/// Size 0x40.
typedef struct resrcCamInfoProjMatrix_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 unk8; ///< 0x8
    f32 m03; ///< 0xC
    f32 unk10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 unk24; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 unk30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} resrcCamInfoProjMatrix;
SIZE_ASSERT(resrcCamInfoProjMatrix, 64);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m00, 0);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m01, 4);
OFFSET_ASSERT(resrcCamInfoProjMatrix, unk8, 8);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m03, 12);
OFFSET_ASSERT(resrcCamInfoProjMatrix, unk10, 16);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m11, 20);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m12, 24);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m13, 28);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m20, 32);
OFFSET_ASSERT(resrcCamInfoProjMatrix, unk24, 36);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m22, 40);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m23, 44);
OFFSET_ASSERT(resrcCamInfoProjMatrix, unk30, 48);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m31, 52);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m32, 56);
OFFSET_ASSERT(resrcCamInfoProjMatrix, m33, 60);

/// Size 0x460.
typedef struct gfdEnvironmentObject_tag
{
    u8 unk0[964]; ///< 0x0
    s32 loadStatus; ///< 0x3C4
    u8 unk3c8[152]; ///< 0x3C8
} gfdEnvironmentObject;
SIZE_ASSERT(gfdEnvironmentObject, 1120);
OFFSET_ASSERT(gfdEnvironmentObject, unk0, 0);
OFFSET_ASSERT(gfdEnvironmentObject, loadStatus, 964);
OFFSET_ASSERT(gfdEnvironmentObject, unk3c8, 968);

/// Size 0x10.
typedef struct gfdLightMapSceneState_tag
{
    s32 flags; ///< 0x0
    s32 keyLightA; ///< 0x4
    s32 keyLightB; ///< 0x8
    s32 keyLightC; ///< 0xC
} gfdLightMapSceneState;
SIZE_ASSERT(gfdLightMapSceneState, 16);
OFFSET_ASSERT(gfdLightMapSceneState, flags, 0);
OFFSET_ASSERT(gfdLightMapSceneState, keyLightA, 4);
OFFSET_ASSERT(gfdLightMapSceneState, keyLightB, 8);
OFFSET_ASSERT(gfdLightMapSceneState, keyLightC, 12);

/// Size 0x18.
typedef struct shdPersonaStatusFlagSet_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 posX; ///< 0x4
    s32 posY; ///< 0x8
    s32 blend; ///< 0xC
    s32 scaleX; ///< 0x10
    s32 scaleY; ///< 0x14
} shdPersonaStatusFlagSet;
SIZE_ASSERT(shdPersonaStatusFlagSet, 24);
OFFSET_ASSERT(shdPersonaStatusFlagSet, flags, 0);
OFFSET_ASSERT(shdPersonaStatusFlagSet, unk1, 1);
OFFSET_ASSERT(shdPersonaStatusFlagSet, posX, 4);
OFFSET_ASSERT(shdPersonaStatusFlagSet, posY, 8);
OFFSET_ASSERT(shdPersonaStatusFlagSet, blend, 12);
OFFSET_ASSERT(shdPersonaStatusFlagSet, scaleX, 16);
OFFSET_ASSERT(shdPersonaStatusFlagSet, scaleY, 20);
