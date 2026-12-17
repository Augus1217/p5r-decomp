#pragma once

#include "types.h"
#include "forward.h"

struct evtCharaCameraCommandList_tag
{
    u8 unk0[24];
    s64 pMover;
};
SIZE_ASSERT(evtCharaCameraCommandList_tag, 32);
OFFSET_ASSERT(evtCharaCameraCommandList_tag, unk0, 0);
OFFSET_ASSERT(evtCharaCameraCommandList_tag, pMover, 24);

struct wpeSpdPlayer_tag
{
    s64 reqPakFile;
    s32 loadMode;
    u8 unkc[2812];
    s32 stateNum;
    u8 unkb0c[12];
    s32 targetIdx;
    u8 unkb1c[4];
};
SIZE_ASSERT(wpeSpdPlayer_tag, 2848);
OFFSET_ASSERT(wpeSpdPlayer_tag, reqPakFile, 0);
OFFSET_ASSERT(wpeSpdPlayer_tag, loadMode, 8);
OFFSET_ASSERT(wpeSpdPlayer_tag, unkc, 12);
OFFSET_ASSERT(wpeSpdPlayer_tag, stateNum, 2824);
OFFSET_ASSERT(wpeSpdPlayer_tag, unkb0c, 2828);
OFFSET_ASSERT(wpeSpdPlayer_tag, targetIdx, 2840);
OFFSET_ASSERT(wpeSpdPlayer_tag, unkb1c, 2844);

#ifdef __cplusplus
extern "C" {
#endif
void evtCharaCameraCommandListDestructor(evtCharaCameraCommandList_tag *a0);
void wpeSpdPlayerInit(wpeSpdPlayer_tag *a0, s64 a1, s32 a2, s64 a3);
#ifdef __cplusplus
}
#endif
