#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC0.
typedef struct appPakLoadRequestNode_tag
{
    s32 isDone; ///< 0x0
    s32 state; ///< 0x4
    u8 name[128]; ///< 0x8
    s32 dataSize; ///< 0x88
    s16 loadCount; ///< 0x8C
    u8 unk8e[10]; ///< 0x8E
    s64 pData; ///< 0x98
    u8 unka0[8]; ///< 0xA0
    s64 pLoader; ///< 0xA8
    s64 pCacheNode; ///< 0xB0
    u8 isCached; ///< 0xB8
    u8 pad_b9[7]; ///< 0xB9
} appPakLoadRequestNode;
SIZE_ASSERT(appPakLoadRequestNode, 192);
OFFSET_ASSERT(appPakLoadRequestNode, isDone, 0);
OFFSET_ASSERT(appPakLoadRequestNode, state, 4);
OFFSET_ASSERT(appPakLoadRequestNode, name, 8);
OFFSET_ASSERT(appPakLoadRequestNode, dataSize, 136);
OFFSET_ASSERT(appPakLoadRequestNode, loadCount, 140);
OFFSET_ASSERT(appPakLoadRequestNode, unk8e, 142);
OFFSET_ASSERT(appPakLoadRequestNode, pData, 152);
OFFSET_ASSERT(appPakLoadRequestNode, unka0, 160);
OFFSET_ASSERT(appPakLoadRequestNode, pLoader, 168);
OFFSET_ASSERT(appPakLoadRequestNode, pCacheNode, 176);
OFFSET_ASSERT(appPakLoadRequestNode, isCached, 184);

#ifdef __cplusplus
extern "C" {
#endif
s32 appPakFileGetLoadState(char *a0);
void gameTitleStubNop(void);
s32 cmpPressAnyGetLayout(void);
void gameAppUpdateStubA(void);
void gameAppUpdateStubB(void);
void appPakEmptyStub(void);
s32 appPakSlotAcquire(s32 a1, u32 *a2, s32 *a3);
s32 appPakSlotTryReserve(s64 a1);
s32 appPakFileSlotStart(s64 a1);
s32 appPakFileBusyBegin(void);
s32 appPakFileSlotEnd(s64 a1);
void appPakReadNoop(void);
s64 appPakLoadThreadMain(void) HIDDEN;
void appPakRequestUpdateLoad(appPakLoadRequestNode *pNode) HIDDEN;
void appPakFileListAddEntries(appPakLoadRequestNode *pNode);
s64 appPakFileListAdd(s64 a1, s64 a2, s64 a3, s64 a4);
void appPakInitNoop(void);
s32 appPakIsInstalled(void);
void appPakUpdateNoop(void);
s32 appPakIsDownloading(void);
void appPakTermNoop(void);
extern u8 pakFileSlotTable[86016] HIDDEN;
#ifdef __cplusplus
}
#endif
