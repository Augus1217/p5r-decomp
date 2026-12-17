#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/animation/btlAnimation_types.h"
#include "app/battle/gfw/src/core/gfwNode.h"
#include "target/core/src/graphics/gfdPrimitive.h"

namespace gfw { 
struct Actor
{
    struct Fade;
    typedef Fade gfw_Actor_Fade;
    struct TransparencyMode;
    typedef TransparencyMode gfw_Actor_TransparencyMode;
    struct Fade
    {
        s32 m_Type;
        f32 m_CurrentTime;
        f32 m_TargetTime;
        u8 m_StartAlpha;
        u8 m_TargetAlpha;
        u8 m_unke[2];
    };
    void *_vptr_;
    u8 unk8[8];
    gfw_Node base;
    gfw_Actor_140_t *m_pMesh;
    gfw_Node *m_pTransform;
    s32 m_TransformMask;
    u8 unk154[4];
    s32 m_State;
    u8 unk15c[4];
    gfw_Vec3 m_TranslateScale;
    gfw_Vec3 m_TranslateBlendingScale;
    gfdRGBA_tag m_TargetColor;
    gfdRGBA_tag m_CurrentColor;
    u8 m_TargetOp;
    u8 m_CurrentOp;
    u8 unk18a[2];
    gfw_Actor_Fade m_Fade;
    u8 m_StartedLookAt;
    u8 m_AsyncRelease;
    u8 m_AnimationTransform;
    u8 m_AnimationBlendingTransform;
    u8 m_WeaponCulled;
    u8 m_GunCulled;
    u8 unk1a2[6];
    Resrc_t *m_pSynchroResrc;
    void *m_pSynchroMesh;
    gfw_Node *m_pSynchroTransform;
    u8 unk1c0[32];
    gfw_Actor_1E0_t *m_pSynchroUnit;
    u8 unk1e8[16];
    gfw_Actor_1F8_t *m_pSynchroHandler;
    u8 m_bSynchroNodeSubmitted[80];
    appResrcUnit_tag *ReleaseSynchro();
    appResrcUnit_tag *ReleaseSynchroUnit();
    static gfw_Actor *Create(char const*pFilename, char waitForEnd);
    static gfw_Actor *Create(void const*pData, unsigned int size, char waitForEnd);
    static gfw_Actor *Create(unsigned int type, int major, int minor, int weapon, int gun, char bExtension, char waitForEnd);
    char IsReady() const;
    void UpdateAnimation(float deltaTime);
    char IsReadySynchroMesh() const;
    void SetAnimation(unsigned int no, float blend, char loop);
    s64 UpdateSynchroMeshNode();
    void SetAdditionalAnimation(unsigned int no, unsigned int track, float blend, float weight, char loop);
    void SetAdditionalAnimationCurrentTime(unsigned int a0, float a1);
    char ExistsAnimationTranslate() const;
    gfdAnimController_tag *IsBaseAnimationLoop(unsigned int a0);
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
    gfdAnimController_tag *GetAnimController(unsigned int a0);
    char IsAnimationEnd() const;
    char IsAnimationLoop() const;
    char IsAnimationBlending() const;
    gfdAnimController_tag *ExistsAnimation(unsigned int a0);
    gfdAnimController_tag *ExistsAdditionalAnimation(unsigned int a0);
    gfdAnimController_tag *GetAnimController() const;
    char IsCulled() const;
    s64 IsSynchroMeshReady();
    void SetGunCulled(char b);
    s64 IsWeaponCulled();
    void SetWeaponCulled(char b);
    s64 IsGunCulled();
    void SetCulled(char b);
    s64 IsRealTime();
    void SetLookAt(gfw_Point3 const&pos);
    void ClearLookAt();
    void SetLookAtFlag(char enable);
    gfdAnimController_tag *SetAimGunEff(float a0, float a1);
    s64 HelperAttachChild(unsigned int a0, gfw_Node&a1);
    void UpdateMesh(float deltaTime);
    s64 GetRootNode();
    char GetMatrixByHelperID(gfw_Matrix4&mat, unsigned int helperID) const;
    void SetTransparencyMode(gfw_Actor_TransparencyMode mode);
    void RebuildExtensions();
    void ResetPhysics(int a0);
    s64 CreateSynchroMesh();
    char AttachSynchroMesh();
    gfdMesh_tag *SetSynchroMeshSilhouetteMode(gfw_RGBAByte const&a0);
    void SetSynchroMeshTranslate(gfw_Vec3 const&translate);
    void SetSynchroMeshRotate(gfw_Quat const&rotate);
    s64 AttachSynchroMeshDefault();
    s64 DetachSynchroMesh();
    void ResetEffects();
    void ApplyEffectSpeed();
    void DetachAllEffects();
    void EntrySyncObjectCallback(void (*func)(gfw_Actor*, void*), void*userdata, unsigned int mask, unsigned int flags);
    char IsSynchroMeshCulled() const;
    appResrcUnit_tag *PlayItemAnimation(unsigned int a0, unsigned int a1, unsigned int a2, char a3, float a4, float a5);
    void SetSynchroMeshCulled(char b);
};
}
typedef gfw::Actor::Fade gfw_Actor_Fade;
typedef gfw::Actor::TransparencyMode gfw_Actor_TransparencyMode;
SIZE_ASSERT(gfw_Actor, 592);
OFFSET_ASSERT(gfw_Actor, _vptr_, 0);
OFFSET_ASSERT(gfw_Actor, unk8, 8);
OFFSET_ASSERT(gfw_Actor, base, 16);
OFFSET_ASSERT(gfw_Actor, m_pMesh, 320);
OFFSET_ASSERT(gfw_Actor, m_pTransform, 328);
OFFSET_ASSERT(gfw_Actor, m_TransformMask, 336);
OFFSET_ASSERT(gfw_Actor, unk154, 340);
OFFSET_ASSERT(gfw_Actor, m_State, 344);
OFFSET_ASSERT(gfw_Actor, unk15c, 348);
OFFSET_ASSERT(gfw_Actor, m_TranslateScale, 352);
OFFSET_ASSERT(gfw_Actor, m_TranslateBlendingScale, 368);
OFFSET_ASSERT(gfw_Actor, m_TargetColor, 384);
OFFSET_ASSERT(gfw_Actor, m_CurrentColor, 388);
OFFSET_ASSERT(gfw_Actor, m_TargetOp, 392);
OFFSET_ASSERT(gfw_Actor, m_CurrentOp, 393);
OFFSET_ASSERT(gfw_Actor, unk18a, 394);
OFFSET_ASSERT(gfw_Actor, m_Fade, 396);
OFFSET_ASSERT(gfw_Actor, m_StartedLookAt, 412);
OFFSET_ASSERT(gfw_Actor, m_AsyncRelease, 413);
OFFSET_ASSERT(gfw_Actor, m_AnimationTransform, 414);
OFFSET_ASSERT(gfw_Actor, m_AnimationBlendingTransform, 415);
OFFSET_ASSERT(gfw_Actor, m_WeaponCulled, 416);
OFFSET_ASSERT(gfw_Actor, m_GunCulled, 417);
OFFSET_ASSERT(gfw_Actor, unk1a2, 418);
OFFSET_ASSERT(gfw_Actor, m_pSynchroResrc, 424);
OFFSET_ASSERT(gfw_Actor, m_pSynchroMesh, 432);
OFFSET_ASSERT(gfw_Actor, m_pSynchroTransform, 440);
OFFSET_ASSERT(gfw_Actor, unk1c0, 448);
OFFSET_ASSERT(gfw_Actor, m_pSynchroUnit, 480);
OFFSET_ASSERT(gfw_Actor, unk1e8, 488);
OFFSET_ASSERT(gfw_Actor, m_pSynchroHandler, 504);
OFFSET_ASSERT(gfw_Actor, m_bSynchroNodeSubmitted, 512);
SIZE_ASSERT(gfw_Actor_Fade, 16);
OFFSET_ASSERT(gfw_Actor_Fade, m_Type, 0);
OFFSET_ASSERT(gfw_Actor_Fade, m_CurrentTime, 4);
OFFSET_ASSERT(gfw_Actor_Fade, m_TargetTime, 8);
OFFSET_ASSERT(gfw_Actor_Fade, m_StartAlpha, 12);
OFFSET_ASSERT(gfw_Actor_Fade, m_TargetAlpha, 13);
OFFSET_ASSERT(gfw_Actor_Fade, m_unke, 14);

namespace gfw { 
struct Actor_140_t
{
    s64 m_Flags;
    u8 unk8[8];
    u8 m_Status;
    u8 pad_11[7];
};
}
SIZE_ASSERT(gfw_Actor_140_t, 24);
OFFSET_ASSERT(gfw_Actor_140_t, m_Flags, 0);
OFFSET_ASSERT(gfw_Actor_140_t, unk8, 8);
OFFSET_ASSERT(gfw_Actor_140_t, m_Status, 16);

namespace gfw { 
struct Actor_1E0_t
{
    u8 unk0[16];
    u8 m_Status;
    u8 unk11[1];
    u8 m_flags;
};
}
SIZE_ASSERT(gfw_Actor_1E0_t, 19);
OFFSET_ASSERT(gfw_Actor_1E0_t, unk0, 0);
OFFSET_ASSERT(gfw_Actor_1E0_t, m_Status, 16);
OFFSET_ASSERT(gfw_Actor_1E0_t, unk11, 17);
OFFSET_ASSERT(gfw_Actor_1E0_t, m_flags, 18);

namespace gfw { 
struct Actor_1F8_t
{
    gfw_Actor_1F8_t_0_t *m_pOps;
};
}
SIZE_ASSERT(gfw_Actor_1F8_t, 8);
OFFSET_ASSERT(gfw_Actor_1F8_t, m_pOps, 0);

namespace gfw { 
struct Actor_1F8_t_0_t
{
    u8 unk0[8];
    s64 m_pfnFinalize;
};
}
SIZE_ASSERT(gfw_Actor_1F8_t_0_t, 16);
OFFSET_ASSERT(gfw_Actor_1F8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfw_Actor_1F8_t_0_t, m_pfnFinalize, 8);

struct gfwActorAimGunParam_tag
{
    f32 aimX;
    f32 aimY;
};
SIZE_ASSERT(gfwActorAimGunParam_tag, 8);
OFFSET_ASSERT(gfwActorAimGunParam_tag, aimX, 0);
OFFSET_ASSERT(gfwActorAimGunParam_tag, aimY, 4);

struct gfwActorAttachView_tag
{
    u8 unk0[328];
    s64 pNodes;
};
SIZE_ASSERT(gfwActorAttachView_tag, 336);
OFFSET_ASSERT(gfwActorAttachView_tag, unk0, 0);
OFFSET_ASSERT(gfwActorAttachView_tag, pNodes, 328);

struct gfwActorBaseAnimLoopThis_tag
{
    u8 unk0[328];
    s64 pMesh;
};
SIZE_ASSERT(gfwActorBaseAnimLoopThis_tag, 336);
OFFSET_ASSERT(gfwActorBaseAnimLoopThis_tag, unk0, 0);
OFFSET_ASSERT(gfwActorBaseAnimLoopThis_tag, pMesh, 328);

struct gfwActorBlendRateThis_tag
{
    u8 unk0[520];
    f32 blendRate;
};
SIZE_ASSERT(gfwActorBlendRateThis_tag, 524);
OFFSET_ASSERT(gfwActorBlendRateThis_tag, unk0, 0);
OFFSET_ASSERT(gfwActorBlendRateThis_tag, blendRate, 520);

struct gfwActorCallback_tag
{
    s64 userPtr;
    s64 userValue;
};
SIZE_ASSERT(gfwActorCallback_tag, 16);
OFFSET_ASSERT(gfwActorCallback_tag, userPtr, 0);
OFFSET_ASSERT(gfwActorCallback_tag, userValue, 8);

struct gfwActorEffectView_tag
{
    u8 unk0[320];
    s64 pResrc;
    s64 pMesh;
    u8 unk150[88];
    s64 pSubResrc;
    s64 pSubMesh;
    u8 unk1b8[40];
    s64 pAltResrc;
    u8 unk1e8[8];
    s64 pAltMesh;
};
SIZE_ASSERT(gfwActorEffectView_tag, 504);
OFFSET_ASSERT(gfwActorEffectView_tag, unk0, 0);
OFFSET_ASSERT(gfwActorEffectView_tag, pResrc, 320);
OFFSET_ASSERT(gfwActorEffectView_tag, pMesh, 328);
OFFSET_ASSERT(gfwActorEffectView_tag, unk150, 336);
OFFSET_ASSERT(gfwActorEffectView_tag, pSubResrc, 424);
OFFSET_ASSERT(gfwActorEffectView_tag, pSubMesh, 432);
OFFSET_ASSERT(gfwActorEffectView_tag, unk1b8, 440);
OFFSET_ASSERT(gfwActorEffectView_tag, pAltResrc, 480);
OFFSET_ASSERT(gfwActorEffectView_tag, unk1e8, 488);
OFFSET_ASSERT(gfwActorEffectView_tag, pAltMesh, 496);

struct gfwActorExistsAnimThis_tag
{
    u8 unk0[328];
    s64 pMesh;
};
SIZE_ASSERT(gfwActorExistsAnimThis_tag, 336);
OFFSET_ASSERT(gfwActorExistsAnimThis_tag, unk0, 0);
OFFSET_ASSERT(gfwActorExistsAnimThis_tag, pMesh, 328);

struct gfwActorHandle_tag
{
    u8 unk0[328];
    s64 pMesh;
};
SIZE_ASSERT(gfwActorHandle_tag, 336);
OFFSET_ASSERT(gfwActorHandle_tag, unk0, 0);
OFFSET_ASSERT(gfwActorHandle_tag, pMesh, 328);

struct gfwActorPose_tag
{
    u8 unk0[328];
    s64 pMesh;
    u8 unk150[196];
    f32 gunRadianA;
    f32 gunRadianB;
    u8 pad_21c[4];
};
SIZE_ASSERT(gfwActorPose_tag, 544);
OFFSET_ASSERT(gfwActorPose_tag, unk0, 0);
OFFSET_ASSERT(gfwActorPose_tag, pMesh, 328);
OFFSET_ASSERT(gfwActorPose_tag, unk150, 336);
OFFSET_ASSERT(gfwActorPose_tag, gunRadianA, 532);
OFFSET_ASSERT(gfwActorPose_tag, gunRadianB, 536);

struct gfwActorRealTimeThis_tag
{
    u8 unk0[328];
    s64 pActor;
};
SIZE_ASSERT(gfwActorRealTimeThis_tag, 336);
OFFSET_ASSERT(gfwActorRealTimeThis_tag, unk0, 0);
OFFSET_ASSERT(gfwActorRealTimeThis_tag, pActor, 328);

struct gfwActorTask_tag
{
    u8 unk0[480];
    gfwActorUnitState_tag *pUnitState;
    s32 animId;
    u8 unk1ec[4];
    s64 pMesh;
    s64 userData;
    u8 unk200[66];
    u8 needsUpdate;
    u8 pad_243[5];
};
SIZE_ASSERT(gfwActorTask_tag, 584);
OFFSET_ASSERT(gfwActorTask_tag, unk0, 0);
OFFSET_ASSERT(gfwActorTask_tag, pUnitState, 480);
OFFSET_ASSERT(gfwActorTask_tag, animId, 488);
OFFSET_ASSERT(gfwActorTask_tag, unk1ec, 492);
OFFSET_ASSERT(gfwActorTask_tag, pMesh, 496);
OFFSET_ASSERT(gfwActorTask_tag, userData, 504);
OFFSET_ASSERT(gfwActorTask_tag, unk200, 512);
OFFSET_ASSERT(gfwActorTask_tag, needsUpdate, 578);

struct gfwActorUnitState_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(gfwActorUnitState_tag, 17);
OFFSET_ASSERT(gfwActorUnitState_tag, unk0, 0);
OFFSET_ASSERT(gfwActorUnitState_tag, flags, 16);

extern "C" {
void gfwActorNoop(void);
s64 gfwActorSetShadowGradationAlpha(gfw_Actor *a0, f32 a1);
s64 gfwActorSetShadowGradationDistance(gfw_Actor *a0, f32 a1, f32 a2);
void gfwActorSetSynchroMeshCulled(gfw_Actor *a0, char a1);
gfdMesh_tag *gfwActorSetSilhouetteMode(gfw_Actor *a0, gfdRGBA_tag *a1, char a2);
s64 gfwActorPrepareSubForm(gfw_Actor *a0, u32 a1);
s64 gfwActorUpdateSubFormMesh(gfwActorTask_tag *a0);
s64 gfwActorInvokeCallback(s64 a0, gfwActorCallback_tag *a1);
void gfwActorSetConcertedPursuitGunFlag(s64 a0);
void gfwActorSetConcertedPursuitFlag(s64 a0);
void gfwActorSetMeshVisible(gfwActorEffectView_tag *a0, char a1);
}

void _MeshSetNodeJob(gfdJobWork_tag*pWork);
gfdNode_tag *_ActorAimGunSyncCallback(gfdMesh_tag*pMesh, void*a1);
