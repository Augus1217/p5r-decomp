#pragma once

#include "types.h"
#include "forward.h"

struct appInputHandle_tag
{
    u8 unk0[64];
    s32 flags;
};
SIZE_ASSERT(appInputHandle_tag, 68);
OFFSET_ASSERT(appInputHandle_tag, unk0, 0);
OFFSET_ASSERT(appInputHandle_tag, flags, 64);

struct appInputState_tag
{
    u8 unk0[56];
    s32 flags;
};
SIZE_ASSERT(appInputState_tag, 60);
OFFSET_ASSERT(appInputState_tag, unk0, 0);
OFFSET_ASSERT(appInputState_tag, flags, 56);

struct appInputSwitch_tag
{
    u8 unk0[64];
    s32 bits;
    u8 unk44[4];
};
SIZE_ASSERT(appInputSwitch_tag, 72);
OFFSET_ASSERT(appInputSwitch_tag, unk0, 0);
OFFSET_ASSERT(appInputSwitch_tag, bits, 64);
OFFSET_ASSERT(appInputSwitch_tag, unk44, 68);

struct cmpButtonBinding_tag
{
    u8 unk0[52];
    s32 bindingId;
};
SIZE_ASSERT(cmpButtonBinding_tag, 56);
OFFSET_ASSERT(cmpButtonBinding_tag, unk0, 0);
OFFSET_ASSERT(cmpButtonBinding_tag, bindingId, 52);

struct fldInputEntry_tag
{
    u8 unk0[64];
    s32 enableMask;
};
SIZE_ASSERT(fldInputEntry_tag, 68);
OFFSET_ASSERT(fldInputEntry_tag, unk0, 0);
OFFSET_ASSERT(fldInputEntry_tag, enableMask, 64);

struct fldInputHandle_tag
{
    u8 unk0[64];
    s32 flags;
    u8 unk44[4];
};
SIZE_ASSERT(fldInputHandle_tag, 72);
OFFSET_ASSERT(fldInputHandle_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandle_tag, flags, 64);
OFFSET_ASSERT(fldInputHandle_tag, unk44, 68);

#ifdef __cplusplus
extern "C" {
#endif
void utlStringAssign(fldSwitchKeyList_tag *a0, s64 *a1);
void fldButtonBindingSetSlot(cmpButtonBinding_tag *a0, s32 a1);
void fldInputHandleEnable(fldInputHandle_tag *a0);
void fldInputEntryClearFlagBit(fldInputEntry_tag *a0, char a1);
void fldInputHandleDisable(fldInputHandle_tag *a0);
void fldInputHandleSetEnable(fldInputHandle_tag *a0, char a1);
bool appInputStateTestButton(appInputState_tag *a0, s32 a1);
s64 appInputSwitchGetBit(appInputSwitch_tag *a0, char a1);
void appInputHandleSetBit(appInputHandle_tag *a0, char a1, char a2);
void appEmptyFuncA(s64 a0);
void appEmptyFuncB(s64 a0);
f32 *fldSelectRectCalcBounds(f32 *a0, gameRainTexture_tag *a1);
#ifdef __cplusplus
}
#endif
