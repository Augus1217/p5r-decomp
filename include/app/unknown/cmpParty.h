#pragma once

#include "types.h"
#include "forward.h"

struct cmpPartyPanelSlot_tag
{
    s16 pcId;
    u8 unk2[22];
    f32 baseX;
    f32 baseY;
};
SIZE_ASSERT(cmpPartyPanelSlot_tag, 32);
OFFSET_ASSERT(cmpPartyPanelSlot_tag, pcId, 0);
OFFSET_ASSERT(cmpPartyPanelSlot_tag, unk2, 2);
OFFSET_ASSERT(cmpPartyPanelSlot_tag, baseX, 24);
OFFSET_ASSERT(cmpPartyPanelSlot_tag, baseY, 28);

struct fldPanelStampCursor_tag
{
    u8 pVtbl[24];
    s64 pPrev;
    s64 pNext;
};
SIZE_ASSERT(fldPanelStampCursor_tag, 40);
OFFSET_ASSERT(fldPanelStampCursor_tag, pVtbl, 0);
OFFSET_ASSERT(fldPanelStampCursor_tag, pPrev, 24);
OFFSET_ASSERT(fldPanelStampCursor_tag, pNext, 32);

#ifdef __cplusplus
extern "C" {
#endif
void cmpPartyPanelDraw(fldPanelStampSlot_tag *a0, u64 a1, fldPanelStampCursor_tag *a2, long double a3, long double a4);
void cmpPartyPanelDrawSlotFrame(fldPanelStampSlot_tag *a0, s64 a1, s64 a2, u8 a3, u8 a4, u8 a5, u8 a6, char a7, f32 a8, f32 a9, f32 a10);
void cmpPartyPanelGetSlotPos(f32 *a0, u32 a1, s32 a2, cmpPartyPanelSlot_tag *a3, char a4);
s64 cmpPartyPanelGetEffectColor(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
