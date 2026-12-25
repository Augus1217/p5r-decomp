#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 msgTreeScript_MSG_TREE_SET_ROOT(void);
s32 msgTreeScript_MSG_TREE_SET_NODE(void);
s32 msgTreeScript_MSG_TREE_OPEN(void);
s32 msgTreeScript_MSG_TREE_GET_MISS_COUNT(void);
void *msgTreeUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime) HIDDEN;
s64 itfTaskFreeWorkData(gfdTask *a0) HIDDEN;
extern s32 s_IncorrectAnswerCount HIDDEN;
extern u64 s_TaskUID__msgTree HIDDEN;
#ifdef __cplusplus
}
#endif
