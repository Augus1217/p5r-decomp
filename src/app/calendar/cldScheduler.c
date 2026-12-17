#include "include_asm.h"
#include "app/calendar/cldScheduler.h"

INCLUDE_ASM(startSceneChange); // void startSceneChange()
INCLUDE_ASM(syncSceneChange); // char syncSceneChange()
INCLUDE_ASM(cldSchedulerIsSceneChange); // __int64 cldSchedulerIsSceneChange()
INCLUDE_ASM(cldSchedulerInitialize); // __int64 cldSchedulerInitialize()
INCLUDE_ASM(cldSchedulerStartProcess); // gfdTask_tag *cldSchedulerStartProcess(unsigned __int16 prevDay, unsigned __int8 prevTime)
INCLUDE_ASM(sdlSchedulerCalc); // __int64 sdlSchedulerCalc(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(sdlSchedulerRelease); // void sdlSchedulerRelease(gfdTask_tag *id)
INCLUDE_ASM(cldSchedulerSetCalenderNotCall); // void cldSchedulerSetCalenderNotCall()
INCLUDE_ASM(cldSchedulerKillProcess); // void cldSchedulerKillProcess()
INCLUDE_ASM(cldSchedulerUpdateDay); // __int16 cldSchedulerUpdateDay()
INCLUDE_ASM(sceneChangeProc); // __int64 sceneChangeProc(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(cldBitIsSet); // __int64 cldBitIsSet(__int64 a1)
