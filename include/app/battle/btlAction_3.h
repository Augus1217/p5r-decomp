#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

#ifdef __cplusplus
namespace btl { 
/// Size 0x228.
class Action
{
public:
    union StatusEffect_8_u;
    union StatusEffect_28_u;
    union StatusEffect_48_u;
    union StatusEffect_68_u;
    union StatusEffect_88_u;
    class StatusEffect;
    struct Flag;
    union IconEffect_8_u;
    class IconEffect;
    struct IconEffect_18_t;
    struct IconEffect_20_t;
    struct StatusEffect_18_t;
    struct StatusEffect_38_t;
    struct StatusEffect_58_t;
    struct StatusEffect_78_t;
    struct StatusEffect_98_t;
    /// Size 0x20.
    union StatusEffect_8_u
    {
        u8 b[32]; ///< 0x0
        s64 q[4]; ///< 0x0
    };
    /// Size 0x20.
    union StatusEffect_28_u
    {
        u8 b[32]; ///< 0x0
        s64 q[4]; ///< 0x0
    };
    /// Size 0x20.
    union StatusEffect_48_u
    {
        u8 b[32]; ///< 0x0
        s64 q[4]; ///< 0x0
    };
    /// Size 0x20.
    union StatusEffect_68_u
    {
        u8 b[32]; ///< 0x0
        s64 q[4]; ///< 0x0
    };
    /// Size 0x20.
    union StatusEffect_88_u
    {
        u8 b[32]; ///< 0x0
        s64 q[4]; ///< 0x0
    };
    /// Size 0xA8.
    class StatusEffect
    {
    public:
        s32 m_CurrentTerm; ///< 0x0
        u8 m_unk4[4]; ///< 0x4
        btl::Action::StatusEffect_8_u m_spTermEffect; ///< 0x8
        btl::Action::StatusEffect_28_u m_spDownEffect; ///< 0x28
        btl::Action::StatusEffect_48_u m_spStrongEffect; ///< 0x48
        btl::Action::StatusEffect_68_u m_spCowardlyEffect; ///< 0x68
        btl::Action::StatusEffect_88_u m_spVoltageEffect; ///< 0x88

        void Update(btl::Package *pkg, gfw::SmartPointer<btl::Unit> spUnit);
        void Cleanup(btl::Package *pkg, char term, char down, char strong, char cowardly, char volt);
    };
    /// Size 0x8.
    struct Flag
    {
        s32 TurningToNextAction; ///< 0x0
        s32 PursuitCorporate; ///< 0x4
    };
    /// Size 0x20.
    union IconEffect_8_u
    {
        u8 b[32]; ///< 0x0
        s64 q[4]; ///< 0x0
    };
    /// Size 0x28.
    class IconEffect
    {
    public:
        f32 m_CurrentTime; ///< 0x0
        f32 m_Duration; ///< 0x4
        btl::Action::IconEffect_8_u m_spEffect; ///< 0x8

        void Cleanup(btl::Package *pkg);
        void Update(btl::Package *pkg, gfw::SmartPointer<btl::Unit> a1, float deltaTime);
    };
    /// Size 0x10.
    struct IconEffect_18_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    /// Size 0x14C.
    struct IconEffect_20_t
    {
        u8 unk0[331]; ///< 0x0
        u8 unk14b; ///< 0x14B
    };
    /// Size 0x10.
    struct StatusEffect_18_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    /// Size 0x10.
    struct StatusEffect_38_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    /// Size 0x10.
    struct StatusEffect_58_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    /// Size 0x10.
    struct StatusEffect_78_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    /// Size 0x10.
    struct StatusEffect_98_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    btl::Action::Flag m_Flags; ///< 0x8
    s16 m_Ctrl; ///< 0x10
    u8 m_unk12[6]; ///< 0x12
    gfw::SmartPointer<>m_spUnit; ///< 0x18
    gfw::Fiber *m_pFiber; ///< 0x38
    gfw::SmartPointer<>m_spAI; ///< 0x40
    gfw::SmartPointer<>m_spAnimation; ///< 0x60
    gfw::SmartPointer<>m_spVoice; ///< 0x80
    btlActionUnitRefGroup *m_pUnitRefGroup; ///< 0xA0
    btl::Action::StatusEffect m_StatusEffect; ///< 0xA8
    btl::Action::IconEffect m_IconEffect; ///< 0x150
    gfw::PointerList<>m_CombinationList; ///< 0x178
    s32 m_TurnCount; ///< 0x198
    s16 m_SerialCount; ///< 0x19C
    s16 m_SerialMax; ///< 0x19E
    u8 m_bSuspend; ///< 0x1A0
    u8 m_BadStatusTurn[24]; ///< 0x1A1
    u8 m_unk1b9[24]; ///< 0x1B9
    u8 m_unk1d1; ///< 0x1D1
    s16 m_DispatchTurn; ///< 0x1D2
    s16 m_DispatchCount; ///< 0x1D4
    s16 m_AttackID; ///< 0x1D6
    s32 m_UID; ///< 0x1D8
    u8 m_unk1dc[4]; ///< 0x1DC
    void *m_pFacial; ///< 0x1E0
    void *m_pDebugComment; ///< 0x1E8
    s32 m_unk1f0; ///< 0x1F0
    f32 m_unk1f4; ///< 0x1F4
    s64 m_unk1f8; ///< 0x1F8
    s64 m_unk200; ///< 0x200
    s64 m_unk208; ///< 0x208
    s32 m_unk210; ///< 0x210
    s32 m_unk214; ///< 0x214
    f32 m_unk218; ///< 0x218
    f32 m_unk21c; ///< 0x21C
    s32 m_unk220; ///< 0x220
    s32 m_StateFlags; ///< 0x224

    virtual ~Action();
    virtual bool IsReady();
    virtual bool IsReady() const;
    virtual char vf4() = 0;
    virtual char IsIdle() const = 0;
    virtual char IsStandby() const = 0;
    virtual char IsCommandSelecting() const = 0;
    virtual char IsPlayingBED() const = 0;
    virtual s64 GetEmployEfficacy() = 0;
    virtual s64 GetTargetEfficacy() = 0;
    virtual char IsPossibleCameraTarget(char dead) const;
    virtual char IsPossibleAITarget() const;
    virtual char IsPossibleControlGroupTarget() const;
    virtual char IsPossibleCylinderTarget(char dead) const;
    virtual s64 IsKnockedOut();
    virtual char IsPossibleAction() const;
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
    virtual void ActionCommandviewMain() = 0;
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
    char IsRunning() const;
    void SetAI(gfw::SmartPointer<btl::AI> a0);
    Action();
    void CreateAnimation();
    char Switch(btl::Package *pkg) const;
    char Sleep(btl::Package *pkg, float time) const;
    void SetAffect(datSkillEfficacy const*a0, gfw::SmartPointer<btl::Action> a1, float a4, btl::Package *a5);
    static s64 AttachEffect(btl::Package *a0, gfw::SmartPointer<btl::Unit> a1, gfw::SmartPointer<gfw::Effect> a2, char a3, unsigned int a4);
    static void DetachEffect(btl::Package *pkg, gfw::SmartPointer<gfw::Effect> a1);
    s64 SetBadStatus(unsigned int a0, float a1);
    static u64 SetBadStatusTurn(unsigned int a0);
    u32 GetJyokyoHelpMessageNo(unsigned short skillID, datSkillEfficacy const*pEfficacy, unsigned short efficacyIndex);
    static void AlignmentPersona(gfw::SmartPointer<btl::Unit> a0, gfw::SmartPointer<btl::Unit> a1, gfw::Point3 const*a2, int a3, int a4);
    void GetPersona() const;
    static void AttachPersona(btl::Package *pkg, gfw::SmartPointer<btl::Unit> a1);
    void SetAnimation(gfw::SmartPointer<btl::Animation> a0);
};
}
SIZE_ASSERT(btl::Action, 552);
OFFSET_ASSERT(btl::Action, m_Flags, 8);
OFFSET_ASSERT(btl::Action, m_Ctrl, 16);
OFFSET_ASSERT(btl::Action, m_unk12, 18);
OFFSET_ASSERT(btl::Action, m_spUnit, 24);
OFFSET_ASSERT(btl::Action, m_pFiber, 56);
OFFSET_ASSERT(btl::Action, m_spAI, 64);
OFFSET_ASSERT(btl::Action, m_spAnimation, 96);
OFFSET_ASSERT(btl::Action, m_spVoice, 128);
OFFSET_ASSERT(btl::Action, m_pUnitRefGroup, 160);
OFFSET_ASSERT(btl::Action, m_StatusEffect, 168);
OFFSET_ASSERT(btl::Action, m_IconEffect, 336);
OFFSET_ASSERT(btl::Action, m_CombinationList, 376);
OFFSET_ASSERT(btl::Action, m_TurnCount, 408);
OFFSET_ASSERT(btl::Action, m_SerialCount, 412);
OFFSET_ASSERT(btl::Action, m_SerialMax, 414);
OFFSET_ASSERT(btl::Action, m_bSuspend, 416);
OFFSET_ASSERT(btl::Action, m_BadStatusTurn, 417);
OFFSET_ASSERT(btl::Action, m_unk1b9, 441);
OFFSET_ASSERT(btl::Action, m_unk1d1, 465);
OFFSET_ASSERT(btl::Action, m_DispatchTurn, 466);
OFFSET_ASSERT(btl::Action, m_DispatchCount, 468);
OFFSET_ASSERT(btl::Action, m_AttackID, 470);
OFFSET_ASSERT(btl::Action, m_UID, 472);
OFFSET_ASSERT(btl::Action, m_unk1dc, 476);
OFFSET_ASSERT(btl::Action, m_pFacial, 480);
OFFSET_ASSERT(btl::Action, m_pDebugComment, 488);
OFFSET_ASSERT(btl::Action, m_unk1f0, 496);
OFFSET_ASSERT(btl::Action, m_unk1f4, 500);
OFFSET_ASSERT(btl::Action, m_unk1f8, 504);
OFFSET_ASSERT(btl::Action, m_unk200, 512);
OFFSET_ASSERT(btl::Action, m_unk208, 520);
OFFSET_ASSERT(btl::Action, m_unk210, 528);
OFFSET_ASSERT(btl::Action, m_unk214, 532);
OFFSET_ASSERT(btl::Action, m_unk218, 536);
OFFSET_ASSERT(btl::Action, m_unk21c, 540);
OFFSET_ASSERT(btl::Action, m_unk220, 544);
OFFSET_ASSERT(btl::Action, m_StateFlags, 548);
SIZE_ASSERT(btl::Action::StatusEffect, 168);
OFFSET_ASSERT(btl::Action::StatusEffect, m_CurrentTerm, 0);
OFFSET_ASSERT(btl::Action::StatusEffect, m_unk4, 4);
OFFSET_ASSERT(btl::Action::StatusEffect, m_spTermEffect, 8);
OFFSET_ASSERT(btl::Action::StatusEffect, m_spDownEffect, 40);
OFFSET_ASSERT(btl::Action::StatusEffect, m_spStrongEffect, 72);
OFFSET_ASSERT(btl::Action::StatusEffect, m_spCowardlyEffect, 104);
OFFSET_ASSERT(btl::Action::StatusEffect, m_spVoltageEffect, 136);
SIZE_ASSERT(btl::Action::Flag, 8);
OFFSET_ASSERT(btl::Action::Flag, TurningToNextAction, 0);
OFFSET_ASSERT(btl::Action::Flag, PursuitCorporate, 4);
SIZE_ASSERT(btl::Action::IconEffect, 40);
OFFSET_ASSERT(btl::Action::IconEffect, m_CurrentTime, 0);
OFFSET_ASSERT(btl::Action::IconEffect, m_Duration, 4);
OFFSET_ASSERT(btl::Action::IconEffect, m_spEffect, 8);
SIZE_ASSERT(btl::Action::IconEffect_18_t, 16);
OFFSET_ASSERT(btl::Action::IconEffect_18_t, unk0, 0);
OFFSET_ASSERT(btl::Action::IconEffect_18_t, unk8, 8);
SIZE_ASSERT(btl::Action::IconEffect_20_t, 332);
OFFSET_ASSERT(btl::Action::IconEffect_20_t, unk0, 0);
OFFSET_ASSERT(btl::Action::IconEffect_20_t, unk14b, 331);
SIZE_ASSERT(btl::Action::StatusEffect_18_t, 16);
OFFSET_ASSERT(btl::Action::StatusEffect_18_t, unk0, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_18_t, unk8, 8);
SIZE_ASSERT(btl::Action::StatusEffect_38_t, 16);
OFFSET_ASSERT(btl::Action::StatusEffect_38_t, unk0, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_38_t, unk8, 8);
SIZE_ASSERT(btl::Action::StatusEffect_58_t, 16);
OFFSET_ASSERT(btl::Action::StatusEffect_58_t, unk0, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_58_t, unk8, 8);
SIZE_ASSERT(btl::Action::StatusEffect_78_t, 16);
OFFSET_ASSERT(btl::Action::StatusEffect_78_t, unk0, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_78_t, unk8, 8);
SIZE_ASSERT(btl::Action::StatusEffect_98_t, 16);
OFFSET_ASSERT(btl::Action::StatusEffect_98_t, unk0, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_98_t, unk8, 8);
SIZE_ASSERT(btl::Action::IconEffect_8_u, 32);
OFFSET_ASSERT(btl::Action::IconEffect_8_u, b, 0);
OFFSET_ASSERT(btl::Action::IconEffect_8_u, q, 0);
SIZE_ASSERT(btl::Action::StatusEffect_8_u, 32);
OFFSET_ASSERT(btl::Action::StatusEffect_8_u, b, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_8_u, q, 0);
SIZE_ASSERT(btl::Action::StatusEffect_28_u, 32);
OFFSET_ASSERT(btl::Action::StatusEffect_28_u, b, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_28_u, q, 0);
SIZE_ASSERT(btl::Action::StatusEffect_48_u, 32);
OFFSET_ASSERT(btl::Action::StatusEffect_48_u, b, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_48_u, q, 0);
SIZE_ASSERT(btl::Action::StatusEffect_68_u, 32);
OFFSET_ASSERT(btl::Action::StatusEffect_68_u, b, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_68_u, q, 0);
SIZE_ASSERT(btl::Action::StatusEffect_88_u, 32);
OFFSET_ASSERT(btl::Action::StatusEffect_88_u, b, 0);
OFFSET_ASSERT(btl::Action::StatusEffect_88_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x1128.
class AnimState
{
public:
    u8 unk8[548]; ///< 0x8
    s32 m_State; ///< 0x22C
    u8 unk230[3824]; ///< 0x230
    s64 unk1120; ///< 0x1120

    virtual ~AnimState();
};
}
SIZE_ASSERT(btl::AnimState, 4392);
OFFSET_ASSERT(btl::AnimState, unk8, 8);
OFFSET_ASSERT(btl::AnimState, m_State, 556);
OFFSET_ASSERT(btl::AnimState, unk230, 560);
OFFSET_ASSERT(btl::AnimState, unk1120, 4384);
#endif

#ifdef __cplusplus
/// Size 0x228.
class btlAction
{
public:
    btl::Action::Flag m_Flags; ///< 0x8
    s16 m_FlagBits; ///< 0x10
    u8 m_unk12[6]; ///< 0x12
    gfw::SmartPointer<>m_spUnit; ///< 0x18
    gfw::Fiber *m_pFiber; ///< 0x38
    gfw::SmartPointer<>m_spAI; ///< 0x40
    gfw::SmartPointer<>m_spAnimation; ///< 0x60
    gfw::SmartPointer<>m_spVoice; ///< 0x80
    btlActionUnitRefGroup *m_pUnitRefGroup; ///< 0xA0
    btl::Action::StatusEffect m_StatusEffect; ///< 0xA8
    btl::Action::IconEffect m_IconEffect; ///< 0x150
    gfw::PointerList<>m_CombinationList; ///< 0x178
    s32 m_TurnCount; ///< 0x198
    s16 m_SerialCount; ///< 0x19C
    s16 m_SerialMax; ///< 0x19E
    u8 m_bSuspend; ///< 0x1A0
    u8 m_BadStatusTurn[24]; ///< 0x1A1
    u8 m_unk1b9[24]; ///< 0x1B9
    u8 m_unk1d1; ///< 0x1D1
    s16 m_DispatchTurn; ///< 0x1D2
    s16 m_DispatchCount; ///< 0x1D4
    s16 m_AttackID; ///< 0x1D6
    s32 m_UID; ///< 0x1D8
    u8 m_unk1dc[4]; ///< 0x1DC
    void *m_pFacial; ///< 0x1E0
    void *m_pDebugComment; ///< 0x1E8
    s32 m_Counter; ///< 0x1F0
    f32 m_Speed; ///< 0x1F4
    s64 m_pTarget; ///< 0x1F8
    s64 m_pSource; ///< 0x200
    s64 m_pNext; ///< 0x208
    s32 m_Id; ///< 0x210
    s32 m_Level; ///< 0x214
    f32 m_Scale; ///< 0x218
    f32 m_unk21c; ///< 0x21C
    s32 m_Slot; ///< 0x220
    s32 m_Phase; ///< 0x224

    virtual ~btlAction();
};
SIZE_ASSERT(btlAction, 552);
OFFSET_ASSERT(btlAction, m_Flags, 8);
OFFSET_ASSERT(btlAction, m_FlagBits, 16);
OFFSET_ASSERT(btlAction, m_unk12, 18);
OFFSET_ASSERT(btlAction, m_spUnit, 24);
OFFSET_ASSERT(btlAction, m_pFiber, 56);
OFFSET_ASSERT(btlAction, m_spAI, 64);
OFFSET_ASSERT(btlAction, m_spAnimation, 96);
OFFSET_ASSERT(btlAction, m_spVoice, 128);
OFFSET_ASSERT(btlAction, m_pUnitRefGroup, 160);
OFFSET_ASSERT(btlAction, m_StatusEffect, 168);
OFFSET_ASSERT(btlAction, m_IconEffect, 336);
OFFSET_ASSERT(btlAction, m_CombinationList, 376);
OFFSET_ASSERT(btlAction, m_TurnCount, 408);
OFFSET_ASSERT(btlAction, m_SerialCount, 412);
OFFSET_ASSERT(btlAction, m_SerialMax, 414);
OFFSET_ASSERT(btlAction, m_bSuspend, 416);
OFFSET_ASSERT(btlAction, m_BadStatusTurn, 417);
OFFSET_ASSERT(btlAction, m_unk1b9, 441);
OFFSET_ASSERT(btlAction, m_unk1d1, 465);
OFFSET_ASSERT(btlAction, m_DispatchTurn, 466);
OFFSET_ASSERT(btlAction, m_DispatchCount, 468);
OFFSET_ASSERT(btlAction, m_AttackID, 470);
OFFSET_ASSERT(btlAction, m_UID, 472);
OFFSET_ASSERT(btlAction, m_unk1dc, 476);
OFFSET_ASSERT(btlAction, m_pFacial, 480);
OFFSET_ASSERT(btlAction, m_pDebugComment, 488);
OFFSET_ASSERT(btlAction, m_Counter, 496);
OFFSET_ASSERT(btlAction, m_Speed, 500);
OFFSET_ASSERT(btlAction, m_pTarget, 504);
OFFSET_ASSERT(btlAction, m_pSource, 512);
OFFSET_ASSERT(btlAction, m_pNext, 520);
OFFSET_ASSERT(btlAction, m_Id, 528);
OFFSET_ASSERT(btlAction, m_Level, 532);
OFFSET_ASSERT(btlAction, m_Scale, 536);
OFFSET_ASSERT(btlAction, m_unk21c, 540);
OFFSET_ASSERT(btlAction, m_Slot, 544);
OFFSET_ASSERT(btlAction, m_Phase, 548);
#endif

/// Size 0x10.
typedef struct btlActionAiOwnerLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionAiOwnerLink;
SIZE_ASSERT(btlActionAiOwnerLink, 16);
OFFSET_ASSERT(btlActionAiOwnerLink, unk0, 0);
OFFSET_ASSERT(btlActionAiOwnerLink, pNext, 8);

/// Size 0x4E8.
typedef struct btlActionAiOwner_tag
{
    s64 pVtbl; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pHead; ///< 0x28
    s64 pUnitRef; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    u8 unk60[16]; ///< 0x60
    btlActionAiOwnerLink *pLink; ///< 0x70
    s64 pSlot; ///< 0x78
    u8 unk80[432]; ///< 0x80
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[96]; ///< 0x240
    u32 mode; ///< 0x2A0
    u8 unk2a4[572]; ///< 0x2A4
    u8 flags; ///< 0x4E0
    u8 pad_4e1[7]; ///< 0x4E1
} btlActionAiOwner;
SIZE_ASSERT(btlActionAiOwner, 1256);
OFFSET_ASSERT(btlActionAiOwner, pVtbl, 0);
OFFSET_ASSERT(btlActionAiOwner, unk8, 8);
OFFSET_ASSERT(btlActionAiOwner, unk10, 16);
OFFSET_ASSERT(btlActionAiOwner, pHead, 40);
OFFSET_ASSERT(btlActionAiOwner, pUnitRef, 48);
OFFSET_ASSERT(btlActionAiOwner, unk38, 56);
OFFSET_ASSERT(btlActionAiOwner, unk50, 80);
OFFSET_ASSERT(btlActionAiOwner, unk58, 88);
OFFSET_ASSERT(btlActionAiOwner, unk60, 96);
OFFSET_ASSERT(btlActionAiOwner, pLink, 112);
OFFSET_ASSERT(btlActionAiOwner, pSlot, 120);
OFFSET_ASSERT(btlActionAiOwner, unk80, 128);
OFFSET_ASSERT(btlActionAiOwner, unk230, 560);
OFFSET_ASSERT(btlActionAiOwner, unk238, 568);
OFFSET_ASSERT(btlActionAiOwner, unk240, 576);
OFFSET_ASSERT(btlActionAiOwner, mode, 672);
OFFSET_ASSERT(btlActionAiOwner, unk2a4, 676);
OFFSET_ASSERT(btlActionAiOwner, flags, 1248);

/// Size 0x10.
typedef struct btlActionArg1Block_tag
{
    u8 unk0[4]; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    u8 unkc[4]; ///< 0xC
} btlActionArg1Block;
SIZE_ASSERT(btlActionArg1Block, 16);
OFFSET_ASSERT(btlActionArg1Block, unk0, 0);
OFFSET_ASSERT(btlActionArg1Block, posX, 4);
OFFSET_ASSERT(btlActionArg1Block, posY, 8);
OFFSET_ASSERT(btlActionArg1Block, unkc, 12);

/// Size 0x10.
typedef struct btlActionArgListLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionArgListLink;
SIZE_ASSERT(btlActionArgListLink, 16);
OFFSET_ASSERT(btlActionArgListLink, unk0, 0);
OFFSET_ASSERT(btlActionArgListLink, unk8, 8);

/// Size 0x10.
typedef struct btlActionAttackEffectLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionAttackEffectLink;
SIZE_ASSERT(btlActionAttackEffectLink, 16);
OFFSET_ASSERT(btlActionAttackEffectLink, unk0, 0);
OFFSET_ASSERT(btlActionAttackEffectLink, pNext, 8);

/// Size 0x10.
typedef struct btlActionAttackPackageLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionAttackPackageLink;
SIZE_ASSERT(btlActionAttackPackageLink, 16);
OFFSET_ASSERT(btlActionAttackPackageLink, unk0, 0);
OFFSET_ASSERT(btlActionAttackPackageLink, pNext, 8);

/// Size 0x10.
typedef struct btlActionAttackSkillLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionAttackSkillLink;
SIZE_ASSERT(btlActionAttackSkillLink, 16);
OFFSET_ASSERT(btlActionAttackSkillLink, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillLink, unk8, 8);

/// Size 0x10.
typedef struct btlActionAttackSourceLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionAttackSourceLink;
SIZE_ASSERT(btlActionAttackSourceLink, 16);
OFFSET_ASSERT(btlActionAttackSourceLink, unk0, 0);
OFFSET_ASSERT(btlActionAttackSourceLink, unk8, 8);

/// Size 0x100.
typedef struct btlActionAttackTargetLink_tag
{
    u8 unk0[224]; ///< 0x0
    s64 pItem; ///< 0xE0
    s64 pList; ///< 0xE8
    s64 pNode; ///< 0xF0
    s64 pObject; ///< 0xF8
} btlActionAttackTargetLink;
SIZE_ASSERT(btlActionAttackTargetLink, 256);
OFFSET_ASSERT(btlActionAttackTargetLink, unk0, 0);
OFFSET_ASSERT(btlActionAttackTargetLink, pItem, 224);
OFFSET_ASSERT(btlActionAttackTargetLink, pList, 232);
OFFSET_ASSERT(btlActionAttackTargetLink, pNode, 240);
OFFSET_ASSERT(btlActionAttackTargetLink, pObject, 248);

/// Size 0x8.
typedef struct btlActionAttackUnitRefArg_tag
{
    btlActionAttackUnitRefEntry *unk0; ///< 0x0
} btlActionAttackUnitRefArg;
SIZE_ASSERT(btlActionAttackUnitRefArg, 8);
OFFSET_ASSERT(btlActionAttackUnitRefArg, unk0, 0);

/// Size 0xE0.
typedef struct btlActionAttackUnitRefEntry_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
    u8 unk68[48]; ///< 0x68
    s64 unk98; ///< 0x98
    u8 unka0[56]; ///< 0xA0
    s64 unkd8; ///< 0xD8
} btlActionAttackUnitRefEntry;
SIZE_ASSERT(btlActionAttackUnitRefEntry, 224);
OFFSET_ASSERT(btlActionAttackUnitRefEntry, unk0, 0);
OFFSET_ASSERT(btlActionAttackUnitRefEntry, unk60, 96);
OFFSET_ASSERT(btlActionAttackUnitRefEntry, unk68, 104);
OFFSET_ASSERT(btlActionAttackUnitRefEntry, unk98, 152);
OFFSET_ASSERT(btlActionAttackUnitRefEntry, unka0, 160);
OFFSET_ASSERT(btlActionAttackUnitRefEntry, unkd8, 216);

/// Size 0x58.
typedef struct btlActionAttackUnitRefs_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionAttackTargetLink *pTargetLink; ///< 0x28
#ifdef __cplusplus
    btl::Unit *field_30; ///< 0x30
#else
    void *field_30; ///< 0x30
#endif
    u8 unk38[16]; ///< 0x38
    btlActionAttackSourceLink *pSourceLink; ///< 0x48
    btlActionAttackUnitRefArg *pUnit; ///< 0x50
} btlActionAttackUnitRefs;
SIZE_ASSERT(btlActionAttackUnitRefs, 88);
OFFSET_ASSERT(btlActionAttackUnitRefs, pVtbl, 0);
OFFSET_ASSERT(btlActionAttackUnitRefs, unk8, 8);
OFFSET_ASSERT(btlActionAttackUnitRefs, pTargetLink, 40);
OFFSET_ASSERT(btlActionAttackUnitRefs, field_30, 48);
OFFSET_ASSERT(btlActionAttackUnitRefs, unk38, 56);
OFFSET_ASSERT(btlActionAttackUnitRefs, pSourceLink, 72);
OFFSET_ASSERT(btlActionAttackUnitRefs, pUnit, 80);

/// Size 0x20.
typedef struct btlActionCalcSkillContext_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    void *pUnitRef; ///< 0x10
#ifdef __cplusplus
    btlActionCalcSkillTarget *pTarget; ///< 0x18
#else
    void *pTarget; ///< 0x18
#endif
} btlActionCalcSkillContext;
SIZE_ASSERT(btlActionCalcSkillContext, 32);
OFFSET_ASSERT(btlActionCalcSkillContext, pVtbl, 0);
OFFSET_ASSERT(btlActionCalcSkillContext, pNode, 8);
OFFSET_ASSERT(btlActionCalcSkillContext, pUnitRef, 16);
OFFSET_ASSERT(btlActionCalcSkillContext, pTarget, 24);

#ifdef __cplusplus
/// Size 0x10.
class btlActionCalcSkillTargetLink_tag
{
public:
    s64 pNext; ///< 0x8

    virtual ~btlActionCalcSkillTargetLink_tag();
};
SIZE_ASSERT(btlActionCalcSkillTargetLink, 16);
OFFSET_ASSERT(btlActionCalcSkillTargetLink, pNext, 8);
#endif

#ifdef __cplusplus
/// Size 0x30.
class btlActionCalcSkillTarget_tag
{
public:
    u8 unk8[24]; ///< 0x8
    btlAICommandUnitRef *pUnitRef; ///< 0x20
    btlActionCalcSkillTargetLink *pLink; ///< 0x28

    virtual ~btlActionCalcSkillTarget_tag();
};
SIZE_ASSERT(btlActionCalcSkillTarget, 48);
OFFSET_ASSERT(btlActionCalcSkillTarget, unk8, 8);
OFFSET_ASSERT(btlActionCalcSkillTarget, pUnitRef, 32);
OFFSET_ASSERT(btlActionCalcSkillTarget, pLink, 40);
#endif

/// Size 0x40.
typedef struct btlActionCutsceneChar_tag
{
    u8 unk0[48]; ///< 0x0
    btlActionCutscenePackageLink *pPackageLink; ///< 0x30
#ifdef __cplusplus
    btlActionCutsceneUnit *pUnit; ///< 0x38
#else
    void *pUnit; ///< 0x38
#endif
} btlActionCutsceneChar;
SIZE_ASSERT(btlActionCutsceneChar, 64);
OFFSET_ASSERT(btlActionCutsceneChar, unk0, 0);
OFFSET_ASSERT(btlActionCutsceneChar, pPackageLink, 48);
OFFSET_ASSERT(btlActionCutsceneChar, pUnit, 56);

/// Size 0x10.
typedef struct btlActionCutscenePackageLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionCutscenePackageLink;
SIZE_ASSERT(btlActionCutscenePackageLink, 16);
OFFSET_ASSERT(btlActionCutscenePackageLink, unk0, 0);
OFFSET_ASSERT(btlActionCutscenePackageLink, pNext, 8);

/// Size 0x10.
typedef struct btlActionCutsceneUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionCutsceneUnitLink;
SIZE_ASSERT(btlActionCutsceneUnitLink, 16);
OFFSET_ASSERT(btlActionCutsceneUnitLink, unk0, 0);
OFFSET_ASSERT(btlActionCutsceneUnitLink, unk8, 8);

#ifdef __cplusplus
/// Size 0x30.
class btlActionCutsceneUnit_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlActionCutsceneUnitLink *pLink; ///< 0x28

    virtual ~btlActionCutsceneUnit_tag();
};
SIZE_ASSERT(btlActionCutsceneUnit, 48);
OFFSET_ASSERT(btlActionCutsceneUnit, unk8, 8);
OFFSET_ASSERT(btlActionCutsceneUnit, pLink, 40);
#endif

/// Size 0x8.
typedef struct btlActionDecisionObject_tag
{
    btlActionDecisionPayload *pVtbl; ///< 0x0
} btlActionDecisionObject;
SIZE_ASSERT(btlActionDecisionObject, 8);
OFFSET_ASSERT(btlActionDecisionObject, pVtbl, 0);

/// Size 0xE0.
typedef struct btlActionDecisionPayload_tag
{
    u8 unk0[216]; ///< 0x0
    s64 value; ///< 0xD8
} btlActionDecisionPayload;
SIZE_ASSERT(btlActionDecisionPayload, 224);
OFFSET_ASSERT(btlActionDecisionPayload, unk0, 0);
OFFSET_ASSERT(btlActionDecisionPayload, value, 216);

/// Size 0x10.
typedef struct btlActionEffectEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionEffectEntry;
SIZE_ASSERT(btlActionEffectEntry, 16);
OFFSET_ASSERT(btlActionEffectEntry, unk0, 0);
OFFSET_ASSERT(btlActionEffectEntry, pNext, 8);

/// Size 0x10.
typedef struct btlActionEffectNode_tag
{
    void *pObject; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionEffectNode;
SIZE_ASSERT(btlActionEffectNode, 16);
OFFSET_ASSERT(btlActionEffectNode, pObject, 0);
OFFSET_ASSERT(btlActionEffectNode, pNext, 8);

/// Size 0x18.
typedef struct btlActionEffectPtrLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlActionEffectPtrLink;
SIZE_ASSERT(btlActionEffectPtrLink, 24);
OFFSET_ASSERT(btlActionEffectPtrLink, unk0, 0);
OFFSET_ASSERT(btlActionEffectPtrLink, pNext, 16);

/// Size 0x20.
typedef struct btlActionEffectPtr_tag
{
    s64 pVtbl; ///< 0x0
    btlActionEffectPtrLink *pLink; ///< 0x8
    s64 pOwner; ///< 0x10
    s64 pNode; ///< 0x18
} btlActionEffectPtr;
SIZE_ASSERT(btlActionEffectPtr, 32);
OFFSET_ASSERT(btlActionEffectPtr, pVtbl, 0);
OFFSET_ASSERT(btlActionEffectPtr, pLink, 8);
OFFSET_ASSERT(btlActionEffectPtr, pOwner, 16);
OFFSET_ASSERT(btlActionEffectPtr, pNode, 24);

/// Size 0x10.
typedef struct btlActionEffectRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHandle; ///< 0x8
} btlActionEffectRef;
SIZE_ASSERT(btlActionEffectRef, 16);
OFFSET_ASSERT(btlActionEffectRef, unk0, 0);
OFFSET_ASSERT(btlActionEffectRef, pHandle, 8);

/// Size 0x58.
typedef struct btlActionEntryResetRecord_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
    s64 pResetData; ///< 0x18
    s64 unk20; ///< 0x20
    s32 unk28; ///< 0x28
    u8 unk2c[36]; ///< 0x2C
    s32 curNum; ///< 0x50
    s32 maxNum; ///< 0x54
} btlActionEntryResetRecord;
SIZE_ASSERT(btlActionEntryResetRecord, 88);
OFFSET_ASSERT(btlActionEntryResetRecord, unk0, 0);
OFFSET_ASSERT(btlActionEntryResetRecord, unk10, 16);
OFFSET_ASSERT(btlActionEntryResetRecord, pResetData, 24);
OFFSET_ASSERT(btlActionEntryResetRecord, unk20, 32);
OFFSET_ASSERT(btlActionEntryResetRecord, unk28, 40);
OFFSET_ASSERT(btlActionEntryResetRecord, unk2c, 44);
OFFSET_ASSERT(btlActionEntryResetRecord, curNum, 80);
OFFSET_ASSERT(btlActionEntryResetRecord, maxNum, 84);

/// Size 0x160.
typedef struct btlActionFighterData_tag
{
    u8 unk0[344]; ///< 0x0
    s64 pUpdate; ///< 0x158
} btlActionFighterData;
SIZE_ASSERT(btlActionFighterData, 352);
OFFSET_ASSERT(btlActionFighterData, unk0, 0);
OFFSET_ASSERT(btlActionFighterData, pUpdate, 344);

/// Size 0x10.
typedef struct btlActionFighterSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionFighterSlot;
SIZE_ASSERT(btlActionFighterSlot, 16);
OFFSET_ASSERT(btlActionFighterSlot, unk0, 0);
OFFSET_ASSERT(btlActionFighterSlot, unk8, 8);

/// Size 0x10.
typedef struct btlActionFighterTimer_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionFighterTimer;
SIZE_ASSERT(btlActionFighterTimer, 16);
OFFSET_ASSERT(btlActionFighterTimer, unk0, 0);
OFFSET_ASSERT(btlActionFighterTimer, unk8, 8);

/// Size 0x58.
typedef struct btlActionFighter_tag
{
    btlActionFighterData *pFighterData; ///< 0x0
    s64 flags; ///< 0x8
    u8 data[24]; ///< 0x10
    btlActionFighterSlot *pLinkTail; ///< 0x28
    u8 pTarget[32]; ///< 0x30
    btlActionFighterTimer *pExtra; ///< 0x50
} btlActionFighter;
SIZE_ASSERT(btlActionFighter, 88);
OFFSET_ASSERT(btlActionFighter, pFighterData, 0);
OFFSET_ASSERT(btlActionFighter, flags, 8);
OFFSET_ASSERT(btlActionFighter, data, 16);
OFFSET_ASSERT(btlActionFighter, pLinkTail, 40);
OFFSET_ASSERT(btlActionFighter, pTarget, 48);
OFFSET_ASSERT(btlActionFighter, pExtra, 80);

/// Size 0x10.
typedef struct btlActionLinkNode_tag
{
    u8 head[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionLinkNode;
SIZE_ASSERT(btlActionLinkNode, 16);
OFFSET_ASSERT(btlActionLinkNode, head, 0);
OFFSET_ASSERT(btlActionLinkNode, pPrev, 8);

/// Size 0x10.
struct btlActionListNode_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
};
SIZE_ASSERT(btlActionListNode_t, 16);
OFFSET_ASSERT(btlActionListNode_t, unk0, 0);
OFFSET_ASSERT(btlActionListNode_t, pNode, 8);

/// Size 0x40.
typedef struct btlActionNodePose_tag
{
    u8 unk0[56]; ///< 0x0
    btlActionNodeTarget *pTarget; ///< 0x38
} btlActionNodePose;
SIZE_ASSERT(btlActionNodePose, 64);
OFFSET_ASSERT(btlActionNodePose, unk0, 0);
OFFSET_ASSERT(btlActionNodePose, pTarget, 56);

/// Size 0x10.
typedef struct btlActionNodeTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionNodeTargetLink;
SIZE_ASSERT(btlActionNodeTargetLink, 16);
OFFSET_ASSERT(btlActionNodeTargetLink, unk0, 0);
OFFSET_ASSERT(btlActionNodeTargetLink, unk8, 8);

/// Size 0x30.
typedef struct btlActionNodeTarget_tag
{
#ifdef __cplusplus
    gfw::Node *field_0; ///< 0x0
#else
    void *field_0; ///< 0x0
#endif
    u8 unk8[32]; ///< 0x8
    btlActionNodeTargetLink *pLink; ///< 0x28
} btlActionNodeTarget;
SIZE_ASSERT(btlActionNodeTarget, 48);
OFFSET_ASSERT(btlActionNodeTarget, field_0, 0);
OFFSET_ASSERT(btlActionNodeTarget, unk8, 8);
OFFSET_ASSERT(btlActionNodeTarget, pLink, 40);

#ifdef __cplusplus
/// Size 0x1F8.
class btlActionPersona
{
public:
    u8 unk8[488]; ///< 0x8
    s64 m_pFace; ///< 0x1F0

    virtual ~btlActionPersona();
    bool IsUnitFlagSet(int a0);
    void GetUnitTranslate();
    s64 IsUnitAnimationEnd();
    long double GetUnitAnimationCurrentTime();
    s64 IsUnitAnimationLoop();
    void CreateUnit(btl::Package *a0, unsigned int a1);
    s64 CreateOwnerPersona(btl::Package *a0);
    void InitUnitState();
    s64 SetupEffects(btl::Package *a0, int a1);
    s64 Summon(btl::Package *a0, unsigned int a1);
    s64 RemoveUnitFromScene(btl::Package *a0);
    s64 DetachEffect(int a0, btl::Package *a1);
    s64 IsUnitReady();
    bool IsEffectActive(int a0);
    u64 *ReleaseEffect(int a0);
    void ApplyTransform();
    s64 Finish(btl::Package *a0, bool a1, bool a2);
    s64 IsEffectAttached(int a0, btl::Package *a1);
};
SIZE_ASSERT(btlActionPersona, 504);
OFFSET_ASSERT(btlActionPersona, unk8, 8);
OFFSET_ASSERT(btlActionPersona, m_pFace, 496);
#endif

/// Size 0x28.
typedef struct btlActionPersonaAttach_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pLinkNode; ///< 0x18
    s64 pScene; ///< 0x20
} btlActionPersonaAttach;
SIZE_ASSERT(btlActionPersonaAttach, 40);
OFFSET_ASSERT(btlActionPersonaAttach, unk0, 0);
OFFSET_ASSERT(btlActionPersonaAttach, pLinkNode, 24);
OFFSET_ASSERT(btlActionPersonaAttach, pScene, 32);

/// Size 0x150.
typedef struct btlActionPersonaState_tag
{
    btlActionPersonaSub *pSub; ///< 0x0
    u8 unk8[323]; ///< 0x8
    u8 unk14b; ///< 0x14B
    u8 pad_14c[4]; ///< 0x14C
} btlActionPersonaState;
SIZE_ASSERT(btlActionPersonaState, 336);
OFFSET_ASSERT(btlActionPersonaState, pSub, 0);
OFFSET_ASSERT(btlActionPersonaState, unk8, 8);
OFFSET_ASSERT(btlActionPersonaState, unk14b, 331);

/// Size 0x10.
typedef struct btlActionPersonaSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionPersonaSub;
SIZE_ASSERT(btlActionPersonaSub, 16);
OFFSET_ASSERT(btlActionPersonaSub, unk0, 0);
OFFSET_ASSERT(btlActionPersonaSub, unk8, 8);

#ifdef __cplusplus
/// Size 0xE0.
class btlActionPersona_tag
{
public:
    s64 pPackage; ///< 0x8
    btlActionFighter *pFighter; ///< 0x10
    s32 personaId; ///< 0x18
    u8 unitHandleHead[12]; ///< 0x1C
    s64 pUnitHandlePrev; ///< 0x28
    btlActionLinkNode *pUnitHandleNext; ///< 0x30
    btlActionUnit *pUnit; ///< 0x38
    f32 posX; ///< 0x40
    f32 posY; ///< 0x44
    f32 posZ; ///< 0x48
    u8 rotationXY[12]; ///< 0x4C
    f32 rotationZ; ///< 0x58
    f32 rotationW; ///< 0x5C
    u8 effect0Head[8]; ///< 0x60
    s64 pEffect0Prev; ///< 0x68
    btlActionEffectRef *pEffect0Next; ///< 0x70
    s64 pEffect0; ///< 0x78
    u8 effect1Head[8]; ///< 0x80
    s64 pEffect1Prev; ///< 0x88
    btlActionEffectNode *pEffect1Next; ///< 0x90
    btlActionPersonaState *pEffect1; ///< 0x98
    u8 effect2Head[8]; ///< 0xA0
    s64 pEffect2Prev; ///< 0xA8
    btlActionEffectLink *pEffect2Next; ///< 0xB0
    s64 pEffect2; ///< 0xB8
    u8 effect3Head[8]; ///< 0xC0
    s64 pEffect3Prev; ///< 0xC8
    btlActionEffectEntry *pEffect3Next; ///< 0xD0
    s64 pEffect3; ///< 0xD8

    virtual ~btlActionPersona_tag();
};
SIZE_ASSERT(btlActionPersona_t, 224);
OFFSET_ASSERT(btlActionPersona_t, pPackage, 8);
OFFSET_ASSERT(btlActionPersona_t, pFighter, 16);
OFFSET_ASSERT(btlActionPersona_t, personaId, 24);
OFFSET_ASSERT(btlActionPersona_t, unitHandleHead, 28);
OFFSET_ASSERT(btlActionPersona_t, pUnitHandlePrev, 40);
OFFSET_ASSERT(btlActionPersona_t, pUnitHandleNext, 48);
OFFSET_ASSERT(btlActionPersona_t, pUnit, 56);
OFFSET_ASSERT(btlActionPersona_t, posX, 64);
OFFSET_ASSERT(btlActionPersona_t, posY, 68);
OFFSET_ASSERT(btlActionPersona_t, posZ, 72);
OFFSET_ASSERT(btlActionPersona_t, rotationXY, 76);
OFFSET_ASSERT(btlActionPersona_t, rotationZ, 88);
OFFSET_ASSERT(btlActionPersona_t, rotationW, 92);
OFFSET_ASSERT(btlActionPersona_t, effect0Head, 96);
OFFSET_ASSERT(btlActionPersona_t, pEffect0Prev, 104);
OFFSET_ASSERT(btlActionPersona_t, pEffect0Next, 112);
OFFSET_ASSERT(btlActionPersona_t, pEffect0, 120);
OFFSET_ASSERT(btlActionPersona_t, effect1Head, 128);
OFFSET_ASSERT(btlActionPersona_t, pEffect1Prev, 136);
OFFSET_ASSERT(btlActionPersona_t, pEffect1Next, 144);
OFFSET_ASSERT(btlActionPersona_t, pEffect1, 152);
OFFSET_ASSERT(btlActionPersona_t, effect2Head, 160);
OFFSET_ASSERT(btlActionPersona_t, pEffect2Prev, 168);
OFFSET_ASSERT(btlActionPersona_t, pEffect2Next, 176);
OFFSET_ASSERT(btlActionPersona_t, pEffect2, 184);
OFFSET_ASSERT(btlActionPersona_t, effect3Head, 192);
OFFSET_ASSERT(btlActionPersona_t, pEffect3Prev, 200);
OFFSET_ASSERT(btlActionPersona_t, pEffect3Next, 208);
OFFSET_ASSERT(btlActionPersona_t, pEffect3, 216);
#endif

/// Size 0x18.
typedef struct btlActionRefNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlActionRefNode;
SIZE_ASSERT(btlActionRefNode, 24);
OFFSET_ASSERT(btlActionRefNode, unk0, 0);
OFFSET_ASSERT(btlActionRefNode, pNext, 16);

/// Size 0x10.
typedef struct btlActionSmartPointerLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionSmartPointerLink;
SIZE_ASSERT(btlActionSmartPointerLink, 16);
OFFSET_ASSERT(btlActionSmartPointerLink, unk0, 0);
OFFSET_ASSERT(btlActionSmartPointerLink, pNext, 8);

/// Size 0x20.
typedef struct btlActionSmartPointerSource_tag
{
    s64 pVtbl; ///< 0x0
    btlActionRefNode *pRef; ///< 0x8
    btlActionSmartPointerLink *pLink; ///< 0x10
    btlActionDecisionObject *pDecision; ///< 0x18
} btlActionSmartPointerSource;
SIZE_ASSERT(btlActionSmartPointerSource, 32);
OFFSET_ASSERT(btlActionSmartPointerSource, pVtbl, 0);
OFFSET_ASSERT(btlActionSmartPointerSource, pRef, 8);
OFFSET_ASSERT(btlActionSmartPointerSource, pLink, 16);
OFFSET_ASSERT(btlActionSmartPointerSource, pDecision, 24);

/// Size 0x10.
typedef struct btlActionSmartPtrBase_tag
{
    u8 unk0[1]; ///< 0x0
    s8 field_1; ///< 0x1
    u8 unk2[6]; ///< 0x2
    s64 updateFn; ///< 0x8
} btlActionSmartPtrBase;
SIZE_ASSERT(btlActionSmartPtrBase, 16);
OFFSET_ASSERT(btlActionSmartPtrBase, unk0, 0);
OFFSET_ASSERT(btlActionSmartPtrBase, field_1, 1);
OFFSET_ASSERT(btlActionSmartPtrBase, unk2, 2);
OFFSET_ASSERT(btlActionSmartPtrBase, updateFn, 8);

#ifdef __cplusplus
/// Size 0x18.
class btlActionSmartPtrLink_tag
{
public:
    s64 pNext; ///< 0x8
    s64 pOwner; ///< 0x10

    virtual ~btlActionSmartPtrLink_tag();
};
SIZE_ASSERT(btlActionSmartPtrLink, 24);
OFFSET_ASSERT(btlActionSmartPtrLink, pNext, 8);
OFFSET_ASSERT(btlActionSmartPtrLink, pOwner, 16);
#endif

/// Size 0x20.
typedef struct btlActionSmartPtr_tag
{
    btlActionSmartPtrBase *pBase; ///< 0x0
    s64 pNext; ///< 0x8
#ifdef __cplusplus
    btlActionSmartPtrLink *pLink; ///< 0x10
#else
    void *pLink; ///< 0x10
#endif
    s64 pTarget; ///< 0x18
} btlActionSmartPtr;
SIZE_ASSERT(btlActionSmartPtr, 32);
OFFSET_ASSERT(btlActionSmartPtr, pBase, 0);
OFFSET_ASSERT(btlActionSmartPtr, pNext, 8);
OFFSET_ASSERT(btlActionSmartPtr, pLink, 16);
OFFSET_ASSERT(btlActionSmartPtr, pTarget, 24);

/// Size 0x60.
typedef struct btlActionTargetCommandRecord_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionListNode_t *pListNode; ///< 0x28
    btlActionArgListLink *pUnit; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
} btlActionTargetCommandRecord;
SIZE_ASSERT(btlActionTargetCommandRecord, 96);
OFFSET_ASSERT(btlActionTargetCommandRecord, unk0, 0);
OFFSET_ASSERT(btlActionTargetCommandRecord, pListNode, 40);
OFFSET_ASSERT(btlActionTargetCommandRecord, pUnit, 48);
OFFSET_ASSERT(btlActionTargetCommandRecord, unk38, 56);
OFFSET_ASSERT(btlActionTargetCommandRecord, unk50, 80);
OFFSET_ASSERT(btlActionTargetCommandRecord, unk58, 88);

/// Size 0x40.
typedef struct btlActionTask_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pFiber; ///< 0x38
} btlActionTask_t;
SIZE_ASSERT(btlActionTask_t, 64);
OFFSET_ASSERT(btlActionTask_t, unk0, 0);
OFFSET_ASSERT(btlActionTask_t, pFiber, 56);

/// Size 0x10.
typedef struct btlActionUnitHolderLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionUnitHolderLink;
SIZE_ASSERT(btlActionUnitHolderLink, 16);
OFFSET_ASSERT(btlActionUnitHolderLink, unk0, 0);
OFFSET_ASSERT(btlActionUnitHolderLink, pNext, 8);

/// Size 0x80.
typedef struct btlActionUnitHolder_tag
{
    u8 unk0[112]; ///< 0x0
    btlActionUnitHolderLink *pLink; ///< 0x70
    s64 pSlot; ///< 0x78
} btlActionUnitHolder;
SIZE_ASSERT(btlActionUnitHolder, 128);
OFFSET_ASSERT(btlActionUnitHolder, unk0, 0);
OFFSET_ASSERT(btlActionUnitHolder, pLink, 112);
OFFSET_ASSERT(btlActionUnitHolder, pSlot, 120);

/// Size 0x28.
typedef struct btlActionUnitParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 unk20; ///< 0x20
    f32 unk24; ///< 0x24
} btlActionUnitParam;
SIZE_ASSERT(btlActionUnitParam, 40);
OFFSET_ASSERT(btlActionUnitParam, unk0, 0);
OFFSET_ASSERT(btlActionUnitParam, unk20, 32);
OFFSET_ASSERT(btlActionUnitParam, unk24, 36);

/// Size 0x18.
typedef struct btlActionUnitPtrLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRef; ///< 0x10
} btlActionUnitPtrLink;
SIZE_ASSERT(btlActionUnitPtrLink, 24);
OFFSET_ASSERT(btlActionUnitPtrLink, unk0, 0);
OFFSET_ASSERT(btlActionUnitPtrLink, pRef, 16);

/// Size 0x20.
typedef struct btlActionUnitPtr_tag
{
    s64 pVtbl; ///< 0x0
    btlActionUnitPtrLink *pLink; ///< 0x8
    void *pNext; ///< 0x10
    s64 pUnit; ///< 0x18
} btlActionUnitPtr;
SIZE_ASSERT(btlActionUnitPtr, 32);
OFFSET_ASSERT(btlActionUnitPtr, pVtbl, 0);
OFFSET_ASSERT(btlActionUnitPtr, pLink, 8);
OFFSET_ASSERT(btlActionUnitPtr, pNext, 16);
OFFSET_ASSERT(btlActionUnitPtr, pUnit, 24);

#ifdef __cplusplus
/// Size 0xE0.
class btlActionUnitRefGroup
{
public:
    u8 m_unk8[48]; ///< 0x8
    s64 m_Ref; ///< 0x38
    u8 m_unk40[160]; ///< 0x40

    virtual btlActionUnitRefGroup_t *ActionUnitRefGroupRelease();
    virtual s64 ActionUnitRefGroupDelete();
};
SIZE_ASSERT(btlActionUnitRefGroup, 224);
OFFSET_ASSERT(btlActionUnitRefGroup, m_unk8, 8);
OFFSET_ASSERT(btlActionUnitRefGroup, m_Ref, 56);
OFFSET_ASSERT(btlActionUnitRefGroup, m_unk40, 64);
#endif

/// Size 0xE0.
typedef struct btlActionUnitRefGroup_tag
{
    s64 pVtable; ///< 0x0
    s64 pChild; ///< 0x8
    s64 pSibling; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pVtbl; ///< 0x20
    s64 pHead; ///< 0x28
    s64 pFirst; ///< 0x30
    s64 pNextGroup; ///< 0x38
    u8 unk40[32]; ///< 0x40
    s64 pSubVtbl; ///< 0x60
    s64 pSubHead; ///< 0x68
    s64 pSubFirst; ///< 0x70
    s64 pSubNext; ///< 0x78
    s64 pAltVtbl; ///< 0x80
    s64 pAltHead; ///< 0x88
    s64 pAltFirst; ///< 0x90
    s64 pAltNext; ///< 0x98
    s64 pLastVtbl; ///< 0xA0
    s64 pLastHead; ///< 0xA8
    s64 pLastFirst; ///< 0xB0
    s64 pLastNext; ///< 0xB8
    s64 pOtherVtbl; ///< 0xC0
    s64 pOtherHead; ///< 0xC8
    s64 pOtherFirst; ///< 0xD0
    s64 pOtherNext; ///< 0xD8
} btlActionUnitRefGroup_t;
SIZE_ASSERT(btlActionUnitRefGroup_t, 224);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pVtable, 0);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pChild, 8);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pSibling, 16);
OFFSET_ASSERT(btlActionUnitRefGroup_t, unk18, 24);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pVtbl, 32);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pHead, 40);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pFirst, 48);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pNextGroup, 56);
OFFSET_ASSERT(btlActionUnitRefGroup_t, unk40, 64);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pSubVtbl, 96);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pSubHead, 104);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pSubFirst, 112);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pSubNext, 120);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pAltVtbl, 128);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pAltHead, 136);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pAltFirst, 144);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pAltNext, 152);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pLastVtbl, 160);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pLastHead, 168);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pLastFirst, 176);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pLastNext, 184);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pOtherVtbl, 192);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pOtherHead, 200);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pOtherFirst, 208);
OFFSET_ASSERT(btlActionUnitRefGroup_t, pOtherNext, 216);

/// Size 0x10.
typedef struct btlActionUnitSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionUnitSlot;
SIZE_ASSERT(btlActionUnitSlot, 16);
OFFSET_ASSERT(btlActionUnitSlot, unk0, 0);
OFFSET_ASSERT(btlActionUnitSlot, unk8, 8);

/// Size 0x10.
typedef struct btlActionUnitTimer_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionUnitTimer;
SIZE_ASSERT(btlActionUnitTimer, 16);
OFFSET_ASSERT(btlActionUnitTimer, unk0, 0);
OFFSET_ASSERT(btlActionUnitTimer, unk8, 8);

#ifdef __cplusplus
/// Size 0x78.
class btlActionUnit_tag
{
public:
    s64 pUnitData; ///< 0x8
    u8 data[24]; ///< 0x10
    btlActionUnitSlot *pActorLinkTail; ///< 0x28
    u8 body[56]; ///< 0x30
    btlActionUnitTimer *pStateLinkTail; ///< 0x68
    btlActionUnitParam *pState; ///< 0x70

    virtual ~btlActionUnit_tag();
};
SIZE_ASSERT(btlActionUnit, 120);
OFFSET_ASSERT(btlActionUnit, pUnitData, 8);
OFFSET_ASSERT(btlActionUnit, data, 16);
OFFSET_ASSERT(btlActionUnit, pActorLinkTail, 40);
OFFSET_ASSERT(btlActionUnit, body, 48);
OFFSET_ASSERT(btlActionUnit, pStateLinkTail, 104);
OFFSET_ASSERT(btlActionUnit, pState, 112);
#endif

#ifdef __cplusplus
/// Size 0x10.
class btlCameraEditorSimpleEntry
{
public:
    s64 m_pUnit; ///< 0x8

    virtual ~btlCameraEditorSimpleEntry();
};
SIZE_ASSERT(btlCameraEditorSimpleEntry, 16);
OFFSET_ASSERT(btlCameraEditorSimpleEntry, m_pUnit, 8);
#endif

/// Size 0x20.
typedef struct btlCameraEditorSimpleSetup_tag
{
    s64 pVtbl; ///< 0x0
    void *pLink; ///< 0x8
    s64 pNode; ///< 0x10
#ifdef __cplusplus
    btlCameraEditorSimpleEntry *pEntry; ///< 0x18
#else
    void *pEntry; ///< 0x18
#endif
} btlCameraEditorSimpleSetup;
SIZE_ASSERT(btlCameraEditorSimpleSetup, 32);
OFFSET_ASSERT(btlCameraEditorSimpleSetup, pVtbl, 0);
OFFSET_ASSERT(btlCameraEditorSimpleSetup, pLink, 8);
OFFSET_ASSERT(btlCameraEditorSimpleSetup, pNode, 16);
OFFSET_ASSERT(btlCameraEditorSimpleSetup, pEntry, 24);

/// Size 0x58.
typedef struct btlChainCounter_tag
{
    u8 unk0[8]; ///< 0x0
    s32 entryIndex; ///< 0x8
    u8 unkc[4]; ///< 0xC
    btlWorkEntryHeader *pEntryHeader; ///< 0x10
    btlWorkEntryBody *pEntryBody; ///< 0x18
    s64 pTail; ///< 0x20
    s32 openCount; ///< 0x28
    u8 unk2c[36]; ///< 0x2C
    s32 chainNum; ///< 0x50
    s32 chainSum; ///< 0x54
} btlChainCounter;
SIZE_ASSERT(btlChainCounter, 88);
OFFSET_ASSERT(btlChainCounter, unk0, 0);
OFFSET_ASSERT(btlChainCounter, entryIndex, 8);
OFFSET_ASSERT(btlChainCounter, unkc, 12);
OFFSET_ASSERT(btlChainCounter, pEntryHeader, 16);
OFFSET_ASSERT(btlChainCounter, pEntryBody, 24);
OFFSET_ASSERT(btlChainCounter, pTail, 32);
OFFSET_ASSERT(btlChainCounter, openCount, 40);
OFFSET_ASSERT(btlChainCounter, unk2c, 44);
OFFSET_ASSERT(btlChainCounter, chainNum, 80);
OFFSET_ASSERT(btlChainCounter, chainSum, 84);

/// Size 0x50.
typedef struct btlChainRecord_tag
{
    u8 unk0[8]; ///< 0x0
    s32 entryIndex; ///< 0x8
    u8 unkc[36]; ///< 0xC
    btlWorkLinkInfo *pLinkInfo; ///< 0x30
    s64 pLinkHead; ///< 0x38
    s64 pLinkTail; ///< 0x40
    s32 refCount; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
} btlChainRecord;
SIZE_ASSERT(btlChainRecord, 80);
OFFSET_ASSERT(btlChainRecord, unk0, 0);
OFFSET_ASSERT(btlChainRecord, entryIndex, 8);
OFFSET_ASSERT(btlChainRecord, unkc, 12);
OFFSET_ASSERT(btlChainRecord, pLinkInfo, 48);
OFFSET_ASSERT(btlChainRecord, pLinkHead, 56);
OFFSET_ASSERT(btlChainRecord, pLinkTail, 64);
OFFSET_ASSERT(btlChainRecord, refCount, 72);

/// Size 0x64.
typedef struct btlFlagWork_tag
{
    u8 vtable[8]; ///< 0x0
    s32 pOwner; ///< 0x8
    u8 flags[88]; ///< 0xC
} btlFlagWork;
SIZE_ASSERT(btlFlagWork, 100);
OFFSET_ASSERT(btlFlagWork, vtable, 0);
OFFSET_ASSERT(btlFlagWork, pOwner, 8);
OFFSET_ASSERT(btlFlagWork, flags, 12);

/// Size 0x10.
typedef struct btlGroupListA_tag
{
    u8 pHead[8]; ///< 0x0
    s64 pTail; ///< 0x8
} btlGroupListA;
SIZE_ASSERT(btlGroupListA, 16);
OFFSET_ASSERT(btlGroupListA, pHead, 0);
OFFSET_ASSERT(btlGroupListA, pTail, 8);

/// Size 0x10.
typedef struct btlGroupListB_tag
{
    u8 pHead[8]; ///< 0x0
    s64 pTail; ///< 0x8
} btlGroupListB;
SIZE_ASSERT(btlGroupListB, 16);
OFFSET_ASSERT(btlGroupListB, pHead, 0);
OFFSET_ASSERT(btlGroupListB, pTail, 8);

/// Size 0x10.
typedef struct btlGroupListC_tag
{
    u8 pHead[8]; ///< 0x0
    s64 pTail; ///< 0x8
} btlGroupListC;
SIZE_ASSERT(btlGroupListC, 16);
OFFSET_ASSERT(btlGroupListC, pHead, 0);
OFFSET_ASSERT(btlGroupListC, pTail, 8);

/// Size 0x10.
typedef struct btlGroupListD_tag
{
    u8 pHead[8]; ///< 0x0
    s64 pTail; ///< 0x8
} btlGroupListD;
SIZE_ASSERT(btlGroupListD, 16);
OFFSET_ASSERT(btlGroupListD, pHead, 0);
OFFSET_ASSERT(btlGroupListD, pTail, 8);

/// Size 0x10.
typedef struct btlGroupListE_tag
{
    u8 pHead[8]; ///< 0x0
    s64 pTail; ///< 0x8
} btlGroupListE;
SIZE_ASSERT(btlGroupListE, 16);
OFFSET_ASSERT(btlGroupListE, pHead, 0);
OFFSET_ASSERT(btlGroupListE, pTail, 8);

/// Size 0xA8.
typedef struct btlGroupSet_tag
{
    u8 vtable[8]; ///< 0x0
    s64 pOwner; ///< 0x8
    s64 pParent; ///< 0x10
    btlGroupListA *listA; ///< 0x18
    s64 listACount; ///< 0x20
    s64 listAHead; ///< 0x28
    s64 listATail; ///< 0x30
    btlGroupListB *listB; ///< 0x38
    s64 listBCount; ///< 0x40
    s64 listBHead; ///< 0x48
    s64 listBTail; ///< 0x50
    btlGroupListC *listC; ///< 0x58
    s64 listCCount; ///< 0x60
    s64 listCHead; ///< 0x68
    s64 listCTail; ///< 0x70
    btlGroupListD *listD; ///< 0x78
    s64 listDCount; ///< 0x80
    s64 listDHead; ///< 0x88
    s64 listDTail; ///< 0x90
    btlGroupListE *listE; ///< 0x98
    s64 listECount; ///< 0xA0
} btlGroupSet;
SIZE_ASSERT(btlGroupSet, 168);
OFFSET_ASSERT(btlGroupSet, vtable, 0);
OFFSET_ASSERT(btlGroupSet, pOwner, 8);
OFFSET_ASSERT(btlGroupSet, pParent, 16);
OFFSET_ASSERT(btlGroupSet, listA, 24);
OFFSET_ASSERT(btlGroupSet, listACount, 32);
OFFSET_ASSERT(btlGroupSet, listAHead, 40);
OFFSET_ASSERT(btlGroupSet, listATail, 48);
OFFSET_ASSERT(btlGroupSet, listB, 56);
OFFSET_ASSERT(btlGroupSet, listBCount, 64);
OFFSET_ASSERT(btlGroupSet, listBHead, 72);
OFFSET_ASSERT(btlGroupSet, listBTail, 80);
OFFSET_ASSERT(btlGroupSet, listC, 88);
OFFSET_ASSERT(btlGroupSet, listCCount, 96);
OFFSET_ASSERT(btlGroupSet, listCHead, 104);
OFFSET_ASSERT(btlGroupSet, listCTail, 112);
OFFSET_ASSERT(btlGroupSet, listD, 120);
OFFSET_ASSERT(btlGroupSet, listDCount, 128);
OFFSET_ASSERT(btlGroupSet, listDHead, 136);
OFFSET_ASSERT(btlGroupSet, listDTail, 144);
OFFSET_ASSERT(btlGroupSet, listE, 152);
OFFSET_ASSERT(btlGroupSet, listECount, 160);

/// Size 0x20.
typedef struct btlSkillCameraContext_tag
{
    u8 header[24]; ///< 0x0
#ifdef __cplusplus
    btlSkillCameraState *pState; ///< 0x18
#else
    void *pState; ///< 0x18
#endif
} btlSkillCameraContext;
SIZE_ASSERT(btlSkillCameraContext, 32);
OFFSET_ASSERT(btlSkillCameraContext, header, 0);
OFFSET_ASSERT(btlSkillCameraContext, pState, 24);

/// Size 0x10.
typedef struct btlSkillCameraLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSkillCameraLink;
SIZE_ASSERT(btlSkillCameraLink, 16);
OFFSET_ASSERT(btlSkillCameraLink, pVtbl, 0);
OFFSET_ASSERT(btlSkillCameraLink, pPrev, 8);

/// Size 0x8.
typedef struct btlSkillCameraOwnerArg_tag
{
    btlSkillCameraOwnerEntry *unk0; ///< 0x0
} btlSkillCameraOwnerArg;
SIZE_ASSERT(btlSkillCameraOwnerArg, 8);
OFFSET_ASSERT(btlSkillCameraOwnerArg, unk0, 0);

/// Size 0x188.
typedef struct btlSkillCameraOwnerEntry_tag
{
    u8 unk0[384]; ///< 0x0
    s64 unk180; ///< 0x180
} btlSkillCameraOwnerEntry;
SIZE_ASSERT(btlSkillCameraOwnerEntry, 392);
OFFSET_ASSERT(btlSkillCameraOwnerEntry, unk0, 0);
OFFSET_ASSERT(btlSkillCameraOwnerEntry, unk180, 384);

/// Size 0x80.
typedef struct btlSkillCameraOwner_tag
{
    u8 pVtbl[40]; ///< 0x0
    s64 pCameraLink; ///< 0x28
    btlActionAttackUnitRefs *pActionLink; ///< 0x30
    u8 linkPad[56]; ///< 0x38
    btlActionAttackEffectLink *pAnimationLink; ///< 0x70
    btlSkillCameraOwnerArg *pGuiLink; ///< 0x78
} btlSkillCameraOwner;
SIZE_ASSERT(btlSkillCameraOwner, 128);
OFFSET_ASSERT(btlSkillCameraOwner, pVtbl, 0);
OFFSET_ASSERT(btlSkillCameraOwner, pCameraLink, 40);
OFFSET_ASSERT(btlSkillCameraOwner, pActionLink, 48);
OFFSET_ASSERT(btlSkillCameraOwner, linkPad, 56);
OFFSET_ASSERT(btlSkillCameraOwner, pAnimationLink, 112);
OFFSET_ASSERT(btlSkillCameraOwner, pGuiLink, 120);

/// Size 0x8.
typedef struct btlSkillCameraPackageArg_tag
{
    btlSkillCameraPackageEntry *unk0; ///< 0x0
} btlSkillCameraPackageArg;
SIZE_ASSERT(btlSkillCameraPackageArg, 8);
OFFSET_ASSERT(btlSkillCameraPackageArg, unk0, 0);

/// Size 0x168.
typedef struct btlSkillCameraPackageEntry_tag
{
    u8 unk0[352]; ///< 0x0
    s64 unk160; ///< 0x160
} btlSkillCameraPackageEntry;
SIZE_ASSERT(btlSkillCameraPackageEntry, 360);
OFFSET_ASSERT(btlSkillCameraPackageEntry, unk0, 0);
OFFSET_ASSERT(btlSkillCameraPackageEntry, unk160, 352);

/// Size 0x990.
typedef struct btlSkillCameraPackage_tag
{
    u8 pVtbl[216]; ///< 0x0
    s64 pUnitLink; ///< 0xD8
    s64 pEffectList; ///< 0xE0
    u8 effectData[2200]; ///< 0xE8
    btlActionAttackPackageLink *pGuiLink; ///< 0x980
    btlSkillCameraPackageArg *pCameraController; ///< 0x988
} btlSkillCameraPackage;
SIZE_ASSERT(btlSkillCameraPackage, 2448);
OFFSET_ASSERT(btlSkillCameraPackage, pVtbl, 0);
OFFSET_ASSERT(btlSkillCameraPackage, pUnitLink, 216);
OFFSET_ASSERT(btlSkillCameraPackage, pEffectList, 224);
OFFSET_ASSERT(btlSkillCameraPackage, effectData, 232);
OFFSET_ASSERT(btlSkillCameraPackage, pGuiLink, 2432);
OFFSET_ASSERT(btlSkillCameraPackage, pCameraController, 2440);

/// Size 0x8.
typedef struct btlSkillCameraStateArg_tag
{
    btlSkillCameraStateEntry *unk0; ///< 0x0
} btlSkillCameraStateArg;
SIZE_ASSERT(btlSkillCameraStateArg, 8);
OFFSET_ASSERT(btlSkillCameraStateArg, unk0, 0);

/// Size 0x188.
typedef struct btlSkillCameraStateEntry_tag
{
    u8 unk0[384]; ///< 0x0
    s64 unk180; ///< 0x180
} btlSkillCameraStateEntry;
SIZE_ASSERT(btlSkillCameraStateEntry, 392);
OFFSET_ASSERT(btlSkillCameraStateEntry, unk0, 0);
OFFSET_ASSERT(btlSkillCameraStateEntry, unk180, 384);

#ifdef __cplusplus
/// Size 0x80.
class btlSkillCameraState_tag
{
public:
    u8 stateData[32]; ///< 0x8
    btlSkillCameraLink *pCameraLink; ///< 0x28
    u8 pActionLink[64]; ///< 0x30
    btlActionAttackSkillLink *pAnimationLink; ///< 0x70
    btlSkillCameraStateArg *pGuiLink; ///< 0x78

    virtual ~btlSkillCameraState_tag();
};
SIZE_ASSERT(btlSkillCameraState, 128);
OFFSET_ASSERT(btlSkillCameraState, stateData, 8);
OFFSET_ASSERT(btlSkillCameraState, pCameraLink, 40);
OFFSET_ASSERT(btlSkillCameraState, pActionLink, 48);
OFFSET_ASSERT(btlSkillCameraState, pAnimationLink, 112);
OFFSET_ASSERT(btlSkillCameraState, pGuiLink, 120);
#endif

/// Size 0x14.
typedef struct btlWorkEntryBody_tag
{
    u8 pNext[18]; ///< 0x0
    s16 entryType; ///< 0x12
} btlWorkEntryBody;
SIZE_ASSERT(btlWorkEntryBody, 20);
OFFSET_ASSERT(btlWorkEntryBody, pNext, 0);
OFFSET_ASSERT(btlWorkEntryBody, entryType, 18);

/// Size 0x20.
typedef struct btlWorkEntryHeader_tag
{
    u8 pNext[16]; ///< 0x0
    s64 entryId; ///< 0x10
    s64 entryFlags; ///< 0x18
} btlWorkEntryHeader;
SIZE_ASSERT(btlWorkEntryHeader, 32);
OFFSET_ASSERT(btlWorkEntryHeader, pNext, 0);
OFFSET_ASSERT(btlWorkEntryHeader, entryId, 16);
OFFSET_ASSERT(btlWorkEntryHeader, entryFlags, 24);

/// Size 0x20.
typedef struct btlWorkLinkInfo_tag
{
    u8 pNext[16]; ///< 0x0
    s64 linkId; ///< 0x10
    s64 linkFlags; ///< 0x18
} btlWorkLinkInfo;
SIZE_ASSERT(btlWorkLinkInfo, 32);
OFFSET_ASSERT(btlWorkLinkInfo, pNext, 0);
OFFSET_ASSERT(btlWorkLinkInfo, linkId, 16);
OFFSET_ASSERT(btlWorkLinkInfo, linkFlags, 24);

/// Size 0xE0.
typedef struct btlWorkState_tag
{
    u8 vtable[112]; ///< 0x0
    s64 stateId; ///< 0x70
    s64 pTarget; ///< 0x78
    u8 pTargetData[16]; ///< 0x80
    s64 pCurrent; ///< 0x90
    s64 pNextEntry; ///< 0x98
    u8 pPrevEntry[16]; ///< 0xA0
    s64 pathStart; ///< 0xB0
    s64 pathEnd; ///< 0xB8
    u8 pathCurrent[16]; ///< 0xC0
    s64 timerValue; ///< 0xD0
    s64 timerLimit; ///< 0xD8
} btlWorkState;
SIZE_ASSERT(btlWorkState, 224);
OFFSET_ASSERT(btlWorkState, vtable, 0);
OFFSET_ASSERT(btlWorkState, stateId, 112);
OFFSET_ASSERT(btlWorkState, pTarget, 120);
OFFSET_ASSERT(btlWorkState, pTargetData, 128);
OFFSET_ASSERT(btlWorkState, pCurrent, 144);
OFFSET_ASSERT(btlWorkState, pNextEntry, 152);
OFFSET_ASSERT(btlWorkState, pPrevEntry, 160);
OFFSET_ASSERT(btlWorkState, pathStart, 176);
OFFSET_ASSERT(btlWorkState, pathEnd, 184);
OFFSET_ASSERT(btlWorkState, pathCurrent, 192);
OFFSET_ASSERT(btlWorkState, timerValue, 208);
OFFSET_ASSERT(btlWorkState, timerLimit, 216);

#ifdef __cplusplus
extern "C" {
#endif
s64 *btlGroupListInit(btlGroupSet *a0);
void btlActionUpdateAttackStep(btlActionSmartPtr *a0, btlActionSmartPtr *a1);
bool btlActionUpdateEnemyVoice(btlActionSmartPtr *a1);
void btlActionSmartPtrAssign(btlActionSmartPtr *a0, btlActionSmartPtr *a1);
s64 btlActionPrepareAttackSkill(btlSkillCameraOwner *a0, btlSkillCameraPackage *a1, btlSkillCameraContext *a2, char a3);
#ifdef __cplusplus
bool btlActionIsAllStatusOk(btl::Package *a0);
#else
bool btlActionIsAllStatusOk(void *a0);
#endif
#ifdef __cplusplus
s64 btlActionCleanupStatusEffect(btlActionParticipateEnemy *a0, btl::Package *a1);
#else
s64 btlActionCleanupStatusEffect(btlActionParticipateEnemy *a0, void *a1);
#endif
s64 btlActionCallAiUnitSlot23(btlActionUnitHolder *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot25(btlActionAiOwner *a0, s64 a1, char a2);
s64 btlActionCallAiUnitSlot27(btlActionUnitHolder *a0, s64 a1, char a2);
s64 btlActionCallAiUnitSlot105(btlActionUnitHolder *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot108(btlActionAiOwner *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot109(btlActionAiOwner *a0, s64 a1, char a2);
btlActionUnitRefGroup_t *btlActionUnitRefGroupRelease(btlActionUnitRefGroup_t *group);
void btlActionUnitRefGroupDelete(btlActionUnitRefGroup_t *group);
#ifdef __cplusplus
void btlActionSetChantSkillSpeed(btlActionPersona_t *a0, f32 a1);
#else
void btlActionSetChantSkillSpeed(void *a0, f32 a1);
#endif
#ifdef __cplusplus
gfw::Node *btlActionGetActorParent(btlActionPersona_t *a0);
#else
void *btlActionGetActorParent(void *a0);
#endif
#ifdef __cplusplus
bool btlActionHasActorParent(btlActionPersona_t *a0, s32 slot);
#else
bool btlActionHasActorParent(void *a0, s32 slot);
#endif
#ifdef __cplusplus
void btlActionSetActionFlagSpeed(btlActionPersona_t *a0, char a1, f32 a2, f32 a3);
#else
void btlActionSetActionFlagSpeed(void *a0, char a1, f32 a2, f32 a3);
#endif
#ifdef __cplusplus
void btlActionSetChantTimer(btlActionPersona_t *a0, f32 a1);
#else
void btlActionSetChantTimer(void *a0, f32 a1);
#endif
#ifdef __cplusplus
void btlActionSetActorAnimation(btlActionPersona_t *a0, u32 a1, char a2, f32 a3);
#else
void btlActionSetActorAnimation(void *a0, u32 a1, char a2, f32 a3);
#endif
#ifdef __cplusplus
void btlActionSetUnitCollision(btlActionPersona_t *a0, s32 a1);
#else
void btlActionSetUnitCollision(void *a0, s32 a1);
#endif
#ifdef __cplusplus
void btlActionUpdateActorMotion(btlActionPersona_t *a0, char a1, u32 a2);
#else
void btlActionUpdateActorMotion(void *a0, char a1, u32 a2);
#endif
#ifdef __cplusplus
s64 btlActionUpdateCutsceneChar(btlActionCutsceneChar *a0, btl::Package *a1, long double a2);
#else
s64 btlActionUpdateCutsceneChar(btlActionCutsceneChar *a0, void *a1, long double a2);
#endif
#ifdef __cplusplus
s64 btlActionApplyNodePose(btlActionNodePose *a0, btl::Package *a1, long double a2);
#else
s64 btlActionApplyNodePose(btlActionNodePose *a0, void *a1, long double a2);
#endif
#ifdef __cplusplus
bool btlActionEffectRelease(btlActionPersona_t *a0, s32 slot);
#else
bool btlActionEffectRelease(void *a0, s32 slot);
#endif
#ifdef __cplusplus
s64 btlActionSlotEffectAttach(btlActionPersona_t *a0, s32 slot, btl::Package *a2, btlAISelectAnchor *a3, bool bFlag);
#else
s64 btlActionSlotEffectAttach(void *a0, s32 slot, void *a2, btlAISelectAnchor *a3, bool bFlag);
#endif
#ifdef __cplusplus
u64 *btlActionEffectAlphaSet(btlActionPersona_t *a0, s64 a1, long double a2);
#else
u64 *btlActionEffectAlphaSet(void *a0, s64 a1, long double a2);
#endif
#ifdef __cplusplus
s64 btlActionEffectDetach(btlActionPersona_t *a0, s32 slot);
#else
s64 btlActionEffectDetach(void *a0, s32 slot);
#endif
#ifdef __cplusplus
s64 btlActionEffectFadeIn(btlActionPersona_t *pAction, s32 slot, f32 duration);
#else
s64 btlActionEffectFadeIn(void *pAction, s32 slot, f32 duration);
#endif
#ifdef __cplusplus
bool btlActionEffectDoneCheck(btlActionPersona_t *pAction, s32 slot, long double value);
#else
bool btlActionEffectDoneCheck(void *pAction, s32 slot, long double value);
#endif
#ifdef __cplusplus
s64 btlActionEffectFadeOut(btlActionPersona_t *pAction, s32 slot, f32 duration);
#else
s64 btlActionEffectFadeOut(void *pAction, s32 slot, f32 duration);
#endif
void btlWorkDispatch(btlWorkState *a0, s32 a1, char a3);
#ifdef __cplusplus
void btlActionEffectScaleSet(btlActionPersona_t *a0, s32 slot, gfw::Vec3 *a2);
#else
void btlActionEffectScaleSet(void *a0, s32 slot, void *a2);
#endif
#ifdef __cplusplus
void btlActionEffectRotateSet(btlActionPersona_t *a0, s32 slot, gfw::Quat *a2);
#else
void btlActionEffectRotateSet(void *a0, s32 slot, void *a2);
#endif
void btlWorkEntryUpdate(btlChainCounter *a0, s32 a1);
void btlWorkEntryReset(btlActionEntryResetRecord *a0);
s64 btlWorkFlagUpdate(btlFlagWork *a0, s32 a1);
s64 btlWorkEntryLink(btlChainRecord *a0, s32 a1);
s32 btlGetTargetCommandId(btlActionTargetCommandRecord *a0);
#ifdef __cplusplus
}
#endif
