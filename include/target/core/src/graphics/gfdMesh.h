#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/graphics/gfdObject.h"

/// Size 0x2A8.
typedef struct gfdAnimControllerInstance_tag
{
    u8 unk0[664]; ///< 0x0
    s64 pEntries; ///< 0x298
    s64 pHints; ///< 0x2A0
} gfdAnimControllerInstance;
SIZE_ASSERT(gfdAnimControllerInstance, 680);
OFFSET_ASSERT(gfdAnimControllerInstance, unk0, 0);
OFFSET_ASSERT(gfdAnimControllerInstance, pEntries, 664);
OFFSET_ASSERT(gfdAnimControllerInstance, pHints, 672);

/// Size 0x78.
typedef struct gfdMeshAnimHolder_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pAnimController; ///< 0x70
} gfdMeshAnimHolder;
SIZE_ASSERT(gfdMeshAnimHolder, 120);
OFFSET_ASSERT(gfdMeshAnimHolder, unk0, 0);
OFFSET_ASSERT(gfdMeshAnimHolder, pAnimController, 112);

/// Size 0x150.
typedef struct gfdMeshAnimTargetAsync_tag
{
    u8 unk0[332]; ///< 0x0
    s32 flags; ///< 0x14C
} gfdMeshAnimTargetAsync;
SIZE_ASSERT(gfdMeshAnimTargetAsync, 336);
OFFSET_ASSERT(gfdMeshAnimTargetAsync, unk0, 0);
OFFSET_ASSERT(gfdMeshAnimTargetAsync, flags, 332);

/// Size 0x150.
typedef struct gfdMeshAnimTarget_tag
{
    u8 unk0[332]; ///< 0x0
    s32 flags; ///< 0x14C
} gfdMeshAnimTarget;
SIZE_ASSERT(gfdMeshAnimTarget, 336);
OFFSET_ASSERT(gfdMeshAnimTarget, unk0, 0);
OFFSET_ASSERT(gfdMeshAnimTarget, flags, 332);

/// Size 0x80.
typedef struct gfdMeshAnimWork_tag
{
    u8 unk0[104]; ///< 0x0
    s64 pInterpolator; ///< 0x68
    gfdAnimControllerInstance *pController; ///< 0x70
    s64 pEffector; ///< 0x78
} gfdMeshAnimWork;
SIZE_ASSERT(gfdMeshAnimWork, 128);
OFFSET_ASSERT(gfdMeshAnimWork, unk0, 0);
OFFSET_ASSERT(gfdMeshAnimWork, pInterpolator, 104);
OFFSET_ASSERT(gfdMeshAnimWork, pController, 112);
OFFSET_ASSERT(gfdMeshAnimWork, pEffector, 120);

/// Size 0x18.
typedef struct gfdMeshAnimationFileArgs_tag
{
    gfdMeshAnimTargetAsync *pTarget; ///< 0x0
    s64 pFileData; ///< 0x8
    s64 size; ///< 0x10
} gfdMeshAnimationFileArgs;
SIZE_ASSERT(gfdMeshAnimationFileArgs, 24);
OFFSET_ASSERT(gfdMeshAnimationFileArgs, pTarget, 0);
OFFSET_ASSERT(gfdMeshAnimationFileArgs, pFileData, 8);
OFFSET_ASSERT(gfdMeshAnimationFileArgs, size, 16);

/// Size 0x20.
typedef struct gfdMeshAnimationStreamArgs_tag
{
    gfdMeshAnimTarget *pTarget; ///< 0x0
    s64 pStream; ///< 0x8
    s64 size; ///< 0x10
    s32 mode; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} gfdMeshAnimationStreamArgs;
SIZE_ASSERT(gfdMeshAnimationStreamArgs, 32);
OFFSET_ASSERT(gfdMeshAnimationStreamArgs, pTarget, 0);
OFFSET_ASSERT(gfdMeshAnimationStreamArgs, pStream, 8);
OFFSET_ASSERT(gfdMeshAnimationStreamArgs, size, 16);
OFFSET_ASSERT(gfdMeshAnimationStreamArgs, mode, 24);

/// Size 0xC.
struct gfdMeshCreateAttachmentObject_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 id; ///< 0x8
};
SIZE_ASSERT(gfdMeshCreateAttachmentObject_ret_t, 12);
OFFSET_ASSERT(gfdMeshCreateAttachmentObject_ret_t, unk0, 0);
OFFSET_ASSERT(gfdMeshCreateAttachmentObject_ret_t, id, 8);

/// Size 0x150.
typedef struct gfdMeshEmpty_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
    s64 pHint; ///< 0x30
    s64 pObjects; ///< 0x38
    u8 unk40[268]; ///< 0x40
    s32 flags; ///< 0x14C
} gfdMeshEmpty;
SIZE_ASSERT(gfdMeshEmpty, 336);
OFFSET_ASSERT(gfdMeshEmpty, unk0, 0);
OFFSET_ASSERT(gfdMeshEmpty, pNode, 40);
OFFSET_ASSERT(gfdMeshEmpty, pHint, 48);
OFFSET_ASSERT(gfdMeshEmpty, pObjects, 56);
OFFSET_ASSERT(gfdMeshEmpty, unk40, 64);
OFFSET_ASSERT(gfdMeshEmpty, flags, 332);

/// Size 0x18.
typedef struct gfdMeshGeometryList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 geometryCount; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *pGeometries; ///< 0x10
} gfdMeshGeometryList;
SIZE_ASSERT(gfdMeshGeometryList, 24);
OFFSET_ASSERT(gfdMeshGeometryList, unk0, 0);
OFFSET_ASSERT(gfdMeshGeometryList, geometryCount, 8);
OFFSET_ASSERT(gfdMeshGeometryList, unkc, 12);
OFFSET_ASSERT(gfdMeshGeometryList, pGeometries, 16);

/// Size 0x40.
typedef struct gfdMeshInstance_tag
{
    u8 unk0[56]; ///< 0x0
    gfdMeshGeometryList *pGeometryList; ///< 0x38
} gfdMeshInstance;
SIZE_ASSERT(gfdMeshInstance, 64);
OFFSET_ASSERT(gfdMeshInstance, unk0, 0);
OFFSET_ASSERT(gfdMeshInstance, pGeometryList, 56);

/// Size 0x40.
typedef struct gfdMeshMatrixSource_tag
{
    f32 mXx; ///< 0x0
    f32 mXy; ///< 0x4
    f32 mXz; ///< 0x8
    f32 mXw; ///< 0xC
    f32 mYx; ///< 0x10
    f32 mYy; ///< 0x14
    f32 mYz; ///< 0x18
    f32 mYw; ///< 0x1C
    f32 mZx; ///< 0x20
    f32 mZy; ///< 0x24
    f32 mZz; ///< 0x28
    f32 mZw; ///< 0x2C
    f32 mWx; ///< 0x30
    f32 mWy; ///< 0x34
    f32 mWz; ///< 0x38
    f32 mWw; ///< 0x3C
} gfdMeshMatrixSource;
SIZE_ASSERT(gfdMeshMatrixSource, 64);
OFFSET_ASSERT(gfdMeshMatrixSource, mXx, 0);
OFFSET_ASSERT(gfdMeshMatrixSource, mXy, 4);
OFFSET_ASSERT(gfdMeshMatrixSource, mXz, 8);
OFFSET_ASSERT(gfdMeshMatrixSource, mXw, 12);
OFFSET_ASSERT(gfdMeshMatrixSource, mYx, 16);
OFFSET_ASSERT(gfdMeshMatrixSource, mYy, 20);
OFFSET_ASSERT(gfdMeshMatrixSource, mYz, 24);
OFFSET_ASSERT(gfdMeshMatrixSource, mYw, 28);
OFFSET_ASSERT(gfdMeshMatrixSource, mZx, 32);
OFFSET_ASSERT(gfdMeshMatrixSource, mZy, 36);
OFFSET_ASSERT(gfdMeshMatrixSource, mZz, 40);
OFFSET_ASSERT(gfdMeshMatrixSource, mZw, 44);
OFFSET_ASSERT(gfdMeshMatrixSource, mWx, 48);
OFFSET_ASSERT(gfdMeshMatrixSource, mWy, 52);
OFFSET_ASSERT(gfdMeshMatrixSource, mWz, 56);
OFFSET_ASSERT(gfdMeshMatrixSource, mWw, 60);

/// Size 0x40.
typedef struct gfdMeshMatrix_tag
{
    f32 mXx; ///< 0x0
    f32 mXy; ///< 0x4
    f32 mXz; ///< 0x8
    f32 mXw; ///< 0xC
    f32 mYx; ///< 0x10
    f32 mYy; ///< 0x14
    f32 mYz; ///< 0x18
    f32 mYw; ///< 0x1C
    f32 mZx; ///< 0x20
    f32 mZy; ///< 0x24
    f32 mZz; ///< 0x28
    f32 mZw; ///< 0x2C
    f32 mWx; ///< 0x30
    f32 mWy; ///< 0x34
    f32 mWz; ///< 0x38
    f32 mWw; ///< 0x3C
} gfdMeshMatrix;
SIZE_ASSERT(gfdMeshMatrix, 64);
OFFSET_ASSERT(gfdMeshMatrix, mXx, 0);
OFFSET_ASSERT(gfdMeshMatrix, mXy, 4);
OFFSET_ASSERT(gfdMeshMatrix, mXz, 8);
OFFSET_ASSERT(gfdMeshMatrix, mXw, 12);
OFFSET_ASSERT(gfdMeshMatrix, mYx, 16);
OFFSET_ASSERT(gfdMeshMatrix, mYy, 20);
OFFSET_ASSERT(gfdMeshMatrix, mYz, 24);
OFFSET_ASSERT(gfdMeshMatrix, mYw, 28);
OFFSET_ASSERT(gfdMeshMatrix, mZx, 32);
OFFSET_ASSERT(gfdMeshMatrix, mZy, 36);
OFFSET_ASSERT(gfdMeshMatrix, mZz, 40);
OFFSET_ASSERT(gfdMeshMatrix, mZw, 44);
OFFSET_ASSERT(gfdMeshMatrix, mWx, 48);
OFFSET_ASSERT(gfdMeshMatrix, mWy, 52);
OFFSET_ASSERT(gfdMeshMatrix, mWz, 56);
OFFSET_ASSERT(gfdMeshMatrix, mWw, 60);

/// Size 0x30.
typedef struct gfdMeshSyncAttachmentObject_tag
{
    gfdMeshSyncAttachmentObject_tag_0_t *object; ///< 0x0
    s32 id; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *update; ///< 0x10
    void *render; ///< 0x18
    gfdMeshSyncAttachmentObject *prev; ///< 0x20
    gfdMeshSyncAttachmentObject *next; ///< 0x28
} gfdMeshSyncAttachmentObject;
SIZE_ASSERT(gfdMeshSyncAttachmentObject, 48);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject, object, 0);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject, id, 8);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject, unkc, 12);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject, update, 16);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject, render, 24);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject, prev, 32);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject, next, 40);

/// Size 0x30.
struct gfdMeshSyncAttachmentObject_tag_0_t
{
    s32 flags; ///< 0x0
    u8 unk4[36]; ///< 0x4
    s64 pNode; ///< 0x28
};
SIZE_ASSERT(gfdMeshSyncAttachmentObject_tag_0_t, 48);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag_0_t, flags, 0);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag_0_t, unk4, 4);
OFFSET_ASSERT(gfdMeshSyncAttachmentObject_tag_0_t, pNode, 40);

/// Size 0x8.
union gfdMesh_tag_148_u
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
};
SIZE_ASSERT(gfdMesh_tag_148_u, 8);
OFFSET_ASSERT(gfdMesh_tag_148_u, b, 0);
OFFSET_ASSERT(gfdMesh_tag_148_u, w, 0);

/// Size 0x150.
typedef struct gfdMesh_tag
{
    gfdObject object; ///< 0x0
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    gfdNode *hierarchy; ///< 0x28
    gfdMesh_tag_30_t *nodeArray; ///< 0x30
    gfdMesh_tag_38_t *geometryArray; ///< 0x38
    gfdMesh_tag_40_t *materialArray; ///< 0x40
    gfdMesh_tag_48_t *morphArray; ///< 0x48
    gfdMesh_tag_50_t *cameraArray; ///< 0x50
    gfdMesh_tag_58_t *lightArray; ///< 0x58
    gfdMesh_tag_60_t *effectArray; ///< 0x60
    void *animInterpolator; ///< 0x68
    gfdMesh_tag_70_t *animController; ///< 0x70
    gfdMesh_tag_78_t *animEffector; ///< 0x78
    void *neckInterpolator[2]; ///< 0x80
    gfdMesh_tag_90_t *physicsSector; ///< 0x90
    gfdBoundingBox boundingBox; ///< 0x98
    gfdBoundingSphere boundingSphere; ///< 0xB0
    void *localOBB; ///< 0xC0
    gfdCullObject cull[2]; ///< 0xC8
    void *skinBoneMatrixArray; ///< 0xF8
    void *skinBoneObject; ///< 0x100
    gfdMesh_tag_108_t *lightContainer; ///< 0x108
    gfdMesh_tag_110_t *sync; ///< 0x110
    void *property; ///< 0x118
    void *jobData; ///< 0x120
    gfdReference ref; ///< 0x128
    s32 dirty; ///< 0x12C
    gfdMesh_tag_130_t *pSyncList; ///< 0x130
    s64 pProperty; ///< 0x138
    s64 pLightSet; ///< 0x140
    gfdMesh_tag_148_u refCount; ///< 0x148
} gfdMesh;
SIZE_ASSERT(gfdMesh, 336);
OFFSET_ASSERT(gfdMesh, object, 0);
OFFSET_ASSERT(gfdMesh, flags, 32);
OFFSET_ASSERT(gfdMesh, unk24, 36);
OFFSET_ASSERT(gfdMesh, hierarchy, 40);
OFFSET_ASSERT(gfdMesh, nodeArray, 48);
OFFSET_ASSERT(gfdMesh, geometryArray, 56);
OFFSET_ASSERT(gfdMesh, materialArray, 64);
OFFSET_ASSERT(gfdMesh, morphArray, 72);
OFFSET_ASSERT(gfdMesh, cameraArray, 80);
OFFSET_ASSERT(gfdMesh, lightArray, 88);
OFFSET_ASSERT(gfdMesh, effectArray, 96);
OFFSET_ASSERT(gfdMesh, animInterpolator, 104);
OFFSET_ASSERT(gfdMesh, animController, 112);
OFFSET_ASSERT(gfdMesh, animEffector, 120);
OFFSET_ASSERT(gfdMesh, neckInterpolator, 128);
OFFSET_ASSERT(gfdMesh, physicsSector, 144);
OFFSET_ASSERT(gfdMesh, boundingBox, 152);
OFFSET_ASSERT(gfdMesh, boundingSphere, 176);
OFFSET_ASSERT(gfdMesh, localOBB, 192);
OFFSET_ASSERT(gfdMesh, cull, 200);
OFFSET_ASSERT(gfdMesh, skinBoneMatrixArray, 248);
OFFSET_ASSERT(gfdMesh, skinBoneObject, 256);
OFFSET_ASSERT(gfdMesh, lightContainer, 264);
OFFSET_ASSERT(gfdMesh, sync, 272);
OFFSET_ASSERT(gfdMesh, property, 280);
OFFSET_ASSERT(gfdMesh, jobData, 288);
OFFSET_ASSERT(gfdMesh, ref, 296);
OFFSET_ASSERT(gfdMesh, dirty, 300);
OFFSET_ASSERT(gfdMesh, pSyncList, 304);
OFFSET_ASSERT(gfdMesh, pProperty, 312);
OFFSET_ASSERT(gfdMesh, pLightSet, 320);
OFFSET_ASSERT(gfdMesh, refCount, 328);

/// Size 0x18.
struct gfdMesh_tag_108_t
{
    u8 unk0[8]; ///< 0x0
    s32 numLights; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pLightData; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_108_t, 24);
OFFSET_ASSERT(gfdMesh_tag_108_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_108_t, numLights, 8);
OFFSET_ASSERT(gfdMesh_tag_108_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_108_t, pLightData, 16);

/// Size 0x10.
struct gfdMesh_tag_110_t
{
    s64 pMatrixBlock; ///< 0x0
    gfdMesh_tag_110_t_8_t *pItemArray; ///< 0x8
};
SIZE_ASSERT(gfdMesh_tag_110_t, 16);
OFFSET_ASSERT(gfdMesh_tag_110_t, pMatrixBlock, 0);
OFFSET_ASSERT(gfdMesh_tag_110_t, pItemArray, 8);

/// Size 0x18.
struct gfdMesh_tag_110_t_8_t
{
    u8 unk0[16]; ///< 0x0
    s64 pData; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_110_t_8_t, 24);
OFFSET_ASSERT(gfdMesh_tag_110_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_110_t_8_t, pData, 16);

/// Size 0x20.
struct gfdMesh_tag_130_t
{
    gfdMeshSyncAttachmentObject *pHead; ///< 0x0
    s64 pEntry; ///< 0x8
    gfdMesh_tag_130_t_10_t *pLink; ///< 0x10
    s64 pOwner; ///< 0x18
};
SIZE_ASSERT(gfdMesh_tag_130_t, 32);
OFFSET_ASSERT(gfdMesh_tag_130_t, pHead, 0);
OFFSET_ASSERT(gfdMesh_tag_130_t, pEntry, 8);
OFFSET_ASSERT(gfdMesh_tag_130_t, pLink, 16);
OFFSET_ASSERT(gfdMesh_tag_130_t, pOwner, 24);

/// Size 0x28.
struct gfdMesh_tag_130_t_10_t
{
    u8 unk0[24]; ///< 0x0
    s64 pPrev; ///< 0x18
    s64 pNext; ///< 0x20
};
SIZE_ASSERT(gfdMesh_tag_130_t_10_t, 40);
OFFSET_ASSERT(gfdMesh_tag_130_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_130_t_10_t, pPrev, 24);
OFFSET_ASSERT(gfdMesh_tag_130_t_10_t, pNext, 32);

/// Size 0x18.
struct gfdMesh_tag_30_t
{
    u8 unk0[4]; ///< 0x0
    s32 stride; ///< 0x4
    s32 numNodes; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pNodes; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_30_t, 24);
OFFSET_ASSERT(gfdMesh_tag_30_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_30_t, stride, 4);
OFFSET_ASSERT(gfdMesh_tag_30_t, numNodes, 8);
OFFSET_ASSERT(gfdMesh_tag_30_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_30_t, pNodes, 16);

/// Size 0x18.
struct gfdMesh_tag_38_t
{
    u8 unk0[4]; ///< 0x0
    s32 stride; ///< 0x4
    u8 unk8[8]; ///< 0x8
    gfdMesh_tag_38_t_10_t *pItems; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_38_t, 24);
OFFSET_ASSERT(gfdMesh_tag_38_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t, stride, 4);
OFFSET_ASSERT(gfdMesh_tag_38_t, unk8, 8);
OFFSET_ASSERT(gfdMesh_tag_38_t, pItems, 16);

/// Size 0x18.
struct gfdMesh_tag_38_t_10_t
{
    gfdMesh_tag_38_t_10_t_0_t *pFirst; ///< 0x0
    gfdMesh_tag_38_t_10_t_8_t *unk8; ///< 0x8
    gfdMesh_tag_38_t_10_t_10_t *unk10; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_38_t_10_t, 24);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t, pFirst, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t, unk8, 8);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t, unk10, 16);

/// Size 0x24.
struct gfdMesh_tag_38_t_10_t_0_t
{
    u8 unk0[32]; ///< 0x0
    s32 unk20; ///< 0x20
};
SIZE_ASSERT(gfdMesh_tag_38_t_10_t_0_t, 36);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_0_t, unk20, 32);

/// Size 0x24.
struct gfdMesh_tag_38_t_10_t_10_t
{
    u8 unk0[32]; ///< 0x0
    s32 unk20; ///< 0x20
};
SIZE_ASSERT(gfdMesh_tag_38_t_10_t_10_t, 36);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_10_t, unk20, 32);

/// Size 0x24.
struct gfdMesh_tag_38_t_10_t_8_t
{
    u8 unk0[32]; ///< 0x0
    s32 unk20; ///< 0x20
};
SIZE_ASSERT(gfdMesh_tag_38_t_10_t_8_t, 36);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_38_t_10_t_8_t, unk20, 32);

/// Size 0x18.
struct gfdMesh_tag_40_t
{
    u8 unk0[4]; ///< 0x0
    s32 stride; ///< 0x4
    s32 numMaterials; ///< 0x8
    u8 unkc[4]; ///< 0xC
    gfdMesh_tag_40_t_10_t *pMaterials; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_40_t, 24);
OFFSET_ASSERT(gfdMesh_tag_40_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_40_t, stride, 4);
OFFSET_ASSERT(gfdMesh_tag_40_t, numMaterials, 8);
OFFSET_ASSERT(gfdMesh_tag_40_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_40_t, pMaterials, 16);

/// Size 0x10.
struct gfdMesh_tag_40_t_10_t
{
    u8 unk0[8]; ///< 0x0
    gfdMesh_tag_40_t_10_t_8_t *unk8; ///< 0x8
};
SIZE_ASSERT(gfdMesh_tag_40_t_10_t, 16);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t, unk8, 8);

/// Size 0x60.
struct gfdMesh_tag_40_t_10_t_8_t
{
    u8 unk0[84]; ///< 0x0
    s32 unk54; ///< 0x54
    s64 unk58; ///< 0x58
};
SIZE_ASSERT(gfdMesh_tag_40_t_10_t_8_t, 96);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t_8_t, unk54, 84);
OFFSET_ASSERT(gfdMesh_tag_40_t_10_t_8_t, unk58, 88);

/// Size 0x18.
struct gfdMesh_tag_48_t
{
    u8 unk0[16]; ///< 0x0
    gfdMesh_tag_48_t_10_t *unk10; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_48_t, 24);
OFFSET_ASSERT(gfdMesh_tag_48_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_48_t, unk10, 16);

/// Size 0x10.
struct gfdMesh_tag_48_t_10_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdMesh_tag_48_t_10_t, 16);
OFFSET_ASSERT(gfdMesh_tag_48_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_48_t_10_t, unk8, 8);

/// Size 0x18.
struct gfdMesh_tag_50_t
{
    u8 unk0[8]; ///< 0x0
    s32 numCameras; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pCameras; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_50_t, 24);
OFFSET_ASSERT(gfdMesh_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_50_t, numCameras, 8);
OFFSET_ASSERT(gfdMesh_tag_50_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_50_t, pCameras, 16);

/// Size 0x18.
struct gfdMesh_tag_58_t
{
    u8 unk0[8]; ///< 0x0
    s32 numLights; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pLights; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_58_t, 24);
OFFSET_ASSERT(gfdMesh_tag_58_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_58_t, numLights, 8);
OFFSET_ASSERT(gfdMesh_tag_58_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_58_t, pLights, 16);

/// Size 0x18.
struct gfdMesh_tag_60_t
{
    u8 unk0[16]; ///< 0x0
    s64 pMorphPairs; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_60_t, 24);
OFFSET_ASSERT(gfdMesh_tag_60_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_60_t, pMorphPairs, 16);

/// Size 0x2E0.
struct gfdMesh_tag_70_t
{
    u8 flags; ///< 0x0
    u8 unk1[663]; ///< 0x1
    s64 pItems; ///< 0x298
    s64 pHintItems; ///< 0x2A0
    u8 unk2a8[48]; ///< 0x2A8
    s32 state; ///< 0x2D8
    u8 pad_2dc[4]; ///< 0x2DC
};
SIZE_ASSERT(gfdMesh_tag_70_t, 736);
OFFSET_ASSERT(gfdMesh_tag_70_t, flags, 0);
OFFSET_ASSERT(gfdMesh_tag_70_t, unk1, 1);
OFFSET_ASSERT(gfdMesh_tag_70_t, pItems, 664);
OFFSET_ASSERT(gfdMesh_tag_70_t, pHintItems, 672);
OFFSET_ASSERT(gfdMesh_tag_70_t, unk2a8, 680);
OFFSET_ASSERT(gfdMesh_tag_70_t, state, 728);

/// Size 0x8.
struct gfdMesh_tag_78_t
{
    gfdMesh_tag_78_t_0_t *pHead; ///< 0x0
};
SIZE_ASSERT(gfdMesh_tag_78_t, 8);
OFFSET_ASSERT(gfdMesh_tag_78_t, pHead, 0);

/// Size 0x38.
struct gfdMesh_tag_78_t_0_t
{
    fldMiscScene *pScene; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pNext; ///< 0x30
};
SIZE_ASSERT(gfdMesh_tag_78_t_0_t, 56);
OFFSET_ASSERT(gfdMesh_tag_78_t_0_t, pScene, 0);
OFFSET_ASSERT(gfdMesh_tag_78_t_0_t, unk8, 8);
OFFSET_ASSERT(gfdMesh_tag_78_t_0_t, pNext, 48);

/// Size 0xC8.
struct gfdMesh_tag_90_t
{
    u8 unk0[40]; ///< 0x0
    s64 pSectorList; ///< 0x28
    u8 unk30[148]; ///< 0x30
    s32 resetIteration; ///< 0xC4
};
SIZE_ASSERT(gfdMesh_tag_90_t, 200);
OFFSET_ASSERT(gfdMesh_tag_90_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_90_t, pSectorList, 40);
OFFSET_ASSERT(gfdMesh_tag_90_t, unk30, 48);
OFFSET_ASSERT(gfdMesh_tag_90_t, resetIteration, 196);

#ifdef __cplusplus
extern "C" {
#endif
gfdMeshEmpty *gfdMeshEmptyCreate(void);
void gfdMeshReleaseDelayed(gfdMesh *pMesh);
void gfdMeshRelease(gfdMesh *pMesh);
void gfdMeshReleaseDelayedAsync(gfdMesh *pMesh);
void gfdMeshDestroy(gfdMesh *pMesh) HIDDEN;
gfdMesh *gfdMeshClone(gfdMesh *pSrc);
void gfdMeshCloneInside(gfdMesh *pMesh, gfdMesh *pSrc);
gfdMesh *gfdMeshCloneAsync(gfdMesh *pSrc);
u32 gfdMeshAddRef(gfdMesh *pMesh);
s64 gfdMeshCloneAsyncJob(gfdJobWork *a0) HIDDEN;
void gfdMeshSetFlags(gfdMesh *pMesh, u32 flags);
void gfdMeshClearFlags(gfdMesh *pMesh, u32 flags);
void gfdMeshSetVisible(gfdMesh *pMesh, char visible);
char gfdMeshIsVisible(gfdMesh *pMesh);
void gfdMeshSetCulled(gfdMesh *pMesh, char cull);
char gfdMeshIsCulled(gfdMesh *pMesh);
void gfdMeshSetLightCullingEnable(gfdMesh *pMesh, char enable);
void gfdMeshSetLightVisibleEnable(gfdMesh *pMesh, char enable);
void gfdMeshSetRealTime(gfdMesh *pMesh, bool enable);
gfdNode *gfdMeshGetNode(gfdMesh *pMesh);
void gfdMeshSetNode(gfdMesh *pMesh, gfdNode *pNode);
void gfdMeshSyncUpdate(gfdMesh *pMesh, gfdObject *pSyncObj, long double deltaTime);
s64 gfdMeshUpdate(f64 a1);
char gfdMeshUpdateCull(gfdMesh *pMesh, u32 sceneID, char shadow, char reflection);
void gfdMeshMultiplyMatrix(gfdMeshMatrix *a0, gfdMeshMatrix *a1, gfdMeshMatrixSource *a2);
void gfdMeshRender(u32 prioGrp, gfdMesh *pMesh);
s64 gfdMeshClearGeometryFlags(gfdMesh *a0, u64 a1);
s64 gfdMeshSetGeometryMode(gfdMesh *a0, u64 a1);
void gfdMeshSetStencilTestEnable(gfdMesh *pMesh, bool enable);
void gfdMeshSetStencilOp(gfdMesh *pMesh, s32 fail, s32 zfail, s32 zpass);
void gfdMeshSetStencilFunc(gfdMesh *pMesh, s32 func, s32 ref, s32 mask);
void gfdMeshSetBlendEnable(gfdMesh *pMesh, char enable);
void gfdMeshSetBlendFunc(gfdMeshInstance *pMesh, s16 srcRgb, s16 dstRgb, s16 srcAlpha, s16 dstAlpha);
void gfdMeshSetDepth(gfdMesh *pMesh, char test, char write);
void gfdMeshSetMaterialFlags(gfdMesh *pMesh, u32 flags);
void gfdMeshClearMaterialFlags(gfdMesh *pMesh, u32 flags);
void gfdMeshSetMaterialFlags2(gfdMesh *pMesh, u16 flags2);
void gfdMeshClearMaterialFlags2(gfdMesh *pMesh, u16 flags2);
void gfdMeshSetMaterialColor(gfdMesh *pMesh, u32 rgba);
void gfdMeshSetMaterialColorOp(gfdMesh *pMesh, u8 op);
gfdMesh *gfdMeshLoad(void *pData, u32 size);
gfdMesh *gfdMeshStreamRead(gfdStream *pStream);
gfdMesh *gfdMeshLoadFromFile(char *pFilename);
gfdMesh *gfdMeshLoadAsync(void *pData, u32 size);
void gfdMeshLoadAsyncJob(gfdJobWork *pWork) HIDDEN;
gfdMesh *gfdMeshLoadAsyncFromFile(const char *pPath);
s64 gfdMeshReadFileJob(gfdJobWork *a0) HIDDEN;
s64 gfdMeshStreamReadInside(gfdStream *a0, gfdMesh *a1, u64 a2);
s32 gfdMeshStreamWrite(gfdStream *pStream, gfdMesh *pMesh);
char gfdMeshCheckPrepared(gfdMesh *pMesh);
void gfdMeshSetDirty(gfdMesh *pMesh, u32 mask);
void gfdMeshClearDirty(gfdMesh *pMesh, u32 mask);
bool gfdMeshCheckDirtied(gfdObject *pObject, u32 mask);
s64 gfdMeshSetBoundingBox(gfdMesh *a0, s64 a1);
gfdAnimInterpolator *gfdMeshAnimInterpolatorAlloc(gfdMesh *a0);
s64 gfdMeshCopyToAnimInterpolator(gfdAnimInterpolator *result, gfdMesh *a1);
void gfdMeshApplyAnimInterpolator(gfdMesh *pMesh, gfdAnimInterpolator *pAnimInterp, u32 applyTypes);
s64 gfdMeshApplyAnimEffector(gfdMesh *result, u64 *a1, long double a3);
void gfdMeshApplyNeckInterpolator(gfdMesh *pMesh, long double up_down, long double left_right, long double weight);
f32 gfdMeshGetEffectorValue(gfdMesh *a0, u32 a1);
s32 gfdMeshGetEffectorFlag(gfdMesh *a0);
s64 gfdMeshUpdateSkinBoneMatrices(gfdMesh *a0);
gfdAnimController *gfdMeshGetAnimController(gfdMesh *pMesh);
char gfdMeshIsCloneable(gfdMesh *pMesh);
void gfdMeshResetPhysics(gfdMesh *pMesh, s32 resetIteration);
s64 gfdMeshResetEffects(gfdMesh *a0);
s64 gfdMeshSetEffectSpeed(gfdMesh *a0);
gfdAnimEffector *gfdMeshDetachAllEffects(gfdMesh *a0);
void gfdMeshSetLightContainer(gfdMesh *pMesh, gfdMeshLightContainer_t *pContainer);
gfdMeshLightContainer_t *gfdMeshGetLightContainer(gfdMesh *pMesh);
s64 gfdMeshLinkAnimations(s64 result, gfdAnimController *a1);
void gfdMeshAnimationLink(gfdMesh *pMesh, gfdAnimation *pAnimation);
gfdItemArray *gfdMeshSetAnimationEntries(gfdMesh *a0, gfdAnimController *a1);
void gfdMeshUpdateAnimController(gfdMeshAnimWork *a0, gfdAnimController *a1, s32 a2);
void gfdMeshAnimationLoadInside(gfdMesh *pMesh, void *pData, u32 size, u32 mode);
s64 gfdMeshAnimationLoadFromFile(s64 a1, s64 a2, s64 a3);
s64 gfdMeshAnimationLoadAsync(gfdMesh *a0, s64 a1, u32 a2, u32 a3);
void gfdMeshAnimationApplyStream(gfdMeshAnimationStreamArgs *a0) HIDDEN;
s64 gfdMeshLoadAnimationFileAsync(gfdMesh *a0, s64 a1, u32 a2);
void gfdMeshAnimationApplyFile(gfdMeshAnimationFileArgs *a0) HIDDEN;
s64 gfdMeshBaseAnimationReleaseRange(gfdMesh *a0, s32 first, s32 last, char async);
s64 gfdMeshBaseAnimationReleaseAll(gfdMesh *a0);
s64 gfdMeshBaseAnimationReleaseRangeAsync(gfdMesh *a0, s64 a1, s64 a2);
s64 gfdMeshBaseAnimationReleaseAllAsync(gfdMesh *a0);
gfdItemArray *gfdMeshAdditionalAnimationReleaseRange(gfdMeshAnimHolder *pMesh, s32 a1, s32 a2, char bAsync);
gfdMeshCreateAttachmentObject_ret_t *gfdMeshCreateAttachmentObject(gfdMesh *pMesh, gfdNode *pNode, gfdObject *pAttachment);
s32 gfdMeshAttachObject(gfdMesh *pMesh, u32 helperID, gfdObject *pObject);
s64 gfdMeshAddAttachObject(gfdMesh *mesh, gfdNode *hierarchy, s32 id, gfdObject *object);
char gfdMeshDetachObject(gfdMesh *pMesh, u32 helperID, gfdObject *pAttachment);
void gfdMeshReleaseAttachmentObject(gfdMesh *pMesh, gfdMeshSyncAttachmentObject *p);
void gfdMeshDetachAll(gfdMesh *pMesh);
char gfdMeshRegistSyncCallback(gfdMesh *pMesh, void *func, void *userdata, u32 mask);
s64 gfdMeshEntrySyncObjectCallback(gfdMesh *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
void gfdMeshEntrySyncNeckCallback(gfdMesh *pMesh, void *func, void *userdata);
s64 gfdMeshLoadAsyncSubmit(gfdMesh *a0, s64 a1, s32 a2);
extern void(*gfdMeshMaterialDestructor)(gfdMaterial *) HIDDEN;
extern void(*gfdMeshTextureDestructor)(gfdTexture *) HIDDEN;
extern s64(*gfdMeshAttachEplUpdate)(s64, gfdMesh *, long double) HIDDEN;
extern void(*gfdMeshAttachEplRender)(u32, gfdEPL *) HIDDEN;
extern void(*gfdMeshAttachMeshUpdate)(gfdMesh *, gfdObject *, long double) HIDDEN;
extern void(*gfdMeshAttachMeshRender)(u32, gfdMesh *) HIDDEN;
#ifdef __cplusplus
}
#endif
