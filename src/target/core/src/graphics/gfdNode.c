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
INCLUDE_ASM(gfdNodeSetScale);
INCLUDE_ASM(gfdNodeGetTransform);
INCLUDE_ASM(gfdNodeSetTranslate);
INCLUDE_ASM(gfdNodeGetTranslate);
INCLUDE_ASM(gfdNodeSetRotateAxisAngle);
INCLUDE_ASM(gfdNodeSetRotate);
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
INCLUDE_ASM(j_gfdNodeEvaluateTransformHierarchy);
INCLUDE_ASM(gfdNodeStreamReadHierarchy);
s32 gfdNodeStreamWriteHierarchy(gfdStream *pStream, gfdNode *pRoot)
{
    return gfdNodeStreamWriteHierarchyInsideRecursive(pStream, pRoot, 0, 1);
}

INCLUDE_ASM(gfdNodeFindHierarchyByName);
INCLUDE_ASM(gfdNodeFindHierarchyByNameRecursive);
INCLUDE_ASM(gfdNodeFindByHelperID);
INCLUDE_ASM(gfdNodeFindByHelperIDRecursive);
INCLUDE_ASM(gfdNodeGetCount);
INCLUDE_ASM(gfdNodeGetCountRecursive);
INCLUDE_ASM(gfdNodeCollect);
INCLUDE_ASM(gfdNodeCollectRecursive);
INCLUDE_ASM(gfdNodeGetObjectCount);
INCLUDE_ASM(gfdNodeGetObjectCountRecursive);
INCLUDE_ASM(gfdNodeCollectObject);
INCLUDE_ASM(gfdNodeCollectObjectRecursive);
INCLUDE_ASM(gfdNodeCollectHelper);
INCLUDE_ASM(gfdNodeCollectHelperRecursive);
INCLUDE_ASM(gfdNodeStreamWriteHierarchyInsideRecursive);
