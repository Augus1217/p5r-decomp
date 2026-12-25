#include "include_asm.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(gfdNodeInitialize);
INCLUDE_ASM(gfdNodeFinalize);
gfdNode *gfdNodeGetParent(gfdNode * pCamera)
{
    return (gfdNode *)pCamera->object.parent;
}

INCLUDE_ASM(gfdNodeDetachChild);
INCLUDE_ASM(gfdNodeCreate);
INCLUDE_ASM(gfdNodeReleaseDelayed);
INCLUDE_ASM(gfdNodeDestroy);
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

    for (pObject = (gfdObject *)pNode->objectTail; pObject; pObject = (gfdObject *)pObject->prev)
    {
        gfdObjectSetVisible(pObject, visible & 1);
    }
}

void gfdNodeSetCulled(gfdNode *pNode, char cull)
{
    gfdObject *pObject;

    for (pObject = (gfdObject *)pNode->objectTail; pObject; pObject = (gfdObject *)pObject->prev)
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
gfdNode *gfdNodeCloneTree(gfdNode *a0)
{
    return gfdNodeCloneHierarchy(a0, NULL, 1);
}

INCLUDE_ASM(gfdNodeCloneHierarchy);
INCLUDE_ASM(gfdNodeReleaseHierarchy);
INCLUDE_ASM(gfdNodeReleaseRecursive);
INCLUDE_ASM(gfdNodeEvaluateTransformHierarchy);
j_gfdNode_FA9D70_ret_t *j_gfdNodeEvaluateTransformHierarchy(gfdNode *a0)
{
    return (j_gfdNode_FA9D70_ret_t *)gfdNodeEvaluateTransformHierarchy(a0);
}

INCLUDE_ASM(gfdNodeStreamReadHierarchy);
s32 gfdNodeStreamWriteHierarchy(gfdStream *pStream, gfdNode *pRoot)
{
    return gfdNodeStreamWriteHierarchyInsideRecursive(pStream, pRoot, 0, 1);
}

INCLUDE_ASM(gfdNodeFindHierarchyByName);
INCLUDE_ASM(gfdNodeFindHierarchyByNameRecursive);
INCLUDE_ASM(gfdNodeFindByHelperID);
INCLUDE_ASM(gfdNodeFindByHelperIDRecursive);
u32 gfdNodeGetCount(gfdNode *a0)
{
    return gfdNodeGetCountRecursive(a0, true);
}

INCLUDE_ASM(gfdNodeGetCountRecursive);
u32 gfdNodeCollect(gfdNode *a0, gfdItemArray *a1)
{
    return gfdNodeCollectRecursive(a0, a1, 1);
}

INCLUDE_ASM(gfdNodeCollectRecursive);
u32 gfdNodeGetObjectCount(gfdNode *a0, u32 type)
{
    return gfdNodeGetObjectCountRecursive(a0, type, 1);
}

INCLUDE_ASM(gfdNodeGetObjectCountRecursive);
u32 gfdNodeCollectObject(gfdNode *a0, u32 type, gfdItemArray *a2)
{
    return gfdNodeCollectObjectRecursive(a0, type, a2, 1);
}

INCLUDE_ASM(gfdNodeCollectObjectRecursive);
u32 gfdNodeCollectHelper(gfdNodeHierarchy *node, gfdItemArray *a1)
{
    return gfdNodeCollectHelperRecursive(node, a1, true);
}

INCLUDE_ASM(gfdNodeCollectHelperRecursive);
INCLUDE_ASM(gfdNodeStreamWriteHierarchyInsideRecursive);
