#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct icnJobHandle_tag
{
    u8 unk0[16]; ///< 0x0
    appResrcUnit *pResrcRef; ///< 0x10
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
s64 icnManagerUpdate(gfdTask *a1) HIDDEN;
void icnManagerShutdownTask(gfdTask *a_TaskID) HIDDEN;
gfdTask *icnInitReadStartTask(gfdTask *a_ParentTaskID);
s32 icnInitReadUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime) HIDDEN;
s64 icnMainRequestJobStart(s64 a1, s64 a2, s64 a3);
u32 icnJobRequestStartEx(u32 iconType, u32 mode, u64 resrcId, f32 speed, f32 x, f32 y, f32 z);
u32 icnJobRequestStart(u32 a_IconType, u64 a_TargetResrcID);
u32 icnJobRequestStartPos(u32 iconType, u32 speedIdx, f32 x, f32 y, f32 z);
s32 icnJobCheckExist(u32 id);
u32 *icnJobRequestEnd(u32 jobId);
s32 icnJobCheckReady(u32 id);
bool icnJobCheckLoop(u32 id);
s64 icnJobSetLoop(u32 id, bool loop);
u32 *icnJobSetVisible(u32 jobId, bool bVisible);
s64 icnJobSetRotate(u32 id, f32 rotate);
s64 icnJobSetSpeed(u32 id, f32 speed);
s64 icnJobSetScale(u32 id, f32 x, f32 y, f32 z);
u32 *icnMainSetTaskParam(u32 id, u32 *pValue);
s64 icnMainSetTaskSpeed(u32 id, f32 speed);
void icnJobRequestEndAll(void);
void icnJobSyncObjectCallback(gfdMesh *a_pMesh, icnJobSyncObjectParam *pParam) HIDDEN;
void icnJobListDestructor(icnJobHandle *pHandle) HIDDEN;
extern f32 ICN_MAIN_SPEED_SCALE[4] HIDDEN;
extern u16 ICN_MAIN_RESRC_IDS[52] HIDDEN;
extern u64 s_ManagerUID__icnMain HIDDEN;
#ifdef __cplusplus
}
#endif
