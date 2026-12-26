#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLHelper.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldProperty.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 18/44 words differ
gfdEPLHelper *gfdEPLHelperCreate(u32 type, void *pParams)
{
    gfdEPLHelper *pHelper = (gfdEPLHelper *)gfdMemAllocCore(sizeof(gfdEPLHelper));

    pHelper->transform.col0.x = 1.0f;
    pHelper->transform.col0.y = 0.0f;
    pHelper->transform.col0.z = 0.0f;
    pHelper->transform.col0.w = 0.0f;
    pHelper->transform.col1.x = 0.0f;
    pHelper->transform.col1.y = 1.0f;
    pHelper->transform.col1.z = 0.0f;
    pHelper->transform.col1.w = 0.0f;
    pHelper->transform.col2.x = 0.0f;
    pHelper->transform.col2.y = 0.0f;
    pHelper->transform.col2.z = 1.0f;
    pHelper->transform.col2.w = 0.0f;
    pHelper->transform.col3.x = 0.0f;
    pHelper->transform.col3.y = 0.0f;
    pHelper->transform.col3.z = 0.0f;
    pHelper->transform.col3.w = 1.0f;
    pHelper->scale.x = 1.0f;
    pHelper->scale.y = 1.0f;
    pHelper->scale.z = 1.0f;
    pHelper->type = type;
    pHelper->rgba = -1;
    pHelper->dirty = (s32)0xFFFF0005;
    pHelper->material[0] = NULL;
    pHelper->material[1] = NULL;
    pHelper->effectArray = NULL;
    pHelper->node = NULL;
    pHelper->pNode = gfdNodeCreate();
    pHelper->pItemArray = NULL;
    pHelper->current.anim = 0xFFFF;
    pHelper->next.anim = 0xFFFF;
    *(u8 *)&pHelper->params = 0;
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, 16);
    return pHelper;
}

#else
#ifdef NON_MATCHING
// 18/44 words differ
gfdEPLHelper *gfdEPLHelperCreate(u32 type, void *pParams)
{
    gfdEPLHelper *pHelper = (gfdEPLHelper *)gfdMemAllocCore(sizeof(gfdEPLHelper));

    pHelper->transform.col0.x = 1.0f;
    pHelper->transform.col0.y = 0.0f;
    pHelper->transform.col0.z = 0.0f;
    pHelper->transform.col0.w = 0.0f;
    pHelper->transform.col1.x = 0.0f;
    pHelper->transform.col1.y = 1.0f;
    pHelper->transform.col1.z = 0.0f;
    pHelper->transform.col1.w = 0.0f;
    pHelper->transform.col2.x = 0.0f;
    pHelper->transform.col2.y = 0.0f;
    pHelper->transform.col2.z = 1.0f;
    pHelper->transform.col2.w = 0.0f;
    pHelper->transform.col3.x = 0.0f;
    pHelper->transform.col3.y = 0.0f;
    pHelper->transform.col3.z = 0.0f;
    pHelper->transform.col3.w = 1.0f;
    pHelper->scale.x = 1.0f;
    pHelper->scale.y = 1.0f;
    pHelper->scale.z = 1.0f;
    pHelper->type = type;
    pHelper->rgba = -1;
    pHelper->dirty = 5;
    pHelper->material[0] = NULL;
    pHelper->material[1] = NULL;
    pHelper->effectArray = NULL;
    pHelper->node = NULL;
    pHelper->pNode = gfdNodeCreate();
    pHelper->pItemArray = NULL;
    pHelper->current.anim = 0xFFFF;
    pHelper->next.anim = 0xFFFF;
    *(u8 *)&pHelper->params = 0;
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, 16);
    return pHelper;
}

#else
#ifdef NON_MATCHING
// 18/44 words differ
gfdEPLHelper *gfdEPLHelperCreate(u32 type, void *pParams)
{
    gfdEPLHelper *pHelper = (gfdEPLHelper *)gfdMemAllocCore(sizeof(gfdEPLHelper));

    pHelper->scale.z = 1.0f;
    pHelper->scale.y = 1.0f;
    pHelper->scale.x = 1.0f;
    pHelper->transform.col3.w = 1.0f;
    pHelper->transform.col2.z = 1.0f;
    pHelper->transform.col1.y = 1.0f;
    pHelper->transform.col0.x = 1.0f;
    pHelper->transform.col0.y = 0.0f;
    pHelper->transform.col0.z = 0.0f;
    pHelper->transform.col0.w = 0.0f;
    pHelper->transform.col1.x = 0.0f;
    pHelper->transform.col1.z = 0.0f;
    pHelper->transform.col1.w = 0.0f;
    pHelper->transform.col2.x = 0.0f;
    pHelper->transform.col2.y = 0.0f;
    pHelper->transform.col2.w = 0.0f;
    pHelper->transform.col3.x = 0.0f;
    pHelper->transform.col3.y = 0.0f;
    pHelper->transform.col3.z = 0.0f;
    pHelper->rgba = -1;
    pHelper->dirty = 5;
    pHelper->type = type;
    pHelper->material[0] = NULL;
    pHelper->material[1] = NULL;
    pHelper->effectArray = NULL;
    pHelper->node = NULL;
    pHelper->pNode = gfdNodeCreate();
    pHelper->pItemArray = NULL;
    pHelper->current.anim = 0xFFFF;
    pHelper->next.anim = 0xFFFF;
    *(u8 *)&pHelper->params = 0;
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, 16);
    return pHelper;
}

#else
#ifdef NON_MATCHING
// 18/44 words differ
gfdEPLHelper *gfdEPLHelperCreate(u32 type, void *pParams)
{
    gfdEPLHelper *pHelper = (gfdEPLHelper *)gfdMemAllocCore(sizeof(gfdEPLHelper));

    pHelper->scale.z = 1.0f;
    pHelper->scale.y = 1.0f;
    pHelper->scale.x = 1.0f;
    pHelper->transform.col3.w = 1.0f;
    pHelper->transform.col2.z = 1.0f;
    pHelper->transform.col1.y = 1.0f;
    pHelper->transform.col0.x = 1.0f;
    pHelper->transform.col0.y = 0.0f;
    pHelper->transform.col0.z = 0.0f;
    pHelper->transform.col0.w = 0.0f;
    pHelper->transform.col1.x = 0.0f;
    pHelper->transform.col1.z = 0.0f;
    pHelper->transform.col1.w = 0.0f;
    pHelper->transform.col2.x = 0.0f;
    pHelper->transform.col2.y = 0.0f;
    pHelper->transform.col2.w = 0.0f;
    pHelper->transform.col3.x = 0.0f;
    pHelper->transform.col3.y = 0.0f;
    pHelper->transform.col3.z = 0.0f;
    pHelper->rgba = -1;
    pHelper->dirty = 5;
    pHelper->type = type;
    pHelper->material[0] = NULL;
    pHelper->material[1] = NULL;
    pHelper->effectArray = NULL;
    pHelper->node = NULL;
    pHelper->pNode = gfdNodeCreate();
    pHelper->pItemArray = NULL;
    pHelper->current.anim = 0xFFFF;
    pHelper->next.anim = 0xFFFF;
    *(u8 *)&pHelper->params = 0;
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, 16);
    return pHelper;
}

#else
#ifdef NON_MATCHING
// 24/44 words differ
gfdEPLHelper *gfdEPLHelperCreate(u32 type, void *pParams)
{
    gfdEPLHelper *pHelper = (gfdEPLHelper *)gfdMemAllocCore(sizeof(gfdEPLHelper));

    pHelper->transform.col0.x = 1.0f;
    pHelper->transform.col1.y = 1.0f;
    pHelper->transform.col2.z = 1.0f;
    pHelper->transform.col3.w = 1.0f;
    pHelper->scale.x = 1.0f;
    pHelper->scale.y = 1.0f;
    pHelper->scale.z = 1.0f;
    pHelper->transform.col0.y = 0.0f;
    pHelper->transform.col0.z = 0.0f;
    pHelper->transform.col0.w = 0.0f;
    pHelper->transform.col1.x = 0.0f;
    pHelper->transform.col1.z = 0.0f;
    pHelper->transform.col1.w = 0.0f;
    pHelper->transform.col2.x = 0.0f;
    pHelper->transform.col2.y = 0.0f;
    pHelper->transform.col2.w = 0.0f;
    pHelper->transform.col3.x = 0.0f;
    pHelper->transform.col3.y = 0.0f;
    pHelper->transform.col3.z = 0.0f;
    pHelper->type = type;
    pHelper->material[0] = NULL;
    pHelper->material[1] = NULL;
    pHelper->effectArray = NULL;
    pHelper->node = NULL;
    pHelper->next.anim = 0xFFFF;
    pHelper->rgba = -1;
    pHelper->dirty = 5;
    pHelper->pNode = gfdNodeCreate();
    pHelper->pItemArray = NULL;
    pHelper->current.anim = 0xFFFF;
    *(u8 *)&pHelper->params = 0;
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, 16);
    return pHelper;
}

#else
#ifdef NON_MATCHING
// 18/44 words differ
gfdEPLHelper *gfdEPLHelperCreate(u32 type, void *pParams)
{
    gfdEPLHelper *pHelper = (gfdEPLHelper *)gfdMemAllocCore(sizeof(gfdEPLHelper));

    pHelper->transform.col0.x = 1.0f;
    pHelper->transform.col0.y = 0.0f;
    pHelper->transform.col0.z = 0.0f;
    pHelper->transform.col0.w = 0.0f;
    pHelper->transform.col1.x = 0.0f;
    pHelper->transform.col1.y = 1.0f;
    pHelper->transform.col1.z = 0.0f;
    pHelper->transform.col1.w = 0.0f;
    pHelper->transform.col2.x = 0.0f;
    pHelper->transform.col2.y = 0.0f;
    pHelper->transform.col2.z = 1.0f;
    pHelper->transform.col2.w = 0.0f;
    pHelper->transform.col3.x = 0.0f;
    pHelper->transform.col3.y = 0.0f;
    pHelper->transform.col3.z = 0.0f;
    pHelper->transform.col3.w = 1.0f;
    pHelper->scale.x = 1.0f;
    pHelper->scale.y = 1.0f;
    pHelper->scale.z = 1.0f;
    pHelper->type = type;
    pHelper->rgba = -1;
    pHelper->dirty = (s32)0xFFFF0005;
    pHelper->material[0] = NULL;
    pHelper->material[1] = NULL;
    pHelper->effectArray = NULL;
    pHelper->node = NULL;
    pHelper->pNode = gfdNodeCreate();
    pHelper->pItemArray = NULL;
    pHelper->current.anim = 0xFFFF;
    pHelper->next.anim = 0xFFFF;
    *(u8 *)&pHelper->params = 0;
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, 16);
    return pHelper;
}

#else
#ifdef NON_MATCHING
// 18/44 words differ
gfdEPLHelper *gfdEPLHelperCreate(u32 type, void *pParams)
{
    gfdEPLHelper *pHelper = (gfdEPLHelper *)gfdMemAllocCore(sizeof(gfdEPLHelper));

    pHelper->transform.col0.x = 1.0f;
    pHelper->transform.col0.y = 0.0f;
    pHelper->transform.col0.z = 0.0f;
    pHelper->transform.col0.w = 0.0f;
    pHelper->transform.col1.x = 0.0f;
    pHelper->transform.col1.y = 1.0f;
    pHelper->transform.col1.z = 0.0f;
    pHelper->transform.col1.w = 0.0f;
    pHelper->transform.col2.x = 0.0f;
    pHelper->transform.col2.y = 0.0f;
    pHelper->transform.col2.z = 1.0f;
    pHelper->transform.col2.w = 0.0f;
    pHelper->transform.col3.x = 0.0f;
    pHelper->transform.col3.y = 0.0f;
    pHelper->transform.col3.z = 0.0f;
    pHelper->transform.col3.w = 1.0f;
    pHelper->scale.x = 1.0f;
    pHelper->scale.y = 1.0f;
    pHelper->scale.z = 1.0f;
    pHelper->type = type;
    pHelper->rgba = -1;
    pHelper->dirty = 5;
    pHelper->material[0] = NULL;
    pHelper->material[1] = NULL;
    pHelper->effectArray = NULL;
    pHelper->node = NULL;
    pHelper->pNode = gfdNodeCreate();
    pHelper->pItemArray = NULL;
    pHelper->current.anim = 0xFFFF;
    pHelper->next.anim = 0xFFFF;
    *(u8 *)&pHelper->params = 0;
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, 16);
    return pHelper;
}

#else
INCLUDE_ASM(gfdEPLHelperCreate);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

void gfdEPLHelperRelease(gfdEPLHelper *pHelper)
{
    if (pHelper->material[1] != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pHelper->material[1]);
    }
    if (pHelper->material[0] != NULL) {
        gfdMeshDetachAll((gfdMesh *)((gfdAsset **)pHelper->material[0])[1]);
        gfdEPLMaterialRelease((gfdAsset **)pHelper->material[0]);
    }
    if (pHelper->effectArray != NULL) {
        gfdMeshRelease(pHelper->effectArray);
    }
    if (pHelper->node != NULL) {
        gfdEPLRelease((s64)pHelper->node);
    }
    if (pHelper->pItemArray != NULL) {
        gfdItemArrayRelease((gfdItemArray *)pHelper->pItemArray);
    }
    gfdNodeRelease(pHelper->pNode);
    gfdEPLParameterRelease((gfdEPLParameter *)pHelper->pParamBlock);
    gfdMemFree(pHelper);
}

INCLUDE_ASM(gfdEPLHelperClone);
void gfdMeshAttachAll(gfdMesh *pMesh, gfdObject *pObject)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(255, 8, NULL, 0xFF000007);
    s32 count = gfdNodeCollectHelper((gfdNodeHierarchy *)pMesh->hierarchy, pArray);

    if (count > 0) {
        gfdNode **ppNodes = (gfdNode **)pArray->buffer;

        gfdObjectAddRef(pObject);
        gfdMeshCreateAttachmentObject(pMesh, *ppNodes++, pObject);
        gfdObjectReleaseDelayed(pObject);
        while (--count != 0) {
            gfdObject *pClone = gfdObjectClone(pObject);
            gfdMeshCreateAttachmentObject(pMesh, *ppNodes++, pClone);
            gfdObjectReleaseDelayed(pClone);
        }
    }
    gfdItemArrayRelease(pArray);
}

INCLUDE_ASM(gfdEPLHelperUpdate);
#ifdef NON_MATCHING
// 32/152 words differ
void gfdEPLHelperRender(u32 prioGrp, gfdEPLHelperRenderContext *pContext)
{
    if (pContext->isActive) {
        if (pContext->pMesh != 0) {
            if (pContext->pEpl != 0) {
                gfdMeshRender(prioGrp, pContext->pMesh);
            }
        } else if (pContext->pEpl != 0) {
            gfdEPLRender(prioGrp, pContext->pEpl);
        }
    } else {
        gfdAsset **pMeshMaterial = pContext->pMaterial;
        if (pMeshMaterial != NULL) {
            if (pContext->pLastMaterial != 0) {
                gfdMeshRender(prioGrp, (gfdMesh *)pMeshMaterial[1]);
            }
        } else if (pContext->pLastMaterial != 0) {
            gfdEPLRender(prioGrp, (gfdEPL *)(pContext->pLastMaterial)[1]);
        }
    }
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
void gfdEPLHelperRender(u32 prioGrp, gfdEPLHelperRenderContext *pContext)
{
    if (pContext->isActive) {
        if (pContext->pMesh != NULL) {
            if (pContext->pEpl == NULL) {
                return;
            }
            gfdMeshRender(prioGrp, pContext->pMesh);
            return;
        }
        if (pContext->pEpl == NULL) {
            return;
        }
        gfdEPL *pEpl = pContext->pEpl;
        if (pEpl != NULL) {
            gfdEPLRender(prioGrp, pEpl);
        }
        return;
    }
    if (pContext->pMaterial != NULL) {
        if (pContext->pLastMaterial == NULL) {
            return;
        }
        gfdMeshRender(prioGrp, (gfdMesh *)pContext->pMaterial[1]);
        return;
    }
    if (pContext->pLastMaterial == NULL) {
        return;
    }
    gfdAsset **pLast = pContext->pLastMaterial;
    if (pLast != NULL) {
        gfdEPLRender(prioGrp, (gfdEPL *)pLast[1]);
    }
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
void gfdEPLHelperRender(u32 prioGrp, gfdEPLHelperRenderContext *pContext)
{
    if (pContext->isActive) {
        gfdMesh *pMesh = pContext->pMesh;
        gfdEPL *pEpl = pContext->pEpl;
        if (pMesh != NULL) {
            if (pEpl != NULL) {
                gfdMeshRender(prioGrp, pMesh);
            }
        } else if (pEpl != NULL) {
            gfdEPL *pTarget = pContext->pEpl;
            if (pTarget != NULL) {
                gfdEPLRender(prioGrp, pTarget);
            }
        }
    } else {
        gfdAsset **pMaterial = pContext->pMaterial;
        gfdAsset **pLast = pContext->pLastMaterial;
        if (pMaterial != NULL) {
            if (pLast != NULL) {
                gfdMeshRender(prioGrp, (gfdMesh *)pMaterial[1]);
            }
        } else if (pLast != NULL) {
            gfdAsset **pTarget = pContext->pLastMaterial;
            if (pTarget != NULL) {
                gfdEPLRender(prioGrp, (gfdEPL *)pTarget[1]);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
void gfdEPLHelperRender(u32 prioGrp, gfdEPLHelperRenderContext *pContext)
{
    if (pContext->isActive) {
        gfdMesh *pMesh = pContext->pMesh;
        gfdEPL *pEpl = pContext->pEpl;
        if (pMesh != NULL) {
            if (pEpl != NULL) {
                gfdMeshRender(prioGrp, pMesh);
            }
        } else if (pEpl != NULL && pContext->pEpl != NULL) {
            gfdEPLRender(prioGrp, pContext->pEpl);
        }
    } else {
        gfdAsset **pMaterial = pContext->pMaterial;
        gfdAsset **pLast = pContext->pLastMaterial;
        if (pMaterial != NULL) {
            if (pLast != NULL) {
                gfdMeshRender(prioGrp, (gfdMesh *)pMaterial[1]);
            }
        } else if (pLast != NULL && pContext->pLastMaterial != NULL) {
            gfdEPLRender(prioGrp, (gfdEPL *)pContext->pLastMaterial[1]);
        }
    }
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
void gfdEPLHelperRender(u32 prioGrp, gfdEPLHelperRenderContext *pContext)
{
    if (pContext->isActive)
    {
        if (pContext->pMesh != NULL)
        {
            if (pContext->pEpl == NULL)
            {
                return;
            }
            gfdMeshRender(prioGrp, pContext->pMesh);
        }
        else if (pContext->pEpl != NULL)
        {
            if (pContext->pEpl != NULL)
            {
                gfdEPLRender(prioGrp, pContext->pEpl);
            }
        }
    }
    else if (pContext->pMaterial != NULL)
    {
        if (pContext->pLastMaterial != NULL)
        {
            gfdMeshRender(prioGrp, (gfdMesh *)pContext->pMaterial[1]);
        }
    }
    else if (pContext->pLastMaterial != NULL)
    {
        gfdEPLRender(prioGrp, (gfdEPL *)pContext->pLastMaterial[1]);
    }
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
void gfdEPLHelperRender(u32 prioGrp, gfdEPLHelperRenderContext *pContext)
{
    if (pContext->isActive)
    {
        if (pContext->pMesh != NULL)
        {
            if (pContext->pEpl != NULL)
            {
                gfdMeshRender(prioGrp, pContext->pMesh);
            }
            return;
        }
        if (pContext->pEpl == NULL)
        {
            return;
        }
        gfdEPL *pEpl = pContext->pEpl;
        if (pEpl != NULL)
        {
            gfdEPLRender(prioGrp, pEpl);
        }
        return;
    }
    if (pContext->pMaterial != NULL)
    {
        if (pContext->pLastMaterial != NULL)
        {
            gfdMeshRender(prioGrp, (gfdMesh *)pContext->pMaterial[1]);
        }
        return;
    }
    if (pContext->pLastMaterial == NULL)
    {
        return;
    }
    gfdAsset **pLast = pContext->pLastMaterial;
    if (pLast != NULL)
    {
        gfdEPLRender(prioGrp, (gfdEPL *)pLast[1]);
    }
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
void gfdEPLHelperRender(u32 prioGrp, gfdEPLHelperRenderContext *pContext)
{
    if (pContext->isActive) {
        if (pContext->pMesh != NULL) {
            if (pContext->pEpl != NULL) {
                gfdMeshRender(prioGrp, pContext->pMesh);
            }
        } else if (pContext->pEpl != NULL) {
            gfdEPLRender(prioGrp, pContext->pEpl);
        }
    } else if (pContext->pMaterial != NULL) {
        if (pContext->pLastMaterial != NULL) {
            gfdMeshRender(prioGrp, (gfdMesh *)pContext->pMaterial[1]);
        }
    } else if (pContext->pLastMaterial != NULL) {
        gfdEPLRender(prioGrp, (gfdEPL *)pContext->pLastMaterial[1]);
    }
}
#else
INCLUDE_ASM(gfdEPLHelperRender);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdEPLHelperSetTransform);
#ifdef NON_MATCHING
// 6/8 words differ
void gfdEPLHelperSetScale(gfdEPLHelper *pHelper, _VmathVector3 *pScl)
{
    pHelper->scale.x = pScl->x;
    pHelper->scale.y = pScl->y;
    pHelper->scale.z = pScl->z;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void gfdEPLHelperSetScale(gfdEPLHelper *pHelper, _VmathVector3 *pScl)
{
    pHelper->scale.z = pScl->z;
    pHelper->scale.y = pScl->y;
    pHelper->scale.x = pScl->x;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void gfdEPLHelperSetScale(gfdEPLHelper *pHelper, _VmathVector3 *pScl)
{
    f32 x = pScl->x;
    f32 y = pScl->y;
    f32 z = pScl->z;
    pHelper->scale.x = x;
    pHelper->scale.y = y;
    pHelper->scale.z = z;
}

#else
INCLUDE_ASM(gfdEPLHelperSetScale);
#endif

#endif

#endif

void gfdEPLHelperSetColor(gfdEPLHelper * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

void gfdEPLHelperReset(gfdEPLHelper *pHelper)
{
    gfdEPLItemList *pItemArray;

    pHelper->current.anim = 0xFFFF;
    pHelper->next.anim = 0xFFFF;
    pItemArray = pHelper->pItemArray;
    pHelper->dirty = 1;
    if (pItemArray != NULL) {
        s32 count = pItemArray->count;
        if (count > 0) {
            gfdEPL **ppItems = (gfdEPL **)pItemArray->pItems;
            do {
                gfdEPLReset(*ppItems++);
            } while (--count != 0);
        }
    }
    if (*(u8 *)&pHelper->params != 0) {
        if (pHelper->node != NULL) {
            gfdEPLReset(pHelper->node);
        }
    } else if (pHelper->material[1] != NULL) {
        gfdEPLReset((gfdEPL *)((gfdAsset **)pHelper->material[1])[1]);
    }
}

u32 gfdEPLHelperGetTypeMax()
{
    return 3;
}

char *gfdEPLHelperGetName(u32 type)
{
    return gfdEPLHelperTypeTable[type];
}

void gfdEPLHelperSetAsset(gfdEPLHelper *pHelper, gfdAsset *pAsset, u32 slot)
{
    void *pObject;

    if (slot > 1) {
        return;
    }
    if (*(u8 *)&pHelper->params != 0) {
        if (slot != 0) {
            if (pHelper->node != NULL) {
                gfdEPLRelease((s64)pHelper->node);
                pHelper->node = NULL;
            }
        } else if (pHelper->effectArray != NULL) {
            gfdMeshRelease(pHelper->effectArray);
            pHelper->effectArray = NULL;
        }
        if (pAsset == NULL) {
            return;
        }
        pObject = gfdAssetCloneHandle(pAsset);
        if (slot != 0) {
            pHelper->node = (gfdEPL *)pObject;
        } else {
            pHelper->effectArray = (gfdMesh *)pObject;
        }
    } else {
        gfdAsset **pMaterial;

        if (pHelper->material[slot] != NULL) {
            gfdEPLMaterialRelease((gfdAsset **)pHelper->material[slot]);
            pHelper->material[slot] = NULL;
        }
        if (pAsset == NULL) {
            return;
        }
        pMaterial = gfdEPLMaterialCreate(pAsset);
        pHelper->material[slot] = pMaterial;
        pObject = pMaterial[1];
    }
    if (slot != 0) {
        gfdEPLSetNode((gfdEPL *)pObject, pHelper->pNode);
    } else {
        gfdMeshSetNode((gfdMesh *)pObject, pHelper->pNode);
    }
}

#ifdef NON_MATCHING
// 8/11 words differ
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot)
{
    gfdAsset *result = NULL;
    if (slot <= 1)
    {
        if (*(u8 *)&pHelper->params == 0)
        {
            gfdAsset **pEntry = (gfdAsset **)pHelper->material[slot];
            result = pEntry ? *pEntry : NULL;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot)
{
    gfdAsset *pAsset = NULL;

    if (slot <= 1 && *(u8 *)&pHelper->params == 0) {
        gfdAsset **pEntry = (gfdAsset **)pHelper->material[slot];
        return pEntry != NULL ? *pEntry : NULL;
    }
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot)
{
    gfdAsset *pAsset = NULL;

    if (slot <= 1 && *(u8 *)&pHelper->params == 0) {
        gfdAsset **pEntry = (gfdAsset **)pHelper->material[slot];
        if (pEntry != NULL) {
            pAsset = *pEntry;
        }
    }
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot)
{
    gfdAsset *pAsset = NULL;

    if (slot < 2) {
        if (*(u8 *)&pHelper->params == 0) {
            gfdAsset **pEntry = (gfdAsset **)pHelper->material[slot];
            return pEntry != NULL ? *pEntry : NULL;
        }
    }
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot)
{
    gfdAsset *pAsset = NULL;
    if (slot <= 1)
    {
        if (*(u8 *)&pHelper->params == 0)
        {
            gfdAsset **pMaterial = (gfdAsset **)pHelper->material[slot];
            if (pMaterial != NULL)
            {
                pAsset = *pMaterial;
            }
        }
    }
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot)
{
    gfdAsset *pAsset = NULL;
    if (slot <= 1 && *(u8 *)&pHelper->params == 0)
    {
        gfdAsset **pMaterial = (gfdAsset **)pHelper->material[slot];
        pAsset = pMaterial != NULL ? *pMaterial : NULL;
    }
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
gfdAsset *gfdEPLHelperGetAsset(gfdEPLHelper *pHelper, u32 slot)
{
    gfdAsset *pAsset = NULL;

    if (slot < 2) {
        if (*(u8 *)&pHelper->params == 0) {
            gfdAsset **pMaterial = (gfdAsset **)pHelper->material[slot];
            pAsset = pMaterial != NULL ? *pMaterial : NULL;
        }
    }
    return pAsset;
}

#else
INCLUDE_ASM(gfdEPLHelperGetAsset);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdEPLHelperStreamRead);
INCLUDE_ASM(gfdEPLHelperStreamWrite);
void gfdEPLHelperSetParameter(gfdEPLHelper *pHelper, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pHelper->pParamBlock);
    gfdEPLParameterRelease((gfdEPLParameter *)pHelper->pParamBlock);
    pHelper->pParamBlock = (gfdEPLHelper_tag_C0_t *)gfdEPLParameterCreate(pParams, size);
}

void *gfdEPLHelperGetParameter(gfdEPLHelper *pHelper)
{
    return gfdEPLLoadPointer((void **)&pHelper->pParamBlock->pData);
}

INCLUDE_ASM(gfdEPLHelperApplyKey);
void gfdEPLHelperSetDirty(gfdEPLHelper *pHelper)
{
    if (*(u8 *)&pHelper->params != 0)
    {
        if (pHelper->effectArray == NULL && pHelper->node == NULL)
        {
            return;
        }
    }
    else if (pHelper->material[0] == NULL && pHelper->material[1] == NULL)
    {
        return;
    }
    pHelper->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLDirectionalParticleAlloc);
