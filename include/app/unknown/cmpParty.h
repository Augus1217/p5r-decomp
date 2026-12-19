#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct cmpPartyPanelSlot_tag
{
    s16 pcId; ///< 0x0
    u8 unk2[22]; ///< 0x2
    f32 baseX; ///< 0x18
    f32 baseY; ///< 0x1C
} cmpPartyPanelSlot;
SIZE_ASSERT(cmpPartyPanelSlot, 32);
OFFSET_ASSERT(cmpPartyPanelSlot, pcId, 0);
OFFSET_ASSERT(cmpPartyPanelSlot, unk2, 2);
OFFSET_ASSERT(cmpPartyPanelSlot, baseX, 24);
OFFSET_ASSERT(cmpPartyPanelSlot, baseY, 28);

/// Size 0x28.
typedef struct fldPanelStampCursor_tag
{
    u8 pVtbl[24]; ///< 0x0
    s64 pPrev; ///< 0x18
    s64 pNext; ///< 0x20
} fldPanelStampCursor;
SIZE_ASSERT(fldPanelStampCursor, 40);
OFFSET_ASSERT(fldPanelStampCursor, pVtbl, 0);
OFFSET_ASSERT(fldPanelStampCursor, pPrev, 24);
OFFSET_ASSERT(fldPanelStampCursor, pNext, 32);

#ifdef __cplusplus
extern "C" {
#endif
void cmpPartyPanelDraw(fldPanelStampSlot *a0, u64 a1, fldPanelStampCursor *a2, long double a3, long double a4);
void cmpPartyPanelDrawSlotFrame(fldPanelStampSlot *a0, s64 a1, s64 a2, u8 a3, u8 a4, u8 a5, u8 a6, char a7, f32 a8, f32 a9, f32 a10);
void cmpPartyPanelGetSlotPos(f32 *a0, u32 a1, s32 a2, cmpPartyPanelSlot *a3, char a4);
s32 cmpPartyPanelGetEffectColor(s64 a1, s64 a2);
extern f32 cmpPartyPanelEquipIconOffset[33] HIDDEN;
extern u32 cmpPartyPanelEffectColors[5] HIDDEN;
#ifdef __cplusplus
}
#endif
