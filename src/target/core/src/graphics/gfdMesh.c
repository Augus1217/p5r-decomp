#include "include_asm.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/animation/gfdAnimationEffector.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/graphics/gfdMorph.h"
#include "target/core/src/animation/gfdAnimation.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/field/fldProperty.h"

gfdMeshEmpty *gfdMeshEmptyCreate(void)
{
    gfdMesh *pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));

    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    return (gfdMeshEmpty *)pMesh;
}

void gfdMeshReleaseDelayed(gfdMesh *pMesh)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();
    if (gfdAtomicDecrement(&pMesh->refCount.w[0]) == 0)
    {
        if (delayFrame != 0)
        {
            gfdDelayedProcQueue(pMesh, (void (*)(void *))gfdMeshDestroy, delayFrame);
        }
        else
        {
            gfdMeshDestroy(pMesh);
        }
    }
}


void gfdMeshRelease(gfdMesh *pMesh)
{
    s32 delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (gfdAtomicDecrement(&pMesh->refCount.w[0]) == 0)
    {
        if (delayFrame != 0)
        {
            gfdDelayedProcQueue(pMesh, (void (*)(void *))gfdMeshDestroy, delayFrame);
        }
        else
        {
            gfdMeshDestroy(pMesh);
        }
    }
}


void gfdMeshReleaseDelayedAsync(gfdMesh *pMesh)
{
    if (gfdAtomicDecrement(&pMesh->refCount.w[0]) == 0)
    {
        u32 delayFrame = gfdDelayedProcGetDelayFrame();

        gfdDelayedProcEnqueue(pMesh, (u64)gfdMeshDestroy, delayFrame);
    }
}

INCLUDE_ASM(gfdMeshDestroy);
gfdMesh *gfdMeshClone(gfdMesh *pSrc)
{
    gfdMesh *pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));
    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    gfdMeshCloneInside(pMesh, pSrc);
    return pMesh;
}

INCLUDE_ASM(gfdMeshCloneInside);
gfdMesh *gfdMeshCloneAsync(gfdMesh *pSrc)
{
    u64 job[8];
    gfdMesh *pMesh;

    gfdAtomicIncrement(&pSrc->refCount.w[0]);
    pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));
    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    pMesh->refCount.w[1] |= 0x80000000;
    job[0] = (u64)gfdMeshCloneAsyncJob;
    job[1] = (u64)pMesh;
    job[2] = (u64)pSrc;
    gfdDeviceJobSubmit(0, job);
    return pMesh;
}

u32 gfdMeshAddRef(gfdMesh *pMesh)
{
    return gfdAtomicIncrement(&pMesh->refCount.w[0]);
}

INCLUDE_ASM(gfdMeshCloneAsyncJob);
void gfdMeshSetFlags(gfdMesh *pMesh, u32 flags)
{
    pMesh->flags |= flags;
}

void gfdMeshClearFlags(gfdMesh *pMesh, u32 flags)
{
    pMesh->flags &= ~flags;
}

#ifdef NON_MATCHING
// 7/48 words differ
void gfdMeshSetVisible(gfdMesh *pMesh, char visible)
{
    s32 flags = pMesh->flags;
    s32 state = flags & 0x10400;
    if (visible & 1)
    {
        if (state == 0x10400)
        {
            gfdMesh_tag_58_t *pList = pMesh->lightArray;
            if (pList)
            {
                s32 num = pList->numLights;
                if (num >= 1)
                {
                    gfdLight **ppLight = (gfdLight **)pList->pLights;
                    do
                    {
                        gfdLightSetCulled(*ppLight++, 0);
                    } while (--num);
                    flags = pMesh->flags;
                }
            }
        }
        flags &= ~0x400;
    }
    else
    {
        if (state == 0x10000)
        {
            gfdMesh_tag_58_t *pList = pMesh->lightArray;
            if (pList)
            {
                s32 num = pList->numLights;
                if (num >= 1)
                {
                    gfdLight **ppLight = (gfdLight **)pList->pLights;
                    do
                    {
                        gfdLightSetCulled(*ppLight++, 1);
                    } while (--num);
                    flags = pMesh->flags;
                }
            }
        }
        flags |= 0x400;
    }
    pMesh->flags = flags;
}

#else
#ifdef NON_MATCHING
// 7/48 words differ
void gfdMeshSetVisible(gfdMesh *pMesh, char visible)
{
    s32 flags = pMesh->flags;
    s32 state = flags & 0x10400;
    gfdMesh_tag_58_t *pList;
    s32 num;
    gfdLight **ppLight;

    if (visible & 1)
    {
        if (state == 0x10400 && (pList = pMesh->lightArray) && (num = pList->numLights) >= 1)
        {
            ppLight = (gfdLight **)pList->pLights;
            do
            {
                gfdLightSetCulled(*ppLight++, 0);
            } while (--num);
            flags = pMesh->flags;
        }
        pMesh->flags = flags & ~0x400;
        return;
    }
    if (state == 0x10000 && (pList = pMesh->lightArray) && (num = pList->numLights) >= 1)
    {
        ppLight = (gfdLight **)pList->pLights;
        do
        {
            gfdLightSetCulled(*ppLight++, 1);
        } while (--num);
        flags = pMesh->flags;
    }
    pMesh->flags = flags | 0x400;
}

#else
INCLUDE_ASM(gfdMeshSetVisible);
#endif

#endif

bool gfdMeshIsVisible(gfdMesh *pMesh)
{
    return !(pMesh->flags & 0x400);
}


#ifdef NON_MATCHING
// 7/48 words differ
void gfdMeshSetCulled(gfdMesh *pMesh, char cull)
{
    s32 flags = pMesh->flags;
    s32 state = flags & 0x4020;
    if (cull & 1)
    {
        if (state == 0x4000)
        {
            gfdMesh_tag_58_t *pList = pMesh->lightArray;
            if (pList)
            {
                s32 num = pList->numLights;
                if (num >= 1)
                {
                    gfdLight **ppLight = (gfdLight **)pList->pLights;
                    do
                    {
                        gfdLightSetCulled(*ppLight++, 1);
                    } while (--num);
                    flags = pMesh->flags;
                }
            }
        }
        flags |= 0x20;
    }
    else
    {
        if (state == 0x4020)
        {
            gfdMesh_tag_58_t *pList = pMesh->lightArray;
            if (pList)
            {
                s32 num = pList->numLights;
                if (num >= 1)
                {
                    gfdLight **ppLight = (gfdLight **)pList->pLights;
                    do
                    {
                        gfdLightSetCulled(*ppLight++, 0);
                    } while (--num);
                    flags = pMesh->flags;
                }
            }
        }
        flags &= ~0x20;
    }
    pMesh->flags = flags;
}

#else
INCLUDE_ASM(gfdMeshSetCulled);
#endif

char gfdMeshIsCulled(gfdMesh *pMesh)
{
    return (pMesh->flags & 0x20) != 0;
}

#ifdef NON_MATCHING
// 5/5 words differ
void gfdMeshSetLightCullingEnable(gfdMesh *pMesh, char enable)
{
    s32 bit;

    if (enable & 1) {
        bit = 0x4000;
    } else {
        bit = 0;
    }
    pMesh->flags = (pMesh->flags & 0xFFFFBFFF) | bit;
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void gfdMeshSetLightCullingEnable(gfdMesh *pMesh, char enable)
{
    bool on = enable & 1;
    s32 flags = pMesh->flags & 0xFFFFBFFF;
    pMesh->flags = flags | (on ? 0x4000 : 0);
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void gfdMeshSetLightCullingEnable(gfdMesh *pMesh, char enable)
{
    u32 flags = pMesh->flags & 0xFFFFBFFF;
    if (enable & 1)
    {
        flags |= 0x4000;
    }
    pMesh->flags = flags;
}

#else
INCLUDE_ASM(gfdMeshSetLightCullingEnable);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 5/6 words differ
void gfdMeshSetLightVisibleEnable(gfdMesh *pMesh, char enable)
{
    s32 bit = 0x10000;
    if (enable & 1)
    {
        bit = 0;
    }
    pMesh->flags = (pMesh->flags & 0xFFFEFFFF) | bit;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void gfdMeshSetLightVisibleEnable(gfdMesh *pMesh, char enable)
{
    s32 flags = pMesh->flags;
    s32 bit;
    if (enable & 1)
    {
        bit = 0;
    }
    else
    {
        bit = 0x10000;
    }
    pMesh->flags = (flags & 0xFFFEFFFF) | bit;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void gfdMeshSetLightVisibleEnable(gfdMesh *pMesh, char enable)
{
    s32 flag;

    if (enable & 1) {
        flag = 0;
    } else {
        flag = 0x10000;
    }
    pMesh->flags = (pMesh->flags & 0xFFFEFFFF) | flag;
}

#else
INCLUDE_ASM(gfdMeshSetLightVisibleEnable);
#endif

#endif

#endif

void gfdMeshSetRealTime(gfdMesh *pMesh, bool enable)
{
    s32 flags = pMesh->flags & 0xFFFFDFFF;
    pMesh->flags = flags | (enable ? 0x2000 : 0);
}

INCLUDE_ASM(sub_FA3620);
gfdNode *gfdMeshGetNode(gfdMesh * pCamera)
{
    return pCamera->object.parent;
}

#ifdef NON_MATCHING
// 10/24 words differ
void gfdMeshSetNode(gfdMesh *pMesh, gfdNode *pNode)
{
    gfdNode *pHierarchy = pMesh->hierarchy;
    if (pHierarchy)
    {
        if (!pNode)
        {
            if (gfdNodeGetParent(pHierarchy))
            {
                gfdNodeDetachChild(pMesh->hierarchy);
            }
        }
        else
        {
            pHierarchy->link.terminate = 1;
            gfdNodeAttachChild(pNode, pMesh->hierarchy);
        }
    }
    gfdObjectSetNode(&pMesh->object, pNode);
}

#else
#ifdef NON_MATCHING
// 10/24 words differ
void gfdMeshSetNode(gfdMesh *pMesh, gfdNode *pNode)
{
    if (pMesh->hierarchy)
    {
        if (pNode)
        {
            pMesh->hierarchy->link.terminate = 1;
            gfdNodeAttachChild(pNode, pMesh->hierarchy);
        }
        else if (gfdNodeGetParent(pMesh->hierarchy))
        {
            gfdNodeDetachChild(pMesh->hierarchy);
        }
    }
    gfdObjectSetNode(&pMesh->object, pNode);
}

#else
#ifdef NON_MATCHING
// 10/24 words differ
void gfdMeshSetNode(gfdMesh *pMesh, gfdNode *pNode)
{
    gfdNode *pHierarchy = pMesh->hierarchy;

    if (pHierarchy != NULL)
    {
        if (pNode != NULL)
        {
            pHierarchy->link.terminate = 1;
            gfdNodeAttachChild(pNode, pMesh->hierarchy);
        }
        else if (gfdNodeGetParent(pHierarchy) != NULL)
        {
            gfdNodeDetachChild(pMesh->hierarchy);
        }
    }
    gfdObjectSetNode(&pMesh->object, pNode);
}

#else
INCLUDE_ASM(gfdMeshSetNode);
#endif

#endif

#endif

INCLUDE_ASM(gfdMeshSyncUpdate);
INCLUDE_ASM(gfdMeshUpdate);
INCLUDE_ASM(gfdMeshUpdateCull);
INCLUDE_ASM(gfdMeshMultiplyMatrix);
INCLUDE_ASM(gfdMeshRender);
INCLUDE_ASM(gfdMeshClearGeometryFlags);
INCLUDE_ASM(gfdMeshSetGeometryMode);
void gfdMeshSetStencilTestEnable(gfdMesh *pMesh, bool enable)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometryWork **ppGeometry = (gfdGeometryWork **)pList->pGeometries;
            char flag = enable;
            do
            {
                gfdGeometrySetStencilTestEnable(*ppGeometry++, flag);
            } while (--num);
        }
    }
}

void gfdMeshSetStencilOp(gfdMesh *pMesh, s32 fail, s32 zfail, s32 zpass)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometryStencilOp **ppGeometry = (gfdGeometryStencilOp **)pList->pGeometries;
            do
            {
                gfdGeometrySetStencilOp(*ppGeometry++, fail, zfail, zpass);
            } while (--num);
        }
    }
}

void gfdMeshSetStencilFunc(gfdMesh *pMesh, s32 func, s32 ref, s32 mask)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometryStencilFunc **ppGeometry = (gfdGeometryStencilFunc **)pList->pGeometries;
            do
            {
                gfdGeometrySetStencilFunc(*ppGeometry++, func, ref, mask);
            } while (--num);
        }
    }
}

void gfdMeshSetBlendEnable(gfdMesh *pMesh, char enable)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometryBlendEnable **ppGeometry = (gfdGeometryBlendEnable **)pList->pGeometries;
            char flag = enable & 1;
            do
            {
                gfdGeometrySetBlendEnable(*ppGeometry++, flag);
            } while (--num);
        }
    }
}

void gfdMeshSetBlendFunc(gfdMeshInstance *pMesh, s16 srcRgb, s16 dstRgb, s16 srcAlpha, s16 dstAlpha)
{
    gfdMeshGeometryList *pList = pMesh->pGeometryList;

    if (pList != NULL)
    {
        s32 num = pList->geometryCount;

        if (num >= 1)
        {
            gfdGeometryBlendFunc **ppGeometry = (gfdGeometryBlendFunc **)pList->pGeometries;

            do
            {
                gfdGeometrySetBlendFunc(*ppGeometry++, srcRgb, dstRgb, srcAlpha, dstAlpha);
            } while (--num);
        }
    }
}

void gfdMeshSetDepth(gfdMesh *pMesh, char test, char write)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;

    if (pList != NULL)
    {
        s32 num = pList->geometryCount;

        if (num >= 1)
        {
            gfdGeometry **ppGeometry = (gfdGeometry **)pList->pGeometries;
            char depthTest = test & 1;
            char depthWrite = write & 1;

            do
            {
                gfdGeometrySetDepth(*ppGeometry++, depthTest, depthWrite);
            } while (--num);
        }
    }
}

void gfdMeshSetMaterialFlags(gfdMesh *pMesh, u32 flags)
{
    gfdMesh_tag_40_t *materialArray;
    gfdMaterial **pMaterials;
    s32 num;

    materialArray = pMesh->materialArray;
    if (materialArray) {
        num = materialArray->numMaterials;
        if (num > 0) {
            pMaterials = materialArray->pMaterials;
            do {
                gfdMaterial *pMaterial = *pMaterials++;
                gfdMaterialSetFlag(pMaterial, gfdMaterialGetFlag(pMaterial) | flags);
            } while (--num);
        }
    }
}

void gfdMeshClearMaterialFlags(gfdMesh *pMesh, u32 flags)
{
    gfdMesh_tag_40_t *materialArray;
    gfdMaterial **pMaterials;
    s32 num;
    u32 mask;

    materialArray = pMesh->materialArray;
    if (materialArray) {
        num = materialArray->numMaterials;
        if (num > 0) {
            pMaterials = materialArray->pMaterials;
            mask = ~flags;
            do {
                gfdMaterial *pMaterial = *pMaterials++;
                gfdMaterialSetFlag(pMaterial, gfdMaterialGetFlag(pMaterial) & mask);
            } while (--num);
        }
    }
}

void gfdMeshSetMaterialFlags2(gfdMesh *pMesh, u16 flags2)
{
    gfdMesh_tag_40_t *materialArray;
    gfdMaterial **pMaterials;
    s32 num;

    materialArray = pMesh->materialArray;
    if (materialArray) {
        num = materialArray->numMaterials;
        if (num > 0) {
            pMaterials = materialArray->pMaterials;
            do {
                gfdMaterial *pMaterial = *pMaterials++;
                gfdMaterialSetFlag2(pMaterial, gfdMaterialGetFlag2(pMaterial) | flags2);
            } while (--num);
        }
    }
}

void gfdMeshClearMaterialFlags2(gfdMesh *pMesh, u16 flags2)
{
    gfdMesh_tag_40_t *materialArray = pMesh->materialArray;
    if (materialArray)
    {
        s32 num = materialArray->numMaterials;
        if (num >= 1)
        {
            gfdMaterialCore **ppMaterial = (gfdMaterialCore **)materialArray->pMaterials;
            u16 mask = ~flags2;
            do
            {
                gfdMaterialCore *pMaterial = *ppMaterial++;
                s32 flag2 = gfdMaterialGetFlag2(pMaterial);
                gfdMaterialSetFlag2((gfdMaterial *)pMaterial, flag2 & mask);
            } while (--num);
        }
    }
}

void gfdMeshSetMaterialColor(gfdMesh *pMesh, u32 rgba)
{
    gfdRGBA color;

    if (pMesh->materialArray)
    {
        gfdMesh_tag_40_t *pList = pMesh->materialArray;
        s32 num = pList->numMaterials;
        if (num >= 1)
        {
            gfdMaterial **ppMaterial = pList->pMaterials;
            do
            {
                gfdMaterialSetConstantColor(*ppMaterial++, rgba);
            } while (--num);
        }
    }
    if (pMesh->effectArray)
    {
        gfdMesh_tag_60_t *pList;
        s32 num;
        gfdUInt32ToRGBA(rgba, &color);
        pList = pMesh->effectArray;
        num = pList->num;
        if (num >= 1)
        {
            gfdEPL **ppEPL = (gfdEPL **)pList->pData;
            do
            {
                gfdEPLSetColor(*ppEPL++, &color);
            } while (--num);
        }
    }
    if (pMesh->lightArray)
    {
        gfdMesh_tag_58_t *pList = pMesh->lightArray;
        s32 num = pList->numLights;
        if (num >= 1)
        {
            f32 alpha = (f32)(rgba & 0xFF) / 255.0f;
            gfdLightObject **ppLight = (gfdLightObject **)pList->pLights;
            do
            {
                gfdLightSetAlpha(*ppLight++, alpha);
            } while (--num);
        }
    }
}

void gfdMeshSetMaterialColorOp(gfdMesh *pMesh, u8 op)
{
    gfdMesh_tag_40_t *materialArray = pMesh->materialArray;

    if (materialArray != NULL)
    {
        s32 num = materialArray->numMaterials;

        if (num >= 1)
        {
            gfdMaterialObject **ppMaterial = (gfdMaterialObject **)materialArray->pMaterials;

            do
            {
                gfdMaterialSetColorOp(*ppMaterial++, op);
            } while (--num);
        }
    }
}

gfdMesh *gfdMeshLoad(void *pData, u32 size)
{
    u32 params[4];
    gfdStream *pStream;
    gfdMesh *pMesh;

    *(void **)&params[2] = pData;
    params[0] = 0;
    params[1] = size;
    pStream = gfdStreamOpen(3, 1, (u64 *)params);
    pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));
    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    gfdMeshStreamReadInside(pStream, pMesh, 0);
    gfdStreamClose(pStream);
    return pMesh;
}

gfdMesh *gfdMeshStreamRead(gfdStream *pStream)
{
    gfdMesh *pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));
    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    gfdMeshStreamReadInside(pStream, pMesh, 0);
    return pMesh;
}


gfdMesh *gfdMeshLoadFromFile(char *pFilename)
{
    struct
    {
        s32 offset;
        s32 size;
        void *pData;
    } params;
    s32 size;
    void *pFile;
    gfdStream *pStream;
    gfdMesh *pMesh;

    pFile = gfdDevFileReadAsyncCore(pFilename, NULL, 0, 0);
    if (!pFile)
    {
        return NULL;
    }
    gfdDevFileSync(pFile);
    params.pData = gfdDevFileGetData(pFile, &size);
    params.offset = 0;
    params.size = size;
    pStream = gfdStreamOpen(3, 1, (u64 *)&params);
    pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));
    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    gfdMeshStreamReadInside(pStream, pMesh, 0);
    gfdStreamClose(pStream);
    gfdDevFileRelease(pFile);
    return pMesh;
}

gfdMesh *gfdMeshLoadAsync(void *pData, u32 size)
{
    u64 job[8];
    gfdMesh *pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));

    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    pMesh->refCount.w[1] |= 0x80000000;
    job[0] = (u64)gfdMeshLoadAsyncJob;
    job[1] = (u64)pMesh;
    job[2] = (u64)pData;
    job[3] = size;
    gfdDeviceJobSubmit(0, job);
    return pMesh;
}

void gfdMeshLoadAsyncJob(gfdJobWork *pWork)
{
    gfdMesh *pMesh = ((gfdMesh **)pWork->userData)[0];
    s64 path = pWork->userData[1];
    s64 size = pWork->userData[2];
    struct
    {
        s32 offset;
        s32 size;
        s64 path;
    } params;
    gfdStream *pStream;

    params.path = path;
    params.offset = 0;
    params.size = (s32)size;
    pStream = gfdStreamOpen(3, 1, (u64 *)&params);
    gfdMeshStreamReadInside(pStream, pMesh, 0);
    gfdStreamClose(pStream);
    pMesh->refCount.w[1] &= 0x7FFFFFFF;
}


gfdMesh *gfdMeshLoadAsyncFromFile(const char *pPath)
{
    u64 job[8];
    void *pFile;
    gfdMesh *pMesh = (gfdMesh *)gfdMemAllocCore(sizeof(gfdMesh));

    gfdDevMemSetZero(pMesh, sizeof(gfdMesh));
    gfdObjectInitialize(&pMesh->object, 2);
    gfdAtomicIncrement(&pMesh->refCount.w[0]);
    pMesh->refCount.w[1] |= 0x90000000;
    pFile = gfdDevFileReadAsyncCore((char *)pPath, NULL, 0, 0);
    if (!pFile)
    {
        return NULL;
    }
    job[0] = (u64)gfdMeshReadFileJob;
    job[1] = (u64)pMesh;
    job[2] = (u64)pFile;
    gfdDeviceJobSubmit(0, job);
    return pMesh;
}

INCLUDE_ASM(gfdMeshReadFileJob);
INCLUDE_ASM(gfdMeshStreamReadInside);
INCLUDE_ASM(gfdMeshStreamWrite);
bool gfdMeshCheckPrepared(gfdMesh *pMesh)
{
    return (u32)pMesh->refCount.w[1] >> 30 == 0;
}

void gfdMeshSetDirty(gfdMesh *pMesh, u32 mask)
{
    u32 bits;

    if (mask != 0)
    {
        bits = (mask & 1) | (((mask >> 1) & 1) << 29);
    }
    else
    {
        bits = 1;
    }
    pMesh->refCount.w[1] |= bits;
}

void gfdMeshClearDirty(gfdMesh *pMesh, u32 mask)
{
    if (mask)
    {
        pMesh->refCount.w[1] &= ~(mask & 1 | (((mask >> 1) & 1) << 29));
    }
}

bool gfdMeshCheckDirtied(gfdObject *pObject, u32 mask)
{
    gfdMesh *pMesh = (gfdMesh *)pObject;
    u32 bits;

    if (mask != 0)
    {
        bits = (((s32)(mask << 31) >> 31) & 5) | (((mask >> 1) & 1) << 29);
    }
    else
    {
        bits = 5;
    }
    if ((pMesh->refCount.w[1] & bits) != 0)
    {
        return true;
    }
    if ((bits & 1) != 0)
    {
        gfdMesh_tag_130_t *pSyncList = pMesh->pSyncList;

        if (pSyncList != NULL && pSyncList->pOwner != 0)
        {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(gfdMeshSetBoundingBox);
#ifdef NON_MATCHING
// 83/264 words differ
gfdAnimInterpolator *gfdMeshAnimInterpolatorAlloc(gfdMesh *pMesh)
{
    u32 counts[5];
    gfdAnimInterpolator *pInterpolator;

    gfdDevMemSetZero(counts, sizeof(counts));
    if (pMesh->nodeArray)
    {
        counts[0] = pMesh->nodeArray->numNodes;
    }
    if (pMesh->materialArray)
    {
        counts[1] = pMesh->materialArray->numMaterials;
    }
    if (pMesh->morphArray)
    {
        gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->morphArray;
        s32 num = pList->geometryCount;
        u32 total = 0;
        if (num >= 1)
        {
            gfdMorphController **ppMorph = (gfdMorphController **)pList->pGeometries;
            do
            {
                total += (*ppMorph++)->numWeights;
            } while (--num);
        }
        counts[4] = total;
    }
    if (pMesh->cameraArray)
    {
        counts[2] = ((gfdMeshGeometryList *)pMesh->cameraArray)->geometryCount;
    }
    if (pMesh->lightArray)
    {
        counts[3] = pMesh->lightArray->numLights;
    }
    pInterpolator = gfdAnimationNewJoint(counts);
    gfdMeshCopyToAnimInterpolator(pInterpolator, pMesh);
    return pInterpolator;
}

#else
#ifdef NON_MATCHING
// 81/264 words differ
gfdAnimInterpolator *gfdMeshAnimInterpolatorAlloc(gfdMesh *pMesh)
{
    u32 counts[5];

    gfdDevMemSetZero(counts, sizeof(counts));
    counts[0] = pMesh->nodeArray ? pMesh->nodeArray->numNodes : 0;
    counts[1] = pMesh->materialArray ? pMesh->materialArray->numMaterials : 0;

    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->morphArray;
    s32 total = 0;
    if (pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdMorphController **ppMorph = (gfdMorphController **)pList->pGeometries;
            do
            {
                total += (*ppMorph++)->numWeights;
            } while (--num);
        }
    }
    counts[4] = total;
    counts[2] = pMesh->cameraArray ? ((gfdMeshGeometryList *)pMesh->cameraArray)->geometryCount : 0;
    counts[3] = pMesh->lightArray ? pMesh->lightArray->numLights : 0;
    gfdAnimInterpolator *pInterpolator = gfdAnimationNewJoint(counts);
    gfdMeshCopyToAnimInterpolator(pInterpolator, pMesh);
    return pInterpolator;
}

#else
#ifdef NON_MATCHING
// 74/264 words differ
gfdAnimInterpolator *gfdMeshAnimInterpolatorAlloc(gfdMesh *pMesh)
{
    u32 counts[5];
    gfdAnimInterpolator *pInterpolator;

    gfdDevMemSetZero(counts, sizeof(counts));
    counts[0] = pMesh->nodeArray ? pMesh->nodeArray->numNodes : 0;
    counts[1] = pMesh->materialArray ? pMesh->materialArray->numMaterials : 0;

    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->morphArray;
    u32 total = 0;
    if (pList) {
        s32 num = pList->geometryCount;
        if (num >= 1) {
            gfdMorphController **ppMorph = (gfdMorphController **)pList->pGeometries;
            s32 i = 0;
            do {
                total = ppMorph[i]->numWeights + total;
                i++;
            } while (i < num);
        }
    }
    counts[4] = total;
    counts[2] = pMesh->cameraArray ? ((gfdMeshGeometryList *)pMesh->cameraArray)->geometryCount : 0;
    counts[3] = pMesh->lightArray ? pMesh->lightArray->numLights : 0;
    pInterpolator = gfdAnimationNewJoint(counts);
    gfdMeshCopyToAnimInterpolator(pInterpolator, pMesh);
    return pInterpolator;
}

#else
INCLUDE_ASM(gfdMeshAnimInterpolatorAlloc);
#endif

#endif

#endif

INCLUDE_ASM(gfdMeshCopyToAnimInterpolator);
INCLUDE_ASM(gfdMeshApplyAnimInterpolator);
INCLUDE_ASM(gfdMeshApplyAnimEffector);
INCLUDE_ASM(gfdMeshApplyNeckInterpolator);
f32 gfdMeshGetEffectorValue(gfdMesh *pMesh, u32 index)
{
    gfdAnimEffector *pEffector = (gfdAnimEffector *)pMesh->animEffector;

    if (pEffector != NULL && pMesh->animController != NULL)
    {
        return pEffector->neckAngle[index];
    }
    return 0.0f;
}

INCLUDE_ASM(gfdMeshGetEffectorFlag);
INCLUDE_ASM(gfdMeshUpdateSkinBoneMatrices);
gfdAnimController *gfdMeshGetAnimController(gfdMesh *pMesh)
{
    return (gfdAnimController *)pMesh->animController;
}

bool gfdMeshIsCloneable(gfdMesh *pMesh)
{
    return (pMesh->flags & 0x800) == 0;
}


void gfdMeshResetPhysics(gfdMesh *pMesh, s32 resetIteration)
{
    gfdMesh_tag_90_t *physicsSector = pMesh->physicsSector;

    if (physicsSector != NULL)
    {
        if (pMesh->hierarchy != NULL)
        {
            physicsSector->resetIteration = resetIteration;
            pMesh->flags |= 0x10000000;
        }
    }
}

INCLUDE_ASM(gfdMeshResetEffects);
INCLUDE_ASM(gfdMeshSetEffectSpeed);
INCLUDE_ASM(gfdMeshDetachAllEffects);
#ifdef NON_MATCHING
// 31/40 words differ
void gfdMeshSetLightContainer(gfdMesh *pMesh, gfdMeshLightContainer_t *pContainer)
{
    gfdMeshGeometryList *pList = (gfdMeshGeometryList *)pMesh->geometryArray;
    if ((gfdMeshLightContainer_t *)pMesh->property != pContainer && pList)
    {
        s32 num = pList->geometryCount;
        if (num >= 1)
        {
            gfdGeometry **ppGeometry = (gfdGeometry **)pList->pGeometries;
            do
            {
                gfdGeometrySetLightContainer(*ppGeometry++, pContainer);
            } while (--num);
        }
    }
    if (pMesh->property)
    {
        gfdLightContainerRelease((gfdMeshLightContainer_t *)pMesh->property);
    }
    pMesh->property = pContainer;
    if (pContainer)
    {
        gfdLightContainerAddRef(pContainer);
    }
}

#else
void gfdMeshSetLightContainer(gfdMesh *pMesh, gfdMeshLightContainer_t *pContainer)
{
    gfdMeshLightContainer_t *pOld = (gfdMeshLightContainer_t *)pMesh->property;
    if (pOld != pContainer && pMesh->geometryArray)
    {
        gfdMesh_tag_38_t *pArray = pMesh->geometryArray;
        s32 num = pArray->count;
        if (num >= 1)
        {
            gfdGeometry **ppGeometry = (gfdGeometry **)pArray->pItems;
            do
            {
                gfdGeometrySetLightContainer(*ppGeometry++, pContainer);
            } while (--num);
            pOld = (gfdMeshLightContainer_t *)pMesh->property;
        }
    }
    if (pOld)
    {
        gfdLightContainerRelease(pOld);
    }
    pMesh->property = pContainer;
    if (pContainer)
    {
        gfdLightContainerAddRef(pContainer);
    }
}

#endif

gfdMeshLightContainer_t *gfdMeshGetLightContainer(gfdMesh *pMesh)
{
    return (gfdMeshLightContainer_t *)pMesh->property;
}

#ifdef NON_MATCHING
// 67/100 words differ
void gfdMeshLinkAnimations(gfdMesh *pMesh, gfdAnimController *pController)
{
    if (pController->neck)
    {
        if (pController->neck->pAnimHead)
        {
            gfdMeshAnimationLink(pMesh, pController->neck->pAnimHead);
        }
        if (pController->neck->pAnimMid)
        {
            gfdMeshAnimationLink(pMesh, pController->neck->pAnimMid);
        }
        if (pController->neck->pAnimNeck)
        {
            gfdMeshAnimationLink(pMesh, pController->neck->pAnimNeck);
        }
        if (pController->neck->pAnimTail)
        {
            gfdMeshAnimationLink(pMesh, pController->neck->pAnimTail);
        }
    }
    if (pController->baseArray)
    {
        s32 last = pController->baseArray->count - 1;
        if (last >= 0)
        {
            for (s32 i = 0;; i++)
            {
                gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pController->baseArray->buffer + pController->baseArray->element * (s64)i);
                gfdMeshAnimationLink(pMesh, pAnim);
                if (pAnim->neck)
                {
                    gfdAnimController_tag_2A8_t *pNeck = (gfdAnimController_tag_2A8_t *)pAnim->neck;
                    if (pNeck->pAnimHead)
                    {
                        gfdMeshAnimationLink(pMesh, pNeck->pAnimHead);
                        pNeck = (gfdAnimController_tag_2A8_t *)pAnim->neck;
                    }
                    if (pNeck->pAnimMid)
                    {
                        gfdMeshAnimationLink(pMesh, pNeck->pAnimMid);
                        pNeck = (gfdAnimController_tag_2A8_t *)pAnim->neck;
                    }
                    if (pNeck->pAnimNeck)
                    {
                        gfdMeshAnimationLink(pMesh, pNeck->pAnimNeck);
                        pNeck = (gfdAnimController_tag_2A8_t *)pAnim->neck;
                    }
                    if (pNeck->pAnimTail)
                    {
                        gfdMeshAnimationLink(pMesh, pNeck->pAnimTail);
                    }
                }
                if (last == i)
                {
                    break;
                }
            }
        }
    }
    if (pController->additionalArray)
    {
        s32 num = pController->additionalArray->count;
        if (num >= 1)
        {
            gfdMeshAnimationLink(pMesh, *(gfdAnimation **)pController->additionalArray->buffer);
            for (s32 j = 1; j != num; j++)
            {
                gfdMeshAnimationLink(pMesh, *(gfdAnimation **)((u8 *)pController->additionalArray->buffer + (s64)pController->additionalArray->element * j));
            }
        }
    }
    pController->flags |= 0x10;
}

#else
#ifdef NON_MATCHING
// 66/100 words differ
void gfdMeshLinkAnimations(gfdMesh *pMesh, gfdAnimController *pController)
{
    gfdAnimController_tag_2A8_t *pNeck = pController->neck;

    if (pNeck) {
        if (pNeck->pAnimHead) {
            gfdMeshAnimationLink(pMesh, pNeck->pAnimHead);
            pNeck = pController->neck;
        }
        if (pNeck->pAnimMid) {
            gfdMeshAnimationLink(pMesh, pNeck->pAnimMid);
            pNeck = pController->neck;
        }
        if (pNeck->pAnimNeck) {
            gfdMeshAnimationLink(pMesh, pNeck->pAnimNeck);
            pNeck = pController->neck;
        }
        if (pNeck->pAnimTail) {
            gfdMeshAnimationLink(pMesh, pNeck->pAnimTail);
        }
    }
    gfdItemArray *pBase = pController->baseArray;
    if (pBase) {
        s32 last = pBase->count - 1;
        if (last >= 0) {
            s32 i = 0;
            for (;;) {
                s64 offset = (s64)pBase->element * (s64)i;
                gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pBase->buffer + offset);
                gfdMeshAnimationLink(pMesh, pAnim);
                pNeck = (gfdAnimController_tag_2A8_t *)pAnim->neck;
                if (pNeck) {
                    if (pNeck->pAnimHead) {
                        gfdMeshAnimationLink(pMesh, pNeck->pAnimHead);
                        pNeck = (gfdAnimController_tag_2A8_t *)pAnim->neck;
                    }
                    if (pNeck->pAnimMid) {
                        gfdMeshAnimationLink(pMesh, pNeck->pAnimMid);
                        pNeck = (gfdAnimController_tag_2A8_t *)pAnim->neck;
                    }
                    if (pNeck->pAnimNeck) {
                        gfdMeshAnimationLink(pMesh, pNeck->pAnimNeck);
                        pNeck = (gfdAnimController_tag_2A8_t *)pAnim->neck;
                    }
                    if (pNeck->pAnimTail) {
                        gfdMeshAnimationLink(pMesh, pNeck->pAnimTail);
                    }
                }
                if (last == i) {
                    break;
                }
                pBase = pController->baseArray;
                i = i + 1;
            }
        }
    }
    gfdItemArray *pAdditional = pController->additionalArray;
    if (pAdditional) {
        s32 num = pAdditional->count;
        if (num >= 1) {
            gfdMeshAnimationLink(pMesh, *(gfdAnimation **)pAdditional->buffer);
            for (s32 j = 1; j != num; j++) {
                pAdditional = pController->additionalArray;
                s64 offset = pAdditional->element * (s64)j;
                gfdMeshAnimationLink(pMesh, *(gfdAnimation **)((u8 *)pAdditional->buffer + offset));
            }
        }
    }
    pController->flags |= 0x10;
}

#else
INCLUDE_ASM(gfdMeshLinkAnimations);
#endif

#endif

INCLUDE_ASM(gfdMeshAnimationLink);
INCLUDE_ASM(gfdMeshSetAnimationEntries);
INCLUDE_ASM(gfdMeshUpdateAnimController);
void gfdMeshAnimationLoadInside(gfdMesh *pMesh, void *pData, u32 size, u32 mode)
{
    u32 params[4];
    u32 header[4];
    gfdStream *pStream;
    gfdAnimController *pController;

    *(void **)&params[2] = pData;
    params[0] = 0;
    params[1] = size;
    pStream = gfdStreamOpen(3, 1, (u64 *)params);
    gfdStreamReadChunkHeader(pStream, header);
    pController = gfdMeshCreateAnimInterpolator(pStream);
    gfdStreamClose(pStream);
    gfdMeshLinkAnimations(pMesh, pController);
    gfdMeshUpdateAnimController(pMesh, pController, mode);
    gfdAnimControllerRelease(pController);
}

INCLUDE_ASM(gfdMeshAnimationLoadFromFile);
INCLUDE_ASM(gfdMeshAnimationLoadAsync);
void gfdMeshAnimationApplyStream(gfdMeshAnimationStreamArgs *pArgs)
{
    u32 params[4];
    u32 header[4];
    gfdMeshAnimTarget *pTarget = pArgs->pTarget;
    s64 pData = pArgs->pStream;
    s64 size = pArgs->size;
    s32 mode = pArgs->mode;
    gfdStream *pStream;
    gfdAnimController *pController;

    *(s64 *)&params[2] = pData;
    params[0] = 0;
    params[1] = size;
    pStream = gfdStreamOpen(3, 1, (u64 *)params);
    gfdStreamReadChunkHeader(pStream, header);
    pController = gfdMeshCreateAnimInterpolator(pStream);
    gfdStreamClose(pStream);
    gfdMeshLinkAnimations((s64)pTarget, pController);
    gfdMeshUpdateAnimController((gfdMesh *)pTarget, pController, mode);
    gfdAnimControllerRelease(pController);
    pTarget->flags &= ~0x80000000;
}

INCLUDE_ASM(gfdMeshLoadAnimationFileAsync);
#ifdef NON_MATCHING
// 1/60 words differ
void gfdMeshAnimationApplyFile(gfdMeshAnimationFileArgs *pArgs)
{
    gfdMeshAnimTargetAsync *pTarget = pArgs->pTarget;
    void *pFileData = (void *)pArgs->pFileData;
    s32 size = pArgs->size;
    u32 params[4];
    u32 header[4];
    s32 fileSize;

    while (!(gfdDevFileCheckEnd(pFileData) & 1))
    {
        gfdSleep(1000);
    }
    *(void **)&params[2] = gfdDevFileGetData(pFileData, &fileSize);
    params[0] = 0;
    params[1] = fileSize;
    gfdStream *pStream = gfdStreamOpen(3, 1, (u64 *)params);
    gfdStreamReadChunkHeader(pStream, header);
    gfdAnimController *pController = gfdMeshCreateAnimInterpolator(pStream);
    gfdStreamClose(pStream);
    gfdMeshLinkAnimations((gfdMesh *)pTarget, pController);
    gfdMeshUpdateAnimController((gfdMesh *)pTarget, pController, size);
    gfdAnimControllerRelease(pController);
    gfdDevFileRelease(pFileData);
    pTarget->flags &= ~0x80000000;
}

#else
#ifdef NON_MATCHING
// 1/60 words differ
void gfdMeshAnimationApplyFile(gfdMeshAnimationFileArgs *pArgs)
{
    gfdMeshAnimTargetAsync *pTarget = pArgs->pTarget;
    void *pFileData = (void *)pArgs->pFileData;
    s64 mode = pArgs->size;
    u64 params[2];
    u32 header[4];
    s32 fileSize;

    while (!(gfdDevFileCheckEnd(pFileData) & 1))
    {
        gfdSleep(1000);
    }
    params[1] = (u64)gfdDevFileGetData(pFileData, &fileSize);
    ((u32 *)params)[0] = 0;
    ((u32 *)params)[1] = fileSize;
    gfdStream *pStream = gfdStreamOpen(3, 1, params);
    gfdStreamReadChunkHeader(pStream, header);
    gfdAnimController *pController = gfdMeshCreateAnimInterpolator(pStream);
    gfdStreamClose(pStream);
    gfdMeshLinkAnimations((gfdMesh *)pTarget, pController);
    gfdMeshUpdateAnimController((gfdMesh *)pTarget, pController, mode);
    gfdAnimControllerRelease(pController);
    gfdDevFileRelease(pFileData);
    pTarget->flags &= ~0x80000000;
}
#else
INCLUDE_ASM(gfdMeshAnimationApplyFile);
#endif

#endif

INCLUDE_ASM(gfdMeshBaseAnimationReleaseRange);
INCLUDE_ASM(gfdMeshBaseAnimationReleaseAll);
INCLUDE_ASM(gfdMeshBaseAnimationReleaseRangeAsync);
INCLUDE_ASM(gfdMeshBaseAnimationReleaseAllAsync);
#ifdef NON_MATCHING
// 13/66 words differ
gfdItemArray *gfdMeshAdditionalAnimationReleaseRange(gfdMeshAnimHolder *pMesh, s32 a1, s32 a2, char bAsync)
{
    if (pMesh->pAnimController)
    {
        if (gfdAnimControllerGetAdditionalAnimationCount((gfdAnimController *)pMesh->pAnimController))
        {
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 0, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 1, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 2, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 3, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 4, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 5, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 6, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 7, 0.0f);
            if (bAsync & 1)
            {
                return gfdAnimControllerReleaseAdditionalRangeAsync((gfdAnimController *)pMesh->pAnimController, a1, a2);
            }
            return gfdAnimControllerReleaseAdditionalRange((gfdAnimController *)pMesh->pAnimController, a1, a2);
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 13/72 words differ
gfdItemArray *gfdMeshAdditionalAnimationReleaseRange(gfdMeshAnimHolder *pMesh, s32 first, s32 last, char bAsync)
{
    if (pMesh->pAnimController)
    {
        if (gfdAnimControllerGetAdditionalAnimationCount((gfdAnimController *)pMesh->pAnimController))
        {
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 0, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 1, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 2, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 3, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 4, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 5, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 6, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 7, 0.0f);
            if (!(bAsync & 1))
            {
                return gfdAnimControllerReleaseAdditionalRange((gfdAnimController *)pMesh->pAnimController, first, last);
            }
            return gfdAnimControllerReleaseAdditionalRangeAsync((gfdAnimController *)pMesh->pAnimController, first, last);
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 13/72 words differ
gfdItemArray *gfdMeshAdditionalAnimationReleaseRange(gfdMeshAnimHolder *pMesh, s32 first, s32 last, char bAsync)
{
    gfdItemArray *pResult = (gfdItemArray *)pMesh->pAnimController;

    if (pResult) {
        pResult = (gfdItemArray *)(s64)gfdAnimControllerGetAdditionalAnimationCount((gfdAnimController *)pResult);
        if (pResult) {
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 0, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 1, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 2, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 3, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 4, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 5, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 6, 0.0f);
            gfdAnimControllerClearAnimation((gfdAnimController *)pMesh->pAnimController, 7, 0.0f);
            if (!(bAsync & 1)) {
                return gfdAnimControllerReleaseAdditionalRange((gfdAnimController *)pMesh->pAnimController, first, last);
            }
            return gfdAnimControllerReleaseAdditionalRangeAsync((gfdAnimController *)pMesh->pAnimController, first, last);
        }
    }
    return pResult;
}

#else
INCLUDE_ASM(gfdMeshAdditionalAnimationReleaseRange);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/84 words differ
gfdMeshCreateAttachmentObject_ret_t *gfdMeshCreateAttachmentObject(gfdMesh *pMesh, gfdNode *pNode, gfdObject *pAttachment)
{
    gfdMeshSyncAttachmentObject *pAttach;

    if (!pMesh->pSyncList)
    {
        gfdMesh_tag_130_t *pList = (gfdMesh_tag_130_t *)gfdChipAllocCore(sizeof(gfdMesh_tag_130_t));
        pMesh->pSyncList = pList;
        gfdDevMemSetZero(pList, sizeof(gfdMesh_tag_130_t));
    }
    pAttach = (gfdMeshSyncAttachmentObject *)gfdChipAllocCore(sizeof(gfdMeshSyncAttachmentObject));
    if (pAttachment->id == 2)
    {
        gfdMesh *pAttachMesh = (gfdMesh *)pAttachment;
        gfdMeshSetNode(pAttachMesh, pNode);
        pAttach->update = (void *)gfdMeshAttachMeshUpdate;
        pAttach->render = (void *)gfdMeshAttachMeshRender;
        pAttachMesh->flags |= 0x800;
    }
    else if (pAttachment->id == 7)
    {
        gfdEPL *pEPL = (gfdEPL *)pAttachment;
        gfdEPLSetNode(pEPL, pNode);
        pAttach->update = (void *)gfdMeshAttachEplUpdate;
        pAttach->render = (void *)gfdMeshAttachEplRender;
        pEPL->flags |= 0x20;
    }
    pAttach->object = (gfdMeshSyncAttachmentObject_tag_0_t *)pAttachment;
    pAttach->id = -1;
    gfdObjectAddRef(pAttachment);
    pAttach->prev = NULL;
    if (pMesh->pSyncList->pHead)
    {
        pAttach->next = pMesh->pSyncList->pHead;
        pMesh->pSyncList->pHead->prev = pAttach;
    }
    else
    {
        pAttach->next = NULL;
    }
    pMesh->pSyncList->pHead = pAttach;
    return (gfdMeshCreateAttachmentObject_ret_t *)pAttach;
}

#else
#ifdef NON_MATCHING
// 40/84 words differ
gfdMeshCreateAttachmentObject_ret_t *gfdMeshCreateAttachmentObject(gfdMesh *pMesh, gfdNode *pNode, gfdObject *pAttachment)
{
    gfdMeshSyncAttachmentObject *pAttach;
    s32 *pFlags;
    s32 bit;

    if (!pMesh->pSyncList)
    {
        gfdMesh_tag_130_t *pList = (gfdMesh_tag_130_t *)gfdChipAllocCore(sizeof(gfdMesh_tag_130_t));
        pMesh->pSyncList = pList;
        gfdDevMemSetZero(pList, sizeof(gfdMesh_tag_130_t));
    }
    pAttach = (gfdMeshSyncAttachmentObject *)gfdChipAllocCore(sizeof(gfdMeshSyncAttachmentObject));
    if (pAttachment->id == 7)
    {
        gfdEPLSetNode((gfdEPL *)pAttachment, pNode);
        pAttach->update = (void *)gfdMeshAttachEplUpdate;
        pAttach->render = (void *)gfdMeshAttachEplRender;
        pFlags = &((gfdEPL *)pAttachment)->flags;
        bit = 0x20;
    }
    else
    {
        if (pAttachment->id != 2)
        {
            goto link;
        }
        gfdMesh *pAttachMesh = (gfdMesh *)pAttachment;
        if (pAttachMesh->hierarchy)
        {
            if (pNode)
            {
                pAttachMesh->hierarchy->link.terminate = 1;
                gfdNodeAttachChild(pNode, pAttachMesh->hierarchy);
            }
            else if (gfdNodeGetParent(pAttachMesh->hierarchy))
            {
                gfdNodeDetachChild(pAttachMesh->hierarchy);
            }
        }
        gfdObjectSetNode(pAttachment, pNode);
        pAttach->update = (void *)gfdMeshAttachMeshUpdate;
        pAttach->render = (void *)gfdMeshAttachMeshRender;
        pFlags = &pAttachMesh->flags;
        bit = 0x800;
    }
    *pFlags |= bit;
link:
    pAttach->object = (gfdMeshSyncAttachmentObject_tag_0_t *)pAttachment;
    pAttach->id = -1;
    gfdObjectAddRef(pAttachment);
    pAttach->prev = NULL;
    if (pMesh->pSyncList->pHead)
    {
        pAttach->next = pMesh->pSyncList->pHead;
        pMesh->pSyncList->pHead->prev = pAttach;
    }
    else
    {
        pAttach->next = NULL;
    }
    pMesh->pSyncList->pHead = pAttach;
    return (gfdMeshCreateAttachmentObject_ret_t *)pAttach;
}

#else
INCLUDE_ASM(gfdMeshCreateAttachmentObject);
#endif

#endif

s32 gfdMeshAttachObject(gfdMesh *pMesh, u32 helperID, gfdObject *pObject)
{
    gfdNode *pNode = gfdNodeFindByHelperID((gfdNodeHierarchy *)pMesh->hierarchy, helperID);

    if (pNode == NULL)
    {
        pNode = pMesh->hierarchy;
    }
    gfdMeshCreateAttachmentObject(pMesh, pNode, pObject)->id = helperID;
    return 1;
}

INCLUDE_ASM(gfdMeshAddAttachObject);
#ifdef NON_MATCHING
// 14/84 words differ
char gfdMeshDetachObject(gfdMesh *pMesh, u32 helperID, gfdObject *pAttachment)
{
    gfdMesh_tag_130_t *pList = pMesh->pSyncList;
    if (!pList)
    {
        return false;
    }
    bool detached = false;
    gfdMeshSyncAttachmentObject *pNext = pList->pHead;
    while (pNext)
    {
        gfdMeshSyncAttachmentObject *pCur = pNext;
        pNext = pNext->next;
        if (pCur->id == helperID && (gfdObject *)pCur->object == pAttachment)
        {
            gfdMeshReleaseAttachmentObject(pMesh, pCur);
            detached = true;
        }
    }
    return detached;
}

#else
#ifdef NON_MATCHING
// 8/84 words differ
char gfdMeshDetachObject(gfdMesh *pMesh, u32 helperID, gfdObject *pAttachment)
{
    bool bFound = false;
    gfdMeshSyncAttachmentObject *pNext;
    gfdMeshSyncAttachmentObject *pAttach;

    if (pMesh->pSyncList)
    {
        pNext = pMesh->pSyncList->pHead;
        if (pNext)
        {
            do
            {
                pAttach = pNext;
                pNext = pNext->next;
                if (pAttach->id == helperID && (gfdObject *)pAttach->object == pAttachment)
                {
                    gfdMeshReleaseAttachmentObject(pMesh, pAttach);
                    bFound = true;
                }
            } while (pNext);
        }
    }
    return bFound;
}

#else
#ifdef NON_MATCHING
// 14/84 words differ
char gfdMeshDetachObject(gfdMesh *pMesh, u32 helperID, gfdObject *pAttachment)
{
    gfdMesh_tag_130_t *pSyncList = pMesh->pSyncList;
    gfdMeshSyncAttachmentObject *pNext;
    gfdMeshSyncAttachmentObject *pCur;
    bool bDetached;

    if (pSyncList == NULL)
    {
        return 0;
    }
    bDetached = false;
    pNext = pSyncList->pHead;
    while (pNext != NULL)
    {
        pCur = pNext;
        pNext = pNext->next;
        if (pCur->id == helperID && (gfdObject *)pCur->object == pAttachment)
        {
            gfdMeshReleaseAttachmentObject(pMesh, pCur);
            bDetached = true;
        }
    }
    return bDetached;
}

#else
INCLUDE_ASM(gfdMeshDetachObject);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 33/72 words differ
void gfdMeshReleaseAttachmentObject(gfdMesh *pMesh, gfdMeshSyncAttachmentObject *p)
{
    gfdObject *pObject = (gfdObject *)p->object;

    if (pObject->id == 2)
    {
        gfdMesh *pAttachMesh = (gfdMesh *)pObject;
        if (pAttachMesh->hierarchy && gfdNodeGetParent(pAttachMesh->hierarchy))
        {
            gfdNodeDetachChild(pAttachMesh->hierarchy);
        }
        gfdObjectSetNode(pObject, NULL);
        ((gfdMesh *)p->object)->flags &= ~0x800;
    }
    else if (pObject->id == 7)
    {
        gfdEPLSetNode((gfdEPL *)pObject, NULL);
        ((gfdEPL *)p->object)->flags &= ~0x20;
    }
    gfdObjectReleaseDelayed((gfdObject *)p->object);
    if (p->next)
    {
        p->next->prev = p->prev;
    }
    if (p->prev)
    {
        p->prev->next = p->next;
    }
    else
    {
        pMesh->pSyncList->pHead = p->next;
    }
    gfdChipFree(p);
}

#else
#ifdef NON_MATCHING
// 34/52 words differ
void gfdMeshReleaseAttachmentObject(gfdMesh *pMesh, gfdMeshSyncAttachmentObject *p)
{
    gfdMeshSyncAttachmentObject_tag_0_t *pObject = p->object;
    s32 *pFlags;
    s32 mask;

    if (pObject->flags == 7)
    {
        gfdEPLSetNode((gfdEPL *)pObject, NULL);
        pFlags = &((gfdEPL *)p->object)->flags;
        mask = ~0x20;
    }
    else
    {
        if (pObject->flags != 2)
        {
            goto release;
        }
        gfdMesh *pAttachMesh = (gfdMesh *)pObject;
        if (pAttachMesh->hierarchy && gfdNodeGetParent(pAttachMesh->hierarchy))
        {
            gfdNodeDetachChild(pAttachMesh->hierarchy);
        }
        gfdObjectSetNode((gfdObject *)pObject, NULL);
        pFlags = &((gfdMesh *)p->object)->flags;
        mask = ~0x800;
    }
    *pFlags &= mask;
release:
    gfdObjectReleaseDelayed((gfdObject *)p->object);
    gfdMeshSyncAttachmentObject *pNext = p->next;
    if (pNext)
    {
        pNext->prev = p->prev;
        pNext = p->next;
    }
    gfdMeshSyncAttachmentObject *pPrev = p->prev;
    gfdMeshSyncAttachmentObject **ppLink;
    if (pPrev)
    {
        ppLink = &pPrev->next;
    }
    else
    {
        ppLink = &pMesh->pSyncList->pHead;
    }
    *ppLink = pNext;
    gfdChipFree(p);
}

#else
INCLUDE_ASM(gfdMeshReleaseAttachmentObject);
#endif

#endif

void gfdMeshDetachAll(gfdMesh *pMesh)
{
    gfdMesh_tag_130_t *pSyncList = pMesh->pSyncList;

    if (pSyncList != NULL)
    {
        gfdMeshSyncAttachmentObject *p = pSyncList->pHead;

        if (p != NULL)
        {
            do
            {
                gfdMeshSyncAttachmentObject *next = p->next;

                gfdMeshReleaseAttachmentObject(pMesh, p);
                p = next;
            } while (p != NULL);
            pSyncList = pMesh->pSyncList;
        }
        pSyncList->pHead = NULL;
    }
}

INCLUDE_ASM(gfdMeshRegistSyncCallback);
INCLUDE_ASM(gfdMeshEntrySyncObjectCallback);
void gfdMeshEntrySyncNeckCallback(gfdMesh *pMesh, void *func, void *userdata)
{
    if (pMesh->pSyncList == NULL)
    {
        pMesh->pSyncList = (gfdMesh_tag_130_t *)gfdChipAllocCore(32);
        gfdDevMemSetZero(pMesh->pSyncList, 32);
    }

    void **pBlock = (void **)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 16);

    pBlock[0] = func;
    pBlock[1] = userdata;
    pMesh->pSyncList->pOwner = (s64)pBlock;
}

INCLUDE_ASM(gfdMeshLoadAsyncSubmit);
