#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct gfdVideoMode_tag
{
    s32 flags; ///< 0x0
    s32 width; ///< 0x4
    s32 height; ///< 0x8
    s32 depth; ///< 0xC
    s32 refRate; ///< 0x10
    s32 format; ///< 0x14
} gfdVideoMode;
SIZE_ASSERT(gfdVideoMode, 24);
OFFSET_ASSERT(gfdVideoMode, flags, 0);
OFFSET_ASSERT(gfdVideoMode, width, 4);
OFFSET_ASSERT(gfdVideoMode, height, 8);
OFFSET_ASSERT(gfdVideoMode, depth, 12);
OFFSET_ASSERT(gfdVideoMode, refRate, 16);
OFFSET_ASSERT(gfdVideoMode, format, 20);

/// Size 0x28.
typedef struct gfdDeviceInitParams_tag
{
    gfdVideoMode videoMode; ///< 0x0
    u8 render[16]; ///< 0x18
} gfdDeviceInitParams;
SIZE_ASSERT(gfdDeviceInitParams, 40);
OFFSET_ASSERT(gfdDeviceInitParams, videoMode, 0);
OFFSET_ASSERT(gfdDeviceInitParams, render, 24);

/// Size 0x58.
union gfdExecuteParams_tag_78_u
{
    u8 b[88]; ///< 0x0
    s64 q[11]; ///< 0x0
};
SIZE_ASSERT(gfdExecuteParams_tag_78_u, 88);
OFFSET_ASSERT(gfdExecuteParams_tag_78_u, b, 0);
OFFSET_ASSERT(gfdExecuteParams_tag_78_u, q, 0);

/// Size 0xD0.
typedef struct gfdExecuteParams_tag
{
    s32 flags; ///< 0x0
    s32 stackSize; ///< 0x4
    gfdDeviceInitParams device; ///< 0x8
    void *pDataRootPath; ///< 0x30
    void *pDataDevice; ///< 0x38
    void *sysInitializeCB; ///< 0x40
    void *sysShutdownCB; ///< 0x48
    void *sysArg; ///< 0x50
    void *appInitializeCB; ///< 0x58
    void *appOnIdleCB; ///< 0x60
    void *appShutdownCB; ///< 0x68
    void *appArg; ///< 0x70
    gfdExecuteParams_tag_78_u callbacks; ///< 0x78
} gfdExecuteParams;
SIZE_ASSERT(gfdExecuteParams, 208);
OFFSET_ASSERT(gfdExecuteParams, flags, 0);
OFFSET_ASSERT(gfdExecuteParams, stackSize, 4);
OFFSET_ASSERT(gfdExecuteParams, device, 8);
OFFSET_ASSERT(gfdExecuteParams, pDataRootPath, 48);
OFFSET_ASSERT(gfdExecuteParams, pDataDevice, 56);
OFFSET_ASSERT(gfdExecuteParams, sysInitializeCB, 64);
OFFSET_ASSERT(gfdExecuteParams, sysShutdownCB, 72);
OFFSET_ASSERT(gfdExecuteParams, sysArg, 80);
OFFSET_ASSERT(gfdExecuteParams, appInitializeCB, 88);
OFFSET_ASSERT(gfdExecuteParams, appOnIdleCB, 96);
OFFSET_ASSERT(gfdExecuteParams, appShutdownCB, 104);
OFFSET_ASSERT(gfdExecuteParams, appArg, 112);
OFFSET_ASSERT(gfdExecuteParams, callbacks, 120);

#ifdef __cplusplus
extern "C" {
#endif
void gfdSetStringListFromArg(s64 a1);
void gfdSetUserCallback(void);
s32 gfdInitialize(gfdExecuteParams *a0);
s64 gfdSetBasePath(s64 a1);
void gfdSetDataDevice(char *pDevice);
void gfdRelease(void);
s64 gfdSetup(s64 a1);
s64 gfdUpdatePreTask(void) HIDDEN;
s64 gfdRenderPreTask(void) HIDDEN;
s64 gfdFrameUpdate(s64 a1, long double a2) HIDDEN;
s64 gfdReturnZero(void) HIDDEN;
void gfdUpdate(void);
f32 gfdGetDeltaTime(void);
void gfdRender(void);
f32 gfdGetFrameTimeSeconds(void);
s64 gfdGetGameRoot(void);
u32 gfdGetLoopCounter(void);
s32 gfdGetBaseFPS(void);
void gfdSetTargetFps(u32 a0);
char gfdDeviceInitialize(gfdDeviceInitParams *pInitParams);
char *gfdGetDataDevice(void);
s64 gfdGetDirectoryData(void);
void gfdRenderSetFlag(s64 a0);
void gfdRenderClearFlag(s64 a0);
void appSetMenuUpdateFunc(void *updateFunc);
void gfdSetGameData(s64 a0);
u64 gfdGetUID(void);
s32 gfdNoop_0(void);
void gfdSetLoadBuf(s64 a0);
void gfdSetWorkBuf(s64 a0);
void gfdSetHeapBuf(s64 a0);
void gfdSetPoolBuf(s64 a0);
s64 gfdResetState(void);
extern char nxSaveDataDelimSeparator[2] HIDDEN;
extern u32 GFD_RENDER_FLAG_MASKS[4] HIDDEN;
extern u8 *(*gfdRenderStateOpaque)(s32) HIDDEN;
extern u8 *(*gfdRenderStateOpaqueHead)(s32) HIDDEN;
extern void(*gfdRenderStateSemiTransEx)(void) HIDDEN;
extern u8 *(*gfdRenderStateSemiTrans)(s32) HIDDEN;
extern u8 *(*gfdRenderStateAddTrans)(s32) HIDDEN;
extern u8 *(*gfdRenderStateSubTrans)(s32) HIDDEN;
extern u8 *(*gfdRenderStateModulateTrans)(s32) HIDDEN;
extern u8 *(*gfdRenderStateModulate2Trans)(s32) HIDDEN;
extern u8 *(*gfdRenderBeginOutline)(s64) HIDDEN;
extern void(*gfdRenderEndOutline)(s32) HIDDEN;
extern u8 *(*gfdRenderStateSemiTransConstA)(s32) HIDDEN;
extern u8 *(*gfdRenderStateSemiTransConstB)(s32) HIDDEN;
extern u8 *(*gfdRenderStateSemiTransConstC)(s32) HIDDEN;
extern s64(*gfdRenderStateShadowOpaque)(s32) HIDDEN;
extern s64(*gfdRenderStateShadowAlphaTest)(s32) HIDDEN;
extern s64(*gfdRenderBeginGBuffer)(void) HIDDEN;
extern s64(*gfdRenderEndGBuffer)(u32) HIDDEN;
extern s64(*gfdRenderBeginZBuffer)(void) HIDDEN;
extern s64(*gfdRenderEndZBuffer)(void) HIDDEN;
extern s64(*gfdRenderBeginZBufferP)(s32) HIDDEN;
extern s64(*gfdRenderEndZBufferP)(void) HIDDEN;
extern s64(*gfdRenderBeginZBufferC)(s32) HIDDEN;
extern s64(*gfdRenderEndZBufferC)(void) HIDDEN;
extern s64 gfdStringList[0] HIDDEN;
extern void *gfdDeviceRenderSetting21 HIDDEN;
extern void *gfdGameData HIDDEN;
extern gfdScene *gfdScenePrimary HIDDEN;
extern gfdScene *gfdSceneSecondary HIDDEN;
extern void *gfdCrowdUnitEffectTable HIDDEN;
extern void *gfdRenderPreTaskBuffer HIDDEN;
extern void *gfdRenderBufferPtr HIDDEN;
extern gfdMesh *gfdMeshHead HIDDEN;
extern gfdMesh *gfdMeshPending HIDDEN;
extern void *gfdResetTail HIDDEN;
extern void *gfdLoadBuf HIDDEN;
extern void *gfdWorkBuf HIDDEN;
extern void *gfdHeapBuf HIDDEN;
extern void *gfdPoolBuf HIDDEN;
extern void *gfdFileRootPath HIDDEN;
extern void *gfdFileSubPath HIDDEN;
extern void *gfdDirectoryData HIDDEN;
extern void *gfdFileBuffer HIDDEN;
extern void *gfdFileBufferCache HIDDEN;
extern void *gfdFilePathBuffer HIDDEN;
extern gfdFont *gfdFontDefault HIDDEN;
#ifdef __cplusplus
}
#endif
