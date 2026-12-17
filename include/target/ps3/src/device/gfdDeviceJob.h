#pragma once

#include "types.h"
#include "forward.h"

struct gfdJobHandle_tag
{
    s64 pJob;
};
SIZE_ASSERT(gfdJobHandle_tag, 8);
OFFSET_ASSERT(gfdJobHandle_tag, pJob, 0);

struct gfdJobQueueCore_tag
{
    s32 readIndex;
    u8 unk4[12];
    s32 pending;
    u8 unk14[12];
    s32 writeIndex;
    u8 unk24[52];
    s64 pSignalEvent;
    s64 pWaitEvent;
    u8 unk68[40];
    s64 pEntries;
    s32 entryCount;
    u8 pad_9c[4];
};
SIZE_ASSERT(gfdJobQueueCore_tag, 160);
OFFSET_ASSERT(gfdJobQueueCore_tag, readIndex, 0);
OFFSET_ASSERT(gfdJobQueueCore_tag, unk4, 4);
OFFSET_ASSERT(gfdJobQueueCore_tag, pending, 16);
OFFSET_ASSERT(gfdJobQueueCore_tag, unk14, 20);
OFFSET_ASSERT(gfdJobQueueCore_tag, writeIndex, 32);
OFFSET_ASSERT(gfdJobQueueCore_tag, unk24, 36);
OFFSET_ASSERT(gfdJobQueueCore_tag, pSignalEvent, 88);
OFFSET_ASSERT(gfdJobQueueCore_tag, pWaitEvent, 96);
OFFSET_ASSERT(gfdJobQueueCore_tag, unk68, 104);
OFFSET_ASSERT(gfdJobQueueCore_tag, pEntries, 144);
OFFSET_ASSERT(gfdJobQueueCore_tag, entryCount, 152);

struct gfdJobQueueCtx_tag
{
    s32 readIndex;
    u8 unk4[12];
    s32 pending;
    u8 unk14[12];
    s32 writeIndex;
    u8 unk24[52];
    s64 pSignalEvent;
    s64 pWaitEvent;
    u8 unk68[32];
    s32 state;
    u8 unk8c[4];
    s64 pEntries;
    s32 entryCount;
    u8 unk9c[4];
    s64 pWorker;
    s32 running;
    u8 unkac[4];
};
SIZE_ASSERT(gfdJobQueueCtx_tag, 176);
OFFSET_ASSERT(gfdJobQueueCtx_tag, readIndex, 0);
OFFSET_ASSERT(gfdJobQueueCtx_tag, unk4, 4);
OFFSET_ASSERT(gfdJobQueueCtx_tag, pending, 16);
OFFSET_ASSERT(gfdJobQueueCtx_tag, unk14, 20);
OFFSET_ASSERT(gfdJobQueueCtx_tag, writeIndex, 32);
OFFSET_ASSERT(gfdJobQueueCtx_tag, unk24, 36);
OFFSET_ASSERT(gfdJobQueueCtx_tag, pSignalEvent, 88);
OFFSET_ASSERT(gfdJobQueueCtx_tag, pWaitEvent, 96);
OFFSET_ASSERT(gfdJobQueueCtx_tag, unk68, 104);
OFFSET_ASSERT(gfdJobQueueCtx_tag, state, 136);
OFFSET_ASSERT(gfdJobQueueCtx_tag, unk8c, 140);
OFFSET_ASSERT(gfdJobQueueCtx_tag, pEntries, 144);
OFFSET_ASSERT(gfdJobQueueCtx_tag, entryCount, 152);
OFFSET_ASSERT(gfdJobQueueCtx_tag, unk9c, 156);
OFFSET_ASSERT(gfdJobQueueCtx_tag, pWorker, 160);
OFFSET_ASSERT(gfdJobQueueCtx_tag, running, 168);
OFFSET_ASSERT(gfdJobQueueCtx_tag, unkac, 172);

struct gfdJobQueue_tag
{
    s32 readIndex;
    u8 unk4[28];
    s32 writeIndex;
    u8 unk24[52];
    s64 pWorkEvent;
    s64 pDoneEvent;
    u8 unk68[40];
    s64 pEntries;
    s32 entryCount;
    u8 unk9c[4];
};
SIZE_ASSERT(gfdJobQueue_tag, 160);
OFFSET_ASSERT(gfdJobQueue_tag, readIndex, 0);
OFFSET_ASSERT(gfdJobQueue_tag, unk4, 4);
OFFSET_ASSERT(gfdJobQueue_tag, writeIndex, 32);
OFFSET_ASSERT(gfdJobQueue_tag, unk24, 36);
OFFSET_ASSERT(gfdJobQueue_tag, pWorkEvent, 88);
OFFSET_ASSERT(gfdJobQueue_tag, pDoneEvent, 96);
OFFSET_ASSERT(gfdJobQueue_tag, unk68, 104);
OFFSET_ASSERT(gfdJobQueue_tag, pEntries, 144);
OFFSET_ASSERT(gfdJobQueue_tag, entryCount, 152);
OFFSET_ASSERT(gfdJobQueue_tag, unk9c, 156);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdJobQueueRunOne(gfdJobQueue_tag *a0);
s64 gfdJobQueueRunOneById(s64 a1);
s64 gfdJobQueueInitialize(void);
gfdJobQueueCtx_tag *gfdJobQueueCreate(const char *a1, u32 a1_, s32 a3, u32 *a4);
void gfdNavGenerateShutdownTask(gfdTask_tag *id);
void gfdDeviceJobSyncPort(s32 a0);
s64 gfdDeviceJobSyncPortAll(void);
void gfdDeviceJobFlush(void);
void gfdDeviceJobSubmit(s64 a0, u64 *a1);
s64 gfdJobQueueWaitJob(gfdJobQueueCore_tag *a0, gfdJobHandle_tag *a1);
s64 gfdDeviceEffectGetVertexIndexBuffer(s64 a0, gfdEffectRenderJob_tag *a1);
s64 gfdJobQueueThreadMain(utlDecodeJob_tag *a0);
#ifdef __cplusplus
}
#endif
