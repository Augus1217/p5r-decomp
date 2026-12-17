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
void *msgLogicTreeUpdateTask(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
void msgLogicTreeShutdownTask(gfdTask_tag *a_TaskID);
#ifdef __cplusplus
}
#endif
