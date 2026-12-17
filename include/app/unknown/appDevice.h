#pragma once

#include "types.h"
#include "forward.h"

struct needleScannerCheck_tag
{
    u8 unk0[48];
    s64 pScanner;
};
SIZE_ASSERT(needleScannerCheck_tag, 56);
OFFSET_ASSERT(needleScannerCheck_tag, unk0, 0);
OFFSET_ASSERT(needleScannerCheck_tag, pScanner, 48);

#ifdef __cplusplus
extern "C" {
#endif
void appDeviceMountDelete(u8 *mount);
s64 appDeviceBufferInit(s64 result);
void appDeviceBufferReset(u64 *a1);
s64 appDeviceBufferDelete(u64 *a1);
s64 appReadFileToBuffer(s64 a1, s64 a1_);
s64 appDeviceScannerGetFlag(s64 a1);
s64 appDeviceScannerGetOwner(s64 a1);
s64 appDeviceScannerGetCur(s64 a1);
s64 appDeviceLoadSettings(s64 a1, u8 *a1_, s64 a3);
void appDeviceStub(void);
s64 j_j__ZdlPv_got_0(void *a0);
gameScanner_tag *appDeviceParseParams(gameScanner_tag *result, s64 a1);
needleScannerCheck_tag *appDeviceParseRegion(needleScannerCheck_tag *result, s64 a1);
needleScannerCheck_tag *appDeviceParseLanguage(needleScannerCheck_tag *result, s64 a1);
needleScannerCheck_tag *appDeviceParseDbgInitState(needleScannerCheck_tag *result, s64 a1);
s64 appDeviceParseFps(s64 result, s64 a1);
s64 appDeviceParseResolutionWidth(s64 result, s64 a1);
s64 appDeviceParseResolutionHeight(s64 result, s64 a1);
s64 appDeviceParseResolutionWidth3D(s64 result, s64 a1);
s64 appDeviceParseResolutionHeight3D(s64 result, s64 a1);
s64 appDeviceParseUseCpk(s64 result, u64 *a1);
s64 appDeviceParseUsePlaygo(s64 result, u64 *a1);
s64 appDeviceParseEnableMouse(s64 result, u64 *a1);
s64 appDeviceParseEnableAutoMode(s64 result, u64 *a1);
s64 appDeviceParseEnableHostAccess(s64 result, u64 *a1);
s64 appDeviceParseDisableMobFunc(s64 result, u64 *a1);
s64 appDeviceParseFileAccessLog(s64 result, u64 *a1);
s64 appDeviceParseDrawMouseCollider(s64 result, u64 *a1);
s64 appDeviceParseDisplayMouseInfo(s64 result, u64 *a1);
s64 appDeviceParseAgingAutoSave(s64 result, u64 *a1);
s64 appDeviceParseAgingStory(s64 result, u64 *a1);
s64 appDeviceParseEnableCrashpad(s64 result, u64 *a1);
s64 appDeviceParseEnablePrism(s64 result, u64 *a1);
s64 appDeviceParsePerfMemOutput(s64 result, u64 *a1);
needleScannerCheck_tag *appDeviceParseReleaseDebugMenuLanguage(needleScannerCheck_tag *result, s64 a1);
s64 appDeviceParsePauseLostDevice(s64 result, u64 *a1);
u64 *appDeviceConfigSetDefaults(u64 *result);
u64 *appDeviceConfigMerge(u64 *result, s64 *a1, s64 a3);
s64 appDeviceStateSetBit10(s64 result, char enable);
s64 appDeviceStateSetBit20(s64 result, char enable);
s64 appDeviceStateSetRect(s64 result, s32 *rect);
s64 appDeviceStateGetWidth(s64 state);
s64 appDeviceStateGetHeight(s64 state);
s64 appDeviceStateSetResolution(s64 result, s32 width, s32 height);
s64 appDeviceStateSetBit08(s64 result, char enable);
s64 appDeviceGetHandle(void);
s64(*(*(*appDeviceFinalize(void))))(u64);
s64 appDeviceShareEnable(void);
s64 appDeviceShareDisable(void);
s64 appDeviceShareApply(void);
void appDeviceRet(void);
s64 appDeviceShutdownRequest(s64 a1, s64 a1_);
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
