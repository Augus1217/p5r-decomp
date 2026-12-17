#pragma once

#include "types.h"
#include "forward.h"

struct icnJobHandle_tag
{
    u8 unk0[16];
    s64 pResrcRef;
};
SIZE_ASSERT(icnJobHandle_tag, 24);
OFFSET_ASSERT(icnJobHandle_tag, unk0, 0);
OFFSET_ASSERT(icnJobHandle_tag, pResrcRef, 16);

struct icnJobSyncObjectParam_tag
{
    u8 unk0[4];
    s32 syncId;
    f32 syncTime;
    u8 unkc[4];
    s64 pResrcUnit;
};
SIZE_ASSERT(icnJobSyncObjectParam_tag, 24);
OFFSET_ASSERT(icnJobSyncObjectParam_tag, unk0, 0);
OFFSET_ASSERT(icnJobSyncObjectParam_tag, syncId, 4);
OFFSET_ASSERT(icnJobSyncObjectParam_tag, syncTime, 8);
OFFSET_ASSERT(icnJobSyncObjectParam_tag, unkc, 12);
OFFSET_ASSERT(icnJobSyncObjectParam_tag, pResrcUnit, 16);

#ifdef __cplusplus
extern "C" {
#endif
char icnManagerCreateTask(void);
s64 icnManagerUpdate(gfdTask_tag *a1);
void icnManagerShutdownTask(gfdTask_tag *a_TaskID);
gfdTask_tag *icnInitReadStartTask(gfdTask_tag *a_ParentTaskID);
void *icnInitReadUpdateTask(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
s64 icnMainRequestJobStart(s64 a1, s64 a1_, s64 a3);
s64 icnJobRequestStartEx(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
u32 icnJobRequestStart(u32 a_IconType, u64 a_TargetResrcID);
s64 icnJobRequestStartPos(s64 a1, u32 a1_, f32 a3, f32 a4, f32 a5);
s64 icnJobCheckExist(u32 id);
u32 *icnJobRequestEnd(u32 a1);
s64 icnJobCheckReady(u32 id);
gfdEPL_tag *icnJobCheckLoop(u32 a1);
s64 icnJobSetLoop(u32 id, char loop);
u32 *icnJobSetVisible(u32 a1, char a1_);
s64 icnJobSetRotate(u32 id, f32 rotate);
s64 icnJobSetSpeed(u32 id, f32 speed);
s64 icnJobSetScale(u32 id, f32 x, f32 y, f32 z);
u32 *icnMainSetTaskParam(u32 id, u32 *pValue);
s64 icnMainSetTaskSpeed(u32 id, f32 speed);
void icnJobRequestEndAll(void);
void icnJobSyncObjectCallback(gfdMesh_tag *a_pMesh, icnJobSyncObjectParam_tag *a1);
void icnJobListDestructor(icnJobHandle_tag *a0);
#ifdef __cplusplus
}
#endif
