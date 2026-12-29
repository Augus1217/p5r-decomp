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

/// Size 0xA8.
typedef struct gfdEPLPartsFunctionTable_tag
{
    char *partsname; ///< 0x0
    void *create; ///< 0x8
    void(*release)(void *); ///< 0x10
    void *(*clone)(void *); ///< 0x18
    void(*update)(void *, f32); ///< 0x20
    void *render; ///< 0x28
    void *transform; ///< 0x30
    void *scale; ///< 0x38
    void *color; ///< 0x40
    void *reset; ///< 0x48
    void *getTypeMax; ///< 0x50
    void *name; ///< 0x58
    void *assetSet; ///< 0x60
    void *assetGet; ///< 0x68
    void *(*streamRead)(gfdStream *); ///< 0x70
    s32(*streamWrite)(gfdStream *, void *); ///< 0x78
    void *parameterSet; ///< 0x80
    void *parameterGet; ///< 0x88
    void *keyApply; ///< 0x90
    void *setDirty; ///< 0x98
    void(*setVisible)(void *, char); ///< 0xA0
} gfdEPLPartsFunctionTable;
SIZE_ASSERT(gfdEPLPartsFunctionTable, 168);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, partsname, 0);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, create, 8);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, release, 16);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, clone, 24);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, update, 32);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, render, 40);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, transform, 48);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, scale, 56);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, color, 64);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, reset, 72);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, getTypeMax, 80);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, name, 88);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, assetSet, 96);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, assetGet, 104);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, streamRead, 112);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, streamWrite, 120);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, parameterSet, 128);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, parameterGet, 136);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, keyApply, 144);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, setDirty, 152);
OFFSET_ASSERT(gfdEPLPartsFunctionTable, setVisible, 160);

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
void gfdEPLPartsSetScale(gfdEPLParts *pParts, _VmathVector3 *pScale);
void gfdEPLPartsSetColor(gfdEPLParts *pParts, u32 rgba);
s64 gfdEPLPartsReset(gfdEPLPartsRef *a1);
s64 gfdEPLPartsSetDirty(gfdEPLPartsRef *a0);
void gfdEPLPartsSetVisible(gfdEPLParts *pParts, char visible);
void *gfdEPLPartsStreamRead(gfdStream *pStream);
s32 gfdEPLPartsStreamWrite(gfdStream *pStream, gfdEPLParts *pParts);
s64 gfdEPLPartsApplyKey(u32 *a0);
void gfdEPLPartsNopReset(s64 a0);
s64 gfdEPLPartsNopGetTypeMax(void);
void gfdEPLPartsStreamReadFloat(gfdStream *pStream, gfdEPLPartsStreamRead_t *pData);
s64 gfdEPLPartsStreamWriteFloat(gfdStream *a1, gfdEPLPartsStreamWrite_t *a2);
extern gfdEPLPartsFunctionTable gfdEPLPartsCategoryFuncTable[18];
extern gfdEPLPartsFunctionTable *gfdEPLPartsFuncTablePtr HIDDEN;
#ifdef __cplusplus
}
#endif
