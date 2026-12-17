#pragma once

#include "types.h"
#include "forward.h"

struct cmpPersonaList_tag
{
    u8 unk0;
    u8 unk1[31];
    s32 state;
    u8 pad_24[4];
    s64 unk24;
    s64 unk2c;
    u8 unk34[248];
    s16 unk12c;
    u8 unk12e[24];
    s16 personaCount;
    u8 pad_14c[4];
    s64 pSlotTable;
    u8 skillCardSel;
    u8 unk151[7];
    s64 unk158;
    u8 unk160[232];
    s64 unk248;
};
SIZE_ASSERT(cmpPersonaList_tag, 600);
OFFSET_ASSERT(cmpPersonaList_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaList_tag, unk1, 1);
OFFSET_ASSERT(cmpPersonaList_tag, state, 32);
OFFSET_ASSERT(cmpPersonaList_tag, unk24, 40);
OFFSET_ASSERT(cmpPersonaList_tag, unk2c, 48);
OFFSET_ASSERT(cmpPersonaList_tag, unk34, 56);
OFFSET_ASSERT(cmpPersonaList_tag, unk12c, 304);
OFFSET_ASSERT(cmpPersonaList_tag, unk12e, 306);
OFFSET_ASSERT(cmpPersonaList_tag, personaCount, 330);
OFFSET_ASSERT(cmpPersonaList_tag, pSlotTable, 336);
OFFSET_ASSERT(cmpPersonaList_tag, skillCardSel, 344);
OFFSET_ASSERT(cmpPersonaList_tag, unk151, 345);
OFFSET_ASSERT(cmpPersonaList_tag, unk158, 352);
OFFSET_ASSERT(cmpPersonaList_tag, unk160, 360);
OFFSET_ASSERT(cmpPersonaList_tag, unk248, 592);

#ifdef __cplusplus
extern "C" {
#endif
void cmpInitCampStatus(_cmp_status_draw_type *cmpStatusDraw);
s64 cmpRebuildPersonaList(cmpPersonaList_tag *a0, u32 a1);
#ifdef __cplusplus
}
#endif
