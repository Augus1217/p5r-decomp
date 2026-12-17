#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gui/btlGui.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0xE8.
struct gfdNodeCloneHierarchy_ret_t
{
    u8 unk0[224]; ///< 0x0
    s64 unke0; ///< 0xE0
};
SIZE_ASSERT(gfdNodeCloneHierarchy_ret_t, 232);
OFFSET_ASSERT(gfdNodeCloneHierarchy_ret_t, unk0, 0);
OFFSET_ASSERT(gfdNodeCloneHierarchy_ret_t, unke0, 224);

/// Size 0xE8.
typedef struct gfdNodeHelper_tag
{
    u8 unk0[224]; ///< 0x0
    s64 pNext; ///< 0xE0
} gfdNodeHelper;
SIZE_ASSERT(gfdNodeHelper, 232);
OFFSET_ASSERT(gfdNodeHelper, unk0, 0);
OFFSET_ASSERT(gfdNodeHelper, pNext, 224);

/// Size 0x128.
typedef struct gfdNodeHierarchy_tag
{
    u8 unk0[216]; ///< 0x0
    gfdNodeHelper *pHelper; ///< 0xD8
    u8 unke0[10]; ///< 0xE0
    s16 terminateEnabled; ///< 0xEA
    u8 unkec[52]; ///< 0xEC
    s64 pProperty; ///< 0x120
} gfdNodeHierarchy;
SIZE_ASSERT(gfdNodeHierarchy, 296);
OFFSET_ASSERT(gfdNodeHierarchy, unk0, 0);
OFFSET_ASSERT(gfdNodeHierarchy, pHelper, 216);
OFFSET_ASSERT(gfdNodeHierarchy, unke0, 224);
OFFSET_ASSERT(gfdNodeHierarchy, terminateEnabled, 234);
OFFSET_ASSERT(gfdNodeHierarchy, unkec, 236);
OFFSET_ASSERT(gfdNodeHierarchy, pProperty, 288);

/// Size 0x38.
typedef struct gfdNodeKey_tag
{
    u8 unk0[12]; ///< 0x0
    s32 frame; ///< 0xC
    s64 rotate; ///< 0x10
    s32 rotateZ; ///< 0x18
    s32 rotateW; ///< 0x1C
    s64 scale; ///< 0x20
    s32 scaleZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 keyType; ///< 0x30
    u8 unk34[4]; ///< 0x34
} gfdNodeKey;
SIZE_ASSERT(gfdNodeKey, 56);
OFFSET_ASSERT(gfdNodeKey, unk0, 0);
OFFSET_ASSERT(gfdNodeKey, frame, 12);
OFFSET_ASSERT(gfdNodeKey, rotate, 16);
OFFSET_ASSERT(gfdNodeKey, rotateZ, 24);
OFFSET_ASSERT(gfdNodeKey, rotateW, 28);
OFFSET_ASSERT(gfdNodeKey, scale, 32);
OFFSET_ASSERT(gfdNodeKey, scaleZ, 40);
OFFSET_ASSERT(gfdNodeKey, unk2c, 44);
OFFSET_ASSERT(gfdNodeKey, keyType, 48);
OFFSET_ASSERT(gfdNodeKey, unk34, 52);

/// Size 0x20.
typedef struct gfdNodeLink_tag
{
    void *root; ///< 0x0
    gfdNodeLink_tag_8_t *child; ///< 0x8
    void *next; ///< 0x10
    s16 skinBoneIndex; ///< 0x18
    s16 terminate; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
} gfdNodeLink;
SIZE_ASSERT(gfdNodeLink, 32);
OFFSET_ASSERT(gfdNodeLink, root, 0);
OFFSET_ASSERT(gfdNodeLink, child, 8);
OFFSET_ASSERT(gfdNodeLink, next, 16);
OFFSET_ASSERT(gfdNodeLink, skinBoneIndex, 24);
OFFSET_ASSERT(gfdNodeLink, terminate, 26);
OFFSET_ASSERT(gfdNodeLink, unk1c, 28);

/// Size 0xE0.
struct gfdNodeLink_tag_8_t
{
    gfdNodeLink_tag_8_t *pChild; ///< 0x0
    s64 key; ///< 0x8
    u8 unk10[80]; ///< 0x10
    __int128 vecD; ///< 0x60
    __int128 vecE; ///< 0x70
    __int128 vecF; ///< 0x80
    __int128 vecG; ///< 0x90
    __int128 vecA; ///< 0xA0
    __int128 vecB; ///< 0xB0
    __int128 vecC; ///< 0xC0
    u8 unkd0[8]; ///< 0xD0
    s64 unkd8; ///< 0xD8
};
SIZE_ASSERT(gfdNodeLink_tag_8_t, 224);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, pChild, 0);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, key, 8);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, unk10, 16);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, vecD, 96);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, vecE, 112);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, vecF, 128);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, vecG, 144);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, vecA, 160);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, vecB, 176);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, vecC, 192);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, unkd0, 208);
OFFSET_ASSERT(gfdNodeLink_tag_8_t, unkd8, 216);

/// Size 0x10.
struct gfdNode_FA9570_ret_t
{
    s32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s64 posZ; ///< 0x8
};
SIZE_ASSERT(gfdNode_FA9570_ret_t, 16);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, posX, 0);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, posY, 4);
OFFSET_ASSERT(gfdNode_FA9570_ret_t, posZ, 8);

/// Size 0x130.
typedef struct gfdNode_tag
{
    gfdObject object; ///< 0x0
    _VmathMatrix4 worldTm; ///< 0x20
    _VmathMatrix4 localTm; ///< 0x60
    gfdNodeTransform transform; ///< 0xA0
    gfdNodeLink link; ///< 0xD0
    gfdName name; ///< 0xF0
    f32 visibility; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    gfdNode_tag_110_t *objectHead; ///< 0x110
    gfdNode_tag_118_t *objectTail; ///< 0x118
    void *property; ///< 0x120
    f32 depth; ///< 0x128
    s32 sortKey; ///< 0x12C
} gfdNode;
SIZE_ASSERT(gfdNode, 304);
OFFSET_ASSERT(gfdNode, object, 0);
OFFSET_ASSERT(gfdNode, worldTm, 32);
OFFSET_ASSERT(gfdNode, localTm, 96);
OFFSET_ASSERT(gfdNode, transform, 160);
OFFSET_ASSERT(gfdNode, link, 208);
OFFSET_ASSERT(gfdNode, name, 240);
OFFSET_ASSERT(gfdNode, visibility, 264);
OFFSET_ASSERT(gfdNode, unk10c, 268);
OFFSET_ASSERT(gfdNode, objectHead, 272);
OFFSET_ASSERT(gfdNode, objectTail, 280);
OFFSET_ASSERT(gfdNode, property, 288);
OFFSET_ASSERT(gfdNode, depth, 296);
OFFSET_ASSERT(gfdNode, sortKey, 300);

/// Size 0x20.
struct gfdNode_tag_110_t
{
    u8 unk0[12]; ///< 0x0
    s8 kind; ///< 0xC
    u8 unkd[1]; ///< 0xD
    s16 mode; ///< 0xE
    s64 pObject; ///< 0x10
    s64 pNext; ///< 0x18
};
SIZE_ASSERT(gfdNode_tag_110_t, 32);
OFFSET_ASSERT(gfdNode_tag_110_t, unk0, 0);
OFFSET_ASSERT(gfdNode_tag_110_t, kind, 12);
OFFSET_ASSERT(gfdNode_tag_110_t, unkd, 13);
OFFSET_ASSERT(gfdNode_tag_110_t, mode, 14);
OFFSET_ASSERT(gfdNode_tag_110_t, pObject, 16);
OFFSET_ASSERT(gfdNode_tag_110_t, pNext, 24);

/// Size 0x18.
struct gfdNode_tag_118_t
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
};
SIZE_ASSERT(gfdNode_tag_118_t, 24);
OFFSET_ASSERT(gfdNode_tag_118_t, unk0, 0);
OFFSET_ASSERT(gfdNode_tag_118_t, pNext, 16);

/// Size 0x2C.
struct j_gfdNode_FA9D70_ret_t
{
    s32 unk0; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 unk18; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 unk20; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 unk28; ///< 0x28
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
void gfdNodeInitialize(gfdNode *pNode);
gfdProperty *gfdNodeFinalize(gfdNode *a0);
gfdNode *gfdNodeGetParent(gfdNode *pNode);
s64 gfdNodeDetachChild(gfdNode *a0);
gfdNode *gfdNodeCreate(void);
s64 gfdNodeReleaseDelayed(gfdNode *a0);
void gfdNodeDestroy(gfdNode *pNode);
s64 gfdNodeRelease(gfdNode *a0);
gfdNode *gfdNodeClone(gfdNode *pSrc);
s64 gfdNodeAttachChild(gfdNode *a0, gfdNode *a1);
s64 gfdNodeSetRootRecursive(gfdNode *a0, gfdNode *a1);
gfdNode *gfdNodeGetRoot(gfdNode *pNode);
s64 gfdNodeEvaluateWorldTransform(gfdNode *a0);
void gfdNodeSetScale(gfdNode *pNode, _VmathVector3 *pScale);
gfdNode_FA9570_ret_t *gfdNodeGetTransform(gfdNode *a0);
void gfdNodeSetTranslate(gfdNode *pNode, _VmathVector3 *pTranslate);
_VmathVector3 *gfdNodeGetTranslate(gfdNode *pNode);
s64 gfdNodeSetRotateAxisAngle(gfdNode *a0, gfdVec3 *a1, f32 a2);
void gfdNodeSetRotate(gfdNode *pNode, _VmathQuat *pRotate);
_VmathVector3 *gfdNodeGetScale(gfdNode *pNode);
_VmathMatrix4 *gfdNodeGetLocalTransform(gfdNode *pNode);
_VmathMatrix4 *gfdNodeGetWorldTransform(gfdNode *pNode);
u32 *gfdNodeSetWorldMatrix(gfdNode *result, u32 *a1);
void gfdNodeApplyKey(gfdNode *pNode, gfdNodeKey *a1);
void gfdNodeSetVisible(gfdNode *pNode, char visible);
void gfdNodeSetCulled(gfdNode *pNode, char cull);
gfdNode *gfdNodeStreamRead(gfdStream *a0);
s32 gfdNodeStreamWrite(gfdStream *pStream, gfdNode *pNode);
s32 gfdNodeStreamWriteInside(gfdStream *pStream, gfdNode *pNode, u64 exclusionBit);
gfdNode *gfdNodeCloneTree(gfdNode *a0);
gfdNodeCloneHierarchy_ret_t *gfdNodeCloneHierarchy(gfdNode *a0, gfdNode *a1, char a2);
s64 gfdNodeReleaseHierarchy(s64 a1);
s64 gfdNodeReleaseRecursive(gfdNode *a0, u64 a1);
float32x4_t *gfdNodeEvaluateTransformHierarchy(gfdNode *a0);
j_gfdNode_FA9D70_ret_t *j_gfdNodeEvaluateTransformHierarchy(gfdNode *a0);
s64 gfdNodeStreamReadHierarchy(gfdStream *a0);
s32 gfdNodeStreamWriteHierarchy(gfdStream *pStream, gfdNode *pRoot);
gfdNode *gfdNodeFindHierarchyByName(gfdNode *pRoot, char *pName);
gfdNode *gfdNodeFindHierarchyByNameRecursive(gfdNode *pNode, char *pName, u32 hash, char root);
gfdNode *gfdNodeFindByHelperID(gfdNodeHierarchy *pRoot, u32 helperId);
gfdNode *gfdNodeFindByHelperIDRecursive(gfdNodeHierarchy *a0, u32 a1, char a2);
u32 gfdNodeGetCount(gfdNode *a0);
u32 gfdNodeGetCountRecursive(gfdNode *a1, char a1_);
u32 gfdNodeCollect(gfdNode *a0, gfdItemArray *a1);
u32 gfdNodeCollectRecursive(gfdNode *a1, gfdItemArray *a1_, char a3);
u32 gfdNodeGetObjectCount(gfdNode *a0, u32 type);
u32 gfdNodeGetObjectCountRecursive(gfdNode *a1, u32 a1_, char a3);
u32 gfdNodeCollectObject(gfdNode *a0, u32 type, gfdItemArray *a2);
u32 gfdNodeCollectObjectRecursive(gfdNode *a1, u32 a1_, gfdItemArray *a3, char a4);
u32 gfdNodeCollectHelper(gfdNodeHierarchy *node, gfdItemArray *a1);
u32 gfdNodeCollectHelperRecursive(gfdNodeHierarchy *a0, gfdItemArray *a1, bool ignoreTerminate);
s32 gfdNodeStreamWriteHierarchyInsideRecursive(gfdStream *pStream, gfdNode *pNode, u64 exclusionBit, char root);
#ifdef __cplusplus
}
#endif
