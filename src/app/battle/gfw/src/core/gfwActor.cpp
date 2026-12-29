#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwActor.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/graphics/model/mdlLookAt.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/gfdTh.h"

INCLUDE_ASM(_ZN3gfw5Actor14ReleaseSynchroEv);
appResrcUnit *gfw::Actor::ReleaseSynchroUnit()
{
    if (m_pMeshData) {
        gfdMeshSetNode(m_pMeshData, nullptr);
        if (m_pSynchroUnit) {
            gfdMeshRelease(m_pMeshData);
        } else if (m_AsyncRelease) {
            gfdMeshReleaseDelayedAsync(m_pMeshData);
        } else {
            gfdMeshReleaseDelayed(m_pMeshData);
        }
        m_pMeshData = nullptr;
    }
    if (m_pSynchroHandler) {
        gfw::Node::DetachChild(*reinterpret_cast<gfw::Node *>(m_pSynchroHandler));
        reinterpret_cast<gfw::Node *>(m_pSynchroHandler)->Finalize();
        if (m_pSynchroHandler) {
            delete reinterpret_cast<gfw::Node *>(m_pSynchroHandler);
            m_pSynchroHandler = nullptr;
        }
    }
    appResrcUnit *pUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroUnit);
    if (pUnit) {
        if ((pUnit->resId & 0x3F0000000000000) == 0x30000000000000) {
            u64 stat = pUnit->stat;
            if (stat & 0x80000) {
                appResrcDetachMesh(pUnit);
                pUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroUnit);
                stat = pUnit->stat;
            }
            if (stat & 0x100000) {
                appResrcDetachNode(pUnit);
            }
        } else if (pUnit->stat & 0x80000) {
            appResrcDetachMesh(pUnit);
        }
        if (m_AsyncRelease) {
            pUnit = reinterpret_cast<appResrcUnit *>(appResrcRemoveAsync(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit)));
        } else {
            pUnit = reinterpret_cast<appResrcUnit *>(appResrcRemove(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit)));
        }
        m_pSynchroUnit = nullptr;
    }
    m_bSynchroNodeSubmitted[66] = 0;
    return pUnit;
}

INCLUDE_ASM(_ZN3gfw5ActorD0Ev);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEPKcc);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEPKvjc);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEjiiiicc);
void _MeshSetNodeJob(gfdJobWork *pWork)
{
    void **pArgs = reinterpret_cast<void **>(pWork->userData);
    gfdMesh *pMesh = static_cast<gfdMesh *>(pArgs[0]);
    gfdNode *pNode = static_cast<gfdNode *>(pArgs[1]);
    appResrcUnit *pUnit = static_cast<appResrcUnit *>(pArgs[2]);
    gfdAnimController **pSync = static_cast<gfdAnimController **>(pArgs[3]);
    if (pUnit && (pUnit->resId & 0x3F0000000000000) == 0x30000000000000) {
        u64 stat = pUnit->stat;
        if (stat & 0x80000) {
            appResrcDetachMesh(pUnit);
            stat = pUnit->stat;
        }
        if (stat & 0x100000) {
            appResrcDetachNode(pUnit);
        }
    }
    if (pSync) {
        if (pSync[0]) {
            gfdMeshBaseAnimationReleaseAll(pMesh);
            gfdMeshUpdateAnimController(reinterpret_cast<gfdMeshAnimWork *>(pMesh), pSync[0], 1);
            gfdAnimControllerRelease(pSync[0]);
        }
        if (pSync[1]) {
            gfdMeshSetAnimationEntries(pMesh, pSync[1]);
            gfdAnimControllerRelease(pSync[1]);
        }
        if (pSync[2]) {
            gfdMeshUpdateAnimController(reinterpret_cast<gfdMeshAnimWork *>(pMesh), pSync[2], 1);
            gfdAnimControllerRelease(pSync[2]);
        }
    }
    gfdMeshSetLightCullingEnable(pMesh, 1);
    gfdMeshSetNode(pMesh, pNode);
}

INCLUDE_ASM(_ZNK3gfw5Actor7IsReadyEv);
INCLUDE_ASM(_ZN3gfw5Actor15UpdateAnimationEf);
#ifdef NON_MATCHING
// 35/50 words differ
char gfw::Actor::IsReadySynchroMesh() const
{
    if (!m_bSynchroNodeSubmitted[65]) {
        if (!(m_pSynchroResrc->stat & 1) || !gfdMeshCheckPrepared(static_cast<gfdMesh *>(m_pSynchroMesh))) {
            return 0;
        }
        u64 job[8];
        job[0] = reinterpret_cast<u64>(_MeshSetNodeJob);
        job[1] = reinterpret_cast<u64>(m_pSynchroMesh);
        job[2] = reinterpret_cast<u64>(m_pSynchroTransform ? &m_pSynchroTransform->base : nullptr);
        job[3] = reinterpret_cast<u64>(m_pSynchroResrc);
        job[4] = 0;
        gfdDeviceJobSubmit(0, job);
        const_cast<gfw::Actor *>(this)->m_bSynchroNodeSubmitted[65] = 1;
    }
    if (gfdMeshGetNode(static_cast<gfdMesh *>(m_pSynchroMesh)) != (m_pSynchroTransform ? &m_pSynchroTransform->base : nullptr)) {
        return 0;
    }
    return gfdMeshCheckPrepared(static_cast<gfdMesh *>(m_pSynchroMesh));
}

#else
#ifdef NON_MATCHING
// 35/50 words differ
char gfw::Actor::IsReadySynchroMesh() const
{
    char ready = 0;
    bool submitted = unk240[1] != 0;
    if (!submitted) {
        if ((m_pSynchroResrc->stat & 1) && gfdMeshCheckPrepared(static_cast<gfdMesh *>(m_pSynchroMesh))) {
            u64 job[8];
            job[0] = reinterpret_cast<u64>(_MeshSetNodeJob);
            job[1] = reinterpret_cast<u64>(m_pSynchroMesh);
            job[2] = reinterpret_cast<u64>(m_pSynchroTransform ? &m_pSynchroTransform->base : nullptr);
            job[3] = reinterpret_cast<u64>(m_pSynchroResrc);
            job[4] = 0;
            gfdDeviceJobSubmit(0, job);
            const_cast<gfw::Actor *>(this)->unk240[1] = 1;
            submitted = true;
        }
    }
    if (submitted) {
        if (gfdMeshGetNode(static_cast<gfdMesh *>(m_pSynchroMesh)) == (m_pSynchroTransform ? &m_pSynchroTransform->base : nullptr)) {
            ready = gfdMeshCheckPrepared(static_cast<gfdMesh *>(m_pSynchroMesh));
        }
    }
    return ready & 1;
}

#else
INCLUDE_ASM(_ZNK3gfw5Actor18IsReadySynchroMeshEv);
#endif

#endif

INCLUDE_ASM(_ZN3gfw5Actor12SetAnimationEjfc);
#ifdef NON_MATCHING
// 34/43 words differ
s32 gfw::Actor::UpdateSynchroMeshNode()
{
    char ready = 0;
    bool submitted = unk240[2] != 0;
    if (!submitted) {
        if ((m_pSynchroUnit->m_Status & 1) && gfdMeshCheckPrepared(m_pMeshData)) {
            u64 job[8];
            job[0] = reinterpret_cast<u64>(_MeshSetNodeJob);
            job[1] = reinterpret_cast<u64>(m_pMeshData);
            job[2] = reinterpret_cast<u64>(m_pSynchroHandler ? &m_pSynchroHandler->m_pOps : nullptr);
            job[3] = reinterpret_cast<u64>(m_pSynchroUnit);
            job[4] = 0;
            gfdDeviceJobSubmit(0, job);
            unk240[2] = 1;
            submitted = true;
        }
    }
    if (submitted) {
        if (gfdMeshGetNode(m_pMeshData) == reinterpret_cast<gfdNode *>(m_pSynchroHandler ? &m_pSynchroHandler->m_pOps : nullptr)) {
            ready = gfdMeshCheckPrepared(m_pMeshData);
        }
    }
    return ready & 1;
}

#else
INCLUDE_ASM(_ZN3gfw5Actor21UpdateSynchroMeshNodeEv);
#endif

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
#ifdef NON_MATCHING
// 64/80 words differ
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

#endif

#endif

#endif

#endif

bool gfw::Actor::ExistsAnimationTranslate() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckTranslation(controller);
    }
    return false;
}

INCLUDE_ASM(_ZN3gfw5Actor19IsBaseAnimationLoopEj);
INCLUDE_ASM(_ZN3gfw5Actor31GetAnimationTranslationDistanceEj);
u32 gfw::Actor::GetAnimationNo(u32 track)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetAnimationNumber(controller, track);
    }
    return 0;
}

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

void gfw::Actor::SetAnimationCurrentTime(f32 time)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetCurrentTime(controller, 0, time);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, 0, m_AnimTime + time);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, 0, time);
            }
        }
    }
}

f32 gfw::Actor::GetAnimationCurrentTime() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerRefreshTrack(controller, 0);
    }
    return 0.0f;
}

f32 gfw::Actor::GetAnimationDuration() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetDuration(controller, 0);
    }
    return 0.0f;
}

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
#ifdef NON_MATCHING
// 1/43 words differ
void gfw::Actor::SetAdditionalAnimationSpeed(u32 track, f32 speed)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetCurrentTime(controller, track, speed);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, track, m_AnimTime + speed);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, track, speed);
            }
        }
    }
}

#else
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
#ifdef NON_MATCHING
// 46/73 words differ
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
void gfw::Actor::SetAdditionalAnimationSpeed(u32 track, f32 speed)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetCurrentTime(controller, track, speed);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, track, m_AnimTime + speed);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, track, speed);
            }
        }
    }
}

#endif

#endif

#endif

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

void gfw::Actor::SetAnimationLoop(char loop)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller)
    {
        gfdAnimControllerSetLoop(controller, 0, loop & 1);
    }
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1))
    {
        controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
        if (controller)
        {
            gfdAnimControllerSetLoop(controller, 0, loop & 1);
        }
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1))
    {
        controller = gfdMeshGetAnimController(m_pMeshData);
        if (controller)
        {
            gfdAnimControllerSetLoop(controller, 0, loop & 1);
        }
    }
}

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
#ifdef NON_MATCHING
// 66/79 words differ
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
void gfw::Actor::ClearAnimation(u32 track, f32 speed)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetSpeed(controller, track, speed);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetSpeed(controller, track, speed);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetSpeed(controller, track, speed);
            }
        }
    }
}

#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN3gfw5Actor17GetAnimControllerEj);
#ifdef NON_MATCHING
// 6/13 words differ
char gfw::Actor::IsAnimationEnd() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckEnd(controller, 0);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 6/13 words differ
char gfw::Actor::IsAnimationEnd() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (!controller) {
        return 1;
    }
    return gfdAnimControllerCheckEnd(controller, 0);
}

#else
#ifdef NON_MATCHING
// 9/22 words differ
char gfw::Actor::IsAnimationEnd() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckEnd(controller, 0);
    }
    return 1;
}

#else
INCLUDE_ASM(_ZNK3gfw5Actor14IsAnimationEndEv);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 7/12 words differ
char gfw::Actor::IsAnimationLoop() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckLoop(controller, 0);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
char gfw::Actor::IsAnimationLoop() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (!controller) {
        return 1;
    }
    return gfdAnimControllerCheckLoop(controller, 0);
}

#else
#ifdef NON_MATCHING
// 7/21 words differ
char gfw::Actor::IsAnimationLoop() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckLoop(controller, 0);
    }
    return 1;
}

#else
INCLUDE_ASM(_ZNK3gfw5Actor15IsAnimationLoopEv);
#endif

#endif

#endif

char gfw::Actor::IsAnimationBlending() const
{
    gfdAnimController *pController = gfdMeshGetAnimController(m_pMesh);
    if (pController == nullptr)
    {
        return 0;
    }
    return gfdAnimControllerCheckBlend(pController, 0);
}

INCLUDE_ASM(_ZN3gfw5Actor15ExistsAnimationEj);
INCLUDE_ASM(_ZN3gfw5Actor25ExistsAdditionalAnimationEj);
gfdAnimController *gfw::Actor::GetAnimController() const
{
    return gfdMeshGetAnimController(m_pMesh);
}

char gfw::Actor::IsCulled() const
{
    bool bSynchro = m_pMeshData != nullptr && (const_cast<gfw::Actor *>(this)->UpdateSynchroMeshNode() & 1) &&
                    (m_pSynchroUnit->m_flags & 8);
    return gfdMeshIsCulled(bSynchro ? m_pMeshData : m_pMesh);
}

#ifdef NON_MATCHING
// 9/18 words differ
s32 gfw::Actor::IsSynchroMeshReady()
{
    bool bReady = m_pMeshData != nullptr && (UpdateSynchroMeshNode() & 1);
    return bReady ? (m_pSynchroUnit->m_flags >> 3) & 1 : 0;
}

#else
INCLUDE_ASM(_ZN3gfw5Actor18IsSynchroMeshReadyEv);
#endif

#ifdef NON_MATCHING
// 65/82 words differ
void gfw::Actor::SetGunCulled(char b)
{
    m_WeaponCulled = b & 1;
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    if (!m_pResrc) {
        return;
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
        if (gfdMeshIsCulled(m_pMeshData) & 1) {
            return;
        }
    } else if (gfdMeshIsCulled(m_pMesh) & 1) {
        return;
    }
    appResrcUnit *unit = reinterpret_cast<appResrcUnit *>(m_pResrc);
    gfdMesh *gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(unit, 0));
    if (gun) {
        gfdMeshSetCulled(gun, b & 1);
    }
    gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(unit, 1));
    if (gun) {
        gfdMeshSetCulled(gun, b & 1);
    }
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1)) {
        appResrcUnit *synchroUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroResrc);
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(synchroUnit, 0));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(synchroUnit, 1));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1)) {
        appResrcUnit *meshUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroUnit);
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(meshUnit, 0));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(meshUnit, 1));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
    }
}

#else
#ifdef NON_MATCHING
// 134/296 words differ
void gfw::Actor::SetGunCulled(char b)
{
    m_WeaponCulled = b & 1;
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    if (!m_pResrc) {
        return;
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
        if (gfdMeshIsCulled(m_pMeshData) & 1) {
            return;
        }
    } else if (gfdMeshIsCulled(m_pMesh) & 1) {
        return;
    }
    appResrcUnit *unit = reinterpret_cast<appResrcUnit *>(m_pResrc);
    gfdMesh *gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(unit, 0));
    if (gun) {
        gfdMeshSetCulled(gun, b & 1);
    }
    gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(unit, 1));
    if (gun) {
        gfdMeshSetCulled(gun, b & 1);
    }
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1)) {
        appResrcUnit *synchroUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroResrc);
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(synchroUnit, 0));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(synchroUnit, 1));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1)) {
        appResrcUnit *meshUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroUnit);
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(meshUnit, 0));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(meshUnit, 1));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
    }
}

#else
#ifdef NON_MATCHING
// 72/77 words differ
void gfw::Actor::SetGunCulled(char b)
{
    m_WeaponCulled = b & 1;
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    if (!m_pResrc) {
        return;
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
        if (gfdMeshIsCulled(m_pMeshData) & 1) {
            return;
        }
    } else if (gfdMeshIsCulled(m_pMesh) & 1) {
        return;
    }
    gfdMesh *gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pResrc), 0));
    if (gun) {
        gfdMeshSetCulled(gun, b & 1);
    }
    gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pResrc), 1));
    if (gun) {
        gfdMeshSetCulled(gun, b & 1);
    }
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1)) {
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pSynchroResrc), 0));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pSynchroResrc), 1));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1)) {
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 0));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 1));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor12SetGunCulledEc);
#endif

#endif

#endif

s32 gfw::Actor::IsWeaponCulled()
{
    return m_WeaponCulled;
}

#ifdef NON_MATCHING
// 37/42 words differ
void gfw::Actor::SetWeaponCulled(char b)
{
    m_GunCulled = b & 1;
    if (gfdMeshCheckPrepared(m_pMesh) && m_pResrc) {
        if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
            if (gfdMeshIsCulled(m_pMeshData) & 1) {
                return;
            }
        } else if (gfdMeshIsCulled(m_pMesh) & 1) {
            return;
        }
        appResrcUnit *unit = reinterpret_cast<appResrcUnit *>(m_pResrc);
        gfdMesh *weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 0));
        if (weapon) {
            gfdMeshSetCulled(weapon, b & 1);
        }
        weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 1));
        if (weapon) {
            gfdMeshSetCulled(weapon, b & 1);
        }
    }
}

#else
#ifdef NON_MATCHING
// 23/43 words differ
void gfw::Actor::SetWeaponCulled(char b)
{
    m_GunCulled = b & 1;
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    if (!m_pResrc) {
        return;
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
        if (gfdMeshIsCulled(m_pMeshData) & 1) {
            return;
        }
    } else if (gfdMeshIsCulled(m_pMesh) & 1) {
        return;
    }
    appResrcUnit *unit = reinterpret_cast<appResrcUnit *>(m_pResrc);
    gfdMesh *weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 0));
    if (weapon) {
        gfdMeshSetCulled(weapon, b & 1);
    }
    weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 1));
    if (weapon) {
        gfdMeshSetCulled(weapon, b & 1);
    }
}

#else
#ifdef NON_MATCHING
// 67/217 words differ
void gfw::Actor::SetWeaponCulled(char b)
{
    bool bCull = b & 1;

    m_GunCulled = bCull;
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    if (!m_pResrc) {
        return;
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
        if (gfdMeshIsCulled(m_pMeshData) & 1) {
            return;
        }
    } else if (gfdMeshIsCulled(m_pMesh) & 1) {
        return;
    }
    appResrcUnit *unit = reinterpret_cast<appResrcUnit *>(m_pResrc);
    gfdMesh *weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 0));
    if (weapon) {
        gfdMeshSetCulled(weapon, bCull);
    }
    weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 1));
    if (weapon) {
        gfdMeshSetCulled(weapon, bCull);
    }
}

#else
#ifdef NON_MATCHING
// 23/43 words differ
void gfw::Actor::SetWeaponCulled(char b)
{
    m_GunCulled = b & 1;
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    if (!m_pResrc) {
        return;
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
        if (gfdMeshIsCulled(m_pMeshData) & 1) {
            return;
        }
    } else if (gfdMeshIsCulled(m_pMesh) & 1) {
        return;
    }
    appResrcUnit *unit = reinterpret_cast<appResrcUnit *>(m_pResrc);
    gfdMesh *weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 0));
    if (weapon) {
        gfdMeshSetCulled(weapon, b & 1 ? 1 : 0);
    }
    weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 1));
    if (weapon) {
        gfdMeshSetCulled(weapon, b & 1 ? 1 : 0);
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor15SetWeaponCulledEc);
#endif

#endif

#endif

#endif

s32 gfw::Actor::IsGunCulled()
{
    return m_GunCulled;
}

void gfwActorNoop()
{
}

INCLUDE_ASM(_ZN3gfw5Actor9SetCulledEc);
INCLUDE_ASM(_ZN3gfw5Actor10IsRealTimeEv);
void gfw::Actor::SetLookAt(gfw::Point3 const &pos)
{
    if (m_pResrc) {
        if (m_StartedLookAt) {
            appResrcModelSetLookAtPos(reinterpret_cast<appResrcUnit *>(m_pResrc), pos.m_Pnt.x, pos.m_Pnt.y, pos.m_Pnt.z);
            if (m_pSynchroResrc) {
                appResrcModelSetLookAtPos(reinterpret_cast<appResrcUnit *>(m_pSynchroResrc), pos.m_Pnt.x, pos.m_Pnt.y,
                                          pos.m_Pnt.z);
            }
            if (m_pSynchroUnit) {
                appResrcModelSetLookAtPos(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), pos.m_Pnt.x, pos.m_Pnt.y,
                                          pos.m_Pnt.z);
            }
        } else {
            mdlLookAtParam_t param;
            gfdDevMemSetZero(&param, sizeof(param));
            param.Flags = 2;
            param.TargetType = 1;
            param.SpeedType = 3;
            param.TargetPosX = pos.m_Pnt.x;
            param.TargetPosY = pos.m_Pnt.y;
            param.TargetPosZ = pos.m_Pnt.z;
            appResrcModelStartLookAt(reinterpret_cast<appResrcUnit *>(m_pResrc), &param);
            if (m_pSynchroResrc) {
                appResrcModelStartLookAt(reinterpret_cast<appResrcUnit *>(m_pSynchroResrc), &param);
            }
            if (m_pSynchroUnit) {
                appResrcModelStartLookAt(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), &param);
            }
            m_StartedLookAt = 1;
        }
    }
}

void gfw::Actor::ClearLookAt()
{
    if (m_pResrc && m_StartedLookAt)
    {
        appResrcModelResetLookAt(reinterpret_cast<appResrcUnit *>(m_pResrc), 2);
        if (m_pSynchroResrc)
        {
            appResrcModelResetLookAt(reinterpret_cast<appResrcUnit *>(m_pSynchroResrc), 2);
        }
        if (m_pSynchroUnit)
        {
            appResrcModelResetLookAt(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 2);
        }
        m_StartedLookAt = 0;
    }
}

void gfw::Actor::SetLookAtFlag(char enable)
{
    if (m_pResrc)
    {
        mdlLookAtWork_s *pWork = appResrcModelGetLookAtHandle(reinterpret_cast<appResrcUnit *>(m_pResrc));
        if (pWork)
        {
            mdlLookAtSetFlag(pWork, enable & 1);
        }
        if (m_pSynchroResrc)
        {
            pWork = appResrcModelGetLookAtHandle(reinterpret_cast<appResrcUnit *>(m_pSynchroResrc));
            if (pWork)
            {
                mdlLookAtSetFlag(pWork, enable & 1);
            }
        }
        if (m_pSynchroUnit)
        {
            pWork = appResrcModelGetLookAtHandle(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit));
            if (pWork)
            {
                mdlLookAtSetFlag(pWork, enable & 1);
            }
        }
    }
}

INCLUDE_ASM(_ZN3gfw5Actor12SetAimGunEffEff);
s64 gfw::Actor::HelperAttachChild(u32 helperID, gfw::Node &node)
{
    gfdNode *pParent = gfdNodeFindByHelperID((gfdNodeHierarchy *)m_pMesh->hierarchy, helperID);
    if (pParent == nullptr)
    {
        pParent = m_pMesh->hierarchy;
    }
    return gfdNodeAttachChild(pParent, &node.base);
}

INCLUDE_ASM(_ZN3gfw5Actor10UpdateMeshEf);
INCLUDE_ASM(_Z24_ActorAimGunSyncCallbackP11gfdMesh_tagPv);
#ifdef NON_MATCHING
// 9/94 words differ
s64 gfw::Actor::GetRootNode()
{
    if (m_pMesh != nullptr)
    {
        return reinterpret_cast<s64>(j_gfdNodeEvaluateTransformHierarchy(&base));
    }
    return reinterpret_cast<s64>(this);
}

#else
INCLUDE_ASM(_ZN3gfw5Actor11GetRootNodeEv);
#endif

INCLUDE_ASM(_ZNK3gfw5Actor19GetMatrixByHelperIDERNS_7Matrix4Ej);
INCLUDE_ASM(_ZN3gfw5Actor19SetTransparencyModeENS0_16TransparencyModeE);
INCLUDE_ASM(_ZN3gfw5Actor17RebuildExtensionsEv);
INCLUDE_ASM(gfwActorSetShadowGradationAlpha);
INCLUDE_ASM(gfwActorSetShadowGradationDistance);
#ifdef NON_MATCHING
// 12/116 words differ
void gfw::Actor::ResetPhysics(s32 resetIteration)
{
    if (IsReady() & 1)
    {
        if (m_pMesh)
        {
            gfdMeshResetPhysics(m_pMesh, resetIteration);
        }
        if (m_pSynchroMesh && (IsReadySynchroMesh() & 1))
        {
            gfdMeshResetPhysics(static_cast<gfdMesh *>(m_pSynchroMesh), resetIteration);
        }
        if (m_pMeshData && (UpdateSynchroMeshNode() & 1))
        {
            gfdMeshResetPhysics(m_pMeshData, resetIteration);
        }
    }
}

#else
#ifdef NON_MATCHING
// 9/32 words differ
void gfw::Actor::ResetPhysics(s32 a0)
{
    if (IsReady()) {
        if (m_pMesh != NULL) {
            gfdMeshResetPhysics(m_pMesh, a0);
        }
        if (m_pSynchroMesh != NULL) {
            if (IsReadySynchroMesh() & 1) {
                gfdMeshResetPhysics(static_cast<gfdMesh *>(m_pSynchroMesh), a0);
            }
        }
        if (m_pMeshData != NULL) {
            if (UpdateSynchroMeshNode() & 1) {
                gfdMeshResetPhysics(m_pMeshData, a0);
            }
        }
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor12ResetPhysicsEi);
#endif

#endif

INCLUDE_ASM(_ZN3gfw5Actor17CreateSynchroMeshEv);
INCLUDE_ASM(gfwActorSetSynchroMeshCulled);
INCLUDE_ASM(_ZN3gfw5Actor17AttachSynchroMeshEv);
INCLUDE_ASM(_ZN3gfw5Actor28SetSynchroMeshSilhouetteModeERKNS_8RGBAByteEb);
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

void gfwActorSetSilhouetteMode(gfw::Actor *pActor, gfw::RGBAByte *pColor, bool bEnable)
{
    pActor->SetSynchroMeshSilhouetteMode(*pColor, bEnable);
    pActor->m_IsSilhouette = 1;
}

INCLUDE_ASM(gfwActorPrepareSubForm);
#ifdef NON_MATCHING
// 3/48 words differ
s32 gfwActorUpdateSubFormMesh(gfwActorTask *pTask)
{
    s32 result;
    if (pTask->pUnitState && !(pTask->pUnitState->flags & 1)) {
        return 0;
    }
    result = 1;
    appResrcModelChangeAnimation(reinterpret_cast<appResrcUnit *>(pTask->pUnitState), 1, pTask->animId, -1, -1);
    gfdMesh *pMesh = appResrcGetMesh(reinterpret_cast<appResrcUnit *>(pTask->pUnitState));
    pTask->pMesh = reinterpret_cast<s64>(pMesh);
    gfdMeshAddRef(pMesh);
    if (pTask->pUnitState->flags & 1) {
        result = 1;
        if (gfdMeshCheckPrepared(reinterpret_cast<gfdMesh *>(pTask->pMesh))) {
            gfdJob job;
            job.func = reinterpret_cast<void *>(_MeshSetNodeJob);
            job.work.userData[0] = pTask->pMesh;
            job.work.userData[1] = pTask->userData ? pTask->userData + 16 : 0;
            job.work.userData[2] = reinterpret_cast<s64>(pTask->pUnitState);
            job.work.userData[3] = 0;
            _MeshSetNodeJob(&job.work);
            pTask->needsUpdate = 1;
        }
    }
    return result;
}
#else
INCLUDE_ASM(gfwActorUpdateSubFormMesh);
#endif

#ifdef NON_MATCHING
// 43/54 words differ
s64 gfw::Actor::AttachSynchroMeshDefault()
{
    if (!m_pMeshData || !(UpdateSynchroMeshNode() & 1)) {
        return 0;
    }
    gfdMesh **ppMesh = &m_pMeshData;
    if (!m_pMeshData || !(UpdateSynchroMeshNode() & 1) || !(m_pSynchroUnit->m_flags & 8)) {
        ppMesh = &m_pMesh;
    }
    char culled = gfdMeshIsCulled(*ppMesh);
    if (!(m_pSynchroUnit->m_flags & 8)) {
        appResrcAttachMeshDefault(0, reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 0);
        gfdAnimControllerSetAnimation(gfdMeshGetAnimController(m_pMeshData), 0, 0, 0.0f, 1.0f, 1);
        gfdMeshSetFlags(m_pMeshData, 0x20000);
    }
    gfdMeshSetCulled(m_pMesh, 1);
    SetCulled(culled & 1);
    return 1;
}
#else
INCLUDE_ASM(_ZN3gfw5Actor24AttachSynchroMeshDefaultEv);
#endif

#ifdef NON_MATCHING
// 29/40 words differ
s64 gfw::Actor::DetachSynchroMesh()
{
    s64 result = 0;
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1))
    {
        char bCulled = IsCulled();
        if (m_pSynchroUnit->m_flags & 8)
        {
            appResrcDetachMesh(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit));
        }
        result = 1;
        gfdMeshSetCulled(m_pMeshData, 1);
        SetCulled(bCulled & 1);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 29/40 words differ
s64 gfw::Actor::DetachSynchroMesh()
{
    if (!m_pMeshData || !(UpdateSynchroMeshNode() & 1)) {
        return 0;
    }
    gfdMesh **ppMesh = &m_pMeshData;
    if (!m_pMeshData || !(UpdateSynchroMeshNode() & 1) || !(m_pSynchroUnit->m_flags & 8)) {
        ppMesh = &m_pMesh;
    }
    char culled = gfdMeshIsCulled(*ppMesh);
    if (m_pSynchroUnit->m_flags & 8) {
        appResrcDetachMesh(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit));
    }
    gfdMeshSetCulled(m_pMeshData, 1);
    SetCulled(culled & 1);
    return 1;
}
#else
INCLUDE_ASM(_ZN3gfw5Actor17DetachSynchroMeshEv);
#endif

#endif

#ifdef NON_MATCHING
// 7/25 words differ
void gfw::Actor::ResetEffects()
{
    gfdMeshResetEffects(m_pMesh);
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1))
    {
        gfdMeshResetEffects(static_cast<gfdMesh *>(m_pSynchroMesh));
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1))
    {
        gfdMeshResetEffects(m_pMeshData);
    }
}

#else
#ifdef NON_MATCHING
// 7/25 words differ
void gfw::Actor::ResetEffects()
{
    gfdMeshResetEffects(m_pMesh);
    if (m_pSynchroMesh != NULL) {
        if (IsReadySynchroMesh() & 1) {
            gfdMeshResetEffects(static_cast<gfdMesh *>(m_pSynchroMesh));
        }
    }
    if (m_pMeshData == NULL) {
        return;
    }
    if (!(UpdateSynchroMeshNode() & 1)) {
        return;
    }
    gfdMeshResetEffects(m_pMeshData);
}

#else
INCLUDE_ASM(_ZN3gfw5Actor12ResetEffectsEv);
#endif

#endif

INCLUDE_ASM(_ZN3gfw5Actor16ApplyEffectSpeedEv);
#ifdef NON_MATCHING
// 8/28 words differ
void gfw::Actor::DetachAllEffects()
{
    gfdMeshDetachAllEffects(m_pMesh, 0);
    if (m_pSynchroMesh != NULL && (IsReadySynchroMesh() & 1)) {
        gfdMeshDetachAllEffects(static_cast<gfdMesh *>(m_pSynchroMesh), 0);
    }
    if (m_pMeshData != NULL && (UpdateSynchroMeshNode() & 1)) {
        gfdMeshDetachAllEffects(m_pMeshData, 0);
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor16DetachAllEffectsEv);
#endif

#ifdef NON_MATCHING
// 22/35 words differ
void gfw::Actor::EntrySyncObjectCallback(void (*func)(gfw::Actor *, void *), void *userdata, u32 mask, u32 flags)
{
    if (!gfdMeshCheckPrepared(m_pMesh))
    {
        return;
    }
    gfwActorCallback *pWork = static_cast<gfwActorCallback *>(gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 24));
    pWork->userPtr = reinterpret_cast<s64>(this);
    pWork->userValue = reinterpret_cast<s64>(userdata);
    pWork->func = reinterpret_cast<s64 (*)(s64, s64)>(func);
    gfdMeshEntrySyncObjectCallback(m_pMesh, reinterpret_cast<u64>(m_pMesh), reinterpret_cast<u64>(gfwActorSyncCallback),
                                   reinterpret_cast<u64>(pWork), mask, flags);
}

#else
#ifdef NON_MATCHING
// 4/35 words differ
void gfw::Actor::EntrySyncObjectCallback(void (*func)(gfw::Actor *, void *), void *userdata, u32 mask, u32 flags)
{
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    gfwActorCallback *pWork = static_cast<gfwActorCallback *>(gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 24));
    pWork->userPtr = reinterpret_cast<s64>(this);
    pWork->userValue = reinterpret_cast<s64>(userdata);
    pWork->func = reinterpret_cast<s64 (*)(s64, s64)>(func);
    gfdMeshEntrySyncObjectCallback(m_pMesh, reinterpret_cast<u64>(m_pMesh), reinterpret_cast<u64>(gfwActorSyncCallback),
                                   reinterpret_cast<u64>(pWork), mask, flags);
}

#else
INCLUDE_ASM(_ZN3gfw5Actor23EntrySyncObjectCallbackEPFvPS0_PvES2_jj);
#endif

#endif

s64 gfwActorInvokeCallback(void *unused, gfwActorCallback *callback)
{
    return callback->func(callback->userPtr, callback->userValue);
}

INCLUDE_ASM(gfwActorSetConcertedPursuitGunFlag);
INCLUDE_ASM(gfwActorSetConcertedPursuitFlag);
INCLUDE_ASM(gfwActorSetMeshVisible);
bool gfw::Actor::IsSynchroMeshCulled() const
{
    if (m_pMesh) {
        return gfdMeshIsVisible(m_pMesh);
    }
    return false;
}

INCLUDE_ASM(_ZN3gfw5Actor17PlayItemAnimationEjjjcff);
