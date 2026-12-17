#pragma once

#include "types.h"
#include "forward.h"

struct gfdTaskParent_tag
{
    u8 unk0[96];
    s64 pChild;
};
SIZE_ASSERT(gfdTaskParent_tag, 104);
OFFSET_ASSERT(gfdTaskParent_tag, unk0, 0);
OFFSET_ASSERT(gfdTaskParent_tag, pChild, 96);

#ifdef __cplusplus
extern "C" {
#endif
gfdTaskHandle_tag *gfdTaskStartCore(gfdTaskParent_tag *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10);
s64 gfdTaskKill(gfdTask_tag *a0);
char gfdTaskExist(gfdTask_tag *id);
gfdTask_tag *gfdTaskFindByName(char *pStr);
gfdTask_tag *gfdTaskFindByUID(u64 uid);
void gfdTaskReleaseFinished(void);
void gfdTaskUpdate(s64 a1, long double a1_);
void gfdTaskRunAll(void);
void gfdTaskInitialize(void);
void gfdTaskRelease(void);
u32 gfdTaskGetState(gfdTask_tag *a0);
s64 gfdSystemIsReady(void);
gfdTask_tag *gfdTaskSetFlag(gfdTask_tag *result, s32 a1, char a3);
#ifdef __cplusplus
}
#endif
