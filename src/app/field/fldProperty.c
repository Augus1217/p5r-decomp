#include "include_asm.h"
#include "app/field/fldProperty.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(fldPropertySearh);
INCLUDE_ASM(findHierarchyRecursive);
gfdItemArray *fldPropertyGetPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 40, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    collectHierarchyRecursive(pNode, pArray, 1);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

INCLUDE_ASM(collectHierarchyRecursive);
INCLUDE_ASM(fldPropertyGetCameraProp);
gfdItemArray *fldPropertyGetLodCameraDistPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 16, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    collectLodCameraDistHierarchyRecursive(pNode, pArray, 1);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

#ifdef NON_MATCHING
// 8/34 words differ
void collectLodCameraDistHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, char root)
{
    gfdPropertyChunk *pChunk;
    gfdItemArrayNewEntry_ret_t *pEntry;
    gfdNode *pChild;

    if (pNode->link.terminate != 0 && !(root & 1))
    {
        return;
    }
    if (pNode->property)
    {
        pChunk = gfdPropertyFind(pNode->property, "fldLODCameraDist");
        if (pChunk)
        {
            pEntry = gfdItemArrayNewEntry(pArray, 0);
            pEntry->pEntry = pNode;
            pEntry->unk8[0] = pChunk->value;
        }
    }
    for (pChild = pNode->link.child; pChild; pChild = pChild->link.next)
    {
        collectLodCameraDistHierarchyRecursive(pChild, pArray, 0);
    }
}
#else
INCLUDE_ASM(collectLodCameraDistHierarchyRecursive);
#endif

gfdItemArray *fldPropertyGetDoorPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 4, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    collectDoorHierarchyRecursive(pNode, pArray, 1);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

INCLUDE_ASM(collectDoorHierarchyRecursive);
gfdItemArray *fldPropertyGetBoxPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 8, NULL, 0xFF000007);
    char root;

    gfdNodeEvaluateWorldTransform(pNode);
    collectBoxHierarchyRecursive(pNode, pArray, root);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

INCLUDE_ASM(collectBoxHierarchyRecursive);
gfdItemArray *fldPropertyGetEncountPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 16, NULL, 0xFF000007);
    char root;

    gfdNodeEvaluateWorldTransform(pNode);
    collectEncHierarchyRecursive(pNode, pArray, root);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

INCLUDE_ASM(collectEncHierarchyRecursive);
INCLUDE_ASM(fldPropertyGetHitObjectPropList);
INCLUDE_ASM(collectHitObjectHierarchyRecursive);
INCLUDE_ASM(fldPropertyFreeHitObject);
gfdItemArray *fldPropertyGetGimmickPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 16, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    collectGimmickHierarchyRecursive(pNode, pArray, 1);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

#ifdef NON_MATCHING
// 8/34 words differ
void collectGimmickHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, char root)
{
    gfdPropertyChunk *pChunk;
    gfdItemArrayNewEntry_ret_t *pEntry;
    gfdNode *pChild;
    s16 terminate = pNode->link.terminate;

    if (terminate == 0 || (root & 1) != 0)
    {
        if (pNode->property)
        {
            pChunk = gfdPropertyFind(pNode->property, "fldGimmick_HitObject");
            if (pChunk)
            {
                pEntry = gfdItemArrayNewEntry(pArray, 0);
                pEntry->pEntry = pNode;
                pEntry->unk8[0] = pChunk->value;
            }
        }
        for (pChild = pNode->link.child; pChild; pChild = pChild->link.next)
        {
            collectGimmickHierarchyRecursive(pChild, pArray, 0);
        }
    }
}
#else
INCLUDE_ASM(collectGimmickHierarchyRecursive);
#endif

INCLUDE_ASM(fldPropertyCreateMementosItems);
#ifdef NON_MATCHING
// 8/34 words differ
s64 fldPropertyAddMementosItems(fldPropertyObj *a0, gfdItemArray *a1, char a3)
{
    gfdPropertyChunk *pChunk;
    gfdItemArrayNewEntry_ret_t *pEntry;
    fldPropertyObj *pChild;

    if (!a0->active || (a3 & 1))
    {
        if (a0->pProperty)
        {
            pChunk = gfdPropertyFind((gfdProperty *)a0->pProperty, "fldMementosIcon");
            if (pChunk)
            {
                pEntry = gfdItemArrayNewEntry(a1, 0);
                pEntry->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)a0;
                pEntry->unk8[0] = pChunk->value;
            }
        }
        for (pChild = (fldPropertyObj *)a0->pFirstChild; pChild; pChild = (fldPropertyObj *)pChild->unke0)
        {
            fldPropertyAddMementosItems(pChild, a1, 0);
        }
    }
}
#else
INCLUDE_ASM(fldPropertyAddMementosItems);
#endif

char fldPropertyGetPhysicsPropList(gfdNode *pNode, fldPropPhysics_t *pProp)
{
    char root;

    if (pNode)
    {
        return collectPhysicsHierarchyRecursive(pNode, pProp, root);
    }
    return 0;
}

INCLUDE_ASM(collectPhysicsHierarchyRecursive);
INCLUDE_ASM(fldMaskObjectAssignNodeMDT);
INCLUDE_ASM(fldPropertyCollectSemi);
INCLUDE_ASM(fldPropertyAddSemiItems);
INCLUDE_ASM(fldPropertyFindKindObj);
INCLUDE_ASM(fldPropertyFindLeaf);
INCLUDE_ASM(findPointCameraObjHierarchyRecursive);
INCLUDE_ASM(findObjectHierarchyRecursive);
INCLUDE_ASM(findActionObjectHierarchyRecursive);
