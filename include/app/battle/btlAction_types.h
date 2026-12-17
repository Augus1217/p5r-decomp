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

union _C3AD596546F8B2B617B3DDAC6587CCD2
{
    u8 b[4];
    s32 i32[1];
    f32 f32_[1];
};
SIZE_ASSERT(_C3AD596546F8B2B617B3DDAC6587CCD2, 4);
OFFSET_ASSERT(_C3AD596546F8B2B617B3DDAC6587CCD2, b, 0);
OFFSET_ASSERT(_C3AD596546F8B2B617B3DDAC6587CCD2, i32, 0);
OFFSET_ASSERT(_C3AD596546F8B2B617B3DDAC6587CCD2, f32_, 0);

#ifdef __cplusplus
namespace btl { 
union Debug_8_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Debug_8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Debug_8_u, 32);
OFFSET_ASSERT(btl_Debug_8_u, b, 0);
OFFSET_ASSERT(btl_Debug_8_u, q, 0);

#ifdef __cplusplus
namespace btl { 
struct Debug
{
    void *_vptr_;
    btl_Debug_8_u m_spData;
    u8 m_spControlWidget[32];
    ~Debug();
    s64 Create();
};
}
#else
struct btl_Debug
{
    void *_vptr_;
    btl_Debug_8_u m_spData;
    u8 m_spControlWidget[32];
};
#endif
SIZE_ASSERT(btl_Debug, 72);
OFFSET_ASSERT(btl_Debug, _vptr_, 0);
OFFSET_ASSERT(btl_Debug, m_spData, 8);
OFFSET_ASSERT(btl_Debug, m_spControlWidget, 40);

#ifdef __cplusplus
namespace btl { namespace action { 
struct Participate_fields
{
    btl_Action_fields base;
    gfw_FiberProcedure base_228;
    u8 Sequence[16];
    datSkillConfiguration_tag m_EmploySkillConfig;
    datSkillMultipleConfiguration_tag m_TargetSkillConfig;
    s64 m_spEffect;
    btlActionParticipateEntryNode_tag *m_pEntryNode;
    btlParticipateStep_tag *m_pStep;
    s64 m_pEffect;
    s64 m_spSubEffect;
    btlActionParticipateSlotNode_tag *m_pSlotNode;
    btlActionParticipateListAnchor_tag *m_pListAnchor;
    s64 m_pAttachEffect;
    s64 m_pAttachLink;
    btlParticipateActor_tag *m_pActor;
    btlParticipateHandle_tag *m_pHandle;
    s64 m_pAttachEffectSub;
    s64 m_pEventLink;
    btlParticipateEvent_tag *m_pEvent;
    btlParticipateCursor_tag *m_pCursor;
    s64 m_pPlayEffect;
    s64 m_pCueLink;
    btlActionEffectRefStart_tag *m_pRefStart;
    btlActionEffectRefStartList_tag *m_pRefStartList;
    s64 m_pFadeEffect;
    s64 m_pFadeLink;
    btlActionEffectRefEnd_tag *m_pRefEnd;
    btlActionEffectRefEndList_tag *m_pRefEndList;
    s64 m_pAnimEffect;
    s64 m_pAnimLink;
    btlActionEffectPointer_tag *m_pPointer;
    btlActionEffectLink_tag *m_pLink;
    s64 m_pEndEffect;
    u8 m_unk7948[8];
    u8 m_spCurrentBED[32];
    gfw_PointerList m_BEDList;
    f32 m_BEDLoadStartTime;
    u8 m_unk7994[4];
    gfw_PointerList m_ObjectList;
    s64 m_Flags;
    s64 m_pTask;
    u8 m_unk79c8[72];
    s64 m_pVtblRef;
    btlParticipateSlot7A18_tag *m_pSlot;
    btlParticipateMark_tag *m_pMark;
    s64 m_pSubHolder;
    s64 m_Modifier;
    u8 m_pModifierState[8];
    s64 m_pNodeListVtbl;
    s64 m_pListNext;
    s64 m_pListPrev;
    u8 m_unk7a58[8];
    s64 m_pBossListVtbl;
    s64 m_pRateList;
    s64 m_Count;
    s32 m_State;
    u8 m_unk7a7c[4];
    s64 m_Result;
    s64 m_Scale;
    s32 m_unk7a90;
    u8 m_unk7a94[4];
};
} }
#else
struct btl_action_Participate_fields
{
    btl_Action_fields base;
    gfw_FiberProcedure base_228;
    u8 Sequence[16];
    datSkillConfiguration_tag m_EmploySkillConfig;
    datSkillMultipleConfiguration_tag m_TargetSkillConfig;
    s64 m_spEffect;
    btlActionParticipateEntryNode_tag *m_pEntryNode;
    btlParticipateStep_tag *m_pStep;
    s64 m_pEffect;
    s64 m_spSubEffect;
    btlActionParticipateSlotNode_tag *m_pSlotNode;
    btlActionParticipateListAnchor_tag *m_pListAnchor;
    s64 m_pAttachEffect;
    s64 m_pAttachLink;
    btlParticipateActor_tag *m_pActor;
    btlParticipateHandle_tag *m_pHandle;
    s64 m_pAttachEffectSub;
    s64 m_pEventLink;
    btlParticipateEvent_tag *m_pEvent;
    btlParticipateCursor_tag *m_pCursor;
    s64 m_pPlayEffect;
    s64 m_pCueLink;
    btlActionEffectRefStart_tag *m_pRefStart;
    btlActionEffectRefStartList_tag *m_pRefStartList;
    s64 m_pFadeEffect;
    s64 m_pFadeLink;
    btlActionEffectRefEnd_tag *m_pRefEnd;
    btlActionEffectRefEndList_tag *m_pRefEndList;
    s64 m_pAnimEffect;
    s64 m_pAnimLink;
    btlActionEffectPointer_tag *m_pPointer;
    btlActionEffectLink_tag *m_pLink;
    s64 m_pEndEffect;
    u8 m_unk7948[8];
    u8 m_spCurrentBED[32];
    gfw_PointerList m_BEDList;
    f32 m_BEDLoadStartTime;
    u8 m_unk7994[4];
    gfw_PointerList m_ObjectList;
    s64 m_Flags;
    s64 m_pTask;
    u8 m_unk79c8[72];
    s64 m_pVtblRef;
    btlParticipateSlot7A18_tag *m_pSlot;
    btlParticipateMark_tag *m_pMark;
    s64 m_pSubHolder;
    s64 m_Modifier;
    u8 m_pModifierState[8];
    s64 m_pNodeListVtbl;
    s64 m_pListNext;
    s64 m_pListPrev;
    u8 m_unk7a58[8];
    s64 m_pBossListVtbl;
    s64 m_pRateList;
    s64 m_Count;
    s32 m_State;
    u8 m_unk7a7c[4];
    s64 m_Result;
    s64 m_Scale;
    s32 m_unk7a90;
    u8 m_unk7a94[4];
};
#endif
SIZE_ASSERT(btl_action_Participate_fields, 31376);
OFFSET_ASSERT(btl_action_Participate_fields, base, 0);
OFFSET_ASSERT(btl_action_Participate_fields, base_228, 544);
OFFSET_ASSERT(btl_action_Participate_fields, Sequence, 552);
OFFSET_ASSERT(btl_action_Participate_fields, m_EmploySkillConfig, 568);
OFFSET_ASSERT(btl_action_Participate_fields, m_TargetSkillConfig, 2008);
OFFSET_ASSERT(btl_action_Participate_fields, m_spEffect, 30816);
OFFSET_ASSERT(btl_action_Participate_fields, m_pEntryNode, 30824);
OFFSET_ASSERT(btl_action_Participate_fields, m_pStep, 30832);
OFFSET_ASSERT(btl_action_Participate_fields, m_pEffect, 30840);
OFFSET_ASSERT(btl_action_Participate_fields, m_spSubEffect, 30848);
OFFSET_ASSERT(btl_action_Participate_fields, m_pSlotNode, 30856);
OFFSET_ASSERT(btl_action_Participate_fields, m_pListAnchor, 30864);
OFFSET_ASSERT(btl_action_Participate_fields, m_pAttachEffect, 30872);
OFFSET_ASSERT(btl_action_Participate_fields, m_pAttachLink, 30880);
OFFSET_ASSERT(btl_action_Participate_fields, m_pActor, 30888);
OFFSET_ASSERT(btl_action_Participate_fields, m_pHandle, 30896);
OFFSET_ASSERT(btl_action_Participate_fields, m_pAttachEffectSub, 30904);
OFFSET_ASSERT(btl_action_Participate_fields, m_pEventLink, 30912);
OFFSET_ASSERT(btl_action_Participate_fields, m_pEvent, 30920);
OFFSET_ASSERT(btl_action_Participate_fields, m_pCursor, 30928);
OFFSET_ASSERT(btl_action_Participate_fields, m_pPlayEffect, 30936);
OFFSET_ASSERT(btl_action_Participate_fields, m_pCueLink, 30944);
OFFSET_ASSERT(btl_action_Participate_fields, m_pRefStart, 30952);
OFFSET_ASSERT(btl_action_Participate_fields, m_pRefStartList, 30960);
OFFSET_ASSERT(btl_action_Participate_fields, m_pFadeEffect, 30968);
OFFSET_ASSERT(btl_action_Participate_fields, m_pFadeLink, 30976);
OFFSET_ASSERT(btl_action_Participate_fields, m_pRefEnd, 30984);
OFFSET_ASSERT(btl_action_Participate_fields, m_pRefEndList, 30992);
OFFSET_ASSERT(btl_action_Participate_fields, m_pAnimEffect, 31000);
OFFSET_ASSERT(btl_action_Participate_fields, m_pAnimLink, 31008);
OFFSET_ASSERT(btl_action_Participate_fields, m_pPointer, 31016);
OFFSET_ASSERT(btl_action_Participate_fields, m_pLink, 31024);
OFFSET_ASSERT(btl_action_Participate_fields, m_pEndEffect, 31032);
OFFSET_ASSERT(btl_action_Participate_fields, m_unk7948, 31040);
OFFSET_ASSERT(btl_action_Participate_fields, m_spCurrentBED, 31048);
OFFSET_ASSERT(btl_action_Participate_fields, m_BEDList, 31080);
OFFSET_ASSERT(btl_action_Participate_fields, m_BEDLoadStartTime, 31112);
OFFSET_ASSERT(btl_action_Participate_fields, m_unk7994, 31116);
OFFSET_ASSERT(btl_action_Participate_fields, m_ObjectList, 31120);
OFFSET_ASSERT(btl_action_Participate_fields, m_Flags, 31152);
OFFSET_ASSERT(btl_action_Participate_fields, m_pTask, 31160);
OFFSET_ASSERT(btl_action_Participate_fields, m_unk79c8, 31168);
OFFSET_ASSERT(btl_action_Participate_fields, m_pVtblRef, 31240);
OFFSET_ASSERT(btl_action_Participate_fields, m_pSlot, 31248);
OFFSET_ASSERT(btl_action_Participate_fields, m_pMark, 31256);
OFFSET_ASSERT(btl_action_Participate_fields, m_pSubHolder, 31264);
OFFSET_ASSERT(btl_action_Participate_fields, m_Modifier, 31272);
OFFSET_ASSERT(btl_action_Participate_fields, m_pModifierState, 31280);
OFFSET_ASSERT(btl_action_Participate_fields, m_pNodeListVtbl, 31288);
OFFSET_ASSERT(btl_action_Participate_fields, m_pListNext, 31296);
OFFSET_ASSERT(btl_action_Participate_fields, m_pListPrev, 31304);
OFFSET_ASSERT(btl_action_Participate_fields, m_unk7a58, 31312);
OFFSET_ASSERT(btl_action_Participate_fields, m_pBossListVtbl, 31320);
OFFSET_ASSERT(btl_action_Participate_fields, m_pRateList, 31328);
OFFSET_ASSERT(btl_action_Participate_fields, m_Count, 31336);
OFFSET_ASSERT(btl_action_Participate_fields, m_State, 31344);
OFFSET_ASSERT(btl_action_Participate_fields, m_unk7a7c, 31348);
OFFSET_ASSERT(btl_action_Participate_fields, m_Result, 31352);
OFFSET_ASSERT(btl_action_Participate_fields, m_Scale, 31360);
OFFSET_ASSERT(btl_action_Participate_fields, m_unk7a90, 31368);
OFFSET_ASSERT(btl_action_Participate_fields, m_unk7a94, 31372);

#ifdef __cplusplus
namespace btl { namespace action { 
struct Participate
{
    btl_action_Participate_fields fields;
    virtual ~Participate();
    virtual char IsIdle() const;
    virtual char IsStandby() const;
    virtual char IsCommandSelecting() const;
    virtual char IsPlayingBED() const;
    virtual s64 GetEmployEfficacy();
    virtual s64 GetTargetEfficacy();
    virtual s64 IsKnockedOut();
    virtual bool HasStatusFlags();
    virtual s64 IsStatusFlagSet();
    virtual s64 NextTurn(btl_Package*a0);
    virtual void ExecuteCommand(btlActionBattleContext_tag*a0);
    virtual s64 ClearRequests();
    virtual void SelectSkill(btlActionSkillSelectArg_tag*a0);
    virtual s64 CheckDown(btlActionBattleStatus_tag*a0);
    virtual s64 UpdateChainTotal();
    virtual s64 CheckPlayerFlag();
    virtual u64 *SetPlayerFlag();
    virtual s64 GetModifiedAmount();
    virtual s64 GetAmount();
    virtual s64 GetBaseAmount();
    virtual f32 GetModifierRate();
    virtual s64 AddChainEntry(btlActionBattleStatus_tag*a0, int a1);
    virtual s64 HasChainEntry(btlActionBattleContext_tag*context, long value);
    virtual s64 ResetModifier();
    virtual s64 ClearModifier();
    virtual bool IsTimeUp(float a0);
    virtual datUnit_tag **Prepare(btl_Package*a0);
    virtual s64 AttachSourceEffect(btl_Package*a0);
    virtual u8 *FadeOutEffect(float a0);
    virtual u32 *AttachTargetEffect(btl_Package*a0);
    virtual s64 ResetAttachEffect(btl_Package*a0);
    virtual void FadeInAttachEffect(float time);
    virtual void FadeOutAttachEffect(float time);
    virtual void SetRealTime(char a0);
    virtual s64 SetVoiceVolume(float a0);
    virtual s64 SetVoicePitch(float a0);
    virtual long double GetUnitSize();
    virtual long double GetUnitBodySize();
    virtual s64 CalcAttackResult(unsigned short*a0, btl_Package*a1);
    virtual s64 ExecuteFiber(bool a0, long a1, long a2, long a3);
    virtual s32 FiberEntry(void*a0);
    s64 GetUnitId();
    s64 Standby(btl_Package*a0);
    s64 EndTurn(btl_Package*a0);
    char IsExpireSupport();
    void UpdatePersonalAnimation(btl_Package*pkg, gfw::SmartPointer<btl_Unit> a1, gfw::SmartPointer<btl_Animation> a2);
    s64 Exit(btl_Package*a0);
    s64 GeneralAttack(btl_Package*a0);
    s64 Talk(btl_Package*a0);
    s64 SelectCommand(btl_Package*a0);
    s64 ExpireSupport(btl_Package*a0);
    s64 RecoveryBadStatus(btl_Package*a0);
    s64 Start(btl_Package*a0);
    s64 UseItem(btl_Package*a0);
    s64 Escape(btl_Package*a0);
    s64 SwitchPersona(btl_Package*a0);
    s64 Analyze(btl_Package*a0);
    s64 Surrender(btl_Package*a0);
    s64 TakeOver(btl_Package*a0);
    void Change(btl_Package*a0);
    s64 Reinforcement(btl_Package*a0);
    s64 SelectAttackTarget(long*a0, btlActionBattleContext_tag*a1, gfw_SmartPointer*a2);
    s64 AI(btl_Package*a0);
    s64 AISelectAction(btl_Package*a0);
    s64 AttackSkill(btl_Package*a0);
    s64 ConcertedPursuit(btl_Package*a0);
    s64 ConcertedPursuitGun(btl_Package*a0);
    s64 ConcertedBadStatus(btl_Package*a0);
    s64 ChantSkillBegin(btl_Package*a0);
    s64 ChantSkillEnd(btl_Package*a0);
    s64 PrepareSkill(btl_Package*a0);
    s64 CheckSkillCost(unsigned int a0);
    s64 CheckSkillAttribute(unsigned int a0);
    s64 CalcSkill(unsigned short a0, long a1, btlActionCalcSkillContext_tag*a2, long a3, unsigned short a4, unsigned short a5, unsigned short a6, unsigned int a7, unsigned char a8);
    s64 UpdatePersonaFade(float a0, float a1, long a2, char a3);
    bool IsSpecialEnemy();
};
} }
#else
struct btl_action_Participate
{
    btl_action_Participate_vtbl *__vftable;
    btl_action_Participate_fields fields;
};
#endif
SIZE_ASSERT(btl_action_Participate, 31384);
OFFSET_ASSERT(btl_action_Participate, fields, 8);

#ifdef __cplusplus
namespace btl { namespace action { 
struct Participate_vtbl
{
    s64 *(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*Action_IsReady)(void);
    bool(*IsReady)(void);
    char(*IsRunning)(void);
    char(*IsIdle)(void);
    char(*IsStandby)(void);
    char(*IsCommandSelecting)(void);
    char(*IsPlayingBED)(void);
    s64(*GetEmployEfficacy)(void);
    s64(*GetTargetEfficacy)(void);
    char(*IsPossibleCameraTarget)(char);
    char(*IsPossibleAITarget)(void);
    char(*IsPossibleControlGroupTarget)(void);
    char(*IsPossibleCylinderTarget)(char);
    s64(*IsKnockedOut)(void);
    char(*IsPossibleAction)(void);
    bool(*HasStatusFlags)(void);
    s64(*IsStatusFlagSet)(void);
    s64(*NextTurn)(btl_Package *);
    void(*ExecuteCommand)(s64);
    s64(*ClearRequests)(void);
    void(*SelectSkill)(btlActionSkillSelectWork_tag *);
    s64(*CheckDown)(btlActionBattleStatus_tag *);
    s64(*UpdateChainTotal)(void);
    s64(*CheckPlayerFlag)(void);
    u64 *(*SetPlayerFlag)(void);
    s64(*GetModifiedAmount)(void);
    s64(*GetAmount)(void);
    s64(*GetBaseAmount)(void);
    f32(*GetModifierRate)(void);
    s64(*AddChainEntry)(btlActionBattleStatus_tag *, s32);
    s64(*HasChainEntry)(btlActionWork_tag *, s64);
    s64(*ResetModifier)(void);
    s64(*ClearModifier)(void);
    bool(*IsTimeUp)(f32);
    void *ActionCommandviewMain;
    datUnit_tag **(*Prepare)(u64 *);
    s64(*AttachSourceEffect)(btl_Package *);
    u8 *(*FadeOutEffect)(f32);
    u32 *(*AttachTargetEffect)(btl_Package *);
    s64(*ResetAttachEffect)(btl_Package *);
    void(*FadeInAttachEffect)(f32);
    void(*FadeOutAttachEffect)(f32);
    void(*SetRealTime)(char);
    s64(*SetVoiceVolume)(f32);
    s64(*SetVoicePitch)(f32);
    long double(*GetUnitSize)(void);
    long double(*GetUnitBodySize)(void);
    s64(*CalcAttackResult)(u16 *, btl_Package *);
    s64(*ExecuteFiber)(char, s64, s64, s64);
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_action_Participate_vtbl
{
    s64 *(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*Action_IsReady)(void);
    bool(*IsReady)(void);
    char(*IsRunning)(void);
    char(*IsIdle)(void);
    char(*IsStandby)(void);
    char(*IsCommandSelecting)(void);
    char(*IsPlayingBED)(void);
    s64(*GetEmployEfficacy)(void);
    s64(*GetTargetEfficacy)(void);
    char(*IsPossibleCameraTarget)(char);
    char(*IsPossibleAITarget)(void);
    char(*IsPossibleControlGroupTarget)(void);
    char(*IsPossibleCylinderTarget)(char);
    s64(*IsKnockedOut)(void);
    char(*IsPossibleAction)(void);
    bool(*HasStatusFlags)(void);
    s64(*IsStatusFlagSet)(void);
    s64(*NextTurn)(btl_Package *);
    void(*ExecuteCommand)(s64);
    s64(*ClearRequests)(void);
    void(*SelectSkill)(btlActionSkillSelectWork_tag *);
    s64(*CheckDown)(btlActionBattleStatus_tag *);
    s64(*UpdateChainTotal)(void);
    s64(*CheckPlayerFlag)(void);
    u64 *(*SetPlayerFlag)(void);
    s64(*GetModifiedAmount)(void);
    s64(*GetAmount)(void);
    s64(*GetBaseAmount)(void);
    f32(*GetModifierRate)(void);
    s64(*AddChainEntry)(btlActionBattleStatus_tag *, s32);
    s64(*HasChainEntry)(btlActionWork_tag *, s64);
    s64(*ResetModifier)(void);
    s64(*ClearModifier)(void);
    bool(*IsTimeUp)(f32);
    void *ActionCommandviewMain;
    datUnit_tag **(*Prepare)(u64 *);
    s64(*AttachSourceEffect)(btl_Package *);
    u8 *(*FadeOutEffect)(f32);
    u32 *(*AttachTargetEffect)(btl_Package *);
    s64(*ResetAttachEffect)(btl_Package *);
    void(*FadeInAttachEffect)(f32);
    void(*FadeOutAttachEffect)(f32);
    void(*SetRealTime)(char);
    s64(*SetVoiceVolume)(f32);
    s64(*SetVoicePitch)(f32);
    long double(*GetUnitSize)(void);
    long double(*GetUnitBodySize)(void);
    s64(*CalcAttackResult)(u16 *, btl_Package *);
    s64(*ExecuteFiber)(char, s64, s64, s64);
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_action_Participate_vtbl, 416);
OFFSET_ASSERT(btl_action_Participate_vtbl, dtor, 0);
OFFSET_ASSERT(btl_action_Participate_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_action_Participate_vtbl, Action_IsReady, 16);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsRunning, 32);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsIdle, 40);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsStandby, 48);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsCommandSelecting, 56);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsPlayingBED, 64);
OFFSET_ASSERT(btl_action_Participate_vtbl, GetEmployEfficacy, 72);
OFFSET_ASSERT(btl_action_Participate_vtbl, GetTargetEfficacy, 80);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsPossibleCameraTarget, 88);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsPossibleAITarget, 96);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsPossibleControlGroupTarget, 104);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsPossibleCylinderTarget, 112);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsKnockedOut, 120);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsPossibleAction, 128);
OFFSET_ASSERT(btl_action_Participate_vtbl, HasStatusFlags, 136);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsStatusFlagSet, 144);
OFFSET_ASSERT(btl_action_Participate_vtbl, NextTurn, 152);
OFFSET_ASSERT(btl_action_Participate_vtbl, ExecuteCommand, 160);
OFFSET_ASSERT(btl_action_Participate_vtbl, ClearRequests, 168);
OFFSET_ASSERT(btl_action_Participate_vtbl, SelectSkill, 176);
OFFSET_ASSERT(btl_action_Participate_vtbl, CheckDown, 184);
OFFSET_ASSERT(btl_action_Participate_vtbl, UpdateChainTotal, 192);
OFFSET_ASSERT(btl_action_Participate_vtbl, CheckPlayerFlag, 200);
OFFSET_ASSERT(btl_action_Participate_vtbl, SetPlayerFlag, 208);
OFFSET_ASSERT(btl_action_Participate_vtbl, GetModifiedAmount, 216);
OFFSET_ASSERT(btl_action_Participate_vtbl, GetAmount, 224);
OFFSET_ASSERT(btl_action_Participate_vtbl, GetBaseAmount, 232);
OFFSET_ASSERT(btl_action_Participate_vtbl, GetModifierRate, 240);
OFFSET_ASSERT(btl_action_Participate_vtbl, AddChainEntry, 248);
OFFSET_ASSERT(btl_action_Participate_vtbl, HasChainEntry, 256);
OFFSET_ASSERT(btl_action_Participate_vtbl, ResetModifier, 264);
OFFSET_ASSERT(btl_action_Participate_vtbl, ClearModifier, 272);
OFFSET_ASSERT(btl_action_Participate_vtbl, IsTimeUp, 280);
OFFSET_ASSERT(btl_action_Participate_vtbl, ActionCommandviewMain, 288);
OFFSET_ASSERT(btl_action_Participate_vtbl, Prepare, 296);
OFFSET_ASSERT(btl_action_Participate_vtbl, AttachSourceEffect, 304);
OFFSET_ASSERT(btl_action_Participate_vtbl, FadeOutEffect, 312);
OFFSET_ASSERT(btl_action_Participate_vtbl, AttachTargetEffect, 320);
OFFSET_ASSERT(btl_action_Participate_vtbl, ResetAttachEffect, 328);
OFFSET_ASSERT(btl_action_Participate_vtbl, FadeInAttachEffect, 336);
OFFSET_ASSERT(btl_action_Participate_vtbl, FadeOutAttachEffect, 344);
OFFSET_ASSERT(btl_action_Participate_vtbl, SetRealTime, 352);
OFFSET_ASSERT(btl_action_Participate_vtbl, SetVoiceVolume, 360);
OFFSET_ASSERT(btl_action_Participate_vtbl, SetVoicePitch, 368);
OFFSET_ASSERT(btl_action_Participate_vtbl, GetUnitSize, 376);
OFFSET_ASSERT(btl_action_Participate_vtbl, GetUnitBodySize, 384);
OFFSET_ASSERT(btl_action_Participate_vtbl, CalcAttackResult, 392);
OFFSET_ASSERT(btl_action_Participate_vtbl, ExecuteFiber, 400);
OFFSET_ASSERT(btl_action_Participate_vtbl, FiberEntry, 408);

struct btlActionActorLinks_tag
{
    u8 unk0[40];
    s64 pHead;
    s64 pTail;
};
SIZE_ASSERT(btlActionActorLinks_tag, 56);
OFFSET_ASSERT(btlActionActorLinks_tag, unk0, 0);
OFFSET_ASSERT(btlActionActorLinks_tag, pHead, 40);
OFFSET_ASSERT(btlActionActorLinks_tag, pTail, 48);

struct btlActionBattleContext_tag
{
    u8 unk0[272];
    s64 pUnitLink;
    u8 unk118[312];
    s64 pUnitLinkSub;
    u8 unk258[28];
    s32 phase;
    u8 unk278[4];
    s32 encountId;
    u8 unk280[176];
    btlActionTargetNode_tag *pTargetNode;
    s64 pTarget;
    u8 unk340[920];
    s32 remainNum;
    u8 resetFlag;
    u8 unk6dd[1115];
    s16 targetKeyLo;
    s16 targetKeyHi;
    u8 unkb3c[4];
    s32 pendingNum;
    u8 unkb44[428];
    s32 state;
    u8 pad_cf4[4];
};
SIZE_ASSERT(btlActionBattleContext_tag, 3320);
OFFSET_ASSERT(btlActionBattleContext_tag, unk0, 0);
OFFSET_ASSERT(btlActionBattleContext_tag, pUnitLink, 272);
OFFSET_ASSERT(btlActionBattleContext_tag, unk118, 280);
OFFSET_ASSERT(btlActionBattleContext_tag, pUnitLinkSub, 592);
OFFSET_ASSERT(btlActionBattleContext_tag, unk258, 600);
OFFSET_ASSERT(btlActionBattleContext_tag, phase, 628);
OFFSET_ASSERT(btlActionBattleContext_tag, unk278, 632);
OFFSET_ASSERT(btlActionBattleContext_tag, encountId, 636);
OFFSET_ASSERT(btlActionBattleContext_tag, unk280, 640);
OFFSET_ASSERT(btlActionBattleContext_tag, pTargetNode, 816);
OFFSET_ASSERT(btlActionBattleContext_tag, pTarget, 824);
OFFSET_ASSERT(btlActionBattleContext_tag, unk340, 832);
OFFSET_ASSERT(btlActionBattleContext_tag, remainNum, 1752);
OFFSET_ASSERT(btlActionBattleContext_tag, resetFlag, 1756);
OFFSET_ASSERT(btlActionBattleContext_tag, unk6dd, 1757);
OFFSET_ASSERT(btlActionBattleContext_tag, targetKeyLo, 2872);
OFFSET_ASSERT(btlActionBattleContext_tag, targetKeyHi, 2874);
OFFSET_ASSERT(btlActionBattleContext_tag, unkb3c, 2876);
OFFSET_ASSERT(btlActionBattleContext_tag, pendingNum, 2880);
OFFSET_ASSERT(btlActionBattleContext_tag, unkb44, 2884);
OFFSET_ASSERT(btlActionBattleContext_tag, state, 3312);

struct btlActionBattleStatusBlock_tag
{
    u8 unk0[32];
    btlActionBattleStatusSub_tag *unk20;
};
SIZE_ASSERT(btlActionBattleStatusBlock_tag, 40);
OFFSET_ASSERT(btlActionBattleStatusBlock_tag, unk0, 0);
OFFSET_ASSERT(btlActionBattleStatusBlock_tag, unk20, 32);

struct btlActionBattleStatusSub_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionBattleStatusSub_tag, 16);
OFFSET_ASSERT(btlActionBattleStatusSub_tag, unk0, 0);
OFFSET_ASSERT(btlActionBattleStatusSub_tag, unk8, 8);

struct btlActionBattleStatus_tag
{
    u8 unk0[272];
    btlActionBattleStatusBlock_tag *pBlock;
    u8 unk118[2600];
    s32 pendingNum;
    u8 pad_b44[4];
};
SIZE_ASSERT(btlActionBattleStatus_tag, 2888);
OFFSET_ASSERT(btlActionBattleStatus_tag, unk0, 0);
OFFSET_ASSERT(btlActionBattleStatus_tag, pBlock, 272);
OFFSET_ASSERT(btlActionBattleStatus_tag, unk118, 280);
OFFSET_ASSERT(btlActionBattleStatus_tag, pendingNum, 2880);

struct btlActionCheckWork_tag
{
    u8 header[120];
    btlActionUnitInfoNode_tag *pUnitInfo;
    btlActionUnitStatus_tag *pStatus;
    u8 statusData[484];
    u8 pad_26c[4];
    s64 stateFlags;
    u8 turnData[8];
    s32 turnCount;
    u8 targetData[16];
    s32 targetCount;
};
SIZE_ASSERT(btlActionCheckWork_tag, 664);
OFFSET_ASSERT(btlActionCheckWork_tag, header, 0);
OFFSET_ASSERT(btlActionCheckWork_tag, pUnitInfo, 120);
OFFSET_ASSERT(btlActionCheckWork_tag, pStatus, 128);
OFFSET_ASSERT(btlActionCheckWork_tag, statusData, 136);
OFFSET_ASSERT(btlActionCheckWork_tag, stateFlags, 624);
OFFSET_ASSERT(btlActionCheckWork_tag, turnData, 632);
OFFSET_ASSERT(btlActionCheckWork_tag, turnCount, 640);
OFFSET_ASSERT(btlActionCheckWork_tag, targetData, 644);
OFFSET_ASSERT(btlActionCheckWork_tag, targetCount, 660);

struct btlActionCutscenePlayerObject_tag
{
    u8 pVtbl[8];
    s64 pUnit;
};
SIZE_ASSERT(btlActionCutscenePlayerObject_tag, 16);
OFFSET_ASSERT(btlActionCutscenePlayerObject_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionCutscenePlayerObject_tag, pUnit, 8);

#ifdef __cplusplus
struct btlActionCutscenePlayerRef_tag
{
    u8 link[16];
    btlActionCutscenePlayerObject_tag *pObject;
    virtual ~btlActionCutscenePlayerRef_tag();
};
#else
struct btlActionCutscenePlayerRef_tag
{
    btlActionCutscenePlayerRef_tag_vtbl *__vftable;
    u8 link[16];
    btlActionCutscenePlayerObject_tag *pObject;
};
#endif
SIZE_ASSERT(btlActionCutscenePlayerRef_tag, 32);
OFFSET_ASSERT(btlActionCutscenePlayerRef_tag, link, 8);
OFFSET_ASSERT(btlActionCutscenePlayerRef_tag, pObject, 24);

struct btlActionCutscenePlayerRef_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionCutscenePlayerRef_tag *);
};
SIZE_ASSERT(btlActionCutscenePlayerRef_tag_vtbl, 16);
OFFSET_ASSERT(btlActionCutscenePlayerRef_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionCutscenePlayerRef_tag_vtbl, vf1, 8);

struct btlActionCutsceneRefLink_tag
{
    u8 unk0[8];
    s64 pPrev;
    s64 pNext;
    s64 p;
};
SIZE_ASSERT(btlActionCutsceneRefLink_tag, 32);
OFFSET_ASSERT(btlActionCutsceneRefLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionCutsceneRefLink_tag, pPrev, 8);
OFFSET_ASSERT(btlActionCutsceneRefLink_tag, pNext, 16);
OFFSET_ASSERT(btlActionCutsceneRefLink_tag, p, 24);

struct btlActionCutsceneRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionCutsceneRefNode_tag, 16);
OFFSET_ASSERT(btlActionCutsceneRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionCutsceneRefNode_tag, pPrev, 8);

struct btlActionEffectPointer_tag
{
    u8 unk0[16];
    s64 pEffect;
};
SIZE_ASSERT(btlActionEffectPointer_tag, 24);
OFFSET_ASSERT(btlActionEffectPointer_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectPointer_tag, pEffect, 16);

struct btlActionEffectRefEndList_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionEffectRefEndList_tag, 16);
OFFSET_ASSERT(btlActionEffectRefEndList_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectRefEndList_tag, pNext, 8);

struct btlActionEffectRefEnd_tag
{
    u8 unk0[16];
    s64 pEffect;
};
SIZE_ASSERT(btlActionEffectRefEnd_tag, 24);
OFFSET_ASSERT(btlActionEffectRefEnd_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectRefEnd_tag, pEffect, 16);

struct btlActionEffectRefStartList_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionEffectRefStartList_tag, 16);
OFFSET_ASSERT(btlActionEffectRefStartList_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectRefStartList_tag, pNext, 8);

struct btlActionEffectRefStart_tag
{
    u8 unk0[16];
    s64 pEffect;
};
SIZE_ASSERT(btlActionEffectRefStart_tag, 24);
OFFSET_ASSERT(btlActionEffectRefStart_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectRefStart_tag, pEffect, 16);

struct btlActionEndTurnEventArg_tag
{
    u8 unk0[2608];
    s64 pState;
};
SIZE_ASSERT(btlActionEndTurnEventArg_tag, 2616);
OFFSET_ASSERT(btlActionEndTurnEventArg_tag, unk0, 0);
OFFSET_ASSERT(btlActionEndTurnEventArg_tag, pState, 2608);

struct btlActionEndTurnInfo_tag
{
    u8 header[24];
    s64 pData;
};
SIZE_ASSERT(btlActionEndTurnInfo_tag, 32);
OFFSET_ASSERT(btlActionEndTurnInfo_tag, header, 0);
OFFSET_ASSERT(btlActionEndTurnInfo_tag, pData, 24);

struct btlActionEndTurnUnitNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionEndTurnUnitNode_tag, 16);
OFFSET_ASSERT(btlActionEndTurnUnitNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionEndTurnUnitNode_tag, pNext, 8);

struct btlActionEndTurnWork_tag
{
    u8 header[120];
    btlActionEndTurnUnitNode_tag *pUnitInfo;
    s64 pStatus;
    u8 statusData[136];
    btlActionEnemyList_tag *pEnemyList;
    u8 listNode[24];
    btlActionPartyList_tag *pPartyList;
    u8 partyData[308];
    u8 pad_26c[4];
    s64 stateFlags;
    u8 turnData[8];
    s32 turnCount;
    u8 targetData[16];
    s32 targetCount;
};
SIZE_ASSERT(btlActionEndTurnWork_tag, 664);
OFFSET_ASSERT(btlActionEndTurnWork_tag, header, 0);
OFFSET_ASSERT(btlActionEndTurnWork_tag, pUnitInfo, 120);
OFFSET_ASSERT(btlActionEndTurnWork_tag, pStatus, 128);
OFFSET_ASSERT(btlActionEndTurnWork_tag, statusData, 136);
OFFSET_ASSERT(btlActionEndTurnWork_tag, pEnemyList, 272);
OFFSET_ASSERT(btlActionEndTurnWork_tag, listNode, 280);
OFFSET_ASSERT(btlActionEndTurnWork_tag, pPartyList, 304);
OFFSET_ASSERT(btlActionEndTurnWork_tag, partyData, 312);
OFFSET_ASSERT(btlActionEndTurnWork_tag, stateFlags, 624);
OFFSET_ASSERT(btlActionEndTurnWork_tag, turnData, 632);
OFFSET_ASSERT(btlActionEndTurnWork_tag, turnCount, 640);
OFFSET_ASSERT(btlActionEndTurnWork_tag, targetData, 644);
OFFSET_ASSERT(btlActionEndTurnWork_tag, targetCount, 660);

struct btlActionEnemyList_tag
{
    u8 header[32];
    btlActionEnemyNode_tag *pListTail;
};
SIZE_ASSERT(btlActionEnemyList_tag, 40);
OFFSET_ASSERT(btlActionEnemyList_tag, header, 0);
OFFSET_ASSERT(btlActionEnemyList_tag, pListTail, 32);

struct btlActionEnemyNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionEnemyNode_tag, 16);
OFFSET_ASSERT(btlActionEnemyNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionEnemyNode_tag, pNext, 8);

struct btlActionEscapeState_tag
{
    u8 unk0[8];
    s64 flags;
    u8 unk10[24];
    s64 pNode;
    s64 pList;
    u8 unk38[24];
    s64 pPrev;
    s64 pCameraRef;
    u8 unk60[16];
    s64 pNext;
    s64 pSmart;
    u8 unk80[16];
    s64 pListHead;
    s64 pTask;
    s64 pPersona;
    u8 unka8[392];
    s64 pTarget;
    s64 pOwner;
};
SIZE_ASSERT(btlActionEscapeState_tag, 576);
OFFSET_ASSERT(btlActionEscapeState_tag, unk0, 0);
OFFSET_ASSERT(btlActionEscapeState_tag, flags, 8);
OFFSET_ASSERT(btlActionEscapeState_tag, unk10, 16);
OFFSET_ASSERT(btlActionEscapeState_tag, pNode, 40);
OFFSET_ASSERT(btlActionEscapeState_tag, pList, 48);
OFFSET_ASSERT(btlActionEscapeState_tag, unk38, 56);
OFFSET_ASSERT(btlActionEscapeState_tag, pPrev, 80);
OFFSET_ASSERT(btlActionEscapeState_tag, pCameraRef, 88);
OFFSET_ASSERT(btlActionEscapeState_tag, unk60, 96);
OFFSET_ASSERT(btlActionEscapeState_tag, pNext, 112);
OFFSET_ASSERT(btlActionEscapeState_tag, pSmart, 120);
OFFSET_ASSERT(btlActionEscapeState_tag, unk80, 128);
OFFSET_ASSERT(btlActionEscapeState_tag, pListHead, 144);
OFFSET_ASSERT(btlActionEscapeState_tag, pTask, 152);
OFFSET_ASSERT(btlActionEscapeState_tag, pPersona, 160);
OFFSET_ASSERT(btlActionEscapeState_tag, unka8, 168);
OFFSET_ASSERT(btlActionEscapeState_tag, pTarget, 560);
OFFSET_ASSERT(btlActionEscapeState_tag, pOwner, 568);

struct btlActionFiberState_tag
{
    u8 unk0[368];
    s64 pListHead;
    u8 unk178[244];
    s32 fiberFlags;
    u8 unk270[192];
    s64 pEffect;
    s64 pGui;
    u8 unk340[4128];
    s64 unk1360;
};
SIZE_ASSERT(btlActionFiberState_tag, 4968);
OFFSET_ASSERT(btlActionFiberState_tag, unk0, 0);
OFFSET_ASSERT(btlActionFiberState_tag, pListHead, 368);
OFFSET_ASSERT(btlActionFiberState_tag, unk178, 376);
OFFSET_ASSERT(btlActionFiberState_tag, fiberFlags, 620);
OFFSET_ASSERT(btlActionFiberState_tag, unk270, 624);
OFFSET_ASSERT(btlActionFiberState_tag, pEffect, 816);
OFFSET_ASSERT(btlActionFiberState_tag, pGui, 824);
OFFSET_ASSERT(btlActionFiberState_tag, unk340, 832);
OFFSET_ASSERT(btlActionFiberState_tag, unk1360, 4960);

struct btlActionHoldUpWork_tag
{
    u8 header[24];
    btlActionSkillCheckData_tag *pSkillData;
};
SIZE_ASSERT(btlActionHoldUpWork_tag, 32);
OFFSET_ASSERT(btlActionHoldUpWork_tag, header, 0);
OFFSET_ASSERT(btlActionHoldUpWork_tag, pSkillData, 24);

struct btlActionInvokeRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionInvokeRefNode_tag, 16);
OFFSET_ASSERT(btlActionInvokeRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionInvokeRefNode_tag, pPrev, 8);

#ifdef __cplusplus
struct btlActionListFirstNode_tag
{
    s64 pUnit;
    virtual ~btlActionListFirstNode_tag();
};
#else
struct btlActionListFirstNode_tag
{
    btlActionListFirstNode_tag_vtbl *__vftable;
    s64 pUnit;
};
#endif
SIZE_ASSERT(btlActionListFirstNode_tag, 16);
OFFSET_ASSERT(btlActionListFirstNode_tag, pUnit, 8);

struct btlActionListFirstNode_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionListFirstNode_tag *);
};
SIZE_ASSERT(btlActionListFirstNode_tag_vtbl, 16);
OFFSET_ASSERT(btlActionListFirstNode_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionListFirstNode_tag_vtbl, vf1, 8);

struct btlActionListFirst_tag
{
    u8 unk0[24];
    btlActionListFirstNode_tag *pNode;
};
SIZE_ASSERT(btlActionListFirst_tag, 32);
OFFSET_ASSERT(btlActionListFirst_tag, unk0, 0);
OFFSET_ASSERT(btlActionListFirst_tag, pNode, 24);

#ifdef __cplusplus
struct btlActionListSecondNode_tag
{
    s64 pUnit;
    virtual ~btlActionListSecondNode_tag();
};
#else
struct btlActionListSecondNode_tag
{
    btlActionListSecondNode_tag_vtbl *__vftable;
    s64 pUnit;
};
#endif
SIZE_ASSERT(btlActionListSecondNode_tag, 16);
OFFSET_ASSERT(btlActionListSecondNode_tag, pUnit, 8);

struct btlActionListSecondNode_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionListSecondNode_tag *);
};
SIZE_ASSERT(btlActionListSecondNode_tag_vtbl, 16);
OFFSET_ASSERT(btlActionListSecondNode_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionListSecondNode_tag_vtbl, vf1, 8);

struct btlActionListSecond_tag
{
    u8 unk0[24];
    btlActionListSecondNode_tag *pNode;
};
SIZE_ASSERT(btlActionListSecond_tag, 32);
OFFSET_ASSERT(btlActionListSecond_tag, unk0, 0);
OFFSET_ASSERT(btlActionListSecond_tag, pNode, 24);

struct btlActionOrderWork_tag
{
    u8 header[40];
    s64 pListTail;
    s64 pUnit;
    u8 orderNode[24];
    s64 pOrderTail;
    s64 pOrderNext;
};
SIZE_ASSERT(btlActionOrderWork_tag, 96);
OFFSET_ASSERT(btlActionOrderWork_tag, header, 0);
OFFSET_ASSERT(btlActionOrderWork_tag, pListTail, 40);
OFFSET_ASSERT(btlActionOrderWork_tag, pUnit, 48);
OFFSET_ASSERT(btlActionOrderWork_tag, orderNode, 56);
OFFSET_ASSERT(btlActionOrderWork_tag, pOrderTail, 80);
OFFSET_ASSERT(btlActionOrderWork_tag, pOrderNext, 88);

struct btlActionPackageChange_tag
{
    u8 pVtbl[152];
    s64 pRefHead;
    s64 pTargetRef;
    u8 changeWork[648];
    s64 pPlayerRef;
    s64 pEnemyRef;
    u8 enemyWork[2480];
    s32 changeMode;
    u8 unkcf4[4];
};
SIZE_ASSERT(btlActionPackageChange_tag, 3320);
OFFSET_ASSERT(btlActionPackageChange_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageChange_tag, pRefHead, 152);
OFFSET_ASSERT(btlActionPackageChange_tag, pTargetRef, 160);
OFFSET_ASSERT(btlActionPackageChange_tag, changeWork, 168);
OFFSET_ASSERT(btlActionPackageChange_tag, pPlayerRef, 816);
OFFSET_ASSERT(btlActionPackageChange_tag, pEnemyRef, 824);
OFFSET_ASSERT(btlActionPackageChange_tag, enemyWork, 832);
OFFSET_ASSERT(btlActionPackageChange_tag, changeMode, 3312);
OFFSET_ASSERT(btlActionPackageChange_tag, unkcf4, 3316);

struct btlActionPackageRefreshArg_tag
{
    u8 unk0[32];
    btlActionPackageRefreshEntry_tag *unk20;
};
SIZE_ASSERT(btlActionPackageRefreshArg_tag, 40);
OFFSET_ASSERT(btlActionPackageRefreshArg_tag, unk0, 0);
OFFSET_ASSERT(btlActionPackageRefreshArg_tag, unk20, 32);

struct btlActionPackageRefreshEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionPackageRefreshEntry_tag, 16);
OFFSET_ASSERT(btlActionPackageRefreshEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionPackageRefreshEntry_tag, unk8, 8);

struct btlActionPackageRefresh_tag
{
    u8 pVtbl[120];
    btlActionInvokeRefNode_tag *pInvokeRefHead;
    s64 pInvokeRef;
    u8 invokeWork[80];
    btlActionTargetListRefNode_tag *pTargetRefHead;
    s64 pTargetRef;
    u8 targetWork[40];
    btlActionPackageRefreshArg_tag *pPlayerList;
    u8 playerWork[340];
    u8 pad_26c[4];
    s64 guiParam;
};
SIZE_ASSERT(btlActionPackageRefresh_tag, 632);
OFFSET_ASSERT(btlActionPackageRefresh_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageRefresh_tag, pInvokeRefHead, 120);
OFFSET_ASSERT(btlActionPackageRefresh_tag, pInvokeRef, 128);
OFFSET_ASSERT(btlActionPackageRefresh_tag, invokeWork, 136);
OFFSET_ASSERT(btlActionPackageRefresh_tag, pTargetRefHead, 216);
OFFSET_ASSERT(btlActionPackageRefresh_tag, pTargetRef, 224);
OFFSET_ASSERT(btlActionPackageRefresh_tag, targetWork, 232);
OFFSET_ASSERT(btlActionPackageRefresh_tag, pPlayerList, 272);
OFFSET_ASSERT(btlActionPackageRefresh_tag, playerWork, 280);
OFFSET_ASSERT(btlActionPackageRefresh_tag, guiParam, 624);

struct btlActionPackageTurn_tag
{
    u8 pVtbl[272];
    btlActionTurnArg_tag *pTargetList;
    u8 skillWork[2600];
    s32 skillId;
    u8 pad_b44[4];
};
SIZE_ASSERT(btlActionPackageTurn_tag, 2888);
OFFSET_ASSERT(btlActionPackageTurn_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageTurn_tag, pTargetList, 272);
OFFSET_ASSERT(btlActionPackageTurn_tag, skillWork, 280);
OFFSET_ASSERT(btlActionPackageTurn_tag, skillId, 2880);

struct btlActionPackage_tag
{
    u8 unk0[120];
    s64 unk78;
    s64 unk80;
    u8 unk88[168];
    s64 unk130;
    u8 unk138[24];
    s64 unk150;
    u8 unk158[284];
    s32 unk274;
    u8 unk278[1800];
    s64 unk980;
    s64 unk988;
};
SIZE_ASSERT(btlActionPackage_tag, 2448);
OFFSET_ASSERT(btlActionPackage_tag, unk0, 0);
OFFSET_ASSERT(btlActionPackage_tag, unk78, 120);
OFFSET_ASSERT(btlActionPackage_tag, unk80, 128);
OFFSET_ASSERT(btlActionPackage_tag, unk88, 136);
OFFSET_ASSERT(btlActionPackage_tag, unk130, 304);
OFFSET_ASSERT(btlActionPackage_tag, unk138, 312);
OFFSET_ASSERT(btlActionPackage_tag, unk150, 336);
OFFSET_ASSERT(btlActionPackage_tag, unk158, 344);
OFFSET_ASSERT(btlActionPackage_tag, unk274, 628);
OFFSET_ASSERT(btlActionPackage_tag, unk278, 632);
OFFSET_ASSERT(btlActionPackage_tag, unk980, 2432);
OFFSET_ASSERT(btlActionPackage_tag, unk988, 2440);

#ifdef __cplusplus
struct btlActionParticipate
{
    s64 m_Flags;
    s16 m_Bits;
    u8 unk12[22];
    s64 m_pHead;
    s64 m_pEffectNode;
    u8 unk38[24];
    s64 m_pNode;
    s64 m_pCommandNode;
    u8 unk60[16];
    s64 m_pQueueNode;
    s64 m_pController;
    u8 unk80[32];
    s64 m_pPersona;
    u8 unka8[248];
    u8 m_IsWaiting;
    u8 unk1a1[111];
    _C3AD596546F8B2B617B3DDAC6587CCD2 m_Timer;
    s32 m_Index;
    u8 unk218[24];
    s64 m_pCallback;
    s64 m_pCallbackArg;
    u8 unk240[30612];
    s16 m_Phase;
    u8 unk79d6[50];
    s16 m_Slot;
    u8 unk7a0a[6];
    virtual ~btlActionParticipate();
};
#else
struct btlActionParticipate
{
    btlActionParticipate_vtbl *__vftable;
    s64 m_Flags;
    s16 m_Bits;
    u8 unk12[22];
    s64 m_pHead;
    s64 m_pEffectNode;
    u8 unk38[24];
    s64 m_pNode;
    s64 m_pCommandNode;
    u8 unk60[16];
    s64 m_pQueueNode;
    s64 m_pController;
    u8 unk80[32];
    s64 m_pPersona;
    u8 unka8[248];
    u8 m_IsWaiting;
    u8 unk1a1[111];
    _C3AD596546F8B2B617B3DDAC6587CCD2 m_Timer;
    s32 m_Index;
    u8 unk218[24];
    s64 m_pCallback;
    s64 m_pCallbackArg;
    u8 unk240[30612];
    s16 m_Phase;
    u8 unk79d6[50];
    s16 m_Slot;
    u8 unk7a0a[6];
};
#endif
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
OFFSET_ASSERT(btlActionParticipate, m_Phase, 31188);
OFFSET_ASSERT(btlActionParticipate, unk79d6, 31190);
OFFSET_ASSERT(btlActionParticipate, m_Slot, 31240);
OFFSET_ASSERT(btlActionParticipate, unk7a0a, 31242);

struct btlActionParticipateCutscene_tag
{
    u8 pVtbl[80];
    btlActionCutsceneRefNode_tag *pPlayerRefHead;
    btlActionCutscenePlayerRef_tag *pPlayerRef;
};
SIZE_ASSERT(btlActionParticipateCutscene_tag, 96);
OFFSET_ASSERT(btlActionParticipateCutscene_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateCutscene_tag, pPlayerRefHead, 80);
OFFSET_ASSERT(btlActionParticipateCutscene_tag, pPlayerRef, 88);

struct btlActionParticipateEntryNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlActionParticipateEntryNode_tag, 24);
OFFSET_ASSERT(btlActionParticipateEntryNode_tag, unk0, 0);
OFFSET_ASSERT(btlActionParticipateEntryNode_tag, pNext, 16);

struct btlActionParticipateListAnchor_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionParticipateListAnchor_tag, 16);
OFFSET_ASSERT(btlActionParticipateListAnchor_tag, unk0, 0);
OFFSET_ASSERT(btlActionParticipateListAnchor_tag, pNext, 8);

struct btlActionParticipateSlotNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlActionParticipateSlotNode_tag, 24);
OFFSET_ASSERT(btlActionParticipateSlotNode_tag, unk0, 0);
OFFSET_ASSERT(btlActionParticipateSlotNode_tag, pNext, 16);

struct btlActionParticipateState_tag
{
    u8 unk0[80];
    s64 pLink;
    s64 pQueue;
    u8 unk60[320];
    u8 isWaiting;
    u8 unk1a1[7];
};
SIZE_ASSERT(btlActionParticipateState_tag, 424);
OFFSET_ASSERT(btlActionParticipateState_tag, unk0, 0);
OFFSET_ASSERT(btlActionParticipateState_tag, pLink, 80);
OFFSET_ASSERT(btlActionParticipateState_tag, pQueue, 88);
OFFSET_ASSERT(btlActionParticipateState_tag, unk60, 96);
OFFSET_ASSERT(btlActionParticipateState_tag, isWaiting, 416);
OFFSET_ASSERT(btlActionParticipateState_tag, unk1a1, 417);

struct btlActionParticipateStatus_tag
{
    u8 pVtbl[8];
    s64 pOwner;
    u8 pOwnerLink[24];
    s64 pActorRefHead;
    s64 pActorRef;
    u8 pActorWork[356];
    s16 disableFlags;
    u8 unk19e[2];
};
SIZE_ASSERT(btlActionParticipateStatus_tag, 416);
OFFSET_ASSERT(btlActionParticipateStatus_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateStatus_tag, pOwner, 8);
OFFSET_ASSERT(btlActionParticipateStatus_tag, pOwnerLink, 16);
OFFSET_ASSERT(btlActionParticipateStatus_tag, pActorRefHead, 40);
OFFSET_ASSERT(btlActionParticipateStatus_tag, pActorRef, 48);
OFFSET_ASSERT(btlActionParticipateStatus_tag, pActorWork, 56);
OFFSET_ASSERT(btlActionParticipateStatus_tag, disableFlags, 412);
OFFSET_ASSERT(btlActionParticipateStatus_tag, unk19e, 414);

struct btlActionParticipateTurn_tag
{
    s64 pVtbl;
    s64 pOwner;
    s16 actionKind;
    u8 actionWork[62];
    btlActionTurnActorRefNode_tag *pActorRefHead;
    btlActionTurnTargetRef_tag *pTargetRef;
    u8 pTargetWork[312];
    s32 selectIndex;
    u8 turnWork[2280];
    s16 turnCount;
    u8 pad_a86[2];
};
SIZE_ASSERT(btlActionParticipateTurn_tag, 2696);
OFFSET_ASSERT(btlActionParticipateTurn_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateTurn_tag, pOwner, 8);
OFFSET_ASSERT(btlActionParticipateTurn_tag, actionKind, 16);
OFFSET_ASSERT(btlActionParticipateTurn_tag, actionWork, 18);
OFFSET_ASSERT(btlActionParticipateTurn_tag, pActorRefHead, 80);
OFFSET_ASSERT(btlActionParticipateTurn_tag, pTargetRef, 88);
OFFSET_ASSERT(btlActionParticipateTurn_tag, pTargetWork, 96);
OFFSET_ASSERT(btlActionParticipateTurn_tag, selectIndex, 408);
OFFSET_ASSERT(btlActionParticipateTurn_tag, turnWork, 412);
OFFSET_ASSERT(btlActionParticipateTurn_tag, turnCount, 2692);

#ifdef __cplusplus
struct btlActionParticipate_tag
{
    s64 flags;
    u8 unk10[24];
    s64 pLink;
    s64 pUnitRef;
    u8 unk38[356];
    s16 index;
    s16 num;
    virtual ~btlActionParticipate_tag();
};
#else
struct btlActionParticipate_tag
{
    btlActionParticipatetagvtbl_tag *__vftable;
    s64 flags;
    u8 unk10[24];
    s64 pLink;
    s64 pUnitRef;
    u8 unk38[356];
    s16 index;
    s16 num;
};
#endif
SIZE_ASSERT(btlActionParticipate_tag, 416);
OFFSET_ASSERT(btlActionParticipate_tag, flags, 8);
OFFSET_ASSERT(btlActionParticipate_tag, unk10, 16);
OFFSET_ASSERT(btlActionParticipate_tag, pLink, 40);
OFFSET_ASSERT(btlActionParticipate_tag, pUnitRef, 48);
OFFSET_ASSERT(btlActionParticipate_tag, unk38, 56);
OFFSET_ASSERT(btlActionParticipate_tag, index, 412);
OFFSET_ASSERT(btlActionParticipate_tag, num, 414);

struct btlActionParticipate_vtbl
{
    void *vf0;
    void *vf1;
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    s64(*vf15)(btlActionParticipate *);
    void *vf16;
    s64(*vf17)(btlActionParticipate *);
};
SIZE_ASSERT(btlActionParticipate_vtbl, 144);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf1, 8);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf2, 16);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf3, 24);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf4, 32);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf5, 40);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf6, 48);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf7, 56);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf8, 64);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf9, 72);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf10, 80);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf11, 88);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf12, 96);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf13, 104);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf14, 112);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf15, 120);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf16, 128);
OFFSET_ASSERT(btlActionParticipate_vtbl, vf17, 136);

struct btlActionParticipatetagvtbl_tag
{
    void *vf0;
    void *vf1;
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    s64(*vf15)(btlActionParticipate_tag *);
    s64(*vf16)(btlActionParticipate_tag *);
};
SIZE_ASSERT(btlActionParticipatetagvtbl_tag, 136);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf0, 0);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf1, 8);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf2, 16);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf3, 24);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf4, 32);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf5, 40);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf6, 48);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf7, 56);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf8, 64);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf9, 72);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf10, 80);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf11, 88);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf12, 96);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf13, 104);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf14, 112);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf15, 120);
OFFSET_ASSERT(btlActionParticipatetagvtbl_tag, vf16, 128);

struct btlActionPartyListItem_tag
{
    u8 unk0[120];
    s64 unk78;
};
SIZE_ASSERT(btlActionPartyListItem_tag, 128);
OFFSET_ASSERT(btlActionPartyListItem_tag, unk0, 0);
OFFSET_ASSERT(btlActionPartyListItem_tag, unk78, 120);

struct btlActionPartyListItems_tag
{
    btlActionPartyListItem_tag *unk0;
};
SIZE_ASSERT(btlActionPartyListItems_tag, 8);
OFFSET_ASSERT(btlActionPartyListItems_tag, unk0, 0);

struct btlActionPartyList_tag
{
    u8 header[32];
    btlActionPartyNode_tag *pListTail;
    btlActionPartyListItems_tag *pListHead;
};
SIZE_ASSERT(btlActionPartyList_tag, 48);
OFFSET_ASSERT(btlActionPartyList_tag, header, 0);
OFFSET_ASSERT(btlActionPartyList_tag, pListTail, 32);
OFFSET_ASSERT(btlActionPartyList_tag, pListHead, 40);

struct btlActionPartyNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionPartyNode_tag, 16);
OFFSET_ASSERT(btlActionPartyNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionPartyNode_tag, pNext, 8);

struct btlActionPointerListVtbl_tag
{
    u8 unk0[24];
    s64 pDestroyNode;
};
SIZE_ASSERT(btlActionPointerListVtbl_tag, 32);
OFFSET_ASSERT(btlActionPointerListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlActionPointerListVtbl_tag, pDestroyNode, 24);

#ifdef __cplusplus
struct btlActionPointerList_tag
{
    s64 pHead;
    s64 pTail;
    s32 count;
    u8 unk1c[4];
    virtual ~btlActionPointerList_tag();
};
#else
struct btlActionPointerList_tag
{
    btlActionPointerListtagvtbl_tag *__vftable;
    s64 pHead;
    s64 pTail;
    s32 count;
    u8 unk1c[4];
};
#endif
SIZE_ASSERT(btlActionPointerList_tag, 32);
OFFSET_ASSERT(btlActionPointerList_tag, pHead, 8);
OFFSET_ASSERT(btlActionPointerList_tag, pTail, 16);
OFFSET_ASSERT(btlActionPointerList_tag, count, 24);
OFFSET_ASSERT(btlActionPointerList_tag, unk1c, 28);

struct btlActionPointerListtagvtbl_tag
{
    void *vf0;
    void *vf1;
    void *vf2;
    s64(*vf3)(btlActionPointerList_tag *);
};
SIZE_ASSERT(btlActionPointerListtagvtbl_tag, 32);
OFFSET_ASSERT(btlActionPointerListtagvtbl_tag, vf0, 0);
OFFSET_ASSERT(btlActionPointerListtagvtbl_tag, vf1, 8);
OFFSET_ASSERT(btlActionPointerListtagvtbl_tag, vf2, 16);
OFFSET_ASSERT(btlActionPointerListtagvtbl_tag, vf3, 24);

struct btlActionResultWork_tag
{
    u8 header[272];
    s64 pUnitList;
    u8 listNode[56];
    s64 pTargetList;
    u8 targetData[292];
    s32 state;
};
SIZE_ASSERT(btlActionResultWork_tag, 640);
OFFSET_ASSERT(btlActionResultWork_tag, header, 0);
OFFSET_ASSERT(btlActionResultWork_tag, pUnitList, 272);
OFFSET_ASSERT(btlActionResultWork_tag, listNode, 280);
OFFSET_ASSERT(btlActionResultWork_tag, pTargetList, 336);
OFFSET_ASSERT(btlActionResultWork_tag, targetData, 344);
OFFSET_ASSERT(btlActionResultWork_tag, state, 636);

struct btlActionRetData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionRetData_tag, 16);
OFFSET_ASSERT(btlActionRetData_tag, unk0, 0);
OFFSET_ASSERT(btlActionRetData_tag, unk8, 8);

struct btlActionSkillCheckData_tag
{
    u8 header[80];
    s32 targetType;
};
SIZE_ASSERT(btlActionSkillCheckData_tag, 84);
OFFSET_ASSERT(btlActionSkillCheckData_tag, header, 0);
OFFSET_ASSERT(btlActionSkillCheckData_tag, targetType, 80);

struct btlActionSkillSelectWork_tag
{
    u8 unk0[272];
    s64 pUnitLinkHolder;
};
SIZE_ASSERT(btlActionSkillSelectWork_tag, 280);
OFFSET_ASSERT(btlActionSkillSelectWork_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillSelectWork_tag, pUnitLinkHolder, 272);

struct btlActionSmartPointerTarget_tag
{
    u8 unk0[8];
    s64 pAllocator;
};
SIZE_ASSERT(btlActionSmartPointerTarget_tag, 16);
OFFSET_ASSERT(btlActionSmartPointerTarget_tag, unk0, 0);
OFFSET_ASSERT(btlActionSmartPointerTarget_tag, pAllocator, 8);

struct btlActionSmartPointer_tag
{
    btlActionRetData_tag *unk0;
};
SIZE_ASSERT(btlActionSmartPointer_tag, 8);
OFFSET_ASSERT(btlActionSmartPointer_tag, unk0, 0);

struct btlActionSmartPtrListData_tag
{
    btlActionPointerListVtbl_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlActionSmartPtrListData_tag, 32);
OFFSET_ASSERT(btlActionSmartPtrListData_tag, __vftable, 0);
OFFSET_ASSERT(btlActionSmartPtrListData_tag, pHead, 8);
OFFSET_ASSERT(btlActionSmartPtrListData_tag, unk10, 16);
OFFSET_ASSERT(btlActionSmartPtrListData_tag, unk18, 24);

struct btlActionStateObject_tag
{
    u8 pVtbl[80];
    s64 pActorRefHead;
    s64 pActorRef;
    u8 pTargetWork[464];
    s64 pStateFunc;
    s64 stateParam;
};
SIZE_ASSERT(btlActionStateObject_tag, 576);
OFFSET_ASSERT(btlActionStateObject_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionStateObject_tag, pActorRefHead, 80);
OFFSET_ASSERT(btlActionStateObject_tag, pActorRef, 88);
OFFSET_ASSERT(btlActionStateObject_tag, pTargetWork, 96);
OFFSET_ASSERT(btlActionStateObject_tag, pStateFunc, 560);
OFFSET_ASSERT(btlActionStateObject_tag, stateParam, 568);

struct btlActionStateOwner_tag
{
    u8 pVtbl[560];
    s64 pStateFunc;
    s64 stateParam;
};
SIZE_ASSERT(btlActionStateOwner_tag, 576);
OFFSET_ASSERT(btlActionStateOwner_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionStateOwner_tag, pStateFunc, 560);
OFFSET_ASSERT(btlActionStateOwner_tag, stateParam, 568);

struct btlActionSurrenderState_tag
{
    u8 unk0[8];
    s64 flags;
    u8 unk10[24];
    s64 pNodeHead;
    s64 pList;
    u8 unk38[24];
    s64 pListLink;
    s64 pSmartRef;
    u8 unk60[48];
    s64 pTarget;
    s64 pCamera;
    u8 unka0[252];
    s16 index;
    s16 count;
    u8 unk1a0[144];
    s64 pStateFunc;
    s64 stateArg;
    u8 unk240[672];
    u8 mode;
    u8 unk4e1[7];
};
SIZE_ASSERT(btlActionSurrenderState_tag, 1256);
OFFSET_ASSERT(btlActionSurrenderState_tag, unk0, 0);
OFFSET_ASSERT(btlActionSurrenderState_tag, flags, 8);
OFFSET_ASSERT(btlActionSurrenderState_tag, unk10, 16);
OFFSET_ASSERT(btlActionSurrenderState_tag, pNodeHead, 40);
OFFSET_ASSERT(btlActionSurrenderState_tag, pList, 48);
OFFSET_ASSERT(btlActionSurrenderState_tag, unk38, 56);
OFFSET_ASSERT(btlActionSurrenderState_tag, pListLink, 80);
OFFSET_ASSERT(btlActionSurrenderState_tag, pSmartRef, 88);
OFFSET_ASSERT(btlActionSurrenderState_tag, unk60, 96);
OFFSET_ASSERT(btlActionSurrenderState_tag, pTarget, 144);
OFFSET_ASSERT(btlActionSurrenderState_tag, pCamera, 152);
OFFSET_ASSERT(btlActionSurrenderState_tag, unka0, 160);
OFFSET_ASSERT(btlActionSurrenderState_tag, index, 412);
OFFSET_ASSERT(btlActionSurrenderState_tag, count, 414);
OFFSET_ASSERT(btlActionSurrenderState_tag, unk1a0, 416);
OFFSET_ASSERT(btlActionSurrenderState_tag, pStateFunc, 560);
OFFSET_ASSERT(btlActionSurrenderState_tag, stateArg, 568);
OFFSET_ASSERT(btlActionSurrenderState_tag, unk240, 576);
OFFSET_ASSERT(btlActionSurrenderState_tag, mode, 1248);
OFFSET_ASSERT(btlActionSurrenderState_tag, unk4e1, 1249);

struct btlActionSwitchPersonaState_tag
{
    u8 unk0[8];
    s64 flags;
    u8 unk10[64];
    s64 pPendingLink;
    s64 pUnit;
    u8 unk60[16];
    s64 pSwitchNode;
    s64 pEffect;
    u8 unk80[432];
    s64 pStateFunc;
    s64 stateArg;
};
SIZE_ASSERT(btlActionSwitchPersonaState_tag, 576);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, unk0, 0);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, flags, 8);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, unk10, 16);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, pPendingLink, 80);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, pUnit, 88);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, unk60, 96);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, pSwitchNode, 112);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, pEffect, 120);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, unk80, 128);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, pStateFunc, 560);
OFFSET_ASSERT(btlActionSwitchPersonaState_tag, stateArg, 568);

struct btlActionTalkParams_tag
{
    u8 unk0[48];
    s32 mode;
};
SIZE_ASSERT(btlActionTalkParams_tag, 52);
OFFSET_ASSERT(btlActionTalkParams_tag, unk0, 0);
OFFSET_ASSERT(btlActionTalkParams_tag, mode, 48);

struct btlActionTalkWork_tag
{
    u8 header[24];
    btlActionTalkParams_tag *pData;
};
SIZE_ASSERT(btlActionTalkWork_tag, 32);
OFFSET_ASSERT(btlActionTalkWork_tag, header, 0);
OFFSET_ASSERT(btlActionTalkWork_tag, pData, 24);

struct btlActionTargetLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionTargetLink_tag, 16);
OFFSET_ASSERT(btlActionTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionTargetLink_tag, pNext, 8);

struct btlActionTargetListRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionTargetListRefNode_tag, 16);
OFFSET_ASSERT(btlActionTargetListRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionTargetListRefNode_tag, pPrev, 8);

struct btlActionTargetNode_tag
{
    u8 unk0[24];
    btlActionTargetLink_tag *pLink;
};
SIZE_ASSERT(btlActionTargetNode_tag, 32);
OFFSET_ASSERT(btlActionTargetNode_tag, unk0, 0);
OFFSET_ASSERT(btlActionTargetNode_tag, pLink, 24);

struct btlActionTurnActorRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionTurnActorRefNode_tag, 16);
OFFSET_ASSERT(btlActionTurnActorRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionTurnActorRefNode_tag, pPrev, 8);

struct btlActionTurnArgBody_tag
{
    u8 unk0[264];
    s64 unk108;
};
SIZE_ASSERT(btlActionTurnArgBody_tag, 272);
OFFSET_ASSERT(btlActionTurnArgBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionTurnArgBody_tag, unk108, 264);

struct btlActionTurnArgExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionTurnArgExtra_tag, 16);
OFFSET_ASSERT(btlActionTurnArgExtra_tag, unk0, 0);
OFFSET_ASSERT(btlActionTurnArgExtra_tag, unk8, 8);

struct btlActionTurnArgLink_tag
{
    btlActionTurnArgBody_tag *unk0;
};
SIZE_ASSERT(btlActionTurnArgLink_tag, 8);
OFFSET_ASSERT(btlActionTurnArgLink_tag, unk0, 0);

struct btlActionTurnArg_tag
{
    u8 unk0[32];
    btlActionTurnArgExtra_tag *unk20;
    btlActionTurnArgLink_tag *unk28;
};
SIZE_ASSERT(btlActionTurnArg_tag, 48);
OFFSET_ASSERT(btlActionTurnArg_tag, unk0, 0);
OFFSET_ASSERT(btlActionTurnArg_tag, unk20, 32);
OFFSET_ASSERT(btlActionTurnArg_tag, unk28, 40);

struct btlActionTurnTargetObject_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionTurnTargetObject_tag, 16);
OFFSET_ASSERT(btlActionTurnTargetObject_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionTurnTargetObject_tag, pPrev, 8);

struct btlActionTurnTargetRef_tag
{
    u8 link[24];
    btlActionTurnTargetObject_tag *pObject;
};
SIZE_ASSERT(btlActionTurnTargetRef_tag, 32);
OFFSET_ASSERT(btlActionTurnTargetRef_tag, link, 0);
OFFSET_ASSERT(btlActionTurnTargetRef_tag, pObject, 24);

struct btlActionUnitInfoNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionUnitInfoNode_tag, 16);
OFFSET_ASSERT(btlActionUnitInfoNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitInfoNode_tag, pNext, 8);

struct btlActionUnitListEntry_tag
{
    u8 unk0[120];
    s64 pCheckFunc;
};
SIZE_ASSERT(btlActionUnitListEntry_tag, 128);
OFFSET_ASSERT(btlActionUnitListEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitListEntry_tag, pCheckFunc, 120);

struct btlActionUnitListItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionUnitListItem_tag, 16);
OFFSET_ASSERT(btlActionUnitListItem_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitListItem_tag, unk8, 8);

struct btlActionUnitListWork_tag
{
    btlActionUnitListEntry_tag *pVtbl;
    s64 pOwner;
    u8 listNode[24];
    btlActionUnitNode_tag *pListTail;
    btlActionUnitListItem_tag *pUnit;
};
SIZE_ASSERT(btlActionUnitListWork_tag, 56);
OFFSET_ASSERT(btlActionUnitListWork_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitListWork_tag, pOwner, 8);
OFFSET_ASSERT(btlActionUnitListWork_tag, listNode, 16);
OFFSET_ASSERT(btlActionUnitListWork_tag, pListTail, 40);
OFFSET_ASSERT(btlActionUnitListWork_tag, pUnit, 48);

struct btlActionUnitNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionUnitNode_tag, 16);
OFFSET_ASSERT(btlActionUnitNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitNode_tag, pNext, 8);

struct btlActionUnitStateData_tag
{
    u8 header[40];
    btlActionUnitStateNode_tag *pListTail;
};
SIZE_ASSERT(btlActionUnitStateData_tag, 48);
OFFSET_ASSERT(btlActionUnitStateData_tag, header, 0);
OFFSET_ASSERT(btlActionUnitStateData_tag, pListTail, 40);

struct btlActionUnitStateNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionUnitStateNode_tag, 16);
OFFSET_ASSERT(btlActionUnitStateNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitStateNode_tag, pNext, 8);

struct btlActionUnitStateWork_tag
{
    u8 header[24];
    btlActionUnitStateData_tag *pData;
};
SIZE_ASSERT(btlActionUnitStateWork_tag, 32);
OFFSET_ASSERT(btlActionUnitStateWork_tag, header, 0);
OFFSET_ASSERT(btlActionUnitStateWork_tag, pData, 24);

struct btlActionUnitStatus_tag
{
    u8 header[96];
    s32 state;
};
SIZE_ASSERT(btlActionUnitStatus_tag, 100);
OFFSET_ASSERT(btlActionUnitStatus_tag, header, 0);
OFFSET_ASSERT(btlActionUnitStatus_tag, state, 96);

struct btlBadStatusArg_tag
{
    u8 unk0[120];
    s64 unk78;
    s64 unk80;
};
SIZE_ASSERT(btlBadStatusArg_tag, 136);
OFFSET_ASSERT(btlBadStatusArg_tag, unk0, 0);
OFFSET_ASSERT(btlBadStatusArg_tag, unk78, 120);
OFFSET_ASSERT(btlBadStatusArg_tag, unk80, 128);

struct btlBadStatusRecoveryUnitCtx_tag
{
    u8 unk0[272];
    btlRecoveryRollUnitList_tag *pUnitList;
    u8 unk118[348];
    s32 flags;
};
SIZE_ASSERT(btlBadStatusRecoveryUnitCtx_tag, 632);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx_tag, pUnitList, 272);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx_tag, unk118, 280);
OFFSET_ASSERT(btlBadStatusRecoveryUnitCtx_tag, flags, 628);

struct btlBossActionParamLink_tag
{
    u8 unk0[8];
    s64 pParam;
};
SIZE_ASSERT(btlBossActionParamLink_tag, 16);
OFFSET_ASSERT(btlBossActionParamLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionParamLink_tag, pParam, 8);

struct btlBossActionParam_tag
{
    u8 unk0[80];
    btlBossActionParamLink_tag *pLink;
    s64 pOwner;
};
SIZE_ASSERT(btlBossActionParam_tag, 96);
OFFSET_ASSERT(btlBossActionParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionParam_tag, pLink, 80);
OFFSET_ASSERT(btlBossActionParam_tag, pOwner, 88);

struct btlBossEndTurnActionRef_tag
{
    u8 unk0[8];
    s64 flags;
    u8 unk10[24];
    s64 pLink;
    s64 pStateData;
};
SIZE_ASSERT(btlBossEndTurnActionRef_tag, 56);
OFFSET_ASSERT(btlBossEndTurnActionRef_tag, unk0, 0);
OFFSET_ASSERT(btlBossEndTurnActionRef_tag, flags, 8);
OFFSET_ASSERT(btlBossEndTurnActionRef_tag, unk10, 16);
OFFSET_ASSERT(btlBossEndTurnActionRef_tag, pLink, 40);
OFFSET_ASSERT(btlBossEndTurnActionRef_tag, pStateData, 48);

struct btlBossFormationUnitFlags_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 stateFlags;
};
SIZE_ASSERT(btlBossFormationUnitFlags_tag, 632);
OFFSET_ASSERT(btlBossFormationUnitFlags_tag, unk0, 0);
OFFSET_ASSERT(btlBossFormationUnitFlags_tag, stateFlags, 624);

struct btlBossPyramidVf80ArgsNode_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlBossPyramidVf80ArgsNode_tag, 16);
OFFSET_ASSERT(btlBossPyramidVf80ArgsNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf80ArgsNode_tag, pOwner, 8);

struct btlBossPyramidVf80Args_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlBossPyramidVf80ArgsNode_tag *pNode;
    s64 pActor;
};
SIZE_ASSERT(btlBossPyramidVf80Args_tag, 56);
OFFSET_ASSERT(btlBossPyramidVf80Args_tag, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf80Args_tag, pUnit, 8);
OFFSET_ASSERT(btlBossPyramidVf80Args_tag, unk10, 16);
OFFSET_ASSERT(btlBossPyramidVf80Args_tag, pNode, 40);
OFFSET_ASSERT(btlBossPyramidVf80Args_tag, pActor, 48);

struct btlCameraMatrix_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(btlCameraMatrix_tag, 64);
OFFSET_ASSERT(btlCameraMatrix_tag, m00, 0);
OFFSET_ASSERT(btlCameraMatrix_tag, m01, 4);
OFFSET_ASSERT(btlCameraMatrix_tag, m02, 8);
OFFSET_ASSERT(btlCameraMatrix_tag, m03, 12);
OFFSET_ASSERT(btlCameraMatrix_tag, m10, 16);
OFFSET_ASSERT(btlCameraMatrix_tag, m11, 20);
OFFSET_ASSERT(btlCameraMatrix_tag, m12, 24);
OFFSET_ASSERT(btlCameraMatrix_tag, m13, 28);
OFFSET_ASSERT(btlCameraMatrix_tag, m20, 32);
OFFSET_ASSERT(btlCameraMatrix_tag, m21, 36);
OFFSET_ASSERT(btlCameraMatrix_tag, m22, 40);
OFFSET_ASSERT(btlCameraMatrix_tag, m23, 44);
OFFSET_ASSERT(btlCameraMatrix_tag, m30, 48);
OFFSET_ASSERT(btlCameraMatrix_tag, m31, 52);
OFFSET_ASSERT(btlCameraMatrix_tag, m32, 56);
OFFSET_ASSERT(btlCameraMatrix_tag, m33, 60);

struct btlCommandviewPackage_tag
{
    u8 unk0[16];
    s64 flags;
};
SIZE_ASSERT(btlCommandviewPackage_tag, 24);
OFFSET_ASSERT(btlCommandviewPackage_tag, unk0, 0);
OFFSET_ASSERT(btlCommandviewPackage_tag, flags, 16);

struct btlCutsceneCmdAreaListVtbl_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlCutsceneCmdAreaListVtbl_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaListVtbl_tag, pNode, 8);

struct btlJoinCheckContext_tag
{
    u8 unk0[24];
    btlJoinListArgTag_tag *pJoinTag;
};
SIZE_ASSERT(btlJoinCheckContext_tag, 32);
OFFSET_ASSERT(btlJoinCheckContext_tag, unk0, 0);
OFFSET_ASSERT(btlJoinCheckContext_tag, pJoinTag, 24);

struct btlJoinListArgTagLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlJoinListArgTagLink_tag, 16);
OFFSET_ASSERT(btlJoinListArgTagLink_tag, unk0, 0);
OFFSET_ASSERT(btlJoinListArgTagLink_tag, unk8, 8);

#ifdef __cplusplus
struct btlJoinListArgTag_tag
{
    u8 unk8[16];
    btlJoinListArgTagLink_tag *pLink;
    virtual ~btlJoinListArgTag_tag();
};
#else
struct btlJoinListArgTag_tag
{
    btlJoinListArgTag_tag_vtbl *__vftable;
    u8 unk8[16];
    btlJoinListArgTagLink_tag *pLink;
};
#endif
SIZE_ASSERT(btlJoinListArgTag_tag, 32);
OFFSET_ASSERT(btlJoinListArgTag_tag, unk8, 8);
OFFSET_ASSERT(btlJoinListArgTag_tag, pLink, 24);

struct btlJoinListArgTag_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlJoinListArgTag_tag *);
};
SIZE_ASSERT(btlJoinListArgTag_tag_vtbl, 16);
OFFSET_ASSERT(btlJoinListArgTag_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlJoinListArgTag_tag_vtbl, vf1, 8);

struct btlJyokyoHelpActionLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlJyokyoHelpActionLink_tag, 16);
OFFSET_ASSERT(btlJyokyoHelpActionLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpActionLink_tag, pPrev, 8);

struct btlJyokyoHelpCameraLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlJyokyoHelpCameraLink_tag, 16);
OFFSET_ASSERT(btlJyokyoHelpCameraLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpCameraLink_tag, pPrev, 8);

struct btlJyokyoHelpOrderLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
    u8 pNext[56];
    btlJyokyoHelpOrderNode_tag *pOrderNode;
};
SIZE_ASSERT(btlJyokyoHelpOrderLink_tag, 80);
OFFSET_ASSERT(btlJyokyoHelpOrderLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpOrderLink_tag, pPrev, 8);
OFFSET_ASSERT(btlJyokyoHelpOrderLink_tag, pNext, 16);
OFFSET_ASSERT(btlJyokyoHelpOrderLink_tag, pOrderNode, 72);

struct btlJyokyoHelpOrderNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlJyokyoHelpOrderNode_tag, 16);
OFFSET_ASSERT(btlJyokyoHelpOrderNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpOrderNode_tag, pNext, 8);

struct btlJyokyoHelpOwner_tag
{
    u8 pVtbl[40];
    btlJyokyoHelpCameraLink_tag *pCameraLink;
    btlJyokyoHelpOrderLink_tag *pOrderLink;
    u8 linkPad[24];
    btlJyokyoHelpActionLink_tag *pActionLink;
    s64 pActionList;
    u8 nodePad[16];
    btlJyokyoHelpUnitLink_tag *pUnitLink;
    s64 pGuiLink;
    u8 workData[432];
    s64 helpId;
    s64 helpFlag;
};
SIZE_ASSERT(btlJyokyoHelpOwner_tag, 576);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, pCameraLink, 40);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, pOrderLink, 48);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, linkPad, 56);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, pActionLink, 80);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, pActionList, 88);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, nodePad, 96);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, pUnitLink, 112);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, pGuiLink, 120);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, workData, 128);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, helpId, 560);
OFFSET_ASSERT(btlJyokyoHelpOwner_tag, helpFlag, 568);

struct btlJyokyoHelpUnitLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlJyokyoHelpUnitLink_tag, 16);
OFFSET_ASSERT(btlJyokyoHelpUnitLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlJyokyoHelpUnitLink_tag, pPrev, 8);

struct btlParticipateActor_tag
{
    u8 unk0[16];
    s64 pTarget;
};
SIZE_ASSERT(btlParticipateActor_tag, 24);
OFFSET_ASSERT(btlParticipateActor_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateActor_tag, pTarget, 16);

#ifdef __cplusplus
struct btlParticipateBedCallback_tag
{
    virtual ~btlParticipateBedCallback_tag();
};
#else
struct btlParticipateBedCallback_tag
{
    btlParticipateBedCallback_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btlParticipateBedCallback_tag, 8);

struct btlParticipateBedCallback_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlParticipateBedCallback_tag *);
};
SIZE_ASSERT(btlParticipateBedCallback_tag_vtbl, 16);
OFFSET_ASSERT(btlParticipateBedCallback_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlParticipateBedCallback_tag_vtbl, vf1, 8);

struct btlParticipateBedPointerListVtbl_tag
{
    u8 unk0[24];
    s64 pDestroyNode;
};
SIZE_ASSERT(btlParticipateBedPointerListVtbl_tag, 32);
OFFSET_ASSERT(btlParticipateBedPointerListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateBedPointerListVtbl_tag, pDestroyNode, 24);

struct btlParticipateBedSmartPtrListData_tag
{
    btlParticipateBedPointerListVtbl_tag *__vftable;
    s64 pCallback;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlParticipateBedSmartPtrListData_tag, 32);
OFFSET_ASSERT(btlParticipateBedSmartPtrListData_tag, __vftable, 0);
OFFSET_ASSERT(btlParticipateBedSmartPtrListData_tag, pCallback, 8);
OFFSET_ASSERT(btlParticipateBedSmartPtrListData_tag, unk10, 16);
OFFSET_ASSERT(btlParticipateBedSmartPtrListData_tag, unk18, 24);

struct btlParticipateCursor_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(btlParticipateCursor_tag, 16);
OFFSET_ASSERT(btlParticipateCursor_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateCursor_tag, pTarget, 8);

struct btlParticipateEvent_tag
{
    u8 unk0[16];
    s64 pTarget;
};
SIZE_ASSERT(btlParticipateEvent_tag, 24);
OFFSET_ASSERT(btlParticipateEvent_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateEvent_tag, pTarget, 16);

struct btlParticipateHandle_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlParticipateHandle_tag, 16);
OFFSET_ASSERT(btlParticipateHandle_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateHandle_tag, pOwner, 8);

struct btlParticipateMark_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(btlParticipateMark_tag, 16);
OFFSET_ASSERT(btlParticipateMark_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateMark_tag, pTarget, 8);

struct btlParticipateSlot7A18_tag
{
    u8 unk0[16];
    s64 pParent;
};
SIZE_ASSERT(btlParticipateSlot7A18_tag, 24);
OFFSET_ASSERT(btlParticipateSlot7A18_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSlot7A18_tag, pParent, 16);

struct btlParticipateSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlParticipateSlot_tag, 16);
OFFSET_ASSERT(btlParticipateSlot_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSlot_tag, unk8, 8);

#ifdef __cplusplus
struct btlParticipateStartThis
{
    s64 unk8;
    s16 unk10;
    u8 unk12[22];
    s64 unk28;
    s64 unk30;
    u8 unk38[24];
    s64 unk50;
    s64 unk58;
    u8 unk60[16];
    s64 unk70;
    s64 unk78;
    u8 unk80[432];
    s64 unk230;
    s64 unk238;
    u8 unk240[672];
    u8 unk4e0;
    u8 unk4e1[1445];
    u8 unka86;
    u8 unka87[28385];
    s64 unk7968;
    s64 unk7970;
    u8 unk7978[8];
    s64 unk7980;
    s32 unk7988;
    u8 unk798c[4];
    s32 unk7990;
    u8 unk7994[52];
    s16 unk79c8;
    u8 unk79ca[2];
    s32 unk79cc;
    virtual ~btlParticipateStartThis();
};
#else
struct btlParticipateStartThis
{
    btlParticipateStartThis_vtbl *__vftable;
    s64 unk8;
    s16 unk10;
    u8 unk12[22];
    s64 unk28;
    s64 unk30;
    u8 unk38[24];
    s64 unk50;
    s64 unk58;
    u8 unk60[16];
    s64 unk70;
    s64 unk78;
    u8 unk80[432];
    s64 unk230;
    s64 unk238;
    u8 unk240[672];
    u8 unk4e0;
    u8 unk4e1[1445];
    u8 unka86;
    u8 unka87[28385];
    s64 unk7968;
    s64 unk7970;
    u8 unk7978[8];
    s64 unk7980;
    s32 unk7988;
    u8 unk798c[4];
    s32 unk7990;
    u8 unk7994[52];
    s16 unk79c8;
    u8 unk79ca[2];
    s32 unk79cc;
};
#endif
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

struct btlParticipateStartThis_vtbl
{
    void *vf0;
    void *vf1;
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    s64(*vf17)(btlParticipateStartThis *);
};
SIZE_ASSERT(btlParticipateStartThis_vtbl, 144);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf0, 0);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf1, 8);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf2, 16);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf3, 24);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf4, 32);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf5, 40);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf6, 48);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf7, 56);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf8, 64);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf9, 72);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf10, 80);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf11, 88);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf12, 96);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf13, 104);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf14, 112);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf15, 120);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf16, 128);
OFFSET_ASSERT(btlParticipateStartThis_vtbl, vf17, 136);

struct btlParticipateState_tag
{
    u8 unk0[80];
    s64 pLink;
    s64 pAnalyzeUnit;
    u8 unk60[464];
    s64 pCurrent;
    s64 pPrevious;
};
SIZE_ASSERT(btlParticipateState_tag, 576);
OFFSET_ASSERT(btlParticipateState_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateState_tag, pLink, 80);
OFFSET_ASSERT(btlParticipateState_tag, pAnalyzeUnit, 88);
OFFSET_ASSERT(btlParticipateState_tag, unk60, 96);
OFFSET_ASSERT(btlParticipateState_tag, pCurrent, 560);
OFFSET_ASSERT(btlParticipateState_tag, pPrevious, 568);

struct btlParticipateStatusContext_tag
{
    s64 pVtbl;
    s64 flags;
    u8 unk10[24];
    s64 next;
    s64 pUnit;
};
SIZE_ASSERT(btlParticipateStatusContext_tag, 56);
OFFSET_ASSERT(btlParticipateStatusContext_tag, pVtbl, 0);
OFFSET_ASSERT(btlParticipateStatusContext_tag, flags, 8);
OFFSET_ASSERT(btlParticipateStatusContext_tag, unk10, 16);
OFFSET_ASSERT(btlParticipateStatusContext_tag, next, 40);
OFFSET_ASSERT(btlParticipateStatusContext_tag, pUnit, 48);

struct btlParticipateStep_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlParticipateStep_tag, 16);
OFFSET_ASSERT(btlParticipateStep_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateStep_tag, pNext, 8);

struct btlParticipateSupportPackage_tag
{
    u8 unk0[120];
    s64 pCmdQueue;
    s64 pOrder;
    u8 unk88[80];
    s64 pTimer;
    s64 pCounter;
};
SIZE_ASSERT(btlParticipateSupportPackage_tag, 232);
OFFSET_ASSERT(btlParticipateSupportPackage_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSupportPackage_tag, pCmdQueue, 120);
OFFSET_ASSERT(btlParticipateSupportPackage_tag, pOrder, 128);
OFFSET_ASSERT(btlParticipateSupportPackage_tag, unk88, 136);
OFFSET_ASSERT(btlParticipateSupportPackage_tag, pTimer, 216);
OFFSET_ASSERT(btlParticipateSupportPackage_tag, pCounter, 224);

struct btlParticipateSupportState_tag
{
    u8 unk0[40];
    s64 pEfficacyRef;
    btlParticipateSlot_tag *pSlot;
    u8 unk38[24];
    s64 pEffectQueue;
    s64 pTrigger;
    u8 unk60[16];
    s64 pStateQueue;
    s64 pEffect;
};
SIZE_ASSERT(btlParticipateSupportState_tag, 128);
OFFSET_ASSERT(btlParticipateSupportState_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSupportState_tag, pEfficacyRef, 40);
OFFSET_ASSERT(btlParticipateSupportState_tag, pSlot, 48);
OFFSET_ASSERT(btlParticipateSupportState_tag, unk38, 56);
OFFSET_ASSERT(btlParticipateSupportState_tag, pEffectQueue, 80);
OFFSET_ASSERT(btlParticipateSupportState_tag, pTrigger, 88);
OFFSET_ASSERT(btlParticipateSupportState_tag, unk60, 96);
OFFSET_ASSERT(btlParticipateSupportState_tag, pStateQueue, 112);
OFFSET_ASSERT(btlParticipateSupportState_tag, pEffect, 120);

struct btlPrepareSkillCheckContext_tag
{
    u8 header[24];
    btlPrepareSkillState_tag *pState;
};
SIZE_ASSERT(btlPrepareSkillCheckContext_tag, 32);
OFFSET_ASSERT(btlPrepareSkillCheckContext_tag, header, 0);
OFFSET_ASSERT(btlPrepareSkillCheckContext_tag, pState, 24);

struct btlPrepareSkillOwner_tag
{
    u8 header[40];
    s64 pLinkHead;
    s64 pUnitPair;
    u8 linkPad[2632];
    u8 skillFlagA;
    u8 skillFlagB[28127];
    s32 turnCount;
    u8 turnLimit[4];
};
SIZE_ASSERT(btlPrepareSkillOwner_tag, 30824);
OFFSET_ASSERT(btlPrepareSkillOwner_tag, header, 0);
OFFSET_ASSERT(btlPrepareSkillOwner_tag, pLinkHead, 40);
OFFSET_ASSERT(btlPrepareSkillOwner_tag, pUnitPair, 48);
OFFSET_ASSERT(btlPrepareSkillOwner_tag, linkPad, 56);
OFFSET_ASSERT(btlPrepareSkillOwner_tag, skillFlagA, 2688);
OFFSET_ASSERT(btlPrepareSkillOwner_tag, skillFlagB, 2689);
OFFSET_ASSERT(btlPrepareSkillOwner_tag, turnCount, 30816);
OFFSET_ASSERT(btlPrepareSkillOwner_tag, turnLimit, 30820);

struct btlPrepareSkillState_tag
{
    u8 header[80];
    s32 skillId;
};
SIZE_ASSERT(btlPrepareSkillState_tag, 84);
OFFSET_ASSERT(btlPrepareSkillState_tag, header, 0);
OFFSET_ASSERT(btlPrepareSkillState_tag, skillId, 80);

struct btlRecoveryRollUnitList_tag
{
    u8 unk0[32];
    btlRecoveryRollUnitNode_tag *unk20;
};
SIZE_ASSERT(btlRecoveryRollUnitList_tag, 40);
OFFSET_ASSERT(btlRecoveryRollUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlRecoveryRollUnitList_tag, unk20, 32);

struct btlRecoveryRollUnitNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlRecoveryRollUnitNode_tag, 16);
OFFSET_ASSERT(btlRecoveryRollUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlRecoveryRollUnitNode_tag, unk8, 8);

struct btlSacrificeCandidateUnit_tag
{
    u8 unk0[40];
    s64 next;
    s64 pUnit;
    u8 unk38[2632];
    s32 stateFlags;
    u8 unka84[28124];
    s32 state;
    u8 unk7864[4];
};
SIZE_ASSERT(btlSacrificeCandidateUnit_tag, 30824);
OFFSET_ASSERT(btlSacrificeCandidateUnit_tag, unk0, 0);
OFFSET_ASSERT(btlSacrificeCandidateUnit_tag, next, 40);
OFFSET_ASSERT(btlSacrificeCandidateUnit_tag, pUnit, 48);
OFFSET_ASSERT(btlSacrificeCandidateUnit_tag, unk38, 56);
OFFSET_ASSERT(btlSacrificeCandidateUnit_tag, stateFlags, 2688);
OFFSET_ASSERT(btlSacrificeCandidateUnit_tag, unka84, 2692);
OFFSET_ASSERT(btlSacrificeCandidateUnit_tag, state, 30816);
OFFSET_ASSERT(btlSacrificeCandidateUnit_tag, unk7864, 30820);

struct btlSacrificeEntryHolder_tag
{
    u8 unk0[24];
    s64 pEntry;
};
SIZE_ASSERT(btlSacrificeEntryHolder_tag, 32);
OFFSET_ASSERT(btlSacrificeEntryHolder_tag, unk0, 0);
OFFSET_ASSERT(btlSacrificeEntryHolder_tag, pEntry, 24);

struct btlSacrificeUnitListCtx_tag
{
    u8 unk0[272];
    btlSacrificeUnitList_tag *pUnitList;
};
SIZE_ASSERT(btlSacrificeUnitListCtx_tag, 280);
OFFSET_ASSERT(btlSacrificeUnitListCtx_tag, unk0, 0);
OFFSET_ASSERT(btlSacrificeUnitListCtx_tag, pUnitList, 272);

struct btlSacrificeUnitList_tag
{
    u8 unk0[32];
    btlSacrificeUnitNode_tag *unk20;
};
SIZE_ASSERT(btlSacrificeUnitList_tag, 40);
OFFSET_ASSERT(btlSacrificeUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlSacrificeUnitList_tag, unk20, 32);

struct btlSacrificeUnitNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSacrificeUnitNode_tag, 16);
OFFSET_ASSERT(btlSacrificeUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlSacrificeUnitNode_tag, unk8, 8);

struct btlSetupEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSetupEntry_tag, 16);
OFFSET_ASSERT(btlSetupEntry_tag, unk0, 0);
OFFSET_ASSERT(btlSetupEntry_tag, pNext, 8);

struct btlSetupParams_tag
{
    u8 unk0[56];
    btlSetupTable_tag *pTable;
};
SIZE_ASSERT(btlSetupParams_tag, 64);
OFFSET_ASSERT(btlSetupParams_tag, unk0, 0);
OFFSET_ASSERT(btlSetupParams_tag, pTable, 56);

struct btlSetupTable_tag
{
    u8 unk0[40];
    btlSetupEntry_tag *pEntry;
};
SIZE_ASSERT(btlSetupTable_tag, 48);
OFFSET_ASSERT(btlSetupTable_tag, unk0, 0);
OFFSET_ASSERT(btlSetupTable_tag, pEntry, 40);

struct btlShowtimeWork_tag
{
    u8 unk0[560];
    s64 pHead;
    s64 pTail;
};
SIZE_ASSERT(btlShowtimeWork_tag, 576);
OFFSET_ASSERT(btlShowtimeWork_tag, unk0, 0);
OFFSET_ASSERT(btlShowtimeWork_tag, pHead, 560);
OFFSET_ASSERT(btlShowtimeWork_tag, pTail, 568);

struct btlSkillTimelineStartWork_tag
{
    s64 unk0;
    u8 unk8[16];
    s64 unk18;
    s64 unk20;
    s32 state;
    s32 unk2c;
    u8 unk30;
    u8 unk31[15];
    s64 unk40;
    s64 pTimelineRef;
    s64 pTimeline;
    s64 unk58;
    s64 pBossRef;
    s64 unk68;
    s32 unk70;
    u8 unk74[4];
    s64 unk78;
    s64 pBossHead;
    s64 unk88;
    s32 unk90;
    u8 pad_94[4];
};
SIZE_ASSERT(btlSkillTimelineStartWork_tag, 152);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk0, 0);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk8, 8);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk18, 24);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk20, 32);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, state, 40);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk2c, 44);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk30, 48);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk31, 49);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk40, 64);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, pTimelineRef, 72);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, pTimeline, 80);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk58, 88);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, pBossRef, 96);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk68, 104);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk70, 112);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk74, 116);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk78, 120);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, pBossHead, 128);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk88, 136);
OFFSET_ASSERT(btlSkillTimelineStartWork_tag, unk90, 144);

struct btlSkillTimelineWork_tag
{
    u8 unk0[44];
    s32 state;
    u8 unk30[32];
    s64 pTimeline;
    u8 unk58[40];
    s64 pNodeHead;
    u8 unk88[12];
    u8 pad_94[4];
};
SIZE_ASSERT(btlSkillTimelineWork_tag, 152);
OFFSET_ASSERT(btlSkillTimelineWork_tag, unk0, 0);
OFFSET_ASSERT(btlSkillTimelineWork_tag, state, 44);
OFFSET_ASSERT(btlSkillTimelineWork_tag, unk30, 48);
OFFSET_ASSERT(btlSkillTimelineWork_tag, pTimeline, 80);
OFFSET_ASSERT(btlSkillTimelineWork_tag, unk58, 88);
OFFSET_ASSERT(btlSkillTimelineWork_tag, pNodeHead, 128);
OFFSET_ASSERT(btlSkillTimelineWork_tag, unk88, 136);

struct btlSmartPointerActionRef_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlActionSmartPointerTarget_tag *pNode;
};
SIZE_ASSERT(btlSmartPointerActionRef_tag, 24);
OFFSET_ASSERT(btlSmartPointerActionRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerActionRef_tag, pAllocator, 8);
OFFSET_ASSERT(btlSmartPointerActionRef_tag, pNode, 16);

struct btlSmartPointerNodeNext_tag
{
    u8 unk0[8];
    s64 pPrev;
    s64 unk10;
};
SIZE_ASSERT(btlSmartPointerNodeNext_tag, 24);
OFFSET_ASSERT(btlSmartPointerNodeNext_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerNodeNext_tag, pPrev, 8);
OFFSET_ASSERT(btlSmartPointerNodeNext_tag, unk10, 16);

struct btlSmartPointerNodePrev_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPointerNodePrev_tag, 24);
OFFSET_ASSERT(btlSmartPointerNodePrev_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPointerNodePrev_tag, pNext, 16);

struct btlSmartPointerNode_tag
{
    btlCutsceneCmdAreaListVtbl_tag *pVtbl;
    btlSmartPointerNodePrev_tag *pPrev;
    btlSmartPointerNodeNext_tag *pNext;
    s64 pObject;
};
SIZE_ASSERT(btlSmartPointerNode_tag, 32);
OFFSET_ASSERT(btlSmartPointerNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerNode_tag, pPrev, 8);
OFFSET_ASSERT(btlSmartPointerNode_tag, pNext, 16);
OFFSET_ASSERT(btlSmartPointerNode_tag, pObject, 24);

struct btlStandbyDeadCheckContext_tag
{
    u8 header[24];
    btlStandbyDeadState_tag *pState;
};
SIZE_ASSERT(btlStandbyDeadCheckContext_tag, 32);
OFFSET_ASSERT(btlStandbyDeadCheckContext_tag, header, 0);
OFFSET_ASSERT(btlStandbyDeadCheckContext_tag, pState, 24);

struct btlStandbyDeadNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlStandbyDeadNode_tag, 16);
OFFSET_ASSERT(btlStandbyDeadNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlStandbyDeadNode_tag, pPrev, 8);

struct btlStandbyDeadStateAux_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlStandbyDeadStateAux_tag, 16);
OFFSET_ASSERT(btlStandbyDeadStateAux_tag, unk0, 0);
OFFSET_ASSERT(btlStandbyDeadStateAux_tag, unk8, 8);

struct btlStandbyDeadStateData_tag
{
    u8 unk0[40];
    btlStandbyDeadStateRef_tag *unk28;
    btlStandbyDeadStateAux_tag *unk30;
};
SIZE_ASSERT(btlStandbyDeadStateData_tag, 56);
OFFSET_ASSERT(btlStandbyDeadStateData_tag, unk0, 0);
OFFSET_ASSERT(btlStandbyDeadStateData_tag, unk28, 40);
OFFSET_ASSERT(btlStandbyDeadStateData_tag, unk30, 48);

struct btlStandbyDeadStateRef_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlStandbyDeadStateRef_tag, 16);
OFFSET_ASSERT(btlStandbyDeadStateRef_tag, unk0, 0);
OFFSET_ASSERT(btlStandbyDeadStateRef_tag, unk8, 8);

#ifdef __cplusplus
struct btlStandbyDeadState_tag
{
    u8 pLinkPrev[16];
    btlStandbyDeadNode_tag *pLinkHead;
    btlStandbyDeadStateData_tag *pUnitList;
    virtual ~btlStandbyDeadState_tag();
};
#else
struct btlStandbyDeadState_tag
{
    btlStandbyDeadState_tag_vtbl *__vftable;
    u8 pLinkPrev[16];
    btlStandbyDeadNode_tag *pLinkHead;
    btlStandbyDeadStateData_tag *pUnitList;
};
#endif
SIZE_ASSERT(btlStandbyDeadState_tag, 40);
OFFSET_ASSERT(btlStandbyDeadState_tag, pLinkPrev, 8);
OFFSET_ASSERT(btlStandbyDeadState_tag, pLinkHead, 24);
OFFSET_ASSERT(btlStandbyDeadState_tag, pUnitList, 32);

struct btlStandbyDeadState_tag_vtbl
{
    void *vf0;
    s64(*vf1)(btlStandbyDeadState_tag *);
};
SIZE_ASSERT(btlStandbyDeadState_tag_vtbl, 16);
OFFSET_ASSERT(btlStandbyDeadState_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlStandbyDeadState_tag_vtbl, vf1, 8);

struct btlStandbyHpSpCheckContext_tag
{
    u8 header[24];
    btlStandbyHpSpState_tag *pState;
};
SIZE_ASSERT(btlStandbyHpSpCheckContext_tag, 32);
OFFSET_ASSERT(btlStandbyHpSpCheckContext_tag, header, 0);
OFFSET_ASSERT(btlStandbyHpSpCheckContext_tag, pState, 24);

struct btlStandbyHpSpNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlStandbyHpSpNode_tag, 16);
OFFSET_ASSERT(btlStandbyHpSpNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlStandbyHpSpNode_tag, pPrev, 8);

struct btlStandbyHpSpStateAux_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlStandbyHpSpStateAux_tag, 16);
OFFSET_ASSERT(btlStandbyHpSpStateAux_tag, unk0, 0);
OFFSET_ASSERT(btlStandbyHpSpStateAux_tag, unk8, 8);

struct btlStandbyHpSpStateData_tag
{
    u8 unk0[40];
    btlStandbyHpSpStateRef_tag *unk28;
    btlStandbyHpSpStateAux_tag *unk30;
};
SIZE_ASSERT(btlStandbyHpSpStateData_tag, 56);
OFFSET_ASSERT(btlStandbyHpSpStateData_tag, unk0, 0);
OFFSET_ASSERT(btlStandbyHpSpStateData_tag, unk28, 40);
OFFSET_ASSERT(btlStandbyHpSpStateData_tag, unk30, 48);

struct btlStandbyHpSpStateRef_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlStandbyHpSpStateRef_tag, 16);
OFFSET_ASSERT(btlStandbyHpSpStateRef_tag, unk0, 0);
OFFSET_ASSERT(btlStandbyHpSpStateRef_tag, unk8, 8);

#ifdef __cplusplus
struct btlStandbyHpSpState_tag
{
    u8 pLinkPrev[16];
    btlStandbyHpSpNode_tag *pLinkHead;
    btlStandbyHpSpStateData_tag *pUnitList;
    virtual ~btlStandbyHpSpState_tag();
};
#else
struct btlStandbyHpSpState_tag
{
    btlStandbyHpSpState_tag_vtbl *__vftable;
    u8 pLinkPrev[16];
    btlStandbyHpSpNode_tag *pLinkHead;
    btlStandbyHpSpStateData_tag *pUnitList;
};
#endif
SIZE_ASSERT(btlStandbyHpSpState_tag, 40);
OFFSET_ASSERT(btlStandbyHpSpState_tag, pLinkPrev, 8);
OFFSET_ASSERT(btlStandbyHpSpState_tag, pLinkHead, 24);
OFFSET_ASSERT(btlStandbyHpSpState_tag, pUnitList, 32);

struct btlStandbyHpSpState_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlStandbyHpSpState_tag *);
};
SIZE_ASSERT(btlStandbyHpSpState_tag_vtbl, 16);
OFFSET_ASSERT(btlStandbyHpSpState_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlStandbyHpSpState_tag_vtbl, vf1, 8);

struct btlSupportUnitNode_tag
{
    u8 unk0[40];
    s64 pNext;
    s64 pUnit;
};
SIZE_ASSERT(btlSupportUnitNode_tag, 56);
OFFSET_ASSERT(btlSupportUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlSupportUnitNode_tag, pNext, 40);
OFFSET_ASSERT(btlSupportUnitNode_tag, pUnit, 48);

struct btlUnitListEntryNode_tag
{
    u8 unk0[16];
    s64 pGetEntry;
    s64 pRunEntry;
};
SIZE_ASSERT(btlUnitListEntryNode_tag, 32);
OFFSET_ASSERT(btlUnitListEntryNode_tag, unk0, 0);
OFFSET_ASSERT(btlUnitListEntryNode_tag, pGetEntry, 16);
OFFSET_ASSERT(btlUnitListEntryNode_tag, pRunEntry, 24);

struct btlUnitListNode_tag
{
    u8 unk0[16];
    s64 pUnit;
};
SIZE_ASSERT(btlUnitListNode_tag, 24);
OFFSET_ASSERT(btlUnitListNode_tag, unk0, 0);
OFFSET_ASSERT(btlUnitListNode_tag, pUnit, 16);

struct btlUnitList_tag
{
    btlUnitListEntryNode_tag *pEntryNode;
    btlUnitListNode_tag *pListNode;
    s64 pTail;
    s32 num;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlUnitList_tag, 32);
OFFSET_ASSERT(btlUnitList_tag, pEntryNode, 0);
OFFSET_ASSERT(btlUnitList_tag, pListNode, 8);
OFFSET_ASSERT(btlUnitList_tag, pTail, 16);
OFFSET_ASSERT(btlUnitList_tag, num, 24);

struct gameSupportMsgPackageView_tag
{
    u8 unk0[272];
    s64 pBossRef;
};
SIZE_ASSERT(gameSupportMsgPackageView_tag, 280);
OFFSET_ASSERT(gameSupportMsgPackageView_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgPackageView_tag, pBossRef, 272);

struct _VmathVector4
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
SIZE_ASSERT(_VmathVector4, 16);
OFFSET_ASSERT(_VmathVector4, x, 0);
OFFSET_ASSERT(_VmathVector4, y, 4);
OFFSET_ASSERT(_VmathVector4, z, 8);
OFFSET_ASSERT(_VmathVector4, w, 12);

struct _VmathMatrix4
{
    _VmathVector4 col0;
    _VmathVector4 col1;
    _VmathVector4 col2;
    _VmathVector4 col3;
};
SIZE_ASSERT(_VmathMatrix4, 64);
OFFSET_ASSERT(_VmathMatrix4, col0, 0);
OFFSET_ASSERT(_VmathMatrix4, col1, 16);
OFFSET_ASSERT(_VmathMatrix4, col2, 32);
OFFSET_ASSERT(_VmathMatrix4, col3, 48);

#ifdef __cplusplus
namespace gfw { 
struct Matrix4
{
    _VmathMatrix4 m_Mat;
    u64 *inverse(gfw_Matrix4 const&a0);
};
}
#else
struct gfw_Matrix4
{
    _VmathMatrix4 m_Mat;
};
#endif
SIZE_ASSERT(gfw_Matrix4, 64);
OFFSET_ASSERT(gfw_Matrix4, m_Mat, 0);

#ifdef __cplusplus
namespace gfw { namespace PointerList_gfw { namespace SmartPointer_btl { namespace action { namespace Participate { 
struct BED___
{
    s64 NewItem(long a0, long a3, long a4);
    void PointerList(btlParticipateBedCallback_tag*a0);
    virtual ~BED___();
};
} } } } }
#else
struct gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED___
{
    gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED____vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED___, 8);

#ifdef __cplusplus
namespace gfw { namespace PointerList_gfw { namespace SmartPointer_btl { namespace action { namespace Participate { 
struct BED____vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*PointerList)(btlGuiTalkList_tag *);
};
} } } } }
#else
struct gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED____vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*PointerList)(btlGuiTalkList_tag *);
};
#endif
SIZE_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED____vtbl, 32);
OFFSET_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED____vtbl, dtor, 0);
OFFSET_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED____vtbl, dtor_del, 8);
OFFSET_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED____vtbl, NewItem, 16);
OFFSET_ASSERT(gfw_PointerList_gfw_SmartPointer_btl_action_Participate_BED____vtbl, PointerList, 24);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Object_
{
    virtual ~Object_();
};
} }
#else
struct gfw_SmartPointer_btl_Object_
{
    gfw_SmartPointer_btl_Object__vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Object_, 8);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Object__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
#else
struct gfw_SmartPointer_btl_Object__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Object__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_Object__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_Object__vtbl, dtor_del, 8);

struct sub_345DC_ret_t
{
    sub_345DC_ret_t_0_t *unk0;
};
SIZE_ASSERT(sub_345DC_ret_t, 8);
OFFSET_ASSERT(sub_345DC_ret_t, unk0, 0);

struct sub_345DC_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(sub_345DC_ret_t_0_t, 16);
OFFSET_ASSERT(sub_345DC_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_345DC_ret_t_0_t, unk8, 8);

union _055B979D277805594691668546E814ED
{
    u8 b[8];
    s32 i32[2];
    s64 i64[1];
};
SIZE_ASSERT(_055B979D277805594691668546E814ED, 8);
OFFSET_ASSERT(_055B979D277805594691668546E814ED, b, 0);
OFFSET_ASSERT(_055B979D277805594691668546E814ED, i32, 0);
OFFSET_ASSERT(_055B979D277805594691668546E814ED, i64, 0);

union _7A729F41986D5A20E2F0944D97588777
{
    u8 b[8];
    f32 f32_[2];
    s64 i64[1];
};
SIZE_ASSERT(_7A729F41986D5A20E2F0944D97588777, 8);
OFFSET_ASSERT(_7A729F41986D5A20E2F0944D97588777, b, 0);
OFFSET_ASSERT(_7A729F41986D5A20E2F0944D97588777, f32_, 0);
OFFSET_ASSERT(_7A729F41986D5A20E2F0944D97588777, i64, 0);

union _98941AE0DA0456EEDF8DECB24F052F31
{
    u8 b[2];
    s16 i16[1];
};
SIZE_ASSERT(_98941AE0DA0456EEDF8DECB24F052F31, 2);
OFFSET_ASSERT(_98941AE0DA0456EEDF8DECB24F052F31, b, 0);
OFFSET_ASSERT(_98941AE0DA0456EEDF8DECB24F052F31, i16, 0);

struct btlMatrix44_tag
{
    u8 m00[4];
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(btlMatrix44_tag, 64);
OFFSET_ASSERT(btlMatrix44_tag, m00, 0);
OFFSET_ASSERT(btlMatrix44_tag, m01, 4);
OFFSET_ASSERT(btlMatrix44_tag, m02, 8);
OFFSET_ASSERT(btlMatrix44_tag, m03, 12);
OFFSET_ASSERT(btlMatrix44_tag, m10, 16);
OFFSET_ASSERT(btlMatrix44_tag, m11, 20);
OFFSET_ASSERT(btlMatrix44_tag, m12, 24);
OFFSET_ASSERT(btlMatrix44_tag, m13, 28);
OFFSET_ASSERT(btlMatrix44_tag, m20, 32);
OFFSET_ASSERT(btlMatrix44_tag, m21, 36);
OFFSET_ASSERT(btlMatrix44_tag, m22, 40);
OFFSET_ASSERT(btlMatrix44_tag, m23, 44);
OFFSET_ASSERT(btlMatrix44_tag, m30, 48);
OFFSET_ASSERT(btlMatrix44_tag, m31, 52);
OFFSET_ASSERT(btlMatrix44_tag, m32, 56);
OFFSET_ASSERT(btlMatrix44_tag, m33, 60);

#ifdef __cplusplus
struct btlRefHolder
{
    virtual ~btlRefHolder();
};
#else
struct btlRefHolder
{
    btlRefHolder_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btlRefHolder, 8);

struct btlRefHolder_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlRefHolder_vtbl, 16);
OFFSET_ASSERT(btlRefHolder_vtbl, dtor, 0);
OFFSET_ASSERT(btlRefHolder_vtbl, dtor_del, 8);

struct btlResultCommonWork_tag
{
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkc;
    f32 unk10;
    u8 unk14[696];
    f32 elapsedTime;
    s32 step;
    u8 unk2d4[12];
    s64 pTask;
    u8 pPacket[16];
    f32 deltaTime;
    u8 unk2fc[8];
    f32 scrollY;
    f32 flashTime;
    f32 unk30c;
    u8 unk310[2];
    u8 unk312;
    u8 unk313;
    u8 unk314[2];
    u8 unk316;
    u8 unk317;
    u8 unk318;
    u8 unk319;
    u8 unk31a;
    u8 unk31b;
    u8 unk31c;
    u8 unk31d[11];
    s64 unk328;
    u8 unk330[32];
    s64 unk350;
    u8 unk358[32];
    s64 unk378;
    u8 unk380[32];
    s64 unk3a0;
    u8 unk3a8[32];
    s64 unk3c8;
    u8 unk3d0[32];
    s64 unk3f0;
    u8 unk3f8[32];
    s64 unk418;
    u8 unk420[32];
    s64 unk440;
    u8 unk448[32];
    s64 unk468;
    u8 unk470[24];
    u8 unk488;
    u8 unk489;
    u8 unk48a;
    u8 unk48b[1];
    u8 unk48c;
    u8 unk48d;
    u8 unk48e;
    u8 unk48f[3];
    u8 unk492;
    u8 unk493;
    u8 unk494;
    u8 unk495;
    u8 unk496;
    u8 unk497;
    u8 unk498;
    u8 unk499;
    u8 unk49a;
    u8 unk49b;
    u8 unk49c[20];
    s16 unk4b0;
    s16 unk4b2;
    s16 unk4b4;
    s16 unk4b6;
    s16 unk4b8;
    s16 levelUpType;
    s16 unk4bc;
    s16 unk4be;
    s16 unk4c0;
    s16 unk4c2;
    u8 unk4c4[32];
    f32 unk4e4;
    f32 unk4e8;
    f32 unk4ec;
    f32 unk4f0;
    f32 unk4f4;
    f32 unk4f8;
    f32 unk4fc;
    f32 unk500;
    f32 unk504;
    f32 unk508;
    s16 personaId;
    s16 unk50e;
    s16 unk510;
    s16 unk512;
    s16 unk514;
    s16 unk516;
    s16 unk518;
    s16 unk51a;
    s16 unk51c;
    s16 unk51e;
    s16 unk520;
    s16 unk522;
    u8 personaLevel[48];
    s32 expValue;
    s32 moneyValue;
    u8 unk55c[56];
    f32 scrollTime;
    s64 pPolygon;
    s64 pPrimHandleA;
    s64 pPrimHandleB;
    u8 unk5b0;
    u8 bHideBonus;
    u8 unk5b2[1];
    u8 unk5b3;
    u8 unk5b4;
    u8 unk5b5;
    u8 unk5b6[10];
    u8 unk5c0;
    u8 unk5c1[3];
    f32 unk5c4;
    u8 unk5c8;
    u8 unk5c9[3];
    f32 unk5cc;
    u8 unk5d0;
    u8 unk5d1[11];
    f32 unk5dc;
    u8 unk5e0;
    u8 unk5e1;
    u8 unk5e2;
    u8 unk5e3[5];
    f32 unk5e8;
    u8 unk5ec[4];
    s64 unk5f0;
    u8 unk5f8[12];
    f32 unk604;
    u8 unk608;
    u8 unk609[7];
    f32 unk610;
    u8 unk614[4];
    s64 unk618;
    s32 unk620;
    s32 unk624;
    u8 unk628[4];
    f32 unk62c;
    u8 unk630;
    u8 unk631[7];
    f32 unk638;
    u8 unk63c[4];
    s64 unk640;
    s32 unk648;
    s32 unk64c;
    u8 unk650[4];
    f32 unk654;
    u8 unk658;
    u8 pad_659[7];
};
SIZE_ASSERT(btlResultCommonWork_tag, 1632);
OFFSET_ASSERT(btlResultCommonWork_tag, unk0, 0);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4, 4);
OFFSET_ASSERT(btlResultCommonWork_tag, unk8, 8);
OFFSET_ASSERT(btlResultCommonWork_tag, unkc, 12);
OFFSET_ASSERT(btlResultCommonWork_tag, unk10, 16);
OFFSET_ASSERT(btlResultCommonWork_tag, unk14, 20);
OFFSET_ASSERT(btlResultCommonWork_tag, elapsedTime, 716);
OFFSET_ASSERT(btlResultCommonWork_tag, step, 720);
OFFSET_ASSERT(btlResultCommonWork_tag, unk2d4, 724);
OFFSET_ASSERT(btlResultCommonWork_tag, pTask, 736);
OFFSET_ASSERT(btlResultCommonWork_tag, pPacket, 744);
OFFSET_ASSERT(btlResultCommonWork_tag, deltaTime, 760);
OFFSET_ASSERT(btlResultCommonWork_tag, unk2fc, 764);
OFFSET_ASSERT(btlResultCommonWork_tag, scrollY, 772);
OFFSET_ASSERT(btlResultCommonWork_tag, flashTime, 776);
OFFSET_ASSERT(btlResultCommonWork_tag, unk30c, 780);
OFFSET_ASSERT(btlResultCommonWork_tag, unk310, 784);
OFFSET_ASSERT(btlResultCommonWork_tag, unk312, 786);
OFFSET_ASSERT(btlResultCommonWork_tag, unk313, 787);
OFFSET_ASSERT(btlResultCommonWork_tag, unk314, 788);
OFFSET_ASSERT(btlResultCommonWork_tag, unk316, 790);
OFFSET_ASSERT(btlResultCommonWork_tag, unk317, 791);
OFFSET_ASSERT(btlResultCommonWork_tag, unk318, 792);
OFFSET_ASSERT(btlResultCommonWork_tag, unk319, 793);
OFFSET_ASSERT(btlResultCommonWork_tag, unk31a, 794);
OFFSET_ASSERT(btlResultCommonWork_tag, unk31b, 795);
OFFSET_ASSERT(btlResultCommonWork_tag, unk31c, 796);
OFFSET_ASSERT(btlResultCommonWork_tag, unk31d, 797);
OFFSET_ASSERT(btlResultCommonWork_tag, unk328, 808);
OFFSET_ASSERT(btlResultCommonWork_tag, unk330, 816);
OFFSET_ASSERT(btlResultCommonWork_tag, unk350, 848);
OFFSET_ASSERT(btlResultCommonWork_tag, unk358, 856);
OFFSET_ASSERT(btlResultCommonWork_tag, unk378, 888);
OFFSET_ASSERT(btlResultCommonWork_tag, unk380, 896);
OFFSET_ASSERT(btlResultCommonWork_tag, unk3a0, 928);
OFFSET_ASSERT(btlResultCommonWork_tag, unk3a8, 936);
OFFSET_ASSERT(btlResultCommonWork_tag, unk3c8, 968);
OFFSET_ASSERT(btlResultCommonWork_tag, unk3d0, 976);
OFFSET_ASSERT(btlResultCommonWork_tag, unk3f0, 1008);
OFFSET_ASSERT(btlResultCommonWork_tag, unk3f8, 1016);
OFFSET_ASSERT(btlResultCommonWork_tag, unk418, 1048);
OFFSET_ASSERT(btlResultCommonWork_tag, unk420, 1056);
OFFSET_ASSERT(btlResultCommonWork_tag, unk440, 1088);
OFFSET_ASSERT(btlResultCommonWork_tag, unk448, 1096);
OFFSET_ASSERT(btlResultCommonWork_tag, unk468, 1128);
OFFSET_ASSERT(btlResultCommonWork_tag, unk470, 1136);
OFFSET_ASSERT(btlResultCommonWork_tag, unk488, 1160);
OFFSET_ASSERT(btlResultCommonWork_tag, unk489, 1161);
OFFSET_ASSERT(btlResultCommonWork_tag, unk48a, 1162);
OFFSET_ASSERT(btlResultCommonWork_tag, unk48b, 1163);
OFFSET_ASSERT(btlResultCommonWork_tag, unk48c, 1164);
OFFSET_ASSERT(btlResultCommonWork_tag, unk48d, 1165);
OFFSET_ASSERT(btlResultCommonWork_tag, unk48e, 1166);
OFFSET_ASSERT(btlResultCommonWork_tag, unk48f, 1167);
OFFSET_ASSERT(btlResultCommonWork_tag, unk492, 1170);
OFFSET_ASSERT(btlResultCommonWork_tag, unk493, 1171);
OFFSET_ASSERT(btlResultCommonWork_tag, unk494, 1172);
OFFSET_ASSERT(btlResultCommonWork_tag, unk495, 1173);
OFFSET_ASSERT(btlResultCommonWork_tag, unk496, 1174);
OFFSET_ASSERT(btlResultCommonWork_tag, unk497, 1175);
OFFSET_ASSERT(btlResultCommonWork_tag, unk498, 1176);
OFFSET_ASSERT(btlResultCommonWork_tag, unk499, 1177);
OFFSET_ASSERT(btlResultCommonWork_tag, unk49a, 1178);
OFFSET_ASSERT(btlResultCommonWork_tag, unk49b, 1179);
OFFSET_ASSERT(btlResultCommonWork_tag, unk49c, 1180);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4b0, 1200);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4b2, 1202);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4b4, 1204);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4b6, 1206);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4b8, 1208);
OFFSET_ASSERT(btlResultCommonWork_tag, levelUpType, 1210);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4bc, 1212);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4be, 1214);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4c0, 1216);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4c2, 1218);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4c4, 1220);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4e4, 1252);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4e8, 1256);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4ec, 1260);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4f0, 1264);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4f4, 1268);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4f8, 1272);
OFFSET_ASSERT(btlResultCommonWork_tag, unk4fc, 1276);
OFFSET_ASSERT(btlResultCommonWork_tag, unk500, 1280);
OFFSET_ASSERT(btlResultCommonWork_tag, unk504, 1284);
OFFSET_ASSERT(btlResultCommonWork_tag, unk508, 1288);
OFFSET_ASSERT(btlResultCommonWork_tag, personaId, 1292);
OFFSET_ASSERT(btlResultCommonWork_tag, unk50e, 1294);
OFFSET_ASSERT(btlResultCommonWork_tag, unk510, 1296);
OFFSET_ASSERT(btlResultCommonWork_tag, unk512, 1298);
OFFSET_ASSERT(btlResultCommonWork_tag, unk514, 1300);
OFFSET_ASSERT(btlResultCommonWork_tag, unk516, 1302);
OFFSET_ASSERT(btlResultCommonWork_tag, unk518, 1304);
OFFSET_ASSERT(btlResultCommonWork_tag, unk51a, 1306);
OFFSET_ASSERT(btlResultCommonWork_tag, unk51c, 1308);
OFFSET_ASSERT(btlResultCommonWork_tag, unk51e, 1310);
OFFSET_ASSERT(btlResultCommonWork_tag, unk520, 1312);
OFFSET_ASSERT(btlResultCommonWork_tag, unk522, 1314);
OFFSET_ASSERT(btlResultCommonWork_tag, personaLevel, 1316);
OFFSET_ASSERT(btlResultCommonWork_tag, expValue, 1364);
OFFSET_ASSERT(btlResultCommonWork_tag, moneyValue, 1368);
OFFSET_ASSERT(btlResultCommonWork_tag, unk55c, 1372);
OFFSET_ASSERT(btlResultCommonWork_tag, scrollTime, 1428);
OFFSET_ASSERT(btlResultCommonWork_tag, pPolygon, 1432);
OFFSET_ASSERT(btlResultCommonWork_tag, pPrimHandleA, 1440);
OFFSET_ASSERT(btlResultCommonWork_tag, pPrimHandleB, 1448);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5b0, 1456);
OFFSET_ASSERT(btlResultCommonWork_tag, bHideBonus, 1457);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5b2, 1458);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5b3, 1459);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5b4, 1460);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5b5, 1461);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5b6, 1462);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5c0, 1472);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5c1, 1473);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5c4, 1476);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5c8, 1480);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5c9, 1481);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5cc, 1484);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5d0, 1488);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5d1, 1489);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5dc, 1500);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5e0, 1504);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5e1, 1505);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5e2, 1506);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5e3, 1507);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5e8, 1512);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5ec, 1516);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5f0, 1520);
OFFSET_ASSERT(btlResultCommonWork_tag, unk5f8, 1528);
OFFSET_ASSERT(btlResultCommonWork_tag, unk604, 1540);
OFFSET_ASSERT(btlResultCommonWork_tag, unk608, 1544);
OFFSET_ASSERT(btlResultCommonWork_tag, unk609, 1545);
OFFSET_ASSERT(btlResultCommonWork_tag, unk610, 1552);
OFFSET_ASSERT(btlResultCommonWork_tag, unk614, 1556);
OFFSET_ASSERT(btlResultCommonWork_tag, unk618, 1560);
OFFSET_ASSERT(btlResultCommonWork_tag, unk620, 1568);
OFFSET_ASSERT(btlResultCommonWork_tag, unk624, 1572);
OFFSET_ASSERT(btlResultCommonWork_tag, unk628, 1576);
OFFSET_ASSERT(btlResultCommonWork_tag, unk62c, 1580);
OFFSET_ASSERT(btlResultCommonWork_tag, unk630, 1584);
OFFSET_ASSERT(btlResultCommonWork_tag, unk631, 1585);
OFFSET_ASSERT(btlResultCommonWork_tag, unk638, 1592);
OFFSET_ASSERT(btlResultCommonWork_tag, unk63c, 1596);
OFFSET_ASSERT(btlResultCommonWork_tag, unk640, 1600);
OFFSET_ASSERT(btlResultCommonWork_tag, unk648, 1608);
OFFSET_ASSERT(btlResultCommonWork_tag, unk64c, 1612);
OFFSET_ASSERT(btlResultCommonWork_tag, unk650, 1616);
OFFSET_ASSERT(btlResultCommonWork_tag, unk654, 1620);
OFFSET_ASSERT(btlResultCommonWork_tag, unk658, 1624);

struct btlResultContextData_tag
{
    u8 unk0[756];
    s32 mode;
    u8 unk2f8[696];
    u8 bResult;
    u8 bFinish;
    u8 bAbort;
    u8 pad_5b3[1];
};
SIZE_ASSERT(btlResultContextData_tag, 1460);
OFFSET_ASSERT(btlResultContextData_tag, unk0, 0);
OFFSET_ASSERT(btlResultContextData_tag, mode, 756);
OFFSET_ASSERT(btlResultContextData_tag, unk2f8, 760);
OFFSET_ASSERT(btlResultContextData_tag, bResult, 1456);
OFFSET_ASSERT(btlResultContextData_tag, bFinish, 1457);
OFFSET_ASSERT(btlResultContextData_tag, bAbort, 1458);

struct btlResultContext_tag
{
    u8 header[72];
    btlResultContextData_tag *pData;
};
SIZE_ASSERT(btlResultContext_tag, 80);
OFFSET_ASSERT(btlResultContext_tag, header, 0);
OFFSET_ASSERT(btlResultContext_tag, pData, 72);

struct btlResultLevelUpPlateWork_tag
{
    u8 unk0[736];
    s64 pTask;
    u8 pPacket[24];
    f32 scrollX;
    f32 scrollY;
    u8 flashTime[434];
    s16 levelUpType;
    u8 unk4bc[4];
};
SIZE_ASSERT(btlResultLevelUpPlateWork_tag, 1216);
OFFSET_ASSERT(btlResultLevelUpPlateWork_tag, unk0, 0);
OFFSET_ASSERT(btlResultLevelUpPlateWork_tag, pTask, 736);
OFFSET_ASSERT(btlResultLevelUpPlateWork_tag, pPacket, 744);
OFFSET_ASSERT(btlResultLevelUpPlateWork_tag, scrollX, 768);
OFFSET_ASSERT(btlResultLevelUpPlateWork_tag, scrollY, 772);
OFFSET_ASSERT(btlResultLevelUpPlateWork_tag, flashTime, 776);
OFFSET_ASSERT(btlResultLevelUpPlateWork_tag, levelUpType, 1210);
OFFSET_ASSERT(btlResultLevelUpPlateWork_tag, unk4bc, 1212);

struct btlResultLevelUpWork_tag
{
    u8 unk0[736];
    s64 pTask;
    u8 pPacket[32];
    f32 flashTime;
    u8 unk30c[430];
    s16 levelUpType;
    u8 unk4bc[80];
    s16 personaId;
    s16 gainHp;
    s16 gainSp;
    s16 gainKnowledge;
    s16 gainGuts;
    s16 gainProficiency;
    s16 gainKindness;
    s16 gainCharm;
    s16 gainAtk;
    s16 gainDef;
    s16 gainAgi;
    s16 gainLuk;
    u8 personaLevel[124];
    s64 pPrimHandleA;
    s64 pPrimHandleB;
    u8 unk5b0[1];
    u8 isSkipped;
    u8 unk5b2[3];
    u8 isFast;
    u8 unk5b6[2];
};
SIZE_ASSERT(btlResultLevelUpWork_tag, 1464);
OFFSET_ASSERT(btlResultLevelUpWork_tag, unk0, 0);
OFFSET_ASSERT(btlResultLevelUpWork_tag, pTask, 736);
OFFSET_ASSERT(btlResultLevelUpWork_tag, pPacket, 744);
OFFSET_ASSERT(btlResultLevelUpWork_tag, flashTime, 776);
OFFSET_ASSERT(btlResultLevelUpWork_tag, unk30c, 780);
OFFSET_ASSERT(btlResultLevelUpWork_tag, levelUpType, 1210);
OFFSET_ASSERT(btlResultLevelUpWork_tag, unk4bc, 1212);
OFFSET_ASSERT(btlResultLevelUpWork_tag, personaId, 1292);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainHp, 1294);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainSp, 1296);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainKnowledge, 1298);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainGuts, 1300);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainProficiency, 1302);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainKindness, 1304);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainCharm, 1306);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainAtk, 1308);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainDef, 1310);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainAgi, 1312);
OFFSET_ASSERT(btlResultLevelUpWork_tag, gainLuk, 1314);
OFFSET_ASSERT(btlResultLevelUpWork_tag, personaLevel, 1316);
OFFSET_ASSERT(btlResultLevelUpWork_tag, pPrimHandleA, 1440);
OFFSET_ASSERT(btlResultLevelUpWork_tag, pPrimHandleB, 1448);
OFFSET_ASSERT(btlResultLevelUpWork_tag, unk5b0, 1456);
OFFSET_ASSERT(btlResultLevelUpWork_tag, isSkipped, 1457);
OFFSET_ASSERT(btlResultLevelUpWork_tag, unk5b2, 1458);
OFFSET_ASSERT(btlResultLevelUpWork_tag, isFast, 1461);
OFFSET_ASSERT(btlResultLevelUpWork_tag, unk5b6, 1462);

struct btlResultMainTask_tag
{
    u8 unk0[72];
    s64 pLayout;
};
SIZE_ASSERT(btlResultMainTask_tag, 80);
OFFSET_ASSERT(btlResultMainTask_tag, unk0, 0);
OFFSET_ASSERT(btlResultMainTask_tag, pLayout, 72);

struct btlResultMeshPosXY_tag
{
    u8 unk0[768];
    f32 x;
    f32 y;
};
SIZE_ASSERT(btlResultMeshPosXY_tag, 776);
OFFSET_ASSERT(btlResultMeshPosXY_tag, unk0, 0);
OFFSET_ASSERT(btlResultMeshPosXY_tag, x, 768);
OFFSET_ASSERT(btlResultMeshPosXY_tag, y, 772);

struct btlResultMeshPosX_tag
{
    u8 unk0[768];
    f32 x;
    u8 unk304[4];
};
SIZE_ASSERT(btlResultMeshPosX_tag, 776);
OFFSET_ASSERT(btlResultMeshPosX_tag, unk0, 0);
OFFSET_ASSERT(btlResultMeshPosX_tag, x, 768);
OFFSET_ASSERT(btlResultMeshPosX_tag, unk304, 772);

struct btlResultPersonaData_tag
{
    u8 unk0[1459];
    u8 isVisible;
    u8 unk5b4[44];
    u8 isLocked;
};
SIZE_ASSERT(btlResultPersonaData_tag, 1505);
OFFSET_ASSERT(btlResultPersonaData_tag, unk0, 0);
OFFSET_ASSERT(btlResultPersonaData_tag, isVisible, 1459);
OFFSET_ASSERT(btlResultPersonaData_tag, unk5b4, 1460);
OFFSET_ASSERT(btlResultPersonaData_tag, isLocked, 1504);

struct btlResultPersonaTask_tag
{
    u8 unk0[72];
    btlResultPersonaData_tag *pLayout;
};
SIZE_ASSERT(btlResultPersonaTask_tag, 80);
OFFSET_ASSERT(btlResultPersonaTask_tag, unk0, 0);
OFFSET_ASSERT(btlResultPersonaTask_tag, pLayout, 72);

struct btlResultRect_tag
{
    f32 posX;
    f32 posY;
    f32 scale;
    s32 color;
};
SIZE_ASSERT(btlResultRect_tag, 16);
OFFSET_ASSERT(btlResultRect_tag, posX, 0);
OFFSET_ASSERT(btlResultRect_tag, posY, 4);
OFFSET_ASSERT(btlResultRect_tag, scale, 8);
OFFSET_ASSERT(btlResultRect_tag, color, 12);

struct btlResultSceneLayout_tag
{
    u8 unk0[736];
    s64 pTask;
    u8 unk2e8[24];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(btlResultSceneLayout_tag, 776);
OFFSET_ASSERT(btlResultSceneLayout_tag, unk0, 0);
OFFSET_ASSERT(btlResultSceneLayout_tag, pTask, 736);
OFFSET_ASSERT(btlResultSceneLayout_tag, unk2e8, 744);
OFFSET_ASSERT(btlResultSceneLayout_tag, posX, 768);
OFFSET_ASSERT(btlResultSceneLayout_tag, posY, 772);

struct btlResultScene_tag
{
    u8 unk0[736];
    s64 pTask;
    u8 unk2e8[24];
    f32 posX;
    u8 posY[4];
};
SIZE_ASSERT(btlResultScene_tag, 776);
OFFSET_ASSERT(btlResultScene_tag, unk0, 0);
OFFSET_ASSERT(btlResultScene_tag, pTask, 736);
OFFSET_ASSERT(btlResultScene_tag, unk2e8, 744);
OFFSET_ASSERT(btlResultScene_tag, posX, 768);
OFFSET_ASSERT(btlResultScene_tag, posY, 772);

struct btlResultWorkA_tag
{
    f32 posX;
    f32 posY;
    f32 velX;
    f32 velY;
    f32 decayRate;
    u8 unk14[696];
    _C3AD596546F8B2B617B3DDAC6587CCD2 elapsedTime;
    s32 step;
    u8 unk2d4[12];
    s64 pTask;
    u8 pPacket[16];
    f32 deltaTime;
    u8 unk2fc[4];
    f32 scrollX;
    u8 scrollY[4];
    s32 flashTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 waitTime;
    u8 unk310[1];
    u8 bStarted;
    u8 bDone;
    u8 bSkip;
    _98941AE0DA0456EEDF8DECB24F052F31 stateFlags;
    u8 bFade;
    u8 bHit;
    u8 bHitDone;
    u8 unk319[1];
    u8 bMoney;
    u8 bExp;
    u8 bPs;
    u8 unk31d[11];
    s64 pLinkFirst;
    u8 unk330[32];
    s64 pLinkSecond;
    u8 unk358[32];
    s64 pLinkThird;
    u8 unk380[32];
    s64 pLinkFourth;
    u8 unk3a8[32];
    s64 pLinkFifth;
    u8 unk3d0[32];
    s64 pLinkSixth;
    u8 unk3f8[32];
    s64 pLinkSeventh;
    u8 unk420[32];
    s64 pLinkEighth;
    u8 unk448[32];
    s64 pLinkNinth;
    u8 unk470[34];
    u8 bGroupFirst;
    u8 bGroupSecond;
    u8 bGroupThird;
    u8 bGroupFourth;
    u8 bGroupFifth;
    u8 bGroupSixth;
    u8 bGroupSeventh;
    u8 bGroupEighth;
    u8 bGroupNinth;
    u8 bGroupTenth;
    u8 unk49c[20];
    s16 groupFirstNum;
    s16 groupSecondNum;
    s16 groupThirdNum;
    s16 groupFourthNum;
    s16 groupFifthNum;
    s16 groupSixthNum;
    s16 groupSeventhNum;
    s16 groupEighthNum;
    s16 groupNinthNum;
    s16 groupTenthNum;
    u8 unk4c4[32];
    f32 timerFirst;
    f32 timerSecond;
    f32 timerThird;
    f32 timerFourth;
    f32 timerFifth;
    f32 timerSixth;
    f32 timerSeventh;
    f32 timerEighth;
    f32 timerNinth;
    f32 timerTenth;
    u8 unk50c[72];
    s32 expValue;
    s32 moneyValue;
    u8 unk55c[56];
    f32 scrollTime;
    u8 unk598[24];
    u8 bBonus;
    u8 bHideBonus;
    u8 unk5b2[46];
    u8 bRetry;
    u8 unk5e1[7];
    f32 timerAnim;
    u8 unk5ec[4];
    s64 pMesh;
    _055B979D277805594691668546E814ED meshInfo;
    u8 unk600[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeAlpha;
    u8 bVisible;
    u8 unk609[7];
    f32 timerMove;
    u8 unk614[4];
    s64 pMeshSub;
    _F0855C99630D73C444EE8FFB262EB1AC effectFlags;
    s32 styleId;
    u8 unk628[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleRate;
    u8 bUseScale;
    u8 unk631[7];
    f32 timerScale;
    u8 unk63c[4];
    s64 pMeshTail;
    s32 stepNum;
    s32 styleIdAlt;
    u8 unk650[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenRate;
    u8 bHideAll;
    u8 unk659[7];
};
SIZE_ASSERT(btlResultWorkA_tag, 1632);
OFFSET_ASSERT(btlResultWorkA_tag, posX, 0);
OFFSET_ASSERT(btlResultWorkA_tag, posY, 4);
OFFSET_ASSERT(btlResultWorkA_tag, velX, 8);
OFFSET_ASSERT(btlResultWorkA_tag, velY, 12);
OFFSET_ASSERT(btlResultWorkA_tag, decayRate, 16);
OFFSET_ASSERT(btlResultWorkA_tag, unk14, 20);
OFFSET_ASSERT(btlResultWorkA_tag, elapsedTime, 716);
OFFSET_ASSERT(btlResultWorkA_tag, step, 720);
OFFSET_ASSERT(btlResultWorkA_tag, unk2d4, 724);
OFFSET_ASSERT(btlResultWorkA_tag, pTask, 736);
OFFSET_ASSERT(btlResultWorkA_tag, pPacket, 744);
OFFSET_ASSERT(btlResultWorkA_tag, deltaTime, 760);
OFFSET_ASSERT(btlResultWorkA_tag, unk2fc, 764);
OFFSET_ASSERT(btlResultWorkA_tag, scrollX, 768);
OFFSET_ASSERT(btlResultWorkA_tag, scrollY, 772);
OFFSET_ASSERT(btlResultWorkA_tag, flashTime, 776);
OFFSET_ASSERT(btlResultWorkA_tag, waitTime, 780);
OFFSET_ASSERT(btlResultWorkA_tag, unk310, 784);
OFFSET_ASSERT(btlResultWorkA_tag, bStarted, 785);
OFFSET_ASSERT(btlResultWorkA_tag, bDone, 786);
OFFSET_ASSERT(btlResultWorkA_tag, bSkip, 787);
OFFSET_ASSERT(btlResultWorkA_tag, stateFlags, 788);
OFFSET_ASSERT(btlResultWorkA_tag, bFade, 790);
OFFSET_ASSERT(btlResultWorkA_tag, bHit, 791);
OFFSET_ASSERT(btlResultWorkA_tag, bHitDone, 792);
OFFSET_ASSERT(btlResultWorkA_tag, unk319, 793);
OFFSET_ASSERT(btlResultWorkA_tag, bMoney, 794);
OFFSET_ASSERT(btlResultWorkA_tag, bExp, 795);
OFFSET_ASSERT(btlResultWorkA_tag, bPs, 796);
OFFSET_ASSERT(btlResultWorkA_tag, unk31d, 797);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkFirst, 808);
OFFSET_ASSERT(btlResultWorkA_tag, unk330, 816);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkSecond, 848);
OFFSET_ASSERT(btlResultWorkA_tag, unk358, 856);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkThird, 888);
OFFSET_ASSERT(btlResultWorkA_tag, unk380, 896);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkFourth, 928);
OFFSET_ASSERT(btlResultWorkA_tag, unk3a8, 936);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkFifth, 968);
OFFSET_ASSERT(btlResultWorkA_tag, unk3d0, 976);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkSixth, 1008);
OFFSET_ASSERT(btlResultWorkA_tag, unk3f8, 1016);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkSeventh, 1048);
OFFSET_ASSERT(btlResultWorkA_tag, unk420, 1056);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkEighth, 1088);
OFFSET_ASSERT(btlResultWorkA_tag, unk448, 1096);
OFFSET_ASSERT(btlResultWorkA_tag, pLinkNinth, 1128);
OFFSET_ASSERT(btlResultWorkA_tag, unk470, 1136);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupFirst, 1170);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupSecond, 1171);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupThird, 1172);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupFourth, 1173);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupFifth, 1174);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupSixth, 1175);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupSeventh, 1176);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupEighth, 1177);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupNinth, 1178);
OFFSET_ASSERT(btlResultWorkA_tag, bGroupTenth, 1179);
OFFSET_ASSERT(btlResultWorkA_tag, unk49c, 1180);
OFFSET_ASSERT(btlResultWorkA_tag, groupFirstNum, 1200);
OFFSET_ASSERT(btlResultWorkA_tag, groupSecondNum, 1202);
OFFSET_ASSERT(btlResultWorkA_tag, groupThirdNum, 1204);
OFFSET_ASSERT(btlResultWorkA_tag, groupFourthNum, 1206);
OFFSET_ASSERT(btlResultWorkA_tag, groupFifthNum, 1208);
OFFSET_ASSERT(btlResultWorkA_tag, groupSixthNum, 1210);
OFFSET_ASSERT(btlResultWorkA_tag, groupSeventhNum, 1212);
OFFSET_ASSERT(btlResultWorkA_tag, groupEighthNum, 1214);
OFFSET_ASSERT(btlResultWorkA_tag, groupNinthNum, 1216);
OFFSET_ASSERT(btlResultWorkA_tag, groupTenthNum, 1218);
OFFSET_ASSERT(btlResultWorkA_tag, unk4c4, 1220);
OFFSET_ASSERT(btlResultWorkA_tag, timerFirst, 1252);
OFFSET_ASSERT(btlResultWorkA_tag, timerSecond, 1256);
OFFSET_ASSERT(btlResultWorkA_tag, timerThird, 1260);
OFFSET_ASSERT(btlResultWorkA_tag, timerFourth, 1264);
OFFSET_ASSERT(btlResultWorkA_tag, timerFifth, 1268);
OFFSET_ASSERT(btlResultWorkA_tag, timerSixth, 1272);
OFFSET_ASSERT(btlResultWorkA_tag, timerSeventh, 1276);
OFFSET_ASSERT(btlResultWorkA_tag, timerEighth, 1280);
OFFSET_ASSERT(btlResultWorkA_tag, timerNinth, 1284);
OFFSET_ASSERT(btlResultWorkA_tag, timerTenth, 1288);
OFFSET_ASSERT(btlResultWorkA_tag, unk50c, 1292);
OFFSET_ASSERT(btlResultWorkA_tag, expValue, 1364);
OFFSET_ASSERT(btlResultWorkA_tag, moneyValue, 1368);
OFFSET_ASSERT(btlResultWorkA_tag, unk55c, 1372);
OFFSET_ASSERT(btlResultWorkA_tag, scrollTime, 1428);
OFFSET_ASSERT(btlResultWorkA_tag, unk598, 1432);
OFFSET_ASSERT(btlResultWorkA_tag, bBonus, 1456);
OFFSET_ASSERT(btlResultWorkA_tag, bHideBonus, 1457);
OFFSET_ASSERT(btlResultWorkA_tag, unk5b2, 1458);
OFFSET_ASSERT(btlResultWorkA_tag, bRetry, 1504);
OFFSET_ASSERT(btlResultWorkA_tag, unk5e1, 1505);
OFFSET_ASSERT(btlResultWorkA_tag, timerAnim, 1512);
OFFSET_ASSERT(btlResultWorkA_tag, unk5ec, 1516);
OFFSET_ASSERT(btlResultWorkA_tag, pMesh, 1520);
OFFSET_ASSERT(btlResultWorkA_tag, meshInfo, 1528);
OFFSET_ASSERT(btlResultWorkA_tag, unk600, 1536);
OFFSET_ASSERT(btlResultWorkA_tag, fadeAlpha, 1540);
OFFSET_ASSERT(btlResultWorkA_tag, bVisible, 1544);
OFFSET_ASSERT(btlResultWorkA_tag, unk609, 1545);
OFFSET_ASSERT(btlResultWorkA_tag, timerMove, 1552);
OFFSET_ASSERT(btlResultWorkA_tag, unk614, 1556);
OFFSET_ASSERT(btlResultWorkA_tag, pMeshSub, 1560);
OFFSET_ASSERT(btlResultWorkA_tag, effectFlags, 1568);
OFFSET_ASSERT(btlResultWorkA_tag, styleId, 1572);
OFFSET_ASSERT(btlResultWorkA_tag, unk628, 1576);
OFFSET_ASSERT(btlResultWorkA_tag, scaleRate, 1580);
OFFSET_ASSERT(btlResultWorkA_tag, bUseScale, 1584);
OFFSET_ASSERT(btlResultWorkA_tag, unk631, 1585);
OFFSET_ASSERT(btlResultWorkA_tag, timerScale, 1592);
OFFSET_ASSERT(btlResultWorkA_tag, unk63c, 1596);
OFFSET_ASSERT(btlResultWorkA_tag, pMeshTail, 1600);
OFFSET_ASSERT(btlResultWorkA_tag, stepNum, 1608);
OFFSET_ASSERT(btlResultWorkA_tag, styleIdAlt, 1612);
OFFSET_ASSERT(btlResultWorkA_tag, unk650, 1616);
OFFSET_ASSERT(btlResultWorkA_tag, tweenRate, 1620);
OFFSET_ASSERT(btlResultWorkA_tag, bHideAll, 1624);
OFFSET_ASSERT(btlResultWorkA_tag, unk659, 1625);

struct btlResultWorkB_tag
{
    u8 unk0[716];
    _C3AD596546F8B2B617B3DDAC6587CCD2 elapsedTime;
    s32 step;
    u8 unk2d4[12];
    s64 pTask;
    u8 pPacket[16];
    f32 deltaTime;
    u8 unk2fc[4];
    _7A729F41986D5A20E2F0944D97588777 pos;
    u8 unk308[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 waitTime;
    u8 unk310[1];
    u8 bStarted;
    u8 bDone;
    u8 unk313[6];
    u8 bSkip;
    u8 unk31a[366];
    u8 bReady;
    u8 bWait;
    u8 bLock;
    u8 unk48b[1];
    u8 bPhaseEarly;
    u8 bPhaseMid;
    u8 bPhaseLate;
    u8 unk48f[3];
    u8 bGroupFirst;
    u8 bGroupSecond;
    u8 bGroupThird;
    u8 bGroupFourth;
    u8 bGroupFifth;
    u8 bGroupSixth;
    u8 bGroupSeventh;
    u8 bGroupEighth;
    u8 bGroupNinth;
    u8 bGroupTenth;
    u8 unk49c[20];
    s16 groupFirstNum;
    s16 groupSecondNum;
    s16 groupThirdNum;
    s16 groupFourthNum;
    s16 groupFifthNum;
    s16 groupSixthNum;
    s16 groupSeventhNum;
    s16 groupEighthNum;
    s16 groupNinthNum;
    s16 groupTenthNum;
    u8 unk4c4[32];
    f32 timerFirst;
    f32 timerSecond;
    f32 timerThird;
    f32 timerFourth;
    f32 timerFifth;
    f32 timerSixth;
    f32 timerSeventh;
    f32 timerEighth;
    f32 timerNinth;
    f32 timerTenth;
    u8 unk50c[72];
    s32 expValue;
    s32 moneyValue;
    u8 unk55c[56];
    f32 scrollTime;
    u8 unk598[24];
    u8 bBonus;
    u8 unk5b1[2];
    u8 bSkipBonus;
    u8 bHold;
    u8 unk5b5[11];
    u8 bAnimOn;
    u8 unk5c1[3];
    _C3AD596546F8B2B617B3DDAC6587CCD2 timerHold;
    u8 bOpen;
    u8 unk5c9[3];
    _C3AD596546F8B2B617B3DDAC6587CCD2 timerFade;
    u8 bClose;
    u8 unk5d1[3];
    f32 timerSlide;
    f32 scale;
    _C3AD596546F8B2B617B3DDAC6587CCD2 easeValue;
    u8 unk5e0[1];
    u8 bLoop;
    u8 bReverse;
    u8 unk5e3[10429];
    s64 unk2ea0;
};
SIZE_ASSERT(btlResultWorkB_tag, 11944);
OFFSET_ASSERT(btlResultWorkB_tag, unk0, 0);
OFFSET_ASSERT(btlResultWorkB_tag, elapsedTime, 716);
OFFSET_ASSERT(btlResultWorkB_tag, step, 720);
OFFSET_ASSERT(btlResultWorkB_tag, unk2d4, 724);
OFFSET_ASSERT(btlResultWorkB_tag, pTask, 736);
OFFSET_ASSERT(btlResultWorkB_tag, pPacket, 744);
OFFSET_ASSERT(btlResultWorkB_tag, deltaTime, 760);
OFFSET_ASSERT(btlResultWorkB_tag, unk2fc, 764);
OFFSET_ASSERT(btlResultWorkB_tag, pos, 768);
OFFSET_ASSERT(btlResultWorkB_tag, unk308, 776);
OFFSET_ASSERT(btlResultWorkB_tag, waitTime, 780);
OFFSET_ASSERT(btlResultWorkB_tag, unk310, 784);
OFFSET_ASSERT(btlResultWorkB_tag, bStarted, 785);
OFFSET_ASSERT(btlResultWorkB_tag, bDone, 786);
OFFSET_ASSERT(btlResultWorkB_tag, unk313, 787);
OFFSET_ASSERT(btlResultWorkB_tag, bSkip, 793);
OFFSET_ASSERT(btlResultWorkB_tag, unk31a, 794);
OFFSET_ASSERT(btlResultWorkB_tag, bReady, 1160);
OFFSET_ASSERT(btlResultWorkB_tag, bWait, 1161);
OFFSET_ASSERT(btlResultWorkB_tag, bLock, 1162);
OFFSET_ASSERT(btlResultWorkB_tag, unk48b, 1163);
OFFSET_ASSERT(btlResultWorkB_tag, bPhaseEarly, 1164);
OFFSET_ASSERT(btlResultWorkB_tag, bPhaseMid, 1165);
OFFSET_ASSERT(btlResultWorkB_tag, bPhaseLate, 1166);
OFFSET_ASSERT(btlResultWorkB_tag, unk48f, 1167);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupFirst, 1170);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupSecond, 1171);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupThird, 1172);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupFourth, 1173);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupFifth, 1174);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupSixth, 1175);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupSeventh, 1176);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupEighth, 1177);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupNinth, 1178);
OFFSET_ASSERT(btlResultWorkB_tag, bGroupTenth, 1179);
OFFSET_ASSERT(btlResultWorkB_tag, unk49c, 1180);
OFFSET_ASSERT(btlResultWorkB_tag, groupFirstNum, 1200);
OFFSET_ASSERT(btlResultWorkB_tag, groupSecondNum, 1202);
OFFSET_ASSERT(btlResultWorkB_tag, groupThirdNum, 1204);
OFFSET_ASSERT(btlResultWorkB_tag, groupFourthNum, 1206);
OFFSET_ASSERT(btlResultWorkB_tag, groupFifthNum, 1208);
OFFSET_ASSERT(btlResultWorkB_tag, groupSixthNum, 1210);
OFFSET_ASSERT(btlResultWorkB_tag, groupSeventhNum, 1212);
OFFSET_ASSERT(btlResultWorkB_tag, groupEighthNum, 1214);
OFFSET_ASSERT(btlResultWorkB_tag, groupNinthNum, 1216);
OFFSET_ASSERT(btlResultWorkB_tag, groupTenthNum, 1218);
OFFSET_ASSERT(btlResultWorkB_tag, unk4c4, 1220);
OFFSET_ASSERT(btlResultWorkB_tag, timerFirst, 1252);
OFFSET_ASSERT(btlResultWorkB_tag, timerSecond, 1256);
OFFSET_ASSERT(btlResultWorkB_tag, timerThird, 1260);
OFFSET_ASSERT(btlResultWorkB_tag, timerFourth, 1264);
OFFSET_ASSERT(btlResultWorkB_tag, timerFifth, 1268);
OFFSET_ASSERT(btlResultWorkB_tag, timerSixth, 1272);
OFFSET_ASSERT(btlResultWorkB_tag, timerSeventh, 1276);
OFFSET_ASSERT(btlResultWorkB_tag, timerEighth, 1280);
OFFSET_ASSERT(btlResultWorkB_tag, timerNinth, 1284);
OFFSET_ASSERT(btlResultWorkB_tag, timerTenth, 1288);
OFFSET_ASSERT(btlResultWorkB_tag, unk50c, 1292);
OFFSET_ASSERT(btlResultWorkB_tag, expValue, 1364);
OFFSET_ASSERT(btlResultWorkB_tag, moneyValue, 1368);
OFFSET_ASSERT(btlResultWorkB_tag, unk55c, 1372);
OFFSET_ASSERT(btlResultWorkB_tag, scrollTime, 1428);
OFFSET_ASSERT(btlResultWorkB_tag, unk598, 1432);
OFFSET_ASSERT(btlResultWorkB_tag, bBonus, 1456);
OFFSET_ASSERT(btlResultWorkB_tag, unk5b1, 1457);
OFFSET_ASSERT(btlResultWorkB_tag, bSkipBonus, 1459);
OFFSET_ASSERT(btlResultWorkB_tag, bHold, 1460);
OFFSET_ASSERT(btlResultWorkB_tag, unk5b5, 1461);
OFFSET_ASSERT(btlResultWorkB_tag, bAnimOn, 1472);
OFFSET_ASSERT(btlResultWorkB_tag, unk5c1, 1473);
OFFSET_ASSERT(btlResultWorkB_tag, timerHold, 1476);
OFFSET_ASSERT(btlResultWorkB_tag, bOpen, 1480);
OFFSET_ASSERT(btlResultWorkB_tag, unk5c9, 1481);
OFFSET_ASSERT(btlResultWorkB_tag, timerFade, 1484);
OFFSET_ASSERT(btlResultWorkB_tag, bClose, 1488);
OFFSET_ASSERT(btlResultWorkB_tag, unk5d1, 1489);
OFFSET_ASSERT(btlResultWorkB_tag, timerSlide, 1492);
OFFSET_ASSERT(btlResultWorkB_tag, scale, 1496);
OFFSET_ASSERT(btlResultWorkB_tag, easeValue, 1500);
OFFSET_ASSERT(btlResultWorkB_tag, unk5e0, 1504);
OFFSET_ASSERT(btlResultWorkB_tag, bLoop, 1505);
OFFSET_ASSERT(btlResultWorkB_tag, bReverse, 1506);
OFFSET_ASSERT(btlResultWorkB_tag, unk5e3, 1507);
OFFSET_ASSERT(btlResultWorkB_tag, unk2ea0, 11936);

struct btlSmartPtrNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlSmartPtrNode_tag, 24);
OFFSET_ASSERT(btlSmartPtrNode_tag, unk0, 0);
OFFSET_ASSERT(btlSmartPtrNode_tag, pNext, 16);

struct resrcCamInfoMatrix_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(resrcCamInfoMatrix_tag, 64);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m00, 0);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m01, 4);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m02, 8);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m03, 12);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m10, 16);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m11, 20);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m12, 24);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m13, 28);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m20, 32);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m21, 36);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m22, 40);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m23, 44);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m30, 48);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m31, 52);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m32, 56);
OFFSET_ASSERT(resrcCamInfoMatrix_tag, m33, 60);

struct evtFileAssetData_t
{
    s32 AssetID;
    s32 ResrcTypeID;
    s32 ResrcCategory;
    s32 ResrcUniqueID;
    s32 ResrcMajorID;
    s16 ResrcSubID;
    s16 ResrcMinorID;
    s32 Flags;
    s32 BaseMotNo;
    s32 ExtBaseMotNo;
    s32 ExtAddMotNo;
    s32 Reserve_3_3;
    s32 Reserve_3_4;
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

struct evtFileAssetInfo_tag
{
    u8 unk0[4];
    s32 resrcTypeId;
    s32 resrcMajorId;
    s32 resrcMinorId;
    s32 resrcUniqueId;
    s32 resrcSubId;
    u8 unk18[40];
    s16 resrcKind;
    u8 unk42[2];
    s32 typeId;
    s32 majorId;
    s32 minorId;
    s32 uniqueId;
    s32 subId;
    u8 unk58[12];
    f32 unk64;
    u8 unk68[12];
    s32 unk74;
    s32 unk78;
    u8 unk7c[8];
    s32 unk84;
    u8 unk88[4];
    s32 unk8c;
    u8 unk90[4];
    f32 unk94;
    u8 unk98[8];
    s32 unka0;
    s32 unka4;
    s32 unka8;
    u8 unkac[14];
    s16 unkba;
    u8 unkbc[4];
    s64 unkc0;
    u8 unkc8[248];
};
SIZE_ASSERT(evtFileAssetInfo_tag, 448);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk0, 0);
OFFSET_ASSERT(evtFileAssetInfo_tag, resrcTypeId, 4);
OFFSET_ASSERT(evtFileAssetInfo_tag, resrcMajorId, 8);
OFFSET_ASSERT(evtFileAssetInfo_tag, resrcMinorId, 12);
OFFSET_ASSERT(evtFileAssetInfo_tag, resrcUniqueId, 16);
OFFSET_ASSERT(evtFileAssetInfo_tag, resrcSubId, 20);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk18, 24);
OFFSET_ASSERT(evtFileAssetInfo_tag, resrcKind, 64);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk42, 66);
OFFSET_ASSERT(evtFileAssetInfo_tag, typeId, 68);
OFFSET_ASSERT(evtFileAssetInfo_tag, majorId, 72);
OFFSET_ASSERT(evtFileAssetInfo_tag, minorId, 76);
OFFSET_ASSERT(evtFileAssetInfo_tag, uniqueId, 80);
OFFSET_ASSERT(evtFileAssetInfo_tag, subId, 84);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk58, 88);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk64, 100);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk68, 104);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk74, 116);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk78, 120);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk7c, 124);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk84, 132);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk88, 136);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk8c, 140);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk90, 144);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk94, 148);
OFFSET_ASSERT(evtFileAssetInfo_tag, unk98, 152);
OFFSET_ASSERT(evtFileAssetInfo_tag, unka0, 160);
OFFSET_ASSERT(evtFileAssetInfo_tag, unka4, 164);
OFFSET_ASSERT(evtFileAssetInfo_tag, unka8, 168);
OFFSET_ASSERT(evtFileAssetInfo_tag, unkac, 172);
OFFSET_ASSERT(evtFileAssetInfo_tag, unkba, 186);
OFFSET_ASSERT(evtFileAssetInfo_tag, unkbc, 188);
OFFSET_ASSERT(evtFileAssetInfo_tag, unkc0, 192);
OFFSET_ASSERT(evtFileAssetInfo_tag, unkc8, 200);

struct _VmathVector3
{
    u8 vec128[16];
};
SIZE_ASSERT(_VmathVector3, 16);
OFFSET_ASSERT(_VmathVector3, vec128, 0);

struct evtFileAssetListData_s
{
    evtFileAssetData_t AssetData;
    Resrc_t *pResrc;
    s32 Flags;
    s16 ResrcType;
    s16 Reserve;
    s32 ResrcTypeID;
    s32 ResrcCategory;
    s32 ResrcMajorID;
    s16 ResrcMinorID;
    s16 ResrcSubID;
    s32 ResrcUniqueID;
    s32 MainMemBase;
    s32 MainMemSize;
    s32 LocalMemBase;
    s32 LocalMemSize;
    s32 attachFlags;
    s32 attachMode;
    u8 unk6c[4];
    _VmathVector3 Translate;
    _VmathVector3 RotateDeg;
    _VmathQuat Rotate;
    _VmathVector3 Scale;
    gfdRGBA_tag Color;
    s32 RenderPrio;
    s32 BlendType;
    gfdRect_tag UV;
    s32 TransparencyMode;
    f32 AnimBaseCurrentTime;
    f32 AnimBaseStopTime;
    s32 ResetPhysicsCount;
    s32 AddSceneNo;
    void *hAttachList;
    s32 LatestMoveCommandID;
    s32 LatestAnimCommandID[8];
    s32 LatestRotateCommandID;
    s32 LatestColorCommandID;
    u8 unk114[4];
    void *pAttachOfsNode0;
    void *pAttachOfsNode1;
    u8 unk128[8];
    _VmathMatrix4 AttachWorldTm;
    _VmathMatrix4 DetachWorldTm;
    f32 fadeAlpha;
    f32 fadeTime;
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

struct evtFileAssetNode_tag
{
    u8 unk0[48];
    s64 pResrcUnit;
    s32 flags;
    u8 unk3c[4];
    s16 resrcKind;
    u8 pad_42[6];
};
SIZE_ASSERT(evtFileAssetNode_tag, 72);
OFFSET_ASSERT(evtFileAssetNode_tag, unk0, 0);
OFFSET_ASSERT(evtFileAssetNode_tag, pResrcUnit, 48);
OFFSET_ASSERT(evtFileAssetNode_tag, flags, 56);
OFFSET_ASSERT(evtFileAssetNode_tag, unk3c, 60);
OFFSET_ASSERT(evtFileAssetNode_tag, resrcKind, 64);

struct evtFileAssetRef_tag
{
    u8 unk0[60];
    s32 refId;
};
SIZE_ASSERT(evtFileAssetRef_tag, 64);
OFFSET_ASSERT(evtFileAssetRef_tag, unk0, 0);
OFFSET_ASSERT(evtFileAssetRef_tag, refId, 60);

struct evtFileCommandListData_t
{
    u8 unk0[5];
    u8 argA;
    u8 argB;
    u8 argC;
    s16 srcId;
    s16 slotCount;
    s32 cmdId;
    s32 flags;
    s32 valueA;
    s32 valueB;
    s32 valueC;
    s32 valueD;
    s32 valueE;
    s32 valueF;
    s32 valueG;
    s32 valueH;
    u8 unk34[4];
    s64 pBody;
    s16 prevSlotCount;
    u8 unk42[6];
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

struct evtFileCommandList_tag
{
    u8 unk0[56];
    s64 pHead;
};
SIZE_ASSERT(evtFileCommandList_tag, 64);
OFFSET_ASSERT(evtFileCommandList_tag, unk0, 0);
OFFSET_ASSERT(evtFileCommandList_tag, pHead, 56);

struct evtFileGetCommandData_ret_t
{
    u8 unk0[10];
    s16 commandId;
    u8 unkc[8];
    s32 commandIndex;
};
SIZE_ASSERT(evtFileGetCommandData_ret_t, 24);
OFFSET_ASSERT(evtFileGetCommandData_ret_t, unk0, 0);
OFFSET_ASSERT(evtFileGetCommandData_ret_t, commandId, 10);
OFFSET_ASSERT(evtFileGetCommandData_ret_t, unkc, 12);
OFFSET_ASSERT(evtFileGetCommandData_ret_t, commandIndex, 20);

struct evtFileHeader_t
{
    u8 MagicCode[3];
    u8 EndianType;
    s32 FileVersion;
    s16 MajorID;
    s16 MinorID;
    u8 Rank;
    u8 Level;
    s16 Reserve_1_4;
    s32 FileSize;
    s32 FileHeaderSize;
    s32 Flags;
    s32 TotalFrame;
    u8 FrameRate;
    u8 InitScriptIndex;
    s16 StartFrame;
    s16 LetterBoxInFrame;
    s16 Reserve_3_2;
    s32 InitEnvAssetID;
    s32 InitEnvAssetIDDbg;
    s32 AssetNums;
    s32 AssetDataOfs;
    s32 AssetDataSize;
    s32 AssetReserve;
    s32 CommandNums;
    s32 CommandHeaderOfs;
    s32 CommandHeaderSize;
    s32 CommandReserve;
    s32 MessagePathOfs;
    s32 MessagePathSize;
    s32 MessageFileOfs;
    s32 MessageFileSize;
    s32 ScriptPathOfs;
    s32 ScriptPathSize;
    s32 ScriptFileOfs;
    s32 ScriptFileSize;
    s32 MarkerFrame[8];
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

struct evtFilePathPrefix_tag
{
    u8 unk0[1];
    u8 charA;
    u8 charB;
    u8 charC;
    u8 sepChar;
    u8 unk5[3];
};
SIZE_ASSERT(evtFilePathPrefix_tag, 8);
OFFSET_ASSERT(evtFilePathPrefix_tag, unk0, 0);
OFFSET_ASSERT(evtFilePathPrefix_tag, charA, 1);
OFFSET_ASSERT(evtFilePathPrefix_tag, charB, 2);
OFFSET_ASSERT(evtFilePathPrefix_tag, charC, 3);
OFFSET_ASSERT(evtFilePathPrefix_tag, sepChar, 4);
OFFSET_ASSERT(evtFilePathPrefix_tag, unk5, 5);

struct evtFileQuat_tag
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
SIZE_ASSERT(evtFileQuat_tag, 16);
OFFSET_ASSERT(evtFileQuat_tag, x, 0);
OFFSET_ASSERT(evtFileQuat_tag, y, 4);
OFFSET_ASSERT(evtFileQuat_tag, z, 8);
OFFSET_ASSERT(evtFileQuat_tag, w, 12);

struct evtFileWorkHead_tag
{
    s64 pAddr;
    u8 unk8[4536];
    s64 pAssetList;
};
SIZE_ASSERT(evtFileWorkHead_tag, 4552);
OFFSET_ASSERT(evtFileWorkHead_tag, pAddr, 0);
OFFSET_ASSERT(evtFileWorkHead_tag, unk8, 8);
OFFSET_ASSERT(evtFileWorkHead_tag, pAssetList, 4544);

union evtFileWork_s_C68_u
{
    u8 b[1024];
    s32 w[256];
};
SIZE_ASSERT(evtFileWork_s_C68_u, 1024);
OFFSET_ASSERT(evtFileWork_s_C68_u, b, 0);
OFFSET_ASSERT(evtFileWork_s_C68_u, w, 0);

union evtFileWork_s_1128_u
{
    u8 b[152];
    s32 w[38];
};
SIZE_ASSERT(evtFileWork_s_1128_u, 152);
OFFSET_ASSERT(evtFileWork_s_1128_u, b, 0);
OFFSET_ASSERT(evtFileWork_s_1128_u, w, 0);

struct gfdLightAttenuation_tag
{
    f32 kC;
    f32 kL;
    f32 kQ;
    f32 dS;
    f32 dE;
    f32 theta;
    f32 phi;
};
SIZE_ASSERT(gfdLightAttenuation_tag, 28);
OFFSET_ASSERT(gfdLightAttenuation_tag, kC, 0);
OFFSET_ASSERT(gfdLightAttenuation_tag, kL, 4);
OFFSET_ASSERT(gfdLightAttenuation_tag, kQ, 8);
OFFSET_ASSERT(gfdLightAttenuation_tag, dS, 12);
OFFSET_ASSERT(gfdLightAttenuation_tag, dE, 16);
OFFSET_ASSERT(gfdLightAttenuation_tag, theta, 20);
OFFSET_ASSERT(gfdLightAttenuation_tag, phi, 24);

struct _VmathPoint3
{
    u8 vec128[16];
};
SIZE_ASSERT(_VmathPoint3, 16);
OFFSET_ASSERT(_VmathPoint3, vec128, 0);

struct gfdEnvironmentLight_tag
{
    u8 active;
    u8 unk1[3];
    s32 type;
    gfdRGBAFloat_tag ambient;
    gfdRGBAFloat_tag diffuse;
    gfdRGBAFloat_tag specular;
    gfdLightAttenuation_tag attenuation;
    u8 unk54[12];
    _VmathPoint3 position;
    _VmathVector3 direction;
};
SIZE_ASSERT(gfdEnvironmentLight_tag, 128);
OFFSET_ASSERT(gfdEnvironmentLight_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentLight_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentLight_tag, type, 4);
OFFSET_ASSERT(gfdEnvironmentLight_tag, ambient, 8);
OFFSET_ASSERT(gfdEnvironmentLight_tag, diffuse, 24);
OFFSET_ASSERT(gfdEnvironmentLight_tag, specular, 40);
OFFSET_ASSERT(gfdEnvironmentLight_tag, attenuation, 56);
OFFSET_ASSERT(gfdEnvironmentLight_tag, unk54, 84);
OFFSET_ASSERT(gfdEnvironmentLight_tag, position, 96);
OFFSET_ASSERT(gfdEnvironmentLight_tag, direction, 112);

struct gfdEnvironmentCamera_tag
{
    f32 fovy;
    f32 nearClip;
    f32 farClip;
};
SIZE_ASSERT(gfdEnvironmentCamera_tag, 12);
OFFSET_ASSERT(gfdEnvironmentCamera_tag, fovy, 0);
OFFSET_ASSERT(gfdEnvironmentCamera_tag, nearClip, 4);
OFFSET_ASSERT(gfdEnvironmentCamera_tag, farClip, 8);

struct gfdEnvironmentFog_tag
{
    u8 active;
    u8 unk1[3];
    s32 mode;
    u8 cameraClip;
    u8 unk9[3];
    f32 nearClip;
    f32 farClip;
    gfdRGBAFloat_tag color;
};
SIZE_ASSERT(gfdEnvironmentFog_tag, 36);
OFFSET_ASSERT(gfdEnvironmentFog_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentFog_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentFog_tag, mode, 4);
OFFSET_ASSERT(gfdEnvironmentFog_tag, cameraClip, 8);
OFFSET_ASSERT(gfdEnvironmentFog_tag, unk9, 9);
OFFSET_ASSERT(gfdEnvironmentFog_tag, nearClip, 12);
OFFSET_ASSERT(gfdEnvironmentFog_tag, farClip, 16);
OFFSET_ASSERT(gfdEnvironmentFog_tag, color, 20);

struct gfdEnvironmentHeightFog_tag
{
    u8 active;
    u8 unk1[3];
    f32 start;
    f32 end;
    gfdRGBAFloat_tag color;
};
SIZE_ASSERT(gfdEnvironmentHeightFog_tag, 28);
OFFSET_ASSERT(gfdEnvironmentHeightFog_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentHeightFog_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentHeightFog_tag, start, 4);
OFFSET_ASSERT(gfdEnvironmentHeightFog_tag, end, 8);
OFFSET_ASSERT(gfdEnvironmentHeightFog_tag, color, 12);

union gfdEnvironment_tag_24C_u
{
    u8 b[156];
    s32 w[39];
    f32 f[39];
};
SIZE_ASSERT(gfdEnvironment_tag_24C_u, 156);
OFFSET_ASSERT(gfdEnvironment_tag_24C_u, b, 0);
OFFSET_ASSERT(gfdEnvironment_tag_24C_u, w, 0);
OFFSET_ASSERT(gfdEnvironment_tag_24C_u, f, 0);

struct gfdEnvironmentSSAO_tag
{
    u8 active;
    u8 unk1[3];
    f32 occluderRadius;
    f32 falloffRadius;
    f32 blurScale;
    f32 brightness;
    f32 depthRange;
};
SIZE_ASSERT(gfdEnvironmentSSAO_tag, 24);
OFFSET_ASSERT(gfdEnvironmentSSAO_tag, active, 0);
OFFSET_ASSERT(gfdEnvironmentSSAO_tag, unk1, 1);
OFFSET_ASSERT(gfdEnvironmentSSAO_tag, occluderRadius, 4);
OFFSET_ASSERT(gfdEnvironmentSSAO_tag, falloffRadius, 8);
OFFSET_ASSERT(gfdEnvironmentSSAO_tag, blurScale, 12);
OFFSET_ASSERT(gfdEnvironmentSSAO_tag, brightness, 16);
OFFSET_ASSERT(gfdEnvironmentSSAO_tag, depthRange, 20);

union gfdEnvironment_tag_350_u
{
    u8 b[40];
    s32 w[10];
    f32 f[10];
};
SIZE_ASSERT(gfdEnvironment_tag_350_u, 40);
OFFSET_ASSERT(gfdEnvironment_tag_350_u, b, 0);
OFFSET_ASSERT(gfdEnvironment_tag_350_u, w, 0);
OFFSET_ASSERT(gfdEnvironment_tag_350_u, f, 0);

struct gfdEnvironment_tag
{
    gfdEnvironmentLight_tag light[3];
    gfdEnvironmentLight_tag independenceLight;
    gfdEnvironmentCamera_tag camera;
    gfdEnvironmentFog_tag fog;
    gfdEnvironmentHeightFog_tag heightFog;
    gfdEnvironment_tag_24C_u hdr;
    gfdEnvironmentDOF_tag dof;
    gfdEnvironmentSSAO_tag ssao;
    gfdEnvironmentShadow_tag shadow;
    gfdEnvironment_tag_350_u correct;
    u8 statusFlags;
    u8 unk379[3];
    s32 exposure;
    s32 bloomThreshold;
    s32 bloomScale;
    s32 depthNear;
    s32 depthFar;
    s32 depthScale;
    gfdEnvironmentPhysics_tag physics;
    s32 clearColor;
    s32 flags;
    u8 unk3c4[4];
    s32 mode;
    u8 fogEnabled;
    u8 heightFogEnabled;
    u8 shadowEnabled;
    u8 unk3cf[1];
    s32 texSize;
    u8 debugView;
    u8 unk3d5[3];
    s32 filterMode;
    u8 reflectEnabled;
    u8 unk3dd[131];
};
SIZE_ASSERT(gfdEnvironment_tag, 1120);
OFFSET_ASSERT(gfdEnvironment_tag, light, 0);
OFFSET_ASSERT(gfdEnvironment_tag, independenceLight, 384);
OFFSET_ASSERT(gfdEnvironment_tag, camera, 512);
OFFSET_ASSERT(gfdEnvironment_tag, fog, 524);
OFFSET_ASSERT(gfdEnvironment_tag, heightFog, 560);
OFFSET_ASSERT(gfdEnvironment_tag, hdr, 588);
OFFSET_ASSERT(gfdEnvironment_tag, dof, 744);
OFFSET_ASSERT(gfdEnvironment_tag, ssao, 772);
OFFSET_ASSERT(gfdEnvironment_tag, shadow, 796);
OFFSET_ASSERT(gfdEnvironment_tag, correct, 848);
OFFSET_ASSERT(gfdEnvironment_tag, statusFlags, 888);
OFFSET_ASSERT(gfdEnvironment_tag, unk379, 889);
OFFSET_ASSERT(gfdEnvironment_tag, exposure, 892);
OFFSET_ASSERT(gfdEnvironment_tag, bloomThreshold, 896);
OFFSET_ASSERT(gfdEnvironment_tag, bloomScale, 900);
OFFSET_ASSERT(gfdEnvironment_tag, depthNear, 904);
OFFSET_ASSERT(gfdEnvironment_tag, depthFar, 908);
OFFSET_ASSERT(gfdEnvironment_tag, depthScale, 912);
OFFSET_ASSERT(gfdEnvironment_tag, physics, 916);
OFFSET_ASSERT(gfdEnvironment_tag, clearColor, 956);
OFFSET_ASSERT(gfdEnvironment_tag, flags, 960);
OFFSET_ASSERT(gfdEnvironment_tag, unk3c4, 964);
OFFSET_ASSERT(gfdEnvironment_tag, mode, 968);
OFFSET_ASSERT(gfdEnvironment_tag, fogEnabled, 972);
OFFSET_ASSERT(gfdEnvironment_tag, heightFogEnabled, 973);
OFFSET_ASSERT(gfdEnvironment_tag, shadowEnabled, 974);
OFFSET_ASSERT(gfdEnvironment_tag, unk3cf, 975);
OFFSET_ASSERT(gfdEnvironment_tag, texSize, 976);
OFFSET_ASSERT(gfdEnvironment_tag, debugView, 980);
OFFSET_ASSERT(gfdEnvironment_tag, unk3d5, 981);
OFFSET_ASSERT(gfdEnvironment_tag, filterMode, 984);
OFFSET_ASSERT(gfdEnvironment_tag, reflectEnabled, 988);
OFFSET_ASSERT(gfdEnvironment_tag, unk3dd, 989);

struct evtFileWork_s
{
    void *pAddr;
    s32 Flags;
    u8 EventFilePath[1024];
    u8 unk40c[4];
    PAK_FILE *pFileEvent;
    void *pResrcEventOpen;
    void *pResrcEventSave;
    s32 ResrcEventSaveSize;
    u8 SoundFilePath[1024];
    u8 unk82c[4];
    PAK_FILE *pFileSound;
    void *pResrcSoundOpen;
    void *pResrcSoundSave;
    s32 ResrcSoundSaveSize;
    u8 MessageFilePath[1024];
    u8 unkc4c[4];
    PAK_FILE *pPakFileMessage;
    void *pResrcMessage;
    s32 ResrcMessageSize;
    s32 MessageID;
    evtFileWork_s_C68_u ScriptFilePath;
    PAK_FILE *pPakFileScript;
    void *pResrcScript;
    s32 ResrcScriptSize;
    u8 unk107c[4];
    void *ScriptTaskID;
    evtFileHeader_t Header;
    void *hAssetList;
    void *hCommandList;
    evtFileWork_s_1128_u words;
    s64 nodeList;
    s64 idList;
    void *hRegisterList;
    void *hFieldDispList;
    void *hFieldAnimList;
    s32 InitEnvAssetID;
    u8 unk11ec[4];
    gfdEnvironment_tag InitEnv;
    evtCmd_SKY_FILTER_GB_t SKY_FILTER_GB_Backup;
    _VmathMatrix4 RootMatrix;
    _VmathMatrix4 CameraAddMatrix;
    _VmathMatrix4 CameraAddMatrixAnim;
    _VmathMatrix4 CameraAddMatrixOfs;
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

struct evtFile_8F08D0_ret_t
{
    u8 unk0[64];
    s16 status;
};
SIZE_ASSERT(evtFile_8F08D0_ret_t, 66);
OFFSET_ASSERT(evtFile_8F08D0_ret_t, unk0, 0);
OFFSET_ASSERT(evtFile_8F08D0_ret_t, status, 64);

struct collisLine_tag
{
    _VmathPoint3 start;
    _VmathPoint3 end;
};
SIZE_ASSERT(collisLine_tag, 32);
OFFSET_ASSERT(collisLine_tag, start, 0);
OFFSET_ASSERT(collisLine_tag, end, 16);

struct collisOBB_tag
{
    _VmathPoint3 center;
    _VmathVector3 vec[3];
    f32 scalar[3];
    u8 unk4c[4];
};
SIZE_ASSERT(collisOBB_tag, 80);
OFFSET_ASSERT(collisOBB_tag, center, 0);
OFFSET_ASSERT(collisOBB_tag, vec, 16);
OFFSET_ASSERT(collisOBB_tag, scalar, 64);
OFFSET_ASSERT(collisOBB_tag, unk4c, 76);

struct collisObject_tag
{
    u8 name[64];
    u8 boundingBox[24];
    u8 boundingBox_tm[24];
    s32 trinum;
    u8 unk74[4];
    void *pTriList;
    void *pTriList_tm;
    s32 on;
    s32 param;
    u8 paramBool;
    u8 param8;
    s16 param16;
    u8 unk94[4];
    void *pCamera;
    void *pCameraTarget;
    void *pCameraArray;
    void *pPathData;
    u8 anim;
    u8 anim_wait;
    u8 loop;
    u8 objnum;
    u8 anim_next;
    u8 anim_next_wait;
    u8 next;
    u8 infinity;
    s16 major[4];
    s16 minor[4];
    s16 uid[4];
    void *pResrc[4];
    s32 parentIdx;
    s32 childIdx;
    s32 nextIdx;
    u8 iconOff;
    u8 unk105[3];
};
SIZE_ASSERT(collisObject_tag, 264);
OFFSET_ASSERT(collisObject_tag, name, 0);
OFFSET_ASSERT(collisObject_tag, boundingBox, 64);
OFFSET_ASSERT(collisObject_tag, boundingBox_tm, 88);
OFFSET_ASSERT(collisObject_tag, trinum, 112);
OFFSET_ASSERT(collisObject_tag, unk74, 116);
OFFSET_ASSERT(collisObject_tag, pTriList, 120);
OFFSET_ASSERT(collisObject_tag, pTriList_tm, 128);
OFFSET_ASSERT(collisObject_tag, on, 136);
OFFSET_ASSERT(collisObject_tag, param, 140);
OFFSET_ASSERT(collisObject_tag, paramBool, 144);
OFFSET_ASSERT(collisObject_tag, param8, 145);
OFFSET_ASSERT(collisObject_tag, param16, 146);
OFFSET_ASSERT(collisObject_tag, unk94, 148);
OFFSET_ASSERT(collisObject_tag, pCamera, 152);
OFFSET_ASSERT(collisObject_tag, pCameraTarget, 160);
OFFSET_ASSERT(collisObject_tag, pCameraArray, 168);
OFFSET_ASSERT(collisObject_tag, pPathData, 176);
OFFSET_ASSERT(collisObject_tag, anim, 184);
OFFSET_ASSERT(collisObject_tag, anim_wait, 185);
OFFSET_ASSERT(collisObject_tag, loop, 186);
OFFSET_ASSERT(collisObject_tag, objnum, 187);
OFFSET_ASSERT(collisObject_tag, anim_next, 188);
OFFSET_ASSERT(collisObject_tag, anim_next_wait, 189);
OFFSET_ASSERT(collisObject_tag, next, 190);
OFFSET_ASSERT(collisObject_tag, infinity, 191);
OFFSET_ASSERT(collisObject_tag, major, 192);
OFFSET_ASSERT(collisObject_tag, minor, 200);
OFFSET_ASSERT(collisObject_tag, uid, 208);
OFFSET_ASSERT(collisObject_tag, pResrc, 216);
OFFSET_ASSERT(collisObject_tag, parentIdx, 248);
OFFSET_ASSERT(collisObject_tag, childIdx, 252);
OFFSET_ASSERT(collisObject_tag, nextIdx, 256);
OFFSET_ASSERT(collisObject_tag, iconOff, 260);
OFFSET_ASSERT(collisObject_tag, unk105, 261);

struct fldBoxPropChild_tag
{
    u8 unk0[224];
    s64 pNext;
};
SIZE_ASSERT(fldBoxPropChild_tag, 232);
OFFSET_ASSERT(fldBoxPropChild_tag, unk0, 0);
OFFSET_ASSERT(fldBoxPropChild_tag, pNext, 224);

struct fldBoxPropLink_tag
{
    u8 unk0[24];
    s64 pNext;
};
SIZE_ASSERT(fldBoxPropLink_tag, 32);
OFFSET_ASSERT(fldBoxPropLink_tag, unk0, 0);
OFFSET_ASSERT(fldBoxPropLink_tag, pNext, 24);

struct fldBoxPropNode_tag
{
    u8 unk0[36];
    f32 unk24;
    f32 unk28;
    u8 unk2c[8];
    f32 unk34;
    f32 unk38;
    u8 unk3c[8];
    f32 unk44;
    f32 unk48;
    u8 unk4c[4];
    f32 unk50;
    f32 unk54;
    f32 unk58;
    u8 unk5c[124];
    fldBoxPropChild_tag *pChild;
    u8 unke0[48];
    fldBoxPropLink_tag *pLinks;
};
SIZE_ASSERT(fldBoxPropNode_tag, 280);
OFFSET_ASSERT(fldBoxPropNode_tag, unk0, 0);
OFFSET_ASSERT(fldBoxPropNode_tag, unk24, 36);
OFFSET_ASSERT(fldBoxPropNode_tag, unk28, 40);
OFFSET_ASSERT(fldBoxPropNode_tag, unk2c, 44);
OFFSET_ASSERT(fldBoxPropNode_tag, unk34, 52);
OFFSET_ASSERT(fldBoxPropNode_tag, unk38, 56);
OFFSET_ASSERT(fldBoxPropNode_tag, unk3c, 60);
OFFSET_ASSERT(fldBoxPropNode_tag, unk44, 68);
OFFSET_ASSERT(fldBoxPropNode_tag, unk48, 72);
OFFSET_ASSERT(fldBoxPropNode_tag, unk4c, 76);
OFFSET_ASSERT(fldBoxPropNode_tag, unk50, 80);
OFFSET_ASSERT(fldBoxPropNode_tag, unk54, 84);
OFFSET_ASSERT(fldBoxPropNode_tag, unk58, 88);
OFFSET_ASSERT(fldBoxPropNode_tag, unk5c, 92);
OFFSET_ASSERT(fldBoxPropNode_tag, pChild, 216);
OFFSET_ASSERT(fldBoxPropNode_tag, unke0, 224);
OFFSET_ASSERT(fldBoxPropNode_tag, pLinks, 272);

struct fldBoxPropRoot_tag
{
    u8 unk0[40];
    s64 pProp;
};
SIZE_ASSERT(fldBoxPropRoot_tag, 48);
OFFSET_ASSERT(fldBoxPropRoot_tag, unk0, 0);
OFFSET_ASSERT(fldBoxPropRoot_tag, pProp, 40);

struct fldBufferOwner_tag
{
    u8 unk0[8];
    s64 pOwned;
};
SIZE_ASSERT(fldBufferOwner_tag, 16);
OFFSET_ASSERT(fldBufferOwner_tag, unk0, 0);
OFFSET_ASSERT(fldBufferOwner_tag, pOwned, 8);

struct fldCollisAabb_tag
{
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
};
SIZE_ASSERT(fldCollisAabb_tag, 24);
OFFSET_ASSERT(fldCollisAabb_tag, minX, 0);
OFFSET_ASSERT(fldCollisAabb_tag, minY, 4);
OFFSET_ASSERT(fldCollisAabb_tag, minZ, 8);
OFFSET_ASSERT(fldCollisAabb_tag, maxX, 12);
OFFSET_ASSERT(fldCollisAabb_tag, maxY, 16);
OFFSET_ASSERT(fldCollisAabb_tag, maxZ, 20);

struct fldCollisBox_tag
{
    u8 unk0[4];
    f32 axisAY;
    f32 axisAZ;
    u8 unkc[4];
    f32 axisBX;
    f32 axisBY;
    f32 axisBZ;
    u8 unk1c[4];
    f32 axisCX;
    f32 axisCY;
    f32 axisCZ;
    u8 unk2c[4];
    f32 axisDX;
    f32 axisDY;
    f32 axisDZ;
    u8 unk3c[4];
    f32 planeX;
    f32 planeY;
    f32 planeZ;
    u8 unk4c[4];
};
SIZE_ASSERT(fldCollisBox_tag, 80);
OFFSET_ASSERT(fldCollisBox_tag, unk0, 0);
OFFSET_ASSERT(fldCollisBox_tag, axisAY, 4);
OFFSET_ASSERT(fldCollisBox_tag, axisAZ, 8);
OFFSET_ASSERT(fldCollisBox_tag, unkc, 12);
OFFSET_ASSERT(fldCollisBox_tag, axisBX, 16);
OFFSET_ASSERT(fldCollisBox_tag, axisBY, 20);
OFFSET_ASSERT(fldCollisBox_tag, axisBZ, 24);
OFFSET_ASSERT(fldCollisBox_tag, unk1c, 28);
OFFSET_ASSERT(fldCollisBox_tag, axisCX, 32);
OFFSET_ASSERT(fldCollisBox_tag, axisCY, 36);
OFFSET_ASSERT(fldCollisBox_tag, axisCZ, 40);
OFFSET_ASSERT(fldCollisBox_tag, unk2c, 44);
OFFSET_ASSERT(fldCollisBox_tag, axisDX, 48);
OFFSET_ASSERT(fldCollisBox_tag, axisDY, 52);
OFFSET_ASSERT(fldCollisBox_tag, axisDZ, 56);
OFFSET_ASSERT(fldCollisBox_tag, unk3c, 60);
OFFSET_ASSERT(fldCollisBox_tag, planeX, 64);
OFFSET_ASSERT(fldCollisBox_tag, planeY, 68);
OFFSET_ASSERT(fldCollisBox_tag, planeZ, 72);
OFFSET_ASSERT(fldCollisBox_tag, unk4c, 76);

struct fldCollisFloatMatrix_tag
{
    f32 xAxisX;
    f32 xAxisY;
    f32 xAxisZ;
    u8 unkc[4];
    f32 yAxisX;
    f32 yAxisY;
    f32 yAxisZ;
    u8 unk1c[4];
    f32 zAxisX;
    f32 zAxisY;
    f32 zAxisZ;
    u8 unk2c[4];
    f32 rangeMin;
    f32 angleDeg;
};
SIZE_ASSERT(fldCollisFloatMatrix_tag, 56);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, xAxisX, 0);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, xAxisY, 4);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, xAxisZ, 8);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, unkc, 12);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, yAxisX, 16);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, yAxisY, 20);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, yAxisZ, 24);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, unk1c, 28);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, zAxisX, 32);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, zAxisY, 36);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, zAxisZ, 40);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, unk2c, 44);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, rangeMin, 48);
OFFSET_ASSERT(fldCollisFloatMatrix_tag, angleDeg, 52);

struct fldCollisHit_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkc[4];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
};
SIZE_ASSERT(fldCollisHit_tag, 28);
OFFSET_ASSERT(fldCollisHit_tag, posX, 0);
OFFSET_ASSERT(fldCollisHit_tag, posY, 4);
OFFSET_ASSERT(fldCollisHit_tag, posZ, 8);
OFFSET_ASSERT(fldCollisHit_tag, unkc, 12);
OFFSET_ASSERT(fldCollisHit_tag, dirX, 16);
OFFSET_ASSERT(fldCollisHit_tag, dirY, 20);
OFFSET_ASSERT(fldCollisHit_tag, dirZ, 24);

struct fldCollisObjectArray_tag
{
    s32 num;
    u8 unk4[4];
    s64 pObjList;
};
SIZE_ASSERT(fldCollisObjectArray_tag, 16);
OFFSET_ASSERT(fldCollisObjectArray_tag, num, 0);
OFFSET_ASSERT(fldCollisObjectArray_tag, unk4, 4);
OFFSET_ASSERT(fldCollisObjectArray_tag, pObjList, 8);

struct fldCollisObject_tag
{
    u8 unk0[64];
    f32 tmAx;
    f32 tmAy;
    f32 tmAz;
    f32 tmAw;
    f32 tmBx;
    f32 tmBy;
    f32 tmBz;
    f32 tmBw;
    f32 tmCx;
    f32 tmCy;
    f32 tmCz;
    f32 tmCw;
    s32 vertNum;
    u8 unk74[4];
    s64 pVertex;
    s64 pTransPoint;
    u8 unk88[120];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk10c[4];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 pad_11c[4];
};
SIZE_ASSERT(fldCollisObject_tag, 288);
OFFSET_ASSERT(fldCollisObject_tag, unk0, 0);
OFFSET_ASSERT(fldCollisObject_tag, tmAx, 64);
OFFSET_ASSERT(fldCollisObject_tag, tmAy, 68);
OFFSET_ASSERT(fldCollisObject_tag, tmAz, 72);
OFFSET_ASSERT(fldCollisObject_tag, tmAw, 76);
OFFSET_ASSERT(fldCollisObject_tag, tmBx, 80);
OFFSET_ASSERT(fldCollisObject_tag, tmBy, 84);
OFFSET_ASSERT(fldCollisObject_tag, tmBz, 88);
OFFSET_ASSERT(fldCollisObject_tag, tmBw, 92);
OFFSET_ASSERT(fldCollisObject_tag, tmCx, 96);
OFFSET_ASSERT(fldCollisObject_tag, tmCy, 100);
OFFSET_ASSERT(fldCollisObject_tag, tmCz, 104);
OFFSET_ASSERT(fldCollisObject_tag, tmCw, 108);
OFFSET_ASSERT(fldCollisObject_tag, vertNum, 112);
OFFSET_ASSERT(fldCollisObject_tag, unk74, 116);
OFFSET_ASSERT(fldCollisObject_tag, pVertex, 120);
OFFSET_ASSERT(fldCollisObject_tag, pTransPoint, 128);
OFFSET_ASSERT(fldCollisObject_tag, unk88, 136);
OFFSET_ASSERT(fldCollisObject_tag, posX, 256);
OFFSET_ASSERT(fldCollisObject_tag, posY, 260);
OFFSET_ASSERT(fldCollisObject_tag, posZ, 264);
OFFSET_ASSERT(fldCollisObject_tag, unk10c, 268);
OFFSET_ASSERT(fldCollisObject_tag, dirX, 272);
OFFSET_ASSERT(fldCollisObject_tag, dirY, 276);
OFFSET_ASSERT(fldCollisObject_tag, dirZ, 280);

struct fldCollisOutPos_tag
{
    u8 unk0[4];
    f32 posY;
    u8 unk8[24];
    f32 limitY;
    f32 tolerance;
};
SIZE_ASSERT(fldCollisOutPos_tag, 40);
OFFSET_ASSERT(fldCollisOutPos_tag, unk0, 0);
OFFSET_ASSERT(fldCollisOutPos_tag, posY, 4);
OFFSET_ASSERT(fldCollisOutPos_tag, unk8, 8);
OFFSET_ASSERT(fldCollisOutPos_tag, limitY, 32);
OFFSET_ASSERT(fldCollisOutPos_tag, tolerance, 36);

struct fldCollisPoint_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(fldCollisPoint_tag, 8);
OFFSET_ASSERT(fldCollisPoint_tag, x, 0);
OFFSET_ASSERT(fldCollisPoint_tag, y, 4);

struct fldCollisPos_tag
{
    f32 x;
    s32 y;
    s32 z;
};
SIZE_ASSERT(fldCollisPos_tag, 12);
OFFSET_ASSERT(fldCollisPos_tag, x, 0);
OFFSET_ASSERT(fldCollisPos_tag, y, 4);
OFFSET_ASSERT(fldCollisPos_tag, z, 8);

struct fldCollisRequest_tag
{
    u8 unk0[8];
    s64 pCellList;
};
SIZE_ASSERT(fldCollisRequest_tag, 16);
OFFSET_ASSERT(fldCollisRequest_tag, unk0, 0);
OFFSET_ASSERT(fldCollisRequest_tag, pCellList, 8);

struct fldCollisResult_tag
{
    f32 x;
    f32 y;
    f32 z;
    u8 unkc[4];
    f32 dist;
};
SIZE_ASSERT(fldCollisResult_tag, 20);
OFFSET_ASSERT(fldCollisResult_tag, x, 0);
OFFSET_ASSERT(fldCollisResult_tag, y, 4);
OFFSET_ASSERT(fldCollisResult_tag, z, 8);
OFFSET_ASSERT(fldCollisResult_tag, unkc, 12);
OFFSET_ASSERT(fldCollisResult_tag, dist, 16);

struct fldCollisSrc_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(fldCollisSrc_tag, 12);
OFFSET_ASSERT(fldCollisSrc_tag, x, 0);
OFFSET_ASSERT(fldCollisSrc_tag, y, 4);
OFFSET_ASSERT(fldCollisSrc_tag, z, 8);

struct fldCollisTransform_tag
{
    u8 unk0[4];
    f32 colAx;
    f32 colAy;
    u8 unkc[4];
    f32 colBx;
    f32 colBy;
    f32 colBz;
    u8 unk1c[4];
    f32 colCx;
    f32 colCy;
    f32 colCz;
    u8 unk2c[4];
    f32 transX;
    f32 transY;
    f32 transZ;
    u8 unk3c[4];
};
SIZE_ASSERT(fldCollisTransform_tag, 64);
OFFSET_ASSERT(fldCollisTransform_tag, unk0, 0);
OFFSET_ASSERT(fldCollisTransform_tag, colAx, 4);
OFFSET_ASSERT(fldCollisTransform_tag, colAy, 8);
OFFSET_ASSERT(fldCollisTransform_tag, unkc, 12);
OFFSET_ASSERT(fldCollisTransform_tag, colBx, 16);
OFFSET_ASSERT(fldCollisTransform_tag, colBy, 20);
OFFSET_ASSERT(fldCollisTransform_tag, colBz, 24);
OFFSET_ASSERT(fldCollisTransform_tag, unk1c, 28);
OFFSET_ASSERT(fldCollisTransform_tag, colCx, 32);
OFFSET_ASSERT(fldCollisTransform_tag, colCy, 36);
OFFSET_ASSERT(fldCollisTransform_tag, colCz, 40);
OFFSET_ASSERT(fldCollisTransform_tag, unk2c, 44);
OFFSET_ASSERT(fldCollisTransform_tag, transX, 48);
OFFSET_ASSERT(fldCollisTransform_tag, transY, 52);
OFFSET_ASSERT(fldCollisTransform_tag, transZ, 56);
OFFSET_ASSERT(fldCollisTransform_tag, unk3c, 60);

struct fldCollisVec4_tag
{
    u8 unk0[4];
    f32 posY;
    f32 posZ;
    u8 unkc[4];
};
SIZE_ASSERT(fldCollisVec4_tag, 16);
OFFSET_ASSERT(fldCollisVec4_tag, unk0, 0);
OFFSET_ASSERT(fldCollisVec4_tag, posY, 4);
OFFSET_ASSERT(fldCollisVec4_tag, posZ, 8);
OFFSET_ASSERT(fldCollisVec4_tag, unkc, 12);

struct fldCollisVertex_tag
{
    u8 unk0[4];
    f32 posY;
};
SIZE_ASSERT(fldCollisVertex_tag, 8);
OFFSET_ASSERT(fldCollisVertex_tag, unk0, 0);
OFFSET_ASSERT(fldCollisVertex_tag, posY, 4);

struct fldCrowdUnitCollisSphere_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkc[20];
    f32 radius;
    f32 height;
};
SIZE_ASSERT(fldCrowdUnitCollisSphere_tag, 40);
OFFSET_ASSERT(fldCrowdUnitCollisSphere_tag, posX, 0);
OFFSET_ASSERT(fldCrowdUnitCollisSphere_tag, posY, 4);
OFFSET_ASSERT(fldCrowdUnitCollisSphere_tag, posZ, 8);
OFFSET_ASSERT(fldCrowdUnitCollisSphere_tag, unkc, 12);
OFFSET_ASSERT(fldCrowdUnitCollisSphere_tag, radius, 32);
OFFSET_ASSERT(fldCrowdUnitCollisSphere_tag, height, 36);

struct fldEmyMiscCollis_tag
{
    s32 posX;
    f32 posY;
    s32 posZ;
    u8 unkc[4];
    f32 normX;
    f32 normY;
    f32 normZ;
    u8 unk1c[4];
    f32 axisX;
    f32 axisY;
    f32 axisZ;
    u8 unk2c[4];
    f32 length;
    f32 angle;
    u8 unk38[8];
};
SIZE_ASSERT(fldEmyMiscCollis_tag, 64);
OFFSET_ASSERT(fldEmyMiscCollis_tag, posX, 0);
OFFSET_ASSERT(fldEmyMiscCollis_tag, posY, 4);
OFFSET_ASSERT(fldEmyMiscCollis_tag, posZ, 8);
OFFSET_ASSERT(fldEmyMiscCollis_tag, unkc, 12);
OFFSET_ASSERT(fldEmyMiscCollis_tag, normX, 16);
OFFSET_ASSERT(fldEmyMiscCollis_tag, normY, 20);
OFFSET_ASSERT(fldEmyMiscCollis_tag, normZ, 24);
OFFSET_ASSERT(fldEmyMiscCollis_tag, unk1c, 28);
OFFSET_ASSERT(fldEmyMiscCollis_tag, axisX, 32);
OFFSET_ASSERT(fldEmyMiscCollis_tag, axisY, 36);
OFFSET_ASSERT(fldEmyMiscCollis_tag, axisZ, 40);
OFFSET_ASSERT(fldEmyMiscCollis_tag, unk2c, 44);
OFFSET_ASSERT(fldEmyMiscCollis_tag, length, 48);
OFFSET_ASSERT(fldEmyMiscCollis_tag, angle, 52);
OFFSET_ASSERT(fldEmyMiscCollis_tag, unk38, 56);

struct fldLocalFtdHeader_tag
{
    u8 unk0[16];
    s32 rootOffset;
    s32 dataOffset;
    s32 dataNum;
    s32 tableOffset;
};
SIZE_ASSERT(fldLocalFtdHeader_tag, 32);
OFFSET_ASSERT(fldLocalFtdHeader_tag, unk0, 0);
OFFSET_ASSERT(fldLocalFtdHeader_tag, rootOffset, 16);
OFFSET_ASSERT(fldLocalFtdHeader_tag, dataOffset, 20);
OFFSET_ASSERT(fldLocalFtdHeader_tag, dataNum, 24);
OFFSET_ASSERT(fldLocalFtdHeader_tag, tableOffset, 28);

struct fldLocalListLeft_tag
{
    s32 count;
    u8 unk4[4];
    s64 pItems;
};
SIZE_ASSERT(fldLocalListLeft_tag, 16);
OFFSET_ASSERT(fldLocalListLeft_tag, count, 0);
OFFSET_ASSERT(fldLocalListLeft_tag, unk4, 4);
OFFSET_ASSERT(fldLocalListLeft_tag, pItems, 8);

struct fldLocalListRight_tag
{
    s32 count;
    u8 unk4[4];
    s64 pItems;
};
SIZE_ASSERT(fldLocalListRight_tag, 16);
OFFSET_ASSERT(fldLocalListRight_tag, count, 0);
OFFSET_ASSERT(fldLocalListRight_tag, unk4, 4);
OFFSET_ASSERT(fldLocalListRight_tag, pItems, 8);

struct gfdBoundingBox_tag
{
    f32 max[3];
    f32 min[3];
};
SIZE_ASSERT(gfdBoundingBox_tag, 24);
OFFSET_ASSERT(gfdBoundingBox_tag, max, 0);
OFFSET_ASSERT(gfdBoundingBox_tag, min, 12);

struct gfdCommonVec2_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(gfdCommonVec2_tag, 8);
OFFSET_ASSERT(gfdCommonVec2_tag, x, 0);
OFFSET_ASSERT(gfdCommonVec2_tag, y, 4);

struct resrcCollisPointVec_tag
{
    u8 x[4];
    f32 y;
    f32 z;
    u8 unkc[4];
};
SIZE_ASSERT(resrcCollisPointVec_tag, 16);
OFFSET_ASSERT(resrcCollisPointVec_tag, x, 0);
OFFSET_ASSERT(resrcCollisPointVec_tag, y, 4);
OFFSET_ASSERT(resrcCollisPointVec_tag, z, 8);
OFFSET_ASSERT(resrcCollisPointVec_tag, unkc, 12);

struct resrcObjList_tag
{
    u8 pItems[8];
    s64 count;
};
SIZE_ASSERT(resrcObjList_tag, 16);
OFFSET_ASSERT(resrcObjList_tag, pItems, 0);
OFFSET_ASSERT(resrcObjList_tag, count, 8);

struct fldCPosLoop_tag
{
    void *pResBuf[9];
    s32 cposCount[9];
    s32 count;
    s16 resIdx;
    s16 orderIdx;
    s32 cposIdx;
};
SIZE_ASSERT(fldCPosLoop_tag, 120);
OFFSET_ASSERT(fldCPosLoop_tag, pResBuf, 0);
OFFSET_ASSERT(fldCPosLoop_tag, cposCount, 72);
OFFSET_ASSERT(fldCPosLoop_tag, count, 108);
OFFSET_ASSERT(fldCPosLoop_tag, resIdx, 112);
OFFSET_ASSERT(fldCPosLoop_tag, orderIdx, 114);
OFFSET_ASSERT(fldCPosLoop_tag, cposIdx, 116);

struct fldMainWorkObjMask_tag
{
    u8 unk0[672];
    s64 pScene;
};
SIZE_ASSERT(fldMainWorkObjMask_tag, 680);
OFFSET_ASSERT(fldMainWorkObjMask_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkObjMask_tag, pScene, 672);

struct fldNearEnemyHolder_tag
{
    u8 unk0[248];
    s64 pPakFile;
};
SIZE_ASSERT(fldNearEnemyHolder_tag, 256);
OFFSET_ASSERT(fldNearEnemyHolder_tag, unk0, 0);
OFFSET_ASSERT(fldNearEnemyHolder_tag, pPakFile, 248);

struct fldPCActionState_tag
{
    u8 unk0[1504];
    s16 isIdle;
};
SIZE_ASSERT(fldPCActionState_tag, 1506);
OFFSET_ASSERT(fldPCActionState_tag, unk0, 0);
OFFSET_ASSERT(fldPCActionState_tag, isIdle, 1504);

struct fldPCActionWork_tag
{
    u8 unk0[11344];
    s16 actKind;
    u8 unk2c52[550];
    u8 flags;
    u8 unk2e79[7];
};
SIZE_ASSERT(fldPCActionWork_tag, 11904);
OFFSET_ASSERT(fldPCActionWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCActionWork_tag, actKind, 11344);
OFFSET_ASSERT(fldPCActionWork_tag, unk2c52, 11346);
OFFSET_ASSERT(fldPCActionWork_tag, flags, 11896);
OFFSET_ASSERT(fldPCActionWork_tag, unk2e79, 11897);

struct fldPCAlertWork_tag
{
    u8 unk0[11348];
    s32 flags;
};
SIZE_ASSERT(fldPCAlertWork_tag, 11352);
OFFSET_ASSERT(fldPCAlertWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCAlertWork_tag, flags, 11348);

struct fldPCAttackFlags_tag
{
    u8 unk0[1504];
    s16 state;
    u8 unk5e2[1055];
    u8 flags;
};
SIZE_ASSERT(fldPCAttackFlags_tag, 2562);
OFFSET_ASSERT(fldPCAttackFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPCAttackFlags_tag, state, 1504);
OFFSET_ASSERT(fldPCAttackFlags_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCAttackFlags_tag, flags, 2561);

struct fldPCCWork_tag
{
    u8 unk0[672];
    s64 pSubWork;
    u8 unk2a8[904];
    s64 pTarget;
    u8 unk638[9756];
    s32 flags;
    u8 unk2c58[184];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk2d1c[112];
    s32 coneCos;
    u8 unk2d90[96];
    s32 moveState;
    u8 unk2df4[1020];
    s32 posId;
    u8 pad_31f4[4];
};
SIZE_ASSERT(fldPCCWork_tag, 12792);
OFFSET_ASSERT(fldPCCWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCCWork_tag, pSubWork, 672);
OFFSET_ASSERT(fldPCCWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldPCCWork_tag, pTarget, 1584);
OFFSET_ASSERT(fldPCCWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPCCWork_tag, flags, 11348);
OFFSET_ASSERT(fldPCCWork_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPCCWork_tag, dirX, 11536);
OFFSET_ASSERT(fldPCCWork_tag, dirY, 11540);
OFFSET_ASSERT(fldPCCWork_tag, dirZ, 11544);
OFFSET_ASSERT(fldPCCWork_tag, unk2d1c, 11548);
OFFSET_ASSERT(fldPCCWork_tag, coneCos, 11660);
OFFSET_ASSERT(fldPCCWork_tag, unk2d90, 11664);
OFFSET_ASSERT(fldPCCWork_tag, moveState, 11760);
OFFSET_ASSERT(fldPCCWork_tag, unk2df4, 11764);
OFFSET_ASSERT(fldPCCWork_tag, posId, 12784);

struct fldPCCamera_tag
{
    u8 unk0[256];
    s64 pCamera;
    u8 unk108[11084];
    s32 flags;
    u8 unk2c58[1176];
    s32 prevPosX;
    s32 prevPosY;
    s32 prevPosZ;
    u8 unk30fc[4];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk310c[4];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk311c[4];
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 unk312c[12];
    s64 taskUid;
    s64 pTask;
};
SIZE_ASSERT(fldPCCamera_tag, 12616);
OFFSET_ASSERT(fldPCCamera_tag, unk0, 0);
OFFSET_ASSERT(fldPCCamera_tag, pCamera, 256);
OFFSET_ASSERT(fldPCCamera_tag, unk108, 264);
OFFSET_ASSERT(fldPCCamera_tag, flags, 11348);
OFFSET_ASSERT(fldPCCamera_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPCCamera_tag, prevPosX, 12528);
OFFSET_ASSERT(fldPCCamera_tag, prevPosY, 12532);
OFFSET_ASSERT(fldPCCamera_tag, prevPosZ, 12536);
OFFSET_ASSERT(fldPCCamera_tag, unk30fc, 12540);
OFFSET_ASSERT(fldPCCamera_tag, posX, 12544);
OFFSET_ASSERT(fldPCCamera_tag, posY, 12548);
OFFSET_ASSERT(fldPCCamera_tag, posZ, 12552);
OFFSET_ASSERT(fldPCCamera_tag, unk310c, 12556);
OFFSET_ASSERT(fldPCCamera_tag, dirX, 12560);
OFFSET_ASSERT(fldPCCamera_tag, dirY, 12564);
OFFSET_ASSERT(fldPCCamera_tag, dirZ, 12568);
OFFSET_ASSERT(fldPCCamera_tag, unk311c, 12572);
OFFSET_ASSERT(fldPCCamera_tag, offsetX, 12576);
OFFSET_ASSERT(fldPCCamera_tag, offsetY, 12580);
OFFSET_ASSERT(fldPCCamera_tag, offsetZ, 12584);
OFFSET_ASSERT(fldPCCamera_tag, unk312c, 12588);
OFFSET_ASSERT(fldPCCamera_tag, taskUid, 12600);
OFFSET_ASSERT(fldPCCamera_tag, pTask, 12608);

struct fldPCCoverCWork_tag
{
    u8 unk0[11440];
    s32 cposFlags;
    s32 coverFlags;
};
SIZE_ASSERT(fldPCCoverCWork_tag, 11448);
OFFSET_ASSERT(fldPCCoverCWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCCoverCWork_tag, cposFlags, 11440);
OFFSET_ASSERT(fldPCCoverCWork_tag, coverFlags, 11444);

struct fldPCCoverCtrl_tag
{
    u8 unk0[2914];
    u8 flags;
};
SIZE_ASSERT(fldPCCoverCtrl_tag, 2915);
OFFSET_ASSERT(fldPCCoverCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldPCCoverCtrl_tag, flags, 2914);

struct fldPCCoverFlags_tag
{
    u8 unk0[2914];
    u8 flags;
};
SIZE_ASSERT(fldPCCoverFlags_tag, 2915);
OFFSET_ASSERT(fldPCCoverFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPCCoverFlags_tag, flags, 2914);

struct fldPCCoverSearchWork_tag
{
    u8 unk0[1584];
    s64 pPanel;
    u8 unk638[9756];
    s32 flags;
    u8 unk2c58[1432];
    s32 cposId;
    u8 unk31f4[704];
    f32 distX;
    f32 distY;
    u8 pad_34bc[4];
};
SIZE_ASSERT(fldPCCoverSearchWork_tag, 13504);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, pPanel, 1584);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, flags, 11348);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, cposId, 12784);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, unk31f4, 12788);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, distX, 13492);
OFFSET_ASSERT(fldPCCoverSearchWork_tag, distY, 13496);

struct fldPCCoverState_tag
{
    u8 unk0[12784];
    s32 cposId;
};
SIZE_ASSERT(fldPCCoverState_tag, 12788);
OFFSET_ASSERT(fldPCCoverState_tag, unk0, 0);
OFFSET_ASSERT(fldPCCoverState_tag, cposId, 12784);

struct fldPCCposTarget_tag
{
    u8 unk0[2944];
    s32 cposTarget;
};
SIZE_ASSERT(fldPCCposTarget_tag, 2948);
OFFSET_ASSERT(fldPCCposTarget_tag, unk0, 0);
OFFSET_ASSERT(fldPCCposTarget_tag, cposTarget, 2944);

struct fldPCCposWork_tag
{
    u8 unk0[5724];
    s16 unk165c;
    u8 unk165e[5718];
    u8 flags;
    u8 unk2cb5[3];
};
SIZE_ASSERT(fldPCCposWork_tag, 11448);
OFFSET_ASSERT(fldPCCposWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCCposWork_tag, unk165c, 5724);
OFFSET_ASSERT(fldPCCposWork_tag, unk165e, 5726);
OFFSET_ASSERT(fldPCCposWork_tag, flags, 11444);
OFFSET_ASSERT(fldPCCposWork_tag, unk2cb5, 11445);

struct fldPCCtrlFlags_tag
{
    u8 unk0[1508];
    s32 flags;
};
SIZE_ASSERT(fldPCCtrlFlags_tag, 1512);
OFFSET_ASSERT(fldPCCtrlFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPCCtrlFlags_tag, flags, 1508);

struct fldPCDropWork_tag
{
    u8 unk0[144];
    s64 uid;
    u8 unk98[96];
    fldPCTaskDropRef_tag *pDropRef;
    s64 pCamera;
    u8 unk108[120];
    s64 pDashFilter;
    u8 unk188[96];
    s32 state;
    u8 unk1ec[772];
    s64 pResrc;
    u8 unk4f8[160];
    s64 eplSrcA;
    s64 eplSrcB;
    u8 unk5a8[80];
    s64 eplSrcC;
    u8 unk600[48];
    s64 pPanel;
    u8 unk638[176];
    s64 pTask;
    u8 unk6f0[8064];
    s64 unit;
    u8 unk2678[1500];
    s32 flags;
    u8 unk2c58[808];
    s64 pEpl;
    s64 pEplFade;
    s64 pEffHandle;
    s64 pEplOffset;
    s64 pRunTask;
    s64 runUid;
    s64 reqUid;
    u8 unk2fb8[8];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk2fcc[4];
    f32 forcePosX;
    f32 forcePosY;
    f32 forcePosZ;
    u8 unk2fdc[12];
    s32 pitch;
    u8 unk2fec[12];
    s32 yaw;
    u8 unk2ffc[4];
    s32 srcX;
    s32 srcY;
    s32 srcZ;
    u8 unk300c[4];
    s32 anchorX;
    s32 anchorY;
    s32 anchorZ;
    u8 unk301c[4];
    f32 curX;
    f32 curY;
    f32 curZ;
    u8 unk302c[4];
    f32 effX;
    f32 effY;
    f32 effZ;
    u8 unk303c[4];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk304c[4];
    f32 savedX;
    f32 savedY;
    f32 savedZ;
    s32 savedW;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    u8 unk3070[8];
    s64 pNode;
    u8 unk3080[16];
    s64 pNodeAlt;
    u8 unk3098[8];
    f32 timer;
    f32 phase;
    f32 duration;
    f32 ratio;
    f32 blend;
    f32 blendAlt;
    f32 angle;
    s32 angleBits;
    f32 lerpStart;
    f32 lerpEnd;
    s32 velocity;
    s32 stiffness;
    f32 damping;
    f32 swing;
    f32 swingLimit;
    f32 swingTarget;
    u8 unk30e0[8];
    f32 stopHeight;
    u8 unk30ec[308];
    s64 pRingBuf;
    u8 unk3228[744];
    s32 pcPoint;
    s32 pcPointId;
    s32 pcPointRank;
    u8 pad_351c[4];
};
SIZE_ASSERT(fldPCDropWork_tag, 13600);
OFFSET_ASSERT(fldPCDropWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCDropWork_tag, uid, 144);
OFFSET_ASSERT(fldPCDropWork_tag, unk98, 152);
OFFSET_ASSERT(fldPCDropWork_tag, pDropRef, 248);
OFFSET_ASSERT(fldPCDropWork_tag, pCamera, 256);
OFFSET_ASSERT(fldPCDropWork_tag, unk108, 264);
OFFSET_ASSERT(fldPCDropWork_tag, pDashFilter, 384);
OFFSET_ASSERT(fldPCDropWork_tag, unk188, 392);
OFFSET_ASSERT(fldPCDropWork_tag, state, 488);
OFFSET_ASSERT(fldPCDropWork_tag, unk1ec, 492);
OFFSET_ASSERT(fldPCDropWork_tag, pResrc, 1264);
OFFSET_ASSERT(fldPCDropWork_tag, unk4f8, 1272);
OFFSET_ASSERT(fldPCDropWork_tag, eplSrcA, 1432);
OFFSET_ASSERT(fldPCDropWork_tag, eplSrcB, 1440);
OFFSET_ASSERT(fldPCDropWork_tag, unk5a8, 1448);
OFFSET_ASSERT(fldPCDropWork_tag, eplSrcC, 1528);
OFFSET_ASSERT(fldPCDropWork_tag, unk600, 1536);
OFFSET_ASSERT(fldPCDropWork_tag, pPanel, 1584);
OFFSET_ASSERT(fldPCDropWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPCDropWork_tag, pTask, 1768);
OFFSET_ASSERT(fldPCDropWork_tag, unk6f0, 1776);
OFFSET_ASSERT(fldPCDropWork_tag, unit, 9840);
OFFSET_ASSERT(fldPCDropWork_tag, unk2678, 9848);
OFFSET_ASSERT(fldPCDropWork_tag, flags, 11348);
OFFSET_ASSERT(fldPCDropWork_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPCDropWork_tag, pEpl, 12160);
OFFSET_ASSERT(fldPCDropWork_tag, pEplFade, 12168);
OFFSET_ASSERT(fldPCDropWork_tag, pEffHandle, 12176);
OFFSET_ASSERT(fldPCDropWork_tag, pEplOffset, 12184);
OFFSET_ASSERT(fldPCDropWork_tag, pRunTask, 12192);
OFFSET_ASSERT(fldPCDropWork_tag, runUid, 12200);
OFFSET_ASSERT(fldPCDropWork_tag, reqUid, 12208);
OFFSET_ASSERT(fldPCDropWork_tag, unk2fb8, 12216);
OFFSET_ASSERT(fldPCDropWork_tag, scaleX, 12224);
OFFSET_ASSERT(fldPCDropWork_tag, scaleY, 12228);
OFFSET_ASSERT(fldPCDropWork_tag, scaleZ, 12232);
OFFSET_ASSERT(fldPCDropWork_tag, unk2fcc, 12236);
OFFSET_ASSERT(fldPCDropWork_tag, forcePosX, 12240);
OFFSET_ASSERT(fldPCDropWork_tag, forcePosY, 12244);
OFFSET_ASSERT(fldPCDropWork_tag, forcePosZ, 12248);
OFFSET_ASSERT(fldPCDropWork_tag, unk2fdc, 12252);
OFFSET_ASSERT(fldPCDropWork_tag, pitch, 12264);
OFFSET_ASSERT(fldPCDropWork_tag, unk2fec, 12268);
OFFSET_ASSERT(fldPCDropWork_tag, yaw, 12280);
OFFSET_ASSERT(fldPCDropWork_tag, unk2ffc, 12284);
OFFSET_ASSERT(fldPCDropWork_tag, srcX, 12288);
OFFSET_ASSERT(fldPCDropWork_tag, srcY, 12292);
OFFSET_ASSERT(fldPCDropWork_tag, srcZ, 12296);
OFFSET_ASSERT(fldPCDropWork_tag, unk300c, 12300);
OFFSET_ASSERT(fldPCDropWork_tag, anchorX, 12304);
OFFSET_ASSERT(fldPCDropWork_tag, anchorY, 12308);
OFFSET_ASSERT(fldPCDropWork_tag, anchorZ, 12312);
OFFSET_ASSERT(fldPCDropWork_tag, unk301c, 12316);
OFFSET_ASSERT(fldPCDropWork_tag, curX, 12320);
OFFSET_ASSERT(fldPCDropWork_tag, curY, 12324);
OFFSET_ASSERT(fldPCDropWork_tag, curZ, 12328);
OFFSET_ASSERT(fldPCDropWork_tag, unk302c, 12332);
OFFSET_ASSERT(fldPCDropWork_tag, effX, 12336);
OFFSET_ASSERT(fldPCDropWork_tag, effY, 12340);
OFFSET_ASSERT(fldPCDropWork_tag, effZ, 12344);
OFFSET_ASSERT(fldPCDropWork_tag, unk303c, 12348);
OFFSET_ASSERT(fldPCDropWork_tag, dirX, 12352);
OFFSET_ASSERT(fldPCDropWork_tag, dirY, 12356);
OFFSET_ASSERT(fldPCDropWork_tag, dirZ, 12360);
OFFSET_ASSERT(fldPCDropWork_tag, unk304c, 12364);
OFFSET_ASSERT(fldPCDropWork_tag, savedX, 12368);
OFFSET_ASSERT(fldPCDropWork_tag, savedY, 12372);
OFFSET_ASSERT(fldPCDropWork_tag, savedZ, 12376);
OFFSET_ASSERT(fldPCDropWork_tag, savedW, 12380);
OFFSET_ASSERT(fldPCDropWork_tag, rotX, 12384);
OFFSET_ASSERT(fldPCDropWork_tag, rotY, 12388);
OFFSET_ASSERT(fldPCDropWork_tag, rotZ, 12392);
OFFSET_ASSERT(fldPCDropWork_tag, rotW, 12396);
OFFSET_ASSERT(fldPCDropWork_tag, unk3070, 12400);
OFFSET_ASSERT(fldPCDropWork_tag, pNode, 12408);
OFFSET_ASSERT(fldPCDropWork_tag, unk3080, 12416);
OFFSET_ASSERT(fldPCDropWork_tag, pNodeAlt, 12432);
OFFSET_ASSERT(fldPCDropWork_tag, unk3098, 12440);
OFFSET_ASSERT(fldPCDropWork_tag, timer, 12448);
OFFSET_ASSERT(fldPCDropWork_tag, phase, 12452);
OFFSET_ASSERT(fldPCDropWork_tag, duration, 12456);
OFFSET_ASSERT(fldPCDropWork_tag, ratio, 12460);
OFFSET_ASSERT(fldPCDropWork_tag, blend, 12464);
OFFSET_ASSERT(fldPCDropWork_tag, blendAlt, 12468);
OFFSET_ASSERT(fldPCDropWork_tag, angle, 12472);
OFFSET_ASSERT(fldPCDropWork_tag, angleBits, 12476);
OFFSET_ASSERT(fldPCDropWork_tag, lerpStart, 12480);
OFFSET_ASSERT(fldPCDropWork_tag, lerpEnd, 12484);
OFFSET_ASSERT(fldPCDropWork_tag, velocity, 12488);
OFFSET_ASSERT(fldPCDropWork_tag, stiffness, 12492);
OFFSET_ASSERT(fldPCDropWork_tag, damping, 12496);
OFFSET_ASSERT(fldPCDropWork_tag, swing, 12500);
OFFSET_ASSERT(fldPCDropWork_tag, swingLimit, 12504);
OFFSET_ASSERT(fldPCDropWork_tag, swingTarget, 12508);
OFFSET_ASSERT(fldPCDropWork_tag, unk30e0, 12512);
OFFSET_ASSERT(fldPCDropWork_tag, stopHeight, 12520);
OFFSET_ASSERT(fldPCDropWork_tag, unk30ec, 12524);
OFFSET_ASSERT(fldPCDropWork_tag, pRingBuf, 12832);
OFFSET_ASSERT(fldPCDropWork_tag, unk3228, 12840);
OFFSET_ASSERT(fldPCDropWork_tag, pcPoint, 13584);
OFFSET_ASSERT(fldPCDropWork_tag, pcPointId, 13588);
OFFSET_ASSERT(fldPCDropWork_tag, pcPointRank, 13592);

struct fldPCFade_tag
{
    u8 unk0[3448];
    s32 fadeTimer;
    s32 fadeFrame;
    s32 fadePrevFrame;
    f32 fadeRatio;
    s16 fadeFlags;
    u8 pad_d8a[2];
};
SIZE_ASSERT(fldPCFade_tag, 3468);
OFFSET_ASSERT(fldPCFade_tag, unk0, 0);
OFFSET_ASSERT(fldPCFade_tag, fadeTimer, 3448);
OFFSET_ASSERT(fldPCFade_tag, fadeFrame, 3452);
OFFSET_ASSERT(fldPCFade_tag, fadePrevFrame, 3456);
OFFSET_ASSERT(fldPCFade_tag, fadeRatio, 3460);
OFFSET_ASSERT(fldPCFade_tag, fadeFlags, 3464);

struct fldPCFallInfo_tag
{
    s32 startX;
    f32 startY;
    s32 startZ;
    u8 unkc[4];
    s32 endX;
    f32 endY;
    s32 endZ;
    u8 unk1c[4];
    s32 midX;
    u8 unk24[4];
    s32 midY;
    u8 unk2c[4];
    s32 midZ;
    f32 lowY;
    s32 lowZ;
};
SIZE_ASSERT(fldPCFallInfo_tag, 60);
OFFSET_ASSERT(fldPCFallInfo_tag, startX, 0);
OFFSET_ASSERT(fldPCFallInfo_tag, startY, 4);
OFFSET_ASSERT(fldPCFallInfo_tag, startZ, 8);
OFFSET_ASSERT(fldPCFallInfo_tag, unkc, 12);
OFFSET_ASSERT(fldPCFallInfo_tag, endX, 16);
OFFSET_ASSERT(fldPCFallInfo_tag, endY, 20);
OFFSET_ASSERT(fldPCFallInfo_tag, endZ, 24);
OFFSET_ASSERT(fldPCFallInfo_tag, unk1c, 28);
OFFSET_ASSERT(fldPCFallInfo_tag, midX, 32);
OFFSET_ASSERT(fldPCFallInfo_tag, unk24, 36);
OFFSET_ASSERT(fldPCFallInfo_tag, midY, 40);
OFFSET_ASSERT(fldPCFallInfo_tag, unk2c, 44);
OFFSET_ASSERT(fldPCFallInfo_tag, midZ, 48);
OFFSET_ASSERT(fldPCFallInfo_tag, lowY, 52);
OFFSET_ASSERT(fldPCFallInfo_tag, lowZ, 56);

struct fldPCFallMoveWork_tag
{
    u8 unk0[11896];
    u8 flags;
    u8 unk2e79[7];
};
SIZE_ASSERT(fldPCFallMoveWork_tag, 11904);
OFFSET_ASSERT(fldPCFallMoveWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCFallMoveWork_tag, flags, 11896);
OFFSET_ASSERT(fldPCFallMoveWork_tag, unk2e79, 11897);

struct fldPCFallWork_tag
{
    u8 unk0[11896];
    u8 flags;
    u8 unk2e7c[52];
    u8 pad_2ead[3];
    s32 startX;
    s32 startY;
    s32 startZ;
    u8 unk2ebc[4];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unk2ecc[4];
    f32 offX;
    f32 offY;
    f32 offZ;
    u8 unk2edc[4];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 unk2eec[4];
    s32 pivotX;
    s32 pivotY;
    s32 pivotZ;
    u8 unk2efc[4];
};
SIZE_ASSERT(fldPCFallWork_tag, 12032);
OFFSET_ASSERT(fldPCFallWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCFallWork_tag, flags, 11896);
OFFSET_ASSERT(fldPCFallWork_tag, unk2e7c, 11897);
OFFSET_ASSERT(fldPCFallWork_tag, startX, 11952);
OFFSET_ASSERT(fldPCFallWork_tag, startY, 11956);
OFFSET_ASSERT(fldPCFallWork_tag, startZ, 11960);
OFFSET_ASSERT(fldPCFallWork_tag, unk2ebc, 11964);
OFFSET_ASSERT(fldPCFallWork_tag, dirX, 11968);
OFFSET_ASSERT(fldPCFallWork_tag, dirY, 11972);
OFFSET_ASSERT(fldPCFallWork_tag, dirZ, 11976);
OFFSET_ASSERT(fldPCFallWork_tag, unk2ecc, 11980);
OFFSET_ASSERT(fldPCFallWork_tag, offX, 11984);
OFFSET_ASSERT(fldPCFallWork_tag, offY, 11988);
OFFSET_ASSERT(fldPCFallWork_tag, offZ, 11992);
OFFSET_ASSERT(fldPCFallWork_tag, unk2edc, 11996);
OFFSET_ASSERT(fldPCFallWork_tag, velX, 12000);
OFFSET_ASSERT(fldPCFallWork_tag, velY, 12004);
OFFSET_ASSERT(fldPCFallWork_tag, velZ, 12008);
OFFSET_ASSERT(fldPCFallWork_tag, unk2eec, 12012);
OFFSET_ASSERT(fldPCFallWork_tag, pivotX, 12016);
OFFSET_ASSERT(fldPCFallWork_tag, pivotY, 12020);
OFFSET_ASSERT(fldPCFallWork_tag, pivotZ, 12024);
OFFSET_ASSERT(fldPCFallWork_tag, unk2efc, 12028);

struct fldPCFieldFlags_tag
{
    u8 unk0[1509];
    u8 flags;
};
SIZE_ASSERT(fldPCFieldFlags_tag, 1510);
OFFSET_ASSERT(fldPCFieldFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPCFieldFlags_tag, flags, 1509);

struct fldPCFlagWork_tag
{
    u8 unk0[2944];
    s32 active;
};
SIZE_ASSERT(fldPCFlagWork_tag, 2948);
OFFSET_ASSERT(fldPCFlagWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCFlagWork_tag, active, 2944);

struct fldPCFlag_tag
{
    u8 unk0[1508];
    s32 flags;
};
SIZE_ASSERT(fldPCFlag_tag, 1512);
OFFSET_ASSERT(fldPCFlag_tag, unk0, 0);
OFFSET_ASSERT(fldPCFlag_tag, flags, 1508);

struct fldPCFloatingState_tag
{
    u8 unk0[3376];
    s16 flags;
};
SIZE_ASSERT(fldPCFloatingState_tag, 3378);
OFFSET_ASSERT(fldPCFloatingState_tag, unk0, 0);
OFFSET_ASSERT(fldPCFloatingState_tag, flags, 3376);

struct fldPCFloatingWork_tag
{
    u8 unk0[3376];
    u8 flags;
};
SIZE_ASSERT(fldPCFloatingWork_tag, 3377);
OFFSET_ASSERT(fldPCFloatingWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCFloatingWork_tag, flags, 3376);

struct fldPCFloorCtx_tag
{
    u8 unk0[672];
    s64 pHitTarget;
};
SIZE_ASSERT(fldPCFloorCtx_tag, 680);
OFFSET_ASSERT(fldPCFloorCtx_tag, unk0, 0);
OFFSET_ASSERT(fldPCFloorCtx_tag, pHitTarget, 672);

struct fldPCFrame_tag
{
    s32 weightA;
    u8 unk4[16];
    s32 weightB;
    u8 unk18[16];
    s32 weightC;
    u8 unk2c[16];
    s32 weightD;
};
SIZE_ASSERT(fldPCFrame_tag, 64);
OFFSET_ASSERT(fldPCFrame_tag, weightA, 0);
OFFSET_ASSERT(fldPCFrame_tag, unk4, 4);
OFFSET_ASSERT(fldPCFrame_tag, weightB, 20);
OFFSET_ASSERT(fldPCFrame_tag, unk18, 24);
OFFSET_ASSERT(fldPCFrame_tag, weightC, 40);
OFFSET_ASSERT(fldPCFrame_tag, unk2c, 44);
OFFSET_ASSERT(fldPCFrame_tag, weightD, 60);

struct fldPCGimmickMoveWork_tag
{
    u8 unk0[11896];
    u8 flags;
    u8 unk2e79[55];
    s32 startX;
    s32 startY;
    s32 startZ;
    u8 unk2ebc[4];
    s32 srcX;
    s32 srcY;
    s32 srcZ;
    u8 unk2ecc[20];
    s32 velX;
    s32 velY;
    s32 velZ;
    u8 unk2eec[4];
    s32 normX;
    s32 normY;
    s32 normZ;
    u8 unk2efc[4];
    s32 pivotX;
    s32 pivotY;
    s32 pivotZ;
    u8 unk2f0c[4];
};
SIZE_ASSERT(fldPCGimmickMoveWork_tag, 12048);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, flags, 11896);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, unk2e79, 11897);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, startX, 11952);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, startY, 11956);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, startZ, 11960);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, unk2ebc, 11964);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, srcX, 11968);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, srcY, 11972);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, srcZ, 11976);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, unk2ecc, 11980);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, velX, 12000);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, velY, 12004);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, velZ, 12008);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, unk2eec, 12012);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, normX, 12016);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, normY, 12020);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, normZ, 12024);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, unk2efc, 12028);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, pivotX, 12032);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, pivotY, 12036);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, pivotZ, 12040);
OFFSET_ASSERT(fldPCGimmickMoveWork_tag, unk2f0c, 12044);

struct fldPCGlimpse_tag
{
    u8 unk0[1508];
    s32 flags;
};
SIZE_ASSERT(fldPCGlimpse_tag, 1512);
OFFSET_ASSERT(fldPCGlimpse_tag, unk0, 0);
OFFSET_ASSERT(fldPCGlimpse_tag, flags, 1508);

struct fldPCGoal_tag
{
    u8 unk0[11896];
    u8 flags;
    u8 unk2e79[23];
    s32 startX;
    s32 startY;
    s32 startZ;
    u8 unk2e9c[4];
    s32 enemyX;
    s32 enemyY;
    s32 enemyZ;
    u8 unk2eac[4];
    s32 vecX;
    s32 vecY;
    s32 vecZ;
    u8 unk2ebc[4];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unk2ecc[4];
    s32 closestX;
    s32 closestY;
    s32 closestZ;
    u8 unk2edc[4];
};
SIZE_ASSERT(fldPCGoal_tag, 12000);
OFFSET_ASSERT(fldPCGoal_tag, unk0, 0);
OFFSET_ASSERT(fldPCGoal_tag, flags, 11896);
OFFSET_ASSERT(fldPCGoal_tag, unk2e79, 11897);
OFFSET_ASSERT(fldPCGoal_tag, startX, 11920);
OFFSET_ASSERT(fldPCGoal_tag, startY, 11924);
OFFSET_ASSERT(fldPCGoal_tag, startZ, 11928);
OFFSET_ASSERT(fldPCGoal_tag, unk2e9c, 11932);
OFFSET_ASSERT(fldPCGoal_tag, enemyX, 11936);
OFFSET_ASSERT(fldPCGoal_tag, enemyY, 11940);
OFFSET_ASSERT(fldPCGoal_tag, enemyZ, 11944);
OFFSET_ASSERT(fldPCGoal_tag, unk2eac, 11948);
OFFSET_ASSERT(fldPCGoal_tag, vecX, 11952);
OFFSET_ASSERT(fldPCGoal_tag, vecY, 11956);
OFFSET_ASSERT(fldPCGoal_tag, vecZ, 11960);
OFFSET_ASSERT(fldPCGoal_tag, unk2ebc, 11964);
OFFSET_ASSERT(fldPCGoal_tag, dirX, 11968);
OFFSET_ASSERT(fldPCGoal_tag, dirY, 11972);
OFFSET_ASSERT(fldPCGoal_tag, dirZ, 11976);
OFFSET_ASSERT(fldPCGoal_tag, unk2ecc, 11980);
OFFSET_ASSERT(fldPCGoal_tag, closestX, 11984);
OFFSET_ASSERT(fldPCGoal_tag, closestY, 11988);
OFFSET_ASSERT(fldPCGoal_tag, closestZ, 11992);
OFFSET_ASSERT(fldPCGoal_tag, unk2edc, 11996);

struct fldPCHiddenWork_tag
{
    u8 unk0[1504];
    s16 state;
    u8 unk5e2[102];
    s16 mode;
};
SIZE_ASSERT(fldPCHiddenWork_tag, 1610);
OFFSET_ASSERT(fldPCHiddenWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCHiddenWork_tag, state, 1504);
OFFSET_ASSERT(fldPCHiddenWork_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCHiddenWork_tag, mode, 1608);

struct fldPCHideUnit_tag
{
    u8 unk0[1511];
    u8 flags;
};
SIZE_ASSERT(fldPCHideUnit_tag, 1512);
OFFSET_ASSERT(fldPCHideUnit_tag, unk0, 0);
OFFSET_ASSERT(fldPCHideUnit_tag, flags, 1511);

struct fldPCHitObjectWork_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[416];
    s64 pHitResource;
    u8 unk2a8[12408];
    s32 posX;
    s32 unk3324;
    s32 posZ;
    u8 unk332c[28];
    s64 pHitInfo;
    u8 unk3350[4];
    f32 timer;
};
SIZE_ASSERT(fldPCHitObjectWork_tag, 13144);
OFFSET_ASSERT(fldPCHitObjectWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCHitObjectWork_tag, pTask, 248);
OFFSET_ASSERT(fldPCHitObjectWork_tag, unk100, 256);
OFFSET_ASSERT(fldPCHitObjectWork_tag, pHitResource, 672);
OFFSET_ASSERT(fldPCHitObjectWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldPCHitObjectWork_tag, posX, 13088);
OFFSET_ASSERT(fldPCHitObjectWork_tag, unk3324, 13092);
OFFSET_ASSERT(fldPCHitObjectWork_tag, posZ, 13096);
OFFSET_ASSERT(fldPCHitObjectWork_tag, unk332c, 13100);
OFFSET_ASSERT(fldPCHitObjectWork_tag, pHitInfo, 13128);
OFFSET_ASSERT(fldPCHitObjectWork_tag, unk3350, 13136);
OFFSET_ASSERT(fldPCHitObjectWork_tag, timer, 13140);

struct fldPCInfoFlagWork_tag
{
    u8 unk0[1508];
    s32 flags;
};
SIZE_ASSERT(fldPCInfoFlagWork_tag, 1512);
OFFSET_ASSERT(fldPCInfoFlagWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCInfoFlagWork_tag, flags, 1508);

struct fldPCInfo_tag
{
    u8 unk0[1504];
    s16 state;
    u8 unk5e2[6];
    s32 timeLimit;
    u8 unk5ec[68];
    s64 pMarkTask;
    s64 markUid;
    s32 index;
    u8 flags;
    u8 unk645[1339];
    s32 lastValue;
    u8 unkb84[44];
    s64 pRingBuf;
    u8 unkbb8[144];
    s64 runUid;
    s64 pRunTask;
    u8 unkc58[56];
    s64 extentXY;
    u8 unkc98[112];
    s64 pEffectTask;
    s64 effectUid;
    u8 unkd18[152];
    s64 pEplTask;
    s64 eplUid;
    u8 unkdc0[280];
    s64 waitUid;
    s64 existUid;
    s64 altRunUid;
    s64 pWaitTask;
    s64 pExistTask;
    s64 pAltRunTask;
    s64 altExistUid;
    s64 pAltExistTask;
    s64 subExistUid;
    s64 pSubExistTask;
};
SIZE_ASSERT(fldPCInfo_tag, 3880);
OFFSET_ASSERT(fldPCInfo_tag, unk0, 0);
OFFSET_ASSERT(fldPCInfo_tag, state, 1504);
OFFSET_ASSERT(fldPCInfo_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCInfo_tag, timeLimit, 1512);
OFFSET_ASSERT(fldPCInfo_tag, unk5ec, 1516);
OFFSET_ASSERT(fldPCInfo_tag, pMarkTask, 1584);
OFFSET_ASSERT(fldPCInfo_tag, markUid, 1592);
OFFSET_ASSERT(fldPCInfo_tag, index, 1600);
OFFSET_ASSERT(fldPCInfo_tag, flags, 1604);
OFFSET_ASSERT(fldPCInfo_tag, unk645, 1605);
OFFSET_ASSERT(fldPCInfo_tag, lastValue, 2944);
OFFSET_ASSERT(fldPCInfo_tag, unkb84, 2948);
OFFSET_ASSERT(fldPCInfo_tag, pRingBuf, 2992);
OFFSET_ASSERT(fldPCInfo_tag, unkbb8, 3000);
OFFSET_ASSERT(fldPCInfo_tag, runUid, 3144);
OFFSET_ASSERT(fldPCInfo_tag, pRunTask, 3152);
OFFSET_ASSERT(fldPCInfo_tag, unkc58, 3160);
OFFSET_ASSERT(fldPCInfo_tag, extentXY, 3216);
OFFSET_ASSERT(fldPCInfo_tag, unkc98, 3224);
OFFSET_ASSERT(fldPCInfo_tag, pEffectTask, 3336);
OFFSET_ASSERT(fldPCInfo_tag, effectUid, 3344);
OFFSET_ASSERT(fldPCInfo_tag, unkd18, 3352);
OFFSET_ASSERT(fldPCInfo_tag, pEplTask, 3504);
OFFSET_ASSERT(fldPCInfo_tag, eplUid, 3512);
OFFSET_ASSERT(fldPCInfo_tag, unkdc0, 3520);
OFFSET_ASSERT(fldPCInfo_tag, waitUid, 3800);
OFFSET_ASSERT(fldPCInfo_tag, existUid, 3808);
OFFSET_ASSERT(fldPCInfo_tag, altRunUid, 3816);
OFFSET_ASSERT(fldPCInfo_tag, pWaitTask, 3824);
OFFSET_ASSERT(fldPCInfo_tag, pExistTask, 3832);
OFFSET_ASSERT(fldPCInfo_tag, pAltRunTask, 3840);
OFFSET_ASSERT(fldPCInfo_tag, altExistUid, 3848);
OFFSET_ASSERT(fldPCInfo_tag, pAltExistTask, 3856);
OFFSET_ASSERT(fldPCInfo_tag, subExistUid, 3864);
OFFSET_ASSERT(fldPCInfo_tag, pSubExistTask, 3872);

struct fldPCInputState_tag
{
    u8 unk0[2912];
    u8 mode;
    u8 subMode;
    u8 flags;
};
SIZE_ASSERT(fldPCInputState_tag, 2915);
OFFSET_ASSERT(fldPCInputState_tag, unk0, 0);
OFFSET_ASSERT(fldPCInputState_tag, mode, 2912);
OFFSET_ASSERT(fldPCInputState_tag, subMode, 2913);
OFFSET_ASSERT(fldPCInputState_tag, flags, 2914);

struct fldPCJumpMove_tag
{
    u8 unk0[11348];
    s32 flags;
    u8 unk2c58[600];
    s64 prevPos;
    s32 prevPosCount;
    u8 unk2ebc[4];
    s64 prevVel;
    s32 prevFrame;
    u8 unk2ecc[36];
    s64 prevAngle;
    s32 prevVelZ;
    u8 unk2efc[500];
    s64 curPos;
    s32 curPosCount;
    u8 unk30fc[4];
    s64 curVel;
    s32 curFrame;
    u8 unk310c[4];
    s64 curAngle;
    s32 curVelZ;
    u8 pad_311c[4];
};
SIZE_ASSERT(fldPCJumpMove_tag, 12576);
OFFSET_ASSERT(fldPCJumpMove_tag, unk0, 0);
OFFSET_ASSERT(fldPCJumpMove_tag, flags, 11348);
OFFSET_ASSERT(fldPCJumpMove_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPCJumpMove_tag, prevPos, 11952);
OFFSET_ASSERT(fldPCJumpMove_tag, prevPosCount, 11960);
OFFSET_ASSERT(fldPCJumpMove_tag, unk2ebc, 11964);
OFFSET_ASSERT(fldPCJumpMove_tag, prevVel, 11968);
OFFSET_ASSERT(fldPCJumpMove_tag, prevFrame, 11976);
OFFSET_ASSERT(fldPCJumpMove_tag, unk2ecc, 11980);
OFFSET_ASSERT(fldPCJumpMove_tag, prevAngle, 12016);
OFFSET_ASSERT(fldPCJumpMove_tag, prevVelZ, 12024);
OFFSET_ASSERT(fldPCJumpMove_tag, unk2efc, 12028);
OFFSET_ASSERT(fldPCJumpMove_tag, curPos, 12528);
OFFSET_ASSERT(fldPCJumpMove_tag, curPosCount, 12536);
OFFSET_ASSERT(fldPCJumpMove_tag, unk30fc, 12540);
OFFSET_ASSERT(fldPCJumpMove_tag, curVel, 12544);
OFFSET_ASSERT(fldPCJumpMove_tag, curFrame, 12552);
OFFSET_ASSERT(fldPCJumpMove_tag, unk310c, 12556);
OFFSET_ASSERT(fldPCJumpMove_tag, curAngle, 12560);
OFFSET_ASSERT(fldPCJumpMove_tag, curVelZ, 12568);

struct fldPCJump_tag
{
    u8 unk0[11896];
    u8 jumpFlags;
    u8 unk2e79[55];
    s32 jumpStartX;
    s32 jumpStartY;
    s32 jumpStartZ;
    u8 unk2ebc[4];
    s32 jumpVelX;
    s32 jumpVelY;
    s32 jumpVelZ;
    u8 unk2ecc[4];
    s32 jumpEndX;
    s32 jumpEndY;
    s32 jumpEndZ;
    u8 unk2edc[4];
    s32 jumpParamX;
    s32 jumpParamY;
    s32 jumpParamZ;
    u8 unk2eec[4];
    s32 clsPosX;
    s32 clsPosY;
    s32 clsPosZ;
    u8 unk2efc[4];
};
SIZE_ASSERT(fldPCJump_tag, 12032);
OFFSET_ASSERT(fldPCJump_tag, unk0, 0);
OFFSET_ASSERT(fldPCJump_tag, jumpFlags, 11896);
OFFSET_ASSERT(fldPCJump_tag, unk2e79, 11897);
OFFSET_ASSERT(fldPCJump_tag, jumpStartX, 11952);
OFFSET_ASSERT(fldPCJump_tag, jumpStartY, 11956);
OFFSET_ASSERT(fldPCJump_tag, jumpStartZ, 11960);
OFFSET_ASSERT(fldPCJump_tag, unk2ebc, 11964);
OFFSET_ASSERT(fldPCJump_tag, jumpVelX, 11968);
OFFSET_ASSERT(fldPCJump_tag, jumpVelY, 11972);
OFFSET_ASSERT(fldPCJump_tag, jumpVelZ, 11976);
OFFSET_ASSERT(fldPCJump_tag, unk2ecc, 11980);
OFFSET_ASSERT(fldPCJump_tag, jumpEndX, 11984);
OFFSET_ASSERT(fldPCJump_tag, jumpEndY, 11988);
OFFSET_ASSERT(fldPCJump_tag, jumpEndZ, 11992);
OFFSET_ASSERT(fldPCJump_tag, unk2edc, 11996);
OFFSET_ASSERT(fldPCJump_tag, jumpParamX, 12000);
OFFSET_ASSERT(fldPCJump_tag, jumpParamY, 12004);
OFFSET_ASSERT(fldPCJump_tag, jumpParamZ, 12008);
OFFSET_ASSERT(fldPCJump_tag, unk2eec, 12012);
OFFSET_ASSERT(fldPCJump_tag, clsPosX, 12016);
OFFSET_ASSERT(fldPCJump_tag, clsPosY, 12020);
OFFSET_ASSERT(fldPCJump_tag, clsPosZ, 12024);
OFFSET_ASSERT(fldPCJump_tag, unk2efc, 12028);

struct fldPCLocalRef_tag
{
    u8 unk0[72];
    s64 pLocal;
};
SIZE_ASSERT(fldPCLocalRef_tag, 80);
OFFSET_ASSERT(fldPCLocalRef_tag, unk0, 0);
OFFSET_ASSERT(fldPCLocalRef_tag, pLocal, 72);

struct fldPCLookAroundWork_tag
{
    u8 unk0[1504];
    s16 state;
    u8 unk5e2[98];
    u8 flags;
    u8 unk645[1339];
    s32 timer;
};
SIZE_ASSERT(fldPCLookAroundWork_tag, 2948);
OFFSET_ASSERT(fldPCLookAroundWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCLookAroundWork_tag, state, 1504);
OFFSET_ASSERT(fldPCLookAroundWork_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCLookAroundWork_tag, flags, 1604);
OFFSET_ASSERT(fldPCLookAroundWork_tag, unk645, 1605);
OFFSET_ASSERT(fldPCLookAroundWork_tag, timer, 2944);

struct fldPCLookAround_tag
{
    u8 unk0[3100];
    s32 timer;
    s16 step;
    s16 mode;
    s16 flags;
    u8 pad_c26[2];
};
SIZE_ASSERT(fldPCLookAround_tag, 3112);
OFFSET_ASSERT(fldPCLookAround_tag, unk0, 0);
OFFSET_ASSERT(fldPCLookAround_tag, timer, 3100);
OFFSET_ASSERT(fldPCLookAround_tag, step, 3104);
OFFSET_ASSERT(fldPCLookAround_tag, mode, 3106);
OFFSET_ASSERT(fldPCLookAround_tag, flags, 3108);

struct fldPCMainUpdateWork_tag
{
    u8 unk0[248];
    s64 pTask;
    s64 pCameraTask;
    s64 pGreetingProc;
    u8 unk110[224];
    s16 subTableMajor;
    s16 subTableMinor;
    u8 unk1f4[172];
    s64 pFieldMng;
    u8 unk2a8[856];
    s64 pEpl;
    u8 unk608[40];
    s64 pPanelTask;
    u8 unk638[176];
    s64 pParentTask;
    u8 unk6f0[8064];
    s64 moveHistory;
    u8 unk2678[704];
    f32 speedScale;
    u8 unk293c[792];
    _B6733AC314D88DA0C444A622E59D68DE stateFlags;
    u8 unk2c58[4];
    s32 checkCount;
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk2c6c[36];
    f32 moveLen;
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer;
    u8 unk2c98[24];
    s32 prevCoverState;
    u8 unk2cb4[428];
    f32 upX;
    f32 upY;
    f32 upZ;
    u8 unk2e6c[4];
    _055B979D277805594691668546E814ED mode;
    u8 unk2e78[8];
    s32 transX;
    s32 transY;
    s32 transZ;
    u8 unk2e8c[20];
    s64 srcXY;
    s32 srcZ;
    u8 unk2eac[4];
    s64 startXY;
    s32 startZ;
    u8 unk2ebc[4];
    s64 pointXY;
    s32 pointZ;
    u8 unk2ecc[4];
    s64 targetXY;
    s32 targetZ;
    u8 unk2edc[4];
    s64 goalXY;
    s32 goalZ;
    u8 unk2eec[4];
    s64 homeXY;
    s32 homeZ;
    u8 unk2efc[180];
    s64 pRes;
    u8 unk2fb8[8];
    s32 baseX;
    s32 baseY;
    s32 baseZ;
    u8 unk2fcc[4];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    u8 unk2fdc[68];
    s32 localX;
    s32 localY;
    s32 localZ;
    u8 unk302c[76];
    s64 pNode;
    u8 unk3080[112];
    s64 sampleXY;
    s32 sampleZ;
    u8 unk30fc[4];
    s64 lastXY;
    s32 lastZ;
    u8 unk310c[4];
    s64 prevXY;
    s32 prevZ;
    u8 unk311c[212];
    s32 coverState;
    u8 unk31f4[12];
    s32 ptX;
    s32 ptY;
    s32 ptZ;
    u8 unk320c[4];
    s32 savedMode;
    u8 unk3214[12];
    s64 pRingBuf;
    u8 unk3228[88];
    s32 count;
    u8 unk3284[28];
    s64 pResUnit;
    u8 unk32a8[364];
    f32 elapsed;
    u8 flags;
    u8 unk3419[7];
    s64 pEplTask;
    s64 eplUid;
    u8 unk3430[8];
    s32 delay;
    u8 unk343c[20];
    f32 prevTouchW;
    f32 prevTouchH;
    _C3AD596546F8B2B617B3DDAC6587CCD2 touchDx;
    _C3AD596546F8B2B617B3DDAC6587CCD2 touchDy;
    u8 unk3460[176];
    s32 inputX;
    s32 inputY;
    s32 inputZ;
    u8 unk351c[4];
};
SIZE_ASSERT(fldPCMainUpdateWork_tag, 13600);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pTask, 248);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pCameraTask, 256);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pGreetingProc, 264);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk110, 272);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, subTableMajor, 496);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, subTableMinor, 498);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk1f4, 500);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pFieldMng, 672);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pEpl, 1536);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk608, 1544);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pPanelTask, 1584);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pParentTask, 1768);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk6f0, 1776);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, moveHistory, 9840);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2678, 9848);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, speedScale, 10552);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk293c, 10556);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, stateFlags, 11348);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, checkCount, 11356);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, dirX, 11360);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, dirY, 11364);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, dirZ, 11368);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2c6c, 11372);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, moveLen, 11408);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, timer, 11412);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2c98, 11416);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, prevCoverState, 11440);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2cb4, 11444);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, upX, 11872);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, upY, 11876);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, upZ, 11880);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2e6c, 11884);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, mode, 11888);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2e78, 11896);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, transX, 11904);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, transY, 11908);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, transZ, 11912);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2e8c, 11916);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, srcXY, 11936);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, srcZ, 11944);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2eac, 11948);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, startXY, 11952);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, startZ, 11960);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2ebc, 11964);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pointXY, 11968);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pointZ, 11976);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2ecc, 11980);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, targetXY, 11984);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, targetZ, 11992);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2edc, 11996);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, goalXY, 12000);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, goalZ, 12008);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2eec, 12012);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, homeXY, 12016);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, homeZ, 12024);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2efc, 12028);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pRes, 12208);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2fb8, 12216);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, baseX, 12224);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, baseY, 12228);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, baseZ, 12232);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2fcc, 12236);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, scaleX, 12240);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, scaleY, 12244);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, scaleZ, 12248);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk2fdc, 12252);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, localX, 12320);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, localY, 12324);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, localZ, 12328);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk302c, 12332);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pNode, 12408);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk3080, 12416);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, sampleXY, 12528);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, sampleZ, 12536);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk30fc, 12540);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, lastXY, 12544);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, lastZ, 12552);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk310c, 12556);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, prevXY, 12560);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, prevZ, 12568);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk311c, 12572);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, coverState, 12784);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk31f4, 12788);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, ptX, 12800);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, ptY, 12804);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, ptZ, 12808);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk320c, 12812);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, savedMode, 12816);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk3214, 12820);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pRingBuf, 12832);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk3228, 12840);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, count, 12928);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk3284, 12932);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pResUnit, 12960);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk32a8, 12968);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, elapsed, 13332);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, flags, 13336);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk3419, 13337);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, pEplTask, 13344);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, eplUid, 13352);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk3430, 13360);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, delay, 13368);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk343c, 13372);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, prevTouchW, 13392);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, prevTouchH, 13396);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, touchDx, 13400);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, touchDy, 13404);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk3460, 13408);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, inputX, 13584);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, inputY, 13588);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, inputZ, 13592);
OFFSET_ASSERT(fldPCMainUpdateWork_tag, unk351c, 13596);

struct fldPCMapCache_tag
{
    u8 unk0[248];
    s64 pMapWork;
    u8 unk100[240];
    s16 mapMajor;
    s16 mapMinor;
    u8 pad_1f4[4];
};
SIZE_ASSERT(fldPCMapCache_tag, 504);
OFFSET_ASSERT(fldPCMapCache_tag, unk0, 0);
OFFSET_ASSERT(fldPCMapCache_tag, pMapWork, 248);
OFFSET_ASSERT(fldPCMapCache_tag, unk100, 256);
OFFSET_ASSERT(fldPCMapCache_tag, mapMajor, 496);
OFFSET_ASSERT(fldPCMapCache_tag, mapMinor, 498);

struct fldPCMatrix_tag
{
    f32 rightX;
    f32 rightY;
    f32 rightZ;
    f32 rightW;
    f32 upX;
    f32 upY;
    f32 upZ;
    f32 upW;
    f32 frontX;
    f32 frontY;
    f32 frontZ;
    f32 frontW;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 posW;
};
SIZE_ASSERT(fldPCMatrix_tag, 64);
OFFSET_ASSERT(fldPCMatrix_tag, rightX, 0);
OFFSET_ASSERT(fldPCMatrix_tag, rightY, 4);
OFFSET_ASSERT(fldPCMatrix_tag, rightZ, 8);
OFFSET_ASSERT(fldPCMatrix_tag, rightW, 12);
OFFSET_ASSERT(fldPCMatrix_tag, upX, 16);
OFFSET_ASSERT(fldPCMatrix_tag, upY, 20);
OFFSET_ASSERT(fldPCMatrix_tag, upZ, 24);
OFFSET_ASSERT(fldPCMatrix_tag, upW, 28);
OFFSET_ASSERT(fldPCMatrix_tag, frontX, 32);
OFFSET_ASSERT(fldPCMatrix_tag, frontY, 36);
OFFSET_ASSERT(fldPCMatrix_tag, frontZ, 40);
OFFSET_ASSERT(fldPCMatrix_tag, frontW, 44);
OFFSET_ASSERT(fldPCMatrix_tag, posX, 48);
OFFSET_ASSERT(fldPCMatrix_tag, posY, 52);
OFFSET_ASSERT(fldPCMatrix_tag, posZ, 56);
OFFSET_ASSERT(fldPCMatrix_tag, posW, 60);

struct fldPCModelUpdate_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[12760];
    s64 pResUnit;
    s64 pNode;
    s64 pTargetNode;
    s64 pRootNode;
    u8 flags;
    u8 unk32fc[4];
    u8 pad_32fd[3];
};
SIZE_ASSERT(fldPCModelUpdate_tag, 13056);
OFFSET_ASSERT(fldPCModelUpdate_tag, unk0, 0);
OFFSET_ASSERT(fldPCModelUpdate_tag, pTask, 248);
OFFSET_ASSERT(fldPCModelUpdate_tag, unk100, 256);
OFFSET_ASSERT(fldPCModelUpdate_tag, pResUnit, 13016);
OFFSET_ASSERT(fldPCModelUpdate_tag, pNode, 13024);
OFFSET_ASSERT(fldPCModelUpdate_tag, pTargetNode, 13032);
OFFSET_ASSERT(fldPCModelUpdate_tag, pRootNode, 13040);
OFFSET_ASSERT(fldPCModelUpdate_tag, flags, 13048);
OFFSET_ASSERT(fldPCModelUpdate_tag, unk32fc, 13049);

struct fldPCMoveFlags_tag
{
    u8 unk0[3416];
    s16 moveFlags;
};
SIZE_ASSERT(fldPCMoveFlags_tag, 3418);
OFFSET_ASSERT(fldPCMoveFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPCMoveFlags_tag, moveFlags, 3416);

struct fldPCMoveResetWork_tag
{
    u8 unk0[11348];
    s32 flags;
};
SIZE_ASSERT(fldPCMoveResetWork_tag, 11352);
OFFSET_ASSERT(fldPCMoveResetWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCMoveResetWork_tag, flags, 11348);

struct fldPCMoveState_tag
{
    u8 unk0[1504];
    s16 moveState;
    u8 unk5e2[98];
    u8 moveFlags;
    u8 pad_645[1];
};
SIZE_ASSERT(fldPCMoveState_tag, 1606);
OFFSET_ASSERT(fldPCMoveState_tag, unk0, 0);
OFFSET_ASSERT(fldPCMoveState_tag, moveState, 1504);
OFFSET_ASSERT(fldPCMoveState_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCMoveState_tag, moveFlags, 1604);

struct fldPCMoveWork_tag
{
    u8 unk0[11896];
    u8 flags;
    u8 unk2e79[39];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk2eac[4];
    s32 prevPosX;
    s32 prevPosY;
    s32 prevPosZ;
    u8 unk2ebc[4];
    s32 srcPosX;
    s32 srcPosY;
    s32 srcPosZ;
    u8 unk2ecc[4];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unk2edc[4];
    s32 clsPosX;
    s32 clsPosY;
    s32 clsPosZ;
    u8 unk2eec[4];
};
SIZE_ASSERT(fldPCMoveWork_tag, 12016);
OFFSET_ASSERT(fldPCMoveWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCMoveWork_tag, flags, 11896);
OFFSET_ASSERT(fldPCMoveWork_tag, unk2e79, 11897);
OFFSET_ASSERT(fldPCMoveWork_tag, posX, 11936);
OFFSET_ASSERT(fldPCMoveWork_tag, posY, 11940);
OFFSET_ASSERT(fldPCMoveWork_tag, posZ, 11944);
OFFSET_ASSERT(fldPCMoveWork_tag, unk2eac, 11948);
OFFSET_ASSERT(fldPCMoveWork_tag, prevPosX, 11952);
OFFSET_ASSERT(fldPCMoveWork_tag, prevPosY, 11956);
OFFSET_ASSERT(fldPCMoveWork_tag, prevPosZ, 11960);
OFFSET_ASSERT(fldPCMoveWork_tag, unk2ebc, 11964);
OFFSET_ASSERT(fldPCMoveWork_tag, srcPosX, 11968);
OFFSET_ASSERT(fldPCMoveWork_tag, srcPosY, 11972);
OFFSET_ASSERT(fldPCMoveWork_tag, srcPosZ, 11976);
OFFSET_ASSERT(fldPCMoveWork_tag, unk2ecc, 11980);
OFFSET_ASSERT(fldPCMoveWork_tag, dirX, 11984);
OFFSET_ASSERT(fldPCMoveWork_tag, dirY, 11988);
OFFSET_ASSERT(fldPCMoveWork_tag, dirZ, 11992);
OFFSET_ASSERT(fldPCMoveWork_tag, unk2edc, 11996);
OFFSET_ASSERT(fldPCMoveWork_tag, clsPosX, 12000);
OFFSET_ASSERT(fldPCMoveWork_tag, clsPosY, 12004);
OFFSET_ASSERT(fldPCMoveWork_tag, clsPosZ, 12008);
OFFSET_ASSERT(fldPCMoveWork_tag, unk2eec, 12012);

struct fldPCMoveableWork_tag
{
    u8 unk0[1504];
    s16 moveState;
};
SIZE_ASSERT(fldPCMoveableWork_tag, 1506);
OFFSET_ASSERT(fldPCMoveableWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCMoveableWork_tag, moveState, 1504);

struct fldPCNodeRef_tag
{
    u8 unk0[4];
    s32 posY;
};
SIZE_ASSERT(fldPCNodeRef_tag, 8);
OFFSET_ASSERT(fldPCNodeRef_tag, unk0, 0);
OFFSET_ASSERT(fldPCNodeRef_tag, posY, 4);

struct fldPCPassGate_tag
{
    u8 unk0[3376];
    u8 enabled;
};
SIZE_ASSERT(fldPCPassGate_tag, 3377);
OFFSET_ASSERT(fldPCPassGate_tag, unk0, 0);
OFFSET_ASSERT(fldPCPassGate_tag, enabled, 3376);

struct fldPCPauseState_tag
{
    u8 unk0[3570];
    s16 pauseFlags;
    u8 unkdf4[68];
    s64 pPauseTask;
    u8 unke40[4];
    u8 pad_e44[4];
    s64 pPauseWork;
    s64 unke4c;
};
SIZE_ASSERT(fldPCPauseState_tag, 3672);
OFFSET_ASSERT(fldPCPauseState_tag, unk0, 0);
OFFSET_ASSERT(fldPCPauseState_tag, pauseFlags, 3570);
OFFSET_ASSERT(fldPCPauseState_tag, unkdf4, 3572);
OFFSET_ASSERT(fldPCPauseState_tag, pPauseTask, 3640);
OFFSET_ASSERT(fldPCPauseState_tag, unke40, 3648);
OFFSET_ASSERT(fldPCPauseState_tag, pPauseWork, 3656);
OFFSET_ASSERT(fldPCPauseState_tag, unke4c, 3664);

struct fldPCPauseWork_tag
{
    u8 unk0[3316];
    s16 pauseFlags;
};
SIZE_ASSERT(fldPCPauseWork_tag, 3318);
OFFSET_ASSERT(fldPCPauseWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCPauseWork_tag, pauseFlags, 3316);

struct fldPCPosWork_tag
{
    u8 unk0[11344];
    s16 state;
    u8 unk2c52[94];
    s32 count;
    u8 unk2cb4[4];
};
SIZE_ASSERT(fldPCPosWork_tag, 11448);
OFFSET_ASSERT(fldPCPosWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCPosWork_tag, state, 11344);
OFFSET_ASSERT(fldPCPosWork_tag, unk2c52, 11346);
OFFSET_ASSERT(fldPCPosWork_tag, count, 11440);
OFFSET_ASSERT(fldPCPosWork_tag, unk2cb4, 11444);

struct fldPCRollVector_tag
{
    s32 x;
    s32 y;
    s32 z;
};
SIZE_ASSERT(fldPCRollVector_tag, 12);
OFFSET_ASSERT(fldPCRollVector_tag, x, 0);
OFFSET_ASSERT(fldPCRollVector_tag, y, 4);
OFFSET_ASSERT(fldPCRollVector_tag, z, 8);

struct fldPCRollWork_tag
{
    u8 unk0[11896];
    u8 flags;
    u8 unk2e79[39];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk2eac[4];
    s32 prevPosX;
    s32 prevPosY;
    s32 prevPosZ;
    u8 unk2ebc[4];
    s32 srcPosX;
    s32 srcPosY;
    s32 srcPosZ;
    u8 unk2ecc[4];
};
SIZE_ASSERT(fldPCRollWork_tag, 11984);
OFFSET_ASSERT(fldPCRollWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCRollWork_tag, flags, 11896);
OFFSET_ASSERT(fldPCRollWork_tag, unk2e79, 11897);
OFFSET_ASSERT(fldPCRollWork_tag, posX, 11936);
OFFSET_ASSERT(fldPCRollWork_tag, posY, 11940);
OFFSET_ASSERT(fldPCRollWork_tag, posZ, 11944);
OFFSET_ASSERT(fldPCRollWork_tag, unk2eac, 11948);
OFFSET_ASSERT(fldPCRollWork_tag, prevPosX, 11952);
OFFSET_ASSERT(fldPCRollWork_tag, prevPosY, 11956);
OFFSET_ASSERT(fldPCRollWork_tag, prevPosZ, 11960);
OFFSET_ASSERT(fldPCRollWork_tag, unk2ebc, 11964);
OFFSET_ASSERT(fldPCRollWork_tag, srcPosX, 11968);
OFFSET_ASSERT(fldPCRollWork_tag, srcPosY, 11972);
OFFSET_ASSERT(fldPCRollWork_tag, srcPosZ, 11976);
OFFSET_ASSERT(fldPCRollWork_tag, unk2ecc, 11980);

struct fldPCRotWork_tag
{
    u8 unk0[12304];
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    u8 unk301c[92];
    s64 pNodeMain;
    s64 pNodeSub;
    s64 pNodeChild;
    u8 unk3090[8];
    s64 pNodeAim;
    u8 unk30a0[12];
    f32 eulerX;
    u8 unk30b0[8];
    f32 eulerZ;
    u8 pad_30bc[4];
};
SIZE_ASSERT(fldPCRotWork_tag, 12480);
OFFSET_ASSERT(fldPCRotWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCRotWork_tag, rotX, 12304);
OFFSET_ASSERT(fldPCRotWork_tag, rotY, 12308);
OFFSET_ASSERT(fldPCRotWork_tag, rotZ, 12312);
OFFSET_ASSERT(fldPCRotWork_tag, unk301c, 12316);
OFFSET_ASSERT(fldPCRotWork_tag, pNodeMain, 12408);
OFFSET_ASSERT(fldPCRotWork_tag, pNodeSub, 12416);
OFFSET_ASSERT(fldPCRotWork_tag, pNodeChild, 12424);
OFFSET_ASSERT(fldPCRotWork_tag, unk3090, 12432);
OFFSET_ASSERT(fldPCRotWork_tag, pNodeAim, 12440);
OFFSET_ASSERT(fldPCRotWork_tag, unk30a0, 12448);
OFFSET_ASSERT(fldPCRotWork_tag, eulerX, 12460);
OFFSET_ASSERT(fldPCRotWork_tag, unk30b0, 12464);
OFFSET_ASSERT(fldPCRotWork_tag, eulerZ, 12472);

struct fldPCSearchLightQuery_tag
{
    u8 unk0[3616];
    u8 flags;
};
SIZE_ASSERT(fldPCSearchLightQuery_tag, 3617);
OFFSET_ASSERT(fldPCSearchLightQuery_tag, unk0, 0);
OFFSET_ASSERT(fldPCSearchLightQuery_tag, flags, 3616);

struct fldPCSearchLightWork_tag
{
    u8 unk0[3616];
    u8 flags;
};
SIZE_ASSERT(fldPCSearchLightWork_tag, 3617);
OFFSET_ASSERT(fldPCSearchLightWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCSearchLightWork_tag, flags, 3616);

struct fldPCSearchModeWork_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[416];
    s64 pResrcUnit;
    u8 unk2a8[904];
    s64 pSearchTask;
    u8 unk638[9756];
    s32 flags;
    u8 unk2c58[1584];
    s32 searchCount;
    u8 unk328c[232];
    s32 modeFlags;
};
SIZE_ASSERT(fldPCSearchModeWork_tag, 13176);
OFFSET_ASSERT(fldPCSearchModeWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCSearchModeWork_tag, pTask, 248);
OFFSET_ASSERT(fldPCSearchModeWork_tag, unk100, 256);
OFFSET_ASSERT(fldPCSearchModeWork_tag, pResrcUnit, 672);
OFFSET_ASSERT(fldPCSearchModeWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldPCSearchModeWork_tag, pSearchTask, 1584);
OFFSET_ASSERT(fldPCSearchModeWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPCSearchModeWork_tag, flags, 11348);
OFFSET_ASSERT(fldPCSearchModeWork_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPCSearchModeWork_tag, searchCount, 12936);
OFFSET_ASSERT(fldPCSearchModeWork_tag, unk328c, 12940);
OFFSET_ASSERT(fldPCSearchModeWork_tag, modeFlags, 13172);

struct fldPCSearch_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkc[4];
    s32 prevPosX;
    s32 prevPosY;
    s32 prevPosZ;
    u8 unk1c[4];
    s32 timer;
    s32 scale;
    u8 isActive;
    u8 unk29[1];
    s16 index;
    u8 unk2c[4];
    s64 pTarget;
};
SIZE_ASSERT(fldPCSearch_tag, 56);
OFFSET_ASSERT(fldPCSearch_tag, posX, 0);
OFFSET_ASSERT(fldPCSearch_tag, posY, 4);
OFFSET_ASSERT(fldPCSearch_tag, posZ, 8);
OFFSET_ASSERT(fldPCSearch_tag, unkc, 12);
OFFSET_ASSERT(fldPCSearch_tag, prevPosX, 16);
OFFSET_ASSERT(fldPCSearch_tag, prevPosY, 20);
OFFSET_ASSERT(fldPCSearch_tag, prevPosZ, 24);
OFFSET_ASSERT(fldPCSearch_tag, unk1c, 28);
OFFSET_ASSERT(fldPCSearch_tag, timer, 32);
OFFSET_ASSERT(fldPCSearch_tag, scale, 36);
OFFSET_ASSERT(fldPCSearch_tag, isActive, 40);
OFFSET_ASSERT(fldPCSearch_tag, unk29, 41);
OFFSET_ASSERT(fldPCSearch_tag, index, 42);
OFFSET_ASSERT(fldPCSearch_tag, unk2c, 44);
OFFSET_ASSERT(fldPCSearch_tag, pTarget, 48);

struct fldPCSlide_tag
{
    u8 unk0[11920];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk2e9c[4];
    s32 dstPosX;
    s32 dstPosY;
    s32 dstPosZ;
    u8 unk2eac[4];
    s32 refPosX;
    s32 refPosY;
    s32 refPosZ;
};
SIZE_ASSERT(fldPCSlide_tag, 11964);
OFFSET_ASSERT(fldPCSlide_tag, unk0, 0);
OFFSET_ASSERT(fldPCSlide_tag, posX, 11920);
OFFSET_ASSERT(fldPCSlide_tag, posY, 11924);
OFFSET_ASSERT(fldPCSlide_tag, posZ, 11928);
OFFSET_ASSERT(fldPCSlide_tag, unk2e9c, 11932);
OFFSET_ASSERT(fldPCSlide_tag, dstPosX, 11936);
OFFSET_ASSERT(fldPCSlide_tag, dstPosY, 11940);
OFFSET_ASSERT(fldPCSlide_tag, dstPosZ, 11944);
OFFSET_ASSERT(fldPCSlide_tag, unk2eac, 11948);
OFFSET_ASSERT(fldPCSlide_tag, refPosX, 11952);
OFFSET_ASSERT(fldPCSlide_tag, refPosY, 11956);
OFFSET_ASSERT(fldPCSlide_tag, refPosZ, 11960);

struct fldPCSneakFlags_tag
{
    u8 unk0[1510];
    u8 flags;
};
SIZE_ASSERT(fldPCSneakFlags_tag, 1511);
OFFSET_ASSERT(fldPCSneakFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPCSneakFlags_tag, flags, 1510);

struct fldPCSortItem_tag
{
    u8 unk0[8];
    f32 sortKey;
};
SIZE_ASSERT(fldPCSortItem_tag, 12);
OFFSET_ASSERT(fldPCSortItem_tag, unk0, 0);
OFFSET_ASSERT(fldPCSortItem_tag, sortKey, 8);

struct fldPCSortKey_tag
{
    u8 unk0[8];
    f32 value;
};
SIZE_ASSERT(fldPCSortKey_tag, 12);
OFFSET_ASSERT(fldPCSortKey_tag, unk0, 0);
OFFSET_ASSERT(fldPCSortKey_tag, value, 8);

struct fldPCStateHitWork_tag
{
    u8 unk0[11348];
    s16 hitFlags;
    u8 unk2c56[6];
    s32 hitState;
};
SIZE_ASSERT(fldPCStateHitWork_tag, 11360);
OFFSET_ASSERT(fldPCStateHitWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCStateHitWork_tag, hitFlags, 11348);
OFFSET_ASSERT(fldPCStateHitWork_tag, unk2c56, 11350);
OFFSET_ASSERT(fldPCStateHitWork_tag, hitState, 11356);

struct fldPCStateView_tag
{
    u8 unk0[1504];
    s16 state;
};
SIZE_ASSERT(fldPCStateView_tag, 1506);
OFFSET_ASSERT(fldPCStateView_tag, unk0, 0);
OFFSET_ASSERT(fldPCStateView_tag, state, 1504);

struct fldPCStateWork_tag
{
    u8 unk0[1504];
    s16 state;
};
SIZE_ASSERT(fldPCStateWork_tag, 1506);
OFFSET_ASSERT(fldPCStateWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCStateWork_tag, state, 1504);

struct fldPCStatus_tag
{
    u8 unk0[1504];
    s16 state;
    u8 unk5e2[98];
    s32 flags;
};
SIZE_ASSERT(fldPCStatus_tag, 1608);
OFFSET_ASSERT(fldPCStatus_tag, unk0, 0);
OFFSET_ASSERT(fldPCStatus_tag, state, 1504);
OFFSET_ASSERT(fldPCStatus_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCStatus_tag, flags, 1604);

struct fldPCStealthActionWork_tag
{
    u8 unk0[256];
    s64 pCamera;
    u8 unk108[1320];
    s64 pLockOnTarget;
    u8 unk638[8];
    s64 pEplData;
    u8 unk648[160];
    s64 pPrevTask;
    u8 unk6f0[9668];
    s32 flags;
    u8 unk2cb8[88];
    f32 savedPosX;
    f32 savedPosY;
    f32 savedPosZ;
    u8 unk2d1c[20];
    f32 homeX;
    f32 homeY;
    f32 homeZ;
    u8 unk2d3c[1044];
    s64 pSavePos;
    u8 unk3158[8];
    f32 targetX;
    f32 targetY;
    f32 targetZ;
    u8 unk316c[101];
    u8 actionState;
    u8 moveFlags;
    u8 unk31d3[1];
    s32 emyIndex;
    s32 attackCount;
    u8 unk31dc[16];
    f32 dist;
    u8 unk31f0[856];
    s64 pEffect;
    u8 unk3550[16];
    s64 pFollowTask;
    u8 unk3568[16];
    s64 taskId;
    s64 pTask;
};
SIZE_ASSERT(fldPCStealthActionWork_tag, 13704);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCStealthActionWork_tag, pCamera, 256);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk108, 264);
OFFSET_ASSERT(fldPCStealthActionWork_tag, pLockOnTarget, 1584);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPCStealthActionWork_tag, pEplData, 1600);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk648, 1608);
OFFSET_ASSERT(fldPCStealthActionWork_tag, pPrevTask, 1768);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk6f0, 1776);
OFFSET_ASSERT(fldPCStealthActionWork_tag, flags, 11444);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk2cb8, 11448);
OFFSET_ASSERT(fldPCStealthActionWork_tag, savedPosX, 11536);
OFFSET_ASSERT(fldPCStealthActionWork_tag, savedPosY, 11540);
OFFSET_ASSERT(fldPCStealthActionWork_tag, savedPosZ, 11544);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk2d1c, 11548);
OFFSET_ASSERT(fldPCStealthActionWork_tag, homeX, 11568);
OFFSET_ASSERT(fldPCStealthActionWork_tag, homeY, 11572);
OFFSET_ASSERT(fldPCStealthActionWork_tag, homeZ, 11576);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk2d3c, 11580);
OFFSET_ASSERT(fldPCStealthActionWork_tag, pSavePos, 12624);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk3158, 12632);
OFFSET_ASSERT(fldPCStealthActionWork_tag, targetX, 12640);
OFFSET_ASSERT(fldPCStealthActionWork_tag, targetY, 12644);
OFFSET_ASSERT(fldPCStealthActionWork_tag, targetZ, 12648);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk316c, 12652);
OFFSET_ASSERT(fldPCStealthActionWork_tag, actionState, 12753);
OFFSET_ASSERT(fldPCStealthActionWork_tag, moveFlags, 12754);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk31d3, 12755);
OFFSET_ASSERT(fldPCStealthActionWork_tag, emyIndex, 12756);
OFFSET_ASSERT(fldPCStealthActionWork_tag, attackCount, 12760);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk31dc, 12764);
OFFSET_ASSERT(fldPCStealthActionWork_tag, dist, 12780);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk31f0, 12784);
OFFSET_ASSERT(fldPCStealthActionWork_tag, pEffect, 13640);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk3550, 13648);
OFFSET_ASSERT(fldPCStealthActionWork_tag, pFollowTask, 13664);
OFFSET_ASSERT(fldPCStealthActionWork_tag, unk3568, 13672);
OFFSET_ASSERT(fldPCStealthActionWork_tag, taskId, 13688);
OFFSET_ASSERT(fldPCStealthActionWork_tag, pTask, 13696);

struct fldPCStealthWork_tag
{
    u8 unk0[2914];
    u8 flags;
};
SIZE_ASSERT(fldPCStealthWork_tag, 2915);
OFFSET_ASSERT(fldPCStealthWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCStealthWork_tag, flags, 2914);

struct fldPCSync_tag
{
    u8 unk0[1504];
    s16 state;
    u8 unk5e2[1438];
    s32 curTick;
    u8 unkb84[4];
    s32 prevTick;
};
SIZE_ASSERT(fldPCSync_tag, 2956);
OFFSET_ASSERT(fldPCSync_tag, unk0, 0);
OFFSET_ASSERT(fldPCSync_tag, state, 1504);
OFFSET_ASSERT(fldPCSync_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCSync_tag, curTick, 2944);
OFFSET_ASSERT(fldPCSync_tag, unkb84, 2948);
OFFSET_ASSERT(fldPCSync_tag, prevTick, 2952);

struct fldPCTargetEnemyWork_tag
{
    u8 unk0[11344];
    s16 state;
    u8 unk2c52[1438];
    s32 enemyId;
    u8 unk31f4[4];
};
SIZE_ASSERT(fldPCTargetEnemyWork_tag, 12792);
OFFSET_ASSERT(fldPCTargetEnemyWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCTargetEnemyWork_tag, state, 11344);
OFFSET_ASSERT(fldPCTargetEnemyWork_tag, unk2c52, 11346);
OFFSET_ASSERT(fldPCTargetEnemyWork_tag, enemyId, 12784);
OFFSET_ASSERT(fldPCTargetEnemyWork_tag, unk31f4, 12788);

struct fldPCTaskDropNode_tag
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(fldPCTaskDropNode_tag, 80);
OFFSET_ASSERT(fldPCTaskDropNode_tag, unk0, 0);
OFFSET_ASSERT(fldPCTaskDropNode_tag, unk48, 72);

struct fldPCTaskDropRef_tag
{
    u8 unk0[72];
    fldPCTaskDropTarget_tag *pTarget;
};
SIZE_ASSERT(fldPCTaskDropRef_tag, 80);
OFFSET_ASSERT(fldPCTaskDropRef_tag, unk0, 0);
OFFSET_ASSERT(fldPCTaskDropRef_tag, pTarget, 72);

struct fldPCTaskDropTarget_tag
{
    u8 unk0[248];
    fldPCTaskDropNode_tag *unkf8;
};
SIZE_ASSERT(fldPCTaskDropTarget_tag, 256);
OFFSET_ASSERT(fldPCTaskDropTarget_tag, unk0, 0);
OFFSET_ASSERT(fldPCTaskDropTarget_tag, unkf8, 248);

struct fldPCTransform_tag
{
    u8 unk0[4];
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
};
SIZE_ASSERT(fldPCTransform_tag, 64);
OFFSET_ASSERT(fldPCTransform_tag, unk0, 0);
OFFSET_ASSERT(fldPCTransform_tag, m00, 4);
OFFSET_ASSERT(fldPCTransform_tag, m01, 8);
OFFSET_ASSERT(fldPCTransform_tag, m02, 12);
OFFSET_ASSERT(fldPCTransform_tag, m03, 16);
OFFSET_ASSERT(fldPCTransform_tag, m10, 20);
OFFSET_ASSERT(fldPCTransform_tag, m11, 24);
OFFSET_ASSERT(fldPCTransform_tag, m12, 28);
OFFSET_ASSERT(fldPCTransform_tag, m13, 32);
OFFSET_ASSERT(fldPCTransform_tag, m20, 36);
OFFSET_ASSERT(fldPCTransform_tag, m21, 40);
OFFSET_ASSERT(fldPCTransform_tag, m22, 44);
OFFSET_ASSERT(fldPCTransform_tag, m23, 48);
OFFSET_ASSERT(fldPCTransform_tag, m30, 52);
OFFSET_ASSERT(fldPCTransform_tag, m31, 56);
OFFSET_ASSERT(fldPCTransform_tag, m32, 60);

struct fldPCUnit_tag
{
    u8 unk0[3584];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unke0c[4];
    s32 velX;
    s32 velY;
    s32 velZ;
    u8 unke1c[4];
    s16 flags;
    u8 unke22[6];
};
SIZE_ASSERT(fldPCUnit_tag, 3624);
OFFSET_ASSERT(fldPCUnit_tag, unk0, 0);
OFFSET_ASSERT(fldPCUnit_tag, posX, 3584);
OFFSET_ASSERT(fldPCUnit_tag, posY, 3588);
OFFSET_ASSERT(fldPCUnit_tag, posZ, 3592);
OFFSET_ASSERT(fldPCUnit_tag, unke0c, 3596);
OFFSET_ASSERT(fldPCUnit_tag, velX, 3600);
OFFSET_ASSERT(fldPCUnit_tag, velY, 3604);
OFFSET_ASSERT(fldPCUnit_tag, velZ, 3608);
OFFSET_ASSERT(fldPCUnit_tag, unke1c, 3612);
OFFSET_ASSERT(fldPCUnit_tag, flags, 3616);
OFFSET_ASSERT(fldPCUnit_tag, unke22, 3618);

struct fldPCVec3_tag
{
    u8 unk0[4];
    f32 x;
    f32 y;
    u8 unkc[4];
};
SIZE_ASSERT(fldPCVec3_tag, 16);
OFFSET_ASSERT(fldPCVec3_tag, unk0, 0);
OFFSET_ASSERT(fldPCVec3_tag, x, 4);
OFFSET_ASSERT(fldPCVec3_tag, y, 8);
OFFSET_ASSERT(fldPCVec3_tag, unkc, 12);

struct fldPCWireMove_tag
{
    u8 unk0[1504];
    s16 state;
    u8 unk5e2[846];
    s64 pTask;
    s64 taskKey;
    u8 unk940[193];
    u8 flags;
    s16 level;
    u8 pad_a04[4];
};
SIZE_ASSERT(fldPCWireMove_tag, 2568);
OFFSET_ASSERT(fldPCWireMove_tag, unk0, 0);
OFFSET_ASSERT(fldPCWireMove_tag, state, 1504);
OFFSET_ASSERT(fldPCWireMove_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCWireMove_tag, pTask, 2352);
OFFSET_ASSERT(fldPCWireMove_tag, taskKey, 2360);
OFFSET_ASSERT(fldPCWireMove_tag, unk940, 2368);
OFFSET_ASSERT(fldPCWireMove_tag, flags, 2561);
OFFSET_ASSERT(fldPCWireMove_tag, level, 2562);

struct fldPCWireSetupParam_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldPCWireSetupParam_tag, 80);
OFFSET_ASSERT(fldPCWireSetupParam_tag, unk0, 0);
OFFSET_ASSERT(fldPCWireSetupParam_tag, pWork, 72);

struct fldPCWireSetupWork_tag
{
    u8 unk0[248];
    fldPCWireSetupParam_tag *pParam;
    u8 unk100[1008];
    s64 pResrc;
    u8 unk4f8[312];
    s64 pPanel;
    u8 unk638[10600];
    s64 pAlignUnit;
    s64 alignCache;
    s64 bgId;
    u8 unk2fb8[8];
    f32 homeX;
    f32 homeY;
    f32 homeZ;
    u8 unk2fcc[52];
    s32 savePosX;
    s32 savePosY;
    s32 savePosZ;
    u8 unk300c[20];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk302c[36];
    s32 rotQuat;
    s32 unk3054;
    s32 unk3058;
    s32 unk305c;
    s32 hitFlag;
    f32 offX;
    s32 offFlag;
    f32 offY;
    u8 unk3070[16];
    s64 pHelperNode;
    s64 pTelescopicNode;
    s64 pAttachNode;
    s64 pNode;
    u8 unk30a0[4];
    f32 angle;
    u8 unk30a8[24];
    s64 scale;
};
SIZE_ASSERT(fldPCWireSetupWork_tag, 12488);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk0, 0);
OFFSET_ASSERT(fldPCWireSetupWork_tag, pParam, 248);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk100, 256);
OFFSET_ASSERT(fldPCWireSetupWork_tag, pResrc, 1264);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk4f8, 1272);
OFFSET_ASSERT(fldPCWireSetupWork_tag, pPanel, 1584);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPCWireSetupWork_tag, pAlignUnit, 12192);
OFFSET_ASSERT(fldPCWireSetupWork_tag, alignCache, 12200);
OFFSET_ASSERT(fldPCWireSetupWork_tag, bgId, 12208);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk2fb8, 12216);
OFFSET_ASSERT(fldPCWireSetupWork_tag, homeX, 12224);
OFFSET_ASSERT(fldPCWireSetupWork_tag, homeY, 12228);
OFFSET_ASSERT(fldPCWireSetupWork_tag, homeZ, 12232);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk2fcc, 12236);
OFFSET_ASSERT(fldPCWireSetupWork_tag, savePosX, 12288);
OFFSET_ASSERT(fldPCWireSetupWork_tag, savePosY, 12292);
OFFSET_ASSERT(fldPCWireSetupWork_tag, savePosZ, 12296);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk300c, 12300);
OFFSET_ASSERT(fldPCWireSetupWork_tag, posX, 12320);
OFFSET_ASSERT(fldPCWireSetupWork_tag, posY, 12324);
OFFSET_ASSERT(fldPCWireSetupWork_tag, posZ, 12328);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk302c, 12332);
OFFSET_ASSERT(fldPCWireSetupWork_tag, rotQuat, 12368);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk3054, 12372);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk3058, 12376);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk305c, 12380);
OFFSET_ASSERT(fldPCWireSetupWork_tag, hitFlag, 12384);
OFFSET_ASSERT(fldPCWireSetupWork_tag, offX, 12388);
OFFSET_ASSERT(fldPCWireSetupWork_tag, offFlag, 12392);
OFFSET_ASSERT(fldPCWireSetupWork_tag, offY, 12396);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk3070, 12400);
OFFSET_ASSERT(fldPCWireSetupWork_tag, pHelperNode, 12416);
OFFSET_ASSERT(fldPCWireSetupWork_tag, pTelescopicNode, 12424);
OFFSET_ASSERT(fldPCWireSetupWork_tag, pAttachNode, 12432);
OFFSET_ASSERT(fldPCWireSetupWork_tag, pNode, 12440);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk30a0, 12448);
OFFSET_ASSERT(fldPCWireSetupWork_tag, angle, 12452);
OFFSET_ASSERT(fldPCWireSetupWork_tag, unk30a8, 12456);
OFFSET_ASSERT(fldPCWireSetupWork_tag, scale, 12480);

struct fldPCWireSpeed_tag
{
    u8 unk0[1504];
    s16 state;
    u8 unk5e2[1134];
    f32 wireSpeedX;
    f32 wireSpeedY;
};
SIZE_ASSERT(fldPCWireSpeed_tag, 2648);
OFFSET_ASSERT(fldPCWireSpeed_tag, unk0, 0);
OFFSET_ASSERT(fldPCWireSpeed_tag, state, 1504);
OFFSET_ASSERT(fldPCWireSpeed_tag, unk5e2, 1506);
OFFSET_ASSERT(fldPCWireSpeed_tag, wireSpeedX, 2640);
OFFSET_ASSERT(fldPCWireSpeed_tag, wireSpeedY, 2644);

struct fldPC_tag
{
    u8 unk0[11348];
    s32 flags;
    u8 unk2c58[1992];
    s64 pTask;
    s64 taskKey;
};
SIZE_ASSERT(fldPC_tag, 13360);
OFFSET_ASSERT(fldPC_tag, unk0, 0);
OFFSET_ASSERT(fldPC_tag, flags, 11348);
OFFSET_ASSERT(fldPC_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPC_tag, pTask, 13344);
OFFSET_ASSERT(fldPC_tag, taskKey, 13352);

struct fldPcCameraCollisWork_tag
{
    u8 unk0[256];
    s64 pCameraTask;
    u8 unk108[1320];
    s64 pFieldTask;
    u8 unk638[8248];
    s64 unit;
    u8 unk2678[1500];
    _B6733AC314D88DA0C444A622E59D68DE stateFlags;
    u8 unk2c58[2136];
    f32 yawAngle;
    u8 unk34b4[108];
    s32 hitState;
    u8 unk3524[4];
};
SIZE_ASSERT(fldPcCameraCollisWork_tag, 13608);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, unk0, 0);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, pCameraTask, 256);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, unk108, 264);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, pFieldTask, 1584);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, unit, 9840);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, unk2678, 9848);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, stateFlags, 11348);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, yawAngle, 13488);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, unk34b4, 13492);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, hitState, 13600);
OFFSET_ASSERT(fldPcCameraCollisWork_tag, unk3524, 13604);

struct fldPcDngMapContext_tag
{
    u8 unk0[72];
    s64 pOwner;
};
SIZE_ASSERT(fldPcDngMapContext_tag, 80);
OFFSET_ASSERT(fldPcDngMapContext_tag, unk0, 0);
OFFSET_ASSERT(fldPcDngMapContext_tag, pOwner, 72);

struct fldPcResetWork_tag
{
    u8 unk0[248];
    s64 pEnvTask;
    s64 pCameraTask;
    u8 unk108[1320];
    s64 pPanelTask;
    u8 unk638[9756];
    s32 stateFlags;
    u8 unk2c58[72];
    s64 pResetTask;
    u8 unk2ca8[424];
    s32 savedRotX;
    s32 savedRotY;
    s32 savedRotZ;
    u8 unk2e5c[916];
    s32 actionState;
    u8 unk31f4[132];
    s16 resetFlags;
    u8 unk327a[2];
    s32 resetTimer;
};
SIZE_ASSERT(fldPcResetWork_tag, 12928);
OFFSET_ASSERT(fldPcResetWork_tag, unk0, 0);
OFFSET_ASSERT(fldPcResetWork_tag, pEnvTask, 248);
OFFSET_ASSERT(fldPcResetWork_tag, pCameraTask, 256);
OFFSET_ASSERT(fldPcResetWork_tag, unk108, 264);
OFFSET_ASSERT(fldPcResetWork_tag, pPanelTask, 1584);
OFFSET_ASSERT(fldPcResetWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPcResetWork_tag, stateFlags, 11348);
OFFSET_ASSERT(fldPcResetWork_tag, unk2c58, 11352);
OFFSET_ASSERT(fldPcResetWork_tag, pResetTask, 11424);
OFFSET_ASSERT(fldPcResetWork_tag, unk2ca8, 11432);
OFFSET_ASSERT(fldPcResetWork_tag, savedRotX, 11856);
OFFSET_ASSERT(fldPcResetWork_tag, savedRotY, 11860);
OFFSET_ASSERT(fldPcResetWork_tag, savedRotZ, 11864);
OFFSET_ASSERT(fldPcResetWork_tag, unk2e5c, 11868);
OFFSET_ASSERT(fldPcResetWork_tag, actionState, 12784);
OFFSET_ASSERT(fldPcResetWork_tag, unk31f4, 12788);
OFFSET_ASSERT(fldPcResetWork_tag, resetFlags, 12920);
OFFSET_ASSERT(fldPcResetWork_tag, unk327a, 12922);
OFFSET_ASSERT(fldPcResetWork_tag, resetTimer, 12924);

struct fldPcSearchBcParam_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkc[28];
    s16 searchFlags;
    s16 searchAngle;
    u8 unk2c[4];
    s64 pWorkData;
};
SIZE_ASSERT(fldPcSearchBcParam_tag, 56);
OFFSET_ASSERT(fldPcSearchBcParam_tag, posX, 0);
OFFSET_ASSERT(fldPcSearchBcParam_tag, posY, 4);
OFFSET_ASSERT(fldPcSearchBcParam_tag, posZ, 8);
OFFSET_ASSERT(fldPcSearchBcParam_tag, unkc, 12);
OFFSET_ASSERT(fldPcSearchBcParam_tag, searchFlags, 40);
OFFSET_ASSERT(fldPcSearchBcParam_tag, searchAngle, 42);
OFFSET_ASSERT(fldPcSearchBcParam_tag, unk2c, 44);
OFFSET_ASSERT(fldPcSearchBcParam_tag, pWorkData, 48);

struct fldPcSearchInitParam_tag
{
    u8 unk0[16];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk1c[8];
    s32 initScale;
    s16 initFlags;
    u8 unk2a[6];
    s64 pWorkData;
};
SIZE_ASSERT(fldPcSearchInitParam_tag, 56);
OFFSET_ASSERT(fldPcSearchInitParam_tag, unk0, 0);
OFFSET_ASSERT(fldPcSearchInitParam_tag, posX, 16);
OFFSET_ASSERT(fldPcSearchInitParam_tag, posY, 20);
OFFSET_ASSERT(fldPcSearchInitParam_tag, posZ, 24);
OFFSET_ASSERT(fldPcSearchInitParam_tag, unk1c, 28);
OFFSET_ASSERT(fldPcSearchInitParam_tag, initScale, 36);
OFFSET_ASSERT(fldPcSearchInitParam_tag, initFlags, 40);
OFFSET_ASSERT(fldPcSearchInitParam_tag, unk2a, 42);
OFFSET_ASSERT(fldPcSearchInitParam_tag, pWorkData, 48);

struct fldUnitInfo_tag
{
    u8 unk0[1000];
    s32 infoId;
};
SIZE_ASSERT(fldUnitInfo_tag, 1004);
OFFSET_ASSERT(fldUnitInfo_tag, unk0, 0);
OFFSET_ASSERT(fldUnitInfo_tag, infoId, 1000);

struct fldUnitView5E2C_tag
{
    u8 unk0[1504];
    s16 mode;
};
SIZE_ASSERT(fldUnitView5E2C_tag, 1506);
OFFSET_ASSERT(fldUnitView5E2C_tag, unk0, 0);
OFFSET_ASSERT(fldUnitView5E2C_tag, mode, 1504);

struct fldUnitView5E6_tag
{
    u8 unk0[1509];
    u8 flags;
};
SIZE_ASSERT(fldUnitView5E6_tag, 1510);
OFFSET_ASSERT(fldUnitView5E6_tag, unk0, 0);
OFFSET_ASSERT(fldUnitView5E6_tag, flags, 1509);

struct fldUnitView5E8A_tag
{
    u8 unk0[1504];
    s16 mode;
    u8 unk5e2[6];
};
SIZE_ASSERT(fldUnitView5E8A_tag, 1512);
OFFSET_ASSERT(fldUnitView5E8A_tag, unk0, 0);
OFFSET_ASSERT(fldUnitView5E8A_tag, mode, 1504);
OFFSET_ASSERT(fldUnitView5E8A_tag, unk5e2, 1506);

struct gfdCameraInputMatrix_tag
{
    u8 unk0[4];
    f32 col0Y;
    f32 col0Z;
    f32 col0W;
    f32 col1X;
    f32 col1Y;
    f32 col1Z;
    f32 col1W;
    f32 col2X;
    f32 col2Y;
    f32 col2Z;
    f32 col2W;
    f32 col3X;
    f32 col3Y;
    f32 col3Z;
    f32 col3W;
};
SIZE_ASSERT(gfdCameraInputMatrix_tag, 64);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, unk0, 0);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col0Y, 4);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col0Z, 8);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col0W, 12);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col1X, 16);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col1Y, 20);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col1Z, 24);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col1W, 28);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col2X, 32);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col2Y, 36);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col2Z, 40);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col2W, 44);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col3X, 48);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col3Y, 52);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col3Z, 56);
OFFSET_ASSERT(gfdCameraInputMatrix_tag, col3W, 60);

struct gfdCameraMatrix_tag
{
    f32 col0X;
    f32 col0Y;
    f32 col0Z;
    f32 col0W;
    f32 col1X;
    f32 col1Y;
    f32 col1Z;
    f32 col1W;
    f32 col2X;
    f32 col2Y;
    f32 col2Z;
    f32 col2W;
    f32 col3X;
    f32 col3Y;
    f32 col3Z;
    f32 col3W;
};
SIZE_ASSERT(gfdCameraMatrix_tag, 64);
OFFSET_ASSERT(gfdCameraMatrix_tag, col0X, 0);
OFFSET_ASSERT(gfdCameraMatrix_tag, col0Y, 4);
OFFSET_ASSERT(gfdCameraMatrix_tag, col0Z, 8);
OFFSET_ASSERT(gfdCameraMatrix_tag, col0W, 12);
OFFSET_ASSERT(gfdCameraMatrix_tag, col1X, 16);
OFFSET_ASSERT(gfdCameraMatrix_tag, col1Y, 20);
OFFSET_ASSERT(gfdCameraMatrix_tag, col1Z, 24);
OFFSET_ASSERT(gfdCameraMatrix_tag, col1W, 28);
OFFSET_ASSERT(gfdCameraMatrix_tag, col2X, 32);
OFFSET_ASSERT(gfdCameraMatrix_tag, col2Y, 36);
OFFSET_ASSERT(gfdCameraMatrix_tag, col2Z, 40);
OFFSET_ASSERT(gfdCameraMatrix_tag, col2W, 44);
OFFSET_ASSERT(gfdCameraMatrix_tag, col3X, 48);
OFFSET_ASSERT(gfdCameraMatrix_tag, col3Y, 52);
OFFSET_ASSERT(gfdCameraMatrix_tag, col3Z, 56);
OFFSET_ASSERT(gfdCameraMatrix_tag, col3W, 60);

struct gfdCullInfo_tag
{
    _VmathVector4 planeFrustum[6];
    _VmathVector3 vecFrustum[8];
};
SIZE_ASSERT(gfdCullInfo_tag, 224);
OFFSET_ASSERT(gfdCullInfo_tag, planeFrustum, 0);
OFFSET_ASSERT(gfdCullInfo_tag, vecFrustum, 96);

struct gfdCamera_tag
{
    gfdObject_tag object;
    _VmathMatrix4 view;
    _VmathMatrix4 projection;
    s32 flags;
    u8 unka4[12];
    gfdCullInfo_tag cull;
    f32 nearClip;
    f32 farClip;
    f32 fovy;
    f32 aspect;
    f32 roll;
    s32 dirty;
    void *sync;
    gfdReference_tag ref;
    u8 unk1b4[4];
    s64 pDirtyObj;
};
SIZE_ASSERT(gfdCamera_tag, 448);
OFFSET_ASSERT(gfdCamera_tag, object, 0);
OFFSET_ASSERT(gfdCamera_tag, view, 32);
OFFSET_ASSERT(gfdCamera_tag, projection, 96);
OFFSET_ASSERT(gfdCamera_tag, flags, 160);
OFFSET_ASSERT(gfdCamera_tag, unka4, 164);
OFFSET_ASSERT(gfdCamera_tag, cull, 176);
OFFSET_ASSERT(gfdCamera_tag, nearClip, 400);
OFFSET_ASSERT(gfdCamera_tag, farClip, 404);
OFFSET_ASSERT(gfdCamera_tag, fovy, 408);
OFFSET_ASSERT(gfdCamera_tag, aspect, 412);
OFFSET_ASSERT(gfdCamera_tag, roll, 416);
OFFSET_ASSERT(gfdCamera_tag, dirty, 420);
OFFSET_ASSERT(gfdCamera_tag, sync, 424);
OFFSET_ASSERT(gfdCamera_tag, ref, 432);
OFFSET_ASSERT(gfdCamera_tag, unk1b4, 436);
OFFSET_ASSERT(gfdCamera_tag, pDirtyObj, 440);

struct gfdCullCorners_tag
{
    s32 cornerAx;
    s32 cornerAy;
    s32 cornerAz;
    u8 unkc[4];
    s32 cornerBx;
    s32 cornerBy;
    s32 cornerBz;
    u8 unk1c[4];
    s32 cornerCx;
    s32 cornerCy;
    s32 cornerCz;
    u8 unk2c[4];
    s32 cornerDx;
    s32 cornerDy;
    s32 cornerDz;
    u8 unk3c[4];
    s32 cornerEx;
    s32 cornerEy;
    s32 cornerEz;
    u8 unk4c[4];
    s32 cornerFx;
    s32 cornerFy;
    s32 cornerFz;
    u8 unk5c[4];
    s32 cornerGx;
    s32 cornerGy;
    s32 cornerGz;
    u8 unk6c[4];
    s32 cornerHx;
    s32 cornerHy;
    s32 cornerHz;
    u8 unk7c[4];
};
SIZE_ASSERT(gfdCullCorners_tag, 128);
OFFSET_ASSERT(gfdCullCorners_tag, cornerAx, 0);
OFFSET_ASSERT(gfdCullCorners_tag, cornerAy, 4);
OFFSET_ASSERT(gfdCullCorners_tag, cornerAz, 8);
OFFSET_ASSERT(gfdCullCorners_tag, unkc, 12);
OFFSET_ASSERT(gfdCullCorners_tag, cornerBx, 16);
OFFSET_ASSERT(gfdCullCorners_tag, cornerBy, 20);
OFFSET_ASSERT(gfdCullCorners_tag, cornerBz, 24);
OFFSET_ASSERT(gfdCullCorners_tag, unk1c, 28);
OFFSET_ASSERT(gfdCullCorners_tag, cornerCx, 32);
OFFSET_ASSERT(gfdCullCorners_tag, cornerCy, 36);
OFFSET_ASSERT(gfdCullCorners_tag, cornerCz, 40);
OFFSET_ASSERT(gfdCullCorners_tag, unk2c, 44);
OFFSET_ASSERT(gfdCullCorners_tag, cornerDx, 48);
OFFSET_ASSERT(gfdCullCorners_tag, cornerDy, 52);
OFFSET_ASSERT(gfdCullCorners_tag, cornerDz, 56);
OFFSET_ASSERT(gfdCullCorners_tag, unk3c, 60);
OFFSET_ASSERT(gfdCullCorners_tag, cornerEx, 64);
OFFSET_ASSERT(gfdCullCorners_tag, cornerEy, 68);
OFFSET_ASSERT(gfdCullCorners_tag, cornerEz, 72);
OFFSET_ASSERT(gfdCullCorners_tag, unk4c, 76);
OFFSET_ASSERT(gfdCullCorners_tag, cornerFx, 80);
OFFSET_ASSERT(gfdCullCorners_tag, cornerFy, 84);
OFFSET_ASSERT(gfdCullCorners_tag, cornerFz, 88);
OFFSET_ASSERT(gfdCullCorners_tag, unk5c, 92);
OFFSET_ASSERT(gfdCullCorners_tag, cornerGx, 96);
OFFSET_ASSERT(gfdCullCorners_tag, cornerGy, 100);
OFFSET_ASSERT(gfdCullCorners_tag, cornerGz, 104);
OFFSET_ASSERT(gfdCullCorners_tag, unk6c, 108);
OFFSET_ASSERT(gfdCullCorners_tag, cornerHx, 112);
OFFSET_ASSERT(gfdCullCorners_tag, cornerHy, 116);
OFFSET_ASSERT(gfdCullCorners_tag, cornerHz, 120);
OFFSET_ASSERT(gfdCullCorners_tag, unk7c, 124);

struct gfdCullFrustumPlanes_tag
{
    f32 leftNx;
    f32 leftNy;
    f32 leftNz;
    f32 leftD;
    f32 rightNx;
    f32 rightNy;
    f32 rightNz;
    f32 rightD;
    f32 bottomNx;
    f32 bottomNy;
    f32 bottomNz;
    f32 bottomD;
    f32 topNx;
    f32 topNy;
    f32 topNz;
    f32 topD;
    f32 nearNx;
    f32 nearNy;
    f32 nearNz;
    f32 nearD;
    f32 farNx;
    f32 farNy;
    f32 farNz;
    f32 farD;
};
SIZE_ASSERT(gfdCullFrustumPlanes_tag, 96);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, leftNx, 0);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, leftNy, 4);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, leftNz, 8);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, leftD, 12);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, rightNx, 16);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, rightNy, 20);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, rightNz, 24);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, rightD, 28);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, bottomNx, 32);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, bottomNy, 36);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, bottomNz, 40);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, bottomD, 44);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, topNx, 48);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, topNy, 52);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, topNz, 56);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, topD, 60);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, nearNx, 64);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, nearNy, 68);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, nearNz, 72);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, nearD, 76);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, farNx, 80);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, farNy, 84);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, farNz, 88);
OFFSET_ASSERT(gfdCullFrustumPlanes_tag, farD, 92);

struct gfdDeviceDofGetParams_tag
{
    u8 unk0[4];
    s32 focusNear;
    s32 focusFar;
    s32 nearBlur;
    s32 farBlur;
    s32 blurScale;
};
SIZE_ASSERT(gfdDeviceDofGetParams_tag, 24);
OFFSET_ASSERT(gfdDeviceDofGetParams_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceDofGetParams_tag, focusNear, 4);
OFFSET_ASSERT(gfdDeviceDofGetParams_tag, focusFar, 8);
OFFSET_ASSERT(gfdDeviceDofGetParams_tag, nearBlur, 12);
OFFSET_ASSERT(gfdDeviceDofGetParams_tag, farBlur, 16);
OFFSET_ASSERT(gfdDeviceDofGetParams_tag, blurScale, 20);

struct gfdEplMatrixOut_tag
{
    u8 unk0[4];
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(gfdEplMatrixOut_tag, 64);
OFFSET_ASSERT(gfdEplMatrixOut_tag, unk0, 0);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m01, 4);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m02, 8);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m03, 12);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m10, 16);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m11, 20);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m12, 24);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m13, 28);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m20, 32);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m21, 36);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m22, 40);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m23, 44);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m30, 48);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m31, 52);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m32, 56);
OFFSET_ASSERT(gfdEplMatrixOut_tag, m33, 60);

struct resrcCamInfoMatrixSet_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
    f32 m40;
    f32 m41;
    f32 m42;
    f32 m43;
    f32 m50;
    f32 m51;
    f32 m52;
    f32 m53;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk6c[4];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk7c[4];
    f32 targetX;
    f32 targetY;
    f32 targetZ;
    u8 unk8c[4];
    f32 offX;
    f32 offY;
    f32 offZ;
    u8 unk9c[4];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unkac[4];
    f32 upX;
    f32 upY;
    f32 upZ;
    u8 unkbc[4];
    f32 rightX;
    f32 rightY;
    f32 rightZ;
    u8 unkcc[4];
    f32 fwdX;
    f32 fwdY;
    f32 fwdZ;
    u8 unkdc[4];
    s32 rawX;
    s32 rawY;
    s32 rawZ;
    s32 rawW;
};
SIZE_ASSERT(resrcCamInfoMatrixSet_tag, 240);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m00, 0);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m01, 4);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m02, 8);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m03, 12);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m10, 16);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m11, 20);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m12, 24);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m13, 28);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m20, 32);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m21, 36);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m22, 40);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m23, 44);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m30, 48);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m31, 52);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m32, 56);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m33, 60);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m40, 64);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m41, 68);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m42, 72);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m43, 76);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m50, 80);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m51, 84);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m52, 88);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, m53, 92);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, posX, 96);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, posY, 100);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, posZ, 104);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, unk6c, 108);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, dirX, 112);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, dirY, 116);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, dirZ, 120);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, unk7c, 124);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, targetX, 128);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, targetY, 132);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, targetZ, 136);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, unk8c, 140);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, offX, 144);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, offY, 148);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, offZ, 152);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, unk9c, 156);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rotX, 160);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rotY, 164);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rotZ, 168);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, unkac, 172);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, upX, 176);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, upY, 180);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, upZ, 184);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, unkbc, 188);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rightX, 192);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rightY, 196);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rightZ, 200);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, unkcc, 204);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, fwdX, 208);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, fwdY, 212);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, fwdZ, 216);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, unkdc, 220);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rawX, 224);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rawY, 228);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rawZ, 232);
OFFSET_ASSERT(resrcCamInfoMatrixSet_tag, rawW, 236);

struct resrcCamInfoProjMatrix_tag
{
    f32 m00;
    f32 m01;
    f32 unk8;
    f32 m03;
    f32 unk10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 unk24;
    f32 m22;
    f32 m23;
    f32 unk30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(resrcCamInfoProjMatrix_tag, 64);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m00, 0);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m01, 4);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, unk8, 8);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m03, 12);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, unk10, 16);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m11, 20);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m12, 24);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m13, 28);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m20, 32);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, unk24, 36);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m22, 40);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m23, 44);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, unk30, 48);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m31, 52);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m32, 56);
OFFSET_ASSERT(resrcCamInfoProjMatrix_tag, m33, 60);

struct gfdEnvironmentObject_tag
{
    u8 unk0[964];
    s32 loadStatus;
    u8 unk3c8[152];
};
SIZE_ASSERT(gfdEnvironmentObject_tag, 1120);
OFFSET_ASSERT(gfdEnvironmentObject_tag, unk0, 0);
OFFSET_ASSERT(gfdEnvironmentObject_tag, loadStatus, 964);
OFFSET_ASSERT(gfdEnvironmentObject_tag, unk3c8, 968);

struct gfdLightMapSceneState_tag
{
    u8 unk0[4];
    s32 keyLightA;
    s32 keyLightB;
    s32 keyLightC;
};
SIZE_ASSERT(gfdLightMapSceneState_tag, 16);
OFFSET_ASSERT(gfdLightMapSceneState_tag, unk0, 0);
OFFSET_ASSERT(gfdLightMapSceneState_tag, keyLightA, 4);
OFFSET_ASSERT(gfdLightMapSceneState_tag, keyLightB, 8);
OFFSET_ASSERT(gfdLightMapSceneState_tag, keyLightC, 12);

struct shdPersonaStatusFlagSet_tag
{
    u8 flags;
    u8 unk1[3];
    s32 posX;
    s32 posY;
    s32 blend;
    s32 scaleX;
    s32 scaleY;
};
SIZE_ASSERT(shdPersonaStatusFlagSet_tag, 24);
OFFSET_ASSERT(shdPersonaStatusFlagSet_tag, flags, 0);
OFFSET_ASSERT(shdPersonaStatusFlagSet_tag, unk1, 1);
OFFSET_ASSERT(shdPersonaStatusFlagSet_tag, posX, 4);
OFFSET_ASSERT(shdPersonaStatusFlagSet_tag, posY, 8);
OFFSET_ASSERT(shdPersonaStatusFlagSet_tag, blend, 12);
OFFSET_ASSERT(shdPersonaStatusFlagSet_tag, scaleX, 16);
OFFSET_ASSERT(shdPersonaStatusFlagSet_tag, scaleY, 20);
