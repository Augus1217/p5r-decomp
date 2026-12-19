#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"

/// Size 0x258.
typedef struct cmpPersonaList_tag
{
    u8 unk0; ///< 0x0
    u8 unk1[27]; ///< 0x1
    s32 mode; ///< 0x1C
    s32 state; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 unk24; ///< 0x28
    s64 unk2c; ///< 0x30
    _cmpSeqBase_t seqA; ///< 0x38
    _cmpSeqBase_t seqB; ///< 0x58
    _cmpSeqBase_t seqC; ///< 0x78
    _cmpSeqBase_t seqD; ///< 0x98
    _cmpStateBase_t stateA; ///< 0xB8
    _cmpStateBase_t stateB; ///< 0xD0
    _cmpStateBase_t stateC; ///< 0xE8
    _cmpStateBase_t stateD; ///< 0x100
    u8 unk118[24]; ///< 0x118
    s16 unk12c; ///< 0x130
    u8 unk12e[20]; ///< 0x132
    s16 rowNum; ///< 0x146
    u8 unk148[2]; ///< 0x148
    s16 personaCount; ///< 0x14A
    u8 pad_14c[4]; ///< 0x14C
    s64 pSlotTable; ///< 0x150
    u8 skillCardSel; ///< 0x158
    u8 unk151[7]; ///< 0x159
    s64 unk158; ///< 0x160
    u8 unk160[232]; ///< 0x168
    s64 unk248; ///< 0x250
} cmpPersonaList;
SIZE_ASSERT(cmpPersonaList, 600);
OFFSET_ASSERT(cmpPersonaList, unk0, 0);
OFFSET_ASSERT(cmpPersonaList, unk1, 1);
OFFSET_ASSERT(cmpPersonaList, mode, 28);
OFFSET_ASSERT(cmpPersonaList, state, 32);
OFFSET_ASSERT(cmpPersonaList, unk24, 40);
OFFSET_ASSERT(cmpPersonaList, unk2c, 48);
OFFSET_ASSERT(cmpPersonaList, seqA, 56);
OFFSET_ASSERT(cmpPersonaList, seqB, 88);
OFFSET_ASSERT(cmpPersonaList, seqC, 120);
OFFSET_ASSERT(cmpPersonaList, seqD, 152);
OFFSET_ASSERT(cmpPersonaList, stateA, 184);
OFFSET_ASSERT(cmpPersonaList, stateB, 208);
OFFSET_ASSERT(cmpPersonaList, stateC, 232);
OFFSET_ASSERT(cmpPersonaList, stateD, 256);
OFFSET_ASSERT(cmpPersonaList, unk118, 280);
OFFSET_ASSERT(cmpPersonaList, unk12c, 304);
OFFSET_ASSERT(cmpPersonaList, unk12e, 306);
OFFSET_ASSERT(cmpPersonaList, rowNum, 326);
OFFSET_ASSERT(cmpPersonaList, unk148, 328);
OFFSET_ASSERT(cmpPersonaList, personaCount, 330);
OFFSET_ASSERT(cmpPersonaList, pSlotTable, 336);
OFFSET_ASSERT(cmpPersonaList, skillCardSel, 344);
OFFSET_ASSERT(cmpPersonaList, unk151, 345);
OFFSET_ASSERT(cmpPersonaList, unk158, 352);
OFFSET_ASSERT(cmpPersonaList, unk160, 360);
OFFSET_ASSERT(cmpPersonaList, unk248, 592);

#ifdef __cplusplus
extern "C" {
#endif
void cmpInitCampStatus(_cmp_status_draw_type *cmpStatusDraw);
s64 cmpRebuildPersonaList(cmpPersonaList *a0, u32 a1);
#ifdef __cplusplus
}
#endif
