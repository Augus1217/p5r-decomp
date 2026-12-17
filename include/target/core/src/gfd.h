#pragma once

#include "types.h"
#include "forward.h"

struct gfdVideoMode_tag
{
    s32 flags;
    s32 width;
    s32 height;
    s32 depth;
    s32 refRate;
    s32 format;
};
SIZE_ASSERT(gfdVideoMode_tag, 24);
OFFSET_ASSERT(gfdVideoMode_tag, flags, 0);
OFFSET_ASSERT(gfdVideoMode_tag, width, 4);
OFFSET_ASSERT(gfdVideoMode_tag, height, 8);
OFFSET_ASSERT(gfdVideoMode_tag, depth, 12);
OFFSET_ASSERT(gfdVideoMode_tag, refRate, 16);
OFFSET_ASSERT(gfdVideoMode_tag, format, 20);

struct gfdDeviceInitParams_tag
{
    gfdVideoMode_tag videoMode;
    u8 render[16];
};
SIZE_ASSERT(gfdDeviceInitParams_tag, 40);
OFFSET_ASSERT(gfdDeviceInitParams_tag, videoMode, 0);
OFFSET_ASSERT(gfdDeviceInitParams_tag, render, 24);

union gfdExecuteParams_tag_78_u
{
    u8 b[88];
    s64 q[11];
};
SIZE_ASSERT(gfdExecuteParams_tag_78_u, 88);
OFFSET_ASSERT(gfdExecuteParams_tag_78_u, b, 0);
OFFSET_ASSERT(gfdExecuteParams_tag_78_u, q, 0);

struct gfdExecuteParams_tag
{
    s32 flags;
    s32 stackSize;
    gfdDeviceInitParams_tag device;
    void *pDataRootPath;
    void *pDataDevice;
    void *sysInitializeCB;
    void *sysShutdownCB;
    void *sysArg;
    void *appInitializeCB;
    void *appOnIdleCB;
    void *appShutdownCB;
    void *appArg;
    gfdExecuteParams_tag_78_u callbacks;
};
SIZE_ASSERT(gfdExecuteParams_tag, 208);
OFFSET_ASSERT(gfdExecuteParams_tag, flags, 0);
OFFSET_ASSERT(gfdExecuteParams_tag, stackSize, 4);
OFFSET_ASSERT(gfdExecuteParams_tag, device, 8);
OFFSET_ASSERT(gfdExecuteParams_tag, pDataRootPath, 48);
OFFSET_ASSERT(gfdExecuteParams_tag, pDataDevice, 56);
OFFSET_ASSERT(gfdExecuteParams_tag, sysInitializeCB, 64);
OFFSET_ASSERT(gfdExecuteParams_tag, sysShutdownCB, 72);
OFFSET_ASSERT(gfdExecuteParams_tag, sysArg, 80);
OFFSET_ASSERT(gfdExecuteParams_tag, appInitializeCB, 88);
OFFSET_ASSERT(gfdExecuteParams_tag, appOnIdleCB, 96);
OFFSET_ASSERT(gfdExecuteParams_tag, appShutdownCB, 104);
OFFSET_ASSERT(gfdExecuteParams_tag, appArg, 112);
OFFSET_ASSERT(gfdExecuteParams_tag, callbacks, 120);

#ifdef __cplusplus
extern "C" {
#endif
void gfdSetStringListFromArg(s64 a1);
s64 gfdInitialize(gfdExecuteParams_tag *a0);
s64 gfdSetBasePath(s64 a1);
void gfdSetDataDevice(char *pDevice);
void gfdRelease(void);
s64 gfdSetup(s64 a1);
s64 gfdUpdatePreTask(void);
s64 gfdRenderPreTask(void);
s64 gfdFrameUpdate(s64 a1, long double a1_);
s64 gfdReturnZero(void);
void gfdUpdate(void);
f32 gfdGetDeltaTime(void);
void gfdRender(void);
f32 gfdGetFrameTimeSeconds(void);
s64 gfdGetGameRoot(void);
u32 gfdGetLoopCounter(void);
s32 gfdGetBaseFPS(void);
void gfdSetTargetFps(u32 a0);
char gfdDeviceInitialize(gfdDeviceInitParams_tag *pInitParams);
char *gfdGetDataDevice(void);
s64 gfdGetDirectoryData(void);
void gfdRenderSetFlag(s64 a0);
void gfdRenderClearFlag(s64 a0);
void gfdSetGameData(s64 a0);
u64 gfdGetUID(void);
s64 gfdNoop_0(void);
void gfdSetLoadBuf(s64 a0);
void gfdSetWorkBuf(s64 a0);
void gfdSetHeapBuf(s64 a0);
void gfdSetPoolBuf(s64 a0);
s64 gfdResetState(void);
#ifdef __cplusplus
}
#endif
