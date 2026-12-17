#pragma once

#include "types.h"
#include "forward.h"

struct appPakLoadRequestNode_tag
{
    s32 isDone;
    s32 state;
    u8 name[128];
    s32 dataSize;
    s16 loadCount;
    u8 unk8e[10];
    s64 pData;
    u8 unka0[8];
    s64 pLoader;
    s64 pCacheNode;
    u8 isCached;
    u8 pad_b9[7];
};
SIZE_ASSERT(appPakLoadRequestNode_tag, 192);
OFFSET_ASSERT(appPakLoadRequestNode_tag, isDone, 0);
OFFSET_ASSERT(appPakLoadRequestNode_tag, state, 4);
OFFSET_ASSERT(appPakLoadRequestNode_tag, name, 8);
OFFSET_ASSERT(appPakLoadRequestNode_tag, dataSize, 136);
OFFSET_ASSERT(appPakLoadRequestNode_tag, loadCount, 140);
OFFSET_ASSERT(appPakLoadRequestNode_tag, unk8e, 142);
OFFSET_ASSERT(appPakLoadRequestNode_tag, pData, 152);
OFFSET_ASSERT(appPakLoadRequestNode_tag, unka0, 160);
OFFSET_ASSERT(appPakLoadRequestNode_tag, pLoader, 168);
OFFSET_ASSERT(appPakLoadRequestNode_tag, pCacheNode, 176);
OFFSET_ASSERT(appPakLoadRequestNode_tag, isCached, 184);

#ifdef __cplusplus
extern "C" {
#endif
s64 appPakFileGetLoadState(char *a0);
void gameTitleStubNop(void);
s64 cmpPressAnyGetLayout(void);
void gameAppUpdateStubA(void);
void gameAppUpdateStubB(void);
void appPakEmptyStub(void);
s64 appPakSlotAcquire(s32 a1, u32 *a1_, s32 *a3);
s64 appPakSlotTryReserve(s64 a1);
s64 appPakFileSlotStart(s64 a1);
s64 appPakFileBusyBegin(void);
s64 appPakFileSlotEnd(s64 a1);
void appPakReadNoop(void);
s64 appPakLoadThreadMain(void);
void appPakRequestUpdateLoad(appPakLoadRequestNode_tag *a0);
__n128 appPakFileListAddEntries(appPakLoadRequestNode_tag *a0);
s64 appPakFileListAdd(s64 a1, s64 a1_, s64 a3, s64 a4);
void appPakInitNoop(void);
s64 appPakIsInstalled(void);
void appPakUpdateNoop(void);
s64 appPakIsDownloading(void);
void appPakTermNoop(void);
#ifdef __cplusplus
}
#endif
