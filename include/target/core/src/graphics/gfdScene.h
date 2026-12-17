#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/utility/gfdName.h"

struct gfdAnimHolder_tag
{
    u8 unk0[112];
    gfdAnimController_tag *pAnimController;
};
SIZE_ASSERT(gfdAnimHolder_tag, 120);
OFFSET_ASSERT(gfdAnimHolder_tag, unk0, 0);
OFFSET_ASSERT(gfdAnimHolder_tag, pAnimController, 112);

struct gfdRenderScene_tag
{
    s32 state;
    u8 unk4[252];
    s64 pNamedNodes;
    s64 pNamedTail;
};
SIZE_ASSERT(gfdRenderScene_tag, 272);
OFFSET_ASSERT(gfdRenderScene_tag, state, 0);
OFFSET_ASSERT(gfdRenderScene_tag, unk4, 4);
OFFSET_ASSERT(gfdRenderScene_tag, pNamedNodes, 256);
OFFSET_ASSERT(gfdRenderScene_tag, pNamedTail, 264);

struct gfdSceneCameraFollow_tag
{
    _VmathVector3 direction;
    f32 distance;
    f32 heightRate;
    f32 pitchSpeed;
    f32 turnSpeed;
};
SIZE_ASSERT(gfdSceneCameraFollow_tag, 32);
OFFSET_ASSERT(gfdSceneCameraFollow_tag, direction, 0);
OFFSET_ASSERT(gfdSceneCameraFollow_tag, distance, 16);
OFFSET_ASSERT(gfdSceneCameraFollow_tag, heightRate, 20);
OFFSET_ASSERT(gfdSceneCameraFollow_tag, pitchSpeed, 24);
OFFSET_ASSERT(gfdSceneCameraFollow_tag, turnSpeed, 28);

struct gfdSceneCamera_tag
{
    gfdSceneCameraFollow_tag follow;
    s32 mode;
    u8 unk24[12];
};
SIZE_ASSERT(gfdSceneCamera_tag, 48);
OFFSET_ASSERT(gfdSceneCamera_tag, follow, 0);
OFFSET_ASSERT(gfdSceneCamera_tag, mode, 32);
OFFSET_ASSERT(gfdSceneCamera_tag, unk24, 36);

struct gfdSceneData_tag
{
    s32 unk0;
    s32 unk4;
    u8 unk8[8];
    s64 unk10;
    u8 unk18[32];
    s64 pIndividualLight;
    s64 pLight;
    s64 pLightAux;
    s64 unk50;
    u8 unk58[168];
    s64 unk100;
    u8 unk108[16];
    s64 unk118;
    u8 unk120[8];
    s64 unk128;
    u8 unk130[8];
    s32 unk138;
    u8 unk13c[36];
    s64 pUpdate;
    s64 pParamBlock;
    s32 scale;
    u8 unk174[4];
    s64 unk178;
    s64 unk180;
    u8 unk188[32];
    s64 unk1a8;
    s32 refCount;
    u8 unk1b4[12];
    s64 paramBlock;
    s32 intensity;
    u8 unk1cc[4];
    s64 shadowRange;
    s64 shadowBias;
    s32 mode;
    u8 unk1e4[12];
    s32 layerMask;
    u8 unk1f4[12];
};
SIZE_ASSERT(gfdSceneData_tag, 512);
OFFSET_ASSERT(gfdSceneData_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneData_tag, unk4, 4);
OFFSET_ASSERT(gfdSceneData_tag, unk8, 8);
OFFSET_ASSERT(gfdSceneData_tag, unk10, 16);
OFFSET_ASSERT(gfdSceneData_tag, unk18, 24);
OFFSET_ASSERT(gfdSceneData_tag, pIndividualLight, 56);
OFFSET_ASSERT(gfdSceneData_tag, pLight, 64);
OFFSET_ASSERT(gfdSceneData_tag, pLightAux, 72);
OFFSET_ASSERT(gfdSceneData_tag, unk50, 80);
OFFSET_ASSERT(gfdSceneData_tag, unk58, 88);
OFFSET_ASSERT(gfdSceneData_tag, unk100, 256);
OFFSET_ASSERT(gfdSceneData_tag, unk108, 264);
OFFSET_ASSERT(gfdSceneData_tag, unk118, 280);
OFFSET_ASSERT(gfdSceneData_tag, unk120, 288);
OFFSET_ASSERT(gfdSceneData_tag, unk128, 296);
OFFSET_ASSERT(gfdSceneData_tag, unk130, 304);
OFFSET_ASSERT(gfdSceneData_tag, unk138, 312);
OFFSET_ASSERT(gfdSceneData_tag, unk13c, 316);
OFFSET_ASSERT(gfdSceneData_tag, pUpdate, 352);
OFFSET_ASSERT(gfdSceneData_tag, pParamBlock, 360);
OFFSET_ASSERT(gfdSceneData_tag, scale, 368);
OFFSET_ASSERT(gfdSceneData_tag, unk174, 372);
OFFSET_ASSERT(gfdSceneData_tag, unk178, 376);
OFFSET_ASSERT(gfdSceneData_tag, unk180, 384);
OFFSET_ASSERT(gfdSceneData_tag, unk188, 392);
OFFSET_ASSERT(gfdSceneData_tag, unk1a8, 424);
OFFSET_ASSERT(gfdSceneData_tag, refCount, 432);
OFFSET_ASSERT(gfdSceneData_tag, unk1b4, 436);
OFFSET_ASSERT(gfdSceneData_tag, paramBlock, 448);
OFFSET_ASSERT(gfdSceneData_tag, intensity, 456);
OFFSET_ASSERT(gfdSceneData_tag, unk1cc, 460);
OFFSET_ASSERT(gfdSceneData_tag, shadowRange, 464);
OFFSET_ASSERT(gfdSceneData_tag, shadowBias, 472);
OFFSET_ASSERT(gfdSceneData_tag, mode, 480);
OFFSET_ASSERT(gfdSceneData_tag, unk1e4, 484);
OFFSET_ASSERT(gfdSceneData_tag, layerMask, 496);
OFFSET_ASSERT(gfdSceneData_tag, unk1f4, 500);

struct gfdSceneEplNode_tag
{
    gfdEPL_tag *pEpl;
    u8 unk8[64];
    s32 renderMode;
    u8 unk4c[36];
    gfdSceneEplNode_tag *pNext;
    u8 unk78[16];
    s32 flags;
    u8 unk8c[4];
};
SIZE_ASSERT(gfdSceneEplNode_tag, 144);
OFFSET_ASSERT(gfdSceneEplNode_tag, pEpl, 0);
OFFSET_ASSERT(gfdSceneEplNode_tag, unk8, 8);
OFFSET_ASSERT(gfdSceneEplNode_tag, renderMode, 72);
OFFSET_ASSERT(gfdSceneEplNode_tag, unk4c, 76);
OFFSET_ASSERT(gfdSceneEplNode_tag, pNext, 112);
OFFSET_ASSERT(gfdSceneEplNode_tag, unk78, 120);
OFFSET_ASSERT(gfdSceneEplNode_tag, flags, 136);
OFFSET_ASSERT(gfdSceneEplNode_tag, unk8c, 140);

struct gfdSceneFieldLight_tag
{
    u8 illuminate[3];
    u8 unk3[5];
    void *individual;
    void *container;
};
SIZE_ASSERT(gfdSceneFieldLight_tag, 24);
OFFSET_ASSERT(gfdSceneFieldLight_tag, illuminate, 0);
OFFSET_ASSERT(gfdSceneFieldLight_tag, unk3, 3);
OFFSET_ASSERT(gfdSceneFieldLight_tag, individual, 8);
OFFSET_ASSERT(gfdSceneFieldLight_tag, container, 16);

struct gfdSceneFieldLink_tag
{
    void *prev;
    void *next;
};
SIZE_ASSERT(gfdSceneFieldLink_tag, 16);
OFFSET_ASSERT(gfdSceneFieldLink_tag, prev, 0);
OFFSET_ASSERT(gfdSceneFieldLink_tag, next, 8);

struct gfdSceneFieldOwner_tag
{
    u8 unk0[256];
    gfdSceneField_tag *pFirstField;
};
SIZE_ASSERT(gfdSceneFieldOwner_tag, 264);
OFFSET_ASSERT(gfdSceneFieldOwner_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneFieldOwner_tag, pFirstField, 256);

struct gfdSceneField_tag
{
    gfdSceneField_tag_0_t *object;
    gfdName_tag name;
    gfdName_tag file;
    void *params;
    void *sync;
    s32 prioGrp;
    u8 unk4c[4];
    gfdSceneFieldLight_tag light;
    gfdSceneFieldLink_tag link;
    gfdSceneFieldLink_tag linkAll;
    s32 dirty;
    u8 unk8c[4];
};
SIZE_ASSERT(gfdSceneField_tag, 144);
OFFSET_ASSERT(gfdSceneField_tag, object, 0);
OFFSET_ASSERT(gfdSceneField_tag, name, 8);
OFFSET_ASSERT(gfdSceneField_tag, file, 32);
OFFSET_ASSERT(gfdSceneField_tag, params, 56);
OFFSET_ASSERT(gfdSceneField_tag, sync, 64);
OFFSET_ASSERT(gfdSceneField_tag, prioGrp, 72);
OFFSET_ASSERT(gfdSceneField_tag, unk4c, 76);
OFFSET_ASSERT(gfdSceneField_tag, light, 80);
OFFSET_ASSERT(gfdSceneField_tag, link, 104);
OFFSET_ASSERT(gfdSceneField_tag, linkAll, 120);
OFFSET_ASSERT(gfdSceneField_tag, dirty, 136);
OFFSET_ASSERT(gfdSceneField_tag, unk8c, 140);

struct gfdSceneField_tag_0_t
{
    s32 objKind;
    u8 unk4[84];
    s64 pItemList;
};
SIZE_ASSERT(gfdSceneField_tag_0_t, 96);
OFFSET_ASSERT(gfdSceneField_tag_0_t, objKind, 0);
OFFSET_ASSERT(gfdSceneField_tag_0_t, unk4, 4);
OFFSET_ASSERT(gfdSceneField_tag_0_t, pItemList, 88);

struct gfdSceneLightBuffer_tag
{
    u8 unk0[280];
    s64 pLightHead;
    u8 unk120[8];
    s64 pShadowHead;
    u8 unk130[8];
    s32 lightNum;
    u8 unk13c[4];
};
SIZE_ASSERT(gfdSceneLightBuffer_tag, 320);
OFFSET_ASSERT(gfdSceneLightBuffer_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneLightBuffer_tag, pLightHead, 280);
OFFSET_ASSERT(gfdSceneLightBuffer_tag, unk120, 288);
OFFSET_ASSERT(gfdSceneLightBuffer_tag, pShadowHead, 296);
OFFSET_ASSERT(gfdSceneLightBuffer_tag, unk130, 304);
OFFSET_ASSERT(gfdSceneLightBuffer_tag, lightNum, 312);
OFFSET_ASSERT(gfdSceneLightBuffer_tag, unk13c, 316);

struct gfdSceneLightList_tag
{
    u8 unk0[280];
    s64 pHead;
    s64 pTail;
    s64 pShadowHead;
    s64 pShadowTail;
    s32 lightNum;
    u8 unk13c[4];
};
SIZE_ASSERT(gfdSceneLightList_tag, 320);
OFFSET_ASSERT(gfdSceneLightList_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneLightList_tag, pHead, 280);
OFFSET_ASSERT(gfdSceneLightList_tag, pTail, 288);
OFFSET_ASSERT(gfdSceneLightList_tag, pShadowHead, 296);
OFFSET_ASSERT(gfdSceneLightList_tag, pShadowTail, 304);
OFFSET_ASSERT(gfdSceneLightList_tag, lightNum, 312);
OFFSET_ASSERT(gfdSceneLightList_tag, unk13c, 316);

struct gfdSceneMatrix_tag
{
    f32 xx;
    f32 xy;
    f32 xz;
    f32 xw;
    f32 yx;
    f32 yy;
    f32 yz;
    f32 yw;
    f32 zx;
    f32 zy;
    f32 zz;
    f32 zw;
    f32 wx;
    f32 wy;
    f32 wz;
    f32 ww;
};
SIZE_ASSERT(gfdSceneMatrix_tag, 64);
OFFSET_ASSERT(gfdSceneMatrix_tag, xx, 0);
OFFSET_ASSERT(gfdSceneMatrix_tag, xy, 4);
OFFSET_ASSERT(gfdSceneMatrix_tag, xz, 8);
OFFSET_ASSERT(gfdSceneMatrix_tag, xw, 12);
OFFSET_ASSERT(gfdSceneMatrix_tag, yx, 16);
OFFSET_ASSERT(gfdSceneMatrix_tag, yy, 20);
OFFSET_ASSERT(gfdSceneMatrix_tag, yz, 24);
OFFSET_ASSERT(gfdSceneMatrix_tag, yw, 28);
OFFSET_ASSERT(gfdSceneMatrix_tag, zx, 32);
OFFSET_ASSERT(gfdSceneMatrix_tag, zy, 36);
OFFSET_ASSERT(gfdSceneMatrix_tag, zz, 40);
OFFSET_ASSERT(gfdSceneMatrix_tag, zw, 44);
OFFSET_ASSERT(gfdSceneMatrix_tag, wx, 48);
OFFSET_ASSERT(gfdSceneMatrix_tag, wy, 52);
OFFSET_ASSERT(gfdSceneMatrix_tag, wz, 56);
OFFSET_ASSERT(gfdSceneMatrix_tag, ww, 60);

struct gfdSceneMeshNode_tag
{
    gfdMesh_tag *pMesh;
    u8 unk8[64];
    s32 renderMode;
    u8 unk4c[4];
    u8 isVisible;
    u8 isShadow;
    u8 isLit;
    u8 unk53[13];
    gfdMeshLightContainer_t *pLightContainer;
    u8 unk68[8];
    gfdSceneMeshNode_tag *pNext;
    u8 unk78[16];
    s32 flags;
    u8 unk8c[4];
};
SIZE_ASSERT(gfdSceneMeshNode_tag, 144);
OFFSET_ASSERT(gfdSceneMeshNode_tag, pMesh, 0);
OFFSET_ASSERT(gfdSceneMeshNode_tag, unk8, 8);
OFFSET_ASSERT(gfdSceneMeshNode_tag, renderMode, 72);
OFFSET_ASSERT(gfdSceneMeshNode_tag, unk4c, 76);
OFFSET_ASSERT(gfdSceneMeshNode_tag, isVisible, 80);
OFFSET_ASSERT(gfdSceneMeshNode_tag, isShadow, 81);
OFFSET_ASSERT(gfdSceneMeshNode_tag, isLit, 82);
OFFSET_ASSERT(gfdSceneMeshNode_tag, unk53, 83);
OFFSET_ASSERT(gfdSceneMeshNode_tag, pLightContainer, 96);
OFFSET_ASSERT(gfdSceneMeshNode_tag, unk68, 104);
OFFSET_ASSERT(gfdSceneMeshNode_tag, pNext, 112);
OFFSET_ASSERT(gfdSceneMeshNode_tag, unk78, 120);
OFFSET_ASSERT(gfdSceneMeshNode_tag, flags, 136);
OFFSET_ASSERT(gfdSceneMeshNode_tag, unk8c, 140);

struct gfdSceneMeshObject_tag
{
    u8 unk0[88];
    s64 pItemList;
};
SIZE_ASSERT(gfdSceneMeshObject_tag, 96);
OFFSET_ASSERT(gfdSceneMeshObject_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneMeshObject_tag, pItemList, 88);

struct gfdSceneOperationDefault_tag
{
    gfdSceneCamera_tag camera;
    s32 peripheralMap;
    u8 unk34[4];
    void *player;
};
SIZE_ASSERT(gfdSceneOperationDefault_tag, 64);
OFFSET_ASSERT(gfdSceneOperationDefault_tag, camera, 0);
OFFSET_ASSERT(gfdSceneOperationDefault_tag, peripheralMap, 48);
OFFSET_ASSERT(gfdSceneOperationDefault_tag, unk34, 52);
OFFSET_ASSERT(gfdSceneOperationDefault_tag, player, 56);

struct gfdSceneRoot_tag
{
    s32 resrcId;
    u8 flags;
    u8 unk5[123];
    gfdSceneMeshNode_tag *pMeshList;
    u8 unk88[72];
    gfdSceneEplNode_tag *pEplList;
    u8 unkd8[176];
    void *pRenderCallback;
    s64 callbackArg;
};
SIZE_ASSERT(gfdSceneRoot_tag, 408);
OFFSET_ASSERT(gfdSceneRoot_tag, resrcId, 0);
OFFSET_ASSERT(gfdSceneRoot_tag, flags, 4);
OFFSET_ASSERT(gfdSceneRoot_tag, unk5, 5);
OFFSET_ASSERT(gfdSceneRoot_tag, pMeshList, 128);
OFFSET_ASSERT(gfdSceneRoot_tag, unk88, 136);
OFFSET_ASSERT(gfdSceneRoot_tag, pEplList, 208);
OFFSET_ASSERT(gfdSceneRoot_tag, unkd8, 216);
OFFSET_ASSERT(gfdSceneRoot_tag, pRenderCallback, 392);
OFFSET_ASSERT(gfdSceneRoot_tag, callbackArg, 400);

struct gfdSceneStateQuery_tag
{
    u8 unk0[4];
    u8 queryFlags;
    u8 unk5[3];
};
SIZE_ASSERT(gfdSceneStateQuery_tag, 8);
OFFSET_ASSERT(gfdSceneStateQuery_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneStateQuery_tag, queryFlags, 4);
OFFSET_ASSERT(gfdSceneStateQuery_tag, unk5, 5);

struct gfdSceneStateSet_tag
{
    u8 unk0[4];
    s32 stateFlags;
};
SIZE_ASSERT(gfdSceneStateSet_tag, 8);
OFFSET_ASSERT(gfdSceneStateSet_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneStateSet_tag, stateFlags, 4);

struct gfdSceneTransform_tag
{
    u8 unk0[4];
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(gfdSceneTransform_tag, 64);
OFFSET_ASSERT(gfdSceneTransform_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneTransform_tag, m01, 4);
OFFSET_ASSERT(gfdSceneTransform_tag, m02, 8);
OFFSET_ASSERT(gfdSceneTransform_tag, m03, 12);
OFFSET_ASSERT(gfdSceneTransform_tag, m10, 16);
OFFSET_ASSERT(gfdSceneTransform_tag, m11, 20);
OFFSET_ASSERT(gfdSceneTransform_tag, m12, 24);
OFFSET_ASSERT(gfdSceneTransform_tag, m13, 28);
OFFSET_ASSERT(gfdSceneTransform_tag, m20, 32);
OFFSET_ASSERT(gfdSceneTransform_tag, m21, 36);
OFFSET_ASSERT(gfdSceneTransform_tag, m22, 40);
OFFSET_ASSERT(gfdSceneTransform_tag, m23, 44);
OFFSET_ASSERT(gfdSceneTransform_tag, m30, 48);
OFFSET_ASSERT(gfdSceneTransform_tag, m31, 52);
OFFSET_ASSERT(gfdSceneTransform_tag, m32, 56);
OFFSET_ASSERT(gfdSceneTransform_tag, m33, 60);

struct gfdScene_tag
{
    s32 refCount;
    u8 unk4[4];
    s64 pEnvironment;
    s64 pCamera;
    s64 pLightA;
    s64 pLightB;
    s64 pLightC;
    s64 pLightD;
    s64 pLightE;
    s64 pLightF;
    s64 pLightG;
    s64 pHierarchy;
    s64 pTerrain;
    u8 unk60[32];
    s64 pMeshLink;
    u8 unk88[72];
    s64 pEplList;
    u8 unkd8[40];
    s64 pFieldList;
    u8 unk108[16];
    s64 pResrcNode;
    u8 unk120[8];
    s64 pResrcNodeList;
    u8 unk130[48];
    s64 updateFn;
    s64 pObjectRef;
    f32 frequency;
    u8 unk174[4];
    s64 onEvent;
    s64 eventArg;
    u8 unk188[16];
    s64 onRender;
    s64 renderArg;
    s64 pQuake;
};
SIZE_ASSERT(gfdScene_tag, 432);
OFFSET_ASSERT(gfdScene_tag, refCount, 0);
OFFSET_ASSERT(gfdScene_tag, unk4, 4);
OFFSET_ASSERT(gfdScene_tag, pEnvironment, 8);
OFFSET_ASSERT(gfdScene_tag, pCamera, 16);
OFFSET_ASSERT(gfdScene_tag, pLightA, 24);
OFFSET_ASSERT(gfdScene_tag, pLightB, 32);
OFFSET_ASSERT(gfdScene_tag, pLightC, 40);
OFFSET_ASSERT(gfdScene_tag, pLightD, 48);
OFFSET_ASSERT(gfdScene_tag, pLightE, 56);
OFFSET_ASSERT(gfdScene_tag, pLightF, 64);
OFFSET_ASSERT(gfdScene_tag, pLightG, 72);
OFFSET_ASSERT(gfdScene_tag, pHierarchy, 80);
OFFSET_ASSERT(gfdScene_tag, pTerrain, 88);
OFFSET_ASSERT(gfdScene_tag, unk60, 96);
OFFSET_ASSERT(gfdScene_tag, pMeshLink, 128);
OFFSET_ASSERT(gfdScene_tag, unk88, 136);
OFFSET_ASSERT(gfdScene_tag, pEplList, 208);
OFFSET_ASSERT(gfdScene_tag, unkd8, 216);
OFFSET_ASSERT(gfdScene_tag, pFieldList, 256);
OFFSET_ASSERT(gfdScene_tag, unk108, 264);
OFFSET_ASSERT(gfdScene_tag, pResrcNode, 280);
OFFSET_ASSERT(gfdScene_tag, unk120, 288);
OFFSET_ASSERT(gfdScene_tag, pResrcNodeList, 296);
OFFSET_ASSERT(gfdScene_tag, unk130, 304);
OFFSET_ASSERT(gfdScene_tag, updateFn, 352);
OFFSET_ASSERT(gfdScene_tag, pObjectRef, 360);
OFFSET_ASSERT(gfdScene_tag, frequency, 368);
OFFSET_ASSERT(gfdScene_tag, unk174, 372);
OFFSET_ASSERT(gfdScene_tag, onEvent, 376);
OFFSET_ASSERT(gfdScene_tag, eventArg, 384);
OFFSET_ASSERT(gfdScene_tag, unk188, 392);
OFFSET_ASSERT(gfdScene_tag, onRender, 408);
OFFSET_ASSERT(gfdScene_tag, renderArg, 416);
OFFSET_ASSERT(gfdScene_tag, pQuake, 424);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdSceneFieldFindByName(gfdSceneFieldOwner_tag *a0, char *a1);
gfdSceneField_tag *gfdSceneFieldFindByObject(gfdScene_tag *pScene, gfdObject_tag *pObject);
s64 gfdSceneFieldSetSyncObject(gfdSceneField_tag *a0, u64 a1);
s64 gfdSceneSetIndependenceLight(gfdSceneMeshObject_tag *a0, s64 a1);
void gfdSceneFieldSetIlluminateLight(gfdSceneField_tag *pSceneFld, u32 index, u8 illuminate);
gfdScene_tag *gfdSceneCreate(void);
void gfdSceneOperationDefaultUpdate(gfdScene_tag *pScene, gfdSceneOperationDefault_tag *pOperation, f32 deltaTime);
void gfdSceneReleaseDelayed(gfdScene_tag *pScene);
void gfdSceneRelease(gfdScene_tag *pScene);
bool gfdSceneIsVisible(gfdSceneStateQuery_tag *a0);
void gfdSceneSetCulled(gfdSceneStateSet_tag *a0, char a1);
s64 gfdSceneIsCulled(gfdSceneStateQuery_tag *a0);
void gfdSceneUpdate(gfdScene_tag *pScene, long double deltaTime);
void gfdSceneRender(gfdScene_tag *pScene);
void gfdSceneMatrixMultiply(gfdSceneMatrix_tag *dst, gfdSceneMatrix_tag *lhs, gfdSceneTransform_tag *rhs);
void gfdSceneDrawObjects(gfdSceneRoot_tag *a0);
gfdSceneField_tag *gfdSceneAdd(gfdRenderScene_tag *a0, gfdSceneMeshObject_tag *a1, u64 a2, u64 a3);
s64 gfdSceneAddPlacementLight(gfdSceneLightList_tag *a0, gfdLight_tag *a1, char a3);
char gfdSceneRemoveDelayed(gfdScene_tag *pScene, gfdObject_tag *pObject);
void gfdSceneCopyNodesToBuffer(gfdSceneLightBuffer_tag *a0);
s64 gfdSceneLightRemoveDelayed(gfdSceneLightState_tag *scene, gfdLight_tag *a1);
s64 gfdSceneRemoveDelayedPlacementLight(gfdSceneLightBuffer_tag *a0, gfdLight_tag *a1, u64 a2);
void gfdSceneSetCamera(gfdScene_tag *pScene, gfdCamera_tag *pCamera);
gfdCamera_tag *gfdSceneGetCamera(gfdScene_tag *pScene);
void gfdSceneSetLight(gfdScene_tag *pScene, u32 index, gfdLight_tag *pLight);
gfdLight_tag *gfdSceneGetLight(u64 a0, u64 a1);
void gfdSceneSetShadowLight(gfdScene_tag *pScene, u32 index, gfdLight_tag *pLight);
s64 gfdSceneGetField(s64 scene, u32 index);
s64 gfdSceneFieldSetIndividualLight(gfdSceneData_tag *a0, gfdLight_tag *a1);
gfdLight_tag *gfdSceneGetIndependenceLight(gfdScene_tag *pScene);
void gfdSceneSetQuake(gfdScene_tag *pScene, gfdQuake_tag *pQuake);
gfdQuake_tag *gfdSceneGetQuake(gfdScene_tag *pScene);
void gfdSceneSetNodeHierarchy(gfdScene_tag *pScene, gfdNode_tag *pHierarchy);
void gfdSceneSetFrequency(gfdScene_tag *pScene, f32 frequency);
f32 gfdSceneGetFrequency(gfdScene_tag *pScene);
u32 gfdSceneAddRef(gfdScene_tag *pScene);
void gfdSceneDestroy(gfdScene_tag *pScene);
void gfdSceneFieldRelease(void *pScene, gfdSceneField_tag *pField, char delay);
s64 gfdChipCreate(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 j_gfdChipFree_5(s64 a1);
void gfdAnimHolderApply(gfdAnimHolder_tag *a0, f32 *a1);
s64 gfdChipStreamRead(gfdStream_tag *a1);
s64 gfdChipStreamWrite(gfdStream_tag *a1, f32 *a1_);
#ifdef __cplusplus
}
#endif
