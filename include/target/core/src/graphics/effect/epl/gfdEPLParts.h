#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLPartsCall_tag
{
    s32 funcIndex;
    s32 unk4;
    s64 pData;
};
SIZE_ASSERT(gfdEPLPartsCall_tag, 16);
OFFSET_ASSERT(gfdEPLPartsCall_tag, funcIndex, 0);
OFFSET_ASSERT(gfdEPLPartsCall_tag, unk4, 4);
OFFSET_ASSERT(gfdEPLPartsCall_tag, pData, 8);

struct gfdEPLPartsRef_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(gfdEPLPartsRef_tag, 16);
OFFSET_ASSERT(gfdEPLPartsRef_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPartsRef_tag, pData, 8);

struct gfdEPLPartsStreamRead_tag
{
    u8 unk0[48];
    f32 value;
};
SIZE_ASSERT(gfdEPLPartsStreamRead_tag, 52);
OFFSET_ASSERT(gfdEPLPartsStreamRead_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPartsStreamRead_tag, value, 48);

struct gfdEPLPartsStreamWrite_tag
{
    u8 unk0[48];
    f32 value;
};
SIZE_ASSERT(gfdEPLPartsStreamWrite_tag, 52);
OFFSET_ASSERT(gfdEPLPartsStreamWrite_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPartsStreamWrite_tag, value, 48);

struct gfdEPLParts_tag
{
    s32 category;
    s32 type;
    void *handle;
};
SIZE_ASSERT(gfdEPLParts_tag, 16);
OFFSET_ASSERT(gfdEPLParts_tag, category, 0);
OFFSET_ASSERT(gfdEPLParts_tag, type, 4);
OFFSET_ASSERT(gfdEPLParts_tag, handle, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPartsNopRelease(s64 a0);
s64 gfdEPLPartsNopCreate(void);
void gfdEPLPartsNopUpdate(s64 a0);
void gfdEPLPartsNopRender(s64 a0);
void nop_visible(void *p, char visible);
void gfdEPLPartsRelease(gfdEPLParts_tag *pParts);
gfdEPLParts_tag *gfdEPLPartsClone(gfdEPLParts_tag *pSrc);
void gfdEPLPartsUpdate(gfdEPLParts_tag *pParts, f32 deltaTime);
s64 gfdEPLPartsRender(s64 a0, gfdEPLPartsRef_tag *a1);
s64 gfdEPLPartsSetTransform(gfdEPLPartsCall_tag *a1);
s64 gfdEPLPartsSetScale(gfdEPLPartsCall_tag *a0);
s64 gfdEPLPartsSetColor(gfdEPLPartsCall_tag *a0);
s64 gfdEPLPartsReset(gfdEPLPartsRef_tag *a1);
s64 gfdEPLPartsSetDirty(gfdEPLPartsRef_tag *a0);
void gfdEPLPartsSetVisible(gfdEPLParts_tag *pParts, char visible);
void *gfdEPLPartsStreamRead(gfdStream_tag *pStream);
s32 gfdEPLPartsStreamWrite(gfdStream_tag *pStream, gfdEPLParts_tag *pParts);
void gfdEPLPartsNopReset(s64 a0);
s64 gfdEPLPartsNopGetTypeMax(void);
void gfdEPLPartsStreamReadFloat(gfdStream_tag *a1, gfdEPLPartsStreamRead_tag *a1_);
s64 gfdEPLPartsStreamWriteFloat(gfdStream_tag *a1, gfdEPLPartsStreamWrite_tag *a1_);
#ifdef __cplusplus
}
#endif
