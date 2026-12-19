#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x670.
typedef struct fldFlagQueryCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pFlagInfo; ///< 0x668
} fldFlagQueryCtx;
SIZE_ASSERT(fldFlagQueryCtx, 1648);
OFFSET_ASSERT(fldFlagQueryCtx, unk0, 0);
OFFSET_ASSERT(fldFlagQueryCtx, pFlagInfo, 1640);

#ifdef __cplusplus
extern "C" {
#endif
void fldEnemyReliefTerm(fldEmyInfo_t *pEmyInfo);
s64 fldFlagGet(fldFlagQueryCtx *a0);
#ifdef __cplusplus
s64 fldEnemyCheckLeaveMode(fldEmyBaseStateUnit *a1);
#else
s64 fldEnemyCheckLeaveMode(void *a1);
#endif
#ifdef __cplusplus
bool fldEmyOtherCheckSearchFsmState(fldEmyBaseStateUnit *a1);
#else
bool fldEmyOtherCheckSearchFsmState(void *a1);
#endif
bool fldEnemyReliefCheckEncountHit(fldUnit_t *pUnit);
#ifdef __cplusplus
}
#endif
