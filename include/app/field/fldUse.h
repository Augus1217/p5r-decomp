#pragma once

#include "types.h"
#include "forward.h"

struct fldUseArgsBattle_tag
{
    u8 unk0[24];
    s64 pBtlState;
};
SIZE_ASSERT(fldUseArgsBattle_tag, 32);
OFFSET_ASSERT(fldUseArgsBattle_tag, unk0, 0);
OFFSET_ASSERT(fldUseArgsBattle_tag, pBtlState, 24);

struct fldUseArgs_tag
{
    u8 unk0[72];
    fldUseArgsBattle_tag *pBattle;
};
SIZE_ASSERT(fldUseArgs_tag, 80);
OFFSET_ASSERT(fldUseArgs_tag, unk0, 0);
OFFSET_ASSERT(fldUseArgs_tag, pBattle, 72);

struct fldUseContextBattle_tag
{
    u8 unk0[24];
    s64 pBtlState;
    s16 flags;
    u8 pad_22[6];
};
SIZE_ASSERT(fldUseContextBattle_tag, 40);
OFFSET_ASSERT(fldUseContextBattle_tag, unk0, 0);
OFFSET_ASSERT(fldUseContextBattle_tag, pBtlState, 24);
OFFSET_ASSERT(fldUseContextBattle_tag, flags, 32);

struct fldUseContext_tag
{
    u8 unk0[72];
    fldUseContextBattle_tag *pBattle;
};
SIZE_ASSERT(fldUseContext_tag, 80);
OFFSET_ASSERT(fldUseContext_tag, unk0, 0);
OFFSET_ASSERT(fldUseContext_tag, pBattle, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fldUseContextSetVisible(fldUseContext_tag *a0, char a1);
s64 fldBattleStatus(fldUseContext_tag *a0);
void fldUseContextSetHideFlag(fldUseContext_tag *a0, char a1);
s64 fldUseAutoRecover(fldUseContext_tag *a0, u16 a1);
s64 fldUseCommand(fldUseArgs_tag *a0, u16 a1);
s64 fldUseRest(fldUseContext_tag *a0, u16 a1);
#ifdef __cplusplus
}
#endif
