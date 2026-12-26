#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gfdJobHandle_tag
{
    s64 pJob; ///< 0x0
} gfdJobHandle;
SIZE_ASSERT(gfdJobHandle, 8);
OFFSET_ASSERT(gfdJobHandle, pJob, 0);

/// Size 0xA0.
typedef struct gfdJobQueueCore_tag
{
    s32 readIndex; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 pending; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 writeIndex; ///< 0x20
    u8 unk24[52]; ///< 0x24
    s64 pSignalEvent; ///< 0x58
    s64 pWaitEvent; ///< 0x60
    u8 unk68[40]; ///< 0x68
    s64 pEntries; ///< 0x90
    s32 entryCount; ///< 0x98
    u8 pad_9c[4]; ///< 0x9C
} gfdJobQueueCore;
SIZE_ASSERT(gfdJobQueueCore, 160);
OFFSET_ASSERT(gfdJobQueueCore, readIndex, 0);
OFFSET_ASSERT(gfdJobQueueCore, unk4, 4);
OFFSET_ASSERT(gfdJobQueueCore, pending, 16);
OFFSET_ASSERT(gfdJobQueueCore, unk14, 20);
OFFSET_ASSERT(gfdJobQueueCore, writeIndex, 32);
OFFSET_ASSERT(gfdJobQueueCore, unk24, 36);
OFFSET_ASSERT(gfdJobQueueCore, pSignalEvent, 88);
OFFSET_ASSERT(gfdJobQueueCore, pWaitEvent, 96);
OFFSET_ASSERT(gfdJobQueueCore, unk68, 104);
OFFSET_ASSERT(gfdJobQueueCore, pEntries, 144);
OFFSET_ASSERT(gfdJobQueueCore, entryCount, 152);

/// Size 0xB0.
typedef struct gfdJobQueueCtx_tag
{
    s32 readIndex; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 pending; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 writeIndex; ///< 0x20
    u8 unk24[52]; ///< 0x24
    s64 pSignalEvent; ///< 0x58
    s64 pWaitEvent; ///< 0x60
    u32 mutex; ///< 0x68
    u8 unk6c[28]; ///< 0x6C
    s32 state; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    void *pEntries; ///< 0x90
    s32 entryCount; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    gfdJobQueueWorker *pWorker; ///< 0xA0
    s32 running; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
} gfdJobQueueCtx;
SIZE_ASSERT(gfdJobQueueCtx, 176);
OFFSET_ASSERT(gfdJobQueueCtx, readIndex, 0);
OFFSET_ASSERT(gfdJobQueueCtx, unk4, 4);
OFFSET_ASSERT(gfdJobQueueCtx, pending, 16);
OFFSET_ASSERT(gfdJobQueueCtx, unk14, 20);
OFFSET_ASSERT(gfdJobQueueCtx, writeIndex, 32);
OFFSET_ASSERT(gfdJobQueueCtx, unk24, 36);
OFFSET_ASSERT(gfdJobQueueCtx, pSignalEvent, 88);
OFFSET_ASSERT(gfdJobQueueCtx, pWaitEvent, 96);
OFFSET_ASSERT(gfdJobQueueCtx, mutex, 104);
OFFSET_ASSERT(gfdJobQueueCtx, unk6c, 108);
OFFSET_ASSERT(gfdJobQueueCtx, state, 136);
OFFSET_ASSERT(gfdJobQueueCtx, unk8c, 140);
OFFSET_ASSERT(gfdJobQueueCtx, pEntries, 144);
OFFSET_ASSERT(gfdJobQueueCtx, entryCount, 152);
OFFSET_ASSERT(gfdJobQueueCtx, unk9c, 156);
OFFSET_ASSERT(gfdJobQueueCtx, pWorker, 160);
OFFSET_ASSERT(gfdJobQueueCtx, running, 168);
OFFSET_ASSERT(gfdJobQueueCtx, unkac, 172);

/// Size 0x10.
typedef struct gfdJobQueueWorker_tag
{
    gfdThreadState *pThread; ///< 0x0
    gfdJobQueueCtx *pQueue; ///< 0x8
} gfdJobQueueWorker;
SIZE_ASSERT(gfdJobQueueWorker, 16);
OFFSET_ASSERT(gfdJobQueueWorker, pThread, 0);
OFFSET_ASSERT(gfdJobQueueWorker, pQueue, 8);

/// Size 0xA0.
typedef struct gfdJobQueue_tag
{
    s32 readIndex; ///< 0x0
    u8 unk4[12]; ///< 0x4
    u32 pending; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 writeIndex; ///< 0x20
    u8 unk24[52]; ///< 0x24
    s64 pWorkEvent; ///< 0x58
    s64 pDoneEvent; ///< 0x60
    u8 unk68[40]; ///< 0x68
    s64 pEntries; ///< 0x90
    s32 entryCount; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
} gfdJobQueue;
SIZE_ASSERT(gfdJobQueue, 160);
OFFSET_ASSERT(gfdJobQueue, readIndex, 0);
OFFSET_ASSERT(gfdJobQueue, unk4, 4);
OFFSET_ASSERT(gfdJobQueue, pending, 16);
OFFSET_ASSERT(gfdJobQueue, unk14, 20);
OFFSET_ASSERT(gfdJobQueue, writeIndex, 32);
OFFSET_ASSERT(gfdJobQueue, unk24, 36);
OFFSET_ASSERT(gfdJobQueue, pWorkEvent, 88);
OFFSET_ASSERT(gfdJobQueue, pDoneEvent, 96);
OFFSET_ASSERT(gfdJobQueue, unk68, 104);
OFFSET_ASSERT(gfdJobQueue, pEntries, 144);
OFFSET_ASSERT(gfdJobQueue, entryCount, 152);
OFFSET_ASSERT(gfdJobQueue, unk9c, 156);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdJobQueueRunOne(gfdJobQueue *a0);
s64 gfdJobQueueRunOneById(s64 a1);
s64 gfdJobQueueInitialize(void);
gfdJobQueueCtx *gfdJobQueueCreate(const char *pName, u32 queueSize, s32 priority, u32 *pCoreMask);
void gfdNavGenerateShutdownTask(gfdTask *id);
void gfdDeviceJobSyncPort(u32 port);
s64 gfdDeviceJobSyncPortAll(void);
void gfdDeviceJobFlush(void);
void gfdDeviceJobSubmit(u32 port, gfdJobHandle *pJob);
s64 gfdJobQueueWaitJob(gfdJobQueueCore *pQueue, gfdJobHandle *pJob);
s64 gfdDeviceEffectGetVertexIndexBuffer(s64 a0, gfdEffectRenderJob *a1);
s64 gfdJobQueueThreadMain(utlDecodeJob *a0) HIDDEN;
extern u32 gfdJobQueueResourceCfg HIDDEN;
extern u32 gfdJobQueueUpdateCfg HIDDEN;
extern u32 gfdJobQueueRenderCfg HIDDEN;
extern gfdJobQueueCore *gfdJobQueues[3] HIDDEN;
extern gfdJobQueueCore *gfdJobQueueUpdate HIDDEN;
extern gfdJobQueueCore *gfdJobQueueRender HIDDEN;
#ifdef __cplusplus
}
#endif
