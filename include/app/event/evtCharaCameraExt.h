#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct evtCharaCameraCommandList_tag
{
    u8 unk0[24]; ///< 0x0
    utlMoverWork_s *pMover; ///< 0x18
} evtCharaCameraCommandList;
SIZE_ASSERT(evtCharaCameraCommandList, 32);
OFFSET_ASSERT(evtCharaCameraCommandList, unk0, 0);
OFFSET_ASSERT(evtCharaCameraCommandList, pMover, 24);

/// Size 0xB20.
typedef struct wpeSpdPlayer_tag
{
    s64 reqPakFile; ///< 0x0
    s32 loadMode; ///< 0x8
    u8 unkc[56]; ///< 0xC
    char nameBuf[2756]; ///< 0x44
    s32 stateNum; ///< 0xB08
    u8 unkb0c[12]; ///< 0xB0C
    s32 targetIdx; ///< 0xB18
    u8 unkb1c[4]; ///< 0xB1C
} wpeSpdPlayer;
SIZE_ASSERT(wpeSpdPlayer, 2848);
OFFSET_ASSERT(wpeSpdPlayer, reqPakFile, 0);
OFFSET_ASSERT(wpeSpdPlayer, loadMode, 8);
OFFSET_ASSERT(wpeSpdPlayer, unkc, 12);
OFFSET_ASSERT(wpeSpdPlayer, nameBuf, 68);
OFFSET_ASSERT(wpeSpdPlayer, stateNum, 2824);
OFFSET_ASSERT(wpeSpdPlayer, unkb0c, 2828);
OFFSET_ASSERT(wpeSpdPlayer, targetIdx, 2840);
OFFSET_ASSERT(wpeSpdPlayer, unkb1c, 2844);

#ifdef __cplusplus
extern "C" {
#endif
void evtCharaCameraCommandListDestructor(evtCharaCameraCommandList *a0) HIDDEN;
void wpeSpdPlayerInit(wpeSpdPlayer *pPlayer, s64 pakName, s32 loadMode, const char *pName);
#ifdef __cplusplus
}
#endif
