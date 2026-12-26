#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x670.
typedef struct fldEnemyEscapeHost_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pEscape; ///< 0x668
} fldEnemyEscapeHost;
SIZE_ASSERT(fldEnemyEscapeHost, 1648);
OFFSET_ASSERT(fldEnemyEscapeHost, unk0, 0);
OFFSET_ASSERT(fldEnemyEscapeHost, pEscape, 1640);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyNormalInit(fldEnemyNormalWork *a0);
void fldEnemyNormalSetPause(fldEmyInfo_t *pEmyInfo, char flag);
bool fldEnemyIsEscapeSet(fldEnemyEscapeHost *pEnemyEscapeHost);
s64 fldEnemyCheckFsmStateIs23(s64 a1);
s64 j_fldEmyMiscCheckLeaveMode(s64 a1);
bool j_fldEmyMiscCheckSearchFsmState(s64 a1);
s64 fldEnemyNormalCheckEncountHit(fldUnit_t *a1);
s64 fldEmyBaseReleaseTaskIcon(fldEmyBaseOwner *pEmyBaseOwner, bool a1);
#ifdef __cplusplus
}
#endif
