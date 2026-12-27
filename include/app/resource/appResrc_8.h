#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
struct appResrcKfEventEntry
{
    u8 unk0[4]; ///< 0x0
    u16 major; ///< 0x4
    u16 minor; ///< 0x6
    u8 unk8[4]; ///< 0x8
    u16 linkId; ///< 0xC
    u8 linkSub; ///< 0xE
    u8 linkNo; ///< 0xF
    u8 unk10[4]; ///< 0x10
};
SIZE_ASSERT(appResrcKfEventEntry, 20);
OFFSET_ASSERT(appResrcKfEventEntry, unk0, 0);
OFFSET_ASSERT(appResrcKfEventEntry, major, 4);
OFFSET_ASSERT(appResrcKfEventEntry, minor, 6);
OFFSET_ASSERT(appResrcKfEventEntry, unk8, 8);
OFFSET_ASSERT(appResrcKfEventEntry, linkId, 12);
OFFSET_ASSERT(appResrcKfEventEntry, linkSub, 14);
OFFSET_ASSERT(appResrcKfEventEntry, linkNo, 15);
OFFSET_ASSERT(appResrcKfEventEntry, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s32 appResrcLoadKfEvent(void);
s64 fldLocalFindKfEvent(s64 a1, s64 a2, s64 a3);
s32 appResrcKfEventFindLink(s32 major, s32 minor, s32 no, u32 *pLinkId, u32 *pLinkSub, u32 *pLinkNo);
s32 appResrcGetKfEventCount(void);
s64 appResrcGetKfEventEntry(s64 a1);
extern s32 appResrcKfEventCount HIDDEN;
extern appResrcKfEventEntry *appResrcKfEventTable HIDDEN;
#ifdef __cplusplus
}
#endif
