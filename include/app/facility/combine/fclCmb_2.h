#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbCpdAllInputSlot_tag
{
    u8 unk0[16];
    s64 selectFn;
};
SIZE_ASSERT(fclCmbCpdAllInputSlot_tag, 24);
OFFSET_ASSERT(fclCmbCpdAllInputSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdAllInputSlot_tag, selectFn, 16);

struct fclCmbCpdAllInputSource_tag
{
    fclCmbCpdAllInputSlot_tag *pSlot;
};
SIZE_ASSERT(fclCmbCpdAllInputSource_tag, 8);
OFFSET_ASSERT(fclCmbCpdAllInputSource_tag, pSlot, 0);

struct fclCmbCpdAllInput_tag
{
    u8 unk0[8];
    fclCmbCpdAllInputSource_tag *pSource;
    u8 unk10[24];
    s64 pRefCounted;
};
SIZE_ASSERT(fclCmbCpdAllInput_tag, 48);
OFFSET_ASSERT(fclCmbCpdAllInput_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdAllInput_tag, pSource, 8);
OFFSET_ASSERT(fclCmbCpdAllInput_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCpdAllInput_tag, pRefCounted, 40);

struct fclCmbCpdLrInputSlot_tag
{
    u8 unk0[16];
    s64 selectFn;
};
SIZE_ASSERT(fclCmbCpdLrInputSlot_tag, 24);
OFFSET_ASSERT(fclCmbCpdLrInputSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdLrInputSlot_tag, selectFn, 16);

struct fclCmbCpdLrInputSource_tag
{
    fclCmbCpdLrInputSlot_tag *pSlot;
};
SIZE_ASSERT(fclCmbCpdLrInputSource_tag, 8);
OFFSET_ASSERT(fclCmbCpdLrInputSource_tag, pSlot, 0);

struct fclCmbCpdLrInput_tag
{
    u8 unk0[8];
    fclCmbCpdLrInputSource_tag *pSource;
    u8 unk10[8];
    s64 pRefCounted;
    u8 unk20[40];
    fclCmbCpdLrSelectItems_tag *pSelectItems;
};
SIZE_ASSERT(fclCmbCpdLrInput_tag, 80);
OFFSET_ASSERT(fclCmbCpdLrInput_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdLrInput_tag, pSource, 8);
OFFSET_ASSERT(fclCmbCpdLrInput_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCpdLrInput_tag, pRefCounted, 24);
OFFSET_ASSERT(fclCmbCpdLrInput_tag, unk20, 32);
OFFSET_ASSERT(fclCmbCpdLrInput_tag, pSelectItems, 72);

struct fclCmbCpdLrSelectItems_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbCpdLrSelectItems_tag, 17);
OFFSET_ASSERT(fclCmbCpdLrSelectItems_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdLrSelectItems_tag, unk10, 16);

struct fclCmbCpdRegistInputLink_tag
{
    fclCmbCpdRegistInputNode_tag *unk0;
};
SIZE_ASSERT(fclCmbCpdRegistInputLink_tag, 8);
OFFSET_ASSERT(fclCmbCpdRegistInputLink_tag, unk0, 0);

struct fclCmbCpdRegistInputNode_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbCpdRegistInputNode_tag, 24);
OFFSET_ASSERT(fclCmbCpdRegistInputNode_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdRegistInputNode_tag, unk10, 16);

struct fclCmbCpdRegistInput_tag
{
    u8 unk0[8];
    fclCmbCpdRegistInputLink_tag *pInputLink;
    u8 unk10[16];
    s64 pSelectViews;
    u8 unk28[24];
    fclCmbCpdRegistKeyItems_tag *pKeyItems;
    u8 unk48[16];
    fclCmbCpdRegistSelectItems_tag *pSelectItems;
    u8 unk60[8];
    s64 pRefObject;
    s64 pInputHandle;
    s64 pRefCounted;
};
SIZE_ASSERT(fclCmbCpdRegistInput_tag, 128);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, pInputLink, 8);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, pSelectViews, 32);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, unk28, 40);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, pKeyItems, 64);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, unk48, 72);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, pSelectItems, 88);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, unk60, 96);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, pRefObject, 104);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, pInputHandle, 112);
OFFSET_ASSERT(fclCmbCpdRegistInput_tag, pRefCounted, 120);

struct fclCmbCpdRegistKeyItems_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbCpdRegistKeyItems_tag, 17);
OFFSET_ASSERT(fclCmbCpdRegistKeyItems_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdRegistKeyItems_tag, unk10, 16);

struct fclCmbCpdRegistSelectItems_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbCpdRegistSelectItems_tag, 17);
OFFSET_ASSERT(fclCmbCpdRegistSelectItems_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdRegistSelectItems_tag, unk10, 16);

struct fclCmbCpdToggleInputSlot_tag
{
    u8 unk0[16];
    s64 value;
};
SIZE_ASSERT(fclCmbCpdToggleInputSlot_tag, 24);
OFFSET_ASSERT(fclCmbCpdToggleInputSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdToggleInputSlot_tag, value, 16);

struct fclCmbCpdToggleInputSource_tag
{
    fclCmbCpdToggleInputSlot_tag *pSlot;
};
SIZE_ASSERT(fclCmbCpdToggleInputSource_tag, 8);
OFFSET_ASSERT(fclCmbCpdToggleInputSource_tag, pSlot, 0);

struct fclCmbCpdToggleInput_tag
{
    u8 unk0[8];
    fclCmbCpdToggleInputSource_tag *pSource;
    u8 unk10[32];
    s64 pRefObj;
};
SIZE_ASSERT(fclCmbCpdToggleInput_tag, 56);
OFFSET_ASSERT(fclCmbCpdToggleInput_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdToggleInput_tag, pSource, 8);
OFFSET_ASSERT(fclCmbCpdToggleInput_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCpdToggleInput_tag, pRefObj, 48);

struct fclCmbCpdViewInputSlot_tag
{
    u8 unk0[16];
    s64 value;
};
SIZE_ASSERT(fclCmbCpdViewInputSlot_tag, 24);
OFFSET_ASSERT(fclCmbCpdViewInputSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdViewInputSlot_tag, value, 16);

struct fclCmbCpdViewInputSource_tag
{
    fclCmbCpdViewInputSlot_tag *pSlot;
};
SIZE_ASSERT(fclCmbCpdViewInputSource_tag, 8);
OFFSET_ASSERT(fclCmbCpdViewInputSource_tag, pSlot, 0);

struct fclCmbCpdViewInput_tag
{
    u8 unk0[8];
    fclCmbCpdViewInputSource_tag *pSource;
    s64 pRefObj;
    u8 unk18[32];
    fclCmbCpdViewKeyItems_tag *pKeyItems;
    u8 unk40[16];
    fclCmbCpdViewSelectItems_tag *pSelectItems;
};
SIZE_ASSERT(fclCmbCpdViewInput_tag, 88);
OFFSET_ASSERT(fclCmbCpdViewInput_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdViewInput_tag, pSource, 8);
OFFSET_ASSERT(fclCmbCpdViewInput_tag, pRefObj, 16);
OFFSET_ASSERT(fclCmbCpdViewInput_tag, unk18, 24);
OFFSET_ASSERT(fclCmbCpdViewInput_tag, pKeyItems, 56);
OFFSET_ASSERT(fclCmbCpdViewInput_tag, unk40, 64);
OFFSET_ASSERT(fclCmbCpdViewInput_tag, pSelectItems, 80);

struct fclCmbCpdViewKeyItems_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbCpdViewKeyItems_tag, 17);
OFFSET_ASSERT(fclCmbCpdViewKeyItems_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdViewKeyItems_tag, unk10, 16);

struct fclCmbCpdViewSelectItems_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbCpdViewSelectItems_tag, 17);
OFFSET_ASSERT(fclCmbCpdViewSelectItems_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCpdViewSelectItems_tag, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fclCmbCpdViewInputCreate(fclCmbCpdViewInput_tag *a0, s32 a1);
void fclCmbCpdLrInputCreate(fclCmbCpdLrInput_tag *a0);
u32 *fclCmbCpdToggleInputCreate(fclCmbCpdToggleInput_tag *a0);
s64 fclCmbCpdRegistInputCreate(fclCmbCpdRegistInput_tag *a0, s64 a1);
s64 fclCmbCpdRegistInputInitSwitch(fclCmbCpdRegistInput_tag *a0, s64 a1);
u32 *fclCmbCpdAllInputCreate(fclCmbCpdAllInput_tag *a0);
u32 *fclCmbCellCreateMenu(fclCmbMenuInput_tag *a0);
s64 fclCmbMiscCheckPersona(s64 a1);
#ifdef __cplusplus
}
#endif
