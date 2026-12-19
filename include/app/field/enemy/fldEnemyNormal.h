#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldFSM.h"

/// Size 0x670.
typedef struct fldEnemyEscapeHost_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pEscape; ///< 0x668
} fldEnemyEscapeHost;
SIZE_ASSERT(fldEnemyEscapeHost, 1648);
OFFSET_ASSERT(fldEnemyEscapeHost, unk0, 0);
OFFSET_ASSERT(fldEnemyEscapeHost, pEscape, 1640);

/// Size 0x6A0.
typedef struct fldEnemyNormalWork_tag
{
    u8 unk0[1592]; ///< 0x0
    fldFSM_t fsm; ///< 0x638
    s64 pBase; ///< 0x668
    u8 unk670[40]; ///< 0x670
    s64 pLayout; ///< 0x698
} fldEnemyNormalWork;
SIZE_ASSERT(fldEnemyNormalWork, 1696);
OFFSET_ASSERT(fldEnemyNormalWork, unk0, 0);
OFFSET_ASSERT(fldEnemyNormalWork, fsm, 1592);
OFFSET_ASSERT(fldEnemyNormalWork, pBase, 1640);
OFFSET_ASSERT(fldEnemyNormalWork, unk670, 1648);
OFFSET_ASSERT(fldEnemyNormalWork, pLayout, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyNormalInit(fldEnemyNormalWork *a0);
void fldEnemyNormalSetPause(fldEmyInfo_t *pEmyInfo, char flag);
bool fldEnemyIsEscapeSet(fldEnemyEscapeHost *a0);
s64 fldEnemyCheckFsmStateIs23(s64 a1);
s64 j_fldEmyMiscCheckLeaveMode(s64 a1);
bool j_fldEmyMiscCheckSearchFsmState(s64 a1);
s64 fldEnemyNormalCheckEncountHit(fldUnit_t *a1);
s64 fldEmyBaseReleaseTaskIcon(fldEmyBaseOwner *a0, char a1);
#ifdef __cplusplus
}
#endif
