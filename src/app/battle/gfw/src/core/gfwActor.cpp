#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwActor.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"

INCLUDE_ASM(_ZN3gfw5Actor14ReleaseSynchroEv);
INCLUDE_ASM(_ZN3gfw5Actor18ReleaseSynchroUnitEv);
INCLUDE_ASM(_ZN12btlMeshActorD0Ev);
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
INCLUDE_ASM(_ZN3gfw5Actor33SetAdditionalAnimationCurrentTimeEjf);
char gfw::Actor::ExistsAnimationTranslate() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(reinterpret_cast<gfdMesh *>(m_pTransform));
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
    gfdAnimController *controller = gfdMeshGetAnimController(reinterpret_cast<gfdMesh *>(m_pTransform));
    if (controller) {
        return gfdAnimControllerGetBaseAnimationCount(controller);
    }
    return 0;
}

#ifdef NON_MATCHING
// 4/8 words differ
u32 gfw::Actor::GetAdditionalAnimationCount()
{
    gfdAnimController *controller = gfdMeshGetAnimController(reinterpret_cast<gfdMesh *>(m_pTransform));
    if (controller) {
        return gfdAnimControllerGetAdditionalAnimationCount(controller);
    }
    return 0;
}

#else
INCLUDE_ASM(_ZN3gfw5Actor27GetAdditionalAnimationCountEv);
#endif

INCLUDE_ASM(_ZN3gfw5Actor23SetAnimationCurrentTimeEf);
INCLUDE_ASM(_ZNK3gfw5Actor23GetAnimationCurrentTimeEv);
INCLUDE_ASM(_ZNK3gfw5Actor20GetAnimationDurationEv);
f32 gfw::Actor::GetAdditionalAnimationCurrentTime(u32 track) const
{
    gfdAnimController *controller = gfdMeshGetAnimController(reinterpret_cast<gfdMesh *>(m_pTransform));
    if (controller) {
        return gfdAnimControllerGetBaseAnimationTime(controller, track);
    }
    return 0.0f;
}

INCLUDE_ASM(_ZN3gfw5Actor27SetAdditionalAnimationSpeedEjf);
INCLUDE_ASM(_ZNK3gfw5Actor30GetAdditionalAnimationDurationEj);
INCLUDE_ASM(_ZN3gfw5Actor27GetAdditionalAnimationSpeedEj);
INCLUDE_ASM(_ZN3gfw5Actor16SetAnimationLoopEc);
INCLUDE_ASM(_ZN3gfw5Actor17GetAnimationSpeedEv);
INCLUDE_ASM(_ZN3gfw5Actor17SetAnimationSpeedEf);
INCLUDE_ASM(_ZN3gfw5Actor21GetAnimationBlendRateEv);
INCLUDE_ASM(_ZN3gfw5Actor28SetAdditionalAnimationWeightEjf);
INCLUDE_ASM(_ZN3gfw5Actor14ClearAnimationEjf);
INCLUDE_ASM(_ZN3gfw5Actor17GetAnimControllerEj);
INCLUDE_ASM(_ZNK3gfw5Actor14IsAnimationEndEv);
INCLUDE_ASM(_ZNK3gfw5Actor15IsAnimationLoopEv);
INCLUDE_ASM(_ZNK3gfw5Actor19IsAnimationBlendingEv);
INCLUDE_ASM(_ZN3gfw5Actor15ExistsAnimationEj);
INCLUDE_ASM(_ZN3gfw5Actor25ExistsAdditionalAnimationEj);
INCLUDE_ASM(_ZNK3gfw5Actor17GetAnimControllerEv);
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

INCLUDE_ASM(gfwActorNoop);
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
INCLUDE_ASM(gfwActorInvokeCallback);
INCLUDE_ASM(gfwActorSetConcertedPursuitGunFlag);
INCLUDE_ASM(gfwActorSetConcertedPursuitFlag);
INCLUDE_ASM(gfwActorSetMeshVisible);
char gfw::Actor::IsSynchroMeshCulled() const
{
    if (m_pTransform) {
        return gfdMeshIsVisible(reinterpret_cast<gfdMesh *>(m_pTransform));
    }
    return 0;
}

INCLUDE_ASM(_ZN3gfw5Actor17PlayItemAnimationEjjjcff);
