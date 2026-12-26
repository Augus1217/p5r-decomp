#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xB04.
typedef struct fldCtxDrawFlags_tag
{
    u8 unk0[2816]; ///< 0x0
    s32 drawFlags; ///< 0xB00
} fldCtxDrawFlags;
SIZE_ASSERT(fldCtxDrawFlags, 2820);
OFFSET_ASSERT(fldCtxDrawFlags, unk0, 0);
OFFSET_ASSERT(fldCtxDrawFlags, drawFlags, 2816);

/// Size 0xB04.
typedef struct fldCtxFlags_tag
{
    u8 unk0[2816]; ///< 0x0
    s32 flags; ///< 0xB00
} fldCtxFlags;
SIZE_ASSERT(fldCtxFlags, 2820);
OFFSET_ASSERT(fldCtxFlags, unk0, 0);
OFFSET_ASSERT(fldCtxFlags, flags, 2816);

/// Size 0xB30.
typedef struct fldObjCtx_tag
{
    u8 unk0[2856]; ///< 0x0
    s64 pInstHead; ///< 0xB28
} fldObjCtx;
SIZE_ASSERT(fldObjCtx, 2864);
OFFSET_ASSERT(fldObjCtx, unk0, 0);
OFFSET_ASSERT(fldObjCtx, pInstHead, 2856);

/// Size 0xB30.
typedef struct fldObjFlagCtx_tag
{
    u8 unk0[2820]; ///< 0x0
    s32 flagCount; ///< 0xB04
    u8 unkb08[32]; ///< 0xB08
    s64 pFlagHead; ///< 0xB28
} fldObjFlagCtx;
SIZE_ASSERT(fldObjFlagCtx, 2864);
OFFSET_ASSERT(fldObjFlagCtx, unk0, 0);
OFFSET_ASSERT(fldObjFlagCtx, flagCount, 2820);
OFFSET_ASSERT(fldObjFlagCtx, unkb08, 2824);
OFFSET_ASSERT(fldObjFlagCtx, pFlagHead, 2856);

/// Size 0x188.
typedef struct fldSpdPlayerObjects_tag
{
    u8 unk0[380]; ///< 0x0
    s32 objNum; ///< 0x17C
    fldSpdObjectInit *pObjInit; ///< 0x180
} fldSpdPlayerObjects;
SIZE_ASSERT(fldSpdPlayerObjects, 392);
OFFSET_ASSERT(fldSpdPlayerObjects, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerObjects, objNum, 380);
OFFSET_ASSERT(fldSpdPlayerObjects, pObjInit, 384);

#ifdef __cplusplus
extern "C" {
#endif
fldObjCtx *fldObjUpdateVisibility(fldObjCtx *a0);
fldObjFlagCtx *fldObjSetFlagById(fldObjFlagCtx *a0, s32 a1, char a2);
void fldCtxSetDrawEnabled(fldCtxDrawFlags *pCtx, bool bEnable);
void fldCtxSetBit40(fldCtxFlags *pCtx, bool bSet);
void fldSpdInitRandomOffsetAll(fldSpdPlayerObjects *a0);
void fldSpdInitRandomOffset(fldSpdObjectInit *a0);
void fldObjSetBit8(u32 *a0, char a1);
void fldObjSetShown(u32 *pFlags, bool bShown);
bool fldObjIsShown(u8 *flags);
#ifdef __cplusplus
}
#endif
