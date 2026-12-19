#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x68.
typedef struct gfdTaskParent_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pChild; ///< 0x60
} gfdTaskParent;
SIZE_ASSERT(gfdTaskParent, 104);
OFFSET_ASSERT(gfdTaskParent, unk0, 0);
OFFSET_ASSERT(gfdTaskParent, pChild, 96);

#ifdef __cplusplus
extern "C" {
#endif
gfdTaskHandle *gfdTaskStartCore(gfdTaskParent *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10);
void gfdTaskKill(gfdTask *pTask);
char gfdTaskExist(gfdTask *id);
gfdTask *gfdTaskFindByName(char *pStr);
gfdTask *gfdTaskFindByUID(u64 uid);
void gfdTaskReleaseFinished(void);
void gfdTaskUpdate(s64 a1, long double a2);
void gfdTaskRunAll(void);
void gfdTaskInitialize(void);
void gfdTaskRelease(void);
u32 gfdTaskGetState(gfdTask *a0);
s32 gfdSystemIsReady(void);
gfdTask *gfdTaskSetFlag(gfdTask *result, s32 a1, char a3);
#ifdef __cplusplus
}
#endif
