#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace boss { 
/// Size 0xF0.
class COUNCIL0 : public btl::Boss
{
public:
    s64 m_BaseState; ///< 0x8
    s64 m_BaseFlags; ///< 0x10
    btl::boss::COUNCIL0_18_t *m_pBaseList; ///< 0x18
    s64 m_BaseCountA; ///< 0x20
    s64 m_BaseCountB; ///< 0x28
    s32 m_BasePhase; ///< 0x30
    u8 m_BasePad[4]; ///< 0x34
    s64 m_CameraAnimVptr; ///< 0x38
    s64 m_pCameraAnimPrev; ///< 0x40
    btl::boss::COUNCIL0_48_t *m_pCameraAnimNext; ///< 0x48
    s64 m_pCameraAnim; ///< 0x50
    u8 m_PanelLayer[8]; ///< 0x58
    s64 m_pPakFilePrimary; ///< 0x60
    s64 m_pPakFileSecondary; ///< 0x68
    s64 m_CameraWorkA; ///< 0x70
    s64 m_CameraWorkB; ///< 0x78
    btl::boss::COUNCIL0_80_t *m_pCameraWork; ///< 0x80
    btl::boss::COUNCIL0_88_t *m_pLoadState; ///< 0x88
    s64 m_pBossData; ///< 0x90
    u8 m_StateFlags[8]; ///< 0x98
    s64 m_AuraEffectVptr; ///< 0xA0
    s64 m_pAuraEffectPrev; ///< 0xA8
    btl::boss::COUNCIL0_B0_t *m_pAuraEffectNext; ///< 0xB0
    btl::boss::COUNCIL0_B8_t *m_pAuraEffect; ///< 0xB8
    u8 m_bAuraEffectAdded; ///< 0xC0
    u8 m_bEventFlag; ///< 0xC1
    u8 m_FlagsPad[6]; ///< 0xC2
    s64 m_TextureActorVptr; ///< 0xC8
    s64 m_pTextureActorPrev; ///< 0xD0
    btl::boss::COUNCIL0_D8_t *m_pTextureActorNext; ///< 0xD8
    s64 m_pTextureActor; ///< 0xE0
    s32 m_VisibleRequest; ///< 0xE8
    u8 m_TailPad[4]; ///< 0xEC

    virtual ~COUNCIL0();
    virtual void Initialize(btl::Package *a0);
    virtual s64 IsPersonaPreparationAppearance(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, unsigned short a2);
    virtual s64 CreateSkillBEDEffectAndSEFilename(char *a0, char *a1, btl::Package *a2, gfw::SmartPointer<btl::Action> a3, unsigned short a4);
    virtual s64 GetBossFlag();
    virtual bool IsOwnEnemy(btlBossCouncil0SceneRequest *a0);
    virtual s64 GetHelperPosition(btlBossCouncil0Position *a0, btlBossCouncil0PositionTarget *a1);
    void Load(btl::Package *a0, char a1);
    bool IsReady();
    gfw::Node *CreateFormationFilename(btl::Package *a0);
    s64 SortOrder(long a0, btlBossUnitList *a1);
    virtual void PhaseBeginning(btl::Package *a0);
    s64 PhaseBeginning();
    s64 Update(btlBossCouncil0ResrcRequest *a0);
    virtual s64 ActionStandby(btl::Package *a0, btl::Action *a1);
    void Update(long delta, btlBossCouncil0StateTarget *a1);
    void ActionEndTurn(btl::Package *a0, gfw::SmartPointer<> *a1);
    s64 TryActionEndTurn(btlBossCouncil0InterruptRequest *a0, btlBossCouncil0InterruptFlags *a1);
    s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlBossCouncil0ChantArg *a1, unsigned short a2);
    s64 IsChangeSkillExtensionAnimation(long a0, btlBossCouncil0ChangeArg *a1, unsigned short a2);
    s64 ChangeSkillExtensionAnimation(long a0, btlBossCouncil0ChangeAnimArg *a1, short a2);
    long double GetSkillShotTiming(long a0, btlBossCouncil0ShotTimingArg *a1, unsigned short a2);
    bool Update(btlBossCouncil0AffectRequest *a0);
    s64 CalculateCamera(btl::Package *a0, btlBossCouncil0CameraArg *a3, int a4, float a5);
    s64 Start(btlBossCouncil0CylinderRequest *a0);
    s64 GetEnemyScale(btlBossCouncil0CylinderShape *a0, btlBossCouncil0CylinderAnim *a3);
    bool IsLookingTargetOnCommandview(long a0, btlBossCouncil0LookTargetRequest *a1);
    bool SkillLookTarget(long a0, btlBossCouncil0TargetRequest *a1);
    s64 PlayInfoSupportCommand(btlBossCouncil0CommandRequest *a0, btlBossCouncil0CommandTarget *a1);
    s64 IsPlayerUnitPair(btlBossCouncil0TargetRequest *a0, btlBossCouncil0TargetRequest *a1);
    void CreateCutscene(btlBossCOUNCIL0Cutscene *a0);
    void UpdatePackage(btl::Package *a0, btlBossCouncil0CameraUnit *a1);
};
} }
SIZE_ASSERT(btl::boss::COUNCIL0, 240);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_BaseState, 8);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_BaseFlags, 16);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pBaseList, 24);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_BaseCountA, 32);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_BaseCountB, 40);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_BasePhase, 48);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_BasePad, 52);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_CameraAnimVptr, 56);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pCameraAnimPrev, 64);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pCameraAnimNext, 72);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pCameraAnim, 80);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_PanelLayer, 88);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pPakFilePrimary, 96);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pPakFileSecondary, 104);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_CameraWorkA, 112);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_CameraWorkB, 120);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pCameraWork, 128);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pLoadState, 136);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pBossData, 144);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_StateFlags, 152);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_AuraEffectVptr, 160);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pAuraEffectPrev, 168);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pAuraEffectNext, 176);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pAuraEffect, 184);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_bAuraEffectAdded, 192);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_bEventFlag, 193);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_FlagsPad, 194);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_TextureActorVptr, 200);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pTextureActorPrev, 208);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pTextureActorNext, 216);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_pTextureActor, 224);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_VisibleRequest, 232);
OFFSET_ASSERT(btl::boss::COUNCIL0, m_TailPad, 236);

namespace btl { namespace boss { 
/// Size 0x10.
struct COUNCIL0_18_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_Value; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::COUNCIL0_18_t, 16);
OFFSET_ASSERT(btl::boss::COUNCIL0_18_t, unk0, 0);
OFFSET_ASSERT(btl::boss::COUNCIL0_18_t, m_Value, 8);

namespace btl { namespace boss { 
/// Size 0x10.
struct COUNCIL0_48_t
{
    u8 m_vptr[8]; ///< 0x0
    s64 m_pPrev; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::COUNCIL0_48_t, 16);
OFFSET_ASSERT(btl::boss::COUNCIL0_48_t, m_vptr, 0);
OFFSET_ASSERT(btl::boss::COUNCIL0_48_t, m_pPrev, 8);

namespace btl { namespace boss { 
/// Size 0x10.
struct COUNCIL0_80_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_Value; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::COUNCIL0_80_t, 16);
OFFSET_ASSERT(btl::boss::COUNCIL0_80_t, unk0, 0);
OFFSET_ASSERT(btl::boss::COUNCIL0_80_t, m_Value, 8);

namespace btl { namespace boss { 
/// Size 0x9.
struct COUNCIL0_88_t
{
    u8 m_vptr[8]; ///< 0x0
    u8 m_bDone; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::COUNCIL0_88_t, 9);
OFFSET_ASSERT(btl::boss::COUNCIL0_88_t, m_vptr, 0);
OFFSET_ASSERT(btl::boss::COUNCIL0_88_t, m_bDone, 8);

namespace btl { namespace boss { 
/// Size 0x10.
struct COUNCIL0_B0_t
{
    u8 m_vptr[8]; ///< 0x0
    s64 m_pPrev; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::COUNCIL0_B0_t, 16);
OFFSET_ASSERT(btl::boss::COUNCIL0_B0_t, m_vptr, 0);
OFFSET_ASSERT(btl::boss::COUNCIL0_B0_t, m_pPrev, 8);

namespace btl { namespace boss { 
/// Size 0x14C.
struct COUNCIL0_B8_t
{
    u8 unk0[331]; ///< 0x0
    u8 m_IsActive; ///< 0x14B
};
} }
SIZE_ASSERT(btl::boss::COUNCIL0_B8_t, 332);
OFFSET_ASSERT(btl::boss::COUNCIL0_B8_t, unk0, 0);
OFFSET_ASSERT(btl::boss::COUNCIL0_B8_t, m_IsActive, 331);

namespace btl { namespace boss { 
/// Size 0x10.
struct COUNCIL0_D8_t
{
    u8 m_vptr[8]; ///< 0x0
    s64 m_pPrev; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::COUNCIL0_D8_t, 16);
OFFSET_ASSERT(btl::boss::COUNCIL0_D8_t, m_vptr, 0);
OFFSET_ASSERT(btl::boss::COUNCIL0_D8_t, m_pPrev, 8);

namespace btl { namespace phase { 
class CameraEdit
{
public:
    // layout unknown: no IDB struct
    s32 FiberEntry(void *a0);
    s64 Execute(btl::Package *a0, float a1);
};
} }

/// Size 0x30.
typedef struct btlBossCOUNCIL0CameraData_tag
{
    btlBossCouncil0CylinderNode35 *pNode; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossCOUNCIL0CameraLink *pLink; ///< 0x28
} btlBossCOUNCIL0CameraData;
SIZE_ASSERT(btlBossCOUNCIL0CameraData, 48);
OFFSET_ASSERT(btlBossCOUNCIL0CameraData, pNode, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CameraData, pUnit, 8);
OFFSET_ASSERT(btlBossCOUNCIL0CameraData, unk10, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CameraData, pLink, 40);

/// Size 0x10.
typedef struct btlBossCOUNCIL0CameraLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCOUNCIL0CameraLink;
SIZE_ASSERT(btlBossCOUNCIL0CameraLink, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CameraLink, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CameraLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossCOUNCIL0CommandLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCOUNCIL0CommandLink;
SIZE_ASSERT(btlBossCOUNCIL0CommandLink, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CommandLink, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CommandLink, pNext, 8);

/// Size 0x30.
typedef struct btlBossCOUNCIL0CommandTargetData_tag
{
    btl::InfoSupport *pInfo; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossCOUNCIL0CommandTargetLink *pLink; ///< 0x28
} btlBossCOUNCIL0CommandTargetData;
SIZE_ASSERT(btlBossCOUNCIL0CommandTargetData, 48);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetData, pInfo, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetData, unk8, 8);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetData, pLink, 40);

/// Size 0x10.
typedef struct btlBossCOUNCIL0CommandTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCOUNCIL0CommandTargetLink;
SIZE_ASSERT(btlBossCOUNCIL0CommandTargetLink, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CommandTargetLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossCOUNCIL0CutsceneNodeLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCOUNCIL0CutsceneNodeLink;
SIZE_ASSERT(btlBossCOUNCIL0CutsceneNodeLink, 16);
OFFSET_ASSERT(btlBossCOUNCIL0CutsceneNodeLink, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CutsceneNodeLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossCOUNCIL0CutsceneNode_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossCOUNCIL0CutsceneNodeLink *pLink; ///< 0x20
} btlBossCOUNCIL0CutsceneNode;
SIZE_ASSERT(btlBossCOUNCIL0CutsceneNode, 40);
OFFSET_ASSERT(btlBossCOUNCIL0CutsceneNode, pNext, 0);
OFFSET_ASSERT(btlBossCOUNCIL0CutsceneNode, pLink, 32);

/// Size 0x138.
typedef struct btlBossCOUNCIL0Cutscene_tag
{
    u8 unk0[12]; ///< 0x0
    s32 id; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossCOUNCIL0CutsceneNode *pActionList; ///< 0x130
} btlBossCOUNCIL0Cutscene;
SIZE_ASSERT(btlBossCOUNCIL0Cutscene, 312);
OFFSET_ASSERT(btlBossCOUNCIL0Cutscene, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0Cutscene, id, 12);
OFFSET_ASSERT(btlBossCOUNCIL0Cutscene, unk10, 16);
OFFSET_ASSERT(btlBossCOUNCIL0Cutscene, pActionList, 304);

/// Size 0x280.
typedef struct btlBossCOUNCIL0Package_tag
{
    u8 unk0[636]; ///< 0x0
    s32 formationId; ///< 0x27C
} btlBossCOUNCIL0Package;
SIZE_ASSERT(btlBossCOUNCIL0Package, 640);
OFFSET_ASSERT(btlBossCOUNCIL0Package, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0Package, formationId, 636);

/// Size 0x10.
typedef struct btlBossCOUNCIL0PositionTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCOUNCIL0PositionTargetLink;
SIZE_ASSERT(btlBossCOUNCIL0PositionTargetLink, 16);
OFFSET_ASSERT(btlBossCOUNCIL0PositionTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0PositionTargetLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossCOUNCIL0TargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCOUNCIL0TargetLink;
SIZE_ASSERT(btlBossCOUNCIL0TargetLink, 16);
OFFSET_ASSERT(btlBossCOUNCIL0TargetLink, unk0, 0);
OFFSET_ASSERT(btlBossCOUNCIL0TargetLink, pNext, 8);

/// Size 0x280.
typedef struct btlBossCouncil0AffectRequest_tag
{
    u8 header[636]; ///< 0x0
    s32 encountType; ///< 0x27C
} btlBossCouncil0AffectRequest;
SIZE_ASSERT(btlBossCouncil0AffectRequest, 640);
OFFSET_ASSERT(btlBossCouncil0AffectRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0AffectRequest, encountType, 636);

/// Size 0x340.
typedef struct btlBossCouncil0CameraEditContext_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pUnitRef; ///< 0xD8
    s64 pGui; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pUnitNode; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pNode; ///< 0x130
    u8 unk138[504]; ///< 0x138
    s64 pRef; ///< 0x330
    s64 pView; ///< 0x338
} btlBossCouncil0CameraEditContext;
SIZE_ASSERT(btlBossCouncil0CameraEditContext, 832);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, pUnitRef, 216);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, pGui, 224);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, unke8, 232);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, pUnitNode, 272);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, unk118, 280);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, pNode, 304);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, unk138, 312);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, pRef, 816);
OFFSET_ASSERT(btlBossCouncil0CameraEditContext, pView, 824);

/// Size 0x1F8.
typedef struct btlBossCouncil0CameraState_tag
{
    u8 header[32]; ///< 0x0
    s64 pTarget; ///< 0x20
    s64 pRefHead; ///< 0x28
    s32 state; ///< 0x30
    u8 body[92]; ///< 0x34
    s64 pCameraRef; ///< 0x90
    s64 pCamera; ///< 0x98
    u8 extra[16]; ///< 0xA0
    s64 pEyeRef; ///< 0xB0
    s64 pTargetObject; ///< 0xB8
    u8 tail[80]; ///< 0xC0
    s64 pCameraAnim; ///< 0x110
    u8 rest[216]; ///< 0x118
    s32 mode; ///< 0x1F0
    u8 pad_1f4[4]; ///< 0x1F4
} btlBossCouncil0CameraState;
SIZE_ASSERT(btlBossCouncil0CameraState, 504);
OFFSET_ASSERT(btlBossCouncil0CameraState, header, 0);
OFFSET_ASSERT(btlBossCouncil0CameraState, pTarget, 32);
OFFSET_ASSERT(btlBossCouncil0CameraState, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0CameraState, state, 48);
OFFSET_ASSERT(btlBossCouncil0CameraState, body, 52);
OFFSET_ASSERT(btlBossCouncil0CameraState, pCameraRef, 144);
OFFSET_ASSERT(btlBossCouncil0CameraState, pCamera, 152);
OFFSET_ASSERT(btlBossCouncil0CameraState, extra, 160);
OFFSET_ASSERT(btlBossCouncil0CameraState, pEyeRef, 176);
OFFSET_ASSERT(btlBossCouncil0CameraState, pTargetObject, 184);
OFFSET_ASSERT(btlBossCouncil0CameraState, tail, 192);
OFFSET_ASSERT(btlBossCouncil0CameraState, pCameraAnim, 272);
OFFSET_ASSERT(btlBossCouncil0CameraState, rest, 280);
OFFSET_ASSERT(btlBossCouncil0CameraState, mode, 496);

/// Size 0x20.
typedef struct btlBossCouncil0CameraUnit_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossCOUNCIL0CameraData *pUnitData; ///< 0x18
} btlBossCouncil0CameraUnit;
SIZE_ASSERT(btlBossCouncil0CameraUnit, 32);
OFFSET_ASSERT(btlBossCouncil0CameraUnit, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CameraUnit, pUnitData, 24);

/// Size 0x10.
typedef struct btlBossCouncil0ChangeActionLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0ChangeActionLink;
SIZE_ASSERT(btlBossCouncil0ChangeActionLink, 16);
OFFSET_ASSERT(btlBossCouncil0ChangeActionLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeActionLink, pPrev, 8);

/// Size 0x30.
typedef struct btlBossCouncil0ChangeAction_tag
{
    u8 header[40]; ///< 0x0
    btlBossCouncil0ChangeActionLink *pRefHead; ///< 0x28
} btlBossCouncil0ChangeAction;
SIZE_ASSERT(btlBossCouncil0ChangeAction, 48);
OFFSET_ASSERT(btlBossCouncil0ChangeAction, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAction, pRefHead, 40);

/// Size 0x10.
typedef struct btlBossCouncil0ChangeAnimActionLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0ChangeAnimActionLink;
SIZE_ASSERT(btlBossCouncil0ChangeAnimActionLink, 16);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimActionLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimActionLink, pPrev, 8);

/// Size 0x78.
typedef struct btlBossCouncil0ChangeAnimAction_tag
{
    u8 header[40]; ///< 0x0
    btlBossCouncil0ChangeAnimActionLink *pRefHead; ///< 0x28
    u8 pData[64]; ///< 0x30
    btlBossCouncil0ChangeAnimParam *pSkillRefHead; ///< 0x70
} btlBossCouncil0ChangeAnimAction;
SIZE_ASSERT(btlBossCouncil0ChangeAnimAction, 120);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimAction, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimAction, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimAction, pData, 48);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimAction, pSkillRefHead, 112);

/// Size 0x10.
typedef struct btlBossCouncil0ChangeAnimParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCouncil0ChangeAnimParam;
SIZE_ASSERT(btlBossCouncil0ChangeAnimParam, 16);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimParam, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimParam, unk8, 8);

/// Size 0x20.
typedef struct btlBossCouncil0ChangeAnimRequest_tag
{
    u8 header[24]; ///< 0x0
    btlBossCouncil0ChangeAnimAction *pAction; ///< 0x18
} btlBossCouncil0ChangeAnimRequest;
SIZE_ASSERT(btlBossCouncil0ChangeAnimRequest, 32);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeAnimRequest, pAction, 24);

/// Size 0x20.
typedef struct btlBossCouncil0ChangeRequest_tag
{
    u8 header[24]; ///< 0x0
    btlBossCouncil0ChangeAction *pAction; ///< 0x18
} btlBossCouncil0ChangeRequest;
SIZE_ASSERT(btlBossCouncil0ChangeRequest, 32);
OFFSET_ASSERT(btlBossCouncil0ChangeRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChangeRequest, pAction, 24);

/// Size 0x10.
typedef struct btlBossCouncil0ChantActionLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0ChantActionLink;
SIZE_ASSERT(btlBossCouncil0ChantActionLink, 16);
OFFSET_ASSERT(btlBossCouncil0ChantActionLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ChantActionLink, pPrev, 8);

/// Size 0x30.
class btlBossCouncil0ChantAction_tag
{
public:
    u8 body[32]; ///< 0x8
    btlBossCouncil0ChantActionLink *pRefHead; ///< 0x28

    virtual ~btlBossCouncil0ChantAction_tag();
};
SIZE_ASSERT(btlBossCouncil0ChantAction, 48);
OFFSET_ASSERT(btlBossCouncil0ChantAction, body, 8);
OFFSET_ASSERT(btlBossCouncil0ChantAction, pRefHead, 40);

/// Size 0x10.
typedef struct btlBossCouncil0ChantLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0ChantLink;
SIZE_ASSERT(btlBossCouncil0ChantLink, 16);
OFFSET_ASSERT(btlBossCouncil0ChantLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ChantLink, pPrev, 8);

/// Size 0x20.
typedef struct btlBossCouncil0ChantRequest_tag
{
    u8 header[16]; ///< 0x0
    btlBossCouncil0ChantLink *pNext; ///< 0x10
    btlBossCouncil0ChantAction *pAction; ///< 0x18
} btlBossCouncil0ChantRequest;
SIZE_ASSERT(btlBossCouncil0ChantRequest, 32);
OFFSET_ASSERT(btlBossCouncil0ChantRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0ChantRequest, pNext, 16);
OFFSET_ASSERT(btlBossCouncil0ChantRequest, pAction, 24);

/// Size 0x360.
typedef struct btlBossCouncil0CommandRequest_tag
{
    u8 unk0[636]; ///< 0x0
    s32 commandId; ///< 0x27C
    u8 unk280[208]; ///< 0x280
    btlBossCOUNCIL0CommandLink *pLink; ///< 0x350
    s64 pInfo; ///< 0x358
} btlBossCouncil0CommandRequest;
SIZE_ASSERT(btlBossCouncil0CommandRequest, 864);
OFFSET_ASSERT(btlBossCouncil0CommandRequest, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CommandRequest, commandId, 636);
OFFSET_ASSERT(btlBossCouncil0CommandRequest, unk280, 640);
OFFSET_ASSERT(btlBossCouncil0CommandRequest, pLink, 848);
OFFSET_ASSERT(btlBossCouncil0CommandRequest, pInfo, 856);

/// Size 0x20.
typedef struct btlBossCouncil0CommandTarget_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossCOUNCIL0CommandTargetData *pTargetData; ///< 0x18
} btlBossCouncil0CommandTarget;
SIZE_ASSERT(btlBossCouncil0CommandTarget, 32);
OFFSET_ASSERT(btlBossCouncil0CommandTarget, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CommandTarget, pTargetData, 24);

/// Size 0x158.
typedef struct btlBossCouncil0CylinderActor_tag
{
    u8 unk0[336]; ///< 0x0
    s64 unk150; ///< 0x150
} btlBossCouncil0CylinderActor;
SIZE_ASSERT(btlBossCouncil0CylinderActor, 344);
OFFSET_ASSERT(btlBossCouncil0CylinderActor, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderActor, unk150, 336);

/// Size 0xB8.
typedef struct btlBossCouncil0CylinderAnim_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 body[24]; ///< 0x10
    btlBossCouncil0CylinderCenterLink *pRefHead; ///< 0x28
    btlBossCouncil0CylinderActor *pActor; ///< 0x30
    u8 extra[120]; ///< 0x38
    s32 animationNo; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} btlBossCouncil0CylinderAnim;
SIZE_ASSERT(btlBossCouncil0CylinderAnim, 184);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim, header, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim, pUnit, 8);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim, body, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim, pActor, 48);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim, extra, 56);
OFFSET_ASSERT(btlBossCouncil0CylinderAnim, animationNo, 176);

/// Size 0x10.
typedef struct btlBossCouncil0CylinderCenterLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0CylinderCenterLink;
SIZE_ASSERT(btlBossCouncil0CylinderCenterLink, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderCenterLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderCenterLink, pPrev, 8);

/// Size 0x10.
typedef struct btlBossCouncil0CylinderLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0CylinderLink;
SIZE_ASSERT(btlBossCouncil0CylinderLink, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderLink, pPrev, 8);

/// Size 0x158.
typedef struct btlBossCouncil0CylinderNode35_tag
{
    u8 header[336]; ///< 0x0
    s64 pTransform; ///< 0x150
} btlBossCouncil0CylinderNode35;
SIZE_ASSERT(btlBossCouncil0CylinderNode35, 344);
OFFSET_ASSERT(btlBossCouncil0CylinderNode35, header, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderNode35, pTransform, 336);

/// Size 0xA8.
typedef struct btlBossCouncil0CylinderRequest_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 body[24]; ///< 0x10
    btlBossCouncil0CylinderLink *pRefHead; ///< 0x28
    s64 pActor; ///< 0x30
    u8 extra[88]; ///< 0x38
    s32 cylinderOffset; ///< 0x90
    s32 cylinderRadius; ///< 0x94
    s32 cylinderHeight; ///< 0x98
    u8 gap[4]; ///< 0x9C
    s32 outerRadius; ///< 0xA0
    s32 outerHeight; ///< 0xA4
} btlBossCouncil0CylinderRequest;
SIZE_ASSERT(btlBossCouncil0CylinderRequest, 168);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, pUnit, 8);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, body, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, pActor, 48);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, extra, 56);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, cylinderOffset, 144);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, cylinderRadius, 148);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, cylinderHeight, 152);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, gap, 156);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, outerRadius, 160);
OFFSET_ASSERT(btlBossCouncil0CylinderRequest, outerHeight, 164);

/// Size 0x28.
typedef struct btlBossCouncil0CylinderShape_tag
{
    u8 header[16]; ///< 0x0
    f32 centerX; ///< 0x10
    f32 centerY; ///< 0x14
    f32 centerZ; ///< 0x18
    u8 gap[4]; ///< 0x1C
    f32 radius; ///< 0x20
    f32 height; ///< 0x24
} btlBossCouncil0CylinderShape;
SIZE_ASSERT(btlBossCouncil0CylinderShape, 40);
OFFSET_ASSERT(btlBossCouncil0CylinderShape, header, 0);
OFFSET_ASSERT(btlBossCouncil0CylinderShape, centerX, 16);
OFFSET_ASSERT(btlBossCouncil0CylinderShape, centerY, 20);
OFFSET_ASSERT(btlBossCouncil0CylinderShape, centerZ, 24);
OFFSET_ASSERT(btlBossCouncil0CylinderShape, gap, 28);
OFFSET_ASSERT(btlBossCouncil0CylinderShape, radius, 32);
OFFSET_ASSERT(btlBossCouncil0CylinderShape, height, 36);

/// Size 0x280.
typedef struct btlBossCouncil0EncountInfo_tag
{
    u8 header[636]; ///< 0x0
    s32 encountType; ///< 0x27C
} btlBossCouncil0EncountInfo;
SIZE_ASSERT(btlBossCouncil0EncountInfo, 640);
OFFSET_ASSERT(btlBossCouncil0EncountInfo, header, 0);
OFFSET_ASSERT(btlBossCouncil0EncountInfo, encountType, 636);

/// Size 0x18.
typedef struct btlBossCouncil0InterruptFlags_tag
{
    u8 header[8]; ///< 0x0
    s64 flags; ///< 0x8
    s32 value; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} btlBossCouncil0InterruptFlags;
SIZE_ASSERT(btlBossCouncil0InterruptFlags, 24);
OFFSET_ASSERT(btlBossCouncil0InterruptFlags, header, 0);
OFFSET_ASSERT(btlBossCouncil0InterruptFlags, flags, 8);
OFFSET_ASSERT(btlBossCouncil0InterruptFlags, value, 16);

/// Size 0x278.
typedef struct btlBossCouncil0InterruptRequest_tag
{
    u8 header[628]; ///< 0x0
    s32 statusFlags; ///< 0x274
} btlBossCouncil0InterruptRequest;
SIZE_ASSERT(btlBossCouncil0InterruptRequest, 632);
OFFSET_ASSERT(btlBossCouncil0InterruptRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0InterruptRequest, statusFlags, 628);

/// Size 0x10.
typedef struct btlBossCouncil0LookTargetActionLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0LookTargetActionLink;
SIZE_ASSERT(btlBossCouncil0LookTargetActionLink, 16);
OFFSET_ASSERT(btlBossCouncil0LookTargetActionLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0LookTargetActionLink, pPrev, 8);

/// Size 0x30.
typedef struct btlBossCouncil0LookTargetAction_tag
{
    u8 header[40]; ///< 0x0
    btlBossCouncil0LookTargetActionLink *pRefHead; ///< 0x28
} btlBossCouncil0LookTargetAction;
SIZE_ASSERT(btlBossCouncil0LookTargetAction, 48);
OFFSET_ASSERT(btlBossCouncil0LookTargetAction, header, 0);
OFFSET_ASSERT(btlBossCouncil0LookTargetAction, pRefHead, 40);

/// Size 0x20.
typedef struct btlBossCouncil0LookTargetRequest_tag
{
    u8 header[24]; ///< 0x0
    btlBossCouncil0LookTargetAction *pAction; ///< 0x18
} btlBossCouncil0LookTargetRequest;
SIZE_ASSERT(btlBossCouncil0LookTargetRequest, 32);
OFFSET_ASSERT(btlBossCouncil0LookTargetRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0LookTargetRequest, pAction, 24);

/// Size 0x38.
typedef struct btlBossCouncil0PositionTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossCOUNCIL0PositionTargetLink *pLink; ///< 0x28
    s64 pActor; ///< 0x30
} btlBossCouncil0PositionTarget;
SIZE_ASSERT(btlBossCouncil0PositionTarget, 56);
OFFSET_ASSERT(btlBossCouncil0PositionTarget, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0PositionTarget, pUnit, 8);
OFFSET_ASSERT(btlBossCouncil0PositionTarget, unk10, 16);
OFFSET_ASSERT(btlBossCouncil0PositionTarget, pLink, 40);
OFFSET_ASSERT(btlBossCouncil0PositionTarget, pActor, 48);

/// Size 0xC.
typedef struct btlBossCouncil0Position_tag
{
    s32 x; ///< 0x0
    f32 y; ///< 0x4
    s32 z; ///< 0x8
} btlBossCouncil0Position;
SIZE_ASSERT(btlBossCouncil0Position, 12);
OFFSET_ASSERT(btlBossCouncil0Position, x, 0);
OFFSET_ASSERT(btlBossCouncil0Position, y, 4);
OFFSET_ASSERT(btlBossCouncil0Position, z, 8);

/// Size 0x286.
typedef struct btlBossCouncil0ResrcRequest_tag
{
    u8 header[644]; ///< 0x0
    s16 resrcId; ///< 0x284
} btlBossCouncil0ResrcRequest;
SIZE_ASSERT(btlBossCouncil0ResrcRequest, 646);
OFFSET_ASSERT(btlBossCouncil0ResrcRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0ResrcRequest, resrcId, 644);

/// Size 0x280.
typedef struct btlBossCouncil0SceneRequest_tag
{
    u8 unk0[636]; ///< 0x0
    s32 commandId; ///< 0x27C
} btlBossCouncil0SceneRequest;
SIZE_ASSERT(btlBossCouncil0SceneRequest, 640);
OFFSET_ASSERT(btlBossCouncil0SceneRequest, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0SceneRequest, commandId, 636);

/// Size 0x10.
typedef struct btlBossCouncil0ShotTimingActionLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0ShotTimingActionLink;
SIZE_ASSERT(btlBossCouncil0ShotTimingActionLink, 16);
OFFSET_ASSERT(btlBossCouncil0ShotTimingActionLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0ShotTimingActionLink, pPrev, 8);

/// Size 0x78.
typedef struct btlBossCouncil0ShotTimingAction_tag
{
    u8 header[40]; ///< 0x0
    btlBossCouncil0ShotTimingActionLink *pRefHead; ///< 0x28
    u8 pData[64]; ///< 0x30
    btlBossCouncil0ShotTimingParam *pSkillRefHead; ///< 0x70
} btlBossCouncil0ShotTimingAction;
SIZE_ASSERT(btlBossCouncil0ShotTimingAction, 120);
OFFSET_ASSERT(btlBossCouncil0ShotTimingAction, header, 0);
OFFSET_ASSERT(btlBossCouncil0ShotTimingAction, pRefHead, 40);
OFFSET_ASSERT(btlBossCouncil0ShotTimingAction, pData, 48);
OFFSET_ASSERT(btlBossCouncil0ShotTimingAction, pSkillRefHead, 112);

/// Size 0x10.
typedef struct btlBossCouncil0ShotTimingParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCouncil0ShotTimingParam;
SIZE_ASSERT(btlBossCouncil0ShotTimingParam, 16);
OFFSET_ASSERT(btlBossCouncil0ShotTimingParam, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0ShotTimingParam, unk8, 8);

/// Size 0x20.
typedef struct btlBossCouncil0ShotTimingRequest_tag
{
    u8 header[24]; ///< 0x0
    btlBossCouncil0ShotTimingAction *pAction; ///< 0x18
} btlBossCouncil0ShotTimingRequest;
SIZE_ASSERT(btlBossCouncil0ShotTimingRequest, 32);
OFFSET_ASSERT(btlBossCouncil0ShotTimingRequest, header, 0);
OFFSET_ASSERT(btlBossCouncil0ShotTimingRequest, pAction, 24);

/// Size 0x60.
typedef struct btlBossCouncil0StateTarget_tag
{
    u8 header[80]; ///< 0x0
    btlBossCouncil0UpdateStateLink *pRefHead; ///< 0x50
    s64 pTarget; ///< 0x58
} btlBossCouncil0StateTarget;
SIZE_ASSERT(btlBossCouncil0StateTarget, 96);
OFFSET_ASSERT(btlBossCouncil0StateTarget, header, 0);
OFFSET_ASSERT(btlBossCouncil0StateTarget, pRefHead, 80);
OFFSET_ASSERT(btlBossCouncil0StateTarget, pTarget, 88);

/// Size 0x38.
typedef struct btlBossCouncil0TargetRequest_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossCOUNCIL0TargetLink *pLink; ///< 0x28
    btlBossCouncil0TargetUnitHolder *pUnitHolder; ///< 0x30
} btlBossCouncil0TargetRequest;
SIZE_ASSERT(btlBossCouncil0TargetRequest, 56);
OFFSET_ASSERT(btlBossCouncil0TargetRequest, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0TargetRequest, pLink, 40);
OFFSET_ASSERT(btlBossCouncil0TargetRequest, pUnitHolder, 48);

/// Size 0x10.
typedef struct btlBossCouncil0TargetUnitHolder_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCouncil0TargetUnitHolder;
SIZE_ASSERT(btlBossCouncil0TargetUnitHolder, 16);
OFFSET_ASSERT(btlBossCouncil0TargetUnitHolder, unk0, 0);
OFFSET_ASSERT(btlBossCouncil0TargetUnitHolder, unk8, 8);

/// Size 0x10.
typedef struct btlBossCouncil0UpdateStateLink_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCouncil0UpdateStateLink;
SIZE_ASSERT(btlBossCouncil0UpdateStateLink, 16);
OFFSET_ASSERT(btlBossCouncil0UpdateStateLink, vptr, 0);
OFFSET_ASSERT(btlBossCouncil0UpdateStateLink, pPrev, 8);

/// Size 0x90.
typedef struct btlBossFormationTable_tag
{
    u8 unk0[92]; ///< 0x0
    s16 formationId; ///< 0x5C
    s16 nextFormationId; ///< 0x5E
    s64 formationFlags; ///< 0x60
    u8 pFormationData[16]; ///< 0x68
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 pFormation; ///< 0x88
} btlBossFormationTable;
SIZE_ASSERT(btlBossFormationTable, 144);
OFFSET_ASSERT(btlBossFormationTable, unk0, 0);
OFFSET_ASSERT(btlBossFormationTable, formationId, 92);
OFFSET_ASSERT(btlBossFormationTable, nextFormationId, 94);
OFFSET_ASSERT(btlBossFormationTable, formationFlags, 96);
OFFSET_ASSERT(btlBossFormationTable, pFormationData, 104);
OFFSET_ASSERT(btlBossFormationTable, unk78, 120);
OFFSET_ASSERT(btlBossFormationTable, unk80, 128);
OFFSET_ASSERT(btlBossFormationTable, pFormation, 136);

extern "C" {
void btlBossCouncil0LoadFormation(btlBossFormationTable *a0, btlBossCOUNCIL0Package *a1);
s64 btlBossCouncil0AssignFormationPointer(gfw::SmartPointer<> *a0, gfw::SmartPointer<> *a1);
}
