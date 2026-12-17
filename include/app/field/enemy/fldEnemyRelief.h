#pragma once

#include "types.h"
#include "forward.h"

struct fldFlagQueryCtx_tag
{
    u8 unk0[1640];
    s64 pFlagInfo;
};
SIZE_ASSERT(fldFlagQueryCtx_tag, 1648);
OFFSET_ASSERT(fldFlagQueryCtx_tag, unk0, 0);
OFFSET_ASSERT(fldFlagQueryCtx_tag, pFlagInfo, 1640);

#ifdef __cplusplus
extern "C" {
#endif
void fldEnemyReliefTerm(fldEmyInfo_tag *pEmyInfo);
s64 fldFlagGet(fldFlagQueryCtx_tag *a0);
s64 fldEnemyCheckLeaveMode(fldEmyBaseStateUnit_tag *a1);
bool fldEmyOtherCheckSearchFsmState(fldEmyBaseStateUnit_tag *a1);
s64 fldEnemyReliefCheckEncountHit(fldUnit_tag *a1);
#ifdef __cplusplus
}
#endif
