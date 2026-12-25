#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void msnManagerCreateTask(gfdTask *a_ParentTaskID);
void *msnManagerUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime) HIDDEN;
void msnManagerShutdownTask(gfdTask *a_TaskID) HIDDEN;
s32 msnScript_MISSION_START(void);
s32 msnScript_MISSION_START_SYNC(void);
s32 msnScript_MISSION_END(void);
s32 msnScript_MISSION_SCRIPT_EXEC(void);
extern u64 s_TaskUID__msnManager HIDDEN;
#ifdef __cplusplus
}
#endif
