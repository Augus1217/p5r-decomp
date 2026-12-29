#include "include_asm.h"
#include "target/core/src/animation/gfdAnimation.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdDelayedProc.h"

INCLUDE_ASM(gfdAnimationReleaseDelayed);
INCLUDE_ASM(gfdAnimationRelease);
INCLUDE_ASM(gfdAnimationReleaseDelayedAsync);
INCLUDE_ASM(gfdAnimationDestroy);
INCLUDE_ASM(gfdAnimationDeleteJoint);
#ifdef NON_MATCHING
// 2/4 words differ
gfdAnimationJoint *gfdAnimationGetJoint(gfdAnimation *pAnimation, s32 index)
{
    return (gfdAnimationJoint *)pAnimation->joints + index;
}

#else
INCLUDE_ASM(gfdAnimationGetJoint);
#endif

INCLUDE_ASM(gfdAnimationStreamRead);
s64 gfdAnimationReadStream(gfdStream *pStream)
{
    return gfdAnimationStreamRead(pStream, 0);
}

INCLUDE_ASM(gfdAnimationStreamWrite);
gfdAnimInterpolator *gfdAnimationNewJoint(u32 *pCounts)
{
    gfdAnimInterpolator *pAnimInterp = (gfdAnimInterpolator *)gfdMemAllocCore(sizeof(gfdAnimInterpolator));
    gfdDevMemSetZero(pAnimInterp, sizeof(gfdAnimInterpolator));

    if ((s32)pCounts[0] >= 1) {
        u32 size = pCounts[0] * 48;
        u8 *pBuffer = (u8 *)gfdMemAllocCore(size * 2);
        pAnimInterp->baseNodes = pBuffer;
        pAnimInterp->keyNodes = (void *)(pBuffer + size);
        pAnimInterp->numNodes = pCounts[0];
        gfdDevMemSetZero(pAnimInterp->keyNodes, size);
    }
    if ((s32)pCounts[1] >= 1) {
        u32 size = pCounts[1] * 128;
        u8 *pBuffer = (u8 *)gfdMemAllocCore(size * 2);
        pAnimInterp->baseMaterials = pBuffer;
        pAnimInterp->keyMaterials = (void *)(pBuffer + size);
        pAnimInterp->numMaterials = pCounts[1];
        gfdDevMemSetZero(pAnimInterp->keyMaterials, size);
    }
    if ((s32)pCounts[4] >= 1) {
        u32 size = pCounts[4] * 16;
        u8 *pBuffer = (u8 *)gfdMemAllocCore(size * 2);
        pAnimInterp->baseShapes = pBuffer;
        pAnimInterp->keyShapes = (void *)(pBuffer + size);
        pAnimInterp->numShapes = pCounts[4];
        gfdDevMemSetZero(pAnimInterp->keyShapes, size);
    }
    if ((s32)pCounts[2] >= 1) {
        u32 size = pCounts[2] * 16;
        u8 *pBuffer = (u8 *)gfdMemAllocCore(size * 2);
        pAnimInterp->baseCameras = pBuffer;
        pAnimInterp->keyCameras = (void *)(pBuffer + size);
        pAnimInterp->numCameras = pCounts[2];
        gfdDevMemSetZero(pAnimInterp->keyCameras, size);
    }
    if ((s32)pCounts[3] >= 1) {
        u32 size = pCounts[3] * 16;
        u8 *pBuffer = (u8 *)gfdMemAllocCore(size * 2);
        pAnimInterp->baseLights = (gfdAnimInterpolator_tag_468_t *)pBuffer;
        pAnimInterp->keyLights = pBuffer + size;
        pAnimInterp->numLights = pCounts[3];
        gfdDevMemSetZero(pAnimInterp->keyLights, size);
    }
    gfdAtomicIncrement(&pAnimInterp->ref.count);
    return pAnimInterp;
}

INCLUDE_ASM(gfdAnimInterpolatorRelease);
#ifdef NON_MATCHING
// 5/72 words differ
gfdAnimInterpolator *gfdAnimationCloneInterpolator(gfdAnimInterpolator *pSrc)
{
    u32 counts[5];
    gfdAnimInterpolator *pDst;

    gfdDevMemSetZero(counts, sizeof(counts));
    counts[0] = pSrc->numNodes;
    counts[1] = pSrc->numMaterials;
    counts[2] = pSrc->numCameras;
    counts[3] = pSrc->numLights;
    counts[4] = pSrc->numShapes;
    pDst = gfdAnimationNewJoint(counts);

    if (pDst->baseNodes && pSrc->baseNodes && pDst->numNodes >= 1) {
        gfdDevMemCopy(pDst->baseNodes, pSrc->baseNodes, (u64)(u32)pDst->numNodes * 48);
    }
    if (pDst->baseMaterials && pSrc->baseMaterials && pDst->numMaterials >= 1) {
        gfdDevMemCopy(pDst->baseMaterials, pSrc->baseMaterials, (u64)(u32)pDst->numMaterials * 128);
    }
    if (pDst->baseShapes && pSrc->baseShapes && pDst->numShapes >= 1) {
        gfdDevMemCopy(pDst->baseShapes, pSrc->baseShapes, (u64)(u32)pDst->numShapes * 16);
    }
    if (pDst->baseCameras && pSrc->baseCameras && pDst->numCameras >= 1) {
        gfdDevMemCopy(pDst->baseCameras, pSrc->baseCameras, (u64)(u32)pDst->numCameras * 16);
    }
    if (pDst->baseLights && pSrc->baseLights && pDst->numLights >= 1) {
        gfdDevMemCopy(pDst->baseLights, pSrc->baseLights, (u64)(u32)pDst->numLights * 16);
    }
    return pDst;
}

#else
gfdAnimInterpolator *gfdAnimationCloneInterpolator(gfdAnimInterpolator *pSrc)
{
    u32 counts[6];
    gfdAnimInterpolator *pDst;

    gfdDevMemSetZero(counts, 20);
    counts[0] = pSrc->numNodes;
    counts[1] = pSrc->numMaterials;
    counts[2] = pSrc->numCameras;
    counts[3] = pSrc->numLights;
    counts[4] = pSrc->numShapes;
    pDst = gfdAnimationNewJoint(counts);
    if (pDst->baseNodes && pSrc->baseNodes) {
        if (pDst->numNodes >= 1) {
            gfdDevMemCopy(pDst->baseNodes, pSrc->baseNodes, (u64)(u32)pDst->numNodes * 48);
        }
    }
    if (pDst->baseMaterials && pSrc->baseMaterials) {
        if (pDst->numMaterials >= 1) {
            gfdDevMemCopy(pDst->baseMaterials, pSrc->baseMaterials, (u64)(u32)pDst->numMaterials * 128);
        }
    }
    if (pDst->baseShapes && pSrc->baseShapes) {
        if (pDst->numShapes >= 1) {
            gfdDevMemCopy(pDst->baseShapes, pSrc->baseShapes, (u64)(u32)pDst->numShapes * 16);
        }
    }
    if (pDst->baseCameras && pSrc->baseCameras) {
        if (pDst->numCameras >= 1) {
            gfdDevMemCopy(pDst->baseCameras, pSrc->baseCameras, (u64)(u32)pDst->numCameras * 16);
        }
    }
    if (pDst->baseLights && pSrc->baseLights) {
        if (pDst->numLights >= 1) {
            gfdDevMemCopy(pDst->baseLights, pSrc->baseLights, (u64)(u32)pDst->numLights * 16);
        }
    }
    return pDst;
}

#endif

INCLUDE_ASM(gfdAnimInterpolatorDeactivateAnimation);
INCLUDE_ASM(gfdAnimInterpolatorActivateAnimation);
INCLUDE_ASM(gfdAnimationInterpolate);
INCLUDE_ASM(gfdAnimInterpolatorUpdate);
#ifdef NON_MATCHING
// 23/40 words differ
void gfdAnimInterpolatorSetCurrentTime(gfdAnimInterpolator *pAnimInterp, u32 seqNo, f32 time)
{
    gfdAnimSequence *pSequence = &pAnimInterp->sequence[seqNo];
    gfdAnimation *pAnimation = (gfdAnimation *)pSequence->pAnimation;
    f32 duration = pAnimation ? pAnimation->duration : 0.0f;

    if (duration > time) {
        if (time < 0.0f) {
            if (duration > 0.0f && (pSequence->flags & 1)) {
                do {
                    time += duration;
                } while (time < 0.0f);
            } else {
                time = 0.0f;
            }
        }
    } else {
        if (duration > 0.0f && (pSequence->flags & 1)) {
            do {
                time -= duration;
            } while (time >= duration);
        } else {
            time = duration;
        }
    }
    pSequence->currentTime = time;
}

#else
INCLUDE_ASM(gfdAnimInterpolatorSetCurrentTime);
#endif

f32 gfdAnimationGetSequenceTime(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    return pAnimInterp->sequence[seqNo].currentTime;
}

#ifdef NON_MATCHING
// 2/4 words differ
void gfdAnimInterpolatorSetFrequency(gfdAnimInterpolator *pAnimInterp, u32 seqNo, f32 frequency)
{
    pAnimInterp->sequence[seqNo].frequency = frequency;
}

#else
INCLUDE_ASM(gfdAnimInterpolatorSetFrequency);
#endif

void gfdAnimInterpolatorSetSequenceWeight(gfdAnimInterpolator *pAnimInterp, u32 seqNo, f32 value)
{
    pAnimInterp->sequence[seqNo].weight = value;
}

f32 gfdAnimInterpolatorGetSequenceWeight(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    return pAnimInterp->sequence[seqNo].weight;
}

f32 gfdAnimInterpolatorGetDuration(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    gfdAnimation *pAnimation = (gfdAnimation *)pAnimInterp->sequence[seqNo].pAnimation;

    if (pAnimation) {
        return pAnimation->duration;
    }
    return 0.0f;
}

void gfdAnimInterpolatorResume(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    pAnimInterp->sequence[seqNo].flags &= ~2u;
}

void gfdAnimInterpolatorPause(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    pAnimInterp->sequence[seqNo].flags |= 2u;
}
