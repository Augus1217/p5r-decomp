#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/utility/gfdName.h"

struct gfdNodeCloneHierarchy_ret_t
{
    u8 unk0[224];
    s64 unke0;
};
SIZE_ASSERT(gfdNodeCloneHierarchy_ret_t, 232);
OFFSET_ASSERT(gfdNodeCloneHierarchy_ret_t, unk0, 0);
OFFSET_ASSERT(gfdNodeCloneHierarchy_ret_t, unke0, 224);

struct gfdNodeHelper_tag
{
    u8 unk0[224];
    s64 pNext;
};
SIZE_ASSERT(gfdNodeHelper_tag, 232);
OFFSET_ASSERT(gfdNodeHelper_tag, unk0, 0);
OFFSET_ASSERT(gfdNodeHelper_tag, pNext, 224);

struct gfdNodeHierarchy_tag
{
    u8 unk0[216];
    gfdNodeHelper_tag *pHelper;
    u8 unke0[10];
    s16 terminateEnabled;
    u8 unkec[52];
    s64 pProperty;
};
SIZE_ASSERT(gfdNodeHierarchy_tag, 296);
OFFSET_ASSERT(gfdNodeHierarchy_tag, unk0, 0);
OFFSET_ASSERT(gfdNodeHierarchy_tag, pHelper, 216);
OFFSET_ASSERT(gfdNodeHierarchy_tag, unke0, 224);
OFFSET_ASSERT(gfdNodeHierarchy_tag, terminateEnabled, 234);
OFFSET_ASSERT(gfdNodeHierarchy_tag, unkec, 236);
OFFSET_ASSERT(gfdNodeHierarchy_tag, pProperty, 288);

struct gfdNodeKey_tag
{
    u8 unk0[12];
    s32 frame;
    s64 rotate;
    s32 rotateZ;
    s32 rotateW;
    s64 scale;
    s32 scaleZ;
    u8 unk2c[4];
    s32 keyType;
    u8 unk34[4];
};
SIZE_ASSERT(gfdNodeKey_tag, 56);
OFFSET_ASSERT(gfdNodeKey_tag, unk0, 0);
OFFSET_ASSERT(gfdNodeKey_tag, frame, 12);
OFFSET_ASSERT(gfdNodeKey_tag, rotate, 16);
OFFSET_ASSERT(gfdNodeKey_tag, rotateZ, 24);
OFFSET_ASSERT(gfdNodeKey_tag, rotateW, 28);
OFFSET_ASSERT(gfdNodeKey_tag, scale, 32);
OFFSET_ASSERT(gfdNodeKey_tag, scaleZ, 40);
OFFSET_ASSERT(gfdNodeKey_tag, unk2c, 44);
OFFSET_ASSERT(gfdNodeKey_tag, keyType, 48);
OFFSET_ASSERT(gfdNodeKey_tag, unk34, 52);

struct gfdNodeLink_tag
{
    void *root;
    gfdNodeLink_tag_8_t *child;
    void *next;
    s16 skinBoneIndex;
    s16 terminate;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdNodeLink_tag, 32);
OFFSET_ASSERT(gfdNodeLink_tag, root, 0);
OFFSET_ASSERT(gfdNodeLink_tag, child, 8);
OFFSET_ASSERT(gfdNodeLink_tag, next, 16);
OFFSET_ASSERT(gfdNodeLink_tag, skinBoneIndex, 24);
OFFSET_ASSERT(gfdNodeLink_tag, terminate, 26);
OFFSET_ASSERT(gfdNodeLink_tag, unk1c, 28);

struct gfdNodeLink_tag_8_t
{
    u8 unk0[216];
    s64 unkd8;
};
SIZE_ASSERT(gfdNodeLink_tag_8_t, 224);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, unk0, 0);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, unkd8, 216);

struct gfdNodeTransform_tag
{
    _VmathVector3 translate;
    _VmathQuat rotate;
    _VmathVector3 scale;
};
SIZE_ASSERT(gfdNodeTransform_tag, 48);
OFFSET_ASSERT(gfdNodeTransform_tag, translate, 0);
OFFSET_ASSERT(gfdNodeTransform_tag, rotate, 16);
OFFSET_ASSERT(gfdNodeTransform_tag, scale, 32);

struct gfdNode_FA9570_ret_t
{
    u8 unk0[4];
    f32 posY;
    s64 posZ;
};
SIZE_ASSERT(gfdNode_FA9570_ret_t, 16);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, unk0, 0);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, posY, 4);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, posZ, 8);

struct gfdNode_tag
{
    gfdObject_tag object;
    _VmathMatrix4 worldTm;
    _VmathMatrix4 localTm;
    gfdNodeTransform_tag transform;
    gfdNodeLink_tag link;
    gfdName_tag name;
    f32 visibility;
    u8 unk10c[4];
    gfdNode_tag_110_t *objectHead;
    gfdNode_tag_118_t *objectTail;
    void *property;
    u8 unk128[8];
};
SIZE_ASSERT(gfdNode_tag, 304);
OFFSET_ASSERT(gfdNode_tag, object, 0);
OFFSET_ASSERT(gfdNode_tag, worldTm, 32);
OFFSET_ASSERT(gfdNode_tag, localTm, 96);
OFFSET_ASSERT(gfdNode_tag, transform, 160);
OFFSET_ASSERT(gfdNode_tag, link, 208);
OFFSET_ASSERT(gfdNode_tag, name, 240);
OFFSET_ASSERT(gfdNode_tag, visibility, 264);
OFFSET_ASSERT(gfdNode_tag, unk10c, 268);
OFFSET_ASSERT(gfdNode_tag, objectHead, 272);
OFFSET_ASSERT(gfdNode_tag, objectTail, 280);
OFFSET_ASSERT(gfdNode_tag, property, 288);
OFFSET_ASSERT(gfdNode_tag, unk128, 296);

struct gfdNode_tag_110_t
{
    u8 unk0[16];
    s64 pObject;
    s64 pNext;
};
SIZE_ASSERT(gfdNode_tag_110_t, 32);
OFFSET_ASSERT(gfdNode_tag_110_t, unk0, 0);
OFFSET_ASSERT(gfdNode_tag_110_t, pObject, 16);
OFFSET_ASSERT(gfdNode_tag_110_t, pNext, 24);

struct gfdNode_tag_118_t
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(gfdNode_tag_118_t, 24);
OFFSET_ASSERT(gfdNode_tag_118_t, unk0, 0);
OFFSET_ASSERT(gfdNode_tag_118_t, pNext, 16);

struct j_gfdNode_FA9D70_ret_t
{
    s32 unk0;
    u8 unk4[4];
    s32 unk8;
    u8 unkc[4];
    s32 unk10;
    u8 unk14[4];
    s32 unk18;
    u8 unk1c[4];
    s32 unk20;
    u8 unk24[4];
    s32 unk28;
};
SIZE_ASSERT(j_gfdNode_FA9D70_ret_t, 44);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk0, 0);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk4, 4);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk8, 8);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unkc, 12);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk10, 16);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk14, 20);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk18, 24);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk1c, 28);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk20, 32);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk24, 36);
OFFSET_ASSERT(j_gfdNode_FA9D70_ret_t, unk28, 40);

#ifdef __cplusplus
extern "C" {
#endif
void gfdNodeInitialize(gfdNode_tag *pNode);
gfdProperty_tag *gfdNodeFinalize(gfdNode_tag *a0);
gfdNode_tag *gfdNodeGetParent(gfdNode_tag *pNode);
s64 gfdNodeDetachChild(gfdNode_tag *a0);
gfdNode_tag *gfdNodeCreate(void);
s64 gfdNodeReleaseDelayed(gfdNode_tag *a0);
void gfdNodeDestroy(gfdNode_tag *pNode);
s64 gfdNodeRelease(gfdNode_tag *a0);
gfdNode_tag *gfdNodeClone(gfdNode_tag *pSrc);
s64 gfdNodeAttachChild(gfdNode_tag *a0, gfdNode_tag *a1);
s64 gfdNodeSetRootRecursive(gfdNode_tag *a0, gfdNode_tag *a1);
gfdNode_tag *gfdNodeGetRoot(gfdNode_tag *pNode);
s64 gfdNodeEvaluateWorldTransform(gfdNode_tag *a0);
void gfdNodeSetScale(gfdNode_tag *pNode, _VmathVector3 *pScale);
gfdNode_FA9570_ret_t *gfdNodeGetTransform(gfdNode_tag *a0);
void gfdNodeSetTranslate(gfdNode_tag *pNode, _VmathVector3 *pTranslate);
_VmathVector3 *gfdNodeGetTranslate(gfdNode_tag *pNode);
s64 gfdNodeSetRotateAxisAngle(gfdNode_tag *a0, gfdVec3_tag *a1, f32 a2);
void gfdNodeSetRotate(gfdNode_tag *pNode, _VmathQuat *pRotate);
_VmathVector3 *gfdNodeGetScale(gfdNode_tag *pNode);
_VmathMatrix4 *gfdNodeGetLocalTransform(gfdNode_tag *pNode);
_VmathMatrix4 *gfdNodeGetWorldTransform(gfdNode_tag *pNode);
u32 *gfdNodeSetWorldMatrix(gfdNode_tag *result, u32 *a1);
void gfdNodeApplyKey(gfdNode_tag *pNode, gfdNodeKey_tag *a1);
void gfdNodeSetVisible(gfdNode_tag *pNode, char visible);
void gfdNodeSetCulled(gfdNode_tag *pNode, char cull);
gfdNode_tag *gfdNodeStreamRead(gfdStream_tag *a0);
s32 gfdNodeStreamWrite(gfdStream_tag *pStream, gfdNode_tag *pNode);
s32 gfdNodeStreamWriteInside(gfdStream_tag *pStream, gfdNode_tag *pNode, u64 exclusionBit);
gfdNode_tag *gfdNodeCloneTree(gfdNode_tag *a0);
gfdNodeCloneHierarchy_ret_t *gfdNodeCloneHierarchy(gfdNode_tag *a0, gfdNode_tag *a1, char a2);
s64 gfdNodeReleaseHierarchy(s64 a1);
s64 gfdNodeReleaseRecursive(gfdNode_tag *a0, u64 a1);
float32x4_t *gfdNodeEvaluateTransformHierarchy(gfdNode_tag *a0);
j_gfdNode_FA9D70_ret_t *j_gfdNodeEvaluateTransformHierarchy(gfdNode_tag *a0);
s64 gfdNodeStreamReadHierarchy(gfdStream_tag *a0);
s32 gfdNodeStreamWriteHierarchy(gfdStream_tag *pStream, gfdNode_tag *pRoot);
gfdNode_tag *gfdNodeFindHierarchyByName(gfdNode_tag *pRoot, char *pName);
gfdNode_tag *gfdNodeFindHierarchyByNameRecursive(gfdNode_tag *pNode, char *pName, u32 hash, char root);
gfdNode_tag *gfdNodeFindByHelperID(gfdNodeHierarchy_tag *pRoot, u32 helperId);
gfdNode_tag *gfdNodeFindByHelperIDRecursive(gfdNodeHierarchy_tag *a0, u32 a1, char a2);
u32 gfdNodeGetCount(gfdNode_tag *a0);
u32 gfdNodeGetCountRecursive(gfdNode_tag *a1, char a1_);
u32 gfdNodeCollect(gfdNode_tag *a0, gfdItemArray_tag *a1);
u32 gfdNodeCollectRecursive(gfdNode_tag *a1, gfdItemArray_tag *a1_, char a3);
u32 gfdNodeGetObjectCount(gfdNode_tag *a0, u32 type);
u32 gfdNodeGetObjectCountRecursive(gfdNode_tag *a1, u32 a1_, char a3);
u32 gfdNodeCollectObject(gfdNode_tag *a0, u32 type, gfdItemArray_tag *a2);
u32 gfdNodeCollectObjectRecursive(gfdNode_tag *a1, u32 a1_, gfdItemArray_tag *a3, char a4);
u32 gfdNodeCollectHelper(gfdNodeHierarchy_tag *node, gfdItemArray_tag *a1);
u32 gfdNodeCollectHelperRecursive(gfdNodeHierarchy_tag *a0, gfdItemArray_tag *a1, bool ignoreTerminate);
s32 gfdNodeStreamWriteHierarchyInsideRecursive(gfdStream_tag *pStream, gfdNode_tag *pNode, u64 exclusionBit, char root);
#ifdef __cplusplus
}
#endif
