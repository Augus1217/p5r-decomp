#pragma once

#include "types.h"
#include "forward.h"

struct fldAllocatorListNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(fldAllocatorListNode_tag, 24);
OFFSET_ASSERT(fldAllocatorListNode_tag, unk0, 0);
OFFSET_ASSERT(fldAllocatorListNode_tag, pNext, 16);

struct fldAllocatorList_tag
{
    fldAllocatorListNode_tag *pHead;
};
SIZE_ASSERT(fldAllocatorList_tag, 8);
OFFSET_ASSERT(fldAllocatorList_tag, pHead, 0);

struct fldCameraView_tag
{
    u8 unk0[144];
    f32 posX;
    f32 posY;
    u8 unk98[72];
    s32 curIdx;
    u8 unke4[668];
    s32 targetId;
    s32 altTargetId;
    u8 unk388[172];
    u8 active;
    u8 pad_435[3];
};
SIZE_ASSERT(fldCameraView_tag, 1080);
OFFSET_ASSERT(fldCameraView_tag, unk0, 0);
OFFSET_ASSERT(fldCameraView_tag, posX, 144);
OFFSET_ASSERT(fldCameraView_tag, posY, 148);
OFFSET_ASSERT(fldCameraView_tag, unk98, 152);
OFFSET_ASSERT(fldCameraView_tag, curIdx, 224);
OFFSET_ASSERT(fldCameraView_tag, unke4, 228);
OFFSET_ASSERT(fldCameraView_tag, targetId, 896);
OFFSET_ASSERT(fldCameraView_tag, altTargetId, 900);
OFFSET_ASSERT(fldCameraView_tag, unk388, 904);
OFFSET_ASSERT(fldCameraView_tag, active, 1076);

struct fldFishingFishLink_tag
{
    u8 unk0[40];
    s64 unk28;
    u8 unk30[16];
    s64 unk40;
};
SIZE_ASSERT(fldFishingFishLink_tag, 72);
OFFSET_ASSERT(fldFishingFishLink_tag, unk0, 0);
OFFSET_ASSERT(fldFishingFishLink_tag, unk28, 40);
OFFSET_ASSERT(fldFishingFishLink_tag, unk30, 48);
OFFSET_ASSERT(fldFishingFishLink_tag, unk40, 64);

struct fldFishingSceneMesh_tag
{
    fldFishingFishLink_tag *pFishLink;
    s64 handle;
    s32 index;
    s16 kind;
    u8 unk16[2];
    f32 speed;
    s32 waitFrames;
    s32 typeId;
    u8 pad_24[4];
    s64 unk24;
    f32 unk2c;
    f32 unk30;
    u8 unk34[28];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    u8 unk5c[4];
    u8 pad_64[4];
    s64 unk60;
    u8 unk68[8];
    s64 frameData;
    s32 frameNum;
    s32 flags;
    s32 unk80;
    u8 unk84;
    u8 unk85;
    u8 unk86;
    u8 unk87[25];
    s32 unka0;
    s32 unka4;
    s32 pAuraData;
    s32 unkac;
    s64 unkb0;
};
SIZE_ASSERT(fldFishingSceneMesh_tag, 192);
OFFSET_ASSERT(fldFishingSceneMesh_tag, pFishLink, 0);
OFFSET_ASSERT(fldFishingSceneMesh_tag, handle, 8);
OFFSET_ASSERT(fldFishingSceneMesh_tag, index, 16);
OFFSET_ASSERT(fldFishingSceneMesh_tag, kind, 20);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk16, 22);
OFFSET_ASSERT(fldFishingSceneMesh_tag, speed, 24);
OFFSET_ASSERT(fldFishingSceneMesh_tag, waitFrames, 28);
OFFSET_ASSERT(fldFishingSceneMesh_tag, typeId, 32);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk24, 40);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk2c, 48);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk30, 52);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk34, 56);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk50, 84);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk54, 88);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk58, 92);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk5c, 96);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk60, 104);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk68, 112);
OFFSET_ASSERT(fldFishingSceneMesh_tag, frameData, 120);
OFFSET_ASSERT(fldFishingSceneMesh_tag, frameNum, 128);
OFFSET_ASSERT(fldFishingSceneMesh_tag, flags, 132);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk80, 136);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk84, 140);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk85, 141);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk86, 142);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unk87, 143);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unka0, 168);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unka4, 172);
OFFSET_ASSERT(fldFishingSceneMesh_tag, pAuraData, 176);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unkac, 180);
OFFSET_ASSERT(fldFishingSceneMesh_tag, unkb0, 184);

struct fldFishingSceneNode_tag
{
    u8 unk0[80];
    s64 pObject;
    u8 unk58[256];
    s64 pMesh;
    u8 unk160[32];
    s64 pSubObject;
    u8 unk188[2024];
    s64 pSceneMesh;
    u8 unk978[8];
    s32 mode;
    s32 phase;
    s32 flags;
    s32 status;
    s32 event;
    s32 step;
    s32 subStep;
    s32 result;
    s32 pendingEvent;
    s32 pendingResult;
    u8 unk9a8[152];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 prevRotX;
    f32 prevRotY;
    f32 prevRotZ;
    f32 prevRotW;
    f32 posX;
    u8 unka64[4];
    f32 posY;
    u8 unka6c[4524];
    s32 stage;
    u8 pad_1c1c[4];
};
SIZE_ASSERT(fldFishingSceneNode_tag, 7200);
OFFSET_ASSERT(fldFishingSceneNode_tag, unk0, 0);
OFFSET_ASSERT(fldFishingSceneNode_tag, pObject, 80);
OFFSET_ASSERT(fldFishingSceneNode_tag, unk58, 88);
OFFSET_ASSERT(fldFishingSceneNode_tag, pMesh, 344);
OFFSET_ASSERT(fldFishingSceneNode_tag, unk160, 352);
OFFSET_ASSERT(fldFishingSceneNode_tag, pSubObject, 384);
OFFSET_ASSERT(fldFishingSceneNode_tag, unk188, 392);
OFFSET_ASSERT(fldFishingSceneNode_tag, pSceneMesh, 2416);
OFFSET_ASSERT(fldFishingSceneNode_tag, unk978, 2424);
OFFSET_ASSERT(fldFishingSceneNode_tag, mode, 2432);
OFFSET_ASSERT(fldFishingSceneNode_tag, phase, 2436);
OFFSET_ASSERT(fldFishingSceneNode_tag, flags, 2440);
OFFSET_ASSERT(fldFishingSceneNode_tag, status, 2444);
OFFSET_ASSERT(fldFishingSceneNode_tag, event, 2448);
OFFSET_ASSERT(fldFishingSceneNode_tag, step, 2452);
OFFSET_ASSERT(fldFishingSceneNode_tag, subStep, 2456);
OFFSET_ASSERT(fldFishingSceneNode_tag, result, 2460);
OFFSET_ASSERT(fldFishingSceneNode_tag, pendingEvent, 2464);
OFFSET_ASSERT(fldFishingSceneNode_tag, pendingResult, 2468);
OFFSET_ASSERT(fldFishingSceneNode_tag, unk9a8, 2472);
OFFSET_ASSERT(fldFishingSceneNode_tag, rotX, 2624);
OFFSET_ASSERT(fldFishingSceneNode_tag, rotY, 2628);
OFFSET_ASSERT(fldFishingSceneNode_tag, rotZ, 2632);
OFFSET_ASSERT(fldFishingSceneNode_tag, rotW, 2636);
OFFSET_ASSERT(fldFishingSceneNode_tag, prevRotX, 2640);
OFFSET_ASSERT(fldFishingSceneNode_tag, prevRotY, 2644);
OFFSET_ASSERT(fldFishingSceneNode_tag, prevRotZ, 2648);
OFFSET_ASSERT(fldFishingSceneNode_tag, prevRotW, 2652);
OFFSET_ASSERT(fldFishingSceneNode_tag, posX, 2656);
OFFSET_ASSERT(fldFishingSceneNode_tag, unka64, 2660);
OFFSET_ASSERT(fldFishingSceneNode_tag, posY, 2664);
OFFSET_ASSERT(fldFishingSceneNode_tag, unka6c, 2668);
OFFSET_ASSERT(fldFishingSceneNode_tag, stage, 7192);

struct fldFishingSceneState_tag
{
    u8 unk0[2432];
    s32 mode;
    s32 phase;
    s32 flags;
    s32 status;
    s32 event;
    s32 step;
    s32 subStep;
    s32 result;
    s32 pendingEvent;
    s32 pendingResult;
};
SIZE_ASSERT(fldFishingSceneState_tag, 2472);
OFFSET_ASSERT(fldFishingSceneState_tag, unk0, 0);
OFFSET_ASSERT(fldFishingSceneState_tag, mode, 2432);
OFFSET_ASSERT(fldFishingSceneState_tag, phase, 2436);
OFFSET_ASSERT(fldFishingSceneState_tag, flags, 2440);
OFFSET_ASSERT(fldFishingSceneState_tag, status, 2444);
OFFSET_ASSERT(fldFishingSceneState_tag, event, 2448);
OFFSET_ASSERT(fldFishingSceneState_tag, step, 2452);
OFFSET_ASSERT(fldFishingSceneState_tag, subStep, 2456);
OFFSET_ASSERT(fldFishingSceneState_tag, result, 2460);
OFFSET_ASSERT(fldFishingSceneState_tag, pendingEvent, 2464);
OFFSET_ASSERT(fldFishingSceneState_tag, pendingResult, 2468);

#ifdef __cplusplus
struct fldFlagObject
{
    virtual ~fldFlagObject();
};
#else
struct fldFlagObject
{
    fldFlagObject_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldFlagObject, 8);

struct fldFlagObject_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetDataTable)(void);
};
SIZE_ASSERT(fldFlagObject_vtbl, 24);
OFFSET_ASSERT(fldFlagObject_vtbl, dtor, 0);
OFFSET_ASSERT(fldFlagObject_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldFlagObject_vtbl, GetDataTable, 16);

struct fldHandOwner_tag
{
    u8 unk0[40];
    s64 pNode;
};
SIZE_ASSERT(fldHandOwner_tag, 48);
OFFSET_ASSERT(fldHandOwner_tag, unk0, 0);
OFFSET_ASSERT(fldHandOwner_tag, pNode, 40);

struct fldHandPoseSlot_tag
{
    u8 unk0[40];
    s64 pNode;
};
SIZE_ASSERT(fldHandPoseSlot_tag, 48);
OFFSET_ASSERT(fldHandPoseSlot_tag, unk0, 0);
OFFSET_ASSERT(fldHandPoseSlot_tag, pNode, 40);

struct fldHandPose_tag
{
    u8 unk0[100];
    f32 weight;
    u8 unk68[56];
    fldHandPoseSlot_tag *pSlot;
    s64 pNode;
    u8 unkb0[800];
    u8 active;
    u8 pad_3d1[7];
};
SIZE_ASSERT(fldHandPose_tag, 984);
OFFSET_ASSERT(fldHandPose_tag, unk0, 0);
OFFSET_ASSERT(fldHandPose_tag, weight, 100);
OFFSET_ASSERT(fldHandPose_tag, unk68, 104);
OFFSET_ASSERT(fldHandPose_tag, pSlot, 160);
OFFSET_ASSERT(fldHandPose_tag, pNode, 168);
OFFSET_ASSERT(fldHandPose_tag, unkb0, 176);
OFFSET_ASSERT(fldHandPose_tag, active, 976);

struct fldListItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldListItem_tag, 17);
OFFSET_ASSERT(fldListItem_tag, unk0, 0);
OFFSET_ASSERT(fldListItem_tag, unk10, 16);

struct fldListSource_tag
{
    u8 unk0[4796];
    s32 count;
};
SIZE_ASSERT(fldListSource_tag, 4800);
OFFSET_ASSERT(fldListSource_tag, unk0, 0);
OFFSET_ASSERT(fldListSource_tag, count, 4796);

struct fldListState_tag
{
    u8 unk0[8];
    fldAllocatorList_tag *pAllocList;
    u8 unk10[8];
    s64 pObject;
    fldListItem_tag *pListItem;
};
SIZE_ASSERT(fldListState_tag, 40);
OFFSET_ASSERT(fldListState_tag, unk0, 0);
OFFSET_ASSERT(fldListState_tag, pAllocList, 8);
OFFSET_ASSERT(fldListState_tag, unk10, 16);
OFFSET_ASSERT(fldListState_tag, pObject, 24);
OFFSET_ASSERT(fldListState_tag, pListItem, 32);

struct fldOverlayState_tag
{
    u8 unk0[64];
    u8 isActive;
    u8 unk41[35];
    f32 rotRad;
    u8 unk68[40];
    s64 stateKey;
    u8 unk98[632];
    s32 calState;
    u8 unk314[132];
    s32 sinY;
    u8 unk39c[12];
    s32 dirX;
    u8 unk3ac[4];
    s64 vecXy;
    s32 dirY;
    u8 unk3bc[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk3cc[244];
    s64 pSprWork;
    u8 stickActive;
    u8 unk4c9[71];
    f32 moveX;
    f32 moveY;
    f32 moveZ;
    f32 moveSpd;
};
SIZE_ASSERT(fldOverlayState_tag, 1312);
OFFSET_ASSERT(fldOverlayState_tag, unk0, 0);
OFFSET_ASSERT(fldOverlayState_tag, isActive, 64);
OFFSET_ASSERT(fldOverlayState_tag, unk41, 65);
OFFSET_ASSERT(fldOverlayState_tag, rotRad, 100);
OFFSET_ASSERT(fldOverlayState_tag, unk68, 104);
OFFSET_ASSERT(fldOverlayState_tag, stateKey, 144);
OFFSET_ASSERT(fldOverlayState_tag, unk98, 152);
OFFSET_ASSERT(fldOverlayState_tag, calState, 784);
OFFSET_ASSERT(fldOverlayState_tag, unk314, 788);
OFFSET_ASSERT(fldOverlayState_tag, sinY, 920);
OFFSET_ASSERT(fldOverlayState_tag, unk39c, 924);
OFFSET_ASSERT(fldOverlayState_tag, dirX, 936);
OFFSET_ASSERT(fldOverlayState_tag, unk3ac, 940);
OFFSET_ASSERT(fldOverlayState_tag, vecXy, 944);
OFFSET_ASSERT(fldOverlayState_tag, dirY, 952);
OFFSET_ASSERT(fldOverlayState_tag, unk3bc, 956);
OFFSET_ASSERT(fldOverlayState_tag, posX, 960);
OFFSET_ASSERT(fldOverlayState_tag, posY, 964);
OFFSET_ASSERT(fldOverlayState_tag, posZ, 968);
OFFSET_ASSERT(fldOverlayState_tag, unk3cc, 972);
OFFSET_ASSERT(fldOverlayState_tag, pSprWork, 1216);
OFFSET_ASSERT(fldOverlayState_tag, stickActive, 1224);
OFFSET_ASSERT(fldOverlayState_tag, unk4c9, 1225);
OFFSET_ASSERT(fldOverlayState_tag, moveX, 1296);
OFFSET_ASSERT(fldOverlayState_tag, moveY, 1300);
OFFSET_ASSERT(fldOverlayState_tag, moveZ, 1304);
OFFSET_ASSERT(fldOverlayState_tag, moveSpd, 1308);

struct fldTriangleSet_tag
{
    u8 unk0[800];
    s64 pTriangles;
    s32 triNum;
    u8 pad_32c[4];
};
SIZE_ASSERT(fldTriangleSet_tag, 816);
OFFSET_ASSERT(fldTriangleSet_tag, unk0, 0);
OFFSET_ASSERT(fldTriangleSet_tag, pTriangles, 800);
OFFSET_ASSERT(fldTriangleSet_tag, triNum, 808);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldFishingSceneRelease(gfdTask_tag *a0);
gfdTask_tag *fldBattingSceneCreate(gfdTask_tag *a0, fldListNode_tag *a1);
void subParticleSpawn(s64 a0, s32 a1);
void fldCameraUpdateSceneView(fldCameraView_tag *a0);
s64 subHandNodeUpdate(fldHandOwner_tag *a0, fldHandPose_tag *a1);
void subOverlaySpriteUpdate(fldOverlayState_tag *a0);
s64 subTriangleLineHit(fldTriangleSet_tag *a0, f32 *a1, f32 *a2, f32 *a3, f32 *a4, bool *a5);
s64 subSpriteInitAt(sprWork_s *a0, s32 a1, f32 a2, f32 a3);
void subSpriteInitQuad(sprWork_s *a0, s64 a1, s64 a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6, u32 a7, f32 a8);
void fldFishingSpriteInitQuadColor(sprWork_s *a0, s64 a1, f32 *a2, u32 a3);
s64 sprMainInitSpriteQuad(sprWork_s *a0, s32 a1, u32 a2, sprVec2_tag *a3, sprVec2_tag *a4, sprVec2_tag *a5, sprVec2_tag *a6, sprVec2_tag *a7, f32 a8, u32 a9, char a10, char a11, char a12);
void fldFishingSpriteInitQuadScaled(sprWork_s *a0, s32 a1, f32 *a2, f32 a3);
void fldFishingSpriteInitQuadPair(sprWork_s *a0, s32 a1, u32 a2, f32 *a3, f32 *a4, u32 a5, f32 a6);
void subSpriteInitQuadEx(sprWork_s *a0, s32 a1, u32 a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6, f32 *a7, f32 a8, u32 a9, char a10, char a11);
s64 subRenderG4Scaled(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
f64 fldFishingQuadWipeRender(s64 a1);
void subFishingInit(fldSelectHolder_tag *a0);
u32 *subListViewInit(fldListState_tag *a0, fldListSource_tag *a1);
s64 fldFishingTaskUpdate(gfdTask_tag *a0);
gfdTask_tag *fldFishingSceneCreate(gfdTask_tag *a0, fldListNode_tag *a1);
s64 subGetTableField(s32 field, u32 id);
s64 subGetDataTable(void);
s64 subGetWeatherIndex(s64 a1);
bool fldFishingCheckEntryTypes(fldFishingSceneState_tag *a0);
void fldFishingFishInit(fldFishingSceneNode_tag *a0, fldFishingSceneMesh_tag *a1, s32 a2);
s64 fldFishingFishSlotUpdate(fldFishingSceneNode_tag *a0);
#ifdef __cplusplus
}
#endif
