#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct needleScannerCheck_tag
{
    u8 unk0[48]; ///< 0x0
#ifdef __cplusplus
    hh::needle::Scanner *pScanner; ///< 0x30
#else
    void *pScanner; ///< 0x30
#endif
} needleScannerCheck;
SIZE_ASSERT(needleScannerCheck, 56);
OFFSET_ASSERT(needleScannerCheck, unk0, 0);
OFFSET_ASSERT(needleScannerCheck, pScanner, 48);

#ifdef __cplusplus
extern "C" {
#endif
void appDeviceMountDelete(u8 *mount);
s64 appDeviceBufferInit(s64 result);
void appDeviceBufferReset(u64 *a1);
s64 appDeviceBufferDelete(u64 *a1);
s32 appReadFileToBuffer(s64 a1, s64 a2);
s64 appDeviceScannerGetFlag(s64 a1);
s64 appDeviceScannerGetOwner(s64 a1);
s64 appDeviceScannerGetCur(s64 a1);
s64 appDeviceLoadSettings(s64 a1, u8 *a2, s64 a3);
void appDeviceStub(void);
s64 j_j__ZdlPv_got_0(void *a0);
gameScanner *appDeviceParseParams(gameScanner *result, s64 a1);
needleScannerCheck *appDeviceParseRegion(needleScannerCheck *result, s64 a1) HIDDEN;
needleScannerCheck *appDeviceParseLanguage(needleScannerCheck *result, s64 a1) HIDDEN;
needleScannerCheck *appDeviceParseDbgInitState(needleScannerCheck *result, s64 a1) HIDDEN;
s64 appDeviceParseFps(s64 result, s64 a1) HIDDEN;
s64 appDeviceParseResolutionWidth(s64 result, s64 a1) HIDDEN;
s64 appDeviceParseResolutionHeight(s64 result, s64 a1) HIDDEN;
s64 appDeviceParseResolutionWidth3D(s64 result, s64 a1) HIDDEN;
s64 appDeviceParseResolutionHeight3D(s64 result, s64 a1) HIDDEN;
s64 appDeviceParseUseCpk(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseUsePlaygo(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseEnableMouse(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseEnableAutoMode(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseEnableHostAccess(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseDisableMobFunc(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseFileAccessLog(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseDrawMouseCollider(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseDisplayMouseInfo(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseAgingAutoSave(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseAgingStory(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseEnableCrashpad(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParseEnablePrism(s64 result, u64 *a1) HIDDEN;
s64 appDeviceParsePerfMemOutput(s64 result, u64 *a1) HIDDEN;
needleScannerCheck *appDeviceParseReleaseDebugMenuLanguage(needleScannerCheck *result, s64 a1) HIDDEN;
s64 appDeviceParsePauseLostDevice(s64 result, u64 *a1) HIDDEN;
u64 *appDeviceConfigSetDefaults(u64 *result);
u64 *appDeviceConfigMerge(u64 *result, s64 *a1, s64 a3);
s64 appDeviceStateSetBit10(s64 result, char enable);
s64 appDeviceStateSetBit20(s64 result, char enable);
s64 appDeviceStateSetRect(s64 result, s32 *rect);
s32 appDeviceStateGetWidth(s64 state);
s32 appDeviceStateGetHeight(s64 state);
s64 appDeviceStateSetResolution(s64 result, s32 width, s32 height);
s64 appDeviceStateSetBit08(s64 result, char enable);
s64 appDeviceGetHandle(void);
s64(*(*(*appDeviceFinalize(void))))(u64);
s64 appDeviceShareEnable(void);
s64 appDeviceShareDisable(void);
s64 appDeviceShareApply(void);
void appDeviceRet(void);
s64 appDeviceShutdownRequest(s64 a1, s64 a2);
s64 appDeviceInitialize(void);
s64 appInitializeRenderSize(void);
s64(*(*(*appGetShutdownState(void))))(void);
void appInitEmptySub(void);
s64 appInitializeScreenShotDefault(void);
s64 appEnableScreenShot(void);
s64 appDisableScreenShot(void);
#ifdef __cplusplus
}
#endif
