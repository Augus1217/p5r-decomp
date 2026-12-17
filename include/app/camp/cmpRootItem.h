#pragma once

#include "types.h"
#include "forward.h"

struct cmpHandleLinkWork_tag
{
    u8 unk0[8];
    s64 pKeyBinding;
    u8 unk10[8];
};
SIZE_ASSERT(cmpHandleLinkWork_tag, 24);
OFFSET_ASSERT(cmpHandleLinkWork_tag, unk0, 0);
OFFSET_ASSERT(cmpHandleLinkWork_tag, pKeyBinding, 8);
OFFSET_ASSERT(cmpHandleLinkWork_tag, unk10, 16);

struct cmpRootItemQuadSource_tag
{
    s64 pName;
    s64 idPair;
    s32 itemNum;
    u8 pad_14[4];
};
SIZE_ASSERT(cmpRootItemQuadSource_tag, 24);
OFFSET_ASSERT(cmpRootItemQuadSource_tag, pName, 0);
OFFSET_ASSERT(cmpRootItemQuadSource_tag, idPair, 8);
OFFSET_ASSERT(cmpRootItemQuadSource_tag, itemNum, 16);

struct cmpRootSlot_tag
{
    u8 unk0[8];
    s64 pValueSet;
    s32 selectValue;
    f32 slotOffset;
};
SIZE_ASSERT(cmpRootSlot_tag, 24);
OFFSET_ASSERT(cmpRootSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpRootSlot_tag, pValueSet, 8);
OFFSET_ASSERT(cmpRootSlot_tag, selectValue, 16);
OFFSET_ASSERT(cmpRootSlot_tag, slotOffset, 20);

struct fldSwitchBinding_tag
{
    s64 unk0;
    s64 unk8;
    u8 unk10;
    u8 unk11[3];
    s32 unk14;
    s64 unk18;
    s64 unk20;
    s64 unk28;
    s64 unk30;
    s64 unk38;
    s32 unk40;
    u8 pad_44[4];
};
SIZE_ASSERT(fldSwitchBinding_tag, 72);
OFFSET_ASSERT(fldSwitchBinding_tag, unk0, 0);
OFFSET_ASSERT(fldSwitchBinding_tag, unk8, 8);
OFFSET_ASSERT(fldSwitchBinding_tag, unk10, 16);
OFFSET_ASSERT(fldSwitchBinding_tag, unk11, 17);
OFFSET_ASSERT(fldSwitchBinding_tag, unk14, 20);
OFFSET_ASSERT(fldSwitchBinding_tag, unk18, 24);
OFFSET_ASSERT(fldSwitchBinding_tag, unk20, 32);
OFFSET_ASSERT(fldSwitchBinding_tag, unk28, 40);
OFFSET_ASSERT(fldSwitchBinding_tag, unk30, 48);
OFFSET_ASSERT(fldSwitchBinding_tag, unk38, 56);
OFFSET_ASSERT(fldSwitchBinding_tag, unk40, 64);

#ifdef __cplusplus
struct gameSequenceWait
{
    // layout unknown: no IDB struct
    ~gameSequenceWait();
};
#else
#endif

#ifdef __cplusplus
extern "C" {
#endif
f32 *cmpRootItemAddCenteredQuad(cmpRootItemQuadSource_tag *a0, s64 *a1, f32 a2, f32 a3);
f32 *cmpRootItemAddOffsetQuad(cmpRootItemQuadSource_tag *a0, s64 *a1, f32 a2, f32 a3, f32 a4, f32 a5);
f32 *cmpMakeCircleBinding(fldSwitchBinding_tag **a1, f32 a1_, f32 a3, s64 a4, s32 a5);
void cmpRootInitStateInit(cmpRootInitState_tag *a0);
void cmpRootSlotSetValue(cmpRootSlot_tag *a0, s64 *a1, s32 a2);
f32 *cmpHandleLinkMove(cmpHandleLinkWork_tag *a0, f32 *a1);
#ifdef __cplusplus
}
#endif
