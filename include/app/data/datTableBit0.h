#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct datTableEntry_tag
{
    s16 idMain; ///< 0x0
    s16 flags; ///< 0x2
    s16 idCore; ///< 0x4
    s16 idSub; ///< 0x6
    s16 idAlt; ///< 0x8
    s16 idAltSub; ///< 0xA
    s16 idGroup; ///< 0xC
    s16 idGroupSub; ///< 0xE
    s16 idLink; ///< 0x10
    s16 idLinkSub; ///< 0x12
    u8 unk14[4]; ///< 0x14
} datTableEntry;
SIZE_ASSERT(datTableEntry, 24);
OFFSET_ASSERT(datTableEntry, idMain, 0);
OFFSET_ASSERT(datTableEntry, flags, 2);
OFFSET_ASSERT(datTableEntry, idCore, 4);
OFFSET_ASSERT(datTableEntry, idSub, 6);
OFFSET_ASSERT(datTableEntry, idAlt, 8);
OFFSET_ASSERT(datTableEntry, idAltSub, 10);
OFFSET_ASSERT(datTableEntry, idGroup, 12);
OFFSET_ASSERT(datTableEntry, idGroupSub, 14);
OFFSET_ASSERT(datTableEntry, idLink, 16);
OFFSET_ASSERT(datTableEntry, idLinkSub, 18);
OFFSET_ASSERT(datTableEntry, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
char *datEnemyGetName(u16 index);
s32 datTableIsPersonaId(u16 id);
datTableEntry *datTableFindByID(u16 id);
s64 datTableGetFlagBit0(s64 a1, s64 a1_);
s32 datTableGetFlagBit1(u32 groupId, u32 key);
s32 datTableGetFlagBit2(u32 groupId, u32 key);
s32 datTableGetFlagBit3(u32 groupId, u32 key);
s64 datTableGetGroupFlagBit0(s64 a1);
s32 datTableGetGroupFlagBit1(u32 groupId);
s32 datTableGetGroupFlagBit2(u32 groupId);
s64 datTableGetBit0(s64 a1);
s64 datTableGetBit1(s64 a1);
#ifdef __cplusplus
}
#endif
