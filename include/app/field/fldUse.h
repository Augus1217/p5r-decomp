#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct fldUseArgsBattle_tag
{
    u8 unk0[24]; ///< 0x0
    btlState *pBtlState; ///< 0x18
} fldUseArgsBattle;
SIZE_ASSERT(fldUseArgsBattle, 32);
OFFSET_ASSERT(fldUseArgsBattle, unk0, 0);
OFFSET_ASSERT(fldUseArgsBattle, pBtlState, 24);

/// Size 0x50.
typedef struct fldUseArgs_tag
{
    u8 unk0[72]; ///< 0x0
    fldUseArgsBattle *pBattle; ///< 0x48
} fldUseArgs;
SIZE_ASSERT(fldUseArgs, 80);
OFFSET_ASSERT(fldUseArgs, unk0, 0);
OFFSET_ASSERT(fldUseArgs, pBattle, 72);

/// Size 0x28.
typedef struct fldUseContextBattle_tag
{
    u8 unk0[24]; ///< 0x0
    btlState *pBtlState; ///< 0x18
    s16 flags; ///< 0x20
    u8 pad_22[6]; ///< 0x22
} fldUseContextBattle;
SIZE_ASSERT(fldUseContextBattle, 40);
OFFSET_ASSERT(fldUseContextBattle, unk0, 0);
OFFSET_ASSERT(fldUseContextBattle, pBtlState, 24);
OFFSET_ASSERT(fldUseContextBattle, flags, 32);

/// Size 0x50.
typedef struct fldUseContext_tag
{
    u8 unk0[72]; ///< 0x0
    fldUseContextBattle *pBattle; ///< 0x48
} fldUseContext;
SIZE_ASSERT(fldUseContext, 80);
OFFSET_ASSERT(fldUseContext, unk0, 0);
OFFSET_ASSERT(fldUseContext, pBattle, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fldUseContextSetVisible(fldUseContext *pContext, bool bVisible);
s64 fldBattleStatus(fldUseContext *a0);
void fldUseContextSetHideFlag(fldUseContext *pContext, bool bHide);
s64 fldUseAutoRecover(fldUseContext *a0, u16 pContext);
s64 fldUseCommand(fldUseArgs *a0, u16 pArgs);
s64 fldUseRest(fldUseContext *a0, u16 pContext);
#ifdef __cplusplus
}
#endif
