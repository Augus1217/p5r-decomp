#include "include_asm.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(gfdTaskStartCore);
INCLUDE_ASM(gfdTaskKill);
INCLUDE_ASM(gfdTaskExist);
INCLUDE_ASM(gfdTaskFindByName);
INCLUDE_ASM(gfdTaskFindByUID);
INCLUDE_ASM(gfdTaskReleaseFinished);
INCLUDE_ASM(gfdTaskUpdate);
INCLUDE_ASM(gfdTaskRunAll);
INCLUDE_ASM(gfdTaskInitialize);
INCLUDE_ASM(gfdTaskRelease);
INCLUDE_ASM(gfdTaskGetState);
INCLUDE_ASM(gfdSystemIsReady);
INCLUDE_ASM(gfdTaskSetFlag);
