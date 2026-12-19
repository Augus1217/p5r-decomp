#include "include_asm.h"
#include "app/mission/msnManager.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(msnManagerCreateTask);
INCLUDE_ASM(msnManagerUpdateTask);
void msnManagerShutdownTask(gfdTask *a_TaskID)
{
    utlListWork_s **workData = (utlListWork_s **)a_TaskID->workData;
    utlListDestroyHandle__(*workData);
    *workData = NULL;
    gfdMemFree(workData);
}

INCLUDE_ASM(msnScript_MISSION_START);
INCLUDE_ASM(msnScript_MISSION_START_SYNC);
INCLUDE_ASM(msnScript_MISSION_END);
INCLUDE_ASM(msnScript_MISSION_SCRIPT_EXEC);
