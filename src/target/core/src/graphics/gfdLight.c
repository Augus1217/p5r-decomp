#include "include_asm.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"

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

#ifdef NON_MATCHING
// 4/30 words differ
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

#else
INCLUDE_ASM(gfdLightReleaseDelayed);
#endif

INCLUDE_ASM(gfdLightRelease);
INCLUDE_ASM(gfdLightClone);
s64 gfdLightGetState(gfdLightSlot *a0)
{
    return a0->slotKey;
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
s64 gfdLightSetAmbient(gfdLight *a0, gfdRGBAFloat *a1)
{
    a0->ambient.r = a1->r;
    a0->ambient.g = a1->g;
    a0->ambient.b = a1->b;
    a0->ambient.a = a1->a;
    return (s64)a0;
}

#else
#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetAmbient(gfdLight *a0, gfdRGBAFloat *a1)
{
    a0->ambient.r = a1->r;
    a0->ambient.g = a1->g;
    a0->ambient.b = a1->b;
    a0->ambient.a = a1->a;
    return (s64)a0;
}

#else
INCLUDE_ASM(gfdLightSetAmbient);
#endif

#endif

#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDirection_0(gfdLight *a0, _VmathVector3 *a1)
{
    a0->specular = *(gfdRGBAFloat *)a1;
    return (s64)a0;
}

#else
#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDirection_0(gfdLight *a0, _VmathVector3 *a1)
{
    a0->specular.r = a1->x;
    a0->specular.g = a1->y;
    a0->specular.b = a1->z;
    a0->specular.a = a1->w;
    return (s64)a0;
}

#else
INCLUDE_ASM(gfdLightSetDirection_0);
#endif

#endif

#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDiffuse(gfdLight *a0, gfdRGBAFloat *a1)
{
    a0->diffuse = *a1;
    return (s64)a0;
}

#else
#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDiffuse(gfdLight *a0, gfdRGBAFloat *a1)
{
    a0->diffuse.r = a1->r;
    a0->diffuse.g = a1->g;
    a0->diffuse.b = a1->b;
    a0->diffuse.a = a1->a;
    return (s64)a0;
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
INCLUDE_ASM(gfdLightSetDirectionFromElems);
#endif

void gfdLightSetRange(gfdLightState *a0, f32 a1)
{
    a0->range = a1;
}

void gfdLightSetAlpha(gfdLightObject *a0, f32 a1)
{
    a0->range = a1;
}

INCLUDE_ASM(gfdLightStreamRead);
INCLUDE_ASM(gfdLightStreamWrite);
#ifdef NON_MATCHING
// 182/187 words differ
void gfdLightInvertMatrix(gfdLightInverseMatrix *a0, gfdLightMatrix *a1)
{
    f32 mAc = a1->mAc;
    f32 mAd = a1->mAd;
    f32 mCc = a1->mCc;
    f32 mCd = a1->mCd;
    f32 mBc = a1->mBc;
    f32 mBd = a1->mBd;
    f32 mDc = a1->mDc;
    f32 mDd = a1->mDd;
    f32 mAb = a1->mAb;
    f32 mCa = a1->mCa;
    f32 mCb = a1->mCb;
    f32 mBa = a1->mBa;
    f32 mBb = a1->mBb;
    f32 mDa = a1->mDa;
    f32 mDb = a1->mDb;
    f32 mAa = a1->mAa;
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
    a0->mAa = prod44 * prod57;
    a0->mAb = prod45 * prod57;
    a0->mAc = prod46 * prod57;
    a0->mAd = prod47 * prod57;
    a0->mBa = prod52 * prod57;
    a0->mBb = ((prod43 - (prod27 * mDd)) - prod53) * prod57;
    a0->mBc = (prod51 + prod42) * prod57;
    a0->mBd = prod55 * prod57;
    a0->mCa = ((mCa * prod22) + prod58) * prod57;
    a0->mCb = (prod48 + prod33) * prod57;
    a0->mCc = prod54 * prod57;
    a0->mCd = prod49 * prod57;
    a0->mDa = ((mCa * prod19) + prod38) * prod57;
    a0->mDb = ((mDa * prod20) + prod39) * prod57;
    a0->mDc = ((prod40 - prod36) - prod56) * prod57;
    a0->mDd = (((mBc * prod23) - (mBb * prod27)) - (mBa * prod20)) * prod57;
}

#else
INCLUDE_ASM(gfdLightInvertMatrix);
#endif

#ifdef NON_MATCHING
// 43/43 words differ
void gfdLightMultiplyMatrix(gfdLightInverseMatrix *a0, gfdLightInverseMatrix *a1, gfdLightMatrix *a2)
{
    f32 mAb = a2->mAb;
    f32 prod4 = a1->mAb;
    f32 mBa = a1->mBa;
    f32 mBb = a1->mBb;
    f32 mAc = a2->mAc;
    f32 mAd = a2->mAd;
    f32 mCa = a1->mCa;
    f32 mCb = a1->mCb;
    f32 prod11 = a1->mAc;
    f32 prod12 = a1->mAd;
    f32 mBc = a1->mBc;
    f32 mBd = a1->mBd;
    f32 prod15 = ((a1->mAa * a2->mAa) + (mBa * mAb)) + (mCa * mAc);
    f32 prod16 = (a2->mAa * prod11) + (mAb * mBc);
    f32 mCc = a1->mCc;
    f32 mCd = a1->mCd;
    f32 prod19 = ((a2->mAa * prod4) + (mAb * mBb)) + (mAc * mCb);
    f32 prod20 = a2->mBa;
    f32 prod21 = a2->mBb;
    f32 mDa = a1->mDa;
    f32 mDb = a1->mDb;
    f32 prod24 = ((a2->mAa * prod12) + (mAb * mBd)) + (mAc * mCd);
    f32 prod25 = prod16 + (mAc * mCc);
    f32 mDc = a1->mDc;
    f32 mDd = a1->mDd;
    f32 prod28 = prod19 + (mAd * mDb);
    f32 prod55 = prod25 + (mAd * mDc);
    f32 prod29 = prod15 + (mDa * mAd);
    f32 prod31 = a2->mBc;
    f32 prod30 = a2->mBd;
    f32 prod32 = (((prod4 * prod20) + (mBb * prod21)) + (mCb * prod31)) + (mDb * prod30);
    f32 prod33 = mAd * mDd;
    f32 prod34 = (((a1->mAa * prod20) + (mBa * prod21)) + (mCa * prod31)) + (mDa * prod30);
    f32 prod35 = mDc * prod30;
    f32 prod36 = prod24 + prod33;
    f32 prod37 = ((prod11 * prod20) + (mBc * prod21)) + (mCc * prod31);
    f32 prod38 = (((prod12 * prod20) + (mBd * prod21)) + (mCd * prod31)) + (mDd * prod30);
    f32 prod39 = a2->mCa;
    f32 prod40 = a2->mCb;
    f32 prod41 = a2->mCc;
    f32 prod42 = a2->mCd;
    f32 prod43 = ((a1->mAa * prod39) + (mBa * prod40)) + (mCa * prod41);
    f32 prod44 = prod11 * prod39;
    f32 prod45 = (((prod4 * prod39) + (mBb * prod40)) + (mCb * prod41)) + (mDb * prod42);
    f32 prod46 = prod37 + prod35;
    f32 mAa = a1->mAa;
    f32 prod48 = (prod12 * prod39) + (mBd * prod40);
    f32 prod49 = (prod44 + (mBc * prod40)) + (mCc * prod41);
    f32 prod50 = a2->mDa;
    f32 prod51 = a2->mDb;
    f32 prod52 = prod48 + (mCd * prod41);
    f32 prod54 = a2->mDc;
    f32 prod53 = a2->mDd;
    a0->mAa = prod29;
    a0->mAb = prod28;
    a0->mBa = prod34;
    a0->mBb = prod32;
    a0->mBc = prod46;
    a0->mBd = prod38;
    a0->mCa = prod43 + (mDa * prod42);
    a0->mCb = prod45;
    a0->mCc = prod49 + (mDc * prod42);
    a0->mCd = prod52 + (mDd * prod42);
    a0->mAc = prod55;
    a0->mAd = prod36;
    a0->mDa = (((mAa * prod50) + (mBa * prod51)) + (mCa * prod54)) + (mDa * prod53);
    a0->mDb = (((prod4 * prod50) + (mBb * prod51)) + (mCb * prod54)) + (mDb * prod53);
    a0->mDc = (((prod11 * prod50) + (mBc * prod51)) + (mCc * prod54)) + (mDc * prod53);
    a0->mDd = (((prod12 * prod50) + (mBd * prod51)) + (mCd * prod54)) + (mDd * prod53);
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
#ifdef NON_MATCHING
// 1/44 words differ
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
#else
INCLUDE_ASM(gfdLightContainerSet);
#endif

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
