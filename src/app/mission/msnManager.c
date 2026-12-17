#include "include_asm.h"
#include "app/mission/msnManager.h"

INCLUDE_ASM(msnManagerCreateTask); // void msnManagerCreateTask(gfdTask_tag *a_ParentTaskID)
INCLUDE_ASM(msnManagerUpdateTask); // void *msnManagerUpdateTask(gfdTask_tag *a_TaskID, float a_DeltaTime)
INCLUDE_ASM(msnManagerShutdownTask); // void msnManagerShutdownTask(gfdTask_tag *a_TaskID)
INCLUDE_ASM(msnScript_MISSION_START); // int msnScript_MISSION_START()
INCLUDE_ASM(msnScript_MISSION_START_SYNC); // int msnScript_MISSION_START_SYNC()
INCLUDE_ASM(msnScript_MISSION_END); // int msnScript_MISSION_END()
INCLUDE_ASM(msnScript_MISSION_SCRIPT_EXEC); // int msnScript_MISSION_SCRIPT_EXEC()
