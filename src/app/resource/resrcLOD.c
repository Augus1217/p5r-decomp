#include "include_asm.h"
#include "app/resource/resrcLOD.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "app/field/fldProperty.h"

gfdItemArray *resrcLodCollect(gfdNode *pNode)
{
    gfdItemArray *items = gfdItemArrayCreateHint(5, 128, NULL, 0xFF000007);

    collectHierarchyRecursive_1(pNode, items, 1);
    if (items->count != 0) {
        return items;
    }
    gfdItemArrayRelease(items);
    return NULL;
}

INCLUDE_ASM(collectHierarchyRecursive_1);
INCLUDE_ASM(resrcLodUpdate);
INCLUDE_ASM(collectLodObjectRecursive);
s64 sortOrder(resrcLodDistance *pA, resrcLodDistanceB *pB)
{
    return (u32)(s32)(pA->distance - pB->distance);
}

#ifdef NON_MATCHING
// 1/30 words differ
void resrcLODSetHierarchyAlpha(resrcLODHierarchy *pHierarchy, f32 alpha)
{
    resrcLODMaterialLink *pLink;
    resrcLODHierarchy *pChild;
    resrcLODMaterial *pMaterial;

    for (pLink = pHierarchy->pMaterialLink; pLink; pLink = (resrcLODMaterialLink *)pLink->pNext)
    {
        if (pLink->type == 4)
        {
            pMaterial = (resrcLODMaterial *)pLink->pMaterial;
            gfdMaterialSetLodAlpha(pMaterial, pMaterial->colorR, pMaterial->colorG, pMaterial->colorB, alpha);
        }
    }
    for (pChild = pHierarchy->pChild; pChild; pChild = *(resrcLODHierarchy **)pChild->unke0)
    {
        resrcLODSetHierarchyAlpha(pChild, alpha);
    }
}

#else
#ifdef NON_MATCHING
// 1/32 words differ
void resrcLODSetHierarchyAlpha(resrcLODHierarchy *pHierarchy, f32 alpha)
{
    resrcLODMaterialLink *pLink;
    resrcLODHierarchy *pChild;
    resrcLODMaterial *pMaterial;

    for (pLink = pHierarchy->pMaterialLink; pLink; pLink = (resrcLODMaterialLink *)pLink->pNext)
    {
        if (pLink->type == 4)
        {
            pMaterial = (resrcLODMaterial *)pLink->pMaterial;
            gfdMaterialSetLodAlpha(pMaterial, pMaterial->colorR, pMaterial->colorG, pMaterial->colorB, alpha);
        }
    }
    for (pChild = pHierarchy->pChild; pChild; pChild = *(resrcLODHierarchy **)pChild->unke0)
    {
        resrcLODSetHierarchyAlpha(pChild, alpha);
    }
}

#else
#ifdef NON_MATCHING
// 1/32 words differ
void resrcLODSetHierarchyAlpha(resrcLODHierarchy *pHierarchy, f32 alpha)
{
    resrcLODMaterialLink *pLink;
    resrcLODHierarchy *pChild;
    resrcLODMaterial *pMaterial;

    for (pLink = pHierarchy->pMaterialLink; pLink != NULL; pLink = (resrcLODMaterialLink *)pLink->pNext)
    {
        if (pLink->type == 4)
        {
            pMaterial = (resrcLODMaterial *)pLink->pMaterial;
            gfdMaterialSetLodAlpha(pMaterial, pMaterial->colorR, pMaterial->colorG, pMaterial->colorB, alpha);
        }
    }
    for (pChild = pHierarchy->pChild; pChild != NULL; pChild = *(resrcLODHierarchy **)pChild->unke0)
    {
        resrcLODSetHierarchyAlpha(pChild, alpha);
    }
}

#else
#ifdef NON_MATCHING
// 1/32 words differ
void resrcLODSetHierarchyAlpha(resrcLODHierarchy *pHierarchy, f32 alpha)
{
    resrcLODMaterialLink *pLink;
    resrcLODHierarchy *pChild;
    resrcLODMaterial *pMaterial;

    for (pLink = pHierarchy->pMaterialLink; pLink != NULL; pLink = (resrcLODMaterialLink *)pLink->pNext)
    {
        if (pLink->type == 4)
        {
            pMaterial = (resrcLODMaterial *)pLink->pMaterial;
            gfdMaterialSetLodAlpha(pMaterial, pMaterial->colorR, pMaterial->colorG, pMaterial->colorB, alpha);
        }
    }
    for (pChild = pHierarchy->pChild; pChild != NULL; pChild = *(resrcLODHierarchy **)pChild->unke0)
    {
        resrcLODSetHierarchyAlpha(pChild, alpha);
    }
}
#else
INCLUDE_ASM(resrcLODSetHierarchyAlpha);
#endif

#endif

#endif

#endif
