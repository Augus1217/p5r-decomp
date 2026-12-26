#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct itfBankManagerFlagRef_tag
{
    u8 unk0[72]; ///< 0x0
    u16 *pFlags; ///< 0x48
} itfBankManagerFlagRef;
SIZE_ASSERT(itfBankManagerFlagRef, 80);
OFFSET_ASSERT(itfBankManagerFlagRef, unk0, 0);
OFFSET_ASSERT(itfBankManagerFlagRef, pFlags, 72);

/// Size 0x8.
typedef struct scrCommandArgs_tag
{
    s16 argType; ///< 0x0
    s16 argSubtype; ///< 0x2
    s32 argValue; ///< 0x4
} scrCommandArgs;
SIZE_ASSERT(scrCommandArgs, 8);
OFFSET_ASSERT(scrCommandArgs, argType, 0);
OFFSET_ASSERT(scrCommandArgs, argSubtype, 2);
OFFSET_ASSERT(scrCommandArgs, argValue, 4);

/// Size 0x18.
typedef struct shdSelectAllocatorState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
} shdSelectAllocatorState;
SIZE_ASSERT(shdSelectAllocatorState, 24);
OFFSET_ASSERT(shdSelectAllocatorState, unk0, 0);
OFFSET_ASSERT(shdSelectAllocatorState, allocFn, 16);

/// Size 0x8.
typedef struct shdSelectAllocator_tag
{
    shdSelectAllocatorState *pState; ///< 0x0
} shdSelectAllocator;
SIZE_ASSERT(shdSelectAllocator, 8);
OFFSET_ASSERT(shdSelectAllocator, pState, 0);

/// Size 0x20.
typedef struct shdSelectBaseAllocatorState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 findFn; ///< 0x18
} shdSelectBaseAllocatorState;
SIZE_ASSERT(shdSelectBaseAllocatorState, 32);
OFFSET_ASSERT(shdSelectBaseAllocatorState, unk0, 0);
OFFSET_ASSERT(shdSelectBaseAllocatorState, findFn, 24);

/// Size 0x8.
typedef struct shdSelectBaseAllocator_tag
{
    shdSelectBaseAllocatorState *pState; ///< 0x0
} shdSelectBaseAllocator;
SIZE_ASSERT(shdSelectBaseAllocator, 8);
OFFSET_ASSERT(shdSelectBaseAllocator, pState, 0);

/// Size 0x38.
typedef struct shdSelectBase_tag
{
    s64 pVtable; ///< 0x0
    shdSelectBaseAllocator *unk8; ///< 0x8
    s64 pRefObj; ///< 0x10
    u8 isActive; ///< 0x18
    u8 unk19[7]; ///< 0x19
    s64 pRefItem; ///< 0x20
    u8 isLocked; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pRefSel; ///< 0x30
} shdSelectBase;
SIZE_ASSERT(shdSelectBase, 56);
OFFSET_ASSERT(shdSelectBase, pVtable, 0);
OFFSET_ASSERT(shdSelectBase, unk8, 8);
OFFSET_ASSERT(shdSelectBase, pRefObj, 16);
OFFSET_ASSERT(shdSelectBase, isActive, 24);
OFFSET_ASSERT(shdSelectBase, unk19, 25);
OFFSET_ASSERT(shdSelectBase, pRefItem, 32);
OFFSET_ASSERT(shdSelectBase, isLocked, 40);
OFFSET_ASSERT(shdSelectBase, unk29, 41);
OFFSET_ASSERT(shdSelectBase, pRefSel, 48);

/// Size 0x18.
typedef struct shdSelectGenericAllocatorState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
} shdSelectGenericAllocatorState;
SIZE_ASSERT(shdSelectGenericAllocatorState, 24);
OFFSET_ASSERT(shdSelectGenericAllocatorState, unk0, 0);
OFFSET_ASSERT(shdSelectGenericAllocatorState, allocFn, 16);

/// Size 0x8.
typedef struct shdSelectGenericAllocator_tag
{
    shdSelectGenericAllocatorState *pState; ///< 0x0
} shdSelectGenericAllocator;
SIZE_ASSERT(shdSelectGenericAllocator, 8);
OFFSET_ASSERT(shdSelectGenericAllocator, pState, 0);

/// Size 0x11.
typedef struct shdSelectGenericCursor_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
} shdSelectGenericCursor;
SIZE_ASSERT(shdSelectGenericCursor, 17);
OFFSET_ASSERT(shdSelectGenericCursor, unk0, 0);
OFFSET_ASSERT(shdSelectGenericCursor, isActive, 16);

/// Size 0x11.
typedef struct shdSelectGenericList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} shdSelectGenericList;
SIZE_ASSERT(shdSelectGenericList, 17);
OFFSET_ASSERT(shdSelectGenericList, unk0, 0);
OFFSET_ASSERT(shdSelectGenericList, unk10, 16);

/// Size 0x18.
typedef struct shdSelectGenericParam_tag
{
    u8 unk0[16]; ///< 0x0
    s32 count; ///< 0x10
    s32 listCount; ///< 0x14
} shdSelectGenericParam;
SIZE_ASSERT(shdSelectGenericParam, 24);
OFFSET_ASSERT(shdSelectGenericParam, unk0, 0);
OFFSET_ASSERT(shdSelectGenericParam, count, 16);
OFFSET_ASSERT(shdSelectGenericParam, listCount, 20);

/// Size 0x48.
typedef struct shdSelectGeneric_tag
{
    s64 pWork; ///< 0x0
    shdSelectGenericAllocator *pAllocator; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 pViewItems; ///< 0x30
    shdSelectGenericCursor *pCursor; ///< 0x38
    shdSelectGenericList *pList; ///< 0x40
} shdSelectGeneric;
SIZE_ASSERT(shdSelectGeneric, 72);
OFFSET_ASSERT(shdSelectGeneric, pWork, 0);
OFFSET_ASSERT(shdSelectGeneric, pAllocator, 8);
OFFSET_ASSERT(shdSelectGeneric, unk10, 16);
OFFSET_ASSERT(shdSelectGeneric, pViewItems, 48);
OFFSET_ASSERT(shdSelectGeneric, pCursor, 56);
OFFSET_ASSERT(shdSelectGeneric, pList, 64);

/// Size 0x38.
typedef struct shdSelectMenu_tag
{
    u8 unk0[8]; ///< 0x0
    shdSelectAllocator *pAllocator; ///< 0x8
    s64 pRefCounted; ///< 0x10
    u8 isActive; ///< 0x18
    u8 unk19[7]; ///< 0x19
    s64 pRefObject; ///< 0x20
    u8 isEnabled; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pRefItem; ///< 0x30
} shdSelectMenu;
SIZE_ASSERT(shdSelectMenu, 56);
OFFSET_ASSERT(shdSelectMenu, unk0, 0);
OFFSET_ASSERT(shdSelectMenu, pAllocator, 8);
OFFSET_ASSERT(shdSelectMenu, pRefCounted, 16);
OFFSET_ASSERT(shdSelectMenu, isActive, 24);
OFFSET_ASSERT(shdSelectMenu, unk19, 25);
OFFSET_ASSERT(shdSelectMenu, pRefObject, 32);
OFFSET_ASSERT(shdSelectMenu, isEnabled, 40);
OFFSET_ASSERT(shdSelectMenu, unk29, 41);
OFFSET_ASSERT(shdSelectMenu, pRefItem, 48);

/// Size 0x30.
typedef struct shdSelectRectGuard_tag
{
    u8 guardState; ///< 0x0
    u8 unk1[15]; ///< 0x1
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
} shdSelectRectGuard;
SIZE_ASSERT(shdSelectRectGuard, 48);
OFFSET_ASSERT(shdSelectRectGuard, guardState, 0);
OFFSET_ASSERT(shdSelectRectGuard, unk1, 1);
OFFSET_ASSERT(shdSelectRectGuard, unk10, 16);
OFFSET_ASSERT(shdSelectRectGuard, unk18, 24);
OFFSET_ASSERT(shdSelectRectGuard, unk20, 32);
OFFSET_ASSERT(shdSelectRectGuard, unk28, 40);

/// Size 0x20.
typedef struct shdSelectUvQuad_tag
{
    f32 uvScale; ///< 0x0
    f32 uvOffset; ///< 0x4
    f32 topLeftX; ///< 0x8
    f32 topLeftY; ///< 0xC
    f32 topRightX; ///< 0x10
    f32 topRightY; ///< 0x14
    f32 bottomLeftX; ///< 0x18
    f32 bottomLeftY; ///< 0x1C
} shdSelectUvQuad;
SIZE_ASSERT(shdSelectUvQuad, 32);
OFFSET_ASSERT(shdSelectUvQuad, uvScale, 0);
OFFSET_ASSERT(shdSelectUvQuad, uvOffset, 4);
OFFSET_ASSERT(shdSelectUvQuad, topLeftX, 8);
OFFSET_ASSERT(shdSelectUvQuad, topLeftY, 12);
OFFSET_ASSERT(shdSelectUvQuad, topRightX, 16);
OFFSET_ASSERT(shdSelectUvQuad, topRightY, 20);
OFFSET_ASSERT(shdSelectUvQuad, bottomLeftX, 24);
OFFSET_ASSERT(shdSelectUvQuad, bottomLeftY, 28);

/// Size 0x30.
typedef struct shdSelect_fields_tag
{
    shdSelectBaseAllocator *pAllocator; ///< 0x0
    s64 unk10; ///< 0x8
    u8 unk18; ///< 0x10
    u8 unk19[7]; ///< 0x11
    s64 unk20; ///< 0x18
    u8 unk28; ///< 0x20
    u8 unk29[7]; ///< 0x21
    s64 unk30; ///< 0x28
} shdSelect_fields;
SIZE_ASSERT(shdSelect_fields, 48);
OFFSET_ASSERT(shdSelect_fields, pAllocator, 0);
OFFSET_ASSERT(shdSelect_fields, unk10, 8);
OFFSET_ASSERT(shdSelect_fields, unk18, 16);
OFFSET_ASSERT(shdSelect_fields, unk19, 17);
OFFSET_ASSERT(shdSelect_fields, unk20, 24);
OFFSET_ASSERT(shdSelect_fields, unk28, 32);
OFFSET_ASSERT(shdSelect_fields, unk29, 33);
OFFSET_ASSERT(shdSelect_fields, unk30, 40);

#ifdef __cplusplus
/// Size 0x38.
class shdSelect_tag
{
public:
    shdSelect_fields fields; ///< 0x8

    virtual ~shdSelect_tag();
};
SIZE_ASSERT(shdSelect, 56);
OFFSET_ASSERT(shdSelect, fields, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
u32 *shdSelectRelease(u32 **a1);
u32 *shdSelectInit(shdSelectMenu *a0);
u32 *shdSelectBaseDestruct(shdSelectBase *pBase);
#ifdef __cplusplus
u32 *shdSelectDeleteThis(shdSelect *a1);
#else
u32 *shdSelectDeleteThis(void *a1);
#endif
u32 *shdSelectLoadHelpButtons(shdSelectMenu *a0);
s64 shdSelectCalcItemUv(u64 a0, gfdTask *a1, u64 a2, shdSelectUvQuad *a3);
s32 shdGenericSelectGetSubIndex(void);
s32 shdGenericSelectGetIndex(void);
f32 *shdSelectSetRectFromSprite(f32 *result, s32 a1, void **a3);
u32 *shdSelectGenericInit(shdSelectGeneric *a0, shdSelectGenericParam *a1);
s64 shdSelectGenericSetCursor(shdSelectGeneric *a0, s64 a1, s64 a2);
gfdTask *scrSelectGenericStart(f32 a0, f32 a1, s64 a2, s32 a3, char a4, scrCommandArgs *a5);
s64 shdCampSharedTaskUpdate(gfdTask *a0) HIDDEN;
bool shdSelectMenuIsStateOpen(gfdTask *pTask);
s64 shdSelectMenuSetFlags(gfdTask *result, bool a1, bool a3, bool a4);
bool shdSelectMenuIsStateClosing(gfdTask *pTask);
__n128 shdSelectMenuSetScroll(gfdTask *a0, u64 a1, u64 a2);
s64 shdSelectMenuSetEnable(gfdTask *result, char a1);
s64 shdSelectMenuRequestClose(gfdTask *result);
s64 shdSelectMenuRequestCancel(gfdTask *result);
s64 scrSelectGenericIsEnd(void);
void fclBankManagerSetNoRelease(itfBankManagerFlagRef *pRef, char bNoRelease);
extern f32 shdSelectPosTable[16] HIDDEN;
extern s64 shdSelectBaseVtable[2];
extern shdSelectRectGuard s_SelectRectGuard HIDDEN;
extern char s_HelpButtonGuard[8] HIDDEN;
extern shdRectCorners s_SelectRectCorners HIDDEN;
extern void *s_HelpOkName HIDDEN;
extern void *s_HelpOkTable HIDDEN;
extern void *s_HelpCloseName HIDDEN;
extern void *s_HelpCloseTable HIDDEN;
#ifdef __cplusplus
}
#endif
