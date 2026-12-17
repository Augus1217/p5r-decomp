#include "include_asm.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(gfdTaskStartCore); // gfdTaskHandle_tag *gfdTaskStartCore(gfdTaskParent_tag *, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64)
INCLUDE_ASM(gfdTaskKill); // __int64 gfdTaskKill(gfdTask_tag *)
INCLUDE_ASM(gfdTaskExist); // char gfdTaskExist(gfdTask_tag *id)
INCLUDE_ASM(gfdTaskFindByName); // gfdTask_tag *gfdTaskFindByName(char *pStr)
INCLUDE_ASM(gfdTaskFindByUID); // gfdTask_tag *gfdTaskFindByUID(u64 uid)
INCLUDE_ASM(gfdTaskReleaseFinished); // void gfdTaskReleaseFinished()
INCLUDE_ASM(gfdTaskUpdate); // void gfdTaskUpdate(__int64 a1, long double a2)
INCLUDE_ASM(gfdTaskRunAll); // void gfdTaskRunAll()
INCLUDE_ASM(gfdTaskInitialize); // void gfdTaskInitialize()
INCLUDE_ASM(gfdTaskRelease); // void gfdTaskRelease()
INCLUDE_ASM(gfdTaskGetState); // unsigned int gfdTaskGetState(gfdTask_tag *)
INCLUDE_ASM(gfdSystemIsReady); // __int64 gfdSystemIsReady()
INCLUDE_ASM(gfdTaskSetFlag); // gfdTask_tag *gfdTaskSetFlag(gfdTask_tag *result, int a2, char a3)
