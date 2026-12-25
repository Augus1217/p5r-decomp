#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 msgLogicTreeScript_LOGICTREE_OPEN(void);
s32 msgLogicTreeScript_LOGICTREE_OPEN_SYNC(void);
s32 msgLogicTreeScript_LOGICTREE_CLOSE(void);
s32 msgLogicTreeScript_LOGICTREE_CLOSE_SYNC(void);
s32 msgLogicTreeScript_LOGICTREE_SET_BRANCH(void);
s32 msgLogicTreeScript_LOGICTREE_RESET_BRANCH(void);
s32 msgLogicTreeScript_LOGICTREE_CLEAR_BRANCH(void);
void *msgLogicTreeUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime) HIDDEN;
void msgLogicTreeShutdownTask(gfdTask *a_TaskID) HIDDEN;
extern u64 s_TaskUID__msgLogicTree HIDDEN;
#ifdef __cplusplus
}
#endif
