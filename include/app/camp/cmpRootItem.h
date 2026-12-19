#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct cmpHandleLinkWork_tag
{
    u8 unk0[8]; ///< 0x0
    fldScrKeyBinding *pKeyBinding; ///< 0x8
    f32 pos; ///< 0x10
    f32 offset; ///< 0x14
} cmpHandleLinkWork;
SIZE_ASSERT(cmpHandleLinkWork, 24);
OFFSET_ASSERT(cmpHandleLinkWork, unk0, 0);
OFFSET_ASSERT(cmpHandleLinkWork, pKeyBinding, 8);
OFFSET_ASSERT(cmpHandleLinkWork, pos, 16);
OFFSET_ASSERT(cmpHandleLinkWork, offset, 20);

/// Size 0x18.
typedef struct cmpRootItemQuadSource_tag
{
    s64 pName; ///< 0x0
    s64 idPair; ///< 0x8
    s32 itemNum; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} cmpRootItemQuadSource;
SIZE_ASSERT(cmpRootItemQuadSource, 24);
OFFSET_ASSERT(cmpRootItemQuadSource, pName, 0);
OFFSET_ASSERT(cmpRootItemQuadSource, idPair, 8);
OFFSET_ASSERT(cmpRootItemQuadSource, itemNum, 16);

/// Size 0x18.
typedef struct cmpRootSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pValueSet; ///< 0x8
    s32 selectValue; ///< 0x10
    f32 slotOffset; ///< 0x14
} cmpRootSlot;
SIZE_ASSERT(cmpRootSlot, 24);
OFFSET_ASSERT(cmpRootSlot, unk0, 0);
OFFSET_ASSERT(cmpRootSlot, pValueSet, 8);
OFFSET_ASSERT(cmpRootSlot, selectValue, 16);
OFFSET_ASSERT(cmpRootSlot, slotOffset, 20);

/// Size 0x48.
typedef struct fldSwitchBinding_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 unk14; ///< 0x14
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s32 unk40; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} fldSwitchBinding_t;
SIZE_ASSERT(fldSwitchBinding_t, 72);
OFFSET_ASSERT(fldSwitchBinding_t, unk0, 0);
OFFSET_ASSERT(fldSwitchBinding_t, unk8, 8);
OFFSET_ASSERT(fldSwitchBinding_t, unk10, 16);
OFFSET_ASSERT(fldSwitchBinding_t, unk11, 17);
OFFSET_ASSERT(fldSwitchBinding_t, unk14, 20);
OFFSET_ASSERT(fldSwitchBinding_t, unk18, 24);
OFFSET_ASSERT(fldSwitchBinding_t, unk20, 32);
OFFSET_ASSERT(fldSwitchBinding_t, unk28, 40);
OFFSET_ASSERT(fldSwitchBinding_t, unk30, 48);
OFFSET_ASSERT(fldSwitchBinding_t, unk38, 56);
OFFSET_ASSERT(fldSwitchBinding_t, unk40, 64);

#ifdef __cplusplus
class gameSequenceWait
{
public:
    // layout unknown: no IDB struct
    ~gameSequenceWait();
};
#endif

#ifdef __cplusplus
extern "C" {
#endif
f32 *cmpRootItemAddCenteredQuad(cmpRootItemQuadSource *a0, f32 a1, f32 a2, s64 *pResult);
f32 *cmpRootItemAddOffsetQuad(cmpRootItemQuadSource *a0, f32 a1, f32 a2, f32 a3, f32 a4, s64 *pResult);
f32 *cmpMakeCircleBinding(fldSwitchBinding_t **a1, f32 a2, f32 a3, s64 a4, s32 a5);
void cmpRootInitStateInit(cmpRootInitState *a0);
void cmpRootSlotSetValue(cmpRootSlot *a0, s64 *a1, s32 a2);
f32 *cmpHandleLinkMove(cmpHandleLinkWork *a0, f32 *a1);
#ifdef __cplusplus
}
#endif
