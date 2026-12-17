#pragma once

#include "types.h"
#include "forward.h"

struct appUserInitInfo_tag
{
    u8 unk0[16];
    u8 flagHigh;
    u8 flags;
    u8 unk12[26];
    s32 id;
};
SIZE_ASSERT(appUserInitInfo_tag, 48);
OFFSET_ASSERT(appUserInitInfo_tag, unk0, 0);
OFFSET_ASSERT(appUserInitInfo_tag, flagHigh, 16);
OFFSET_ASSERT(appUserInitInfo_tag, flags, 17);
OFFSET_ASSERT(appUserInitInfo_tag, unk12, 18);
OFFSET_ASSERT(appUserInitInfo_tag, id, 44);

#ifdef __cplusplus
extern "C" {
#endif
void sysUserInitialize(appUserInitInfo_tag *a0);
s64 sysUserShutdown(void);
void appInitialize(void *arg);
s64 appOnIdle(s64 a1, s64 a1_, long double a3, long double a4);
void appShutdown(void *arg);
s64 appCaptureLockUpdate(void);
s64 appCaptureLockClear(void);
#ifdef __cplusplus
}
#endif
