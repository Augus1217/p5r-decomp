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
void *msgTreeUpdateTask(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
s64 itfTaskFreeWorkData(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
