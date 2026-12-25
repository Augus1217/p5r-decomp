#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdEPLPartsCall_tag
{
    s32 funcIndex; ///< 0x0
    s32 unk4; ///< 0x4
    s64 pData; ///< 0x8
} gfdEPLPartsCall;
SIZE_ASSERT(gfdEPLPartsCall, 16);
OFFSET_ASSERT(gfdEPLPartsCall, funcIndex, 0);
OFFSET_ASSERT(gfdEPLPartsCall, unk4, 4);
OFFSET_ASSERT(gfdEPLPartsCall, pData, 8);

/// Size 0x10.
typedef struct gfdEPLPartsRef_tag
{
    u32 typeId; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pData; ///< 0x8
} gfdEPLPartsRef;
SIZE_ASSERT(gfdEPLPartsRef, 16);
OFFSET_ASSERT(gfdEPLPartsRef, typeId, 0);
OFFSET_ASSERT(gfdEPLPartsRef, unk4, 4);
OFFSET_ASSERT(gfdEPLPartsRef, pData, 8);

/// Size 0x34.
typedef struct gfdEPLPartsStreamRead_tag
{
    u8 unk0[48]; ///< 0x0
    f32 value; ///< 0x30
} gfdEPLPartsStreamRead_t;
SIZE_ASSERT(gfdEPLPartsStreamRead_t, 52);
OFFSET_ASSERT(gfdEPLPartsStreamRead_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPartsStreamRead_t, value, 48);

/// Size 0x34.
typedef struct gfdEPLPartsStreamWrite_tag
{
    u8 unk0[48]; ///< 0x0
    f32 value; ///< 0x30
} gfdEPLPartsStreamWrite_t;
SIZE_ASSERT(gfdEPLPartsStreamWrite_t, 52);
OFFSET_ASSERT(gfdEPLPartsStreamWrite_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPartsStreamWrite_t, value, 48);

/// Size 0x10.
typedef struct gfdEPLParts_tag
{
    s32 category; ///< 0x0
    s32 type; ///< 0x4
    void *handle; ///< 0x8
} gfdEPLParts;
SIZE_ASSERT(gfdEPLParts, 16);
OFFSET_ASSERT(gfdEPLParts, category, 0);
OFFSET_ASSERT(gfdEPLParts, type, 4);
OFFSET_ASSERT(gfdEPLParts, handle, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPartsNopRelease(s64 a0);
s64 gfdEPLPartsNopCreate(void);
void gfdEPLPartsNopUpdate(s64 a0);
void gfdEPLPartsNopRender(s64 a0);
void nop_visible(void *p, char visible);
void gfdEPLPartsRelease(gfdEPLParts *pParts);
gfdEPLParts *gfdEPLPartsClone(gfdEPLParts *pSrc);
void gfdEPLPartsUpdate(gfdEPLParts *pParts, f32 deltaTime);
s64 gfdEPLPartsRender(s64 a0, gfdEPLPartsRef *a1);
s64 gfdEPLPartsSetTransform(gfdEPLPartsCall *a1);
s64 gfdEPLPartsSetScale(gfdEPLPartsCall *a0);
s64 gfdEPLPartsSetColor(gfdEPLPartsCall *a0);
s64 gfdEPLPartsReset(gfdEPLPartsRef *a1);
s64 gfdEPLPartsSetDirty(gfdEPLPartsRef *a0);
void gfdEPLPartsSetVisible(gfdEPLParts *pParts, char visible);
void *gfdEPLPartsStreamRead(gfdStream *pStream);
s32 gfdEPLPartsStreamWrite(gfdStream *pStream, gfdEPLParts *pParts);
s64 gfdEPLPartsApplyKey(u32 *a0);
void gfdEPLPartsNopReset(s64 a0);
s64 gfdEPLPartsNopGetTypeMax(void);
void gfdEPLPartsStreamReadFloat(gfdStream *a1, gfdEPLPartsStreamRead_t *a2);
s64 gfdEPLPartsStreamWriteFloat(gfdStream *a1, gfdEPLPartsStreamWrite_t *a2);
extern gfdEPLPartsFunctionTable *gfdEPLPartsFuncTablePtr HIDDEN;
#ifdef __cplusplus
}
#endif
