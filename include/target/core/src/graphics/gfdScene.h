#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x78.
typedef struct gfdAnimHolder_tag
{
    u8 unk0[112]; ///< 0x0
    gfdAnimController *pAnimController; ///< 0x70
} gfdAnimHolder;
SIZE_ASSERT(gfdAnimHolder, 120);
OFFSET_ASSERT(gfdAnimHolder, unk0, 0);
OFFSET_ASSERT(gfdAnimHolder, pAnimController, 112);

/// Size 0x110.
typedef struct gfdRenderScene_tag
{
    s32 state; ///< 0x0
    u8 unk4[252]; ///< 0x4
    s64 pNamedNodes; ///< 0x100
    s64 pNamedTail; ///< 0x108
} gfdRenderScene;
SIZE_ASSERT(gfdRenderScene, 272);
OFFSET_ASSERT(gfdRenderScene, state, 0);
OFFSET_ASSERT(gfdRenderScene, unk4, 4);
OFFSET_ASSERT(gfdRenderScene, pNamedNodes, 256);
OFFSET_ASSERT(gfdRenderScene, pNamedTail, 264);

/// Size 0x20.
typedef struct gfdSceneCameraFollow_tag
{
    _VmathVector3 direction; ///< 0x0
    f32 distance; ///< 0x10
    f32 heightRate; ///< 0x14
    f32 pitchSpeed; ///< 0x18
    f32 turnSpeed; ///< 0x1C
} gfdSceneCameraFollow;
SIZE_ASSERT(gfdSceneCameraFollow, 32);
OFFSET_ASSERT(gfdSceneCameraFollow, direction, 0);
OFFSET_ASSERT(gfdSceneCameraFollow, distance, 16);
OFFSET_ASSERT(gfdSceneCameraFollow, heightRate, 20);
OFFSET_ASSERT(gfdSceneCameraFollow, pitchSpeed, 24);
OFFSET_ASSERT(gfdSceneCameraFollow, turnSpeed, 28);

/// Size 0x30.
typedef struct gfdSceneCamera_tag
{
    gfdSceneCameraFollow follow; ///< 0x0
    s32 mode; ///< 0x20
    u8 unk24[12]; ///< 0x24
} gfdSceneCamera;
SIZE_ASSERT(gfdSceneCamera, 48);
OFFSET_ASSERT(gfdSceneCamera, follow, 0);
OFFSET_ASSERT(gfdSceneCamera, mode, 32);
OFFSET_ASSERT(gfdSceneCamera, unk24, 36);

/// Size 0x200.
typedef struct gfdSceneData_tag
{
    s32 unk0; ///< 0x0
    s32 unk4; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[32]; ///< 0x18
    s64 pIndividualLight; ///< 0x38
    s64 pLight; ///< 0x40
    s64 pLightAux; ///< 0x48
    s64 unk50; ///< 0x50
    u8 unk58[168]; ///< 0x58
    s64 unk100; ///< 0x100
    u8 unk108[16]; ///< 0x108
    s64 unk118; ///< 0x118
    u8 unk120[8]; ///< 0x120
    s64 unk128; ///< 0x128
    u8 unk130[8]; ///< 0x130
    s32 unk138; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    u32 mutex; ///< 0x140
    u8 unk144[28]; ///< 0x144
    s64 pUpdate; ///< 0x160
    s64 pParamBlock; ///< 0x168
    s32 scale; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 unk178; ///< 0x178
    s64 unk180; ///< 0x180
    u8 unk188[32]; ///< 0x188
    s64 unk1a8; ///< 0x1A8
    s32 refCount; ///< 0x1B0
    u8 unk1b4[12]; ///< 0x1B4
    s64 paramBlock; ///< 0x1C0
    s32 intensity; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    s64 shadowRange; ///< 0x1D0
    s64 shadowBias; ///< 0x1D8
    s32 mode; ///< 0x1E0
    u8 unk1e4[12]; ///< 0x1E4
    s32 layerMask; ///< 0x1F0
    u8 unk1f4[12]; ///< 0x1F4
} gfdSceneData;
SIZE_ASSERT(gfdSceneData, 512);
OFFSET_ASSERT(gfdSceneData, unk0, 0);
OFFSET_ASSERT(gfdSceneData, unk4, 4);
OFFSET_ASSERT(gfdSceneData, unk8, 8);
OFFSET_ASSERT(gfdSceneData, unk10, 16);
OFFSET_ASSERT(gfdSceneData, unk18, 24);
OFFSET_ASSERT(gfdSceneData, pIndividualLight, 56);
OFFSET_ASSERT(gfdSceneData, pLight, 64);
OFFSET_ASSERT(gfdSceneData, pLightAux, 72);
OFFSET_ASSERT(gfdSceneData, unk50, 80);
OFFSET_ASSERT(gfdSceneData, unk58, 88);
OFFSET_ASSERT(gfdSceneData, unk100, 256);
OFFSET_ASSERT(gfdSceneData, unk108, 264);
OFFSET_ASSERT(gfdSceneData, unk118, 280);
OFFSET_ASSERT(gfdSceneData, unk120, 288);
OFFSET_ASSERT(gfdSceneData, unk128, 296);
OFFSET_ASSERT(gfdSceneData, unk130, 304);
OFFSET_ASSERT(gfdSceneData, unk138, 312);
OFFSET_ASSERT(gfdSceneData, unk13c, 316);
OFFSET_ASSERT(gfdSceneData, mutex, 320);
OFFSET_ASSERT(gfdSceneData, unk144, 324);
OFFSET_ASSERT(gfdSceneData, pUpdate, 352);
OFFSET_ASSERT(gfdSceneData, pParamBlock, 360);
OFFSET_ASSERT(gfdSceneData, scale, 368);
OFFSET_ASSERT(gfdSceneData, unk174, 372);
OFFSET_ASSERT(gfdSceneData, unk178, 376);
OFFSET_ASSERT(gfdSceneData, unk180, 384);
OFFSET_ASSERT(gfdSceneData, unk188, 392);
OFFSET_ASSERT(gfdSceneData, unk1a8, 424);
OFFSET_ASSERT(gfdSceneData, refCount, 432);
OFFSET_ASSERT(gfdSceneData, unk1b4, 436);
OFFSET_ASSERT(gfdSceneData, paramBlock, 448);
OFFSET_ASSERT(gfdSceneData, intensity, 456);
OFFSET_ASSERT(gfdSceneData, unk1cc, 460);
OFFSET_ASSERT(gfdSceneData, shadowRange, 464);
OFFSET_ASSERT(gfdSceneData, shadowBias, 472);
OFFSET_ASSERT(gfdSceneData, mode, 480);
OFFSET_ASSERT(gfdSceneData, unk1e4, 484);
OFFSET_ASSERT(gfdSceneData, layerMask, 496);
OFFSET_ASSERT(gfdSceneData, unk1f4, 500);

/// Size 0x90.
typedef struct gfdSceneEplNode_tag
{
    gfdEPL *pEpl; ///< 0x0
    u8 unk8[64]; ///< 0x8
    s32 renderMode; ///< 0x48
    u8 unk4c[36]; ///< 0x4C
    gfdSceneEplNode *pNext; ///< 0x70
    u8 unk78[16]; ///< 0x78
    s32 flags; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
} gfdSceneEplNode;
SIZE_ASSERT(gfdSceneEplNode, 144);
OFFSET_ASSERT(gfdSceneEplNode, pEpl, 0);
OFFSET_ASSERT(gfdSceneEplNode, unk8, 8);
OFFSET_ASSERT(gfdSceneEplNode, renderMode, 72);
OFFSET_ASSERT(gfdSceneEplNode, unk4c, 76);
OFFSET_ASSERT(gfdSceneEplNode, pNext, 112);
OFFSET_ASSERT(gfdSceneEplNode, unk78, 120);
OFFSET_ASSERT(gfdSceneEplNode, flags, 136);
OFFSET_ASSERT(gfdSceneEplNode, unk8c, 140);

/// Size 0x18.
typedef struct gfdSceneFieldLight_tag
{
    u8 illuminate[3]; ///< 0x0
    u8 unk3[5]; ///< 0x3
    void *individual; ///< 0x8
    void *container; ///< 0x10
} gfdSceneFieldLight;
SIZE_ASSERT(gfdSceneFieldLight, 24);
OFFSET_ASSERT(gfdSceneFieldLight, illuminate, 0);
OFFSET_ASSERT(gfdSceneFieldLight, unk3, 3);
OFFSET_ASSERT(gfdSceneFieldLight, individual, 8);
OFFSET_ASSERT(gfdSceneFieldLight, container, 16);

/// Size 0x10.
typedef struct gfdSceneFieldLink_tag
{
    void *prev; ///< 0x0
    void *next; ///< 0x8
} gfdSceneFieldLink;
SIZE_ASSERT(gfdSceneFieldLink, 16);
OFFSET_ASSERT(gfdSceneFieldLink, prev, 0);
OFFSET_ASSERT(gfdSceneFieldLink, next, 8);

/// Size 0x108.
typedef struct gfdSceneFieldOwner_tag
{
    u8 unk0[256]; ///< 0x0
    gfdSceneField *pFirstField; ///< 0x100
} gfdSceneFieldOwner;
SIZE_ASSERT(gfdSceneFieldOwner, 264);
OFFSET_ASSERT(gfdSceneFieldOwner, unk0, 0);
OFFSET_ASSERT(gfdSceneFieldOwner, pFirstField, 256);

/// Size 0x90.
typedef struct gfdSceneField_tag
{
    gfdSceneField_tag_0_t *object; ///< 0x0
    gfdName name; ///< 0x8
    gfdName file; ///< 0x20
    void *params; ///< 0x38
    void *sync; ///< 0x40
    s32 prioGrp; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    gfdSceneFieldLight light; ///< 0x50
    gfdSceneFieldLink link; ///< 0x68
    gfdSceneFieldLink linkAll; ///< 0x78
    s32 dirty; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
} gfdSceneField;
SIZE_ASSERT(gfdSceneField, 144);
OFFSET_ASSERT(gfdSceneField, object, 0);
OFFSET_ASSERT(gfdSceneField, name, 8);
OFFSET_ASSERT(gfdSceneField, file, 32);
OFFSET_ASSERT(gfdSceneField, params, 56);
OFFSET_ASSERT(gfdSceneField, sync, 64);
OFFSET_ASSERT(gfdSceneField, prioGrp, 72);
OFFSET_ASSERT(gfdSceneField, unk4c, 76);
OFFSET_ASSERT(gfdSceneField, light, 80);
OFFSET_ASSERT(gfdSceneField, link, 104);
OFFSET_ASSERT(gfdSceneField, linkAll, 120);
OFFSET_ASSERT(gfdSceneField, dirty, 136);
OFFSET_ASSERT(gfdSceneField, unk8c, 140);

/// Size 0x60.
struct gfdSceneField_tag_0_t
{
    s32 objKind; ///< 0x0
    u8 unk4[84]; ///< 0x4
    s64 pItemList; ///< 0x58
};
SIZE_ASSERT(gfdSceneField_tag_0_t, 96);
OFFSET_ASSERT(gfdSceneField_tag_0_t, objKind, 0);
OFFSET_ASSERT(gfdSceneField_tag_0_t, unk4, 4);
OFFSET_ASSERT(gfdSceneField_tag_0_t, pItemList, 88);

/// Size 0x140.
typedef struct gfdSceneLightBuffer_tag
{
    u32 mutex; ///< 0x0
    u8 unk4[276]; ///< 0x4
    s64 pLightHead; ///< 0x118
    u8 unk120[8]; ///< 0x120
    s64 pShadowHead; ///< 0x128
    u8 unk130[8]; ///< 0x130
    s32 lightNum; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
} gfdSceneLightBuffer;
SIZE_ASSERT(gfdSceneLightBuffer, 320);
OFFSET_ASSERT(gfdSceneLightBuffer, mutex, 0);
OFFSET_ASSERT(gfdSceneLightBuffer, unk4, 4);
OFFSET_ASSERT(gfdSceneLightBuffer, pLightHead, 280);
OFFSET_ASSERT(gfdSceneLightBuffer, unk120, 288);
OFFSET_ASSERT(gfdSceneLightBuffer, pShadowHead, 296);
OFFSET_ASSERT(gfdSceneLightBuffer, unk130, 304);
OFFSET_ASSERT(gfdSceneLightBuffer, lightNum, 312);
OFFSET_ASSERT(gfdSceneLightBuffer, unk13c, 316);

/// Size 0x140.
typedef struct gfdSceneLightList_tag
{
    u32 mutex; ///< 0x0
    u8 unk4[276]; ///< 0x4
    s64 pHead; ///< 0x118
    s64 pTail; ///< 0x120
    s64 pShadowHead; ///< 0x128
    s64 pShadowTail; ///< 0x130
    s32 lightNum; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
} gfdSceneLightList;
SIZE_ASSERT(gfdSceneLightList, 320);
OFFSET_ASSERT(gfdSceneLightList, mutex, 0);
OFFSET_ASSERT(gfdSceneLightList, unk4, 4);
OFFSET_ASSERT(gfdSceneLightList, pHead, 280);
OFFSET_ASSERT(gfdSceneLightList, pTail, 288);
OFFSET_ASSERT(gfdSceneLightList, pShadowHead, 296);
OFFSET_ASSERT(gfdSceneLightList, pShadowTail, 304);
OFFSET_ASSERT(gfdSceneLightList, lightNum, 312);
OFFSET_ASSERT(gfdSceneLightList, unk13c, 316);

/// Size 0x40.
typedef struct gfdSceneMatrix_tag
{
    f32 xx; ///< 0x0
    f32 xy; ///< 0x4
    f32 xz; ///< 0x8
    f32 xw; ///< 0xC
    f32 yx; ///< 0x10
    f32 yy; ///< 0x14
    f32 yz; ///< 0x18
    f32 yw; ///< 0x1C
    f32 zx; ///< 0x20
    f32 zy; ///< 0x24
    f32 zz; ///< 0x28
    f32 zw; ///< 0x2C
    f32 wx; ///< 0x30
    f32 wy; ///< 0x34
    f32 wz; ///< 0x38
    f32 ww; ///< 0x3C
} gfdSceneMatrix;
SIZE_ASSERT(gfdSceneMatrix, 64);
OFFSET_ASSERT(gfdSceneMatrix, xx, 0);
OFFSET_ASSERT(gfdSceneMatrix, xy, 4);
OFFSET_ASSERT(gfdSceneMatrix, xz, 8);
OFFSET_ASSERT(gfdSceneMatrix, xw, 12);
OFFSET_ASSERT(gfdSceneMatrix, yx, 16);
OFFSET_ASSERT(gfdSceneMatrix, yy, 20);
OFFSET_ASSERT(gfdSceneMatrix, yz, 24);
OFFSET_ASSERT(gfdSceneMatrix, yw, 28);
OFFSET_ASSERT(gfdSceneMatrix, zx, 32);
OFFSET_ASSERT(gfdSceneMatrix, zy, 36);
OFFSET_ASSERT(gfdSceneMatrix, zz, 40);
OFFSET_ASSERT(gfdSceneMatrix, zw, 44);
OFFSET_ASSERT(gfdSceneMatrix, wx, 48);
OFFSET_ASSERT(gfdSceneMatrix, wy, 52);
OFFSET_ASSERT(gfdSceneMatrix, wz, 56);
OFFSET_ASSERT(gfdSceneMatrix, ww, 60);

/// Size 0x90.
typedef struct gfdSceneMeshNode_tag
{
    gfdMesh *pMesh; ///< 0x0
    u8 unk8[64]; ///< 0x8
    s32 renderMode; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    u8 isVisible; ///< 0x50
    u8 isShadow; ///< 0x51
    u8 isLit; ///< 0x52
    u8 unk53[13]; ///< 0x53
    gfdMeshLightContainer_t *pLightContainer; ///< 0x60
    u8 unk68[8]; ///< 0x68
    gfdSceneMeshNode *pNext; ///< 0x70
    u8 unk78[16]; ///< 0x78
    s32 flags; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
} gfdSceneMeshNode;
SIZE_ASSERT(gfdSceneMeshNode, 144);
OFFSET_ASSERT(gfdSceneMeshNode, pMesh, 0);
OFFSET_ASSERT(gfdSceneMeshNode, unk8, 8);
OFFSET_ASSERT(gfdSceneMeshNode, renderMode, 72);
OFFSET_ASSERT(gfdSceneMeshNode, unk4c, 76);
OFFSET_ASSERT(gfdSceneMeshNode, isVisible, 80);
OFFSET_ASSERT(gfdSceneMeshNode, isShadow, 81);
OFFSET_ASSERT(gfdSceneMeshNode, isLit, 82);
OFFSET_ASSERT(gfdSceneMeshNode, unk53, 83);
OFFSET_ASSERT(gfdSceneMeshNode, pLightContainer, 96);
OFFSET_ASSERT(gfdSceneMeshNode, unk68, 104);
OFFSET_ASSERT(gfdSceneMeshNode, pNext, 112);
OFFSET_ASSERT(gfdSceneMeshNode, unk78, 120);
OFFSET_ASSERT(gfdSceneMeshNode, flags, 136);
OFFSET_ASSERT(gfdSceneMeshNode, unk8c, 140);

/// Size 0x60.
typedef struct gfdSceneMeshObject_tag
{
    u32 refCount; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s8 pFunc; ///< 0x8
    u8 unk9[79]; ///< 0x9
    s64 pItemList; ///< 0x58
} gfdSceneMeshObject;
SIZE_ASSERT(gfdSceneMeshObject, 96);
OFFSET_ASSERT(gfdSceneMeshObject, refCount, 0);
OFFSET_ASSERT(gfdSceneMeshObject, unk4, 4);
OFFSET_ASSERT(gfdSceneMeshObject, pFunc, 8);
OFFSET_ASSERT(gfdSceneMeshObject, unk9, 9);
OFFSET_ASSERT(gfdSceneMeshObject, pItemList, 88);

/// Size 0x40.
typedef struct gfdSceneOperationDefault_tag
{
    gfdSceneCamera camera; ///< 0x0
    s32 peripheralMap; ///< 0x30
    u8 unk34[4]; ///< 0x34
    void *player; ///< 0x38
} gfdSceneOperationDefault;
SIZE_ASSERT(gfdSceneOperationDefault, 64);
OFFSET_ASSERT(gfdSceneOperationDefault, camera, 0);
OFFSET_ASSERT(gfdSceneOperationDefault, peripheralMap, 48);
OFFSET_ASSERT(gfdSceneOperationDefault, unk34, 52);
OFFSET_ASSERT(gfdSceneOperationDefault, player, 56);

/// Size 0x198.
typedef struct gfdSceneRoot_tag
{
    s32 resrcId; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[19]; ///< 0x5
    u8 nodeLists[104]; ///< 0x18
    gfdSceneMeshNode *pMeshList; ///< 0x80
    u8 unk88[72]; ///< 0x88
    gfdSceneEplNode *pEplList; ///< 0xD0
    u8 unkd8[176]; ///< 0xD8
    void *pRenderCallback; ///< 0x188
    s64 callbackArg; ///< 0x190
} gfdSceneRoot;
SIZE_ASSERT(gfdSceneRoot, 408);
OFFSET_ASSERT(gfdSceneRoot, resrcId, 0);
OFFSET_ASSERT(gfdSceneRoot, flags, 4);
OFFSET_ASSERT(gfdSceneRoot, unk5, 5);
OFFSET_ASSERT(gfdSceneRoot, nodeLists, 24);
OFFSET_ASSERT(gfdSceneRoot, pMeshList, 128);
OFFSET_ASSERT(gfdSceneRoot, unk88, 136);
OFFSET_ASSERT(gfdSceneRoot, pEplList, 208);
OFFSET_ASSERT(gfdSceneRoot, unkd8, 216);
OFFSET_ASSERT(gfdSceneRoot, pRenderCallback, 392);
OFFSET_ASSERT(gfdSceneRoot, callbackArg, 400);

/// Size 0x8.
typedef struct gfdSceneStateQuery_tag
{
    u8 unk0[4]; ///< 0x0
    u8 queryFlags; ///< 0x4
    u8 unk5[3]; ///< 0x5
} gfdSceneStateQuery;
SIZE_ASSERT(gfdSceneStateQuery, 8);
OFFSET_ASSERT(gfdSceneStateQuery, unk0, 0);
OFFSET_ASSERT(gfdSceneStateQuery, queryFlags, 4);
OFFSET_ASSERT(gfdSceneStateQuery, unk5, 5);

/// Size 0x8.
typedef struct gfdSceneStateSet_tag
{
    u8 unk0[4]; ///< 0x0
    s32 stateFlags; ///< 0x4
} gfdSceneStateSet;
SIZE_ASSERT(gfdSceneStateSet, 8);
OFFSET_ASSERT(gfdSceneStateSet, unk0, 0);
OFFSET_ASSERT(gfdSceneStateSet, stateFlags, 4);

/// Size 0x40.
typedef struct gfdSceneTransform_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} gfdSceneTransform;
SIZE_ASSERT(gfdSceneTransform, 64);
OFFSET_ASSERT(gfdSceneTransform, m00, 0);
OFFSET_ASSERT(gfdSceneTransform, m01, 4);
OFFSET_ASSERT(gfdSceneTransform, m02, 8);
OFFSET_ASSERT(gfdSceneTransform, m03, 12);
OFFSET_ASSERT(gfdSceneTransform, m10, 16);
OFFSET_ASSERT(gfdSceneTransform, m11, 20);
OFFSET_ASSERT(gfdSceneTransform, m12, 24);
OFFSET_ASSERT(gfdSceneTransform, m13, 28);
OFFSET_ASSERT(gfdSceneTransform, m20, 32);
OFFSET_ASSERT(gfdSceneTransform, m21, 36);
OFFSET_ASSERT(gfdSceneTransform, m22, 40);
OFFSET_ASSERT(gfdSceneTransform, m23, 44);
OFFSET_ASSERT(gfdSceneTransform, m30, 48);
OFFSET_ASSERT(gfdSceneTransform, m31, 52);
OFFSET_ASSERT(gfdSceneTransform, m32, 56);
OFFSET_ASSERT(gfdSceneTransform, m33, 60);

/// Size 0x1B0.
typedef struct gfdScene_tag
{
    s32 refCount; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s64 pEnvironment; ///< 0x8
    gfdCamera *pCamera; ///< 0x10
    s64 pLightA; ///< 0x18
    s64 pLightB; ///< 0x20
    s64 pLightC; ///< 0x28
    s64 pLightD; ///< 0x30
    s64 pLightE; ///< 0x38
    s64 pLightF; ///< 0x40
    s64 pLightG; ///< 0x48
    s64 pHierarchy; ///< 0x50
    s64 pTerrain; ///< 0x58
    u8 unk60[32]; ///< 0x60
    s64 pMeshLink; ///< 0x80
    u8 unk88[72]; ///< 0x88
    s64 pEplList; ///< 0xD0
    u8 unkd8[40]; ///< 0xD8
    s64 pFieldList; ///< 0x100
    u8 unk108[8]; ///< 0x108
    s32 stateFlags; ///< 0x110
    u8 unk114[4]; ///< 0x114
    s64 pResrcNode; ///< 0x118
    u8 unk120[8]; ///< 0x120
    s64 pResrcNodeList; ///< 0x128
    u8 unk130[16]; ///< 0x130
    u32 mutex; ///< 0x140
    u8 unk144[28]; ///< 0x144
    s64 updateFn; ///< 0x160
    s64 pObjectRef; ///< 0x168
    f32 frequency; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 onEvent; ///< 0x178
    s64 eventArg; ///< 0x180
    u8 unk188[16]; ///< 0x188
    s64 onRender; ///< 0x198
    s64 renderArg; ///< 0x1A0
    s64 pQuake; ///< 0x1A8
} gfdScene;
SIZE_ASSERT(gfdScene, 432);
OFFSET_ASSERT(gfdScene, refCount, 0);
OFFSET_ASSERT(gfdScene, flags, 4);
OFFSET_ASSERT(gfdScene, unk5, 5);
OFFSET_ASSERT(gfdScene, pEnvironment, 8);
OFFSET_ASSERT(gfdScene, pCamera, 16);
OFFSET_ASSERT(gfdScene, pLightA, 24);
OFFSET_ASSERT(gfdScene, pLightB, 32);
OFFSET_ASSERT(gfdScene, pLightC, 40);
OFFSET_ASSERT(gfdScene, pLightD, 48);
OFFSET_ASSERT(gfdScene, pLightE, 56);
OFFSET_ASSERT(gfdScene, pLightF, 64);
OFFSET_ASSERT(gfdScene, pLightG, 72);
OFFSET_ASSERT(gfdScene, pHierarchy, 80);
OFFSET_ASSERT(gfdScene, pTerrain, 88);
OFFSET_ASSERT(gfdScene, unk60, 96);
OFFSET_ASSERT(gfdScene, pMeshLink, 128);
OFFSET_ASSERT(gfdScene, unk88, 136);
OFFSET_ASSERT(gfdScene, pEplList, 208);
OFFSET_ASSERT(gfdScene, unkd8, 216);
OFFSET_ASSERT(gfdScene, pFieldList, 256);
OFFSET_ASSERT(gfdScene, unk108, 264);
OFFSET_ASSERT(gfdScene, stateFlags, 272);
OFFSET_ASSERT(gfdScene, unk114, 276);
OFFSET_ASSERT(gfdScene, pResrcNode, 280);
OFFSET_ASSERT(gfdScene, unk120, 288);
OFFSET_ASSERT(gfdScene, pResrcNodeList, 296);
OFFSET_ASSERT(gfdScene, unk130, 304);
OFFSET_ASSERT(gfdScene, mutex, 320);
OFFSET_ASSERT(gfdScene, unk144, 324);
OFFSET_ASSERT(gfdScene, updateFn, 352);
OFFSET_ASSERT(gfdScene, pObjectRef, 360);
OFFSET_ASSERT(gfdScene, frequency, 368);
OFFSET_ASSERT(gfdScene, unk174, 372);
OFFSET_ASSERT(gfdScene, onEvent, 376);
OFFSET_ASSERT(gfdScene, eventArg, 384);
OFFSET_ASSERT(gfdScene, unk188, 392);
OFFSET_ASSERT(gfdScene, onRender, 408);
OFFSET_ASSERT(gfdScene, renderArg, 416);
OFFSET_ASSERT(gfdScene, pQuake, 424);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdSceneFieldFindByName(gfdSceneFieldOwner *a0, char *a1);
gfdSceneField *gfdSceneFieldFindByObject(gfdScene *pScene, gfdObject *pObject);
void gfdSceneFieldSetSyncObject(gfdSceneField *pField, gfdObject *pSync);
s64 gfdSceneSetIndependenceLight(gfdSceneMeshObject *a0, s64 a1);
void gfdSceneFieldSetIlluminateLight(gfdSceneField *pSceneFld, u32 index, u8 illuminate);
gfdScene *gfdSceneCreate(void);
void gfdSceneOperationDefaultUpdate(gfdScene *pScene, gfdSceneOperationDefault *pOperation, f32 deltaTime) HIDDEN;
void gfdSceneReleaseDelayed(gfdScene *pScene);
void gfdSceneRelease(gfdScene *pScene);
bool gfdSceneIsVisible(gfdSceneStateQuery *pScene);
void gfdSceneSetCulled(gfdSceneStateSet *pScene, char bCulled);
s32 gfdSceneIsCulled(gfdSceneStateQuery *pScene);
void gfdSceneUpdate(gfdScene *pScene, long double deltaTime);
void gfdSceneRender(gfdScene *pScene);
void gfdSceneMatrixMultiply(gfdSceneMatrix *dst, gfdSceneMatrix *lhs, gfdSceneTransform *rhs);
void gfdSceneDrawObjects(gfdSceneRoot *a0);
gfdSceneField *gfdSceneAdd(gfdRenderScene *pScene, gfdSceneMeshObject *pObject, const char *pName, s32 flags);
s64 gfdSceneAddPlacementLight(gfdSceneLightList *a0, gfdLight *a1, char a3);
char gfdSceneRemoveDelayed(gfdScene *pScene, gfdObject *pObject);
void gfdSceneCopyNodesToBuffer(gfdSceneLightBuffer *a0);
s64 gfdSceneLightRemoveDelayed(gfdSceneLightState *scene, gfdLight *a1);
s64 gfdSceneRemoveDelayedPlacementLight(gfdSceneLightBuffer *a0, gfdLight *a1, u64 a2);
void gfdSceneSetCamera(gfdScene *pScene, gfdCamera *pCamera);
gfdCamera *gfdSceneGetCamera(gfdScene *pScene);
void gfdSceneSetLight(gfdScene *pScene, u32 index, gfdLight *pLight);
gfdLight *gfdSceneGetLight(gfdScene *pScene, u32 index);
void gfdSceneSetShadowLight(gfdScene *pScene, u32 index, gfdLight *pLight);
s64 gfdSceneGetField(s64 scene, u32 index);
s64 gfdSceneFieldSetIndividualLight(gfdSceneData *a0, gfdLight *a1);
gfdLight *gfdSceneGetIndependenceLight(gfdScene *pScene);
void gfdSceneSetQuake(gfdScene *pScene, gfdQuake *pQuake);
gfdQuake *gfdSceneGetQuake(gfdScene *pScene);
void gfdSceneSetNodeHierarchy(gfdScene *pScene, gfdNode *pHierarchy);
void gfdSceneSetFrequency(gfdScene *pScene, f32 frequency);
f32 gfdSceneGetFrequency(gfdScene *pScene);
u32 gfdSceneAddRef(gfdScene *pScene);
void gfdSceneDestroy(gfdScene *pScene) HIDDEN;
void gfdSceneFieldRelease(void *pScene, gfdSceneField *pField, char delay);
s64 gfdChipCreate(s64 a1, s64 a2, s64 a3, s64 a4);
s64 j_gfdChipFree_5(s64 a1);
void gfdAnimHolderApply(gfdAnimHolder *pHolder, f32 *pParams);
s64 gfdChipStreamRead(gfdStream *a1);
s64 gfdChipStreamWrite(gfdStream *a1, f32 *a2);
extern s64(*gfdSceneTypeHandlerTable[10])(s64) HIDDEN;
#ifdef __cplusplus
}
#endif
