#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct icnJobHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pResrcRef; ///< 0x10
} icnJobHandle;
SIZE_ASSERT(icnJobHandle, 24);
OFFSET_ASSERT(icnJobHandle, unk0, 0);
OFFSET_ASSERT(icnJobHandle, pResrcRef, 16);

/// Size 0x18.
typedef struct icnJobSyncObjectParam_tag
{
    u8 unk0[4]; ///< 0x0
    s32 syncId; ///< 0x4
    f32 syncTime; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pResrcUnit; ///< 0x10
} icnJobSyncObjectParam;
SIZE_ASSERT(icnJobSyncObjectParam, 24);
OFFSET_ASSERT(icnJobSyncObjectParam, unk0, 0);
OFFSET_ASSERT(icnJobSyncObjectParam, syncId, 4);
OFFSET_ASSERT(icnJobSyncObjectParam, syncTime, 8);
OFFSET_ASSERT(icnJobSyncObjectParam, unkc, 12);
OFFSET_ASSERT(icnJobSyncObjectParam, pResrcUnit, 16);

#ifdef __cplusplus
extern "C" {
#endif
char icnManagerCreateTask(void);
s64 icnManagerUpdate(gfdTask *a1);
void icnManagerShutdownTask(gfdTask *a_TaskID);
gfdTask *icnInitReadStartTask(gfdTask *a_ParentTaskID);
void *icnInitReadUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime);
s64 icnMainRequestJobStart(s64 a1, s64 a1_, s64 a3);
s64 icnJobRequestStartEx(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
u32 icnJobRequestStart(u32 a_IconType, u64 a_TargetResrcID);
s64 icnJobRequestStartPos(s64 a1, u32 a1_, f32 a3, f32 a4, f32 a5);
s64 icnJobCheckExist(u32 id);
u32 *icnJobRequestEnd(u32 a1);
s64 icnJobCheckReady(u32 id);
gfdEPL *icnJobCheckLoop(u32 a1);
s64 icnJobSetLoop(u32 id, char loop);
u32 *icnJobSetVisible(u32 a1, char a1_);
s64 icnJobSetRotate(u32 id, f32 rotate);
s64 icnJobSetSpeed(u32 id, f32 speed);
s64 icnJobSetScale(u32 id, f32 x, f32 y, f32 z);
u32 *icnMainSetTaskParam(u32 id, u32 *pValue);
s64 icnMainSetTaskSpeed(u32 id, f32 speed);
void icnJobRequestEndAll(void);
void icnJobSyncObjectCallback(gfdMesh *a_pMesh, icnJobSyncObjectParam *a1);
void icnJobListDestructor(icnJobHandle *a0);
#ifdef __cplusplus
}
#endif
