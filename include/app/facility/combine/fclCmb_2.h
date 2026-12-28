#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fclCmbCpdAllInputSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u64(*selectFn)(void *, u64, u64); ///< 0x10
} fclCmbCpdAllInputSlot;
SIZE_ASSERT(fclCmbCpdAllInputSlot, 24);
OFFSET_ASSERT(fclCmbCpdAllInputSlot, unk0, 0);
OFFSET_ASSERT(fclCmbCpdAllInputSlot, selectFn, 16);

/// Size 0x8.
typedef struct fclCmbCpdAllInputSource_tag
{
    fclCmbCpdAllInputSlot *pSlot; ///< 0x0
} fclCmbCpdAllInputSource;
SIZE_ASSERT(fclCmbCpdAllInputSource, 8);
OFFSET_ASSERT(fclCmbCpdAllInputSource, pSlot, 0);

/// Size 0x30.
typedef struct fclCmbCpdAllInput_tag
{
    u8 unk0[8]; ///< 0x0
    fclCmbCpdAllInputSource *pSource; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pRefCounted; ///< 0x28
} fclCmbCpdAllInput;
SIZE_ASSERT(fclCmbCpdAllInput, 48);
OFFSET_ASSERT(fclCmbCpdAllInput, unk0, 0);
OFFSET_ASSERT(fclCmbCpdAllInput, pSource, 8);
OFFSET_ASSERT(fclCmbCpdAllInput, unk10, 16);
OFFSET_ASSERT(fclCmbCpdAllInput, pRefCounted, 40);

/// Size 0x18.
typedef struct fclCmbCpdLrInputSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 selectFn; ///< 0x10
} fclCmbCpdLrInputSlot;
SIZE_ASSERT(fclCmbCpdLrInputSlot, 24);
OFFSET_ASSERT(fclCmbCpdLrInputSlot, unk0, 0);
OFFSET_ASSERT(fclCmbCpdLrInputSlot, selectFn, 16);

/// Size 0x8.
typedef struct fclCmbCpdLrInputSource_tag
{
    fclCmbCpdLrInputSlot *pSlot; ///< 0x0
} fclCmbCpdLrInputSource;
SIZE_ASSERT(fclCmbCpdLrInputSource, 8);
OFFSET_ASSERT(fclCmbCpdLrInputSource, pSlot, 0);

/// Size 0x50.
typedef struct fclCmbCpdLrInput_tag
{
    u8 unk0[8]; ///< 0x0
    fclCmbCpdLrInputSource *pSource; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefCounted; ///< 0x18
    u8 unk20[40]; ///< 0x20
    fclCmbCpdLrSelectItems *pSelectItems; ///< 0x48
} fclCmbCpdLrInput;
SIZE_ASSERT(fclCmbCpdLrInput, 80);
OFFSET_ASSERT(fclCmbCpdLrInput, unk0, 0);
OFFSET_ASSERT(fclCmbCpdLrInput, pSource, 8);
OFFSET_ASSERT(fclCmbCpdLrInput, unk10, 16);
OFFSET_ASSERT(fclCmbCpdLrInput, pRefCounted, 24);
OFFSET_ASSERT(fclCmbCpdLrInput, unk20, 32);
OFFSET_ASSERT(fclCmbCpdLrInput, pSelectItems, 72);

/// Size 0x11.
typedef struct fclCmbCpdLrSelectItems_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbCpdLrSelectItems;
SIZE_ASSERT(fclCmbCpdLrSelectItems, 17);
OFFSET_ASSERT(fclCmbCpdLrSelectItems, unk0, 0);
OFFSET_ASSERT(fclCmbCpdLrSelectItems, unk10, 16);

/// Size 0x8.
typedef struct fclCmbCpdRegistInputLink_tag
{
    fclCmbCpdRegistInputNode *unk0; ///< 0x0
} fclCmbCpdRegistInputLink;
SIZE_ASSERT(fclCmbCpdRegistInputLink, 8);
OFFSET_ASSERT(fclCmbCpdRegistInputLink, unk0, 0);

/// Size 0x18.
typedef struct fclCmbCpdRegistInputNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbCpdRegistInputNode;
SIZE_ASSERT(fclCmbCpdRegistInputNode, 24);
OFFSET_ASSERT(fclCmbCpdRegistInputNode, unk0, 0);
OFFSET_ASSERT(fclCmbCpdRegistInputNode, unk10, 16);

/// Size 0x80.
typedef struct fclCmbCpdRegistInput_tag
{
    u8 unk0[8]; ///< 0x0
    fclCmbCpdRegistInputLink *pInputLink; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pSelectViews; ///< 0x20
    u8 unk28[24]; ///< 0x28
    fclCmbCpdRegistKeyItems *pKeyItems; ///< 0x40
    u8 unk48[16]; ///< 0x48
    fclCmbCpdRegistSelectItems *pSelectItems; ///< 0x58
    u8 unk60[8]; ///< 0x60
    s64 pRefObject; ///< 0x68
    s64 pInputHandle; ///< 0x70
    s64 pRefCounted; ///< 0x78
} fclCmbCpdRegistInput;
SIZE_ASSERT(fclCmbCpdRegistInput, 128);
OFFSET_ASSERT(fclCmbCpdRegistInput, unk0, 0);
OFFSET_ASSERT(fclCmbCpdRegistInput, pInputLink, 8);
OFFSET_ASSERT(fclCmbCpdRegistInput, unk10, 16);
OFFSET_ASSERT(fclCmbCpdRegistInput, pSelectViews, 32);
OFFSET_ASSERT(fclCmbCpdRegistInput, unk28, 40);
OFFSET_ASSERT(fclCmbCpdRegistInput, pKeyItems, 64);
OFFSET_ASSERT(fclCmbCpdRegistInput, unk48, 72);
OFFSET_ASSERT(fclCmbCpdRegistInput, pSelectItems, 88);
OFFSET_ASSERT(fclCmbCpdRegistInput, unk60, 96);
OFFSET_ASSERT(fclCmbCpdRegistInput, pRefObject, 104);
OFFSET_ASSERT(fclCmbCpdRegistInput, pInputHandle, 112);
OFFSET_ASSERT(fclCmbCpdRegistInput, pRefCounted, 120);

/// Size 0x11.
typedef struct fclCmbCpdRegistKeyItems_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbCpdRegistKeyItems;
SIZE_ASSERT(fclCmbCpdRegistKeyItems, 17);
OFFSET_ASSERT(fclCmbCpdRegistKeyItems, unk0, 0);
OFFSET_ASSERT(fclCmbCpdRegistKeyItems, unk10, 16);

/// Size 0x11.
typedef struct fclCmbCpdRegistSelectItems_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbCpdRegistSelectItems;
SIZE_ASSERT(fclCmbCpdRegistSelectItems, 17);
OFFSET_ASSERT(fclCmbCpdRegistSelectItems, unk0, 0);
OFFSET_ASSERT(fclCmbCpdRegistSelectItems, unk10, 16);

/// Size 0x18.
typedef struct fclCmbCpdToggleInputSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u64(*value)(void *, u64, u64); ///< 0x10
} fclCmbCpdToggleInputSlot;
SIZE_ASSERT(fclCmbCpdToggleInputSlot, 24);
OFFSET_ASSERT(fclCmbCpdToggleInputSlot, unk0, 0);
OFFSET_ASSERT(fclCmbCpdToggleInputSlot, value, 16);

/// Size 0x8.
typedef struct fclCmbCpdToggleInputSource_tag
{
    fclCmbCpdToggleInputSlot *pSlot; ///< 0x0
} fclCmbCpdToggleInputSource;
SIZE_ASSERT(fclCmbCpdToggleInputSource, 8);
OFFSET_ASSERT(fclCmbCpdToggleInputSource, pSlot, 0);

/// Size 0x38.
typedef struct fclCmbCpdToggleInput_tag
{
    u8 unk0[8]; ///< 0x0
    fclCmbCpdToggleInputSource *pSource; ///< 0x8
    u8 unk10[32]; ///< 0x10
    utlRefCounted2 *pRefObj; ///< 0x30
} fclCmbCpdToggleInput;
SIZE_ASSERT(fclCmbCpdToggleInput, 56);
OFFSET_ASSERT(fclCmbCpdToggleInput, unk0, 0);
OFFSET_ASSERT(fclCmbCpdToggleInput, pSource, 8);
OFFSET_ASSERT(fclCmbCpdToggleInput, unk10, 16);
OFFSET_ASSERT(fclCmbCpdToggleInput, pRefObj, 48);

/// Size 0x18.
typedef struct fclCmbCpdViewInputSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 value; ///< 0x10
} fclCmbCpdViewInputSlot;
SIZE_ASSERT(fclCmbCpdViewInputSlot, 24);
OFFSET_ASSERT(fclCmbCpdViewInputSlot, unk0, 0);
OFFSET_ASSERT(fclCmbCpdViewInputSlot, value, 16);

/// Size 0x8.
typedef struct fclCmbCpdViewInputSource_tag
{
    fclCmbCpdViewInputSlot *pSlot; ///< 0x0
} fclCmbCpdViewInputSource;
SIZE_ASSERT(fclCmbCpdViewInputSource, 8);
OFFSET_ASSERT(fclCmbCpdViewInputSource, pSlot, 0);

/// Size 0x58.
typedef struct fclCmbCpdViewInput_tag
{
    u8 unk0[8]; ///< 0x0
    fclCmbCpdViewInputSource *pSource; ///< 0x8
    s64 pRefObj; ///< 0x10
    u8 unk18[32]; ///< 0x18
    fclCmbCpdViewKeyItems *pKeyItems; ///< 0x38
    u8 unk40[16]; ///< 0x40
    fclCmbCpdViewSelectItems *pSelectItems; ///< 0x50
} fclCmbCpdViewInput;
SIZE_ASSERT(fclCmbCpdViewInput, 88);
OFFSET_ASSERT(fclCmbCpdViewInput, unk0, 0);
OFFSET_ASSERT(fclCmbCpdViewInput, pSource, 8);
OFFSET_ASSERT(fclCmbCpdViewInput, pRefObj, 16);
OFFSET_ASSERT(fclCmbCpdViewInput, unk18, 24);
OFFSET_ASSERT(fclCmbCpdViewInput, pKeyItems, 56);
OFFSET_ASSERT(fclCmbCpdViewInput, unk40, 64);
OFFSET_ASSERT(fclCmbCpdViewInput, pSelectItems, 80);

/// Size 0x11.
typedef struct fclCmbCpdViewKeyItems_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbCpdViewKeyItems;
SIZE_ASSERT(fclCmbCpdViewKeyItems, 17);
OFFSET_ASSERT(fclCmbCpdViewKeyItems, unk0, 0);
OFFSET_ASSERT(fclCmbCpdViewKeyItems, unk10, 16);

/// Size 0x11.
typedef struct fclCmbCpdViewSelectItems_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbCpdViewSelectItems;
SIZE_ASSERT(fclCmbCpdViewSelectItems, 17);
OFFSET_ASSERT(fclCmbCpdViewSelectItems, unk0, 0);
OFFSET_ASSERT(fclCmbCpdViewSelectItems, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fclCmbCpdViewInputCreate(fclCmbCpdViewInput *a0, s32 a1);
void fclCmbCpdLrInputCreate(fclCmbCpdLrInput *a0);
u32 *fclCmbCpdToggleInputCreate(fclCmbCpdToggleInput *a0);
s64 fclCmbCpdRegistInputCreate(fclCmbCpdRegistInput *a0, s64 a1);
s64 fclCmbCpdRegistInputInitSwitch(fclCmbCpdRegistInput *a0, s64 a1);
u32 *fclCmbCpdAllInputCreate(fclCmbCpdAllInput *a0);
u32 *fclCmbCellCreateMenu(fclCmbMenuInput *a0);
s32 fclCmbMiscCheckPersona(s64 a1);
extern f32 fclCmbCpdViewKeyTable[8] HIDDEN;
extern f32 fclCmbCpdLrKeyTable[8] HIDDEN;
extern f32 fclCmbCpdRegistKeyTable[8] HIDDEN;
extern fclMoneyPanelDrawData_t fclCmbCellMenuView HIDDEN;
extern fclMoneyPanelDrawData_t fclCmbCellMenuRegist HIDDEN;
extern fclMoneyPanelDrawData_t fclCmbCellMenuHelp HIDDEN;
extern void *fclCmbCpdToggleSwitchName HIDDEN;
extern void *fclCmbCpdToggleSwitchKeys HIDDEN;
extern void *fclCmbCpdAllSwitchName HIDDEN;
extern void *fclCmbCpdAllSwitchKeys HIDDEN;
extern void *fclCmbCpdUpSwitchName HIDDEN;
extern void *fclCmbCpdUpSwitchKeys HIDDEN;
extern void *fclCmbCpdDownSwitchName HIDDEN;
extern void *fclCmbCpdDownSwitchKeys HIDDEN;
extern void *fclCmbCpdL1SwitchName HIDDEN;
extern void *fclCmbCpdL1SwitchKeys HIDDEN;
extern void *fclCmbCpdR1SwitchName HIDDEN;
extern void *fclCmbCpdR1SwitchKeys HIDDEN;
extern void *fclCmbCpdSwitchUpName HIDDEN;
extern void *fclCmbCpdSwitchUpKeys HIDDEN;
extern void *fclCmbCpdSwitchDownName HIDDEN;
extern void *fclCmbCpdSwitchDownKeys HIDDEN;
#ifdef __cplusplus
}
#endif
