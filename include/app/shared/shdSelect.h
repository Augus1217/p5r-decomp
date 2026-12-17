#pragma once

#include "types.h"
#include "forward.h"

struct itfBankManagerFlagRef_tag
{
    u8 unk0[72];
    s64 pFlags;
};
SIZE_ASSERT(itfBankManagerFlagRef_tag, 80);
OFFSET_ASSERT(itfBankManagerFlagRef_tag, unk0, 0);
OFFSET_ASSERT(itfBankManagerFlagRef_tag, pFlags, 72);

struct scrCommandArgs_tag
{
    s16 argType;
    s16 argSubtype;
    s32 argValue;
};
SIZE_ASSERT(scrCommandArgs_tag, 8);
OFFSET_ASSERT(scrCommandArgs_tag, argType, 0);
OFFSET_ASSERT(scrCommandArgs_tag, argSubtype, 2);
OFFSET_ASSERT(scrCommandArgs_tag, argValue, 4);

struct shdSelectAllocatorState_tag
{
    u8 unk0[16];
    s64 allocFn;
};
SIZE_ASSERT(shdSelectAllocatorState_tag, 24);
OFFSET_ASSERT(shdSelectAllocatorState_tag, unk0, 0);
OFFSET_ASSERT(shdSelectAllocatorState_tag, allocFn, 16);

struct shdSelectAllocator_tag
{
    shdSelectAllocatorState_tag *pState;
};
SIZE_ASSERT(shdSelectAllocator_tag, 8);
OFFSET_ASSERT(shdSelectAllocator_tag, pState, 0);

struct shdSelectBaseAllocatorState_tag
{
    u8 unk0[24];
    s64 findFn;
};
SIZE_ASSERT(shdSelectBaseAllocatorState_tag, 32);
OFFSET_ASSERT(shdSelectBaseAllocatorState_tag, unk0, 0);
OFFSET_ASSERT(shdSelectBaseAllocatorState_tag, findFn, 24);

struct shdSelectBaseAllocator_tag
{
    shdSelectBaseAllocatorState_tag *pState;
};
SIZE_ASSERT(shdSelectBaseAllocator_tag, 8);
OFFSET_ASSERT(shdSelectBaseAllocator_tag, pState, 0);

struct shdSelectBase_tag
{
    s64 pVtable;
    shdSelectBaseAllocator_tag *unk8;
    s64 pRefObj;
    u8 isActive;
    u8 unk19[7];
    s64 pRefItem;
    u8 isLocked;
    u8 unk29[7];
    s64 pRefSel;
};
SIZE_ASSERT(shdSelectBase_tag, 56);
OFFSET_ASSERT(shdSelectBase_tag, pVtable, 0);
OFFSET_ASSERT(shdSelectBase_tag, unk8, 8);
OFFSET_ASSERT(shdSelectBase_tag, pRefObj, 16);
OFFSET_ASSERT(shdSelectBase_tag, isActive, 24);
OFFSET_ASSERT(shdSelectBase_tag, unk19, 25);
OFFSET_ASSERT(shdSelectBase_tag, pRefItem, 32);
OFFSET_ASSERT(shdSelectBase_tag, isLocked, 40);
OFFSET_ASSERT(shdSelectBase_tag, unk29, 41);
OFFSET_ASSERT(shdSelectBase_tag, pRefSel, 48);

struct shdSelectFuncTable_tag
{
    u32 *(*dtor)(shdSelect_tag *);
    u32 *(*vf1)(shdSelect_tag *);
    s64(*vf2)(shdSelect_tag *);
};
SIZE_ASSERT(shdSelectFuncTable_tag, 24);
OFFSET_ASSERT(shdSelectFuncTable_tag, dtor, 0);
OFFSET_ASSERT(shdSelectFuncTable_tag, vf1, 8);
OFFSET_ASSERT(shdSelectFuncTable_tag, vf2, 16);

struct shdSelectGenericAllocatorState_tag
{
    u8 unk0[16];
    s64 allocFn;
};
SIZE_ASSERT(shdSelectGenericAllocatorState_tag, 24);
OFFSET_ASSERT(shdSelectGenericAllocatorState_tag, unk0, 0);
OFFSET_ASSERT(shdSelectGenericAllocatorState_tag, allocFn, 16);

struct shdSelectGenericAllocator_tag
{
    shdSelectGenericAllocatorState_tag *pState;
};
SIZE_ASSERT(shdSelectGenericAllocator_tag, 8);
OFFSET_ASSERT(shdSelectGenericAllocator_tag, pState, 0);

struct shdSelectGenericCursor_tag
{
    u8 unk0[16];
    u8 isActive;
};
SIZE_ASSERT(shdSelectGenericCursor_tag, 17);
OFFSET_ASSERT(shdSelectGenericCursor_tag, unk0, 0);
OFFSET_ASSERT(shdSelectGenericCursor_tag, isActive, 16);

struct shdSelectGenericList_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(shdSelectGenericList_tag, 17);
OFFSET_ASSERT(shdSelectGenericList_tag, unk0, 0);
OFFSET_ASSERT(shdSelectGenericList_tag, unk10, 16);

struct shdSelectGenericParam_tag
{
    u8 unk0[16];
    s32 count;
    s32 listCount;
};
SIZE_ASSERT(shdSelectGenericParam_tag, 24);
OFFSET_ASSERT(shdSelectGenericParam_tag, unk0, 0);
OFFSET_ASSERT(shdSelectGenericParam_tag, count, 16);
OFFSET_ASSERT(shdSelectGenericParam_tag, listCount, 20);

struct shdSelectGeneric_tag
{
    u8 unk0[8];
    shdSelectGenericAllocator_tag *pAllocator;
    u8 unk10[32];
    s64 pViewItems;
    shdSelectGenericCursor_tag *pCursor;
    shdSelectGenericList_tag *pList;
};
SIZE_ASSERT(shdSelectGeneric_tag, 72);
OFFSET_ASSERT(shdSelectGeneric_tag, unk0, 0);
OFFSET_ASSERT(shdSelectGeneric_tag, pAllocator, 8);
OFFSET_ASSERT(shdSelectGeneric_tag, unk10, 16);
OFFSET_ASSERT(shdSelectGeneric_tag, pViewItems, 48);
OFFSET_ASSERT(shdSelectGeneric_tag, pCursor, 56);
OFFSET_ASSERT(shdSelectGeneric_tag, pList, 64);

struct shdSelectMenu_tag
{
    u8 unk0[8];
    shdSelectAllocator_tag *pAllocator;
    s64 pRefCounted;
    u8 isActive;
    u8 unk19[7];
    s64 pRefObject;
    u8 isEnabled;
    u8 unk29[7];
    s64 pRefItem;
};
SIZE_ASSERT(shdSelectMenu_tag, 56);
OFFSET_ASSERT(shdSelectMenu_tag, unk0, 0);
OFFSET_ASSERT(shdSelectMenu_tag, pAllocator, 8);
OFFSET_ASSERT(shdSelectMenu_tag, pRefCounted, 16);
OFFSET_ASSERT(shdSelectMenu_tag, isActive, 24);
OFFSET_ASSERT(shdSelectMenu_tag, unk19, 25);
OFFSET_ASSERT(shdSelectMenu_tag, pRefObject, 32);
OFFSET_ASSERT(shdSelectMenu_tag, isEnabled, 40);
OFFSET_ASSERT(shdSelectMenu_tag, unk29, 41);
OFFSET_ASSERT(shdSelectMenu_tag, pRefItem, 48);

struct shdSelectUvQuad_tag
{
    u8 unk0[4];
    f32 uvOffset;
    f32 topLeftX;
    f32 topLeftY;
    f32 topRightX;
    f32 topRightY;
    f32 bottomLeftX;
    f32 bottomLeftY;
};
SIZE_ASSERT(shdSelectUvQuad_tag, 32);
OFFSET_ASSERT(shdSelectUvQuad_tag, unk0, 0);
OFFSET_ASSERT(shdSelectUvQuad_tag, uvOffset, 4);
OFFSET_ASSERT(shdSelectUvQuad_tag, topLeftX, 8);
OFFSET_ASSERT(shdSelectUvQuad_tag, topLeftY, 12);
OFFSET_ASSERT(shdSelectUvQuad_tag, topRightX, 16);
OFFSET_ASSERT(shdSelectUvQuad_tag, topRightY, 20);
OFFSET_ASSERT(shdSelectUvQuad_tag, bottomLeftX, 24);
OFFSET_ASSERT(shdSelectUvQuad_tag, bottomLeftY, 28);

struct shdSelect_fields_tag
{
    shdSelectBaseAllocator_tag *pAllocator;
    s64 unk10;
    u8 unk18;
    u8 unk19[7];
    s64 unk20;
    u8 unk28;
    u8 unk29[7];
    s64 unk30;
};
SIZE_ASSERT(shdSelect_fields_tag, 48);
OFFSET_ASSERT(shdSelect_fields_tag, pAllocator, 0);
OFFSET_ASSERT(shdSelect_fields_tag, unk10, 8);
OFFSET_ASSERT(shdSelect_fields_tag, unk18, 16);
OFFSET_ASSERT(shdSelect_fields_tag, unk19, 17);
OFFSET_ASSERT(shdSelect_fields_tag, unk20, 24);
OFFSET_ASSERT(shdSelect_fields_tag, unk28, 32);
OFFSET_ASSERT(shdSelect_fields_tag, unk29, 33);
OFFSET_ASSERT(shdSelect_fields_tag, unk30, 40);

struct shdSelect_tag
{
    shdSelectFuncTable_tag *__vftable;
    shdSelect_fields_tag fields;
};
SIZE_ASSERT(shdSelect_tag, 56);
OFFSET_ASSERT(shdSelect_tag, __vftable, 0);
OFFSET_ASSERT(shdSelect_tag, fields, 8);

#ifdef __cplusplus
extern "C" {
#endif
u32 *shdSelectRelease(u32 **a1);
u32 *shdSelectInit(shdSelectMenu_tag *a0);
u32 *shdSelectBaseDestruct(shdSelectBase_tag *a0);
u32 *shdSelectDeleteThis(shdSelect_tag *a1);
u32 *shdSelectLoadHelpButtons(shdSelectMenu_tag *a0);
s64 shdSelectCalcItemUv(u64 a0, gfdTask_tag *a1, u64 a2, shdSelectUvQuad_tag *a3);
s64 shdGenericSelectGetSubIndex(void);
s64 shdGenericSelectGetIndex(void);
f32 *shdSelectSetRectFromSprite(f32 *result, s32 a1, void **a3);
u32 *shdSelectGenericInit(shdSelectGeneric_tag *a0, shdSelectGenericParam_tag *a1);
s64 shdSelectGenericSetCursor(shdSelectGeneric_tag *a0, s64 a1, s64 a2);
gfdTask_tag *scrSelectGenericStart(f32 a0, f32 a1, s64 a2, s32 a3, char a4, scrCommandArgs_tag *a5);
s64 shdCampSharedTaskUpdate(gfdTask_tag *a0);
bool shdSelectMenuIsStateOpen(gfdTask_tag *a1);
s64 shdSelectMenuSetFlags(gfdTask_tag *result, char a1, char a3, char a4);
bool shdSelectMenuIsStateClosing(gfdTask_tag *a1);
__n128 shdSelectMenuSetScroll(gfdTask_tag *a0, u64 a1, u64 a2);
s64 shdSelectMenuSetEnable(gfdTask_tag *result, char a1);
s64 shdSelectMenuRequestClose(gfdTask_tag *result);
s64 shdSelectMenuRequestCancel(gfdTask_tag *result);
s64 scrSelectGenericIsEnd(void);
void fclBankManagerSetNoRelease(itfBankManagerFlagRef_tag *a0, char a1);
#ifdef __cplusplus
}
#endif
