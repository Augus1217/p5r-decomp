#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct appUserInitInfo_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flagHigh; ///< 0x10
    u8 flags; ///< 0x11
    u8 unk12[26]; ///< 0x12
    s32 id; ///< 0x2C
} appUserInitInfo;
SIZE_ASSERT(appUserInitInfo, 48);
OFFSET_ASSERT(appUserInitInfo, unk0, 0);
OFFSET_ASSERT(appUserInitInfo, flagHigh, 16);
OFFSET_ASSERT(appUserInitInfo, flags, 17);
OFFSET_ASSERT(appUserInitInfo, unk12, 18);
OFFSET_ASSERT(appUserInitInfo, id, 44);

#ifdef __cplusplus
extern "C" {
#endif
void sysUserInitialize(appUserInitInfo *pInfo);
s64 sysUserShutdown(void);
void appInitialize(void *arg);
s64 appOnIdle(s64 a1, s64 a2, long double a3, long double a4);
void appShutdown(void *arg);
s64 appCaptureLockUpdate(void);
s64 appCaptureLockClear(void);
s32 cmpNopReturn(s32 value);
extern f32 appFrameTimeAccum HIDDEN;
#ifdef __cplusplus
}
#endif
