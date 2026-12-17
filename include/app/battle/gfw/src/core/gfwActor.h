#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationPlayer.h"
#include "app/battle/gfw/src/core/gfwNode.h"
#include "target/core/src/graphics/gfdPrimitive.h"

namespace gfw { 
/// Size 0x250.
class Actor
{
public:
    struct Fade;
    struct TransparencyMode;
    /// Size 0x10.
    struct Fade
    {
        s32 m_Type; ///< 0x0
        f32 m_CurrentTime; ///< 0x4
        f32 m_TargetTime; ///< 0x8
        u8 m_StartAlpha; ///< 0xC
        u8 m_TargetAlpha; ///< 0xD
        u8 m_unke[2]; ///< 0xE
    };
    void *m_pUnit; ///< 0x8
    gfw::Node base; ///< 0x10
    gfw::Actor_140_t *m_pMesh; ///< 0x140
    gfw::Node *m_pTransform; ///< 0x148
    s32 m_TransformMask; ///< 0x150
    u8 unk154[4]; ///< 0x154
    s32 m_State; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    gfw::Vec3 m_TranslateScale; ///< 0x160
    gfw::Vec3 m_TranslateBlendingScale; ///< 0x170
    gfdRGBA m_TargetColor; ///< 0x180
    gfdRGBA m_CurrentColor; ///< 0x184
    u8 m_TargetOp; ///< 0x188
    u8 m_CurrentOp; ///< 0x189
    u8 unk18a[2]; ///< 0x18A
    gfw::Actor::Fade m_Fade; ///< 0x18C
    u8 m_StartedLookAt; ///< 0x19C
    u8 m_AsyncRelease; ///< 0x19D
    u8 m_AnimationTransform; ///< 0x19E
    u8 m_AnimationBlendingTransform; ///< 0x19F
    u8 m_WeaponCulled; ///< 0x1A0
    u8 m_GunCulled; ///< 0x1A1
    u8 unk1a2[6]; ///< 0x1A2
    Resrc_t *m_pSynchroResrc; ///< 0x1A8
    void *m_pSynchroMesh; ///< 0x1B0
    gfw::Node *m_pSynchroTransform; ///< 0x1B8
    f32 m_AnimTime; ///< 0x1C0
    s8 m_IsSilhouette; ///< 0x1C4
    u8 unk1c5[3]; ///< 0x1C5
    s8 m_SilhouetteR; ///< 0x1C8
    s8 m_SilhouetteG; ///< 0x1C9
    s8 m_SilhouetteB; ///< 0x1CA
    s8 m_SilhouetteA; ///< 0x1CB
    s8 m_SilhouetteMode; ///< 0x1CC
    u8 unk1cd[3]; ///< 0x1CD
    s32 m_AnimId; ///< 0x1D0
    f32 m_AnimBlend; ///< 0x1D4
    s8 m_AnimLoop; ///< 0x1D8
    u8 unk1d9[7]; ///< 0x1D9
    gfw::Actor_1E0_t *m_pSynchroUnit; ///< 0x1E0
    s32 m_SynchroState; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
    gfdMesh *m_pMeshData; ///< 0x1F0
    gfw::Actor_1F8_t *m_pSynchroHandler; ///< 0x1F8
    u8 m_bSynchroNodeSubmitted[80]; ///< 0x200

    virtual ~Actor();
    appResrcUnit *ReleaseSynchro();
    appResrcUnit *ReleaseSynchroUnit();
    static gfw::Actor *Create(char const*pFilename, char waitForEnd);
    static gfw::Actor *Create(void const*pData, unsigned int size, char waitForEnd);
    static gfw::Actor *Create(unsigned int type, int major, int minor, int weapon, int gun, char bExtension, char waitForEnd);
    char IsReady() const;
    void UpdateAnimation(float deltaTime);
    char IsReadySynchroMesh() const;
    void SetAnimation(unsigned int no, float blend, char loop);
    s64 UpdateSynchroMeshNode();
    void SetAdditionalAnimation(unsigned int no, unsigned int track, float blend, float weight, char loop);
    void SetAdditionalAnimationCurrentTime(unsigned int a0, float a1);
    char ExistsAnimationTranslate() const;
    gfdAnimController *IsBaseAnimationLoop(unsigned int a0);
    void GetAnimationTranslationDistance(unsigned int a0);
    u32 GetAnimationNo(unsigned int track);
    u32 GetAnimationCount();
    u32 GetAdditionalAnimationCount();
    void SetAnimationCurrentTime(float time);
    f32 GetAnimationCurrentTime() const;
    f32 GetAnimationDuration() const;
    f32 GetAdditionalAnimationCurrentTime(unsigned int track) const;
    void SetAdditionalAnimationSpeed(unsigned int track, float speed);
    f32 GetAdditionalAnimationDuration(unsigned int track) const;
    f32 GetAdditionalAnimationSpeed(unsigned int track);
    void SetAnimationLoop(char a0);
    f32 GetAnimationSpeed();
    void SetAnimationSpeed(float speed);
    f32 GetAnimationBlendRate();
    void SetAdditionalAnimationWeight(unsigned int track, float weight);
    void ClearAnimation(unsigned int a0, float a1);
    gfdAnimController *GetAnimController(unsigned int a0);
    char IsAnimationEnd() const;
    char IsAnimationLoop() const;
    char IsAnimationBlending() const;
    gfdAnimController *ExistsAnimation(unsigned int a0);
    gfdAnimController *ExistsAdditionalAnimation(unsigned int a0);
    gfdAnimController *GetAnimController() const;
    char IsCulled() const;
    s64 IsSynchroMeshReady();
    void SetGunCulled(char b);
    s64 IsWeaponCulled();
    void SetWeaponCulled(char b);
    s64 IsGunCulled();
    void SetCulled(char b);
    s64 IsRealTime();
    void SetLookAt(gfw::Point3 const&pos);
    void ClearLookAt();
    void SetLookAtFlag(char enable);
    gfdAnimController *SetAimGunEff(float a0, float a1);
    s64 HelperAttachChild(unsigned int a0, gfw::Node &a1);
    void UpdateMesh(float deltaTime);
    s64 GetRootNode();
    char GetMatrixByHelperID(gfw::Matrix4 &mat, unsigned int helperID) const;
    void SetTransparencyMode(gfw::Actor::TransparencyMode mode);
    void RebuildExtensions();
    void ResetPhysics(int a0);
    s64 CreateSynchroMesh();
    char AttachSynchroMesh();
    gfdMesh *SetSynchroMeshSilhouetteMode(gfw::RGBAByte const&a0);
    void SetSynchroMeshTranslate(gfw::Vec3 const&translate);
    void SetSynchroMeshRotate(gfw::Quat const&rotate);
    s64 AttachSynchroMeshDefault();
    s64 DetachSynchroMesh();
    void ResetEffects();
    void ApplyEffectSpeed();
    void DetachAllEffects();
    void EntrySyncObjectCallback(void (*func)(gfw::Actor *, void *), void *userdata, unsigned int mask, unsigned int flags);
    char IsSynchroMeshCulled() const;
    appResrcUnit *PlayItemAnimation(unsigned int a0, unsigned int a1, unsigned int a2, char a3, float a4, float a5);
    void SetSynchroMeshCulled(char b);
};
}
SIZE_ASSERT(gfw::Actor, 592);
OFFSET_ASSERT(gfw::Actor, m_pUnit, 8);
OFFSET_ASSERT(gfw::Actor, base, 16);
OFFSET_ASSERT(gfw::Actor, m_pMesh, 320);
OFFSET_ASSERT(gfw::Actor, m_pTransform, 328);
OFFSET_ASSERT(gfw::Actor, m_TransformMask, 336);
OFFSET_ASSERT(gfw::Actor, unk154, 340);
OFFSET_ASSERT(gfw::Actor, m_State, 344);
OFFSET_ASSERT(gfw::Actor, unk15c, 348);
OFFSET_ASSERT(gfw::Actor, m_TranslateScale, 352);
OFFSET_ASSERT(gfw::Actor, m_TranslateBlendingScale, 368);
OFFSET_ASSERT(gfw::Actor, m_TargetColor, 384);
OFFSET_ASSERT(gfw::Actor, m_CurrentColor, 388);
OFFSET_ASSERT(gfw::Actor, m_TargetOp, 392);
OFFSET_ASSERT(gfw::Actor, m_CurrentOp, 393);
OFFSET_ASSERT(gfw::Actor, unk18a, 394);
OFFSET_ASSERT(gfw::Actor, m_Fade, 396);
OFFSET_ASSERT(gfw::Actor, m_StartedLookAt, 412);
OFFSET_ASSERT(gfw::Actor, m_AsyncRelease, 413);
OFFSET_ASSERT(gfw::Actor, m_AnimationTransform, 414);
OFFSET_ASSERT(gfw::Actor, m_AnimationBlendingTransform, 415);
OFFSET_ASSERT(gfw::Actor, m_WeaponCulled, 416);
OFFSET_ASSERT(gfw::Actor, m_GunCulled, 417);
OFFSET_ASSERT(gfw::Actor, unk1a2, 418);
OFFSET_ASSERT(gfw::Actor, m_pSynchroResrc, 424);
OFFSET_ASSERT(gfw::Actor, m_pSynchroMesh, 432);
OFFSET_ASSERT(gfw::Actor, m_pSynchroTransform, 440);
OFFSET_ASSERT(gfw::Actor, m_AnimTime, 448);
OFFSET_ASSERT(gfw::Actor, m_IsSilhouette, 452);
OFFSET_ASSERT(gfw::Actor, unk1c5, 453);
OFFSET_ASSERT(gfw::Actor, m_SilhouetteR, 456);
OFFSET_ASSERT(gfw::Actor, m_SilhouetteG, 457);
OFFSET_ASSERT(gfw::Actor, m_SilhouetteB, 458);
OFFSET_ASSERT(gfw::Actor, m_SilhouetteA, 459);
OFFSET_ASSERT(gfw::Actor, m_SilhouetteMode, 460);
OFFSET_ASSERT(gfw::Actor, unk1cd, 461);
OFFSET_ASSERT(gfw::Actor, m_AnimId, 464);
OFFSET_ASSERT(gfw::Actor, m_AnimBlend, 468);
OFFSET_ASSERT(gfw::Actor, m_AnimLoop, 472);
OFFSET_ASSERT(gfw::Actor, unk1d9, 473);
OFFSET_ASSERT(gfw::Actor, m_pSynchroUnit, 480);
OFFSET_ASSERT(gfw::Actor, m_SynchroState, 488);
OFFSET_ASSERT(gfw::Actor, unk1ec, 492);
OFFSET_ASSERT(gfw::Actor, m_pMeshData, 496);
OFFSET_ASSERT(gfw::Actor, m_pSynchroHandler, 504);
OFFSET_ASSERT(gfw::Actor, m_bSynchroNodeSubmitted, 512);
SIZE_ASSERT(gfw::Actor::Fade, 16);
OFFSET_ASSERT(gfw::Actor::Fade, m_Type, 0);
OFFSET_ASSERT(gfw::Actor::Fade, m_CurrentTime, 4);
OFFSET_ASSERT(gfw::Actor::Fade, m_TargetTime, 8);
OFFSET_ASSERT(gfw::Actor::Fade, m_StartAlpha, 12);
OFFSET_ASSERT(gfw::Actor::Fade, m_TargetAlpha, 13);
OFFSET_ASSERT(gfw::Actor::Fade, m_unke, 14);

namespace gfw { 
/// Size 0x18.
struct Actor_140_t
{
    s64 m_Flags; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 m_Status; ///< 0x10
    u8 pad_11[7]; ///< 0x11
};
}
SIZE_ASSERT(gfw::Actor_140_t, 24);
OFFSET_ASSERT(gfw::Actor_140_t, m_Flags, 0);
OFFSET_ASSERT(gfw::Actor_140_t, unk8, 8);
OFFSET_ASSERT(gfw::Actor_140_t, m_Status, 16);

namespace gfw { 
/// Size 0x13.
struct Actor_1E0_t
{
    u8 unk0[16]; ///< 0x0
    u8 m_Status; ///< 0x10
    u8 unk11[1]; ///< 0x11
    u8 m_flags; ///< 0x12
};
}
SIZE_ASSERT(gfw::Actor_1E0_t, 19);
OFFSET_ASSERT(gfw::Actor_1E0_t, unk0, 0);
OFFSET_ASSERT(gfw::Actor_1E0_t, m_Status, 16);
OFFSET_ASSERT(gfw::Actor_1E0_t, unk11, 17);
OFFSET_ASSERT(gfw::Actor_1E0_t, m_flags, 18);

namespace gfw { 
/// Size 0x8.
struct Actor_1F8_t
{
    gfw::Actor_1F8_t_0_t *m_pOps; ///< 0x0
};
}
SIZE_ASSERT(gfw::Actor_1F8_t, 8);
OFFSET_ASSERT(gfw::Actor_1F8_t, m_pOps, 0);

namespace gfw { 
/// Size 0x10.
struct Actor_1F8_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pfnFinalize; ///< 0x8
};
}
SIZE_ASSERT(gfw::Actor_1F8_t_0_t, 16);
OFFSET_ASSERT(gfw::Actor_1F8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfw::Actor_1F8_t_0_t, m_pfnFinalize, 8);

/// Size 0x8.
typedef struct gfwActorAimGunParam_tag
{
    f32 aimX; ///< 0x0
    f32 aimY; ///< 0x4
} gfwActorAimGunParam;
SIZE_ASSERT(gfwActorAimGunParam, 8);
OFFSET_ASSERT(gfwActorAimGunParam, aimX, 0);
OFFSET_ASSERT(gfwActorAimGunParam, aimY, 4);

/// Size 0x150.
typedef struct gfwActorAttachView_tag
{
    u8 unk0[328]; ///< 0x0
    s64 pNodes; ///< 0x148
} gfwActorAttachView;
SIZE_ASSERT(gfwActorAttachView, 336);
OFFSET_ASSERT(gfwActorAttachView, unk0, 0);
OFFSET_ASSERT(gfwActorAttachView, pNodes, 328);

/// Size 0x150.
typedef struct gfwActorBaseAnimLoopThis_tag
{
    u8 unk0[328]; ///< 0x0
    s64 pMesh; ///< 0x148
} gfwActorBaseAnimLoopThis;
SIZE_ASSERT(gfwActorBaseAnimLoopThis, 336);
OFFSET_ASSERT(gfwActorBaseAnimLoopThis, unk0, 0);
OFFSET_ASSERT(gfwActorBaseAnimLoopThis, pMesh, 328);

/// Size 0x20C.
typedef struct gfwActorBlendRateThis_tag
{
    u8 unk0[520]; ///< 0x0
    f32 blendRate; ///< 0x208
} gfwActorBlendRateThis;
SIZE_ASSERT(gfwActorBlendRateThis, 524);
OFFSET_ASSERT(gfwActorBlendRateThis, unk0, 0);
OFFSET_ASSERT(gfwActorBlendRateThis, blendRate, 520);

/// Size 0x10.
typedef struct gfwActorCallback_tag
{
    s64 userPtr; ///< 0x0
    s64 userValue; ///< 0x8
} gfwActorCallback;
SIZE_ASSERT(gfwActorCallback, 16);
OFFSET_ASSERT(gfwActorCallback, userPtr, 0);
OFFSET_ASSERT(gfwActorCallback, userValue, 8);

/// Size 0x1F8.
typedef struct gfwActorEffectView_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[136]; ///< 0x8
    gfw::List_10_t *pNext; ///< 0x90
    s64 pPrev; ///< 0x98
    u8 unka0[160]; ///< 0xA0
    s64 pResrc; ///< 0x140
    s64 pMesh; ///< 0x148
    u8 unk150[88]; ///< 0x150
    s64 pSubResrc; ///< 0x1A8
    s64 pSubMesh; ///< 0x1B0
    u8 unk1b8[40]; ///< 0x1B8
    s64 pAltResrc; ///< 0x1E0
    u8 unk1e8[8]; ///< 0x1E8
    s64 pAltMesh; ///< 0x1F0
} gfwActorEffectView;
SIZE_ASSERT(gfwActorEffectView, 504);
OFFSET_ASSERT(gfwActorEffectView, pVtbl, 0);
OFFSET_ASSERT(gfwActorEffectView, unk8, 8);
OFFSET_ASSERT(gfwActorEffectView, pNext, 144);
OFFSET_ASSERT(gfwActorEffectView, pPrev, 152);
OFFSET_ASSERT(gfwActorEffectView, unka0, 160);
OFFSET_ASSERT(gfwActorEffectView, pResrc, 320);
OFFSET_ASSERT(gfwActorEffectView, pMesh, 328);
OFFSET_ASSERT(gfwActorEffectView, unk150, 336);
OFFSET_ASSERT(gfwActorEffectView, pSubResrc, 424);
OFFSET_ASSERT(gfwActorEffectView, pSubMesh, 432);
OFFSET_ASSERT(gfwActorEffectView, unk1b8, 440);
OFFSET_ASSERT(gfwActorEffectView, pAltResrc, 480);
OFFSET_ASSERT(gfwActorEffectView, unk1e8, 488);
OFFSET_ASSERT(gfwActorEffectView, pAltMesh, 496);

/// Size 0x150.
typedef struct gfwActorExistsAnimThis_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[320]; ///< 0x8
    s64 pMesh; ///< 0x148
} gfwActorExistsAnimThis;
SIZE_ASSERT(gfwActorExistsAnimThis, 336);
OFFSET_ASSERT(gfwActorExistsAnimThis, pVtbl, 0);
OFFSET_ASSERT(gfwActorExistsAnimThis, unk8, 8);
OFFSET_ASSERT(gfwActorExistsAnimThis, pMesh, 328);

/// Size 0x150.
typedef struct gfwActorHandle_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[320]; ///< 0x8
    s64 pMesh; ///< 0x148
} gfwActorHandle;
SIZE_ASSERT(gfwActorHandle, 336);
OFFSET_ASSERT(gfwActorHandle, pVtbl, 0);
OFFSET_ASSERT(gfwActorHandle, unk8, 8);
OFFSET_ASSERT(gfwActorHandle, pMesh, 328);

/// Size 0x220.
typedef struct gfwActorPose_tag
{
    u8 unk0[328]; ///< 0x0
    s64 pMesh; ///< 0x148
    u8 unk150[196]; ///< 0x150
    f32 gunRadianA; ///< 0x214
    f32 gunRadianB; ///< 0x218
    u8 pad_21c[4]; ///< 0x21C
} gfwActorPose;
SIZE_ASSERT(gfwActorPose, 544);
OFFSET_ASSERT(gfwActorPose, unk0, 0);
OFFSET_ASSERT(gfwActorPose, pMesh, 328);
OFFSET_ASSERT(gfwActorPose, unk150, 336);
OFFSET_ASSERT(gfwActorPose, gunRadianA, 532);
OFFSET_ASSERT(gfwActorPose, gunRadianB, 536);

/// Size 0x150.
typedef struct gfwActorRealTimeThis_tag
{
    u8 unk0[328]; ///< 0x0
    s64 pActor; ///< 0x148
} gfwActorRealTimeThis;
SIZE_ASSERT(gfwActorRealTimeThis, 336);
OFFSET_ASSERT(gfwActorRealTimeThis, unk0, 0);
OFFSET_ASSERT(gfwActorRealTimeThis, pActor, 328);

/// Size 0x248.
typedef struct gfwActorTask_tag
{
    u8 unk0[480]; ///< 0x0
    gfwActorUnitState *pUnitState; ///< 0x1E0
    s32 animId; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
    s64 pMesh; ///< 0x1F0
    s64 userData; ///< 0x1F8
    u8 unk200[66]; ///< 0x200
    u8 needsUpdate; ///< 0x242
    u8 pad_243[5]; ///< 0x243
} gfwActorTask;
SIZE_ASSERT(gfwActorTask, 584);
OFFSET_ASSERT(gfwActorTask, unk0, 0);
OFFSET_ASSERT(gfwActorTask, pUnitState, 480);
OFFSET_ASSERT(gfwActorTask, animId, 488);
OFFSET_ASSERT(gfwActorTask, unk1ec, 492);
OFFSET_ASSERT(gfwActorTask, pMesh, 496);
OFFSET_ASSERT(gfwActorTask, userData, 504);
OFFSET_ASSERT(gfwActorTask, unk200, 512);
OFFSET_ASSERT(gfwActorTask, needsUpdate, 578);

/// Size 0x11.
typedef struct gfwActorUnitState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} gfwActorUnitState;
SIZE_ASSERT(gfwActorUnitState, 17);
OFFSET_ASSERT(gfwActorUnitState, unk0, 0);
OFFSET_ASSERT(gfwActorUnitState, flags, 16);

extern "C" {
void gfwActorNoop(void);
s64 gfwActorSetShadowGradationAlpha(gfw::Actor *a0, f32 a1);
s64 gfwActorSetShadowGradationDistance(gfw::Actor *a0, f32 a1, f32 a2);
void gfwActorSetSynchroMeshCulled(gfw::Actor *a0, char a1);
gfdMesh *gfwActorSetSilhouetteMode(gfw::Actor *a0, gfdRGBA *a1, char a2);
s64 gfwActorPrepareSubForm(gfw::Actor *a0, u32 a1);
s64 gfwActorUpdateSubFormMesh(gfwActorTask *a0);
s64 gfwActorInvokeCallback(s64 a0, gfwActorCallback *a1);
void gfwActorSetConcertedPursuitGunFlag(s64 a0);
void gfwActorSetConcertedPursuitFlag(s64 a0);
void gfwActorSetMeshVisible(gfwActorEffectView *a0, char a1);
}

void _MeshSetNodeJob(gfdJobWork *pWork);
gfdNode *_ActorAimGunSyncCallback(gfdMesh *pMesh, void *a1);
