#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x3050.
typedef struct cmpEquipChgPcState_tag
{
    u8 unk0[38]; ///< 0x0
    s16 listIndex; ///< 0x26
    s16 equipId; ///< 0x28
    u8 unk2a[10]; ///< 0x2A
    u16 equipIdList[11]; ///< 0x34
    s16 listCursor; ///< 0x4A
    s16 state; ///< 0x4C
    u8 unk4e[12286]; ///< 0x4E
    s16 cachedValue; ///< 0x304C
    u8 unk304e[2]; ///< 0x304E
} cmpEquipChgPcState;
SIZE_ASSERT(cmpEquipChgPcState, 12368);
OFFSET_ASSERT(cmpEquipChgPcState, unk0, 0);
OFFSET_ASSERT(cmpEquipChgPcState, listIndex, 38);
OFFSET_ASSERT(cmpEquipChgPcState, equipId, 40);
OFFSET_ASSERT(cmpEquipChgPcState, unk2a, 42);
OFFSET_ASSERT(cmpEquipChgPcState, equipIdList, 52);
OFFSET_ASSERT(cmpEquipChgPcState, listCursor, 74);
OFFSET_ASSERT(cmpEquipChgPcState, state, 76);
OFFSET_ASSERT(cmpEquipChgPcState, unk4e, 78);
OFFSET_ASSERT(cmpEquipChgPcState, cachedValue, 12364);
OFFSET_ASSERT(cmpEquipChgPcState, unk304e, 12366);

/// Size 0x60.
typedef struct cmpEquipSeqState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 tableKey; ///< 0x10
    u8 unk18[64]; ///< 0x18
    s64 pState; ///< 0x58
} cmpEquipSeqState;
SIZE_ASSERT(cmpEquipSeqState, 96);
OFFSET_ASSERT(cmpEquipSeqState, unk0, 0);
OFFSET_ASSERT(cmpEquipSeqState, tableKey, 16);
OFFSET_ASSERT(cmpEquipSeqState, unk18, 24);
OFFSET_ASSERT(cmpEquipSeqState, pState, 88);

/// Size 0x3690.
typedef struct cmpEquipSequenceWork_tag
{
    u8 unk0[4]; ///< 0x0
    gfdCommonVec2 exitVec; ///< 0x4
    u16 exitState; ///< 0xC
    u8 unke[24]; ///< 0xE
    s16 listIndex; ///< 0x26
    s16 equipId; ///< 0x28
    s16 rowIndex; ///< 0x2A
    s16 colIndex; ///< 0x2C
    u8 unk2e[8]; ///< 0x2E
    u16 slotList[10]; ///< 0x36
    s16 listCursor; ///< 0x4A
    s16 cellState; ///< 0x4C
    u8 unk4e[12286]; ///< 0x4E
    s16 seqCounter; ///< 0x304C
    u8 unk304e[1594]; ///< 0x304E
    s64 pTask; ///< 0x3688
} cmpEquipSequenceWork;
SIZE_ASSERT(cmpEquipSequenceWork, 13968);
OFFSET_ASSERT(cmpEquipSequenceWork, unk0, 0);
OFFSET_ASSERT(cmpEquipSequenceWork, exitVec, 4);
OFFSET_ASSERT(cmpEquipSequenceWork, exitState, 12);
OFFSET_ASSERT(cmpEquipSequenceWork, unke, 14);
OFFSET_ASSERT(cmpEquipSequenceWork, listIndex, 38);
OFFSET_ASSERT(cmpEquipSequenceWork, equipId, 40);
OFFSET_ASSERT(cmpEquipSequenceWork, rowIndex, 42);
OFFSET_ASSERT(cmpEquipSequenceWork, colIndex, 44);
OFFSET_ASSERT(cmpEquipSequenceWork, unk2e, 46);
OFFSET_ASSERT(cmpEquipSequenceWork, slotList, 54);
OFFSET_ASSERT(cmpEquipSequenceWork, listCursor, 74);
OFFSET_ASSERT(cmpEquipSequenceWork, cellState, 76);
OFFSET_ASSERT(cmpEquipSequenceWork, unk4e, 78);
OFFSET_ASSERT(cmpEquipSequenceWork, seqCounter, 12364);
OFFSET_ASSERT(cmpEquipSequenceWork, unk304e, 12366);
OFFSET_ASSERT(cmpEquipSequenceWork, pTask, 13960);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpEquipSequence(u32 *a0, u8 *a1, cmpEquipSequenceWork *a2, cmpEquipSeqState *a3);
char cmpEquipChgEquip(_cmp_equip_draw_type *pEquipMenu);
s32 cmpEquipChgPcSel(cmpEquipChgPcState *a0, s64 a1, s64 a3);
#ifdef __cplusplus
}
#endif
