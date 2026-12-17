#pragma once

#include "types.h"
#include "forward.h"

struct fldCtxDrawFlags_tag
{
    u8 unk0[2816];
    s32 drawFlags;
};
SIZE_ASSERT(fldCtxDrawFlags_tag, 2820);
OFFSET_ASSERT(fldCtxDrawFlags_tag, unk0, 0);
OFFSET_ASSERT(fldCtxDrawFlags_tag, drawFlags, 2816);

struct fldCtxFlags_tag
{
    u8 unk0[2816];
    s32 flags;
};
SIZE_ASSERT(fldCtxFlags_tag, 2820);
OFFSET_ASSERT(fldCtxFlags_tag, unk0, 0);
OFFSET_ASSERT(fldCtxFlags_tag, flags, 2816);

struct fldObjCtx_tag
{
    u8 unk0[2856];
    s64 pInstHead;
};
SIZE_ASSERT(fldObjCtx_tag, 2864);
OFFSET_ASSERT(fldObjCtx_tag, unk0, 0);
OFFSET_ASSERT(fldObjCtx_tag, pInstHead, 2856);

struct fldObjFlagCtx_tag
{
    u8 unk0[2820];
    s32 flagCount;
    u8 unkb08[32];
    s64 pFlagHead;
};
SIZE_ASSERT(fldObjFlagCtx_tag, 2864);
OFFSET_ASSERT(fldObjFlagCtx_tag, unk0, 0);
OFFSET_ASSERT(fldObjFlagCtx_tag, flagCount, 2820);
OFFSET_ASSERT(fldObjFlagCtx_tag, unkb08, 2824);
OFFSET_ASSERT(fldObjFlagCtx_tag, pFlagHead, 2856);

struct fldSpdPlayerObjects_tag
{
    u8 unk0[380];
    s32 objNum;
    s64 pObjInit;
};
SIZE_ASSERT(fldSpdPlayerObjects_tag, 392);
OFFSET_ASSERT(fldSpdPlayerObjects_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerObjects_tag, objNum, 380);
OFFSET_ASSERT(fldSpdPlayerObjects_tag, pObjInit, 384);

#ifdef __cplusplus
extern "C" {
#endif
fldObjCtx_tag *fldObjUpdateVisibility(fldObjCtx_tag *a0);
fldObjFlagCtx_tag *fldObjSetFlagById(fldObjFlagCtx_tag *a0, s32 a1, char a2);
void fldCtxSetDrawEnabled(fldCtxDrawFlags_tag *a0, char a1);
void fldCtxSetBit40(fldCtxFlags_tag *a0, char a1);
void fldSpdInitRandomOffsetAll(fldSpdPlayerObjects_tag *a0, s64 a1);
void fldSpdInitRandomOffset(fldSpdObjectInit_tag *a0);
void fldObjSetBit8(u32 *a0, char a1);
void fldObjSetShown(u32 *a0, char a1);
bool fldObjIsShown(u8 *flags);
#ifdef __cplusplus
}
#endif
