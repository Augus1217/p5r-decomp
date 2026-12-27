#include "include_asm.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/kernel/gfdFreeList.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/utility/gfdHash.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/graphics/gfdObject.h"
#include "app/field/fldProperty.h"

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
#ifdef NON_MATCHING
// 28/88 words differ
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

#endif

void gfdNodeFinalize(gfdNode *pNode)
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
}

gfdNode *gfdNodeGetParent(gfdNode * pCamera)
{
    return pCamera->object.parent;
}

INCLUDE_ASM(gfdNodeDetachChild);
#ifdef NON_MATCHING
// 32/64 words differ
gfdNode *gfdNodeCreate(void)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(appResrcSysBase->gfdNodeFreeList);

    if (pNode != NULL) {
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
    return pNode;
}
#else
INCLUDE_ASM(gfdNodeCreate);
#endif

INCLUDE_ASM(gfdNodeReleaseDelayed);
void gfdNodeDestroy(gfdNode *pNode)
{
    gfdNodeFinalize(pNode);
    gfdFreeListFree(appResrcSysBase->gfdNodeFreeList, pNode);
}

INCLUDE_ASM(gfdNodeRelease);
#ifdef NON_MATCHING
// 43/72 words differ
gfdNode *gfdNodeClone(gfdNode *pSrc)
{
    gfdNode *pNode = (gfdNode *)gfdFreeListAllocCore(appResrcSysBase->gfdNodeFreeList);
    gfdObject *pObject;
    gfdObject *pClone;
    gfdProperty *pProperty;

    if (pNode != NULL)
    {
        pNode->objectHead = NULL;
        pNode->objectTail = NULL;
        gfdObjectInitialize(&pNode->object, 3);
        pNode->name.flags = 0;
        pNode->name.string = NULL;
        pNode->name.length = 0;
        pNode->name.hash = 0;
        gfdNameCopy(&pNode->name, &pSrc->name);
        pNode->transform.rotate.x = pSrc->transform.rotate.x;
        pNode->transform.rotate.y = pSrc->transform.rotate.y;
        pNode->transform.rotate.z = pSrc->transform.rotate.z;
        pNode->transform.rotate.w = pSrc->transform.rotate.w;
        pNode->transform.translate.x = pSrc->transform.translate.x;
        pNode->transform.translate.y = pSrc->transform.translate.y;
        pNode->transform.translate.z = pSrc->transform.translate.z;
        pNode->transform.scale.x = pSrc->transform.scale.x;
        pNode->transform.scale.y = pSrc->transform.scale.y;
        pNode->transform.scale.z = pSrc->transform.scale.z;
        pNode->link.root = pNode;
        pNode->link.child = NULL;
        pNode->link.next = NULL;
        pNode->link.skinBoneIndex = pSrc->link.skinBoneIndex;
        pNode->link.terminate = 0;
        for (pObject = pSrc->objectTail; pObject != NULL; pObject = pObject->prev)
        {
            if (gfdObjectIsCloneable(pObject))
            {
                pClone = gfdObjectClone(pObject);
                gfdObjectSetNode(pClone, pNode);
            }
        }
        pProperty = (gfdProperty *)pSrc->property;
        if (pProperty != NULL)
        {
            pNode->property = pProperty;
            gfdAtomicIncrement(&pProperty->ref.count);
        }
        else
        {
            pNode->property = NULL;
        }
        pNode->visibility = pSrc->visibility;
    }
    return pNode;
}
#else
INCLUDE_ASM(gfdNodeClone);
#endif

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
#ifdef NON_MATCHING
// 6/8 words differ
void gfdNodeSetTranslate(gfdNode *pNode, _VmathVector3 *pTranslate)
{
    pNode->transform.translate.x = pTranslate->x;
    pNode->transform.translate.y = pTranslate->y;
    pNode->transform.translate.z = pTranslate->z;
}
#else
INCLUDE_ASM(gfdNodeSetTranslate);
#endif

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
#ifdef NON_MATCHING
// 4/12 words differ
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
#ifdef NON_MATCHING
// 6/8 words differ
void gfdNodeSetScale(gfdNode *pNode, _VmathVector3 *pScale)
{
    f32 x = pScale->x;
    f32 y = pScale->y;
    f32 z = pScale->z;
    pNode->transform.scale.x = x;
    pNode->transform.scale.y = y;
    pNode->transform.scale.z = z;
}
#else
INCLUDE_ASM(gfdNodeSetScale);
#endif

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

#ifdef NON_MATCHING
// 6/36 words differ
void gfdNodeSetWorldMatrix(gfdNode *pNode, _VmathMatrix4 *pMatrix)
{
    pNode->worldTm = *pMatrix;
}
#else
INCLUDE_ASM(gfdNodeSetWorldMatrix);
#endif

#ifdef NON_MATCHING
// 26/32 words differ
void gfdNodeApplyKey(gfdNode *pNode, gfdNodeKey *pKey)
{
    gfdObject *pObject;

    if (pKey->keyType == 17) {
        pNode->transform.translate.x = pKey->translate.x;
        pNode->transform.translate.y = pKey->translate.y;
        pNode->transform.translate.z = pKey->translate.z;
        pNode->transform.rotate.x = pKey->rotate.x;
        pNode->transform.rotate.y = pKey->rotate.y;
        pNode->transform.rotate.z = pKey->rotate.z;
        pNode->transform.rotate.w = pKey->rotate.w;
        pNode->transform.scale.x = pKey->scale.x;
        pNode->transform.scale.y = pKey->scale.y;
        pNode->transform.scale.z = pKey->scale.z;
    } else {
        for (pObject = pNode->objectTail; pObject != NULL; pObject = pObject->prev) {
            gfdObjectApplyKey(pObject, (gfdKeyTrack *)pKey);
        }
    }
}
#else
INCLUDE_ASM(gfdNodeApplyKey);
#endif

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

#ifdef NON_MATCHING
// 11/56 words differ
gfdNodeCloneHierarchy_ret_t *gfdNodeCloneHierarchy(gfdNode *pNode, gfdNode *pRoot, char ignoreTerminate)
{
    gfdNode *pClone;
    gfdNode *pRootNode;
    gfdNode *pChild;
    gfdNode *pCloned;
    gfdNode *pReversed;
    gfdNode *pNext;

    if (pNode->link.terminate && (ignoreTerminate & 1) == 0)
    {
        return NULL;
    }
    pClone = gfdNodeClone(pNode);
    if (pClone == NULL)
    {
        return NULL;
    }
    pRootNode = pClone;
    if (pRoot != NULL)
    {
        pRootNode = pRoot;
        pClone->link.root = pRoot;
    }
    pChild = (gfdNode *)pNode->link.child;
    if (pChild != NULL)
    {
        pReversed = NULL;
        do
        {
            if (!pChild->link.terminate)
            {
                pCloned = (gfdNode *)gfdNodeCloneHierarchy(pChild, pRootNode, 0);
                if (pCloned == NULL)
                {
                    gfdNodeReleaseRecursive(pClone, 1);
                    return NULL;
                }
                pCloned->link.next = pReversed;
                pReversed = pCloned;
                pCloned->object.parent = pClone;
            }
            pChild = (gfdNode *)pChild->link.next;
        } while (pChild != NULL);
        if (pReversed != NULL)
        {
            void *pHead = pClone->link.child;
            do
            {
                pNext = (gfdNode *)pReversed->link.next;
                pReversed->link.next = pHead;
                pClone->link.child = (gfdNodeLink_tag_8_t *)pReversed;
                pHead = pReversed;
                pReversed = pNext;
            } while (pNext != NULL);
        }
    }
    return (gfdNodeCloneHierarchy_ret_t *)pClone;
}
#else
INCLUDE_ASM(gfdNodeCloneHierarchy);
#endif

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

gfdNode *gfdNodeFindHierarchyByName(gfdNode *pRoot, char *pName)
{
    u32 hash = gfdHash32CRCCalc(pName, j_strlen_got(pName));

    return (gfdNameEqualStringHash(&pRoot->name, pName, hash) & 1) ? pRoot : gfdNodeFindHierarchyByNameRecursive(pRoot, pName, hash, 1);
}


gfdNode *gfdNodeFindHierarchyByNameRecursive(gfdNode *pNode, char *pName, u32 hash, bool root)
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


gfdNode *gfdNodeFindByHelperID(gfdNodeHierarchy *pRoot, u32 helperId)
{
    if (pRoot)
    {
        return gfdNodeFindByHelperIDRecursive(pRoot, helperId, 1);
    }
    return NULL;
}

gfdNode *gfdNodeFindByHelperIDRecursive(gfdNodeHierarchy *pHierarchy, u32 helperId, bool ignoreTerminate)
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

u32 gfdNodeCollectRecursive(gfdNode *pNode, gfdItemArray *pArray, bool ignoreTerminate)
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


u32 gfdNodeGetObjectCount(gfdNode *pNode, u32 type)
{
    return gfdNodeGetObjectCountRecursive(pNode, type, 1);
}

u32 gfdNodeGetObjectCountRecursive(gfdNode *pNode, u32 type, bool ignoreTerminate)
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


u32 gfdNodeCollectObject(gfdNode *pNode, u32 type, gfdItemArray *pArray)
{
    return gfdNodeCollectObjectRecursive(pNode, type, pArray, 1);
}

#ifdef NON_MATCHING
// 6/64 words differ
u32 gfdNodeCollectObjectRecursive(gfdNode *pNode, u32 type, gfdItemArray *pArray, char ignoreTerminate)
{
    u32 count;
    gfdObject *pObject;
    gfdNode *pChild;

    if (pNode->link.terminate && (ignoreTerminate & 1) == 0)
    {
        return 0;
    }
    count = 0;
    if (type == 3)
    {
        gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
        count = 1;
    }
    pObject = pNode->objectTail;
    if (pObject != NULL)
    {
        if (type == 0)
        {
            do
            {
                gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pObject;
                pObject = pObject->prev;
                count++;
            } while (pObject != NULL);
        }
        else
        {
            do
            {
                if (pObject->id == type)
                {
                    gfdItemArrayNewEntry_ret_t *pEntry = gfdItemArrayNewEntry(pArray, 0);
                    count++;
                    pEntry->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pObject;
                }
                pObject = pObject->prev;
            } while (pObject != NULL);
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild != NULL; pChild = (gfdNode *)pChild->link.next)
    {
        count += gfdNodeCollectObjectRecursive(pChild, type, pArray, 0);
    }
    return count;
}
#else
INCLUDE_ASM(gfdNodeCollectObjectRecursive);
#endif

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
