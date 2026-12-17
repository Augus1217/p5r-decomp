#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
class Cylinder
{
public:
    gfw::Point3 m_Center; ///< 0x0
    f32 m_Radius; ///< 0x10
    f32 m_Height; ///< 0x14
    f32 m_MinHeight; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    s64 Make(gfw::PointerList<gfw::SmartPointer<btl::Action> > const&a0, btl::Cylinder *a1, char a2, char a3);
};
}
SIZE_ASSERT(btl::Cylinder, 32);
OFFSET_ASSERT(btl::Cylinder, m_Center, 0);
OFFSET_ASSERT(btl::Cylinder, m_Radius, 16);
OFFSET_ASSERT(btl::Cylinder, m_Height, 20);
OFFSET_ASSERT(btl::Cylinder, m_MinHeight, 24);
OFFSET_ASSERT(btl::Cylinder, m_unk1c, 28);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x20.
union TEACHER_8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::boss::TEACHER_8_u, 32);
OFFSET_ASSERT(btl::boss::TEACHER_8_u, b, 0);
OFFSET_ASSERT(btl::boss::TEACHER_8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x18.
union TEACHER_28_u
{
    u8 b[24]; ///< 0x0
    s64 q[3]; ///< 0x0
};
} }
SIZE_ASSERT(btl::boss::TEACHER_28_u, 24);
OFFSET_ASSERT(btl::boss::TEACHER_28_u, b, 0);
OFFSET_ASSERT(btl::boss::TEACHER_28_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x2.
union TEACHER_64_u
{
    u8 b[2]; ///< 0x0
    s16 h0; ///< 0x0
};
} }
SIZE_ASSERT(btl::boss::TEACHER_64_u, 2);
OFFSET_ASSERT(btl::boss::TEACHER_64_u, b, 0);
OFFSET_ASSERT(btl::boss::TEACHER_64_u, h0, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x78.
class TEACHER : public btl::Boss
{
public:
    btl::boss::TEACHER_8_u m_spSequenceAnimation; ///< 0x8
    btl::boss::TEACHER_28_u m_Key; ///< 0x28
    s64 m_pAiNode; ///< 0x40
    btl::boss::TEACHER_48_t *m_pTarget; ///< 0x48
    s64 m_pCamera; ///< 0x50
    s32 unk58; ///< 0x58
    s16 m_Count; ///< 0x5C
    u8 unk5e[2]; ///< 0x5E
    s32 m_Sum; ///< 0x60
    btl::boss::TEACHER_64_u m_Flags; ///< 0x64
    u8 m_bActive; ///< 0x66
    u8 unk67[1]; ///< 0x67
    s32 m_BaseId; ///< 0x68
    s8 m_IsReady; ///< 0x6C
    s8 m_IsBusy; ///< 0x6D
    s8 m_IsOpen; ///< 0x6E
    u8 unk67_[1]; ///< 0x6F
    s32 m_Hp; ///< 0x70
    s32 m_State; ///< 0x74

    virtual ~TEACHER();
    virtual void Initialize(btl::Package *a0);
    virtual void PhaseUpdate(btl::Package *a0);
    virtual s64 IsLookingTargetOnCommandview(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, unsigned short a2);
    virtual void ChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, unsigned short a2);
    virtual f64 GetSkillShotTiming(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, unsigned short a2);
    virtual btl::CameraController *ResetPackage(btl::Package *a0);
    virtual s64 GetBossFlag();
    virtual bool GetPhase();
    s64 SortOrder(void *a0, btlBossUnitList *a1);
    void PhaseBeginning();
    virtual s64 ApplyStage(btl::Package *a0);
    s64 Update(btlBossTeacherStateCtx *a0);
    void ActionPrepare(long a0, btlBossTeacherEventCtx *a1);
    char CheckExistTrophy(btl::Package *pkg);
    virtual s64 ActionStandby(btl::Package *a0, btl::Action *a1);
    s64 ActionAIStart(btl::Package *a0);
    virtual s64 SetSkillLastAffect(btl::Package *a0, btl::Action *a1, datSkillEfficacy const*a2);
    bool ApplyStage();
    bool ActionStandby();
    virtual s64 IsOccurrenceHoldUp(btl::Package *a0, gfw::SmartPointer<btl::AI> a1);
    s64 HoldUpResult(btlBossTeacherSelectCtx *a0);
    bool ActionReinforcement();
    void ActionEndTurn(btl::Package *package);
    virtual s64 ActionEndTurn(btl::Package *a0, btl::Action *a1);
    s64 TryActionEndTurn(long a0, long a3);
    virtual s64 ActionDispatch(btl::Package *a0, btl::Action *a1);
    virtual s64 SkillLookTarget(btl::Package *a0, btl::Action *a1, unsigned short a2);
    void UnitUpdateControl(btl::Package *pkg, gfw::SmartPointer<btl::Unit> a1, float deltaTime);
    char IsChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, unsigned short a4);
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, float a2);
    virtual void GetCameraCollision(btl::Cylinder *a0, btl::Package *a1, btl::Unit const*a2);
    s64 Start(btlBossTeacherCalcCtx *a0);
    s64 GetEnemyScale(btlBossTeacherPosCtx *out, btlBossTeacherPosUnit *unit);
    s64 GetHelperPosition(btlBossTeacherRotCtx *out, btlBossTeacherRotUnit *unit);
    virtual s64 AffectSkillEfficacy(btl::Package *a1, gfw::SmartPointer<btl::Action> a1_, datSkillEfficacy const*a3, unsigned int a4);
    virtual s64 PlayInfoSupport_Command(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    void CreateCutscene(btlBossTeacherResetCtx *ctx);
    s64 ReadState(unsigned int *a0, long a1);
    void SetState(long a0);
    s64 GetEnemyId(btlBossTeacherReleaseCtx *a0);
    s64 IsSequenceDone(btlBossTeacherFinishCtx *a0);
};
} }
SIZE_ASSERT(btl::boss::TEACHER, 120);
OFFSET_ASSERT(btl::boss::TEACHER, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::boss::TEACHER, m_Key, 40);
OFFSET_ASSERT(btl::boss::TEACHER, m_pAiNode, 64);
OFFSET_ASSERT(btl::boss::TEACHER, m_pTarget, 72);
OFFSET_ASSERT(btl::boss::TEACHER, m_pCamera, 80);
OFFSET_ASSERT(btl::boss::TEACHER, unk58, 88);
OFFSET_ASSERT(btl::boss::TEACHER, m_Count, 92);
OFFSET_ASSERT(btl::boss::TEACHER, unk5e, 94);
OFFSET_ASSERT(btl::boss::TEACHER, m_Sum, 96);
OFFSET_ASSERT(btl::boss::TEACHER, m_Flags, 100);
OFFSET_ASSERT(btl::boss::TEACHER, m_bActive, 102);
OFFSET_ASSERT(btl::boss::TEACHER, unk67, 103);
OFFSET_ASSERT(btl::boss::TEACHER, m_BaseId, 104);
OFFSET_ASSERT(btl::boss::TEACHER, m_IsReady, 108);
OFFSET_ASSERT(btl::boss::TEACHER, m_IsBusy, 109);
OFFSET_ASSERT(btl::boss::TEACHER, m_IsOpen, 110);
OFFSET_ASSERT(btl::boss::TEACHER, unk67_, 111);
OFFSET_ASSERT(btl::boss::TEACHER, m_Hp, 112);
OFFSET_ASSERT(btl::boss::TEACHER, m_State, 116);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x10.
struct TEACHER_48_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_Value; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::TEACHER_48_t, 16);
OFFSET_ASSERT(btl::boss::TEACHER_48_t, unk0, 0);
OFFSET_ASSERT(btl::boss::TEACHER_48_t, m_Value, 8);
#endif

/// Size 0xA8.
typedef struct btlBossTeacherCalcCtx_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[128]; ///< 0x10
    s64 cylCenterX; ///< 0x90
    s32 cylCenterZ; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s32 cylHeight; ///< 0xA0
    s32 cylRadius; ///< 0xA4
} btlBossTeacherCalcCtx;
SIZE_ASSERT(btlBossTeacherCalcCtx, 168);
OFFSET_ASSERT(btlBossTeacherCalcCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherCalcCtx, pUnit, 8);
OFFSET_ASSERT(btlBossTeacherCalcCtx, unk10, 16);
OFFSET_ASSERT(btlBossTeacherCalcCtx, cylCenterX, 144);
OFFSET_ASSERT(btlBossTeacherCalcCtx, cylCenterZ, 152);
OFFSET_ASSERT(btlBossTeacherCalcCtx, unk9c, 156);
OFFSET_ASSERT(btlBossTeacherCalcCtx, cylHeight, 160);
OFFSET_ASSERT(btlBossTeacherCalcCtx, cylRadius, 164);

/// Size 0x38.
typedef struct btlBossTeacherEventCtx_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossTeacherEventNode *pNode; ///< 0x28
    btlBossTeacherEventSlot *pWork; ///< 0x30
} btlBossTeacherEventCtx;
SIZE_ASSERT(btlBossTeacherEventCtx, 56);
OFFSET_ASSERT(btlBossTeacherEventCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherEventCtx, pNode, 40);
OFFSET_ASSERT(btlBossTeacherEventCtx, pWork, 48);

/// Size 0x10.
typedef struct btlBossTeacherEventNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossTeacherEventNode;
SIZE_ASSERT(btlBossTeacherEventNode, 16);
OFFSET_ASSERT(btlBossTeacherEventNode, unk0, 0);
OFFSET_ASSERT(btlBossTeacherEventNode, pNext, 8);

/// Size 0x10.
typedef struct btlBossTeacherEventSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTeacherEventSlot;
SIZE_ASSERT(btlBossTeacherEventSlot, 16);
OFFSET_ASSERT(btlBossTeacherEventSlot, unk0, 0);
OFFSET_ASSERT(btlBossTeacherEventSlot, unk8, 8);

/// Size 0x288.
typedef struct btlBossTeacherExtensionWork_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pSetup; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pSetupCur; ///< 0x130
    u8 unk138[332]; ///< 0x138
    s16 resrcId; ///< 0x284
    u8 unk286[2]; ///< 0x286
} btlBossTeacherExtensionWork;
SIZE_ASSERT(btlBossTeacherExtensionWork, 648);
OFFSET_ASSERT(btlBossTeacherExtensionWork, unk0, 0);
OFFSET_ASSERT(btlBossTeacherExtensionWork, pSetup, 272);
OFFSET_ASSERT(btlBossTeacherExtensionWork, unk118, 280);
OFFSET_ASSERT(btlBossTeacherExtensionWork, pSetupCur, 304);
OFFSET_ASSERT(btlBossTeacherExtensionWork, unk138, 312);
OFFSET_ASSERT(btlBossTeacherExtensionWork, resrcId, 644);
OFFSET_ASSERT(btlBossTeacherExtensionWork, unk286, 646);

/// Size 0x138.
typedef struct btlBossTeacherFinishCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossTeacherFinishUnit *pFinish; ///< 0x130
} btlBossTeacherFinishCtx;
SIZE_ASSERT(btlBossTeacherFinishCtx, 312);
OFFSET_ASSERT(btlBossTeacherFinishCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherFinishCtx, pFinish, 304);

/// Size 0x10.
typedef struct btlBossTeacherFinishUnitData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTeacherFinishUnitData;
SIZE_ASSERT(btlBossTeacherFinishUnitData, 16);
OFFSET_ASSERT(btlBossTeacherFinishUnitData, unk0, 0);
OFFSET_ASSERT(btlBossTeacherFinishUnitData, unk8, 8);

/// Size 0x28.
typedef struct btlBossTeacherFinishUnit_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossTeacherFinishUnitData *pData; ///< 0x20
} btlBossTeacherFinishUnit;
SIZE_ASSERT(btlBossTeacherFinishUnit, 40);
OFFSET_ASSERT(btlBossTeacherFinishUnit, pNext, 0);
OFFSET_ASSERT(btlBossTeacherFinishUnit, unk8, 8);
OFFSET_ASSERT(btlBossTeacherFinishUnit, pData, 32);

/// Size 0x138.
typedef struct btlBossTeacherFlagCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pSetup; ///< 0x130
} btlBossTeacherFlagCtx;
SIZE_ASSERT(btlBossTeacherFlagCtx, 312);
OFFSET_ASSERT(btlBossTeacherFlagCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherFlagCtx, pSetup, 304);

/// Size 0x28.
typedef struct btlBossTeacherPosCtx_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 sizeX; ///< 0x20
    f32 sizeY; ///< 0x24
} btlBossTeacherPosCtx;
SIZE_ASSERT(btlBossTeacherPosCtx, 40);
OFFSET_ASSERT(btlBossTeacherPosCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherPosCtx, posX, 16);
OFFSET_ASSERT(btlBossTeacherPosCtx, posY, 20);
OFFSET_ASSERT(btlBossTeacherPosCtx, posZ, 24);
OFFSET_ASSERT(btlBossTeacherPosCtx, unk1c, 28);
OFFSET_ASSERT(btlBossTeacherPosCtx, sizeX, 32);
OFFSET_ASSERT(btlBossTeacherPosCtx, sizeY, 36);

/// Size 0x10.
typedef struct btlBossTeacherPosNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossTeacherPosNode;
SIZE_ASSERT(btlBossTeacherPosNode, 16);
OFFSET_ASSERT(btlBossTeacherPosNode, unk0, 0);
OFFSET_ASSERT(btlBossTeacherPosNode, pLink, 8);

/// Size 0xB8.
typedef struct btlBossTeacherPosUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossTeacherPosNode *pPosNode; ///< 0x28
    s64 pRotWork; ///< 0x30
    u8 unk38[120]; ///< 0x38
    s32 state; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} btlBossTeacherPosUnit;
SIZE_ASSERT(btlBossTeacherPosUnit, 184);
OFFSET_ASSERT(btlBossTeacherPosUnit, unk0, 0);
OFFSET_ASSERT(btlBossTeacherPosUnit, pUnit, 8);
OFFSET_ASSERT(btlBossTeacherPosUnit, unk10, 16);
OFFSET_ASSERT(btlBossTeacherPosUnit, pPosNode, 40);
OFFSET_ASSERT(btlBossTeacherPosUnit, pRotWork, 48);
OFFSET_ASSERT(btlBossTeacherPosUnit, unk38, 56);
OFFSET_ASSERT(btlBossTeacherPosUnit, state, 176);

/// Size 0x280.
typedef struct btlBossTeacherReleaseCtx_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlBossTeacherReleaseCtx;
SIZE_ASSERT(btlBossTeacherReleaseCtx, 640);
OFFSET_ASSERT(btlBossTeacherReleaseCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherReleaseCtx, state, 636);

/// Size 0x138.
typedef struct btlBossTeacherResetCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossTeacherResetUnit *pResetUnit; ///< 0x130
} btlBossTeacherResetCtx;
SIZE_ASSERT(btlBossTeacherResetCtx, 312);
OFFSET_ASSERT(btlBossTeacherResetCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherResetCtx, pResetUnit, 304);

/// Size 0x10.
typedef struct btlBossTeacherResetUnitData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTeacherResetUnitData;
SIZE_ASSERT(btlBossTeacherResetUnitData, 16);
OFFSET_ASSERT(btlBossTeacherResetUnitData, unk0, 0);
OFFSET_ASSERT(btlBossTeacherResetUnitData, unk8, 8);

/// Size 0x28.
typedef struct btlBossTeacherResetUnit_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossTeacherResetUnitData *pData; ///< 0x20
} btlBossTeacherResetUnit;
SIZE_ASSERT(btlBossTeacherResetUnit, 40);
OFFSET_ASSERT(btlBossTeacherResetUnit, pNext, 0);
OFFSET_ASSERT(btlBossTeacherResetUnit, unk8, 8);
OFFSET_ASSERT(btlBossTeacherResetUnit, pData, 32);

/// Size 0xC.
typedef struct btlBossTeacherRotCtx_tag
{
    u8 unk0[4]; ///< 0x0
    f32 rotX; ///< 0x4
    s32 rotZ; ///< 0x8
} btlBossTeacherRotCtx;
SIZE_ASSERT(btlBossTeacherRotCtx, 12);
OFFSET_ASSERT(btlBossTeacherRotCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherRotCtx, rotX, 4);
OFFSET_ASSERT(btlBossTeacherRotCtx, rotZ, 8);

/// Size 0x10.
typedef struct btlBossTeacherRotNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossTeacherRotNode;
SIZE_ASSERT(btlBossTeacherRotNode, 16);
OFFSET_ASSERT(btlBossTeacherRotNode, unk0, 0);
OFFSET_ASSERT(btlBossTeacherRotNode, pLink, 8);

/// Size 0x38.
typedef struct btlBossTeacherRotUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossTeacherRotNode *pRotNode; ///< 0x28
    s64 pActor; ///< 0x30
} btlBossTeacherRotUnit;
SIZE_ASSERT(btlBossTeacherRotUnit, 56);
OFFSET_ASSERT(btlBossTeacherRotUnit, unk0, 0);
OFFSET_ASSERT(btlBossTeacherRotUnit, pUnit, 8);
OFFSET_ASSERT(btlBossTeacherRotUnit, unk10, 16);
OFFSET_ASSERT(btlBossTeacherRotUnit, pRotNode, 40);
OFFSET_ASSERT(btlBossTeacherRotUnit, pActor, 48);

/// Size 0x8D0.
typedef struct btlBossTeacherSelectCtx_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pSetupUnit; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pSetupUnitSub; ///< 0x130
    u8 unk138[1936]; ///< 0x138
    s64 pScript; ///< 0x8C8
} btlBossTeacherSelectCtx;
SIZE_ASSERT(btlBossTeacherSelectCtx, 2256);
OFFSET_ASSERT(btlBossTeacherSelectCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSelectCtx, pSetupUnit, 272);
OFFSET_ASSERT(btlBossTeacherSelectCtx, unk118, 280);
OFFSET_ASSERT(btlBossTeacherSelectCtx, pSetupUnitSub, 304);
OFFSET_ASSERT(btlBossTeacherSelectCtx, unk138, 312);
OFFSET_ASSERT(btlBossTeacherSelectCtx, pScript, 2248);

/// Size 0x148.
typedef struct btlBossTeacherSetupCtx_tag
{
    u8 unk0[288]; ///< 0x0
    s32 isEnabled; ///< 0x120
    u8 unk124[28]; ///< 0x124
    s32 isReady; ///< 0x140
    u8 unk144[4]; ///< 0x144
} btlBossTeacherSetupCtx;
SIZE_ASSERT(btlBossTeacherSetupCtx, 328);
OFFSET_ASSERT(btlBossTeacherSetupCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSetupCtx, isEnabled, 288);
OFFSET_ASSERT(btlBossTeacherSetupCtx, unk124, 292);
OFFSET_ASSERT(btlBossTeacherSetupCtx, isReady, 320);
OFFSET_ASSERT(btlBossTeacherSetupCtx, unk144, 324);

/// Size 0x20.
typedef struct btlBossTeacherSkillCtx_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAiNode; ///< 0x10
    s64 pSetupAction; ///< 0x18
} btlBossTeacherSkillCtx;
SIZE_ASSERT(btlBossTeacherSkillCtx, 32);
OFFSET_ASSERT(btlBossTeacherSkillCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSkillCtx, pAiNode, 16);
OFFSET_ASSERT(btlBossTeacherSkillCtx, pSetupAction, 24);

/// Size 0x2B0.
typedef struct btlBossTeacherSkillEntryTable_tag
{
    u8 unk0[680]; ///< 0x0
    s16 entryNum; ///< 0x2A8
    u8 unk2aa[6]; ///< 0x2AA
} btlBossTeacherSkillEntryTable;
SIZE_ASSERT(btlBossTeacherSkillEntryTable, 688);
OFFSET_ASSERT(btlBossTeacherSkillEntryTable, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSkillEntryTable, entryNum, 680);
OFFSET_ASSERT(btlBossTeacherSkillEntryTable, unk2aa, 682);

/// Size 0x118.
typedef struct btlBossTeacherSkillSetup_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pSetupUnit; ///< 0x110
} btlBossTeacherSkillSetup;
SIZE_ASSERT(btlBossTeacherSkillSetup, 280);
OFFSET_ASSERT(btlBossTeacherSkillSetup, unk0, 0);
OFFSET_ASSERT(btlBossTeacherSkillSetup, pSetupUnit, 272);

/// Size 0x288.
typedef struct btlBossTeacherStateCtx_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resId; ///< 0x284
    u8 unk286[2]; ///< 0x286
} btlBossTeacherStateCtx;
SIZE_ASSERT(btlBossTeacherStateCtx, 648);
OFFSET_ASSERT(btlBossTeacherStateCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherStateCtx, resId, 644);
OFFSET_ASSERT(btlBossTeacherStateCtx, unk286, 646);

/// Size 0x20.
typedef struct btlBossTeacherUpdateCtx_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pSetupAction; ///< 0x18
} btlBossTeacherUpdateCtx;
SIZE_ASSERT(btlBossTeacherUpdateCtx, 32);
OFFSET_ASSERT(btlBossTeacherUpdateCtx, unk0, 0);
OFFSET_ASSERT(btlBossTeacherUpdateCtx, pSetupAction, 24);

#ifdef __cplusplus
extern "C" {
#endif
void btlResidentDataLoadEnemy0497Actors(void *a1, void *a1_);
#ifdef __cplusplus
}
#endif
