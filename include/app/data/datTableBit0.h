#pragma once

#include "types.h"
#include "forward.h"

struct datTableEntry_tag
{
    u8 unk0[2];
    s16 flags;
    s16 idCore;
    s16 idSub;
    s16 idAlt;
    s16 idAltSub;
    s16 idGroup;
    s16 idGroupSub;
    s16 idLink;
    s16 idLinkSub;
    u8 unk14[4];
};
SIZE_ASSERT(datTableEntry_tag, 24);
OFFSET_ASSERT(datTableEntry_tag, unk0, 0);
OFFSET_ASSERT(datTableEntry_tag, flags, 2);
OFFSET_ASSERT(datTableEntry_tag, idCore, 4);
OFFSET_ASSERT(datTableEntry_tag, idSub, 6);
OFFSET_ASSERT(datTableEntry_tag, idAlt, 8);
OFFSET_ASSERT(datTableEntry_tag, idAltSub, 10);
OFFSET_ASSERT(datTableEntry_tag, idGroup, 12);
OFFSET_ASSERT(datTableEntry_tag, idGroupSub, 14);
OFFSET_ASSERT(datTableEntry_tag, idLink, 16);
OFFSET_ASSERT(datTableEntry_tag, idLinkSub, 18);
OFFSET_ASSERT(datTableEntry_tag, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
char *datEnemyGetName(u16 index);
s32 datTableIsPersonaId(u16 id);
datTableEntry_tag *datTableFindByID(u16 id);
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
