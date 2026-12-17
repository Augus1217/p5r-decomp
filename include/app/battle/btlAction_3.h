#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

#ifdef __cplusplus
namespace btl { 
struct Action
{
    union StatusEffect_8_u;
    typedef StatusEffect_8_u btl_Action_StatusEffect_8_u;
    union StatusEffect_28_u;
    typedef StatusEffect_28_u btl_Action_StatusEffect_28_u;
    union StatusEffect_48_u;
    typedef StatusEffect_48_u btl_Action_StatusEffect_48_u;
    union StatusEffect_68_u;
    typedef StatusEffect_68_u btl_Action_StatusEffect_68_u;
    union StatusEffect_88_u;
    typedef StatusEffect_88_u btl_Action_StatusEffect_88_u;
    struct StatusEffect;
    typedef StatusEffect btl_Action_StatusEffect;
    struct Flag;
    typedef Flag btl_Action_Flag;
    union IconEffect_8_u;
    typedef IconEffect_8_u btl_Action_IconEffect_8_u;
    struct IconEffect;
    typedef IconEffect btl_Action_IconEffect;
    struct IconEffect_18_t;
    typedef IconEffect_18_t btl_Action_IconEffect_18_t;
    struct IconEffect_20_t;
    typedef IconEffect_20_t btl_Action_IconEffect_20_t;
    struct StatusEffect_18_t;
    typedef StatusEffect_18_t btl_Action_StatusEffect_18_t;
    struct StatusEffect_38_t;
    typedef StatusEffect_38_t btl_Action_StatusEffect_38_t;
    struct StatusEffect_58_t;
    typedef StatusEffect_58_t btl_Action_StatusEffect_58_t;
    struct StatusEffect_78_t;
    typedef StatusEffect_78_t btl_Action_StatusEffect_78_t;
    struct StatusEffect_98_t;
    typedef StatusEffect_98_t btl_Action_StatusEffect_98_t;
    union StatusEffect_8_u
    {
        u8 b[32];
        s64 q[4];
    };
    union StatusEffect_28_u
    {
        u8 b[32];
        s64 q[4];
    };
    union StatusEffect_48_u
    {
        u8 b[32];
        s64 q[4];
    };
    union StatusEffect_68_u
    {
        u8 b[32];
        s64 q[4];
    };
    union StatusEffect_88_u
    {
        u8 b[32];
        s64 q[4];
    };
    struct StatusEffect
    {
        s32 m_CurrentTerm;
        u8 m_unk4[4];
        btl_Action_StatusEffect_8_u m_spTermEffect;
        btl_Action_StatusEffect_28_u m_spDownEffect;
        btl_Action_StatusEffect_48_u m_spStrongEffect;
        btl_Action_StatusEffect_68_u m_spCowardlyEffect;
        btl_Action_StatusEffect_88_u m_spVoltageEffect;
        void Update(btl_Package*pkg, gfw::SmartPointer<btl_Unit> spUnit);
        void Cleanup(btl_Package*pkg, char term, char down, char strong, char cowardly, char volt);
    };
    struct Flag
    {
        s32 TurningToNextAction;
        s32 PursuitCorporate;
    };
    union IconEffect_8_u
    {
        u8 b[32];
        s64 q[4];
    };
    struct IconEffect
    {
        f32 m_CurrentTime;
        f32 m_Duration;
        btl_Action_IconEffect_8_u m_spEffect;
        void Cleanup(btl_Package*pkg);
        void Update(btl_Package*pkg, gfw::SmartPointer<btl_Unit> a1, float deltaTime);
    };
    struct IconEffect_18_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    struct IconEffect_20_t
    {
        u8 unk0[331];
        u8 unk14b;
    };
    struct StatusEffect_18_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    struct StatusEffect_38_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    struct StatusEffect_58_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    struct StatusEffect_78_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    struct StatusEffect_98_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    btl_Action_vtbl *_vptr_;
    btl_Action_Flag m_Flags;
    s16 m_Ctrl;
    u8 m_unk12[6];
    gfw_SmartPointer m_spUnit;
    gfw_Fiber *m_pFiber;
    gfw_SmartPointer m_spAI;
    gfw_SmartPointer m_spAnimation;
    gfw_SmartPointer m_spVoice;
    btlActionUnitRefGroup *m_pUnitRefGroup;
    btl_Action_StatusEffect m_StatusEffect;
    btl_Action_IconEffect m_IconEffect;
    gfw_PointerList m_CombinationList;
    s32 m_TurnCount;
    s16 m_SerialCount;
    s16 m_SerialMax;
    u8 m_bSuspend;
    u8 m_BadStatusTurn[24];
    u8 m_unk1b9[24];
    u8 m_unk1d1;
    s16 m_DispatchTurn;
    s16 m_DispatchCount;
    s16 m_AttackID;
    s32 m_UID;
    u8 m_unk1dc[4];
    void *m_pFacial;
    void *m_pDebugComment;
    s32 m_unk1f0;
    f32 m_unk1f4;
    s64 m_unk1f8;
    s64 m_unk200;
    s64 m_unk208;
    s32 m_unk210;
    s32 m_unk214;
    f32 m_unk218;
    f32 m_unk21c;
    s32 m_unk220;
    s32 m_StateFlags;
    ~Action();
    bool IsReady();
    bool IsReady() const;
    char IsPossibleCameraTarget(char dead) const;
    char IsPossibleAITarget() const;
    char IsPossibleControlGroupTarget() const;
    char IsPossibleCylinderTarget(char dead) const;
    char IsPossibleAction() const;
    char IsRunning() const;
    void SetAI(gfw::SmartPointer<btl_AI> a0);
    Action();
    void CreateAnimation();
    char Switch(btl_Package*pkg) const;
    char Sleep(btl_Package*pkg, float time) const;
    void SetAffect(datSkillEfficacy_tag const*a0, gfw::SmartPointer<btl_Action> a1, float a4, btl_Package*a5);
    static s64 AttachEffect(btl_Package*a0, gfw::SmartPointer<btl_Unit> a1, gfw::SmartPointer<gfw_Effect> a2, char a3, unsigned int a4);
    static void DetachEffect(btl_Package*pkg, gfw::SmartPointer<gfw_Effect> a1);
    s64 SetBadStatus(unsigned int a0, float a1);
    static u64 SetBadStatusTurn(unsigned int a0);
    u32 GetJyokyoHelpMessageNo(unsigned short skillID, datSkillEfficacy_tag const*pEfficacy, unsigned short efficacyIndex);
    static void AlignmentPersona(gfw::SmartPointer<btl_Unit> a0, gfw::SmartPointer<btl_Unit> a1, gfw_Point3 const*a2, int a3, int a4);
    void GetPersona() const;
    static void AttachPersona(btl_Package*pkg, gfw::SmartPointer<btl_Unit> a1);
    void SetAnimation(gfw::SmartPointer<btl_Animation> a0);
};
}
typedef btl::Action::StatusEffect btl_Action_StatusEffect;
typedef btl::Action::Flag btl_Action_Flag;
typedef btl::Action::IconEffect btl_Action_IconEffect;
typedef btl::Action::IconEffect_18_t btl_Action_IconEffect_18_t;
typedef btl::Action::IconEffect_20_t btl_Action_IconEffect_20_t;
typedef btl::Action::StatusEffect_18_t btl_Action_StatusEffect_18_t;
typedef btl::Action::StatusEffect_38_t btl_Action_StatusEffect_38_t;
typedef btl::Action::StatusEffect_58_t btl_Action_StatusEffect_58_t;
typedef btl::Action::StatusEffect_78_t btl_Action_StatusEffect_78_t;
typedef btl::Action::StatusEffect_98_t btl_Action_StatusEffect_98_t;
typedef btl::Action::IconEffect_8_u btl_Action_IconEffect_8_u;
typedef btl::Action::StatusEffect_8_u btl_Action_StatusEffect_8_u;
typedef btl::Action::StatusEffect_28_u btl_Action_StatusEffect_28_u;
typedef btl::Action::StatusEffect_48_u btl_Action_StatusEffect_48_u;
typedef btl::Action::StatusEffect_68_u btl_Action_StatusEffect_68_u;
typedef btl::Action::StatusEffect_88_u btl_Action_StatusEffect_88_u;
#else
union btl_Action_StatusEffect_8_u
{
    u8 b[32];
    s64 q[4];
};
union btl_Action_StatusEffect_28_u
{
    u8 b[32];
    s64 q[4];
};
union btl_Action_StatusEffect_48_u
{
    u8 b[32];
    s64 q[4];
};
union btl_Action_StatusEffect_68_u
{
    u8 b[32];
    s64 q[4];
};
union btl_Action_StatusEffect_88_u
{
    u8 b[32];
    s64 q[4];
};
struct btl_Action_StatusEffect
{
    s32 m_CurrentTerm;
    u8 m_unk4[4];
    btl_Action_StatusEffect_8_u m_spTermEffect;
    btl_Action_StatusEffect_28_u m_spDownEffect;
    btl_Action_StatusEffect_48_u m_spStrongEffect;
    btl_Action_StatusEffect_68_u m_spCowardlyEffect;
    btl_Action_StatusEffect_88_u m_spVoltageEffect;
};
struct btl_Action_Flag
{
    s32 TurningToNextAction;
    s32 PursuitCorporate;
};
union btl_Action_IconEffect_8_u
{
    u8 b[32];
    s64 q[4];
};
struct btl_Action_IconEffect
{
    f32 m_CurrentTime;
    f32 m_Duration;
    btl_Action_IconEffect_8_u m_spEffect;
};
struct btl_Action_IconEffect_18_t
{
    u8 unk0[8];
    s64 unk8;
};
struct btl_Action_IconEffect_20_t
{
    u8 unk0[331];
    u8 unk14b;
};
struct btl_Action_StatusEffect_18_t
{
    u8 unk0[8];
    s64 unk8;
};
struct btl_Action_StatusEffect_38_t
{
    u8 unk0[8];
    s64 unk8;
};
struct btl_Action_StatusEffect_58_t
{
    u8 unk0[8];
    s64 unk8;
};
struct btl_Action_StatusEffect_78_t
{
    u8 unk0[8];
    s64 unk8;
};
struct btl_Action_StatusEffect_98_t
{
    u8 unk0[8];
    s64 unk8;
};
struct btl_Action
{
    btl_Action_vtbl *_vptr_;
    btl_Action_Flag m_Flags;
    s16 m_Ctrl;
    u8 m_unk12[6];
    gfw_SmartPointer m_spUnit;
    gfw_Fiber *m_pFiber;
    gfw_SmartPointer m_spAI;
    gfw_SmartPointer m_spAnimation;
    gfw_SmartPointer m_spVoice;
    btlActionUnitRefGroup *m_pUnitRefGroup;
    btl_Action_StatusEffect m_StatusEffect;
    btl_Action_IconEffect m_IconEffect;
    gfw_PointerList m_CombinationList;
    s32 m_TurnCount;
    s16 m_SerialCount;
    s16 m_SerialMax;
    u8 m_bSuspend;
    u8 m_BadStatusTurn[24];
    u8 m_unk1b9[24];
    u8 m_unk1d1;
    s16 m_DispatchTurn;
    s16 m_DispatchCount;
    s16 m_AttackID;
    s32 m_UID;
    u8 m_unk1dc[4];
    void *m_pFacial;
    void *m_pDebugComment;
    s32 m_unk1f0;
    f32 m_unk1f4;
    s64 m_unk1f8;
    s64 m_unk200;
    s64 m_unk208;
    s32 m_unk210;
    s32 m_unk214;
    f32 m_unk218;
    f32 m_unk21c;
    s32 m_unk220;
    s32 m_StateFlags;
};
#endif
SIZE_ASSERT(btl_Action, 552);
OFFSET_ASSERT(btl_Action, _vptr_, 0);
OFFSET_ASSERT(btl_Action, m_Flags, 8);
OFFSET_ASSERT(btl_Action, m_Ctrl, 16);
OFFSET_ASSERT(btl_Action, m_unk12, 18);
OFFSET_ASSERT(btl_Action, m_spUnit, 24);
OFFSET_ASSERT(btl_Action, m_pFiber, 56);
OFFSET_ASSERT(btl_Action, m_spAI, 64);
OFFSET_ASSERT(btl_Action, m_spAnimation, 96);
OFFSET_ASSERT(btl_Action, m_spVoice, 128);
OFFSET_ASSERT(btl_Action, m_pUnitRefGroup, 160);
OFFSET_ASSERT(btl_Action, m_StatusEffect, 168);
OFFSET_ASSERT(btl_Action, m_IconEffect, 336);
OFFSET_ASSERT(btl_Action, m_CombinationList, 376);
OFFSET_ASSERT(btl_Action, m_TurnCount, 408);
OFFSET_ASSERT(btl_Action, m_SerialCount, 412);
OFFSET_ASSERT(btl_Action, m_SerialMax, 414);
OFFSET_ASSERT(btl_Action, m_bSuspend, 416);
OFFSET_ASSERT(btl_Action, m_BadStatusTurn, 417);
OFFSET_ASSERT(btl_Action, m_unk1b9, 441);
OFFSET_ASSERT(btl_Action, m_unk1d1, 465);
OFFSET_ASSERT(btl_Action, m_DispatchTurn, 466);
OFFSET_ASSERT(btl_Action, m_DispatchCount, 468);
OFFSET_ASSERT(btl_Action, m_AttackID, 470);
OFFSET_ASSERT(btl_Action, m_UID, 472);
OFFSET_ASSERT(btl_Action, m_unk1dc, 476);
OFFSET_ASSERT(btl_Action, m_pFacial, 480);
OFFSET_ASSERT(btl_Action, m_pDebugComment, 488);
OFFSET_ASSERT(btl_Action, m_unk1f0, 496);
OFFSET_ASSERT(btl_Action, m_unk1f4, 500);
OFFSET_ASSERT(btl_Action, m_unk1f8, 504);
OFFSET_ASSERT(btl_Action, m_unk200, 512);
OFFSET_ASSERT(btl_Action, m_unk208, 520);
OFFSET_ASSERT(btl_Action, m_unk210, 528);
OFFSET_ASSERT(btl_Action, m_unk214, 532);
OFFSET_ASSERT(btl_Action, m_unk218, 536);
OFFSET_ASSERT(btl_Action, m_unk21c, 540);
OFFSET_ASSERT(btl_Action, m_unk220, 544);
OFFSET_ASSERT(btl_Action, m_StateFlags, 548);
SIZE_ASSERT(btl_Action_StatusEffect, 168);
OFFSET_ASSERT(btl_Action_StatusEffect, m_CurrentTerm, 0);
OFFSET_ASSERT(btl_Action_StatusEffect, m_unk4, 4);
OFFSET_ASSERT(btl_Action_StatusEffect, m_spTermEffect, 8);
OFFSET_ASSERT(btl_Action_StatusEffect, m_spDownEffect, 40);
OFFSET_ASSERT(btl_Action_StatusEffect, m_spStrongEffect, 72);
OFFSET_ASSERT(btl_Action_StatusEffect, m_spCowardlyEffect, 104);
OFFSET_ASSERT(btl_Action_StatusEffect, m_spVoltageEffect, 136);
SIZE_ASSERT(btl_Action_Flag, 8);
OFFSET_ASSERT(btl_Action_Flag, TurningToNextAction, 0);
OFFSET_ASSERT(btl_Action_Flag, PursuitCorporate, 4);
SIZE_ASSERT(btl_Action_IconEffect, 40);
OFFSET_ASSERT(btl_Action_IconEffect, m_CurrentTime, 0);
OFFSET_ASSERT(btl_Action_IconEffect, m_Duration, 4);
OFFSET_ASSERT(btl_Action_IconEffect, m_spEffect, 8);
SIZE_ASSERT(btl_Action_IconEffect_18_t, 16);
OFFSET_ASSERT(btl_Action_IconEffect_18_t, unk0, 0);
OFFSET_ASSERT(btl_Action_IconEffect_18_t, unk8, 8);
SIZE_ASSERT(btl_Action_IconEffect_20_t, 332);
OFFSET_ASSERT(btl_Action_IconEffect_20_t, unk0, 0);
OFFSET_ASSERT(btl_Action_IconEffect_20_t, unk14b, 331);
SIZE_ASSERT(btl_Action_StatusEffect_18_t, 16);
OFFSET_ASSERT(btl_Action_StatusEffect_18_t, unk0, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_18_t, unk8, 8);
SIZE_ASSERT(btl_Action_StatusEffect_38_t, 16);
OFFSET_ASSERT(btl_Action_StatusEffect_38_t, unk0, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_38_t, unk8, 8);
SIZE_ASSERT(btl_Action_StatusEffect_58_t, 16);
OFFSET_ASSERT(btl_Action_StatusEffect_58_t, unk0, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_58_t, unk8, 8);
SIZE_ASSERT(btl_Action_StatusEffect_78_t, 16);
OFFSET_ASSERT(btl_Action_StatusEffect_78_t, unk0, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_78_t, unk8, 8);
SIZE_ASSERT(btl_Action_StatusEffect_98_t, 16);
OFFSET_ASSERT(btl_Action_StatusEffect_98_t, unk0, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_98_t, unk8, 8);
SIZE_ASSERT(btl_Action_IconEffect_8_u, 32);
OFFSET_ASSERT(btl_Action_IconEffect_8_u, b, 0);
OFFSET_ASSERT(btl_Action_IconEffect_8_u, q, 0);
SIZE_ASSERT(btl_Action_StatusEffect_8_u, 32);
OFFSET_ASSERT(btl_Action_StatusEffect_8_u, b, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_8_u, q, 0);
SIZE_ASSERT(btl_Action_StatusEffect_28_u, 32);
OFFSET_ASSERT(btl_Action_StatusEffect_28_u, b, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_28_u, q, 0);
SIZE_ASSERT(btl_Action_StatusEffect_48_u, 32);
OFFSET_ASSERT(btl_Action_StatusEffect_48_u, b, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_48_u, q, 0);
SIZE_ASSERT(btl_Action_StatusEffect_68_u, 32);
OFFSET_ASSERT(btl_Action_StatusEffect_68_u, b, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_68_u, q, 0);
SIZE_ASSERT(btl_Action_StatusEffect_88_u, 32);
OFFSET_ASSERT(btl_Action_StatusEffect_88_u, b, 0);
OFFSET_ASSERT(btl_Action_StatusEffect_88_u, q, 0);

#ifdef __cplusplus
namespace btl { 
struct Action_fields
{
    btl_Action_Flag m_Flags;
    s16 m_FlagBits;
    u8 m_unk12[6];
    gfw_SmartPointer m_spUnit;
    gfw_Fiber *m_pFiber;
    gfw_SmartPointer m_spAI;
    gfw_SmartPointer m_spAnimation;
    gfw_SmartPointer m_spVoice;
    btlActionUnitRefGroup *m_pUnitRefGroup;
    btl_Action_StatusEffect m_StatusEffect;
    btl_Action_IconEffect m_IconEffect;
    gfw_PointerList m_CombinationList;
    s32 m_TurnCount;
    s16 m_SerialCount;
    s16 m_SerialMax;
    u8 m_bSuspend;
    u8 m_BadStatusTurn[24];
    u8 m_unk1b9[24];
    u8 m_unk1d1;
    s16 m_DispatchTurn;
    s16 m_DispatchCount;
    s16 m_AttackID;
    s32 m_UID;
    u8 m_unk1dc[4];
    void *m_pFacial;
    void *m_pDebugComment;
    s32 m_Counter;
    f32 m_Speed;
    s64 m_pTarget;
    s64 m_pSource;
    s64 m_pNext;
    s32 m_Id;
    s32 m_Level;
    f32 m_Scale;
    f32 m_unk21c;
    s32 m_Slot;
    s32 m_Phase;
};
}
#else
struct btl_Action_fields
{
    btl_Action_Flag m_Flags;
    s16 m_FlagBits;
    u8 m_unk12[6];
    gfw_SmartPointer m_spUnit;
    gfw_Fiber *m_pFiber;
    gfw_SmartPointer m_spAI;
    gfw_SmartPointer m_spAnimation;
    gfw_SmartPointer m_spVoice;
    btlActionUnitRefGroup *m_pUnitRefGroup;
    btl_Action_StatusEffect m_StatusEffect;
    btl_Action_IconEffect m_IconEffect;
    gfw_PointerList m_CombinationList;
    s32 m_TurnCount;
    s16 m_SerialCount;
    s16 m_SerialMax;
    u8 m_bSuspend;
    u8 m_BadStatusTurn[24];
    u8 m_unk1b9[24];
    u8 m_unk1d1;
    s16 m_DispatchTurn;
    s16 m_DispatchCount;
    s16 m_AttackID;
    s32 m_UID;
    u8 m_unk1dc[4];
    void *m_pFacial;
    void *m_pDebugComment;
    s32 m_Counter;
    f32 m_Speed;
    s64 m_pTarget;
    s64 m_pSource;
    s64 m_pNext;
    s32 m_Id;
    s32 m_Level;
    f32 m_Scale;
    f32 m_unk21c;
    s32 m_Slot;
    s32 m_Phase;
};
#endif
SIZE_ASSERT(btl_Action_fields, 544);
OFFSET_ASSERT(btl_Action_fields, m_Flags, 0);
OFFSET_ASSERT(btl_Action_fields, m_FlagBits, 8);
OFFSET_ASSERT(btl_Action_fields, m_unk12, 10);
OFFSET_ASSERT(btl_Action_fields, m_spUnit, 16);
OFFSET_ASSERT(btl_Action_fields, m_pFiber, 48);
OFFSET_ASSERT(btl_Action_fields, m_spAI, 56);
OFFSET_ASSERT(btl_Action_fields, m_spAnimation, 88);
OFFSET_ASSERT(btl_Action_fields, m_spVoice, 120);
OFFSET_ASSERT(btl_Action_fields, m_pUnitRefGroup, 152);
OFFSET_ASSERT(btl_Action_fields, m_StatusEffect, 160);
OFFSET_ASSERT(btl_Action_fields, m_IconEffect, 328);
OFFSET_ASSERT(btl_Action_fields, m_CombinationList, 368);
OFFSET_ASSERT(btl_Action_fields, m_TurnCount, 400);
OFFSET_ASSERT(btl_Action_fields, m_SerialCount, 404);
OFFSET_ASSERT(btl_Action_fields, m_SerialMax, 406);
OFFSET_ASSERT(btl_Action_fields, m_bSuspend, 408);
OFFSET_ASSERT(btl_Action_fields, m_BadStatusTurn, 409);
OFFSET_ASSERT(btl_Action_fields, m_unk1b9, 433);
OFFSET_ASSERT(btl_Action_fields, m_unk1d1, 457);
OFFSET_ASSERT(btl_Action_fields, m_DispatchTurn, 458);
OFFSET_ASSERT(btl_Action_fields, m_DispatchCount, 460);
OFFSET_ASSERT(btl_Action_fields, m_AttackID, 462);
OFFSET_ASSERT(btl_Action_fields, m_UID, 464);
OFFSET_ASSERT(btl_Action_fields, m_unk1dc, 468);
OFFSET_ASSERT(btl_Action_fields, m_pFacial, 472);
OFFSET_ASSERT(btl_Action_fields, m_pDebugComment, 480);
OFFSET_ASSERT(btl_Action_fields, m_Counter, 488);
OFFSET_ASSERT(btl_Action_fields, m_Speed, 492);
OFFSET_ASSERT(btl_Action_fields, m_pTarget, 496);
OFFSET_ASSERT(btl_Action_fields, m_pSource, 504);
OFFSET_ASSERT(btl_Action_fields, m_pNext, 512);
OFFSET_ASSERT(btl_Action_fields, m_Id, 520);
OFFSET_ASSERT(btl_Action_fields, m_Level, 524);
OFFSET_ASSERT(btl_Action_fields, m_Scale, 528);
OFFSET_ASSERT(btl_Action_fields, m_unk21c, 532);
OFFSET_ASSERT(btl_Action_fields, m_Slot, 536);
OFFSET_ASSERT(btl_Action_fields, m_Phase, 540);

#ifdef __cplusplus
namespace btl { 
struct Action_vtbl
{
    s64 *(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*Action_IsReady)(void);
    bool(*IsReady)(void);
    char(*__cxa_pure_virtual)(void);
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
};
}
#else
struct btl_Action_vtbl
{
    s64 *(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*Action_IsReady)(void);
    bool(*IsReady)(void);
    char(*__cxa_pure_virtual)(void);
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
};
#endif
SIZE_ASSERT(btl_Action_vtbl, 408);
OFFSET_ASSERT(btl_Action_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Action_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Action_vtbl, Action_IsReady, 16);
OFFSET_ASSERT(btl_Action_vtbl, IsReady, 24);
OFFSET_ASSERT(btl_Action_vtbl, __cxa_pure_virtual, 32);
OFFSET_ASSERT(btl_Action_vtbl, IsIdle, 40);
OFFSET_ASSERT(btl_Action_vtbl, IsStandby, 48);
OFFSET_ASSERT(btl_Action_vtbl, IsCommandSelecting, 56);
OFFSET_ASSERT(btl_Action_vtbl, IsPlayingBED, 64);
OFFSET_ASSERT(btl_Action_vtbl, GetEmployEfficacy, 72);
OFFSET_ASSERT(btl_Action_vtbl, GetTargetEfficacy, 80);
OFFSET_ASSERT(btl_Action_vtbl, IsPossibleCameraTarget, 88);
OFFSET_ASSERT(btl_Action_vtbl, IsPossibleAITarget, 96);
OFFSET_ASSERT(btl_Action_vtbl, IsPossibleControlGroupTarget, 104);
OFFSET_ASSERT(btl_Action_vtbl, IsPossibleCylinderTarget, 112);
OFFSET_ASSERT(btl_Action_vtbl, IsKnockedOut, 120);
OFFSET_ASSERT(btl_Action_vtbl, IsPossibleAction, 128);
OFFSET_ASSERT(btl_Action_vtbl, HasStatusFlags, 136);
OFFSET_ASSERT(btl_Action_vtbl, IsStatusFlagSet, 144);
OFFSET_ASSERT(btl_Action_vtbl, NextTurn, 152);
OFFSET_ASSERT(btl_Action_vtbl, ExecuteCommand, 160);
OFFSET_ASSERT(btl_Action_vtbl, ClearRequests, 168);
OFFSET_ASSERT(btl_Action_vtbl, SelectSkill, 176);
OFFSET_ASSERT(btl_Action_vtbl, CheckDown, 184);
OFFSET_ASSERT(btl_Action_vtbl, UpdateChainTotal, 192);
OFFSET_ASSERT(btl_Action_vtbl, CheckPlayerFlag, 200);
OFFSET_ASSERT(btl_Action_vtbl, SetPlayerFlag, 208);
OFFSET_ASSERT(btl_Action_vtbl, GetModifiedAmount, 216);
OFFSET_ASSERT(btl_Action_vtbl, GetAmount, 224);
OFFSET_ASSERT(btl_Action_vtbl, GetBaseAmount, 232);
OFFSET_ASSERT(btl_Action_vtbl, GetModifierRate, 240);
OFFSET_ASSERT(btl_Action_vtbl, AddChainEntry, 248);
OFFSET_ASSERT(btl_Action_vtbl, HasChainEntry, 256);
OFFSET_ASSERT(btl_Action_vtbl, ResetModifier, 264);
OFFSET_ASSERT(btl_Action_vtbl, ClearModifier, 272);
OFFSET_ASSERT(btl_Action_vtbl, IsTimeUp, 280);
OFFSET_ASSERT(btl_Action_vtbl, ActionCommandviewMain, 288);
OFFSET_ASSERT(btl_Action_vtbl, Prepare, 296);
OFFSET_ASSERT(btl_Action_vtbl, AttachSourceEffect, 304);
OFFSET_ASSERT(btl_Action_vtbl, FadeOutEffect, 312);
OFFSET_ASSERT(btl_Action_vtbl, AttachTargetEffect, 320);
OFFSET_ASSERT(btl_Action_vtbl, ResetAttachEffect, 328);
OFFSET_ASSERT(btl_Action_vtbl, FadeInAttachEffect, 336);
OFFSET_ASSERT(btl_Action_vtbl, FadeOutAttachEffect, 344);
OFFSET_ASSERT(btl_Action_vtbl, SetRealTime, 352);
OFFSET_ASSERT(btl_Action_vtbl, SetVoiceVolume, 360);
OFFSET_ASSERT(btl_Action_vtbl, SetVoicePitch, 368);
OFFSET_ASSERT(btl_Action_vtbl, GetUnitSize, 376);
OFFSET_ASSERT(btl_Action_vtbl, GetUnitBodySize, 384);
OFFSET_ASSERT(btl_Action_vtbl, CalcAttackResult, 392);
OFFSET_ASSERT(btl_Action_vtbl, ExecuteFiber, 400);

#ifdef __cplusplus
namespace btl { 
struct AnimState
{
    s64 __vftable;
    u8 unk8[548];
    s32 m_State;
    u8 unk230[3824];
    s64 unk1120;
};
}
#else
struct btl_AnimState
{
    s64 __vftable;
    u8 unk8[548];
    s32 m_State;
    u8 unk230[3824];
    s64 unk1120;
};
#endif
SIZE_ASSERT(btl_AnimState, 4392);
OFFSET_ASSERT(btl_AnimState, __vftable, 0);
OFFSET_ASSERT(btl_AnimState, unk8, 8);
OFFSET_ASSERT(btl_AnimState, m_State, 556);
OFFSET_ASSERT(btl_AnimState, unk230, 560);
OFFSET_ASSERT(btl_AnimState, unk1120, 4384);

#ifdef __cplusplus
struct btlAction
{
    btl_Action_fields fields;
    virtual ~btlAction();
};
#else
struct btlAction
{
    btl_Action_vtbl *__vftable;
    btl_Action_fields fields;
};
#endif
SIZE_ASSERT(btlAction, 552);
OFFSET_ASSERT(btlAction, fields, 8);

struct btlActionAiOwnerLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionAiOwnerLink_tag, 16);
OFFSET_ASSERT(btlActionAiOwnerLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionAiOwnerLink_tag, pNext, 8);

struct btlActionAiOwner_tag
{
    s64 pVtbl;
    s64 unk8;
    u8 unk10[24];
    s64 pHead;
    s64 pUnitRef;
    u8 unk38[24];
    s64 unk50;
    s64 unk58;
    u8 unk60[16];
    btlActionAiOwnerLink_tag *pLink;
    s64 pSlot;
    u8 unk80[432];
    s64 unk230;
    s64 unk238;
    u8 unk240[672];
    u8 flags;
    u8 pad_4e1[7];
};
SIZE_ASSERT(btlActionAiOwner_tag, 1256);
OFFSET_ASSERT(btlActionAiOwner_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionAiOwner_tag, unk8, 8);
OFFSET_ASSERT(btlActionAiOwner_tag, unk10, 16);
OFFSET_ASSERT(btlActionAiOwner_tag, pHead, 40);
OFFSET_ASSERT(btlActionAiOwner_tag, pUnitRef, 48);
OFFSET_ASSERT(btlActionAiOwner_tag, unk38, 56);
OFFSET_ASSERT(btlActionAiOwner_tag, unk50, 80);
OFFSET_ASSERT(btlActionAiOwner_tag, unk58, 88);
OFFSET_ASSERT(btlActionAiOwner_tag, unk60, 96);
OFFSET_ASSERT(btlActionAiOwner_tag, pLink, 112);
OFFSET_ASSERT(btlActionAiOwner_tag, pSlot, 120);
OFFSET_ASSERT(btlActionAiOwner_tag, unk80, 128);
OFFSET_ASSERT(btlActionAiOwner_tag, unk230, 560);
OFFSET_ASSERT(btlActionAiOwner_tag, unk238, 568);
OFFSET_ASSERT(btlActionAiOwner_tag, unk240, 576);
OFFSET_ASSERT(btlActionAiOwner_tag, flags, 1248);

struct btlActionArg1Block_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    u8 unkc[4];
};
SIZE_ASSERT(btlActionArg1Block_tag, 16);
OFFSET_ASSERT(btlActionArg1Block_tag, unk0, 0);
OFFSET_ASSERT(btlActionArg1Block_tag, posX, 4);
OFFSET_ASSERT(btlActionArg1Block_tag, posY, 8);
OFFSET_ASSERT(btlActionArg1Block_tag, unkc, 12);

struct btlActionArgListLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionArgListLink_tag, 16);
OFFSET_ASSERT(btlActionArgListLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionArgListLink_tag, unk8, 8);

struct btlActionAttackEffectLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionAttackEffectLink_tag, 16);
OFFSET_ASSERT(btlActionAttackEffectLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackEffectLink_tag, pNext, 8);

struct btlActionAttackPackageLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionAttackPackageLink_tag, 16);
OFFSET_ASSERT(btlActionAttackPackageLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackPackageLink_tag, pNext, 8);

struct btlActionAttackSkillLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionAttackSkillLink_tag, 16);
OFFSET_ASSERT(btlActionAttackSkillLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillLink_tag, unk8, 8);

struct btlActionAttackSourceLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionAttackSourceLink_tag, 16);
OFFSET_ASSERT(btlActionAttackSourceLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackSourceLink_tag, unk8, 8);

struct btlActionAttackTargetLink_tag
{
    u8 unk0[224];
    s64 pItem;
    s64 pList;
    s64 pNode;
    s64 pObject;
};
SIZE_ASSERT(btlActionAttackTargetLink_tag, 256);
OFFSET_ASSERT(btlActionAttackTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackTargetLink_tag, pItem, 224);
OFFSET_ASSERT(btlActionAttackTargetLink_tag, pList, 232);
OFFSET_ASSERT(btlActionAttackTargetLink_tag, pNode, 240);
OFFSET_ASSERT(btlActionAttackTargetLink_tag, pObject, 248);

struct btlActionAttackUnitRefArg_tag
{
    btlActionAttackUnitRefEntry_tag *unk0;
};
SIZE_ASSERT(btlActionAttackUnitRefArg_tag, 8);
OFFSET_ASSERT(btlActionAttackUnitRefArg_tag, unk0, 0);

struct btlActionAttackUnitRefEntry_tag
{
    u8 unk0[96];
    s64 unk60;
    u8 unk68[48];
    s64 unk98;
    u8 unka0[56];
    s64 unkd8;
};
SIZE_ASSERT(btlActionAttackUnitRefEntry_tag, 224);
OFFSET_ASSERT(btlActionAttackUnitRefEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackUnitRefEntry_tag, unk60, 96);
OFFSET_ASSERT(btlActionAttackUnitRefEntry_tag, unk68, 104);
OFFSET_ASSERT(btlActionAttackUnitRefEntry_tag, unk98, 152);
OFFSET_ASSERT(btlActionAttackUnitRefEntry_tag, unka0, 160);
OFFSET_ASSERT(btlActionAttackUnitRefEntry_tag, unkd8, 216);

struct btlActionAttackUnitRefs_tag
{
    u8 unk0[40];
    btlActionAttackTargetLink_tag *pTargetLink;
    u8 unk30[24];
    btlActionAttackSourceLink_tag *pSourceLink;
    btlActionAttackUnitRefArg_tag *pUnit;
};
SIZE_ASSERT(btlActionAttackUnitRefs_tag, 88);
OFFSET_ASSERT(btlActionAttackUnitRefs_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackUnitRefs_tag, pTargetLink, 40);
OFFSET_ASSERT(btlActionAttackUnitRefs_tag, unk30, 48);
OFFSET_ASSERT(btlActionAttackUnitRefs_tag, pSourceLink, 72);
OFFSET_ASSERT(btlActionAttackUnitRefs_tag, pUnit, 80);

struct btlActionCalcSkillContext_tag
{
    u8 unk0[24];
    btlActionCalcSkillTarget_tag *pTarget;
};
SIZE_ASSERT(btlActionCalcSkillContext_tag, 32);
OFFSET_ASSERT(btlActionCalcSkillContext_tag, unk0, 0);
OFFSET_ASSERT(btlActionCalcSkillContext_tag, pTarget, 24);

#ifdef __cplusplus
struct btlActionCalcSkillTargetLink_tag
{
    s64 pNext;
    virtual ~btlActionCalcSkillTargetLink_tag();
};
#else
struct btlActionCalcSkillTargetLink_tag
{
    btlActionCalcSkillTargetLink_tag_vtbl *__vftable;
    s64 pNext;
};
#endif
SIZE_ASSERT(btlActionCalcSkillTargetLink_tag, 16);
OFFSET_ASSERT(btlActionCalcSkillTargetLink_tag, pNext, 8);

struct btlActionCalcSkillTargetLink_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionCalcSkillTargetLink_tag *);
};
SIZE_ASSERT(btlActionCalcSkillTargetLink_tag_vtbl, 16);
OFFSET_ASSERT(btlActionCalcSkillTargetLink_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionCalcSkillTargetLink_tag_vtbl, vf1, 8);

#ifdef __cplusplus
struct btlActionCalcSkillTarget_tag
{
    u8 unk8[32];
    btlActionCalcSkillTargetLink_tag *pLink;
    virtual ~btlActionCalcSkillTarget_tag();
};
#else
struct btlActionCalcSkillTarget_tag
{
    btlActionCalcSkillTarget_tag_vtbl *__vftable;
    u8 unk8[32];
    btlActionCalcSkillTargetLink_tag *pLink;
};
#endif
SIZE_ASSERT(btlActionCalcSkillTarget_tag, 48);
OFFSET_ASSERT(btlActionCalcSkillTarget_tag, unk8, 8);
OFFSET_ASSERT(btlActionCalcSkillTarget_tag, pLink, 40);

struct btlActionCalcSkillTarget_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionCalcSkillTarget_tag *);
};
SIZE_ASSERT(btlActionCalcSkillTarget_tag_vtbl, 16);
OFFSET_ASSERT(btlActionCalcSkillTarget_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionCalcSkillTarget_tag_vtbl, vf1, 8);

struct btlActionCutsceneChar_tag
{
    u8 unk0[48];
    btlActionCutscenePackageLink_tag *pPackageLink;
    btlActionCutsceneUnit_tag *pUnit;
};
SIZE_ASSERT(btlActionCutsceneChar_tag, 64);
OFFSET_ASSERT(btlActionCutsceneChar_tag, unk0, 0);
OFFSET_ASSERT(btlActionCutsceneChar_tag, pPackageLink, 48);
OFFSET_ASSERT(btlActionCutsceneChar_tag, pUnit, 56);

struct btlActionCutscenePackageLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionCutscenePackageLink_tag, 16);
OFFSET_ASSERT(btlActionCutscenePackageLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionCutscenePackageLink_tag, pNext, 8);

struct btlActionCutsceneUnitLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionCutsceneUnitLink_tag, 16);
OFFSET_ASSERT(btlActionCutsceneUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionCutsceneUnitLink_tag, unk8, 8);

#ifdef __cplusplus
struct btlActionCutsceneUnit_tag
{
    u8 unk8[32];
    btlActionCutsceneUnitLink_tag *pLink;
    virtual ~btlActionCutsceneUnit_tag();
};
#else
struct btlActionCutsceneUnit_tag
{
    btlActionCutsceneUnit_tag_vtbl *__vftable;
    u8 unk8[32];
    btlActionCutsceneUnitLink_tag *pLink;
};
#endif
SIZE_ASSERT(btlActionCutsceneUnit_tag, 48);
OFFSET_ASSERT(btlActionCutsceneUnit_tag, unk8, 8);
OFFSET_ASSERT(btlActionCutsceneUnit_tag, pLink, 40);

struct btlActionCutsceneUnit_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionCutsceneUnit_tag *);
};
SIZE_ASSERT(btlActionCutsceneUnit_tag_vtbl, 16);
OFFSET_ASSERT(btlActionCutsceneUnit_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionCutsceneUnit_tag_vtbl, vf1, 8);

struct btlActionDecisionObject_tag
{
    btlActionDecisionPayload_tag *pVtbl;
};
SIZE_ASSERT(btlActionDecisionObject_tag, 8);
OFFSET_ASSERT(btlActionDecisionObject_tag, pVtbl, 0);

struct btlActionDecisionPayload_tag
{
    u8 unk0[216];
    s64 value;
};
SIZE_ASSERT(btlActionDecisionPayload_tag, 224);
OFFSET_ASSERT(btlActionDecisionPayload_tag, unk0, 0);
OFFSET_ASSERT(btlActionDecisionPayload_tag, value, 216);

struct btlActionEffectEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionEffectEntry_tag, 16);
OFFSET_ASSERT(btlActionEffectEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectEntry_tag, pNext, 8);

struct btlActionEffectLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionEffectLink_tag, 16);
OFFSET_ASSERT(btlActionEffectLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectLink_tag, pNext, 8);

struct btlActionEffectNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionEffectNode_tag, 16);
OFFSET_ASSERT(btlActionEffectNode_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectNode_tag, pNext, 8);

struct btlActionEffectPtrLink_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlActionEffectPtrLink_tag, 24);
OFFSET_ASSERT(btlActionEffectPtrLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectPtrLink_tag, pNext, 16);

struct btlActionEffectPtr_tag
{
    u8 unk0[8];
    btlActionEffectPtrLink_tag *pLink;
    s64 pOwner;
    s64 pNode;
};
SIZE_ASSERT(btlActionEffectPtr_tag, 32);
OFFSET_ASSERT(btlActionEffectPtr_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectPtr_tag, pLink, 8);
OFFSET_ASSERT(btlActionEffectPtr_tag, pOwner, 16);
OFFSET_ASSERT(btlActionEffectPtr_tag, pNode, 24);

struct btlActionEffectRef_tag
{
    u8 unk0[8];
    s64 pHandle;
};
SIZE_ASSERT(btlActionEffectRef_tag, 16);
OFFSET_ASSERT(btlActionEffectRef_tag, unk0, 0);
OFFSET_ASSERT(btlActionEffectRef_tag, pHandle, 8);

struct btlActionEntryResetRecord_tag
{
    u8 unk0[16];
    s64 unk10;
    s64 pResetData;
    s64 unk20;
    s32 unk28;
    u8 unk2c[36];
    s32 curNum;
    s32 maxNum;
};
SIZE_ASSERT(btlActionEntryResetRecord_tag, 88);
OFFSET_ASSERT(btlActionEntryResetRecord_tag, unk0, 0);
OFFSET_ASSERT(btlActionEntryResetRecord_tag, unk10, 16);
OFFSET_ASSERT(btlActionEntryResetRecord_tag, pResetData, 24);
OFFSET_ASSERT(btlActionEntryResetRecord_tag, unk20, 32);
OFFSET_ASSERT(btlActionEntryResetRecord_tag, unk28, 40);
OFFSET_ASSERT(btlActionEntryResetRecord_tag, unk2c, 44);
OFFSET_ASSERT(btlActionEntryResetRecord_tag, curNum, 80);
OFFSET_ASSERT(btlActionEntryResetRecord_tag, maxNum, 84);

struct btlActionFighterData_tag
{
    u8 unk0[344];
    s64 pUpdate;
};
SIZE_ASSERT(btlActionFighterData_tag, 352);
OFFSET_ASSERT(btlActionFighterData_tag, unk0, 0);
OFFSET_ASSERT(btlActionFighterData_tag, pUpdate, 344);

struct btlActionFighterSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionFighterSlot_tag, 16);
OFFSET_ASSERT(btlActionFighterSlot_tag, unk0, 0);
OFFSET_ASSERT(btlActionFighterSlot_tag, unk8, 8);

struct btlActionFighterTimer_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionFighterTimer_tag, 16);
OFFSET_ASSERT(btlActionFighterTimer_tag, unk0, 0);
OFFSET_ASSERT(btlActionFighterTimer_tag, unk8, 8);

struct btlActionFighter_tag
{
    btlActionFighterData_tag *pFighterData;
    s64 flags;
    u8 data[24];
    btlActionFighterSlot_tag *pLinkTail;
    u8 pTarget[32];
    btlActionFighterTimer_tag *pExtra;
};
SIZE_ASSERT(btlActionFighter_tag, 88);
OFFSET_ASSERT(btlActionFighter_tag, pFighterData, 0);
OFFSET_ASSERT(btlActionFighter_tag, flags, 8);
OFFSET_ASSERT(btlActionFighter_tag, data, 16);
OFFSET_ASSERT(btlActionFighter_tag, pLinkTail, 40);
OFFSET_ASSERT(btlActionFighter_tag, pTarget, 48);
OFFSET_ASSERT(btlActionFighter_tag, pExtra, 80);

struct btlActionLinkNode_tag
{
    u8 head[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionLinkNode_tag, 16);
OFFSET_ASSERT(btlActionLinkNode_tag, head, 0);
OFFSET_ASSERT(btlActionLinkNode_tag, pPrev, 8);

struct btlActionListNode_t
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlActionListNode_t, 16);
OFFSET_ASSERT(btlActionListNode_t, unk0, 0);
OFFSET_ASSERT(btlActionListNode_t, pNode, 8);

struct btlActionNodePose_tag
{
    u8 unk0[56];
    btlActionNodeTarget_tag *pTarget;
};
SIZE_ASSERT(btlActionNodePose_tag, 64);
OFFSET_ASSERT(btlActionNodePose_tag, unk0, 0);
OFFSET_ASSERT(btlActionNodePose_tag, pTarget, 56);

struct btlActionNodeTargetLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionNodeTargetLink_tag, 16);
OFFSET_ASSERT(btlActionNodeTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionNodeTargetLink_tag, unk8, 8);

struct btlActionNodeTarget_tag
{
    u8 unk0[40];
    btlActionNodeTargetLink_tag *pLink;
};
SIZE_ASSERT(btlActionNodeTarget_tag, 48);
OFFSET_ASSERT(btlActionNodeTarget_tag, unk0, 0);
OFFSET_ASSERT(btlActionNodeTarget_tag, pLink, 40);

#ifdef __cplusplus
struct btlActionPersona
{
    u8 unk8[488];
    s64 m_pFace;
    bool IsUnitFlagSet(int a0);
    void GetUnitTranslate();
    s64 IsUnitAnimationEnd();
    long double GetUnitAnimationCurrentTime();
    s64 IsUnitAnimationLoop();
    void CreateUnit(btl_Package*a0, unsigned int a1);
    s64 CreateOwnerPersona(btl_Package*a0);
    void InitUnitState();
    s64 SetupEffects(btl_Package*a0, int a1);
    s64 Summon(btl_Package*a0, unsigned int a1);
    s64 RemoveUnitFromScene(btl_Package*a0);
    s64 DetachEffect(int a0, btl_Package*a1);
    s64 IsUnitReady();
    bool IsEffectActive(int a0);
    u64 *ReleaseEffect(int a0);
    void ApplyTransform();
    s64 Finish(btl_Package*a0, bool a1, bool a2);
    s64 IsEffectAttached(int a0, btl_Package*a1);
    virtual ~btlActionPersona();
};
#else
struct btlActionPersona
{
    btlActionPersona_vtbl *__vftable;
    u8 unk8[488];
    s64 m_pFace;
};
#endif
SIZE_ASSERT(btlActionPersona, 504);
OFFSET_ASSERT(btlActionPersona, unk8, 8);
OFFSET_ASSERT(btlActionPersona, m_pFace, 496);

struct btlActionPersonaAttach_tag
{
    u8 unk0[24];
    s64 pLinkNode;
    s64 pScene;
};
SIZE_ASSERT(btlActionPersonaAttach_tag, 40);
OFFSET_ASSERT(btlActionPersonaAttach_tag, unk0, 0);
OFFSET_ASSERT(btlActionPersonaAttach_tag, pLinkNode, 24);
OFFSET_ASSERT(btlActionPersonaAttach_tag, pScene, 32);

struct btlActionPersonaState_tag
{
    btlActionPersonaSub_tag *pSub;
    u8 unk8[323];
    u8 unk14b;
    u8 pad_14c[4];
};
SIZE_ASSERT(btlActionPersonaState_tag, 336);
OFFSET_ASSERT(btlActionPersonaState_tag, pSub, 0);
OFFSET_ASSERT(btlActionPersonaState_tag, unk8, 8);
OFFSET_ASSERT(btlActionPersonaState_tag, unk14b, 331);

struct btlActionPersonaSub_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionPersonaSub_tag, 16);
OFFSET_ASSERT(btlActionPersonaSub_tag, unk0, 0);
OFFSET_ASSERT(btlActionPersonaSub_tag, unk8, 8);

#ifdef __cplusplus
struct btlActionPersona_tag
{
    s64 pPackage;
    btlActionFighter_tag *pFighter;
    s32 personaId;
    u8 unitHandleHead[12];
    s64 pUnitHandlePrev;
    btlActionLinkNode_tag *pUnitHandleNext;
    btlActionUnit_tag *pUnit;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 rotationXY[12];
    f32 rotationZ;
    f32 rotationW;
    u8 effect0Head[8];
    s64 pEffect0Prev;
    btlActionEffectRef_tag *pEffect0Next;
    s64 pEffect0;
    u8 effect1Head[8];
    s64 pEffect1Prev;
    btlActionEffectNode_tag *pEffect1Next;
    btlActionPersonaState_tag *pEffect1;
    u8 effect2Head[8];
    s64 pEffect2Prev;
    btlActionEffectLink_tag *pEffect2Next;
    s64 pEffect2;
    u8 effect3Head[8];
    s64 pEffect3Prev;
    btlActionEffectEntry_tag *pEffect3Next;
    s64 pEffect3;
    virtual ~btlActionPersona_tag();
};
#else
struct btlActionPersona_tag
{
    btlActionPersona_tag_vtbl *__vftable;
    s64 pPackage;
    btlActionFighter_tag *pFighter;
    s32 personaId;
    u8 unitHandleHead[12];
    s64 pUnitHandlePrev;
    btlActionLinkNode_tag *pUnitHandleNext;
    btlActionUnit_tag *pUnit;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 rotationXY[12];
    f32 rotationZ;
    f32 rotationW;
    u8 effect0Head[8];
    s64 pEffect0Prev;
    btlActionEffectRef_tag *pEffect0Next;
    s64 pEffect0;
    u8 effect1Head[8];
    s64 pEffect1Prev;
    btlActionEffectNode_tag *pEffect1Next;
    btlActionPersonaState_tag *pEffect1;
    u8 effect2Head[8];
    s64 pEffect2Prev;
    btlActionEffectLink_tag *pEffect2Next;
    s64 pEffect2;
    u8 effect3Head[8];
    s64 pEffect3Prev;
    btlActionEffectEntry_tag *pEffect3Next;
    s64 pEffect3;
};
#endif
SIZE_ASSERT(btlActionPersona_tag, 224);
OFFSET_ASSERT(btlActionPersona_tag, pPackage, 8);
OFFSET_ASSERT(btlActionPersona_tag, pFighter, 16);
OFFSET_ASSERT(btlActionPersona_tag, personaId, 24);
OFFSET_ASSERT(btlActionPersona_tag, unitHandleHead, 28);
OFFSET_ASSERT(btlActionPersona_tag, pUnitHandlePrev, 40);
OFFSET_ASSERT(btlActionPersona_tag, pUnitHandleNext, 48);
OFFSET_ASSERT(btlActionPersona_tag, pUnit, 56);
OFFSET_ASSERT(btlActionPersona_tag, posX, 64);
OFFSET_ASSERT(btlActionPersona_tag, posY, 68);
OFFSET_ASSERT(btlActionPersona_tag, posZ, 72);
OFFSET_ASSERT(btlActionPersona_tag, rotationXY, 76);
OFFSET_ASSERT(btlActionPersona_tag, rotationZ, 88);
OFFSET_ASSERT(btlActionPersona_tag, rotationW, 92);
OFFSET_ASSERT(btlActionPersona_tag, effect0Head, 96);
OFFSET_ASSERT(btlActionPersona_tag, pEffect0Prev, 104);
OFFSET_ASSERT(btlActionPersona_tag, pEffect0Next, 112);
OFFSET_ASSERT(btlActionPersona_tag, pEffect0, 120);
OFFSET_ASSERT(btlActionPersona_tag, effect1Head, 128);
OFFSET_ASSERT(btlActionPersona_tag, pEffect1Prev, 136);
OFFSET_ASSERT(btlActionPersona_tag, pEffect1Next, 144);
OFFSET_ASSERT(btlActionPersona_tag, pEffect1, 152);
OFFSET_ASSERT(btlActionPersona_tag, effect2Head, 160);
OFFSET_ASSERT(btlActionPersona_tag, pEffect2Prev, 168);
OFFSET_ASSERT(btlActionPersona_tag, pEffect2Next, 176);
OFFSET_ASSERT(btlActionPersona_tag, pEffect2, 184);
OFFSET_ASSERT(btlActionPersona_tag, effect3Head, 192);
OFFSET_ASSERT(btlActionPersona_tag, pEffect3Prev, 200);
OFFSET_ASSERT(btlActionPersona_tag, pEffect3Next, 208);
OFFSET_ASSERT(btlActionPersona_tag, pEffect3, 216);

struct btlActionPersona_tag_vtbl
{
    void *vf0;
    s64(*vf1)(btlActionPersona_tag *);
};
SIZE_ASSERT(btlActionPersona_tag_vtbl, 16);
OFFSET_ASSERT(btlActionPersona_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionPersona_tag_vtbl, vf1, 8);

struct btlActionPersona_vtbl
{
    void *vf0;
    void(*vf1)(btlActionPersona *);
};
SIZE_ASSERT(btlActionPersona_vtbl, 16);
OFFSET_ASSERT(btlActionPersona_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionPersona_vtbl, vf1, 8);

struct btlActionRefNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlActionRefNode_tag, 24);
OFFSET_ASSERT(btlActionRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefNode_tag, pNext, 16);

struct btlActionSmartPointerLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionSmartPointerLink_tag, 16);
OFFSET_ASSERT(btlActionSmartPointerLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionSmartPointerLink_tag, pNext, 8);

struct btlActionSmartPointerSource_tag
{
    u8 unk0[8];
    btlActionRefNode_tag *pRef;
    btlActionSmartPointerLink_tag *pLink;
    btlActionDecisionObject_tag *pDecision;
};
SIZE_ASSERT(btlActionSmartPointerSource_tag, 32);
OFFSET_ASSERT(btlActionSmartPointerSource_tag, unk0, 0);
OFFSET_ASSERT(btlActionSmartPointerSource_tag, pRef, 8);
OFFSET_ASSERT(btlActionSmartPointerSource_tag, pLink, 16);
OFFSET_ASSERT(btlActionSmartPointerSource_tag, pDecision, 24);

struct btlActionSmartPtrBase_tag
{
    u8 unk0[8];
    s64 updateFn;
};
SIZE_ASSERT(btlActionSmartPtrBase_tag, 16);
OFFSET_ASSERT(btlActionSmartPtrBase_tag, unk0, 0);
OFFSET_ASSERT(btlActionSmartPtrBase_tag, updateFn, 8);

#ifdef __cplusplus
struct btlActionSmartPtrLink_tag
{
    s64 pNext;
    s64 pOwner;
    virtual ~btlActionSmartPtrLink_tag();
};
#else
struct btlActionSmartPtrLink_tag
{
    btlActionSmartPtrLink_tag_vtbl *__vftable;
    s64 pNext;
    s64 pOwner;
};
#endif
SIZE_ASSERT(btlActionSmartPtrLink_tag, 24);
OFFSET_ASSERT(btlActionSmartPtrLink_tag, pNext, 8);
OFFSET_ASSERT(btlActionSmartPtrLink_tag, pOwner, 16);

struct btlActionSmartPtrLink_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionSmartPtrLink_tag *);
};
SIZE_ASSERT(btlActionSmartPtrLink_tag_vtbl, 16);
OFFSET_ASSERT(btlActionSmartPtrLink_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionSmartPtrLink_tag_vtbl, vf1, 8);

struct btlActionSmartPtr_tag
{
    btlActionSmartPtrBase_tag *pBase;
    s64 pNext;
    btlActionSmartPtrLink_tag *pLink;
    s64 pTarget;
};
SIZE_ASSERT(btlActionSmartPtr_tag, 32);
OFFSET_ASSERT(btlActionSmartPtr_tag, pBase, 0);
OFFSET_ASSERT(btlActionSmartPtr_tag, pNext, 8);
OFFSET_ASSERT(btlActionSmartPtr_tag, pLink, 16);
OFFSET_ASSERT(btlActionSmartPtr_tag, pTarget, 24);

struct btlActionTargetCommandRecord_tag
{
    u8 unk0[40];
    btlActionListNode_t *pListNode;
    btlActionArgListLink_tag *pUnit;
    u8 unk38[24];
    s64 unk50;
    s64 unk58;
};
SIZE_ASSERT(btlActionTargetCommandRecord_tag, 96);
OFFSET_ASSERT(btlActionTargetCommandRecord_tag, unk0, 0);
OFFSET_ASSERT(btlActionTargetCommandRecord_tag, pListNode, 40);
OFFSET_ASSERT(btlActionTargetCommandRecord_tag, pUnit, 48);
OFFSET_ASSERT(btlActionTargetCommandRecord_tag, unk38, 56);
OFFSET_ASSERT(btlActionTargetCommandRecord_tag, unk50, 80);
OFFSET_ASSERT(btlActionTargetCommandRecord_tag, unk58, 88);

struct btlActionTask_tag
{
    u8 unk0[56];
    s64 pFiber;
};
SIZE_ASSERT(btlActionTask_tag, 64);
OFFSET_ASSERT(btlActionTask_tag, unk0, 0);
OFFSET_ASSERT(btlActionTask_tag, pFiber, 56);

struct btlActionUnitHolderLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionUnitHolderLink_tag, 16);
OFFSET_ASSERT(btlActionUnitHolderLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitHolderLink_tag, pNext, 8);

struct btlActionUnitHolder_tag
{
    u8 unk0[112];
    btlActionUnitHolderLink_tag *pLink;
    s64 pSlot;
};
SIZE_ASSERT(btlActionUnitHolder_tag, 128);
OFFSET_ASSERT(btlActionUnitHolder_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitHolder_tag, pLink, 112);
OFFSET_ASSERT(btlActionUnitHolder_tag, pSlot, 120);

struct btlActionUnitParam_tag
{
    u8 unk0[32];
    s32 unk20;
    f32 unk24;
};
SIZE_ASSERT(btlActionUnitParam_tag, 40);
OFFSET_ASSERT(btlActionUnitParam_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitParam_tag, unk20, 32);
OFFSET_ASSERT(btlActionUnitParam_tag, unk24, 36);

struct btlActionUnitPtrLink_tag
{
    u8 unk0[16];
    s64 pRef;
};
SIZE_ASSERT(btlActionUnitPtrLink_tag, 24);
OFFSET_ASSERT(btlActionUnitPtrLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitPtrLink_tag, pRef, 16);

struct btlActionUnitPtr_tag
{
    u8 unk0[8];
    btlActionUnitPtrLink_tag *pLink;
    u8 unk10[8];
    s64 pUnit;
};
SIZE_ASSERT(btlActionUnitPtr_tag, 32);
OFFSET_ASSERT(btlActionUnitPtr_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitPtr_tag, pLink, 8);
OFFSET_ASSERT(btlActionUnitPtr_tag, unk10, 16);
OFFSET_ASSERT(btlActionUnitPtr_tag, pUnit, 24);

struct btlActionUnitRefGroup_fields
{
    u8 m_unk8[216];
};
SIZE_ASSERT(btlActionUnitRefGroup_fields, 216);
OFFSET_ASSERT(btlActionUnitRefGroup_fields, m_unk8, 0);

#ifdef __cplusplus
struct btlActionUnitRefGroup
{
    btlActionUnitRefGroup_fields fields;
    virtual ~btlActionUnitRefGroup();
};
#else
struct btlActionUnitRefGroup
{
    btlActionUnitRefGroup_vtbl *__vftable;
    btlActionUnitRefGroup_fields fields;
};
#endif
SIZE_ASSERT(btlActionUnitRefGroup, 224);
OFFSET_ASSERT(btlActionUnitRefGroup, fields, 8);

struct btlActionUnitRefGroup_tag
{
    u8 unk0[32];
    s64 pVtbl;
    s64 pHead;
    s64 pFirst;
    s64 pNextGroup;
    u8 unk40[32];
    s64 pSubVtbl;
    s64 pSubHead;
    s64 pSubFirst;
    s64 pSubNext;
    s64 pAltVtbl;
    s64 pAltHead;
    s64 pAltFirst;
    s64 pAltNext;
    s64 pLastVtbl;
    s64 pLastHead;
    s64 pLastFirst;
    s64 pLastNext;
    s64 pOtherVtbl;
    s64 pOtherHead;
    s64 pOtherFirst;
    s64 pOtherNext;
};
SIZE_ASSERT(btlActionUnitRefGroup_tag, 224);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pVtbl, 32);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pHead, 40);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pFirst, 48);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pNextGroup, 56);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, unk40, 64);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pSubVtbl, 96);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pSubHead, 104);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pSubFirst, 112);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pSubNext, 120);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pAltVtbl, 128);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pAltHead, 136);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pAltFirst, 144);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pAltNext, 152);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pLastVtbl, 160);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pLastHead, 168);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pLastFirst, 176);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pLastNext, 184);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pOtherVtbl, 192);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pOtherHead, 200);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pOtherFirst, 208);
OFFSET_ASSERT(btlActionUnitRefGroup_tag, pOtherNext, 216);

struct btlActionUnitRefGroup_vtbl
{
    btlActionUnitRefGroup_tag *(*ActionUnitRefGroupRelease)(void);
    s64(*ActionUnitRefGroupDelete)(void);
};
SIZE_ASSERT(btlActionUnitRefGroup_vtbl, 16);
OFFSET_ASSERT(btlActionUnitRefGroup_vtbl, ActionUnitRefGroupRelease, 0);
OFFSET_ASSERT(btlActionUnitRefGroup_vtbl, ActionUnitRefGroupDelete, 8);

struct btlActionUnitSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionUnitSlot_tag, 16);
OFFSET_ASSERT(btlActionUnitSlot_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitSlot_tag, unk8, 8);

struct btlActionUnitTimer_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionUnitTimer_tag, 16);
OFFSET_ASSERT(btlActionUnitTimer_tag, unk0, 0);
OFFSET_ASSERT(btlActionUnitTimer_tag, unk8, 8);

#ifdef __cplusplus
struct btlActionUnit_tag
{
    s64 pUnitData;
    u8 data[24];
    btlActionUnitSlot_tag *pActorLinkTail;
    u8 body[56];
    btlActionUnitTimer_tag *pStateLinkTail;
    btlActionUnitParam_tag *pState;
    virtual ~btlActionUnit_tag();
};
#else
struct btlActionUnit_tag
{
    btlActionUnit_tag_vtbl *__vftable;
    s64 pUnitData;
    u8 data[24];
    btlActionUnitSlot_tag *pActorLinkTail;
    u8 body[56];
    btlActionUnitTimer_tag *pStateLinkTail;
    btlActionUnitParam_tag *pState;
};
#endif
SIZE_ASSERT(btlActionUnit_tag, 120);
OFFSET_ASSERT(btlActionUnit_tag, pUnitData, 8);
OFFSET_ASSERT(btlActionUnit_tag, data, 16);
OFFSET_ASSERT(btlActionUnit_tag, pActorLinkTail, 40);
OFFSET_ASSERT(btlActionUnit_tag, body, 48);
OFFSET_ASSERT(btlActionUnit_tag, pStateLinkTail, 104);
OFFSET_ASSERT(btlActionUnit_tag, pState, 112);

struct btlActionUnit_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionUnit_tag *);
};
SIZE_ASSERT(btlActionUnit_tag_vtbl, 16);
OFFSET_ASSERT(btlActionUnit_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionUnit_tag_vtbl, vf1, 8);

#ifdef __cplusplus
struct btlCameraEditorSimpleEntry
{
    s64 m_pUnit;
    virtual ~btlCameraEditorSimpleEntry();
};
#else
struct btlCameraEditorSimpleEntry
{
    btlCameraEditorSimpleEntry_vtbl *__vftable;
    s64 m_pUnit;
};
#endif
SIZE_ASSERT(btlCameraEditorSimpleEntry, 16);
OFFSET_ASSERT(btlCameraEditorSimpleEntry, m_pUnit, 8);

struct btlCameraEditorSimpleEntry_vtbl
{
    void *vf0;
    void(*vf1)(btlCameraEditorSimpleEntry *);
};
SIZE_ASSERT(btlCameraEditorSimpleEntry_vtbl, 16);
OFFSET_ASSERT(btlCameraEditorSimpleEntry_vtbl, vf0, 0);
OFFSET_ASSERT(btlCameraEditorSimpleEntry_vtbl, vf1, 8);

struct btlCameraEditorSimpleSetup_tag
{
    u8 unk0[16];
    s64 pNode;
    btlCameraEditorSimpleEntry *pEntry;
};
SIZE_ASSERT(btlCameraEditorSimpleSetup_tag, 32);
OFFSET_ASSERT(btlCameraEditorSimpleSetup_tag, unk0, 0);
OFFSET_ASSERT(btlCameraEditorSimpleSetup_tag, pNode, 16);
OFFSET_ASSERT(btlCameraEditorSimpleSetup_tag, pEntry, 24);

struct btlChainCounter_tag
{
    u8 unk0[8];
    s32 entryIndex;
    u8 unkc[4];
    btlWorkEntryHeader_tag *pEntryHeader;
    btlWorkEntryBody_tag *pEntryBody;
    s64 pTail;
    s32 openCount;
    u8 unk2c[36];
    s32 chainNum;
    s32 chainSum;
};
SIZE_ASSERT(btlChainCounter_tag, 88);
OFFSET_ASSERT(btlChainCounter_tag, unk0, 0);
OFFSET_ASSERT(btlChainCounter_tag, entryIndex, 8);
OFFSET_ASSERT(btlChainCounter_tag, unkc, 12);
OFFSET_ASSERT(btlChainCounter_tag, pEntryHeader, 16);
OFFSET_ASSERT(btlChainCounter_tag, pEntryBody, 24);
OFFSET_ASSERT(btlChainCounter_tag, pTail, 32);
OFFSET_ASSERT(btlChainCounter_tag, openCount, 40);
OFFSET_ASSERT(btlChainCounter_tag, unk2c, 44);
OFFSET_ASSERT(btlChainCounter_tag, chainNum, 80);
OFFSET_ASSERT(btlChainCounter_tag, chainSum, 84);

struct btlChainRecord_tag
{
    u8 unk0[8];
    s32 entryIndex;
    u8 unkc[36];
    btlWorkLinkInfo_tag *pLinkInfo;
    s64 pLinkHead;
    s64 pLinkTail;
    s32 refCount;
    u8 pad_4c[4];
};
SIZE_ASSERT(btlChainRecord_tag, 80);
OFFSET_ASSERT(btlChainRecord_tag, unk0, 0);
OFFSET_ASSERT(btlChainRecord_tag, entryIndex, 8);
OFFSET_ASSERT(btlChainRecord_tag, unkc, 12);
OFFSET_ASSERT(btlChainRecord_tag, pLinkInfo, 48);
OFFSET_ASSERT(btlChainRecord_tag, pLinkHead, 56);
OFFSET_ASSERT(btlChainRecord_tag, pLinkTail, 64);
OFFSET_ASSERT(btlChainRecord_tag, refCount, 72);

struct btlFlagWork_tag
{
    u8 vtable[8];
    s32 pOwner;
    u8 flags[88];
};
SIZE_ASSERT(btlFlagWork_tag, 100);
OFFSET_ASSERT(btlFlagWork_tag, vtable, 0);
OFFSET_ASSERT(btlFlagWork_tag, pOwner, 8);
OFFSET_ASSERT(btlFlagWork_tag, flags, 12);

struct btlGroupListA_tag
{
    u8 pHead[8];
    s64 pTail;
};
SIZE_ASSERT(btlGroupListA_tag, 16);
OFFSET_ASSERT(btlGroupListA_tag, pHead, 0);
OFFSET_ASSERT(btlGroupListA_tag, pTail, 8);

struct btlGroupListB_tag
{
    u8 pHead[8];
    s64 pTail;
};
SIZE_ASSERT(btlGroupListB_tag, 16);
OFFSET_ASSERT(btlGroupListB_tag, pHead, 0);
OFFSET_ASSERT(btlGroupListB_tag, pTail, 8);

struct btlGroupListC_tag
{
    u8 pHead[8];
    s64 pTail;
};
SIZE_ASSERT(btlGroupListC_tag, 16);
OFFSET_ASSERT(btlGroupListC_tag, pHead, 0);
OFFSET_ASSERT(btlGroupListC_tag, pTail, 8);

struct btlGroupListD_tag
{
    u8 pHead[8];
    s64 pTail;
};
SIZE_ASSERT(btlGroupListD_tag, 16);
OFFSET_ASSERT(btlGroupListD_tag, pHead, 0);
OFFSET_ASSERT(btlGroupListD_tag, pTail, 8);

struct btlGroupListE_tag
{
    u8 pHead[8];
    s64 pTail;
};
SIZE_ASSERT(btlGroupListE_tag, 16);
OFFSET_ASSERT(btlGroupListE_tag, pHead, 0);
OFFSET_ASSERT(btlGroupListE_tag, pTail, 8);

struct btlGroupSet_tag
{
    u8 vtable[8];
    s64 pOwner;
    s64 pParent;
    btlGroupListA_tag *listA;
    s64 listACount;
    s64 listAHead;
    s64 listATail;
    btlGroupListB_tag *listB;
    s64 listBCount;
    s64 listBHead;
    s64 listBTail;
    btlGroupListC_tag *listC;
    s64 listCCount;
    s64 listCHead;
    s64 listCTail;
    btlGroupListD_tag *listD;
    s64 listDCount;
    s64 listDHead;
    s64 listDTail;
    btlGroupListE_tag *listE;
    s64 listECount;
};
SIZE_ASSERT(btlGroupSet_tag, 168);
OFFSET_ASSERT(btlGroupSet_tag, vtable, 0);
OFFSET_ASSERT(btlGroupSet_tag, pOwner, 8);
OFFSET_ASSERT(btlGroupSet_tag, pParent, 16);
OFFSET_ASSERT(btlGroupSet_tag, listA, 24);
OFFSET_ASSERT(btlGroupSet_tag, listACount, 32);
OFFSET_ASSERT(btlGroupSet_tag, listAHead, 40);
OFFSET_ASSERT(btlGroupSet_tag, listATail, 48);
OFFSET_ASSERT(btlGroupSet_tag, listB, 56);
OFFSET_ASSERT(btlGroupSet_tag, listBCount, 64);
OFFSET_ASSERT(btlGroupSet_tag, listBHead, 72);
OFFSET_ASSERT(btlGroupSet_tag, listBTail, 80);
OFFSET_ASSERT(btlGroupSet_tag, listC, 88);
OFFSET_ASSERT(btlGroupSet_tag, listCCount, 96);
OFFSET_ASSERT(btlGroupSet_tag, listCHead, 104);
OFFSET_ASSERT(btlGroupSet_tag, listCTail, 112);
OFFSET_ASSERT(btlGroupSet_tag, listD, 120);
OFFSET_ASSERT(btlGroupSet_tag, listDCount, 128);
OFFSET_ASSERT(btlGroupSet_tag, listDHead, 136);
OFFSET_ASSERT(btlGroupSet_tag, listDTail, 144);
OFFSET_ASSERT(btlGroupSet_tag, listE, 152);
OFFSET_ASSERT(btlGroupSet_tag, listECount, 160);

struct btlSkillCameraContext_tag
{
    u8 header[24];
    btlSkillCameraState_tag *pState;
};
SIZE_ASSERT(btlSkillCameraContext_tag, 32);
OFFSET_ASSERT(btlSkillCameraContext_tag, header, 0);
OFFSET_ASSERT(btlSkillCameraContext_tag, pState, 24);

struct btlSkillCameraLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSkillCameraLink_tag, 16);
OFFSET_ASSERT(btlSkillCameraLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillCameraLink_tag, pPrev, 8);

struct btlSkillCameraOwnerArg_tag
{
    btlSkillCameraOwnerEntry_tag *unk0;
};
SIZE_ASSERT(btlSkillCameraOwnerArg_tag, 8);
OFFSET_ASSERT(btlSkillCameraOwnerArg_tag, unk0, 0);

struct btlSkillCameraOwnerEntry_tag
{
    u8 unk0[384];
    s64 unk180;
};
SIZE_ASSERT(btlSkillCameraOwnerEntry_tag, 392);
OFFSET_ASSERT(btlSkillCameraOwnerEntry_tag, unk0, 0);
OFFSET_ASSERT(btlSkillCameraOwnerEntry_tag, unk180, 384);

struct btlSkillCameraOwner_tag
{
    u8 pVtbl[40];
    s64 pCameraLink;
    btlActionAttackUnitRefs_tag *pActionLink;
    u8 linkPad[56];
    btlActionAttackEffectLink_tag *pAnimationLink;
    btlSkillCameraOwnerArg_tag *pGuiLink;
};
SIZE_ASSERT(btlSkillCameraOwner_tag, 128);
OFFSET_ASSERT(btlSkillCameraOwner_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillCameraOwner_tag, pCameraLink, 40);
OFFSET_ASSERT(btlSkillCameraOwner_tag, pActionLink, 48);
OFFSET_ASSERT(btlSkillCameraOwner_tag, linkPad, 56);
OFFSET_ASSERT(btlSkillCameraOwner_tag, pAnimationLink, 112);
OFFSET_ASSERT(btlSkillCameraOwner_tag, pGuiLink, 120);

struct btlSkillCameraPackageArg_tag
{
    btlSkillCameraPackageEntry_tag *unk0;
};
SIZE_ASSERT(btlSkillCameraPackageArg_tag, 8);
OFFSET_ASSERT(btlSkillCameraPackageArg_tag, unk0, 0);

struct btlSkillCameraPackageEntry_tag
{
    u8 unk0[352];
    s64 unk160;
};
SIZE_ASSERT(btlSkillCameraPackageEntry_tag, 360);
OFFSET_ASSERT(btlSkillCameraPackageEntry_tag, unk0, 0);
OFFSET_ASSERT(btlSkillCameraPackageEntry_tag, unk160, 352);

struct btlSkillCameraPackage_tag
{
    u8 pVtbl[216];
    s64 pUnitLink;
    s64 pEffectList;
    u8 effectData[2200];
    btlActionAttackPackageLink_tag *pGuiLink;
    btlSkillCameraPackageArg_tag *pCameraController;
};
SIZE_ASSERT(btlSkillCameraPackage_tag, 2448);
OFFSET_ASSERT(btlSkillCameraPackage_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillCameraPackage_tag, pUnitLink, 216);
OFFSET_ASSERT(btlSkillCameraPackage_tag, pEffectList, 224);
OFFSET_ASSERT(btlSkillCameraPackage_tag, effectData, 232);
OFFSET_ASSERT(btlSkillCameraPackage_tag, pGuiLink, 2432);
OFFSET_ASSERT(btlSkillCameraPackage_tag, pCameraController, 2440);

struct btlSkillCameraStateArg_tag
{
    btlSkillCameraStateEntry_tag *unk0;
};
SIZE_ASSERT(btlSkillCameraStateArg_tag, 8);
OFFSET_ASSERT(btlSkillCameraStateArg_tag, unk0, 0);

struct btlSkillCameraStateEntry_tag
{
    u8 unk0[384];
    s64 unk180;
};
SIZE_ASSERT(btlSkillCameraStateEntry_tag, 392);
OFFSET_ASSERT(btlSkillCameraStateEntry_tag, unk0, 0);
OFFSET_ASSERT(btlSkillCameraStateEntry_tag, unk180, 384);

#ifdef __cplusplus
struct btlSkillCameraState_tag
{
    u8 stateData[32];
    btlSkillCameraLink_tag *pCameraLink;
    u8 pActionLink[64];
    btlActionAttackSkillLink_tag *pAnimationLink;
    btlSkillCameraStateArg_tag *pGuiLink;
    virtual ~btlSkillCameraState_tag();
};
#else
struct btlSkillCameraState_tag
{
    btlSkillCameraState_tag_vtbl *__vftable;
    u8 stateData[32];
    btlSkillCameraLink_tag *pCameraLink;
    u8 pActionLink[64];
    btlActionAttackSkillLink_tag *pAnimationLink;
    btlSkillCameraStateArg_tag *pGuiLink;
};
#endif
SIZE_ASSERT(btlSkillCameraState_tag, 128);
OFFSET_ASSERT(btlSkillCameraState_tag, stateData, 8);
OFFSET_ASSERT(btlSkillCameraState_tag, pCameraLink, 40);
OFFSET_ASSERT(btlSkillCameraState_tag, pActionLink, 48);
OFFSET_ASSERT(btlSkillCameraState_tag, pAnimationLink, 112);
OFFSET_ASSERT(btlSkillCameraState_tag, pGuiLink, 120);

struct btlSkillCameraState_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlSkillCameraState_tag *);
};
SIZE_ASSERT(btlSkillCameraState_tag_vtbl, 16);
OFFSET_ASSERT(btlSkillCameraState_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlSkillCameraState_tag_vtbl, vf1, 8);

struct btlWorkEntryBody_tag
{
    u8 pNext[18];
    s16 entryType;
};
SIZE_ASSERT(btlWorkEntryBody_tag, 20);
OFFSET_ASSERT(btlWorkEntryBody_tag, pNext, 0);
OFFSET_ASSERT(btlWorkEntryBody_tag, entryType, 18);

struct btlWorkEntryHeader_tag
{
    u8 pNext[16];
    s64 entryId;
    s64 entryFlags;
};
SIZE_ASSERT(btlWorkEntryHeader_tag, 32);
OFFSET_ASSERT(btlWorkEntryHeader_tag, pNext, 0);
OFFSET_ASSERT(btlWorkEntryHeader_tag, entryId, 16);
OFFSET_ASSERT(btlWorkEntryHeader_tag, entryFlags, 24);

struct btlWorkLinkInfo_tag
{
    u8 pNext[16];
    s64 linkId;
    s64 linkFlags;
};
SIZE_ASSERT(btlWorkLinkInfo_tag, 32);
OFFSET_ASSERT(btlWorkLinkInfo_tag, pNext, 0);
OFFSET_ASSERT(btlWorkLinkInfo_tag, linkId, 16);
OFFSET_ASSERT(btlWorkLinkInfo_tag, linkFlags, 24);

struct btlWorkState_tag
{
    u8 vtable[112];
    s64 stateId;
    s64 pTarget;
    u8 pTargetData[16];
    s64 pCurrent;
    s64 pNextEntry;
    u8 pPrevEntry[16];
    s64 pathStart;
    s64 pathEnd;
    u8 pathCurrent[16];
    s64 timerValue;
    s64 timerLimit;
};
SIZE_ASSERT(btlWorkState_tag, 224);
OFFSET_ASSERT(btlWorkState_tag, vtable, 0);
OFFSET_ASSERT(btlWorkState_tag, stateId, 112);
OFFSET_ASSERT(btlWorkState_tag, pTarget, 120);
OFFSET_ASSERT(btlWorkState_tag, pTargetData, 128);
OFFSET_ASSERT(btlWorkState_tag, pCurrent, 144);
OFFSET_ASSERT(btlWorkState_tag, pNextEntry, 152);
OFFSET_ASSERT(btlWorkState_tag, pPrevEntry, 160);
OFFSET_ASSERT(btlWorkState_tag, pathStart, 176);
OFFSET_ASSERT(btlWorkState_tag, pathEnd, 184);
OFFSET_ASSERT(btlWorkState_tag, pathCurrent, 192);
OFFSET_ASSERT(btlWorkState_tag, timerValue, 208);
OFFSET_ASSERT(btlWorkState_tag, timerLimit, 216);

#ifdef __cplusplus
extern "C" {
#endif
s64 *btlGroupListInit(btlGroupSet_tag *a0);
void btlActionUpdateAttackStep(btlActionSmartPtr_tag *a0, btlActionSmartPtr_tag *a1);
bool btlActionUpdateEnemyVoice(btlActionSmartPtr_tag *a1);
void btlActionSmartPtrAssign(btlActionSmartPtr_tag *a0, btlActionSmartPtr_tag *a1);
s64 btlActionPrepareAttackSkill(btlSkillCameraOwner_tag *a0, btlSkillCameraPackage_tag *a1, btlSkillCameraContext_tag *a2, char a3);
bool btlActionIsAllStatusOk(btl_Package *a0);
s64 btlActionCleanupStatusEffect(btlActionParticipateEnemy_tag *a0, btl_Package *a1);
s64 btlActionCallAiUnitSlot23(btlActionUnitHolder_tag *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot25(btlActionAiOwner_tag *a0, s64 a1, char a2);
s64 btlActionCallAiUnitSlot27(btlActionUnitHolder_tag *a0, s64 a1, char a2);
s64 btlActionCallAiUnitSlot105(btlActionUnitHolder_tag *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot108(btlActionAiOwner_tag *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot109(btlActionAiOwner_tag *a0, s64 a1, char a2);
btlActionUnitRefGroup_tag *btlActionUnitRefGroupRelease(btlActionUnitRefGroup_tag *group);
void btlActionUnitRefGroupDelete(btlActionUnitRefGroup_tag *group);
void btlActionSetChantSkillSpeed(btlActionPersona_tag *a0, f32 a1);
gfw_Node *btlActionGetActorParent(btlActionPersona_tag *a0);
bool btlActionHasActorParent(btlActionPersona_tag *a0, s32 slot);
void btlActionSetActionFlagSpeed(btlActionPersona_tag *a0, char a1, f32 a2, f32 a3);
void btlActionSetChantTimer(btlActionPersona_tag *a0, f32 a1);
void btlActionSetActorAnimation(btlActionPersona_tag *a0, u32 a1, char a2, f32 a3);
void btlActionSetUnitCollision(btlActionPersona_tag *a0, s32 a1);
void btlActionUpdateActorMotion(btlActionPersona_tag *a0, char a1, u32 a2);
s64 btlActionUpdateCutsceneChar(btlActionCutsceneChar_tag *a0, btl_Package *a1, long double a2);
s64 btlActionApplyNodePose(btlActionNodePose_tag *a0, btl_Package *a1, long double a2);
bool btlActionEffectRelease(btlActionPersona_tag *a0, s32 slot);
s64 btlActionSlotEffectAttach(btlActionPersona_tag *a0, s32 slot, btl_Package *a2, btlAISelectAnchor_tag *a3, bool bFlag);
u64 *btlActionEffectAlphaSet(btlActionPersona_tag *a0, s64 a1, long double a2);
s64 btlActionEffectDetach(btlActionPersona_tag *a0, s32 slot);
s64 btlActionEffectFadeIn(btlActionPersona_tag *pAction, s32 slot, f32 duration);
bool btlActionEffectDoneCheck(btlActionPersona_tag *pAction, s32 slot, long double value);
s64 btlActionEffectFadeOut(btlActionPersona_tag *pAction, s32 slot, f32 duration);
void btlWorkDispatch(btlWorkState_tag *a0, s32 a1, char a3);
void btlActionEffectScaleSet(btlActionPersona_tag *a0, s32 slot, gfw_Vec3 *a2);
void btlActionEffectRotateSet(btlActionPersona_tag *a0, s32 slot, gfw_Quat *a2);
void btlWorkEntryUpdate(btlChainCounter_tag *a0, s32 a1);
void btlWorkEntryReset(btlActionEntryResetRecord_tag *a0);
s64 btlWorkFlagUpdate(btlFlagWork_tag *a0, s32 a1);
s64 btlWorkEntryLink(btlChainRecord_tag *a0, s32 a1);
s32 btlGetTargetCommandId(btlActionTargetCommandRecord_tag *a0);
#ifdef __cplusplus
}
#endif
