#include "include_asm.h"
#include "app/system/font/mdlSelectTask.h"

INCLUDE_ASM(mdlSelectCreateTask); // gfdTask_tag *mdlSelectCreateTask()
INCLUDE_ASM(mdlSelectJobUpdate); // __int64 mdlSelectJobUpdate(mdlSelectJob_tag *)
INCLUDE_ASM(itfTaskFreeWork); // void itfTaskFreeWork(gfdTask_tag *)
INCLUDE_ASM(itfObjectsRelease); // void itfObjectsRelease(itfSceneObjects_tag *)
INCLUDE_ASM(itfSelectTaskSetFlag); // __int64 itfSelectTaskSetFlag(int index)
INCLUDE_ASM(itfSelectTaskIsReady); // __int64 itfSelectTaskIsReady(int index)
INCLUDE_ASM(itfSelectTaskGetResult); // __int64 itfSelectTaskGetResult(int index)
