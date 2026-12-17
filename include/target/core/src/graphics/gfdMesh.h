#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/graphics/gfdObject.h"

struct gfdAnimControllerInstance_tag
{
    u8 unk0[664];
    s64 pEntries;
    s64 pHints;
};
SIZE_ASSERT(gfdAnimControllerInstance_tag, 680);
OFFSET_ASSERT(gfdAnimControllerInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdAnimControllerInstance_tag, pEntries, 664);
OFFSET_ASSERT(gfdAnimControllerInstance_tag, pHints, 672);

struct gfdMeshAnimHolder_tag
{
    u8 unk0[112];
    s64 pAnimController;
};
SIZE_ASSERT(gfdMeshAnimHolder_tag, 120);
OFFSET_ASSERT(gfdMeshAnimHolder_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshAnimHolder_tag, pAnimController, 112);

struct gfdMeshAnimTargetAsync_tag
{
    u8 unk0[332];
    s32 flags;
};
SIZE_ASSERT(gfdMeshAnimTargetAsync_tag, 336);
OFFSET_ASSERT(gfdMeshAnimTargetAsync_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshAnimTargetAsync_tag, flags, 332);

struct gfdMeshAnimTarget_tag
{
    u8 unk0[332];
    s32 flags;
};
SIZE_ASSERT(gfdMeshAnimTarget_tag, 336);
OFFSET_ASSERT(gfdMeshAnimTarget_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshAnimTarget_tag, flags, 332);

struct gfdMeshAnimWork_tag
{
    u8 unk0[104];
    s64 pInterpolator;
    gfdAnimControllerInstance_tag *pController;
    s64 pEffector;
};
SIZE_ASSERT(gfdMeshAnimWork_tag, 128);
OFFSET_ASSERT(gfdMeshAnimWork_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshAnimWork_tag, pInterpolator, 104);
OFFSET_ASSERT(gfdMeshAnimWork_tag, pController, 112);
OFFSET_ASSERT(gfdMeshAnimWork_tag, pEffector, 120);

struct gfdMeshAnimationFileArgs_tag
{
    gfdMeshAnimTargetAsync_tag *pTarget;
    s64 pFileData;
    s64 size;
};
SIZE_ASSERT(gfdMeshAnimationFileArgs_tag, 24);
OFFSET_ASSERT(gfdMeshAnimationFileArgs_tag, pTarget, 0);
OFFSET_ASSERT(gfdMeshAnimationFileArgs_tag, pFileData, 8);
OFFSET_ASSERT(gfdMeshAnimationFileArgs_tag, size, 16);

struct gfdMeshAnimationStreamArgs_tag
{
    gfdMeshAnimTarget_tag *pTarget;
    s64 pStream;
    s64 size;
    s32 mode;
    u8 pad_1c[4];
};
SIZE_ASSERT(gfdMeshAnimationStreamArgs_tag, 32);
OFFSET_ASSERT(gfdMeshAnimationStreamArgs_tag, pTarget, 0);
OFFSET_ASSERT(gfdMeshAnimationStreamArgs_tag, pStream, 8);
OFFSET_ASSERT(gfdMeshAnimationStreamArgs_tag, size, 16);
OFFSET_ASSERT(gfdMeshAnimationStreamArgs_tag, mode, 24);

struct gfdMeshCreateAttachmentObject_ret_t
{
    u8 unk0[8];
    s32 id;
};
SIZE_ASSERT(gfdMeshCreateAttachmentObject_ret_t, 12);
OFFSET_ASSERT(gfdMeshCreateAttachmentObject_ret_t, unk0, 0);
OFFSET_ASSERT(gfdMeshCreateAttachmentObject_ret_t, id, 8);

struct gfdMeshDirty_tag
{
    u8 unk0[304];
    s64 pInfo;
    u8 unk138[20];
    s32 flags;
};
SIZE_ASSERT(gfdMeshDirty_tag, 336);
OFFSET_ASSERT(gfdMeshDirty_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshDirty_tag, pInfo, 304);
OFFSET_ASSERT(gfdMeshDirty_tag, unk138, 312);
OFFSET_ASSERT(gfdMeshDirty_tag, flags, 332);

struct gfdMeshEmpty_tag
{
    u8 unk0[40];
    s64 pNode;
    s64 pHint;
    s64 pObjects;
    u8 unk40[268];
    s32 flags;
};
SIZE_ASSERT(gfdMeshEmpty_tag, 336);
OFFSET_ASSERT(gfdMeshEmpty_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshEmpty_tag, pNode, 40);
OFFSET_ASSERT(gfdMeshEmpty_tag, pHint, 48);
OFFSET_ASSERT(gfdMeshEmpty_tag, pObjects, 56);
OFFSET_ASSERT(gfdMeshEmpty_tag, unk40, 64);
OFFSET_ASSERT(gfdMeshEmpty_tag, flags, 332);

struct gfdMeshGeometryList_tag
{
    u8 unk0[8];
    s32 geometryCount;
    u8 unkc[4];
    void *pGeometries;
};
SIZE_ASSERT(gfdMeshGeometryList_tag, 24);
OFFSET_ASSERT(gfdMeshGeometryList_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshGeometryList_tag, geometryCount, 8);
OFFSET_ASSERT(gfdMeshGeometryList_tag, unkc, 12);
OFFSET_ASSERT(gfdMeshGeometryList_tag, pGeometries, 16);

struct gfdMeshInstance_tag
{
    u8 unk0[56];
    gfdMeshGeometryList_tag *pGeometryList;
};
SIZE_ASSERT(gfdMeshInstance_tag, 64);
OFFSET_ASSERT(gfdMeshInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshInstance_tag, pGeometryList, 56);

struct gfdMeshMatrixSource_tag
{
    u8 unk0[4];
    f32 mXy;
    f32 mXz;
    f32 mXw;
    f32 mYx;
    f32 mYy;
    f32 mYz;
    f32 mYw;
    f32 mZx;
    f32 mZy;
    f32 mZz;
    f32 mZw;
    f32 mWx;
    f32 mWy;
    f32 mWz;
    f32 mWw;
};
SIZE_ASSERT(gfdMeshMatrixSource_tag, 64);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, unk0, 0);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mXy, 4);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mXz, 8);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mXw, 12);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mYx, 16);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mYy, 20);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mYz, 24);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mYw, 28);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mZx, 32);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mZy, 36);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mZz, 40);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mZw, 44);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mWx, 48);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mWy, 52);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mWz, 56);
OFFSET_ASSERT(gfdMeshMatrixSource_tag, mWw, 60);

struct gfdMeshMatrix_tag
{
    f32 mXx;
    f32 mXy;
    f32 mXz;
    f32 mXw;
    f32 mYx;
    f32 mYy;
    f32 mYz;
    f32 mYw;
    f32 mZx;
    f32 mZy;
    f32 mZz;
    f32 mZw;
    f32 mWx;
    f32 mWy;
    f32 mWz;
    f32 mWw;
};
SIZE_ASSERT(gfdMeshMatrix_tag, 64);
OFFSET_ASSERT(gfdMeshMatrix_tag, mXx, 0);
OFFSET_ASSERT(gfdMeshMatrix_tag, mXy, 4);
OFFSET_ASSERT(gfdMeshMatrix_tag, mXz, 8);
OFFSET_ASSERT(gfdMeshMatrix_tag, mXw, 12);
OFFSET_ASSERT(gfdMeshMatrix_tag, mYx, 16);
OFFSET_ASSERT(gfdMeshMatrix_tag, mYy, 20);
OFFSET_ASSERT(gfdMeshMatrix_tag, mYz, 24);
OFFSET_ASSERT(gfdMeshMatrix_tag, mYw, 28);
OFFSET_ASSERT(gfdMeshMatrix_tag, mZx, 32);
OFFSET_ASSERT(gfdMeshMatrix_tag, mZy, 36);
OFFSET_ASSERT(gfdMeshMatrix_tag, mZz, 40);
OFFSET_ASSERT(gfdMeshMatrix_tag, mZw, 44);
OFFSET_ASSERT(gfdMeshMatrix_tag, mWx, 48);
OFFSET_ASSERT(gfdMeshMatrix_tag, mWy, 52);
OFFSET_ASSERT(gfdMeshMatrix_tag, mWz, 56);
OFFSET_ASSERT(gfdMeshMatrix_tag, mWw, 60);

struct gfdMeshSyncAttachmentObject_tag
{
    gfdMeshSyncAttachmentObject_tag_0_t *object;
    s32 id;
    u8 unkc[4];
    void *update;
    void *render;
    gfdMeshSyncAttachmentObject_tag *prev;
    gfdMeshSyncAttachmentObject_tag *next;
};
SIZE_ASSERT(gfdMeshSyncAttachmentObject_tag, 48);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag, object, 0);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag, id, 8);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag, unkc, 12);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag, update, 16);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag, render, 24);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag, prev, 32);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag, next, 40);

struct gfdMeshSyncAttachmentObject_tag_0_t
{
    s32 flags;
    u8 unk4[36];
    s64 pNode;
};
SIZE_ASSERT(gfdMeshSyncAttachmentObject_tag_0_t, 48);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag_0_t, flags, 0);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag_0_t, unk4, 4);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag_0_t, pNode, 40);

union gfdMesh_tag_148_u
{
    u8 b[8];
    s32 w[2];
};
SIZE_ASSERT(gfdMesh_tag_148_u, 8);
OFFSET_ASSERT(gfdMesh_tag_148_u, b, 0);
OFFSET_ASSERT(gfdMesh_tag_148_u, w, 0);

struct gfdMesh_tag
{
    gfdObject_tag object;
    s32 flags;
    u8 unk24[4];
    void *hierarchy;
    gfdMesh_tag_30_t *nodeArray;
    gfdMesh_tag_38_t *geometryArray;
    gfdMesh_tag_40_t *materialArray;
    gfdMesh_tag_48_t *morphArray;
    gfdMesh_tag_50_t *cameraArray;
    gfdMesh_tag_58_t *lightArray;
    gfdMesh_tag_60_t *effectArray;
    void *animInterpolator;
    gfdMesh_tag_70_t *animController;
    gfdMesh_tag_78_t *animEffector;
    void *neckInterpolator[2];
    gfdMesh_tag_90_t *physicsSector;
    gfdBoundingBox_tag boundingBox;
    gfdBoundingSphere_tag boundingSphere;
    void *localOBB;
    gfdCullObject_tag cull[2];
    void *skinBoneMatrixArray;
    void *skinBoneObject;
    gfdMesh_tag_108_t *lightContainer;
    gfdMesh_tag_110_t *sync;
    void *property;
    void *jobData;
    gfdReference_tag ref;
    s32 dirty;
    gfdMesh_tag_130_t *pSyncList;
    s64 pProperty;
    s64 pLightSet;
    gfdMesh_tag_148_u refCount;
};
SIZE_ASSERT(gfdMesh_tag, 336);
OFFSET_ASSERT(gfdMesh_tag, object, 0);
OFFSET_ASSERT(gfdMesh_tag, flags, 32);
OFFSET_ASSERT(gfdMesh_tag, unk24, 36);
OFFSET_ASSERT(gfdMesh_tag, hierarchy, 40);
OFFSET_ASSERT(gfdMesh_tag, nodeArray, 48);
OFFSET_ASSERT(gfdMesh_tag, geometryArray, 56);
OFFSET_ASSERT(gfdMesh_tag, materialArray, 64);
OFFSET_ASSERT(gfdMesh_tag, morphArray, 72);
OFFSET_ASSERT(gfdMesh_tag, cameraArray, 80);
OFFSET_ASSERT(gfdMesh_tag, lightArray, 88);
OFFSET_ASSERT(gfdMesh_tag, effectArray, 96);
OFFSET_ASSERT(gfdMesh_tag, animInterpolator, 104);
OFFSET_ASSERT(gfdMesh_tag, animController, 112);
OFFSET_ASSERT(gfdMesh_tag, animEffector, 120);
OFFSET_ASSERT(gfdMesh_tag, neckInterpolator, 128);
OFFSET_ASSERT(gfdMesh_tag, physicsSector, 144);
OFFSET_ASSERT(gfdMesh_tag, boundingBox, 152);
OFFSET_ASSERT(gfdMesh_tag, boundingSphere, 176);
OFFSET_ASSERT(gfdMesh_tag, localOBB, 192);
OFFSET_ASSERT(gfdMesh_tag, cull, 200);
OFFSET_ASSERT(gfdMesh_tag, skinBoneMatrixArray, 248);
OFFSET_ASSERT(gfdMesh_tag, skinBoneObject, 256);
OFFSET_ASSERT(gfdMesh_tag, lightContainer, 264);
OFFSET_ASSERT(gfdMesh_tag, sync, 272);
OFFSET_ASSERT(gfdMesh_tag, property, 280);
OFFSET_ASSERT(gfdMesh_tag, jobData, 288);
OFFSET_ASSERT(gfdMesh_tag, ref, 296);
OFFSET_ASSERT(gfdMesh_tag, dirty, 300);
OFFSET_ASSERT(gfdMesh_tag, pSyncList, 304);
OFFSET_ASSERT(gfdMesh_tag, pProperty, 312);
OFFSET_ASSERT(gfdMesh_tag, pLightSet, 320);
OFFSET_ASSERT(gfdMesh_tag, refCount, 328);

struct gfdMesh_tag_108_t
{
    u8 unk0[8];
    s32 numLights;
    u8 unkc[4];
    s64 pLightData;
};
SIZE_ASSERT(gfdMesh_tag_108_t, 24);
OFFSET_ASSERT(gfdMesh_tag_108_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_108_t, numLights, 8);
OFFSET_ASSERT(gfdMesh_tag_108_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_108_t, pLightData, 16);

struct gfdMesh_tag_110_t
{
    s64 pMatrixBlock;
    gfdMesh_tag_110_t_8_t *pItemArray;
};
SIZE_ASSERT(gfdMesh_tag_110_t, 16);
OFFSET_ASSERT(gfdMesh_tag_110_t, pMatrixBlock, 0);
OFFSET_ASSERT(gfdMesh_tag_110_t, pItemArray, 8);

struct gfdMesh_tag_110_t_8_t
{
    u8 unk0[16];
    s64 pData;
};
SIZE_ASSERT(gfdMesh_tag_110_t_8_t, 24);
OFFSET_ASSERT(gfdMesh_tag_110_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_110_t_8_t, pData, 16);

struct gfdMesh_tag_130_t
{
    u8 unk0[8];
    s64 pEntry;
    gfdMesh_tag_130_t_10_t *pLink;
    s64 pOwner;
};
SIZE_ASSERT(gfdMesh_tag_130_t, 32);
OFFSET_ASSERT(gfdMesh_tag_130_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_130_t, pEntry, 8);
OFFSET_ASSERT(gfdMesh_tag_130_t, pLink, 16);
OFFSET_ASSERT(gfdMesh_tag_130_t, pOwner, 24);

struct gfdMesh_tag_130_t_10_t
{
    u8 unk0[32];
    s64 pNext;
};
SIZE_ASSERT(gfdMesh_tag_130_t_10_t, 40);
OFFSET_ASSERT(gfdMesh_tag_130_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_130_t_10_t, pNext, 32);

struct gfdMesh_tag_30_t
{
    u8 unk0[4];
    s32 stride;
    s32 numNodes;
    u8 unkc[4];
    s64 pNodes;
};
SIZE_ASSERT(gfdMesh_tag_30_t, 24);
OFFSET_ASSERT(gfdMesh_tag_30_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_30_t, stride, 4);
OFFSET_ASSERT(gfdMesh_tag_30_t, numNodes, 8);
OFFSET_ASSERT(gfdMesh_tag_30_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_30_t, pNodes, 16);

struct gfdMesh_tag_38_t
{
    u8 unk0[16];
    gfdMesh_tag_38_t_10_t *pItems;
};
SIZE_ASSERT(gfdMesh_tag_38_t, 24);
OFFSET_ASSERT(gfdMesh_tag_38_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t, pItems, 16);

struct gfdMesh_tag_38_t_10_t
{
    gfdMesh_tag_38_t_10_t_0_t *pFirst;
    gfdMesh_tag_38_t_10_t_8_t *unk8;
    gfdMesh_tag_38_t_10_t_10_t *unk10;
};
SIZE_ASSERT(gfdMesh_tag_38_t_10_t, 24);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t, pFirst, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t, unk8, 8);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t, unk10, 16);

struct gfdMesh_tag_38_t_10_t_0_t
{
    u8 unk0[32];
    s32 unk20;
};
SIZE_ASSERT(gfdMesh_tag_38_t_10_t_0_t, 36);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_0_t, unk20, 32);

struct gfdMesh_tag_38_t_10_t_10_t
{
    u8 unk0[32];
    s32 unk20;
};
SIZE_ASSERT(gfdMesh_tag_38_t_10_t_10_t, 36);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_10_t, unk20, 32);

struct gfdMesh_tag_38_t_10_t_8_t
{
    u8 unk0[32];
    s32 unk20;
};
SIZE_ASSERT(gfdMesh_tag_38_t_10_t_8_t, 36);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_8_t, unk20, 32);

struct gfdMesh_tag_40_t
{
    u8 unk0[4];
    s32 stride;
    s32 numMaterials;
    u8 unkc[4];
    gfdMesh_tag_40_t_10_t *pMaterials;
};
SIZE_ASSERT(gfdMesh_tag_40_t, 24);
OFFSET_ASSERT(gfdMesh_tag_40_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_40_t, stride, 4);
OFFSET_ASSERT(gfdMesh_tag_40_t, numMaterials, 8);
OFFSET_ASSERT(gfdMesh_tag_40_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_40_t, pMaterials, 16);

struct gfdMesh_tag_40_t_10_t
{
    u8 unk0[8];
    gfdMesh_tag_40_t_10_t_8_t *unk8;
};
SIZE_ASSERT(gfdMesh_tag_40_t_10_t, 16);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t, unk8, 8);

struct gfdMesh_tag_40_t_10_t_8_t
{
    u8 unk0[84];
    s32 unk54;
    s64 unk58;
};
SIZE_ASSERT(gfdMesh_tag_40_t_10_t_8_t, 96);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t_8_t, unk54, 84);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t_8_t, unk58, 88);

struct gfdMesh_tag_48_t
{
    u8 unk0[16];
    gfdMesh_tag_48_t_10_t *unk10;
};
SIZE_ASSERT(gfdMesh_tag_48_t, 24);
OFFSET_ASSERT(gfdMesh_tag_48_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_48_t, unk10, 16);

struct gfdMesh_tag_48_t_10_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdMesh_tag_48_t_10_t, 16);
OFFSET_ASSERT(gfdMesh_tag_48_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_48_t_10_t, unk8, 8);

struct gfdMesh_tag_50_t
{
    u8 unk0[8];
    s32 numCameras;
    u8 unkc[4];
    s64 pCameras;
};
SIZE_ASSERT(gfdMesh_tag_50_t, 24);
OFFSET_ASSERT(gfdMesh_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_50_t, numCameras, 8);
OFFSET_ASSERT(gfdMesh_tag_50_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_50_t, pCameras, 16);

struct gfdMesh_tag_58_t
{
    u8 unk0[8];
    s32 numLights;
    u8 unkc[4];
    s64 pLights;
};
SIZE_ASSERT(gfdMesh_tag_58_t, 24);
OFFSET_ASSERT(gfdMesh_tag_58_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_58_t, numLights, 8);
OFFSET_ASSERT(gfdMesh_tag_58_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_58_t, pLights, 16);

struct gfdMesh_tag_60_t
{
    u8 unk0[16];
    s64 pMorphPairs;
};
SIZE_ASSERT(gfdMesh_tag_60_t, 24);
OFFSET_ASSERT(gfdMesh_tag_60_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_60_t, pMorphPairs, 16);

struct gfdMesh_tag_70_t
{
    u8 flags;
    u8 unk1[663];
    s64 pItems;
    s64 pHintItems;
    u8 unk2a8[48];
    s32 state;
    u8 pad_2dc[4];
};
SIZE_ASSERT(gfdMesh_tag_70_t, 736);
OFFSET_ASSERT(gfdMesh_tag_70_t, flags, 0);
OFFSET_ASSERT(gfdMesh_tag_70_t, unk1, 1);
OFFSET_ASSERT(gfdMesh_tag_70_t, pItems, 664);
OFFSET_ASSERT(gfdMesh_tag_70_t, pHintItems, 672);
OFFSET_ASSERT(gfdMesh_tag_70_t, unk2a8, 680);
OFFSET_ASSERT(gfdMesh_tag_70_t, state, 728);

struct gfdMesh_tag_78_t
{
    gfdMesh_tag_78_t_0_t *pHead;
};
SIZE_ASSERT(gfdMesh_tag_78_t, 8);
OFFSET_ASSERT(gfdMesh_tag_78_t, pHead, 0);

struct gfdMesh_tag_78_t_0_t
{
    u8 unk0[48];
    s64 pNext;
};
SIZE_ASSERT(gfdMesh_tag_78_t_0_t, 56);
OFFSET_ASSERT(gfdMesh_tag_78_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_78_t_0_t, pNext, 48);

struct gfdMesh_tag_90_t
{
    u8 unk0[40];
    s64 pSectorList;
    u8 unk30[148];
    s32 resetIteration;
};
SIZE_ASSERT(gfdMesh_tag_90_t, 200);
OFFSET_ASSERT(gfdMesh_tag_90_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_90_t, pSectorList, 40);
OFFSET_ASSERT(gfdMesh_tag_90_t, unk30, 48);
OFFSET_ASSERT(gfdMesh_tag_90_t, resetIteration, 196);

#ifdef __cplusplus
extern "C" {
#endif
gfdMeshEmpty_tag *gfdMeshEmptyCreate(void);
void gfdMeshReleaseDelayed(gfdMesh_tag *pMesh);
void gfdMeshRelease(gfdMesh_tag *pMesh);
void gfdMeshReleaseDelayedAsync(gfdMesh_tag *pMesh);
void gfdMeshDestroy(gfdMesh_tag *pMesh);
gfdMesh_tag *gfdMeshClone(gfdMesh_tag *pSrc);
void gfdMeshCloneInside(gfdMesh_tag *pMesh, gfdMesh_tag *pSrc);
gfdMesh_tag *gfdMeshCloneAsync(gfdMesh_tag *pSrc);
u32 gfdMeshAddRef(gfdMesh_tag *pMesh);
s64 gfdMeshCloneAsyncJob(gfdJobWork_tag *a0);
void gfdMeshSetFlags(gfdMesh_tag *pMesh, u32 flags);
void gfdMeshClearFlags(gfdMesh_tag *pMesh, u32 flags);
void gfdMeshSetVisible(gfdMesh_tag *pMesh, char visible);
char gfdMeshIsVisible(gfdMesh_tag *pMesh);
void gfdMeshSetCulled(gfdMesh_tag *pMesh, char cull);
char gfdMeshIsCulled(gfdMesh_tag *pMesh);
void gfdMeshSetLightCullingEnable(gfdMesh_tag *pMesh, char enable);
void gfdMeshSetLightVisibleEnable(gfdMesh_tag *pMesh, char enable);
s64 gfdMeshSetRealTime(gfdMesh_tag *a0, char a1);
gfdNode_tag *gfdMeshGetNode(gfdMesh_tag *pMesh);
void gfdMeshSetNode(gfdMesh_tag *pMesh, gfdNode_tag *pNode);
void gfdMeshSyncUpdate(gfdMesh_tag *pMesh, gfdObject_tag *pSyncObj, long double deltaTime);
s64 gfdMeshUpdate(f64 a1);
char gfdMeshUpdateCull(gfdMesh_tag *pMesh, u32 sceneID, char shadow, char reflection);
void gfdMeshMultiplyMatrix(gfdMeshMatrix_tag *a0, gfdMeshMatrix_tag *a1, gfdMeshMatrixSource_tag *a2);
void gfdMeshRender(u32 prioGrp, gfdMesh_tag *pMesh);
s64 gfdMeshClearGeometryFlags(gfdMesh_tag *a0, u64 a1);
s64 gfdMeshSetGeometryMode(gfdMesh_tag *a0, u64 a1);
s64 gfdMeshSetStencilTestEnable(gfdMesh_tag *a0, u64 a1);
s64 gfdMeshSetStencilOp(gfdMesh_tag *a0, u64 a1, u64 a2, u64 a3);
s64 gfdMeshSetStencilFunc(gfdMesh_tag *a0, u64 a1, u64 a2, u64 a3);
void gfdMeshSetBlendEnable(gfdMesh_tag *pMesh, char enable);
void gfdMeshSetBlendFunc(gfdMeshInstance_tag *a0, s16 a1, s16 a2, s16 a3, s16 a4);
void gfdMeshSetDepth(gfdMesh_tag *pMesh, char test, char write);
void gfdMeshSetMaterialFlags(gfdMesh_tag *pMesh, u32 flags);
void gfdMeshClearMaterialFlags(gfdMesh_tag *pMesh, u32 flags);
void gfdMeshSetMaterialFlags2(gfdMesh_tag *pMesh, u16 flags2);
void gfdMeshClearMaterialFlags2(gfdMesh_tag *pMesh, u16 flags2);
void gfdMeshSetMaterialColor(gfdMesh_tag *pMesh, u32 rgba);
void gfdMeshSetMaterialColorOp(gfdMesh_tag *pMesh, u8 op);
gfdMesh_tag *gfdMeshLoad(void *pData, u32 size);
gfdMesh_tag *gfdMeshStreamRead(gfdStream_tag *pStream);
gfdMesh_tag *gfdMeshLoadFromFile(char *pFilename);
gfdMesh_tag *gfdMeshLoadAsync(void *pData, u32 size);
void gfdMeshLoadAsyncJob(gfdJobWork_tag *pWork);
s64 gfdMeshLoadAsyncFromFile(s64 a1);
s64 gfdMeshReadFileJob(gfdJobWork_tag *a0);
s64 gfdMeshStreamReadInside(gfdStream_tag *a0, gfdMesh_tag *a1, u64 a2);
s32 gfdMeshStreamWrite(gfdStream_tag *pStream, gfdMesh_tag *pMesh);
char gfdMeshCheckPrepared(gfdMesh_tag *pMesh);
void gfdMeshSetDirty(gfdMesh_tag *pMesh, u32 mask);
void gfdMeshClearDirty(gfdMesh_tag *pMesh, u32 mask);
s64 gfdMeshCheckDirtied(gfdMeshDirty_tag *a0, u32 a1);
s64 gfdMeshSetBoundingBox(gfdMesh_tag *a0, s64 a1);
gfdAnimInterpolator_tag *gfdMeshAnimInterpolatorAlloc(gfdMesh_tag *a0);
s64 gfdMeshCopyToAnimInterpolator(gfdAnimInterpolator_tag *result, gfdMesh_tag *a1);
void gfdMeshApplyAnimInterpolator(gfdMesh_tag *pMesh, gfdAnimInterpolator_tag *pAnimInterp, u32 applyTypes);
s64 gfdMeshApplyAnimEffector(gfdMesh_tag *result, u64 *a1, long double a3);
void gfdMeshApplyNeckInterpolator(gfdMesh_tag *pMesh, long double up_down, long double left_right, long double weight);
f32 gfdMeshGetEffectorValue(gfdMesh_tag *a0, u32 a1);
s64 gfdMeshGetEffectorFlag(gfdMesh_tag *a0);
s64 gfdMeshUpdateSkinBoneMatrices(gfdMesh_tag *a0);
gfdAnimController_tag *gfdMeshGetAnimController(gfdMesh_tag *pMesh);
char gfdMeshIsCloneable(gfdMesh_tag *pMesh);
void gfdMeshResetPhysics(gfdMesh_tag *pMesh, s32 resetIteration);
s64 gfdMeshResetEffects(gfdMesh_tag *a0);
s64 gfdMeshSetEffectSpeed(gfdMesh_tag *a0);
gfdAnimEffector_tag *gfdMeshDetachAllEffects(gfdMesh_tag *a0);
void gfdMeshSetLightContainer(gfdMesh_tag *pMesh, gfdMeshLightContainer_t *pContainer);
gfdMeshLightContainer_t *gfdMeshGetLightContainer(gfdMesh_tag *pMesh);
s64 gfdMeshLinkAnimations(s64 result, gfdAnimController_tag *a1);
void gfdMeshAnimationLink(gfdMesh_tag *pMesh, gfdAnimation_tag *pAnimation);
gfdItemArray_tag *gfdMeshSetAnimationEntries(gfdMesh_tag *a0, gfdAnimController_tag *a1);
void gfdMeshUpdateAnimController(gfdMeshAnimWork_tag *a0, gfdAnimController_tag *a1, s32 a2);
void gfdMeshAnimationLoadInside(gfdMesh_tag *pMesh, void *pData, u32 size, u32 mode);
s64 gfdMeshAnimationLoadFromFile(s64 a1, s64 a1_, s64 a3);
s64 gfdMeshAnimationLoadAsync(gfdMesh_tag *a0, s64 a1, u32 a2, u32 a3);
void gfdMeshAnimationApplyStream(gfdMeshAnimationStreamArgs_tag *a0);
s64 gfdMeshLoadAnimationFileAsync(gfdMesh_tag *a0, s64 a1, u32 a2);
void gfdMeshAnimationApplyFile(gfdMeshAnimationFileArgs_tag *a0);
s64 gfdMeshBaseAnimationReleaseRange(gfdMesh_tag *a0, s32 first, s32 last, char async);
s64 gfdMeshBaseAnimationReleaseAll(gfdMesh_tag *a0);
s64 gfdMeshBaseAnimationReleaseRangeAsync(gfdMesh_tag *a0, s64 a1, s64 a2);
s64 gfdMeshBaseAnimationReleaseAllAsync(gfdMesh_tag *a0);
gfdItemArray_tag *gfdMeshAdditionalAnimationReleaseRange(gfdMeshAnimHolder_tag *a0, s32 a1, s32 a2, char a3);
gfdMeshCreateAttachmentObject_ret_t *gfdMeshCreateAttachmentObject(gfdMesh_tag *pMesh, gfdNode_tag *pNode, gfdObject_tag *pAttachment);
s64 gfdMeshAttachObject(gfdMesh_tag *a1, s64 a1_, gfdObject_tag *a3);
s64 gfdMeshAddAttachObject(gfdMesh_tag *mesh, gfdNode_tag *hierarchy, s32 id, gfdObject_tag *object);
char gfdMeshDetachObject(gfdMesh_tag *pMesh, u32 helperID, gfdObject_tag *pAttachment);
void gfdMeshReleaseAttachmentObject(gfdMesh_tag *pMesh, gfdMeshSyncAttachmentObject_tag *p);
void gfdMeshDetachAll(gfdMesh_tag *pMesh);
char gfdMeshRegistSyncCallback(gfdMesh_tag *pMesh, void *func, void *userdata, u32 mask);
s64 gfdMeshEntrySyncObjectCallback(gfdMesh_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
void gfdMeshEntrySyncNeckCallback(gfdMesh_tag *pMesh, void *func, void *userdata);
s64 gfdMeshLoadAsyncSubmit(gfdMesh_tag *a0, s64 a1, s32 a2);
#ifdef __cplusplus
}
#endif
