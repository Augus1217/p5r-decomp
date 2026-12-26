#include "include_asm.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 23/36 words differ
gfdLight *gfdLightCreate(u32 type)
{
    gfdLight *pLight = (gfdLight *)gfdMemAllocCore(192);
    gfdDevMemSetZero(pLight, 192);
    pLight->direction.x = 0.0f;
    pLight->direction.y = 0.0f;
    pLight->direction.z = 1.0f;
    pLight->ambient.r = 0.7f;
    pLight->ambient.g = 0.7f;
    pLight->ambient.b = 0.7f;
    pLight->ambient.a = 1.0f;
    pLight->diffuse.r = 1.0f;
    pLight->diffuse.g = 1.0f;
    pLight->diffuse.b = 1.0f;
    pLight->diffuse.a = 1.0f;
    pLight->specular.r = 1.0f;
    pLight->specular.g = 1.0f;
    pLight->specular.b = 1.0f;
    pLight->specular.a = 1.0f;
    pLight->flags |= 1;
    pLight->type = type;
    pLight->scale = 1.0f;
    pLight->alpha = 1.0f;
    gfdObjectInitialize(&pLight->object, 6);
    gfdAtomicIncrement(&pLight->ref.count);
    return pLight;
}

#else
#ifdef NON_MATCHING
// 23/36 words differ
gfdLight *gfdLightCreate(u32 type)
{
    gfdLight *pLight = (gfdLight *)gfdMemAllocCore(192);

    gfdDevMemSetZero(pLight, 192);
    pLight->direction.x = 0.0f;
    pLight->direction.y = 0.0f;
    pLight->direction.z = 1.0f;
    pLight->ambient.r = 0.7f;
    pLight->ambient.g = 0.7f;
    pLight->ambient.b = 0.7f;
    pLight->ambient.a = 1.0f;
    pLight->diffuse.r = 1.0f;
    pLight->diffuse.g = 1.0f;
    pLight->diffuse.b = 1.0f;
    pLight->diffuse.a = 1.0f;
    pLight->specular.r = 1.0f;
    pLight->specular.g = 1.0f;
    pLight->specular.b = 1.0f;
    pLight->specular.a = 1.0f;
    pLight->flags |= 1;
    pLight->type = type;
    pLight->scale = 1.0f;
    pLight->alpha = 1.0f;
    gfdObjectInitialize(&pLight->object, 6);
    gfdAtomicIncrement(&pLight->ref.count);
    return pLight;
}
#else
INCLUDE_ASM(gfdLightCreate);
#endif

#endif

void gfdLightSetAmbientFromElems(gfdLight *pLight, f32 r, f32 g, f32 b, f32 a)
{
    pLight->ambient.r = r;
    pLight->ambient.g = g;
    pLight->ambient.b = b;
    pLight->ambient.a = a;
}

void gfdLightSetDiffuseFromElems(gfdLight *pLight, f32 r, f32 g, f32 b, f32 a)
{
    pLight->diffuse.r = r;
    pLight->diffuse.g = g;
    pLight->diffuse.b = b;
    pLight->diffuse.a = a;
}

void gfdLightSetSpecularFromElems(gfdLight *pLight, f32 r, f32 g, f32 b, f32 a)
{
    pLight->specular.r = r;
    pLight->specular.g = g;
    pLight->specular.b = b;
    pLight->specular.a = a;
}

void gfdLightReleaseDelayed(gfdLight *pLight)
{
    s32 delay = gfdDelayedProcGetDelayFrame();
    if (gfdAtomicDecrement(&pLight->ref.count) == 0)
    {
        if (delay != 0)
        {
            gfdDelayedProcQueue(pLight, (void (*)(void *))gfdLightDestroy, delay);
        }
        else
        {
            gfdObjectSetNode(&pLight->object, NULL);
            if (pLight->prev != NULL)
            {
                gfdMemFree(pLight->prev);
            }
            gfdMemFree(pLight);
        }
    }
}


INCLUDE_ASM(gfdLightRelease);
#ifdef NON_MATCHING
// 36/68 words differ
gfdLight *gfdLightClone(gfdLight *pSrc)
{
    gfdLight *pLight = (gfdLight *)gfdMemAllocCore(192);

    gfdDevMemSetZero(pLight, 192);
    pLight->flags = (pSrc->flags & 0x7FFFFFFE) | 1;
    pLight->type = pSrc->type;
    pLight->scale = 1.0f;
    pLight->alpha = 1.0f;
    pLight->position.x = pSrc->position.x;
    pLight->position.y = pSrc->position.y;
    pLight->position.z = pSrc->position.z;
    pLight->direction.x = pSrc->direction.x;
    pLight->direction.y = pSrc->direction.y;
    pLight->direction.z = pSrc->direction.z;
    pLight->ambient.r = pSrc->ambient.r;
    pLight->ambient.g = pSrc->ambient.g;
    pLight->ambient.b = pSrc->ambient.b;
    pLight->ambient.a = pSrc->ambient.a;
    pLight->diffuse.r = pSrc->diffuse.r;
    pLight->diffuse.g = pSrc->diffuse.g;
    pLight->diffuse.b = pSrc->diffuse.b;
    pLight->diffuse.a = pSrc->diffuse.a;
    pLight->specular.r = pSrc->specular.r;
    pLight->specular.g = pSrc->specular.g;
    pLight->specular.b = pSrc->specular.b;
    pLight->specular.a = pSrc->specular.a;
    gfdDevMemCopy(&pLight->attenuation, &pSrc->attenuation, 28);
    gfdObjectInitialize(&pLight->object, 6);
    gfdAtomicIncrement(&pLight->ref.count);
    return pLight;
}
#else
INCLUDE_ASM(gfdLightClone);
#endif

s64 gfdLightGetState(gfdLightSlot *pSlot)
{
    return pSlot->slotKey;
}

void gfdLightSetNode(gfdLight *pLight, gfdNode *pNode)
{
    gfdObjectSetNode(&pLight->object, pNode);
}

void gfdLightEnable(gfdLight *pLight, char enable)
{
    pLight->flags = (pLight->flags & ~1) | (enable & 1);
}

#ifdef NON_MATCHING
// 1/3 words differ
char gfdLightGetEnable(gfdLight *pLight)
{
    return (pLight->flags & 1) != 0;
}

#else
INCLUDE_ASM(gfdLightGetEnable);
#endif

INCLUDE_ASM(gfdLightBind);
INCLUDE_ASM(gfdLightCopy);
INCLUDE_ASM(gfdLightUploadConstant);
#ifdef NON_MATCHING
// 3/4 words differ
void gfdLightSetCulled(gfdLight *pLight, char cull)
{
    if (cull & 1)
    {
        pLight->flags = (pLight->flags & ~4) | 4;
    }
    else
    {
        pLight->flags = pLight->flags & ~4;
    }
}

#else
INCLUDE_ASM(gfdLightSetCulled);
#endif

#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetAmbient(gfdLight *pLight, gfdRGBAFloat *pColor)
{
    pLight->ambient.r = pColor->r;
    pLight->ambient.g = pColor->g;
    pLight->ambient.b = pColor->b;
    pLight->ambient.a = pColor->a;
    return (s64)pLight;
}

#else
#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetAmbient(gfdLight *pLight, gfdRGBAFloat *pColor)
{
    pLight->ambient.r = pColor->r;
    pLight->ambient.g = pColor->g;
    pLight->ambient.b = pColor->b;
    pLight->ambient.a = pColor->a;
    return (s64)pLight;
}

#else
INCLUDE_ASM(gfdLightSetAmbient);
#endif

#endif

#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDirection_0(gfdLight *pLight, _VmathVector3 *pVec)
{
    pLight->specular = *(gfdRGBAFloat *)pVec;
    return (s64)pLight;
}

#else
#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDirection_0(gfdLight *pLight, _VmathVector3 *pVec)
{
    pLight->specular.r = pVec->x;
    pLight->specular.g = pVec->y;
    pLight->specular.b = pVec->z;
    pLight->specular.a = pVec->w;
    return (s64)pLight;
}

#else
INCLUDE_ASM(gfdLightSetDirection_0);
#endif

#endif

#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDiffuse(gfdLight *pLight, gfdRGBAFloat *pColor)
{
    pLight->diffuse = *pColor;
    return (s64)pLight;
}

#else
#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDiffuse(gfdLight *pLight, gfdRGBAFloat *pColor)
{
    pLight->diffuse.r = pColor->r;
    pLight->diffuse.g = pColor->g;
    pLight->diffuse.b = pColor->b;
    pLight->diffuse.a = pColor->a;
    return (s64)pLight;
}

#else
INCLUDE_ASM(gfdLightSetDiffuse);
#endif

#endif

INCLUDE_ASM(gfdLightSetSpecular);
#ifdef NON_MATCHING
// 1/36 words differ
void gfdLightSetDirectionFromElems(gfdLight *pLight, f32 x, f32 y, f32 z)
{
    f32 inv = 1.0f / sqrtf(fmaxf(x * x + y * y + z * z, 0.0f));
    pLight->direction.x = inv * x;
    pLight->direction.y = inv * y;
    pLight->direction.z = inv * z;
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
void gfdLightSetDirectionFromElems(gfdLight *pLight, f32 x, f32 y, f32 z)
{
    f32 invLen = 1.0f / __builtin_sqrtf(__builtin_fmaxf(x * x + y * y + z * z, 0.0f));

    pLight->direction.x = invLen * x;
    pLight->direction.y = invLen * y;
    pLight->direction.z = invLen * z;
}
#else
INCLUDE_ASM(gfdLightSetDirectionFromElems);
#endif

#endif

void gfdLightSetRange(gfdLightState *pLight, f32 range)
{
    pLight->range = range;
}

void gfdLightSetAlpha(gfdLightObject *pLight, f32 alpha)
{
    pLight->range = alpha;
}

INCLUDE_ASM(gfdLightStreamRead);
INCLUDE_ASM(gfdLightStreamWrite);
#ifdef NON_MATCHING
// 182/187 words differ
void gfdLightInvertMatrix(gfdLightInverseMatrix *pOut, gfdLightMatrix *pMatrix)
{
    f32 mAc = pMatrix->mAc;
    f32 mAd = pMatrix->mAd;
    f32 mCc = pMatrix->mCc;
    f32 mCd = pMatrix->mCd;
    f32 mBc = pMatrix->mBc;
    f32 mBd = pMatrix->mBd;
    f32 mDc = pMatrix->mDc;
    f32 mDd = pMatrix->mDd;
    f32 mAb = pMatrix->mAb;
    f32 mCa = pMatrix->mCa;
    f32 mCb = pMatrix->mCb;
    f32 mBa = pMatrix->mBa;
    f32 mBb = pMatrix->mBb;
    f32 mDa = pMatrix->mDa;
    f32 mDb = pMatrix->mDb;
    f32 mAa = pMatrix->mAa;
    f32 prod17 = (mAd * mCc) - (mAc * mCd);
    f32 prod18 = (mBd * mDc) - (mBc * mDd);
    f32 prod19 = (mBb * mDc) - (mBc * mDb);
    f32 prod20 = (mAb * mCc) - (mAc * mCb);
    f32 prod21 = (mAd * mCb) - (mAb * mCd);
    f32 prod22 = (mBd * mDb) - (mBb * mDd);
    f32 prod23 = (mAb * mCa) - (mAa * mCb);
    f32 prod24 = (mBb * mDa) - (mBa * mDb);
    f32 prod25 = (mAd * mCa) - (mAa * mCd);
    f32 prod26 = (mBd * mDa) - (mBa * mDd);
    f32 prod27 = (mAc * mCa) - (mAa * mCc);
    f32 prod28 = (mBc * mDa) - (mBa * mDc);
    f32 prod61 = (mCb * prod18) - (mCd * prod19);
    f32 prod60 = (mDb * prod17) - (prod20 * mDd);
    f32 prod29 = mCb * prod26;
    f32 prod30 = mCb * prod28;
    f32 prod59 = (mAd * prod19) + (mAc * prod22);
    f32 prod31 = mCd * prod24;
    f32 prod32 = mCd * prod28;
    f32 prod33 = (prod23 * mDd) - (mDb * prod25);
    f32 prod58 = prod31 - prod29;
    f32 prod34 = mAd * prod24;
    f32 prod35 = mAd * prod28;
    f32 prod36 = mAb * prod28;
    f32 prod37 = (mAb * prod26) - prod34;
    f32 prod38 = prod30 - (mCc * prod24);
    f32 prod39 = (prod27 * mDb) - (prod23 * mDc);
    f32 prod40 = mAc * prod24;
    f32 prod41 = (mCc * prod26) - prod32;
    f32 prod42 = prod35 - (mAc * prod26);
    f32 prod43 = prod25 * mDc;
    f32 prod44 = prod61 - (mCc * prod22);
    f32 prod45 = prod60 - (prod21 * mDc);
    f32 prod46 = prod59 - (mAb * prod18);
    f32 prod47 = ((mBd * prod20) + (mBc * prod21)) - (mBb * prod17);
    f32 prod48 = mDa * prod21;
    f32 prod49 = ((mBb * prod25) - (mBd * prod23)) - (mBa * prod21);
    f32 prod50 = mCa * prod18;
    f32 prod51 = mAa * prod18;
    f32 prod52 = prod41 - prod50;
    f32 prod53 = mDa * prod17;
    f32 prod54 = prod37 - (mAa * prod22);
    f32 prod55 = (mBa * prod17) + ((mBd * prod27) - (mBc * prod25));
    f32 prod56 = mAa * prod19;
    f32 prod57 = 1.0f / ((mDa * prod47) + ((mCa * prod46) + ((mBa * prod45) + (mAa * prod44))));
    pOut->mAa = prod44 * prod57;
    pOut->mAb = prod45 * prod57;
    pOut->mAc = prod46 * prod57;
    pOut->mAd = prod47 * prod57;
    pOut->mBa = prod52 * prod57;
    pOut->mBb = ((prod43 - (prod27 * mDd)) - prod53) * prod57;
    pOut->mBc = (prod51 + prod42) * prod57;
    pOut->mBd = prod55 * prod57;
    pOut->mCa = ((mCa * prod22) + prod58) * prod57;
    pOut->mCb = (prod48 + prod33) * prod57;
    pOut->mCc = prod54 * prod57;
    pOut->mCd = prod49 * prod57;
    pOut->mDa = ((mCa * prod19) + prod38) * prod57;
    pOut->mDb = ((mDa * prod20) + prod39) * prod57;
    pOut->mDc = ((prod40 - prod36) - prod56) * prod57;
    pOut->mDd = (((mBc * prod23) - (mBb * prod27)) - (mBa * prod20)) * prod57;
}

#else
INCLUDE_ASM(gfdLightInvertMatrix);
#endif

#ifdef NON_MATCHING
// 43/43 words differ
void gfdLightMultiplyMatrix(gfdLightInverseMatrix *pOut, gfdLightInverseMatrix *pLeft, gfdLightMatrix *pRight)
{
    f32 mAb = pRight->mAb;
    f32 prod4 = pLeft->mAb;
    f32 mBa = pLeft->mBa;
    f32 mBb = pLeft->mBb;
    f32 mAc = pRight->mAc;
    f32 mAd = pRight->mAd;
    f32 mCa = pLeft->mCa;
    f32 mCb = pLeft->mCb;
    f32 prod11 = pLeft->mAc;
    f32 prod12 = pLeft->mAd;
    f32 mBc = pLeft->mBc;
    f32 mBd = pLeft->mBd;
    f32 prod15 = ((pLeft->mAa * pRight->mAa) + (mBa * mAb)) + (mCa * mAc);
    f32 prod16 = (pRight->mAa * prod11) + (mAb * mBc);
    f32 mCc = pLeft->mCc;
    f32 mCd = pLeft->mCd;
    f32 prod19 = ((pRight->mAa * prod4) + (mAb * mBb)) + (mAc * mCb);
    f32 prod20 = pRight->mBa;
    f32 prod21 = pRight->mBb;
    f32 mDa = pLeft->mDa;
    f32 mDb = pLeft->mDb;
    f32 prod24 = ((pRight->mAa * prod12) + (mAb * mBd)) + (mAc * mCd);
    f32 prod25 = prod16 + (mAc * mCc);
    f32 mDc = pLeft->mDc;
    f32 mDd = pLeft->mDd;
    f32 prod28 = prod19 + (mAd * mDb);
    f32 prod55 = prod25 + (mAd * mDc);
    f32 prod29 = prod15 + (mDa * mAd);
    f32 prod31 = pRight->mBc;
    f32 prod30 = pRight->mBd;
    f32 prod32 = (((prod4 * prod20) + (mBb * prod21)) + (mCb * prod31)) + (mDb * prod30);
    f32 prod33 = mAd * mDd;
    f32 prod34 = (((pLeft->mAa * prod20) + (mBa * prod21)) + (mCa * prod31)) + (mDa * prod30);
    f32 prod35 = mDc * prod30;
    f32 prod36 = prod24 + prod33;
    f32 prod37 = ((prod11 * prod20) + (mBc * prod21)) + (mCc * prod31);
    f32 prod38 = (((prod12 * prod20) + (mBd * prod21)) + (mCd * prod31)) + (mDd * prod30);
    f32 prod39 = pRight->mCa;
    f32 prod40 = pRight->mCb;
    f32 prod41 = pRight->mCc;
    f32 prod42 = pRight->mCd;
    f32 prod43 = ((pLeft->mAa * prod39) + (mBa * prod40)) + (mCa * prod41);
    f32 prod44 = prod11 * prod39;
    f32 prod45 = (((prod4 * prod39) + (mBb * prod40)) + (mCb * prod41)) + (mDb * prod42);
    f32 prod46 = prod37 + prod35;
    f32 mAa = pLeft->mAa;
    f32 prod48 = (prod12 * prod39) + (mBd * prod40);
    f32 prod49 = (prod44 + (mBc * prod40)) + (mCc * prod41);
    f32 prod50 = pRight->mDa;
    f32 prod51 = pRight->mDb;
    f32 prod52 = prod48 + (mCd * prod41);
    f32 prod54 = pRight->mDc;
    f32 prod53 = pRight->mDd;
    pOut->mAa = prod29;
    pOut->mAb = prod28;
    pOut->mBa = prod34;
    pOut->mBb = prod32;
    pOut->mBc = prod46;
    pOut->mBd = prod38;
    pOut->mCa = prod43 + (mDa * prod42);
    pOut->mCb = prod45;
    pOut->mCc = prod49 + (mDc * prod42);
    pOut->mCd = prod52 + (mDd * prod42);
    pOut->mAc = prod55;
    pOut->mAd = prod36;
    pOut->mDa = (((mAa * prod50) + (mBa * prod51)) + (mCa * prod54)) + (mDa * prod53);
    pOut->mDb = (((prod4 * prod50) + (mBb * prod51)) + (mCb * prod54)) + (mDb * prod53);
    pOut->mDc = (((prod11 * prod50) + (mBc * prod51)) + (mCc * prod54)) + (mDc * prod53);
    pOut->mDd = (((prod12 * prod50) + (mBd * prod51)) + (mCd * prod54)) + (mDd * prod53);
}

#else
INCLUDE_ASM(gfdLightMultiplyMatrix);
#endif

INCLUDE_ASM(gfdLightMakeShadowMapLiSPSM);
INCLUDE_ASM(gfdLightComputeFrustumCorners);
u32 gfdLightAddRef(gfdLight *pLight)
{
    return gfdAtomicIncrement(&pLight->ref.count);
}

gfdMeshLightContainer_t *gfdLightContainerCreate(void)
{
    gfdMeshLightContainer_t *pContainer = (gfdMeshLightContainer_t *)gfdChipAllocCore(32);
    gfdDevMemSetZero(pContainer, 32);
    gfdAtomicIncrement(&pContainer->ref.count);
    return pContainer;
}

INCLUDE_ASM(gfdLightContainerRelease);
void gfdLightContainerSet(gfdMeshLightContainer_t *pContainer, u32 index, gfdLight *pLight)
{
    gfdLight *pOld = (gfdLight *)pContainer->array[index];
    if (pOld != NULL)
    {
        s32 delay = gfdDelayedProcGetDelayFrame();
        if (gfdAtomicDecrement(&pOld->ref.count) == 0)
        {
            if (delay != 0)
            {
                gfdDelayedProcQueue(pOld, (void (*)(void *))gfdLightDestroy, delay);
            }
            else
            {
                gfdObjectSetNode(&pOld->object, NULL);
                if (pOld->prev != NULL)
                {
                    gfdMemFree(pOld->prev);
                }
                gfdMemFree(pOld);
            }
        }
    }
    pContainer->array[index] = pLight;
    if (pLight != NULL)
    {
        gfdAtomicIncrement(&pLight->ref.count);
    }
}

INCLUDE_ASM(gfdLightContainerGet);
s32 gfdLightContainerAddRef(gfdMeshLightContainer_t *pContainer)
{
    return gfdAtomicIncrement(&pContainer->ref.count);
}

void gfdLightDestroy(gfdLight *pLight)
{
    gfdObjectSetNode(&pLight->object, NULL);
    if (pLight->prev != NULL)
    {
        gfdMemFree(pLight->prev);
    }
    gfdMemFree(pLight);
}
