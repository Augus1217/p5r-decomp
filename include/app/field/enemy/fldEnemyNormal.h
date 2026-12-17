#pragma once

#include "types.h"
#include "forward.h"

struct fldEnemyEscapeHost_tag
{
    u8 unk0[1640];
    s64 pEscape;
};
SIZE_ASSERT(fldEnemyEscapeHost_tag, 1648);
OFFSET_ASSERT(fldEnemyEscapeHost_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEscapeHost_tag, pEscape, 1640);

struct fldEnemyNormalWork_tag
{
    u8 unk0[1640];
    s64 pBase;
    u8 unk670[40];
    s64 pLayout;
};
SIZE_ASSERT(fldEnemyNormalWork_tag, 1696);
OFFSET_ASSERT(fldEnemyNormalWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyNormalWork_tag, pBase, 1640);
OFFSET_ASSERT(fldEnemyNormalWork_tag, unk670, 1648);
OFFSET_ASSERT(fldEnemyNormalWork_tag, pLayout, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyNormalInit(fldEnemyNormalWork_tag *a0);
void fldEnemyNormalSetPause(fldEmyInfo_tag *pEmyInfo, char flag);
bool fldEnemyIsEscapeSet(fldEnemyEscapeHost_tag *a0);
s64 fldEnemyCheckFsmStateIs23(s64 a1);
s64 j_fldEmyMiscCheckLeaveMode(s64 a1);
bool j_fldEmyMiscCheckSearchFsmState(s64 a1);
s64 fldEnemyNormalCheckEncountHit(fldUnit_tag *a1);
s64 fldEmyBaseReleaseTaskIcon(fldEmyBaseOwner_tag *a0, char a1);
#ifdef __cplusplus
}
#endif
