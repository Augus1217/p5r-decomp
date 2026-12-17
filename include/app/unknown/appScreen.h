#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void appScreenShotInitialize(s64 a1);
void appScreenShotEnableState(s64 a1);
void appScreenShotStartHandler(void);
void appScreenShotStopHandler(void);
void appScreenShotDisableState(s64 a1);
u8 appKeyHelpGetReadyFlag(const void *pThis);
u64 *appHelpTextInit(u64 *result);
void appNexSendCompleteHandler(void);
s64 j_j__ZdlPv_got_4(void *a0);
void appNexReceiveHandler(void);
void appSharePlayEnableDone(void);
void appSharePlayDisableDone(void);
s64 appGetZero(void);
s64 appKeyGuideInit(s64 result);
void appNexSessionHandler(void);
s64 j_j__ZdlPv_got_5(void *a0);
void appNexErrorReportHandler(void);
void appNop(void);
void appRecordingEnableState(s64 a1);
void appRecordingDisableState(s64 a1);
s64 appGetFlag8(s64 a1);
s32 stopSoundAdx2(s32 a1);
#ifdef __cplusplus
}
#endif
