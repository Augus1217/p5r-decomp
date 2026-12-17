#include "include_asm.h"
#include "app/system/font/mdlSelectTask.h"

INCLUDE_ASM(mdlSelectCreateTask); // gfdTask *mdlSelectCreateTask()
INCLUDE_ASM(mdlSelectJobUpdate); // __int64 mdlSelectJobUpdate(mdlSelectJob *)
INCLUDE_ASM(itfTaskFreeWork); // void itfTaskFreeWork(gfdTask *)
INCLUDE_ASM(itfObjectsRelease); // void itfObjectsRelease(itfSceneObjects *)
INCLUDE_ASM(itfSelectTaskSetFlag); // __int64 itfSelectTaskSetFlag(int index)
INCLUDE_ASM(itfSelectTaskIsReady); // __int64 itfSelectTaskIsReady(int index)
INCLUDE_ASM(itfSelectTaskGetResult); // __int64 itfSelectTaskGetResult(int index)
