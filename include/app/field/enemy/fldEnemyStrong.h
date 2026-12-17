#pragma once

#include "types.h"
#include "forward.h"

struct fldFlagTestCtx_tag
{
    u8 unk0[1640];
    s64 pFlagInfo;
};
SIZE_ASSERT(fldFlagTestCtx_tag, 1648);
OFFSET_ASSERT(fldFlagTestCtx_tag, unk0, 0);
OFFSET_ASSERT(fldFlagTestCtx_tag, pFlagInfo, 1640);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyStrongInit(fldEnemyEmyWalk_tag *a0);
void fldEnemyStrongTerm(fldEmyInfo_tag *pEmyInfo);
s64 fldFlagTest(fldFlagTestCtx_tag *a0);
s64 j_fldEmyMiscCheckLeaveMode_0(s64 a1);
bool j_fldEmyMiscCheckSearchFsmState_0(s64 a1);
s64 fldEnemyStrongCheckEncountHit(fldUnit_tag *a1);
s64 fldEmyBaseReleaseTaskIconB(fldEmyBaseOwner_tag *a0, char a1);
#ifdef __cplusplus
}
#endif
