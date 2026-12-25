#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct sprMatrix4_tag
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
} sprMatrix4;
SIZE_ASSERT(sprMatrix4, 64);
OFFSET_ASSERT(sprMatrix4, m00, 0);
OFFSET_ASSERT(sprMatrix4, m01, 4);
OFFSET_ASSERT(sprMatrix4, m02, 8);
OFFSET_ASSERT(sprMatrix4, m03, 12);
OFFSET_ASSERT(sprMatrix4, m10, 16);
OFFSET_ASSERT(sprMatrix4, m11, 20);
OFFSET_ASSERT(sprMatrix4, m12, 24);
OFFSET_ASSERT(sprMatrix4, m13, 28);
OFFSET_ASSERT(sprMatrix4, m20, 32);
OFFSET_ASSERT(sprMatrix4, m21, 36);
OFFSET_ASSERT(sprMatrix4, m22, 40);
OFFSET_ASSERT(sprMatrix4, m23, 44);
OFFSET_ASSERT(sprMatrix4, m30, 48);
OFFSET_ASSERT(sprMatrix4, m31, 52);
OFFSET_ASSERT(sprMatrix4, m32, 56);
OFFSET_ASSERT(sprMatrix4, m33, 60);

/// Size 0x40.
typedef struct sprMatrixRhs_tag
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
} sprMatrixRhs;
SIZE_ASSERT(sprMatrixRhs, 64);
OFFSET_ASSERT(sprMatrixRhs, m00, 0);
OFFSET_ASSERT(sprMatrixRhs, m01, 4);
OFFSET_ASSERT(sprMatrixRhs, m02, 8);
OFFSET_ASSERT(sprMatrixRhs, m03, 12);
OFFSET_ASSERT(sprMatrixRhs, m10, 16);
OFFSET_ASSERT(sprMatrixRhs, m11, 20);
OFFSET_ASSERT(sprMatrixRhs, m12, 24);
OFFSET_ASSERT(sprMatrixRhs, m13, 28);
OFFSET_ASSERT(sprMatrixRhs, m20, 32);
OFFSET_ASSERT(sprMatrixRhs, m21, 36);
OFFSET_ASSERT(sprMatrixRhs, m22, 40);
OFFSET_ASSERT(sprMatrixRhs, m23, 44);
OFFSET_ASSERT(sprMatrixRhs, m30, 48);
OFFSET_ASSERT(sprMatrixRhs, m31, 52);
OFFSET_ASSERT(sprMatrixRhs, m32, 56);
OFFSET_ASSERT(sprMatrixRhs, m33, 60);

/// Size 0x80.
typedef struct stTrack_tag
{
    s32 meshId; ///< 0x0
    s32 attachId; ///< 0x4
    s32 weaponId; ///< 0x8
    s32 vertexsize; ///< 0xC
    s32 startframe; ///< 0x10
    s32 endframe; ///< 0x14
    s32 uvstate; ///< 0x18
    f32 trackspeed; ///< 0x1C
    s32 erasespeed; ///< 0x20
    s32 erasestartframe; ///< 0x24
    f32 uvanimspeed; ///< 0x28
    s32 uvanimstartframe; ///< 0x2C
    s32 helperID_01; ///< 0x30
    s32 helperID_02; ///< 0x34
    f32 uvanimrate; ///< 0x38
    f32 trackalpha; ///< 0x3C
    s32 vertexoffset; ///< 0x40
    s32 savestartframe; ///< 0x44
    s32 saveendframe; ///< 0x48
    f32 savetrackspeed; ///< 0x4C
    f32 texv1; ///< 0x50
    f32 texv2; ///< 0x54
    s32 starttransparency; ///< 0x58
    s32 endtransparency; ///< 0x5C
    s32 padding[8]; ///< 0x60
} stTrack;
SIZE_ASSERT(stTrack, 128);
OFFSET_ASSERT(stTrack, meshId, 0);
OFFSET_ASSERT(stTrack, attachId, 4);
OFFSET_ASSERT(stTrack, weaponId, 8);
OFFSET_ASSERT(stTrack, vertexsize, 12);
OFFSET_ASSERT(stTrack, startframe, 16);
OFFSET_ASSERT(stTrack, endframe, 20);
OFFSET_ASSERT(stTrack, uvstate, 24);
OFFSET_ASSERT(stTrack, trackspeed, 28);
OFFSET_ASSERT(stTrack, erasespeed, 32);
OFFSET_ASSERT(stTrack, erasestartframe, 36);
OFFSET_ASSERT(stTrack, uvanimspeed, 40);
OFFSET_ASSERT(stTrack, uvanimstartframe, 44);
OFFSET_ASSERT(stTrack, helperID_01, 48);
OFFSET_ASSERT(stTrack, helperID_02, 52);
OFFSET_ASSERT(stTrack, uvanimrate, 56);
OFFSET_ASSERT(stTrack, trackalpha, 60);
OFFSET_ASSERT(stTrack, vertexoffset, 64);
OFFSET_ASSERT(stTrack, savestartframe, 68);
OFFSET_ASSERT(stTrack, saveendframe, 72);
OFFSET_ASSERT(stTrack, savetrackspeed, 76);
OFFSET_ASSERT(stTrack, texv1, 80);
OFFSET_ASSERT(stTrack, texv2, 84);
OFFSET_ASSERT(stTrack, starttransparency, 88);
OFFSET_ASSERT(stTrack, endtransparency, 92);
OFFSET_ASSERT(stTrack, padding, 96);

/// Size 0x30.
typedef struct swordtrackAttachArg_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNodeHierarchy; ///< 0x28
} swordtrackAttachArg;
SIZE_ASSERT(swordtrackAttachArg, 48);
OFFSET_ASSERT(swordtrackAttachArg, unk0, 0);
OFFSET_ASSERT(swordtrackAttachArg, pNodeHierarchy, 40);

/// Size 0x38.
typedef struct swordtrackData_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pList; ///< 0x30
} swordtrackData;
SIZE_ASSERT(swordtrackData, 56);
OFFSET_ASSERT(swordtrackData, unk0, 0);
OFFSET_ASSERT(swordtrackData, pList, 48);

/// Size 0x50.
typedef struct swordtrackHandle_tag
{
    u8 unk0[72]; ///< 0x0
    swordtrackData *pData; ///< 0x48
} swordtrackHandle;
SIZE_ASSERT(swordtrackHandle, 80);
OFFSET_ASSERT(swordtrackHandle, unk0, 0);
OFFSET_ASSERT(swordtrackHandle, pData, 72);

/// Size 0x50.
typedef struct swordtrackStateArg_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} swordtrackStateArg;
SIZE_ASSERT(swordtrackStateArg, 80);
OFFSET_ASSERT(swordtrackStateArg, unk0, 0);
OFFSET_ASSERT(swordtrackStateArg, pState, 72);

/// Size 0xA0.
typedef struct swordtrackSyncParam_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pMesh; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 alphaRef; ///< 0x28
    s64 pList; ///< 0x30
    u8 unk38[1]; ///< 0x38
    u8 isActive; ///< 0x39
    u8 isPaused; ///< 0x3A
    u8 unk3b[1]; ///< 0x3B
    u8 isEnd; ///< 0x3C
    u8 isReset; ///< 0x3D
    u8 unk3e[2]; ///< 0x3E
    f32 speedScale; ///< 0x40
    s32 frameCount; ///< 0x44
    u8 unk48[56]; ///< 0x48
    s64 pos; ///< 0x80
    s32 flags; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    f32 timer; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s64 pMainHandle; ///< 0x98
} swordtrackSyncParam;
SIZE_ASSERT(swordtrackSyncParam, 160);
OFFSET_ASSERT(swordtrackSyncParam, unk0, 0);
OFFSET_ASSERT(swordtrackSyncParam, pMesh, 24);
OFFSET_ASSERT(swordtrackSyncParam, unk20, 32);
OFFSET_ASSERT(swordtrackSyncParam, alphaRef, 40);
OFFSET_ASSERT(swordtrackSyncParam, pList, 48);
OFFSET_ASSERT(swordtrackSyncParam, unk38, 56);
OFFSET_ASSERT(swordtrackSyncParam, isActive, 57);
OFFSET_ASSERT(swordtrackSyncParam, isPaused, 58);
OFFSET_ASSERT(swordtrackSyncParam, unk3b, 59);
OFFSET_ASSERT(swordtrackSyncParam, isEnd, 60);
OFFSET_ASSERT(swordtrackSyncParam, isReset, 61);
OFFSET_ASSERT(swordtrackSyncParam, unk3e, 62);
OFFSET_ASSERT(swordtrackSyncParam, speedScale, 64);
OFFSET_ASSERT(swordtrackSyncParam, frameCount, 68);
OFFSET_ASSERT(swordtrackSyncParam, unk48, 72);
OFFSET_ASSERT(swordtrackSyncParam, pos, 128);
OFFSET_ASSERT(swordtrackSyncParam, flags, 136);
OFFSET_ASSERT(swordtrackSyncParam, unk8c, 140);
OFFSET_ASSERT(swordtrackSyncParam, timer, 144);
OFFSET_ASSERT(swordtrackSyncParam, unk94, 148);
OFFSET_ASSERT(swordtrackSyncParam, pMainHandle, 152);

#ifdef __cplusplus
extern "C" {
#endif
s64 swordtrackTaskCreate(gfdMesh *a0, s64 a1, s64 a2);
s64 SwordtrackUpdateTask(gfdTask *id, f32 deltaTime) HIDDEN;
s64 SwordtrackShutdownTask(gfdTask *a0) HIDDEN;
void swordtrackExit(gfdTask *task);
void swordtrackStateSetValue(swordtrackStateArg *a0, s64 a1);
gfdNode *swordtrackAttachNode(gfdNode *a0, swordtrackAttachArg *a1, s64 a2, u32 a3, u32 a4);
void swordtrackUpdateTrail(swordtrackHandle *a0, s64 a1, s64 a2, u32 a3, char a4);
void swordtrackInitialize(gfdTask *task);
void *swordtrackAddTrack2(gfdTask *task, stTrack *pInTrack);
void SwordTrackSyncCallback(gfdMesh *pMesh, swordtrackSyncParam *a1) HIDDEN;
void sprMatrix4Multiply(sprMatrix4 *a1, sprMatrix4 *a2, sprMatrixRhs *a3);
#ifdef __cplusplus
}
#endif
