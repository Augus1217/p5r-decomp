#include "include_asm.h"
#include "app/sample/appResrc.h"

INCLUDE_ASM(appResrcTexDispStart); // __int64 appResrcTexDispStart(gfdTask_tag *, int, int)
INCLUDE_ASM(appResrcTexDispTaskUpdate); // __int64 appResrcTexDispTaskUpdate(gfdTask_tag *)
INCLUDE_ASM(appResrcTexDispTaskExit); // __int64 appResrcTexDispTaskExit(gfdTask_tag *)
INCLUDE_ASM(appResrcTexDispIsReady); // __int64 appResrcTexDispIsReady(__int64 a1)
INCLUDE_ASM(appResrcTexDispFadeStart); // void appResrcTexDispFadeStart(_DWORD, int, int, int)
INCLUDE_ASM(appResrcTexDispStartLowPriority); // void appResrcTexDispStartLowPriority(_DWORD, int, int, int)
INCLUDE_ASM(appResrcTexDispFree); // void appResrcTexDispFree(_DWORD, int)
INCLUDE_ASM(appResrcTexDispStartAt); // void appResrcTexDispStartAt(_DWORD, int, int)
INCLUDE_ASM(appResrcTexDispMove); // void appResrcTexDispMove(int, int)
INCLUDE_ASM(appResrcTexDispShakeUpdate); // void appResrcTexDispShakeUpdate(appResrcTexDispShake_tag *)
INCLUDE_ASM(appResrcTexDispRender); // void appResrcTexDispRender(__int64, appResrcTexDispRender_tag *)
INCLUDE_ASM(appResrcTexDispFreeTaskUpdate); // __int64 appResrcTexDispFreeTaskUpdate(gfdTask_tag *a1)
INCLUDE_ASM(scrScriptProcessFreeWorkData); // __int64 scrScriptProcessFreeWorkData(gfdTask_tag *)
