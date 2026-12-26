#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x670.
typedef struct fldFlagTestCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pFlagInfo; ///< 0x668
} fldFlagTestCtx;
SIZE_ASSERT(fldFlagTestCtx, 1648);
OFFSET_ASSERT(fldFlagTestCtx, unk0, 0);
OFFSET_ASSERT(fldFlagTestCtx, pFlagInfo, 1640);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyStrongInit(fldEnemyEmyWalk *a0);
void fldEnemyStrongTerm(fldEmyInfo_t *pEmyInfo);
s64 fldFlagTest(fldFlagTestCtx *a0);
s64 j_fldEmyMiscCheckLeaveMode_0(s64 a1);
bool j_fldEmyMiscCheckSearchFsmState_0(s64 a1);
s64 fldEnemyStrongCheckEncountHit(fldUnit_t *pUnit);
void fldEmyBaseReleaseTaskIconB(fldEmyBaseOwner *pOwner, bool release);
#ifdef __cplusplus
}
#endif
