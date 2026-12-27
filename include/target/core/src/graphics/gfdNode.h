#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/utility/gfdName.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdNodeInitialize(gfdNode *pNode);
void gfdNodeFinalize(gfdNode *pNode);
gfdNode *gfdNodeGetParent(gfdNode *pNode);
s64 gfdNodeDetachChild(gfdNode *a0);
gfdNode *gfdNodeCreate(void);
s64 gfdNodeReleaseDelayed(gfdNode *a0);
void gfdNodeDestroy(gfdNode *pNode) HIDDEN;
s64 gfdNodeRelease(gfdNode *a0);
gfdNode *gfdNodeClone(gfdNode *pSrc);
s64 gfdNodeAttachChild(gfdNode *a0, gfdNode *a1);
s64 gfdNodeSetRootRecursive(gfdNode *a0, gfdNode *a1);
gfdNode *gfdNodeGetRoot(gfdNode *pNode);
s64 gfdNodeEvaluateWorldTransform(gfdNode *a0);
void gfdNodeSetTranslate(gfdNode *pNode, _VmathVector3 *pTranslate);
_VmathVector3 *gfdNodeGetTranslate(gfdNode *pNode);
void gfdNodeSetRotate(gfdNode *pNode, _VmathQuat *pRotate);
_VmathQuat *gfdNodeGetRotate(gfdNode *pNode);
s64 gfdNodeSetRotateAxisAngle(gfdNode *a0, gfdVec3 *a1, f32 a2);
void gfdNodeSetScale(gfdNode *pNode, _VmathVector3 *pScale);
_VmathVector3 *gfdNodeGetScale(gfdNode *pNode);
_VmathMatrix4 *gfdNodeGetLocalTransform(gfdNode *pNode);
_VmathMatrix4 *gfdNodeGetWorldTransform(gfdNode *pNode);
void gfdNodeSetWorldMatrix(gfdNode *pNode, _VmathMatrix4 *pMatrix);
void gfdNodeApplyKey(gfdNode *pNode, gfdNodeKey *a1);
void gfdNodeSetVisible(gfdNode *pNode, char visible);
void gfdNodeSetCulled(gfdNode *pNode, char cull);
gfdNode *gfdNodeStreamRead(gfdStream *a0);
s32 gfdNodeStreamWrite(gfdStream *pStream, gfdNode *pNode);
s32 gfdNodeStreamWriteInside(gfdStream *pStream, gfdNode *pNode, u64 exclusionBit);
gfdNode *gfdNodeCloneTree(gfdNode *pNode);
gfdNodeCloneHierarchy_ret_t *gfdNodeCloneHierarchy(gfdNode *a0, gfdNode *a1, char a2);
s64 gfdNodeReleaseHierarchy(s64 a1);
s64 gfdNodeReleaseRecursive(gfdNode *a0, u64 a1);
float32x4_t *gfdNodeEvaluateTransformHierarchy(gfdNode *a0);
j_gfdNode_FA9D70_ret_t *j_gfdNodeEvaluateTransformHierarchy(gfdNode *pNode);
s64 gfdNodeStreamReadHierarchy(gfdStream *a0);
s32 gfdNodeStreamWriteHierarchy(gfdStream *pStream, gfdNode *pRoot);
gfdNode *gfdNodeFindHierarchyByName(gfdNode *pRoot, char *pName);
gfdNode *gfdNodeFindHierarchyByNameRecursive(gfdNode *pNode, char *pName, u32 hash, bool root);
gfdNode *gfdNodeFindByHelperID(gfdNodeHierarchy *pRoot, u32 helperId);
gfdNode *gfdNodeFindByHelperIDRecursive(gfdNodeHierarchy *pHierarchy, u32 helperId, bool ignoreTerminate);
u32 gfdNodeGetCount(gfdNode *pNode);
u32 gfdNodeGetCountRecursive(gfdNode *pNode, bool ignoreTerminate);
u32 gfdNodeCollect(gfdNode *pNode, gfdItemArray *pArray);
u32 gfdNodeCollectRecursive(gfdNode *pNode, gfdItemArray *pArray, bool ignoreTerminate);
u32 gfdNodeGetObjectCount(gfdNode *pNode, u32 type);
u32 gfdNodeGetObjectCountRecursive(gfdNode *pNode, u32 type, bool ignoreTerminate);
u32 gfdNodeCollectObject(gfdNode *pNode, u32 type, gfdItemArray *pArray);
u32 gfdNodeCollectObjectRecursive(gfdNode *pNode, u32 type, gfdItemArray *pArray, bool ignoreTerminate);
u32 gfdNodeCollectHelper(gfdNodeHierarchy *node, gfdItemArray *pArray);
u32 gfdNodeCollectHelperRecursive(gfdNodeHierarchy *pHierarchy, gfdItemArray *pArray, bool ignoreTerminate);
s32 gfdNodeStreamWriteHierarchyInsideRecursive(gfdStream *pStream, gfdNode *pNode, u64 exclusionBit, char root);
extern gfdFreeList *gfdNodeFreeList HIDDEN;
#ifdef __cplusplus
}
#endif
