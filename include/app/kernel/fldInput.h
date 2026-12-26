#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x44.
typedef struct appInputHandle_tag
{
    u8 unk0[64]; ///< 0x0
    s32 flags; ///< 0x40
} appInputHandle;
SIZE_ASSERT(appInputHandle, 68);
OFFSET_ASSERT(appInputHandle, unk0, 0);
OFFSET_ASSERT(appInputHandle, flags, 64);

/// Size 0x3C.
typedef struct appInputState_tag
{
    u8 unk0[56]; ///< 0x0
    s32 flags; ///< 0x38
} appInputState;
SIZE_ASSERT(appInputState, 60);
OFFSET_ASSERT(appInputState, unk0, 0);
OFFSET_ASSERT(appInputState, flags, 56);

/// Size 0x48.
typedef struct appInputSwitch_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s8 wrapFn; ///< 0x10
    u8 unk11[7]; ///< 0x11
    const char *pName; ///< 0x18
    s32 isActive; ///< 0x20
    u8 unk24[16]; ///< 0x24
    s8 index; ///< 0x34
    u8 unk35[11]; ///< 0x35
    s32 bits; ///< 0x40
    u8 unk44[4]; ///< 0x44
} appInputSwitch;
SIZE_ASSERT(appInputSwitch, 72);
OFFSET_ASSERT(appInputSwitch, pVtable, 0);
OFFSET_ASSERT(appInputSwitch, unk8, 8);
OFFSET_ASSERT(appInputSwitch, wrapFn, 16);
OFFSET_ASSERT(appInputSwitch, unk11, 17);
OFFSET_ASSERT(appInputSwitch, pName, 24);
OFFSET_ASSERT(appInputSwitch, isActive, 32);
OFFSET_ASSERT(appInputSwitch, unk24, 36);
OFFSET_ASSERT(appInputSwitch, index, 52);
OFFSET_ASSERT(appInputSwitch, unk35, 53);
OFFSET_ASSERT(appInputSwitch, bits, 64);
OFFSET_ASSERT(appInputSwitch, unk44, 68);

/// Size 0x38.
typedef struct cmpButtonBinding_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isValid; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 bindData; ///< 0x14
    u8 unk18[28]; ///< 0x18
    s32 bindingId; ///< 0x34
} cmpButtonBinding;
SIZE_ASSERT(cmpButtonBinding, 56);
OFFSET_ASSERT(cmpButtonBinding, unk0, 0);
OFFSET_ASSERT(cmpButtonBinding, isValid, 16);
OFFSET_ASSERT(cmpButtonBinding, unk11, 17);
OFFSET_ASSERT(cmpButtonBinding, bindData, 20);
OFFSET_ASSERT(cmpButtonBinding, unk18, 24);
OFFSET_ASSERT(cmpButtonBinding, bindingId, 52);

/// Size 0x44.
typedef struct fldInputEntry_tag
{
    u8 unk0[64]; ///< 0x0
    s32 enableMask; ///< 0x40
} fldInputEntry;
SIZE_ASSERT(fldInputEntry, 68);
OFFSET_ASSERT(fldInputEntry, unk0, 0);
OFFSET_ASSERT(fldInputEntry, enableMask, 64);

/// Size 0x48.
typedef struct fldInputHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isBound; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 keyBind; ///< 0x14
    u8 unk18[28]; ///< 0x18
    s32 mode; ///< 0x34
    u8 unk38[8]; ///< 0x38
    s32 flags; ///< 0x40
    u8 unk44[4]; ///< 0x44
} fldInputHandle;
SIZE_ASSERT(fldInputHandle, 72);
OFFSET_ASSERT(fldInputHandle, unk0, 0);
OFFSET_ASSERT(fldInputHandle, isBound, 16);
OFFSET_ASSERT(fldInputHandle, unk11, 17);
OFFSET_ASSERT(fldInputHandle, keyBind, 20);
OFFSET_ASSERT(fldInputHandle, unk18, 24);
OFFSET_ASSERT(fldInputHandle, mode, 52);
OFFSET_ASSERT(fldInputHandle, unk38, 56);
OFFSET_ASSERT(fldInputHandle, flags, 64);
OFFSET_ASSERT(fldInputHandle, unk44, 68);

#ifdef __cplusplus
extern "C" {
#endif
void utlStringAssign(fldSwitchKeyList *pString, s64 *pSrc);
void fldButtonBindingSetSlot(cmpButtonBinding *pBinding, s32 bindingId);
void fldInputHandleEnable(fldInputHandle *pHandle);
void fldInputEntryClearFlagBit(fldInputEntry *pEntry, char bit);
void fldInputHandleDisable(fldInputHandle *pHandle);
void fldInputHandleSetEnable(fldInputHandle *pHandle, char bEnable);
bool appInputStateTestButton(appInputState *pState, s32 mask);
bool appInputSwitchGetBit(appInputSwitch *pSwitch, char bit);
void appInputHandleSetBit(appInputHandle *pHandle, char bit, bool bSet);
void appEmptyFuncA(s64 a0);
void appEmptyFuncB(s64 a0);
#ifdef __cplusplus
f32 *fldSelectRectCalcBounds(f32 *a0, gameRainTexture_t *a1);
#else
f32 *fldSelectRectCalcBounds(f32 *a0, void *a1);
#endif
#ifdef __cplusplus
}
#endif
