#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2E0.
typedef struct appResrcModelData_tag
{
    u8 unk0[728]; ///< 0x0
    s64 resId; ///< 0x2D8
} appResrcModelData;
SIZE_ASSERT(appResrcModelData, 736);
OFFSET_ASSERT(appResrcModelData, unk0, 0);
OFFSET_ASSERT(appResrcModelData, resId, 728);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcEvaIsRequestPending(void);
s64 appResrcEvaIsRequestDone(void);
bool appResrcEvaIsUpdateReady(appResrcModelData *pModel, s32 flag);
void fldEvaFree(fldEvaData_t *pEva);
gfdTask *appResrcEvaHasNoError(s64 unused, appResrcModelData *pModel);
#ifdef __cplusplus
}
#endif
