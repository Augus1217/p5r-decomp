#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLObjectParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdAsset.h"

#ifdef NON_MATCHING
// 1/19 words differ
s64 gfdEPLObjectParticleCreate(s64 behaviorType, s64 pArgs)
{
    u32 type = (u32)behaviorType;
    gfdEPLObjectParticle *pObjParticle = gfdEPLObjectParticleAlloc(type, (gfdEPLObjectParticleCreateArgs *)pArgs);
    u32 size = gfdEPLBehaviorTypeGetParamsSize(type);

    pObjParticle->params = (gfdEPLObjectParticle_tag_28_t *)gfdEPLParameterCreate((void *)pArgs, size + 32);
    return (s64)pObjParticle;
}

#else
INCLUDE_ASM(gfdEPLObjectParticleCreate);
#endif

INCLUDE_ASM(gfdEPLObjectParticleAlloc);
void gfdEPLObjectParticleRelease(gfdEPLObjectParticle *pObjParticle)
{
    gfdAsset **material;

    gfdEPLObjectParticleReleasePartsHandle(pObjParticle);
    gfdEPLBehaviorRelease((gfdEPLBehavior *)pObjParticle->behavior);
    material = (gfdAsset **)pObjParticle->material;
    if (material)
    {
        gfdEPLMaterialRelease(material);
    }
    gfdEPLParameterRelease((gfdEPLParameter *)pObjParticle->params);
    gfdMemFree(pObjParticle);
}

#ifdef NON_MATCHING
// 3/48 words differ
void gfdEPLObjectParticleReleasePartsHandle(gfdEPLObjectParticle *pObjParticle)
{
    s32 count;
    gfdEPLObjectParticle_tag_20_t *pParts;
    gfdEPLObjectParticle_tag_18_t *pMaterial;
    void **pEntry;

    if ((pObjParticle->dirty & 2) != 0)
    {
        return;
    }
    count = pObjParticle->behavior->type;
    pParts = pObjParticle->parts;
    pMaterial = pObjParticle->material;
    switch (gfdEPLMaterialGetAssetType((u32 **)pMaterial))
    {
    case 3:
        if (count != 0)
        {
            pEntry = (void **)&pParts->meshHandle;
            do
            {
                gfdEPLSetNode((gfdEPL *)*pEntry, NULL);
                gfdNodeRelease((gfdNode *)pEntry[-1]);
                gfdEPLRelease((s64)*pEntry);
                pEntry += 6;
                count--;
            } while (count != 0);
        }
        break;
    case 2:
    case 5:
        if (count != 0)
        {
            pEntry = (void **)&pParts->meshHandle;
            do
            {
                gfdMeshSetNode((gfdMesh *)*pEntry, NULL);
                gfdNodeRelease((gfdNode *)pEntry[-1]);
                gfdMeshRelease((gfdMesh *)*pEntry);
                pEntry += 6;
                count--;
            } while (count != 0);
        }
        break;
    }
    pObjParticle->dirty |= 2;
}

#else
INCLUDE_ASM(gfdEPLObjectParticleReleasePartsHandle);
#endif

gfdEPLObjectParticle *gfdEPLObjectParticleClone(gfdEPLObjectParticle *pSrc)
{
    gfdEPLObjectParticle *pObjParticle;
    gfdEPLParameter *pParams;

    pObjParticle = gfdEPLObjectParticleAlloc(pSrc->type, (gfdEPLObjectParticleCreateArgs *)((gfdEPLParameter *)pSrc->params)->data);
    pParams = (gfdEPLParameter *)pSrc->params;
    pObjParticle->params = (gfdEPLObjectParticle_tag_28_t *)pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    if (pSrc->material != NULL) {
        pObjParticle->material = (gfdEPLObjectParticle_tag_18_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
    }
    gfdEPLObjectParticleCreatePartsHandle(pObjParticle);
    return pObjParticle;
}

INCLUDE_ASM(gfdEPLObjectParticleCreatePartsHandle);
INCLUDE_ASM(gfdEPLObjectParticleUpdate);
INCLUDE_ASM(gfdEPLObjectParticleCalcColor);
#ifdef NON_MATCHING
// 4/72 words differ
void gfdEPLObjectParticleRender(u32 prioGrp, gfdEPLObjectParticle *pObjParticle)
{
    s32 count = ((gfdEPLBehavior *)pObjParticle->behavior)->numAll;
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pObjParticle->material);
    f32 (*pSlots)[4] = (f32 (*)[4])((gfdEPLBehavior *)pObjParticle->behavior)->posture;
    gfdEPLObjectParticleRef *pRef = (gfdEPLObjectParticleRef *)pObjParticle->parts;

    if (assetType == 2 || assetType == 5) {
        if (prioGrp == 0xF00002) {
            prioGrp = 0xF00001;
        } else if (prioGrp == 0xF00005) {
            prioGrp = 0xF00004;
        }
        while (count != 0) {
            if (!((*pSlots)[3] <= 0.0f)) {
                gfdMeshRender(prioGrp, (gfdMesh *)pRef->pObject);
            }
            pRef++;
            count--;
            pSlots++;
        }
    } else if (assetType == 3) {
        while (count != 0) {
            if (!((*pSlots)[3] <= 0.0f)) {
                gfdEPLRender(prioGrp, (gfdEPL *)pRef->pObject);
            } else if ((*pSlots)[3] == -1.0f) {
                gfdEPLReset((gfdEPL *)pRef->pObject);
            }
            pRef++;
            count--;
            pSlots++;
        }
    }
}

#else
#ifdef NON_MATCHING
// 4/72 words differ
void gfdEPLObjectParticleRender(u32 prioGrp, gfdEPLObjectParticle *pObjParticle)
{
    s32 count = ((gfdEPLBehavior *)pObjParticle->behavior)->numAll;
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pObjParticle->material);
    f32 (*pSlots)[4] = (f32 (*)[4])((gfdEPLBehavior *)pObjParticle->behavior)->posture;
    gfdEPLObjectParticleRef *pRef = (gfdEPLObjectParticleRef *)pObjParticle->parts;

    if (assetType == 2 || assetType == 5)
    {
        if (prioGrp == 0xF00002)
        {
            prioGrp = 0xF00001;
        }
        else if (prioGrp == 0xF00005)
        {
            prioGrp = 0xF00004;
        }
        while (count != 0)
        {
            if (!((*pSlots)[3] <= 0.0f))
            {
                gfdMeshRender(prioGrp, (gfdMesh *)pRef->pObject);
            }
            pRef++;
            count--;
            pSlots++;
        }
    }
    else if (assetType == 3)
    {
        while (count != 0)
        {
            if (!((*pSlots)[3] <= 0.0f))
            {
                gfdEPLRender(prioGrp, (gfdEPL *)pRef->pObject);
            }
            else if ((*pSlots)[3] == -1.0f)
            {
                gfdEPLReset((gfdEPL *)pRef->pObject);
            }
            pRef++;
            count--;
            pSlots++;
        }
    }
}

#else
INCLUDE_ASM(gfdEPLObjectParticleRender);
#endif

#endif

void gfdEPLObjectParticleSetTransform(gfdEPLObjectParticle * pPolyTrack, _VmathMatrix4 * pMat)
{
    gfdEPLBehaviorSetEmitterTransform((gfdEPLBehavior *)pPolyTrack->behavior, pMat);
}

void gfdEPLObjectParticleSetScale(gfdEPLObjectParticle *pObjParticle, _VmathVector3 *pScl)
{
    f32 *v = &pScl->x;
    f32 scale = (v[0] + v[1] + v[2]) / 3.0f;

    gfdEPLBehaviorSetWholeScale((gfdEPLBehavior *)pObjParticle->behavior, scale);
    pObjParticle->scale = scale;
}

void gfdEPLObjectParticleSetColor(gfdEPLObjectParticle * pParticle, u32 color)
{
    pParticle->rgba = color;
}

INCLUDE_ASM(gfdEPLObjectParticleReset);
u32 gfdEPLObjectParticleGetTypeMax()
{
    return 7;
}

char *gfdEPLObjectParticleGetName(u32 type)
{
    return gfdEPLBehaviorGetName(type);
}

void gfdEPLObjectParticleSetAsset(gfdEPLObjectParticle *pObjParticle, gfdAsset *pAsset, u32 slot)
{
    gfdAsset **material;

    gfdEPLObjectParticleReleasePartsHandle(pObjParticle);
    material = (gfdAsset **)pObjParticle->material;
    if (material)
    {
        gfdEPLMaterialRelease(material);
        pObjParticle->material = NULL;
    }
    if (pAsset)
    {
        pObjParticle->material = (gfdEPLObjectParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLObjectParticleCreatePartsHandle(pObjParticle);
    }
}

gfdAsset *gfdEPLObjectParticleGetAsset(gfdEPLObjectParticle * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

#ifdef NON_MATCHING
// 1/72 words differ
gfdEPLObjectParticle *gfdEPLObjectParticleStreamRead(gfdStream *pStream)
{
    u32 type = gfdStreamReadUInt32(pStream);
    gfdEPLObjectParticleCreateArgs *pArgs;
    gfdEPLObjectParticle *pParticle;
    gfdAsset *pAsset;

    if (pStream->header.version < 0x1104171) {
        gfdStreamSkip(pStream, 4);
    }
    pArgs = (gfdEPLObjectParticleCreateArgs *)gfdMemAllocCore((s32)(gfdEPLBehaviorTypeGetParamsSize(type) + 32));
    if (pStream->header.version > 0x1104080) {
        pArgs->flags = gfdStreamReadUInt32(pStream);
    } else {
        pArgs->flags = 0;
    }
    pArgs->maxCount = gfdStreamReadUInt32(pStream);
    pArgs->rotX = gfdStreamReadFloat(pStream);
    pArgs->rotY = gfdStreamReadFloat(pStream);
    pArgs->rotZ = gfdStreamReadFloat(pStream);
    gfdEPLBehaviorParamsStreamRead(pStream, type, &pArgs[1].rotX);
    pParticle = gfdEPLObjectParticleAlloc(type, pArgs);
    pParticle->params = (gfdEPLObjectParticle_tag_28_t *)gfdEPLParameterCreate(pArgs, gfdEPLBehaviorTypeGetParamsSize(type) + 32);
    gfdMemFree(pArgs);
    pAsset = gfdAssetStreamRead(pStream);
    pParticle->material = (gfdEPLObjectParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
    gfdAssetRelease(pAsset);
    gfdEPLObjectParticleCreatePartsHandle(pParticle);
    return pParticle;
}

#else
gfdEPLObjectParticle *gfdEPLObjectParticleStreamRead(gfdStream *pStream)
{
    u32 type = gfdStreamReadUInt32(pStream);
    gfdEPLObjectParticleCreateArgs *pArgs;
    gfdEPLObjectParticle *pParticle;
    gfdAsset *pAsset;
    u32 flags;

    if (pStream->header.version < 0x1104171) {
        gfdStreamSkip(pStream, 4);
    }
    pArgs = (gfdEPLObjectParticleCreateArgs *)gfdMemAllocCore((s32)(gfdEPLBehaviorTypeGetParamsSize(type) + 32));
    if (pStream->header.version > 0x1104080) {
        flags = gfdStreamReadUInt32(pStream);
    } else {
        flags = 0;
    }
    *(u32 *)&pArgs->flags = flags;
    pArgs->maxCount = gfdStreamReadUInt32(pStream);
    pArgs->rotX = gfdStreamReadFloat(pStream);
    pArgs->rotY = gfdStreamReadFloat(pStream);
    pArgs->rotZ = gfdStreamReadFloat(pStream);
    gfdEPLBehaviorParamsStreamRead(pStream, type, &pArgs[1]);
    pParticle = gfdEPLObjectParticleAlloc(type, pArgs);
    pParticle->params = (gfdEPLObjectParticle_tag_28_t *)gfdEPLParameterCreate(pArgs, gfdEPLBehaviorTypeGetParamsSize(type) + 32);
    gfdMemFree(pArgs);
    pAsset = gfdAssetStreamRead(pStream);
    pParticle->material = (gfdEPLObjectParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
    gfdAssetRelease(pAsset);
    gfdEPLObjectParticleCreatePartsHandle(pParticle);
    return pParticle;
}

#endif

INCLUDE_ASM(gfdEPLObjectParticleStreamWrite);
void gfdEPLObjectParticleSetParameter(gfdEPLObjectParticle *pObjParticle, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pObjParticle->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pObjParticle->params);
    pObjParticle->params = (gfdEPLObjectParticle_tag_28_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLObjectParticleGetParamWord);
void gfdEPLObjectParticleApplyKey(gfdEPLObjectParticle * s64, gfdKeyTrack * u32)
{
}

void gfdEPLObjectParticleSetDirty(gfdEPLObjectParticle * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
