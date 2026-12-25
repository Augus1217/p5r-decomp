#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwActor.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"

INCLUDE_ASM(_ZN3gfw5Actor14ReleaseSynchroEv);
INCLUDE_ASM(_ZN3gfw5Actor18ReleaseSynchroUnitEv);
INCLUDE_ASM(_ZN3gfw5ActorD0Ev);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEPKcc);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEPKvjc);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEjiiiicc);
INCLUDE_ASM(_Z15_MeshSetNodeJobP14gfdJobWork_tag);
INCLUDE_ASM(_ZNK3gfw5Actor7IsReadyEv);
INCLUDE_ASM(_ZN3gfw5Actor15UpdateAnimationEf);
INCLUDE_ASM(_ZNK3gfw5Actor18IsReadySynchroMeshEv);
INCLUDE_ASM(_ZN3gfw5Actor12SetAnimationEjfc);
INCLUDE_ASM(_ZN3gfw5Actor21UpdateSynchroMeshNodeEv);
INCLUDE_ASM(_ZN3gfw5Actor22SetAdditionalAnimationEjjffc);
#ifdef NON_MATCHING
// 1/42 words differ
void gfw::Actor::SetAdditionalAnimationCurrentTime(u32 track, f32 value)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerClearAnimation(controller, track, value);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerClearAnimation(controller, track, value);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerClearAnimation(controller, track, value);
            }
        }
    }
}
#else
INCLUDE_ASM(_ZN3gfw5Actor33SetAdditionalAnimationCurrentTimeEjf);
#endif

char gfw::Actor::ExistsAnimationTranslate() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckTranslation(controller);
    }
    return 0;
}

INCLUDE_ASM(_ZN3gfw5Actor19IsBaseAnimationLoopEj);
INCLUDE_ASM(_ZN3gfw5Actor31GetAnimationTranslationDistanceEj);
INCLUDE_ASM(_ZN3gfw5Actor14GetAnimationNoEj);
u32 gfw::Actor::GetAnimationCount()
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetBaseAnimationCount(controller);
    }
    return 0;
}

#ifdef NON_MATCHING
// 4/8 words differ
u32 gfw::Actor::GetAdditionalAnimationCount()
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetAdditionalAnimationCount(controller);
    }
    return 0;
}

#else
u32 gfw::Actor::GetAdditionalAnimationCount()
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetAdditionalAnimationCount(controller);
    }
    return 0;
}

#endif

INCLUDE_ASM(_ZN3gfw5Actor23SetAnimationCurrentTimeEf);
INCLUDE_ASM(_ZNK3gfw5Actor23GetAnimationCurrentTimeEv);
INCLUDE_ASM(_ZNK3gfw5Actor20GetAnimationDurationEv);
f32 gfw::Actor::GetAdditionalAnimationCurrentTime(u32 track) const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetBaseAnimationTime(controller, track);
    }
    return 0.0f;
}

#ifdef NON_MATCHING
// 1/43 words differ
void gfw::Actor::SetAdditionalAnimationSpeed(u32 track, f32 value)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetCurrentTime(controller, track, value);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, track, m_AnimTime + value);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, track, value);
            }
        }
    }
}
#else
INCLUDE_ASM(_ZN3gfw5Actor27SetAdditionalAnimationSpeedEjf);
#endif

f32 gfw::Actor::GetAdditionalAnimationDuration(u32 track) const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerRefreshTrack(controller, track);
    }
    return 0.0f;
}

f32 gfw::Actor::GetAdditionalAnimationSpeed(u32 track)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetDuration(controller, track);
    }
    return 0.0f;
}

INCLUDE_ASM(_ZN3gfw5Actor16SetAnimationLoopEc);
f32 gfw::Actor::GetAnimationSpeed()
{
    return *reinterpret_cast<f32 *>(&m_bSynchroNodeSubmitted[4]);
}

INCLUDE_ASM(_ZN3gfw5Actor17SetAnimationSpeedEf);
f32 gfw::Actor::GetAnimationBlendRate()
{
    return *reinterpret_cast<f32 *>(&m_bSynchroNodeSubmitted[8]);
}

INCLUDE_ASM(_ZN3gfw5Actor28SetAdditionalAnimationWeightEjf);
#ifdef NON_MATCHING
// 1/42 words differ
void gfw::Actor::ClearAnimation(u32 track, f32 value)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetSpeed(controller, track, value);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetSpeed(controller, track, value);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetSpeed(controller, track, value);
            }
        }
    }
}
#else
INCLUDE_ASM(_ZN3gfw5Actor14ClearAnimationEjf);
#endif

INCLUDE_ASM(_ZN3gfw5Actor17GetAnimControllerEj);
INCLUDE_ASM(_ZNK3gfw5Actor14IsAnimationEndEv);
INCLUDE_ASM(_ZNK3gfw5Actor15IsAnimationLoopEv);
INCLUDE_ASM(_ZNK3gfw5Actor19IsAnimationBlendingEv);
INCLUDE_ASM(_ZN3gfw5Actor15ExistsAnimationEj);
INCLUDE_ASM(_ZN3gfw5Actor25ExistsAdditionalAnimationEj);
gfdAnimController *gfw::Actor::GetAnimController() const
{
    return gfdMeshGetAnimController(m_pMesh);
}

INCLUDE_ASM(_ZNK3gfw5Actor8IsCulledEv);
INCLUDE_ASM(_ZN3gfw5Actor18IsSynchroMeshReadyEv);
INCLUDE_ASM(_ZN3gfw5Actor12SetGunCulledEc);
s32 gfw::Actor::IsWeaponCulled()
{
    return m_WeaponCulled;
}

INCLUDE_ASM(_ZN3gfw5Actor15SetWeaponCulledEc);
s32 gfw::Actor::IsGunCulled()
{
    return m_GunCulled;
}

void gfwActorNoop()
{
}

INCLUDE_ASM(_ZN3gfw5Actor9SetCulledEc);
INCLUDE_ASM(_ZN3gfw5Actor10IsRealTimeEv);
INCLUDE_ASM(_ZN3gfw5Actor9SetLookAtERKNS_6Point3E);
INCLUDE_ASM(_ZN3gfw5Actor11ClearLookAtEv);
INCLUDE_ASM(_ZN3gfw5Actor13SetLookAtFlagEc);
INCLUDE_ASM(_ZN3gfw5Actor12SetAimGunEffEff);
INCLUDE_ASM(_ZN3gfw5Actor17HelperAttachChildEjRNS_4NodeE);
INCLUDE_ASM(_ZN3gfw5Actor10UpdateMeshEf);
INCLUDE_ASM(_Z24_ActorAimGunSyncCallbackP11gfdMesh_tagPv);
INCLUDE_ASM(_ZN3gfw5Actor11GetRootNodeEv);
INCLUDE_ASM(_ZNK3gfw5Actor19GetMatrixByHelperIDERNS_7Matrix4Ej);
INCLUDE_ASM(_ZN3gfw5Actor19SetTransparencyModeENS0_16TransparencyModeE);
INCLUDE_ASM(_ZN3gfw5Actor17RebuildExtensionsEv);
INCLUDE_ASM(gfwActorSetShadowGradationAlpha);
INCLUDE_ASM(gfwActorSetShadowGradationDistance);
INCLUDE_ASM(_ZN3gfw5Actor12ResetPhysicsEi);
INCLUDE_ASM(_ZN3gfw5Actor17CreateSynchroMeshEv);
INCLUDE_ASM(gfwActorSetSynchroMeshCulled);
INCLUDE_ASM(_ZN3gfw5Actor17AttachSynchroMeshEv);
INCLUDE_ASM(_ZN3gfw5Actor28SetSynchroMeshSilhouetteModeERKNS_8RGBAByteE);
void gfw::Actor::SetSynchroMeshTranslate(gfw::Vec3 const &translate)
{
    if (m_pSynchroTransform) {
        m_pSynchroTransform->SetTranslate(translate);
    }
}

void gfw::Actor::SetSynchroMeshRotate(gfw::Quat const &rotate)
{
    if (m_pSynchroTransform) {
        m_pSynchroTransform->SetRotate(rotate);
    }
}

INCLUDE_ASM(gfwActorSetSilhouetteMode);
INCLUDE_ASM(gfwActorPrepareSubForm);
INCLUDE_ASM(gfwActorUpdateSubFormMesh);
INCLUDE_ASM(_ZN3gfw5Actor24AttachSynchroMeshDefaultEv);
INCLUDE_ASM(_ZN3gfw5Actor17DetachSynchroMeshEv);
INCLUDE_ASM(_ZN3gfw5Actor12ResetEffectsEv);
INCLUDE_ASM(_ZN3gfw5Actor16ApplyEffectSpeedEv);
INCLUDE_ASM(_ZN3gfw5Actor16DetachAllEffectsEv);
INCLUDE_ASM(_ZN3gfw5Actor23EntrySyncObjectCallbackEPFvPS0_PvES2_jj);
s64 gfwActorInvokeCallback(void *unused, gfwActorCallback *callback)
{
    return reinterpret_cast<s64 (*)(s64, s64)>(callback[1].userPtr)(callback->userPtr, callback->userValue);
}

INCLUDE_ASM(gfwActorSetConcertedPursuitGunFlag);
INCLUDE_ASM(gfwActorSetConcertedPursuitFlag);
INCLUDE_ASM(gfwActorSetMeshVisible);
char gfw::Actor::IsSynchroMeshCulled() const
{
    if (m_pMesh) {
        return gfdMeshIsVisible(m_pMesh);
    }
    return 0;
}

INCLUDE_ASM(_ZN3gfw5Actor17PlayItemAnimationEjjjcff);
