#pragma once

#include "types.h"
#include "forward.h"

struct sprMatrix4_tag
{
    f32 m00;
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
SIZE_ASSERT(sprMatrix4_tag, 64);
OFFSET_ASSERT(sprMatrix4_tag, m00, 0);
OFFSET_ASSERT(sprMatrix4_tag, m01, 4);
OFFSET_ASSERT(sprMatrix4_tag, m02, 8);
OFFSET_ASSERT(sprMatrix4_tag, m03, 12);
OFFSET_ASSERT(sprMatrix4_tag, m10, 16);
OFFSET_ASSERT(sprMatrix4_tag, m11, 20);
OFFSET_ASSERT(sprMatrix4_tag, m12, 24);
OFFSET_ASSERT(sprMatrix4_tag, m13, 28);
OFFSET_ASSERT(sprMatrix4_tag, m20, 32);
OFFSET_ASSERT(sprMatrix4_tag, m21, 36);
OFFSET_ASSERT(sprMatrix4_tag, m22, 40);
OFFSET_ASSERT(sprMatrix4_tag, m23, 44);
OFFSET_ASSERT(sprMatrix4_tag, m30, 48);
OFFSET_ASSERT(sprMatrix4_tag, m31, 52);
OFFSET_ASSERT(sprMatrix4_tag, m32, 56);
OFFSET_ASSERT(sprMatrix4_tag, m33, 60);

struct sprMatrixRhs_tag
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
SIZE_ASSERT(sprMatrixRhs_tag, 64);
OFFSET_ASSERT(sprMatrixRhs_tag, unk0, 0);
OFFSET_ASSERT(sprMatrixRhs_tag, m01, 4);
OFFSET_ASSERT(sprMatrixRhs_tag, m02, 8);
OFFSET_ASSERT(sprMatrixRhs_tag, m03, 12);
OFFSET_ASSERT(sprMatrixRhs_tag, m10, 16);
OFFSET_ASSERT(sprMatrixRhs_tag, m11, 20);
OFFSET_ASSERT(sprMatrixRhs_tag, m12, 24);
OFFSET_ASSERT(sprMatrixRhs_tag, m13, 28);
OFFSET_ASSERT(sprMatrixRhs_tag, m20, 32);
OFFSET_ASSERT(sprMatrixRhs_tag, m21, 36);
OFFSET_ASSERT(sprMatrixRhs_tag, m22, 40);
OFFSET_ASSERT(sprMatrixRhs_tag, m23, 44);
OFFSET_ASSERT(sprMatrixRhs_tag, m30, 48);
OFFSET_ASSERT(sprMatrixRhs_tag, m31, 52);
OFFSET_ASSERT(sprMatrixRhs_tag, m32, 56);
OFFSET_ASSERT(sprMatrixRhs_tag, m33, 60);

struct stTrack_tag
{
    s32 meshId;
    s32 attachId;
    s32 weaponId;
    s32 vertexsize;
    s32 startframe;
    s32 endframe;
    s32 uvstate;
    f32 trackspeed;
    s32 erasespeed;
    s32 erasestartframe;
    f32 uvanimspeed;
    s32 uvanimstartframe;
    s32 helperID_01;
    s32 helperID_02;
    f32 uvanimrate;
    f32 trackalpha;
    s32 vertexoffset;
    s32 savestartframe;
    s32 saveendframe;
    f32 savetrackspeed;
    f32 texv1;
    f32 texv2;
    s32 starttransparency;
    s32 endtransparency;
    s32 padding[8];
};
SIZE_ASSERT(stTrack_tag, 128);
OFFSET_ASSERT(stTrack_tag, meshId, 0);
OFFSET_ASSERT(stTrack_tag, attachId, 4);
OFFSET_ASSERT(stTrack_tag, weaponId, 8);
OFFSET_ASSERT(stTrack_tag, vertexsize, 12);
OFFSET_ASSERT(stTrack_tag, startframe, 16);
OFFSET_ASSERT(stTrack_tag, endframe, 20);
OFFSET_ASSERT(stTrack_tag, uvstate, 24);
OFFSET_ASSERT(stTrack_tag, trackspeed, 28);
OFFSET_ASSERT(stTrack_tag, erasespeed, 32);
OFFSET_ASSERT(stTrack_tag, erasestartframe, 36);
OFFSET_ASSERT(stTrack_tag, uvanimspeed, 40);
OFFSET_ASSERT(stTrack_tag, uvanimstartframe, 44);
OFFSET_ASSERT(stTrack_tag, helperID_01, 48);
OFFSET_ASSERT(stTrack_tag, helperID_02, 52);
OFFSET_ASSERT(stTrack_tag, uvanimrate, 56);
OFFSET_ASSERT(stTrack_tag, trackalpha, 60);
OFFSET_ASSERT(stTrack_tag, vertexoffset, 64);
OFFSET_ASSERT(stTrack_tag, savestartframe, 68);
OFFSET_ASSERT(stTrack_tag, saveendframe, 72);
OFFSET_ASSERT(stTrack_tag, savetrackspeed, 76);
OFFSET_ASSERT(stTrack_tag, texv1, 80);
OFFSET_ASSERT(stTrack_tag, texv2, 84);
OFFSET_ASSERT(stTrack_tag, starttransparency, 88);
OFFSET_ASSERT(stTrack_tag, endtransparency, 92);
OFFSET_ASSERT(stTrack_tag, padding, 96);

struct swordtrackAttachArg_tag
{
    u8 unk0[40];
    s64 pNodeHierarchy;
};
SIZE_ASSERT(swordtrackAttachArg_tag, 48);
OFFSET_ASSERT(swordtrackAttachArg_tag, unk0, 0);
OFFSET_ASSERT(swordtrackAttachArg_tag, pNodeHierarchy, 40);

struct swordtrackData_tag
{
    u8 unk0[48];
    s64 pList;
};
SIZE_ASSERT(swordtrackData_tag, 56);
OFFSET_ASSERT(swordtrackData_tag, unk0, 0);
OFFSET_ASSERT(swordtrackData_tag, pList, 48);

struct swordtrackHandle_tag
{
    u8 unk0[72];
    swordtrackData_tag *pData;
};
SIZE_ASSERT(swordtrackHandle_tag, 80);
OFFSET_ASSERT(swordtrackHandle_tag, unk0, 0);
OFFSET_ASSERT(swordtrackHandle_tag, pData, 72);

struct swordtrackStateArg_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(swordtrackStateArg_tag, 80);
OFFSET_ASSERT(swordtrackStateArg_tag, unk0, 0);
OFFSET_ASSERT(swordtrackStateArg_tag, pState, 72);

struct swordtrackSyncParam_tag
{
    u8 unk0[24];
    s64 pMesh;
    u8 unk20[8];
    s64 alphaRef;
    s64 pList;
    u8 unk38[1];
    u8 isActive;
    u8 isPaused;
    u8 unk3b[1];
    u8 isEnd;
    u8 isReset;
    u8 unk3e[2];
    f32 speedScale;
    s32 frameCount;
    u8 unk48[56];
    s64 pos;
    s32 flags;
    u8 unk8c[4];
    f32 timer;
    u8 unk94[4];
    s64 pMainHandle;
};
SIZE_ASSERT(swordtrackSyncParam_tag, 160);
OFFSET_ASSERT(swordtrackSyncParam_tag, unk0, 0);
OFFSET_ASSERT(swordtrackSyncParam_tag, pMesh, 24);
OFFSET_ASSERT(swordtrackSyncParam_tag, unk20, 32);
OFFSET_ASSERT(swordtrackSyncParam_tag, alphaRef, 40);
OFFSET_ASSERT(swordtrackSyncParam_tag, pList, 48);
OFFSET_ASSERT(swordtrackSyncParam_tag, unk38, 56);
OFFSET_ASSERT(swordtrackSyncParam_tag, isActive, 57);
OFFSET_ASSERT(swordtrackSyncParam_tag, isPaused, 58);
OFFSET_ASSERT(swordtrackSyncParam_tag, unk3b, 59);
OFFSET_ASSERT(swordtrackSyncParam_tag, isEnd, 60);
OFFSET_ASSERT(swordtrackSyncParam_tag, isReset, 61);
OFFSET_ASSERT(swordtrackSyncParam_tag, unk3e, 62);
OFFSET_ASSERT(swordtrackSyncParam_tag, speedScale, 64);
OFFSET_ASSERT(swordtrackSyncParam_tag, frameCount, 68);
OFFSET_ASSERT(swordtrackSyncParam_tag, unk48, 72);
OFFSET_ASSERT(swordtrackSyncParam_tag, pos, 128);
OFFSET_ASSERT(swordtrackSyncParam_tag, flags, 136);
OFFSET_ASSERT(swordtrackSyncParam_tag, unk8c, 140);
OFFSET_ASSERT(swordtrackSyncParam_tag, timer, 144);
OFFSET_ASSERT(swordtrackSyncParam_tag, unk94, 148);
OFFSET_ASSERT(swordtrackSyncParam_tag, pMainHandle, 152);

#ifdef __cplusplus
extern "C" {
#endif
s64 swordtrackTaskCreate(gfdMesh_tag *a0, s64 a1, s64 a2);
s64 SwordtrackUpdateTask(gfdTask_tag *id, f32 deltaTime);
s64 SwordtrackShutdownTask(gfdTask_tag *a0);
void swordtrackExit(gfdTask_tag *task);
void swordtrackStateSetValue(swordtrackStateArg_tag *a0, s64 a1);
gfdNode_tag *swordtrackAttachNode(gfdNode_tag *a0, swordtrackAttachArg_tag *a1, s64 a2, u32 a3, u32 a4);
void swordtrackUpdateTrail(swordtrackHandle_tag *a0, s64 a1, s64 a2, u32 a3, char a4);
void swordtrackInitialize(gfdTask_tag *task);
void *swordtrackAddTrack2(gfdTask_tag *task, stTrack_tag *pInTrack);
void SwordTrackSyncCallback(gfdMesh_tag *pMesh, swordtrackSyncParam_tag *a1);
void sprMatrix4Multiply(sprMatrix4_tag *a1, sprMatrix4_tag *a1_, sprMatrixRhs_tag *a3);
#ifdef __cplusplus
}
#endif
