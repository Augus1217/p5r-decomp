#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"

/// Size 0x50.
typedef struct fldEPLTaskHandle_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pData; ///< 0x48
} fldEPLTaskHandle;
SIZE_ASSERT(fldEPLTaskHandle, 80);
OFFSET_ASSERT(fldEPLTaskHandle, unk0, 0);
OFFSET_ASSERT(fldEPLTaskHandle, pData, 72);

/// Size 0xB8.
typedef struct fldEPLUpdateWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 state; ///< 0x4
    u8 setupFlags; ///< 0x6
    s8 flags; ///< 0x7
    s64 pMesh; ///< 0x8
    s64 pEpl; ///< 0x10
    s64 pParent; ///< 0x18
    gfdNode *pRoot; ///< 0x20
    s64 pMeshNode; ///< 0x28
    s64 pNode; ///< 0x30
    u8 unk38[8]; ///< 0x38
    f32 scaleX; ///< 0x40
    f32 scaleY; ///< 0x44
    f32 scaleZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    _VmathVector3 pos; ///< 0x50
    _VmathQuat rot; ///< 0x60
    _VmathVector3 colorA; ///< 0x70
    _VmathVector3 colorB; ///< 0x80
    s32 color; ///< 0x90
    s32 attachIndex; ///< 0x94
    f32 speed; ///< 0x98
    f32 time; ///< 0x9C
    f32 delay; ///< 0xA0
    f32 timer; ///< 0xA4
    f32 duration; ///< 0xA8
    f32 loopTimer; ///< 0xAC
    f32 loopEnd; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
} fldEPLUpdateWork;
SIZE_ASSERT(fldEPLUpdateWork, 184);
OFFSET_ASSERT(fldEPLUpdateWork, unk0, 0);
OFFSET_ASSERT(fldEPLUpdateWork, state, 4);
OFFSET_ASSERT(fldEPLUpdateWork, setupFlags, 6);
OFFSET_ASSERT(fldEPLUpdateWork, flags, 7);
OFFSET_ASSERT(fldEPLUpdateWork, pMesh, 8);
OFFSET_ASSERT(fldEPLUpdateWork, pEpl, 16);
OFFSET_ASSERT(fldEPLUpdateWork, pParent, 24);
OFFSET_ASSERT(fldEPLUpdateWork, pRoot, 32);
OFFSET_ASSERT(fldEPLUpdateWork, pMeshNode, 40);
OFFSET_ASSERT(fldEPLUpdateWork, pNode, 48);
OFFSET_ASSERT(fldEPLUpdateWork, unk38, 56);
OFFSET_ASSERT(fldEPLUpdateWork, scaleX, 64);
OFFSET_ASSERT(fldEPLUpdateWork, scaleY, 68);
OFFSET_ASSERT(fldEPLUpdateWork, scaleZ, 72);
OFFSET_ASSERT(fldEPLUpdateWork, unk4c, 76);
OFFSET_ASSERT(fldEPLUpdateWork, pos, 80);
OFFSET_ASSERT(fldEPLUpdateWork, rot, 96);
OFFSET_ASSERT(fldEPLUpdateWork, colorA, 112);
OFFSET_ASSERT(fldEPLUpdateWork, colorB, 128);
OFFSET_ASSERT(fldEPLUpdateWork, color, 144);
OFFSET_ASSERT(fldEPLUpdateWork, attachIndex, 148);
OFFSET_ASSERT(fldEPLUpdateWork, speed, 152);
OFFSET_ASSERT(fldEPLUpdateWork, time, 156);
OFFSET_ASSERT(fldEPLUpdateWork, delay, 160);
OFFSET_ASSERT(fldEPLUpdateWork, timer, 164);
OFFSET_ASSERT(fldEPLUpdateWork, duration, 168);
OFFSET_ASSERT(fldEPLUpdateWork, loopTimer, 172);
OFFSET_ASSERT(fldEPLUpdateWork, loopEnd, 176);
OFFSET_ASSERT(fldEPLUpdateWork, unkb4, 180);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldEPLCreateClone(gfdTask *a0, u64 a1, u64 a2, _VmathVector3 *a3, f32 a4);
gfdTask *fldEPLCreateRefer(gfdTask *parent, gfdEPL *pEPL, gfdNode *pBaseNode, _VmathVector3 *pOfs, f32 life);
void fldEPLStart(gfdTask *id);
s64 fldEPLTaskStopUpdate(gfdTask *a0);
s64 fldEPLRelease(gfdTask *result);
s64 fldEPLFadeIn(gfdTask *result, f32 a1);
s64 fldEPLEnd(gfdTask *result, f32 a1);
char fldEPLCheckReady(gfdTask *id);
char fldEPLCheckRun(gfdTask *id);
void fldEPLSetBaseNode(gfdTask *id, gfdNode *pNode);
void fldEPLSetFollowNode(gfdTask *id, gfdNode *pNode);
void fldEPLSetOffset(gfdTask *id, _VmathVector3 *pOfs);
void *fldEPLGetWork(fldEPLTaskHandle *pHandle);
void fldEPLSetRotate(gfdTask *id, _VmathQuat *pRot);
void fldEPLSetScale(gfdTask *id, _VmathVector3 *pScale);
s64 fldEPLSetPosition(gfdTask *result, u32 *a1, f32 a3);
s64 fldEPLSetColor(gfdTask *result, u32 a1);
void fldEPLSetSpeed(gfdTask *id, f32 speed);
s64 fldRingBufRelease(gfdTask *a0, bool a1);
s64 fldEPLSetLoopFlag(gfdTask *result, bool a1);
s64 fldEPLSetMesh(gfdTask *a0, gfdMesh *a1, u32 a2, s64 a3);
s64 fldEPLReleaseMesh(gfdTask *a1);
s64 fldEPLUpdate(gfdTask *id, f32 deltaTime);
s64 fldEPLTask(gfdTask *a0);
#ifdef __cplusplus
}
#endif
