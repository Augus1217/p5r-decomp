#include "include_asm.h"
#include "app/kernel/application.h"

INCLUDE_ASM(sysUserInitialize); // void sysUserInitialize(appUserInitInfo_tag *)
INCLUDE_ASM(sysUserShutdown); // __int64 sysUserShutdown()
INCLUDE_ASM(appInitialize); // void appInitialize(void *arg)
INCLUDE_ASM(appOnIdle); // __int64 appOnIdle(__int64 a1, __int64 a2, long double a3, long double a4)
INCLUDE_ASM(appShutdown); // void appShutdown(void *arg)
INCLUDE_ASM(appCaptureLockUpdate); // __int64 appCaptureLockUpdate()
INCLUDE_ASM(appCaptureLockClear); // __int64 appCaptureLockClear()
