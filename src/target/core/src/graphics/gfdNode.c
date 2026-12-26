#include "include_asm.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/kernel/gfdFreeList.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/utility/gfdHash.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/core/src/utility/gfdItemArray.h"

#ifdef NON_MATCHING
// 30/88 words differ
void gfdNodeInitialize(gfdNode *pNode)
{
    pNode->link.root = pNode;
    pNode->link.skinBoneIndex = -1;
    pNode->link.terminate = 0;
    pNode->link.child = NULL;
    pNode->link.next = NULL;
    pNode->visibility = 1.0f;
    pNode->objectHead = NULL;
    pNode->objectTail = NULL;
    gfdObjectInitialize(&pNode->object, 3);
    pNode->transform.rotate.x = 0.0f;
    pNode->transform.rotate.y = 0.0f;
    pNode->transform.rotate.z = 0.0f;
    pNode->transform.rotate.w = 1.0f;
    pNode->name.flags = 0;
    pNode->localTm.col0.y = 0.0f;
    pNode->localTm.col0.z = 0.0f;
    pNode->localTm.col0.w = 0.0f;
    pNode->localTm.col1.x = 0.0f;
    pNode->localTm.col1.y = 1.0f;
    pNode->localTm.col2.z = 1.0f;
    pNode->localTm.col2.w = 0.0f;
    pNode->localTm.col3.x = 0.0f;
    pNode->localTm.col3.y = 0.0f;
    pNode->localTm.col3.z = 0.0f;
    pNode->localTm.col3.w = 1.0f;
    pNode->worldTm.col0.x = 1.0f;
    pNode->worldTm.col0.y = 0.0f;
    pNode->worldTm.col0.z = 0.0f;
    pNode->worldTm.col0.w = 0.0f;
    pNode->worldTm.col1.x = 0.0f;
    pNode->worldTm.col1.y = 1.0f;
    pNode->worldTm.col2.z = 1.0f;
    pNode->worldTm.col2.w = 0.0f;
    pNode->worldTm.col3.x = 0.0f;
    pNode->worldTm.col3.y = 0.0f;
    pNode->worldTm.col3.z = 0.0f;
    pNode->worldTm.col3.w = 1.0f;
    pNode->localTm.col0.x = 1.0f;
    pNode->transform.translate.x = 0.0f;
    pNode->transform.translate.y = 0.0f;
    pNode->transform.translate.z = 0.0f;
    pNode->transform.scale.x = 1.0f;
    pNode->transform.scale.y = 1.0f;
    pNode->transform.scale.z = 1.0f;
    pNode->property = NULL;
    pNode->name.string = NULL;
    pNode->name.length = 0;
    pNode->name.hash = 0;
    pNode->localTm.col1.z = 0.0f;
    pNode->localTm.col1.w = 0.0f;
    pNode->localTm.col2.x = 0.0f;
    pNode->localTm.col2.y = 0.0f;
    pNode->worldTm.col1.z = 0.0f;
    pNode->worldTm.col1.w = 0.0f;
    pNode->worldTm.col2.x = 0.0f;
    pNode->worldTm.col2.y = 0.0f;
}

#else
INCLUDE_ASM(gfdNodeInitialize);
#endif

#ifdef NON_MATCHING
// 7/44 words differ
gfdProperty *gfdNodeFinalize(gfdNode *pNode)
{
    gfdNode *pParent = pNode->object.parent;
    gfdNode *pPrev;
    gfdNode *pChild;
    gfdObject *pObject;
    gfdObject *pPrevObject;

    if (pParent)
    {
        pChild = (gfdNode *)pParent->link.child;
        if (pChild == pNode)
        {
            pParent->link.child = (gfdNodeLink_tag_8_t *)pNode->link.next;
        }
        else
        {
            do
            {
                pPrev = pChild;
                pChild = (gfdNode *)pChild->link.next;
            } while (pChild != pNode);
            pPrev->link.next = pNode->link.next;
        }
        pNode->object.parent = NULL;
        pNode->link.next = NULL;
        gfdNodeSetRootRecursive(pNode, pNode);
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        pChild->object.parent = NULL;
    }
    for (pObject = pNode->objectTail; pObject; pObject = pPrevObject)
    {
        pPrevObject = pObject->prev;
        gfdObjectRelease(pObject);
    }
    gfdNameClear(&pNode->name);
    if (pNode->property)
    {
        gfdPropertyRelease(pNode->property);
    }
    return pNode->property;
}
#else
INCLUDE_ASM(gfdNodeFinalize);
#endif

gfdNode *gfdNodeGetParent(gfdNode * pCamera)
{
    return pCamera->object.parent;
}

INCLUDE_ASM(gfdNodeDetachChild);
INCLUDE_ASM(gfdNodeCreate);
INCLUDE_ASM(gfdNodeReleaseDelayed);
void gfdNodeDestroy(gfdNode *pNode)
{
    gfdNodeFinalize(pNode);
    gfdFreeListFree(appResrcSysBase->gfdNodeFreeList, pNode);
}

INCLUDE_ASM(gfdNodeRelease);
INCLUDE_ASM(gfdNodeClone);
INCLUDE_ASM(gfdNodeAttachChild);
INCLUDE_ASM(gfdNodeSetRootRecursive);
gfdNode *gfdNodeGetRoot(gfdNode *pNode)
{
    return (gfdNode *)pNode->link.root;
}

INCLUDE_ASM(gfdNodeEvaluateWorldTransform);
#ifdef NON_MATCHING
// 5/5 words differ
void gfdNodeSetTranslate(gfdNode *pNode, _VmathVector3 *pTranslate)
{
    gfdNodeTransform *pTransform = &pNode->transform;
    pTransform->translate.z = pTranslate->z;
    pTransform->translate.y = pTranslate->y;
    pTransform->translate.x = pTranslate->x;
}

#else
INCLUDE_ASM(gfdNodeSetTranslate);
#endif

_VmathVector3 *gfdNodeGetTranslate(gfdNode *pNode)
{
    return &pNode->transform.translate;
}

#ifdef NON_MATCHING
// 3/3 words differ
void gfdNodeSetRotate(gfdNode *pNode, _VmathQuat *pRotate)
{
    pNode->transform.rotate.x = pRotate->x;
    pNode->transform.rotate.y = pRotate->y;
    pNode->transform.rotate.z = pRotate->z;
    pNode->transform.rotate.w = pRotate->w;
}

#else
INCLUDE_ASM(gfdNodeSetRotate);
#endif

_VmathQuat *gfdNodeGetRotate(gfdNode *pNode)
{
    return &pNode->transform.rotate;
}

INCLUDE_ASM(gfdNodeSetRotateAxisAngle);
#ifdef NON_MATCHING
// 5/5 words differ
void gfdNodeSetScale(gfdNode *pNode, _VmathVector3 *pScale)
{
    pNode->transform.scale.x = pScale->x;
    pNode->transform.scale.y = pScale->y;
    pNode->transform.scale.z = pScale->z;
}

#else
INCLUDE_ASM(gfdNodeSetScale);
#endif

_VmathVector3 *gfdNodeGetScale(gfdNode *pNode)
{
    return &pNode->transform.scale;
}

_VmathMatrix4 *gfdNodeGetLocalTransform(gfdNode *pNode)
{
    return &pNode->localTm;
}

_VmathMatrix4 *gfdNodeGetWorldTransform(gfdNode *pNode)
{
    return &pNode->worldTm;
}

INCLUDE_ASM(gfdNodeSetWorldMatrix);
INCLUDE_ASM(gfdNodeApplyKey);
void gfdNodeSetVisible(gfdNode *pNode, char visible)
{
    gfdObject *pObject;

    for (pObject = pNode->objectTail; pObject; pObject = pObject->prev)
    {
        gfdObjectSetVisible(pObject, visible & 1);
    }
}

void gfdNodeSetCulled(gfdNode *pNode, char cull)
{
    gfdObject *pObject;

    for (pObject = pNode->objectTail; pObject; pObject = pObject->prev)
    {
        gfdObjectSetCulled(pObject, cull & 1);
    }
}

INCLUDE_ASM(gfdNodeStreamRead);
s32 gfdNodeStreamWrite(gfdStream *pStream, gfdNode *pNode)
{
    return gfdNodeStreamWriteInside(pStream, pNode, 0);
}

INCLUDE_ASM(gfdNodeStreamWriteInside);
gfdNode *gfdNodeCloneTree(gfdNode *pNode)
{
    return gfdNodeCloneHierarchy(pNode, NULL, 1);
}

INCLUDE_ASM(gfdNodeCloneHierarchy);
INCLUDE_ASM(gfdNodeReleaseHierarchy);
INCLUDE_ASM(gfdNodeReleaseRecursive);
INCLUDE_ASM(gfdNodeEvaluateTransformHierarchy);
j_gfdNode_FA9D70_ret_t *j_gfdNodeEvaluateTransformHierarchy(gfdNode *pNode)
{
    return (j_gfdNode_FA9D70_ret_t *)gfdNodeEvaluateTransformHierarchy(pNode);
}

INCLUDE_ASM(gfdNodeStreamReadHierarchy);
s32 gfdNodeStreamWriteHierarchy(gfdStream *pStream, gfdNode *pRoot)
{
    return gfdNodeStreamWriteHierarchyInsideRecursive(pStream, pRoot, 0, 1);
}

#ifdef NON_MATCHING
// 12/32 words differ
gfdNode *gfdNodeFindHierarchyByName(gfdNode *pRoot, char *pName)
{
    u32 hash = gfdHash32CRCCalc(pName, j_strlen_got(pName));

    return (gfdNameEqualStringHash(&pRoot->name, pName, hash) & 1) ? pRoot : gfdNodeFindHierarchyByNameRecursive(pRoot, pName, hash, 1);
}

#else
#ifdef NON_MATCHING
// 12/32 words differ
gfdNode *gfdNodeFindHierarchyByName(gfdNode *pRoot, char *pName)
{
    u32 hash = gfdHash32CRCCalc(pName, j_strlen_got(pName));

    if (gfdNameEqualStringHash(&pRoot->name, pName, hash) & 1)
    {
        return pRoot;
    }
    return gfdNodeFindHierarchyByNameRecursive(pRoot, pName, hash, 1);
}
#else
INCLUDE_ASM(gfdNodeFindHierarchyByName);
#endif

#endif

#ifdef NON_MATCHING
// 6/36 words differ
gfdNode *gfdNodeFindHierarchyByNameRecursive(gfdNode *pNode, char *pName, u32 hash, char root)
{
    gfdNode *pChild;
    gfdNode *pFound;

    if (pNode->link.terminate)
    {
        if (!(root & 1))
        {
            return NULL;
        }
    }
    if (gfdNameEqualStringHash(&pNode->name, pName, hash) & 1)
    {
        return pNode;
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        pFound = gfdNodeFindHierarchyByNameRecursive(pChild, pName, hash, 0);
        if (pFound)
        {
            return pFound;
        }
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 6/36 words differ
gfdNode *gfdNodeFindHierarchyByNameRecursive(gfdNode *pNode, char *pName, u32 hash, char root)
{
    gfdNode *pChild;
    gfdNode *pFound;

    if (pNode->link.terminate && !(root & 1))
    {
        return NULL;
    }
    if (gfdNameEqualStringHash(&pNode->name, pName, hash) & 1)
    {
        return pNode;
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        pFound = gfdNodeFindHierarchyByNameRecursive(pChild, pName, hash, 0);
        if (pFound)
        {
            return pFound;
        }
    }
    return NULL;
}
#else
INCLUDE_ASM(gfdNodeFindHierarchyByNameRecursive);
#endif

#endif

gfdNode *gfdNodeFindByHelperID(gfdNodeHierarchy *pRoot, u32 helperId)
{
    if (pRoot)
    {
        return gfdNodeFindByHelperIDRecursive(pRoot, helperId, 1);
    }
    return NULL;
}

#ifdef NON_MATCHING
// 7/36 words differ
gfdNode *gfdNodeFindByHelperIDRecursive(gfdNodeHierarchy *pHierarchy, u32 helperId, char ignoreTerminate)
{
    gfdNode *pNode = (gfdNode *)pHierarchy;
    gfdPropertyChunk *pChunk;
    gfdNode *pChild;
    gfdNode *pFound;

    if (pNode->link.terminate && !(ignoreTerminate & 1))
    {
        return NULL;
    }
    if (pNode->property)
    {
        pChunk = gfdPropertyFind((gfdProperty *)pNode->property, "gfdHelperID");
        if (pChunk && pChunk->value == helperId)
        {
            return pNode;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        pFound = gfdNodeFindByHelperIDRecursive((gfdNodeHierarchy *)pChild, helperId, 0);
        if (pFound)
        {
            return pFound;
        }
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 5/36 words differ
gfdNode *gfdNodeFindByHelperIDRecursive(gfdNodeHierarchy *pHierarchy, u32 helperId, char ignoreTerminate)
{
    gfdNode *pNode = (gfdNode *)pHierarchy;
    gfdPropertyChunk *pChunk;
    gfdNode *pChild;
    gfdNode *pFound;

    if (pNode->link.terminate && !(ignoreTerminate & 1))
    {
        return NULL;
    }
    if (pNode->property)
    {
        pChunk = gfdPropertyFind((gfdProperty *)pNode->property, "gfdHelperID");
        if (pChunk && pChunk->value == helperId)
        {
            return pNode;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        pFound = gfdNodeFindByHelperIDRecursive((gfdNodeHierarchy *)pChild, helperId, 0);
        if (pFound)
        {
            return pFound;
        }
    }
    return NULL;
}
#else
INCLUDE_ASM(gfdNodeFindByHelperIDRecursive);
#endif

#endif

u32 gfdNodeGetCount(gfdNode *pNode)
{
    return gfdNodeGetCountRecursive(pNode, true);
}

u32 gfdNodeGetCountRecursive(gfdNode *pNode, bool ignoreTerminate)
{
    u32 count;
    gfdNode *pChild;

    if (pNode->link.terminate && !ignoreTerminate)
    {
        return 0;
    }
    count = 1;
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        count += gfdNodeGetCountRecursive(pChild, false);
    }
    return count;
}

u32 gfdNodeCollect(gfdNode *pNode, gfdItemArray *pArray)
{
    return gfdNodeCollectRecursive(pNode, pArray, 1);
}

#ifdef NON_MATCHING
// 5/32 words differ
u32 gfdNodeCollectRecursive(gfdNode *pNode, gfdItemArray *pArray, char ignoreTerminate)
{
    u32 count;
    gfdNode *pChild;

    if (pNode->link.terminate && (ignoreTerminate & 1) == 0)
    {
        return 0;
    }
    gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
    count = 1;
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        count += gfdNodeCollectRecursive(pChild, pArray, 0);
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 5/32 words differ
u32 gfdNodeCollectRecursive(gfdNode *pNode, gfdItemArray *pArray, char ignoreTerminate)
{
    u32 count;
    gfdNode *pChild;

    if (pNode->link.terminate && !(ignoreTerminate & 1))
    {
        return 0;
    }
    gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
    count = 1;
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        count += gfdNodeCollectRecursive(pChild, pArray, 0);
    }
    return count;
}
#else
INCLUDE_ASM(gfdNodeCollectRecursive);
#endif

#endif

u32 gfdNodeGetObjectCount(gfdNode *pNode, u32 type)
{
    return gfdNodeGetObjectCountRecursive(pNode, type, 1);
}

#ifdef NON_MATCHING
// 4/40 words differ
u32 gfdNodeGetObjectCountRecursive(gfdNode *pNode, u32 type, char ignoreTerminate)
{
    u32 count;
    gfdObject *pObject;
    gfdNode *pChild;

    if (pNode->link.terminate && !(ignoreTerminate & 1))
    {
        return 0;
    }
    count = type == 3;
    for (pObject = pNode->objectTail; pObject; pObject = pObject->prev)
    {
        count += (type == 0) | (pObject->id == type);
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        count += gfdNodeGetObjectCountRecursive(pChild, type, 0);
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 4/40 words differ
u32 gfdNodeGetObjectCountRecursive(gfdNode *pNode, u32 type, char ignoreTerminate)
{
    u32 count;
    gfdObject *pObject;
    gfdNode *pChild;

    if (pNode->link.terminate && !(ignoreTerminate & 1))
    {
        return 0;
    }
    count = type == 3;
    for (pObject = pNode->objectTail; pObject; pObject = pObject->prev)
    {
        count += (type == 0) | (pObject->id == type);
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        count += gfdNodeGetObjectCountRecursive(pChild, type, 0);
    }
    return count;
}
#else
INCLUDE_ASM(gfdNodeGetObjectCountRecursive);
#endif

#endif

u32 gfdNodeCollectObject(gfdNode *pNode, u32 type, gfdItemArray *pArray)
{
    return gfdNodeCollectObjectRecursive(pNode, type, pArray, 1);
}

INCLUDE_ASM(gfdNodeCollectObjectRecursive);
u32 gfdNodeCollectHelper(gfdNodeHierarchy *node, gfdItemArray *pArray)
{
    return gfdNodeCollectHelperRecursive(node, pArray, true);
}

u32 gfdNodeCollectHelperRecursive(gfdNodeHierarchy *pHierarchy, gfdItemArray *pArray, bool ignoreTerminate)
{
    gfdNode *pNode = (gfdNode *)pHierarchy;
    u32 count;
    gfdNode *pChild;

    if (pNode->link.terminate && !ignoreTerminate)
    {
        return 0;
    }
    count = 0;
    if (pNode->property && gfdPropertyFind((gfdProperty *)pNode->property, "gfdHelperID"))
    {
        gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pHierarchy;
        count = 1;
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = (gfdNode *)pChild->link.next)
    {
        count += gfdNodeCollectHelperRecursive((gfdNodeHierarchy *)pChild, pArray, false);
    }
    return count;
}

INCLUDE_ASM(gfdNodeStreamWriteHierarchyInsideRecursive);
