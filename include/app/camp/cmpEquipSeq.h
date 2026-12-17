#pragma once

#include "types.h"
#include "forward.h"

struct cmpEquipChgPcState_tag
{
    u8 unk0[38];
    s16 listIndex;
    s16 equipId;
    u8 unk2a[32];
    s16 listCursor;
    s16 state;
    u8 unk4e[12286];
    s16 cachedValue;
    u8 unk304e[2];
};
SIZE_ASSERT(cmpEquipChgPcState_tag, 12368);
OFFSET_ASSERT(cmpEquipChgPcState_tag, unk0, 0);
OFFSET_ASSERT(cmpEquipChgPcState_tag, listIndex, 38);
OFFSET_ASSERT(cmpEquipChgPcState_tag, equipId, 40);
OFFSET_ASSERT(cmpEquipChgPcState_tag, unk2a, 42);
OFFSET_ASSERT(cmpEquipChgPcState_tag, listCursor, 74);
OFFSET_ASSERT(cmpEquipChgPcState_tag, state, 76);
OFFSET_ASSERT(cmpEquipChgPcState_tag, unk4e, 78);
OFFSET_ASSERT(cmpEquipChgPcState_tag, cachedValue, 12364);
OFFSET_ASSERT(cmpEquipChgPcState_tag, unk304e, 12366);

struct cmpEquipSeqState_tag
{
    u8 unk0[88];
    s64 pState;
};
SIZE_ASSERT(cmpEquipSeqState_tag, 96);
OFFSET_ASSERT(cmpEquipSeqState_tag, unk0, 0);
OFFSET_ASSERT(cmpEquipSeqState_tag, pState, 88);

struct cmpEquipSequenceWork_tag
{
    u8 unk0[38];
    s16 listIndex;
    s16 equipId;
    s16 rowIndex;
    s16 colIndex;
    u8 unk2e[28];
    s16 listCursor;
    s16 cellState;
    u8 unk4e[13882];
    s64 pTask;
};
SIZE_ASSERT(cmpEquipSequenceWork_tag, 13968);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, unk0, 0);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, listIndex, 38);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, equipId, 40);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, rowIndex, 42);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, colIndex, 44);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, unk2e, 46);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, listCursor, 74);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, cellState, 76);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, unk4e, 78);
OFFSET_ASSERT(cmpEquipSequenceWork_tag, pTask, 13960);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpEquipSequence(u32 *a0, u8 *a1, cmpEquipSequenceWork_tag *a2, cmpEquipSeqState_tag *a3);
char cmpEquipChgEquip(_cmp_equip_draw_type *equip_menu);
s64 cmpEquipChgPcSel(cmpEquipChgPcState_tag *a0, s64 a1, s64 a3);
#ifdef __cplusplus
}
#endif
