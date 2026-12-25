#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appMainEntryFloatParam_tag
{
    f32 unk0; ///< 0x0
    u8 unk4[4]; ///< 0x4
} appMainEntryFloatParam;
SIZE_ASSERT(appMainEntryFloatParam, 8);
OFFSET_ASSERT(appMainEntryFloatParam, unk0, 0);
OFFSET_ASSERT(appMainEntryFloatParam, unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 appKeyHelpStart(void);
s64 appSharePlayEnable(void);
s64 appSharePlayDisable(void);
s64 appHelpTextStart(void);
s64 appEnableRecording(void);
s64 appDisableRecording(void);
s64 appKeyGuideStart(void);
s64 appCaptureLockInit(s64 result);
void appCaptureLockDone(void);
s64 j_j__ZdlPv_got_1(void *a0);
s64 appCaptureLockSetActive(s64 result);
s64 appFlagSet(s64 result);
s64 appFlagClear(s64 result);
s64 appGetFlag(s64 a1);
void appRenderInitSurface(s64 pSurface, s64 pConfig, s64 pCtx);
s64 appScreenShotInit(void);
f32 appRenderUpdateSize(void);
f32 appUpdateRenderSize(void);
void appKernelNop(void);
s64 j_j__ZdlPv_got_2(void *a0);
void appKeyHelpOnConnect(void);
void appKeyHelpOnDisconnect(void);
void appKeyHelpOnError(void);
void appKeyHelpOnData(void);
void *appKeyHelpCreate(void *pThis);
void appKeyHelpOnRequest(void);
s64 j_j__ZdlPv_got_3(void *a0);
extern appMainEntryFloatParam appRenderScalePtr HIDDEN;
extern u64 appSharePlayEnabledFlag HIDDEN;
extern u32 appRenderWidth HIDDEN;
#ifdef __cplusplus
}
#endif
