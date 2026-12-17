#pragma once

#include "types.h"
#include "forward.h"

struct mesAssistList_tag
{
    u8 unk0[40];
    u8 pendingFlags;
    u8 unk29[3];
    s32 pendingKey;
    u8 unk30[64];
    u8 sendFlags;
    u8 unk71[3];
    s32 sendKey;
    u8 unk78[64];
    u8 waitFlags;
    u8 unkb9[3];
    s32 waitKey;
    u8 unkc0[64];
    u8 ackFlags;
    u8 unk101[3];
    s32 ackKey;
    u8 unk108[64];
    u8 retryFlags;
    u8 unk149[3];
    s32 retryKey;
    u8 unk150[64];
    u8 errFlags;
    u8 unk191[3];
    s32 errKey;
    u8 unk198[64];
    u8 stopFlags;
    u8 unk1d9[3];
    s32 stopKey;
    u8 unk1e0[64];
    u8 skipFlags;
    u8 unk221[3];
    s32 skipKey;
    u8 unk228[64];
    u8 endFlags;
    u8 unk269[3];
    s32 endKey;
    u8 unk270[64];
    u8 doneFlags;
    u8 unk2b1[3];
    s32 doneKey;
    u8 unk2b8[64];
    u8 readyFlags;
    u8 unk2f9[3];
    s32 readyKey;
};
SIZE_ASSERT(mesAssistList_tag, 768);
OFFSET_ASSERT(mesAssistList_tag, unk0, 0);
OFFSET_ASSERT(mesAssistList_tag, pendingFlags, 40);
OFFSET_ASSERT(mesAssistList_tag, unk29, 41);
OFFSET_ASSERT(mesAssistList_tag, pendingKey, 44);
OFFSET_ASSERT(mesAssistList_tag, unk30, 48);
OFFSET_ASSERT(mesAssistList_tag, sendFlags, 112);
OFFSET_ASSERT(mesAssistList_tag, unk71, 113);
OFFSET_ASSERT(mesAssistList_tag, sendKey, 116);
OFFSET_ASSERT(mesAssistList_tag, unk78, 120);
OFFSET_ASSERT(mesAssistList_tag, waitFlags, 184);
OFFSET_ASSERT(mesAssistList_tag, unkb9, 185);
OFFSET_ASSERT(mesAssistList_tag, waitKey, 188);
OFFSET_ASSERT(mesAssistList_tag, unkc0, 192);
OFFSET_ASSERT(mesAssistList_tag, ackFlags, 256);
OFFSET_ASSERT(mesAssistList_tag, unk101, 257);
OFFSET_ASSERT(mesAssistList_tag, ackKey, 260);
OFFSET_ASSERT(mesAssistList_tag, unk108, 264);
OFFSET_ASSERT(mesAssistList_tag, retryFlags, 328);
OFFSET_ASSERT(mesAssistList_tag, unk149, 329);
OFFSET_ASSERT(mesAssistList_tag, retryKey, 332);
OFFSET_ASSERT(mesAssistList_tag, unk150, 336);
OFFSET_ASSERT(mesAssistList_tag, errFlags, 400);
OFFSET_ASSERT(mesAssistList_tag, unk191, 401);
OFFSET_ASSERT(mesAssistList_tag, errKey, 404);
OFFSET_ASSERT(mesAssistList_tag, unk198, 408);
OFFSET_ASSERT(mesAssistList_tag, stopFlags, 472);
OFFSET_ASSERT(mesAssistList_tag, unk1d9, 473);
OFFSET_ASSERT(mesAssistList_tag, stopKey, 476);
OFFSET_ASSERT(mesAssistList_tag, unk1e0, 480);
OFFSET_ASSERT(mesAssistList_tag, skipFlags, 544);
OFFSET_ASSERT(mesAssistList_tag, unk221, 545);
OFFSET_ASSERT(mesAssistList_tag, skipKey, 548);
OFFSET_ASSERT(mesAssistList_tag, unk228, 552);
OFFSET_ASSERT(mesAssistList_tag, endFlags, 616);
OFFSET_ASSERT(mesAssistList_tag, unk269, 617);
OFFSET_ASSERT(mesAssistList_tag, endKey, 620);
OFFSET_ASSERT(mesAssistList_tag, unk270, 624);
OFFSET_ASSERT(mesAssistList_tag, doneFlags, 688);
OFFSET_ASSERT(mesAssistList_tag, unk2b1, 689);
OFFSET_ASSERT(mesAssistList_tag, doneKey, 692);
OFFSET_ASSERT(mesAssistList_tag, unk2b8, 696);
OFFSET_ASSERT(mesAssistList_tag, readyFlags, 760);
OFFSET_ASSERT(mesAssistList_tag, unk2f9, 761);
OFFSET_ASSERT(mesAssistList_tag, readyKey, 764);

struct mesAssist_F11130_ret_t
{
    u8 flags;
};
SIZE_ASSERT(mesAssist_F11130_ret_t, 1);
OFFSET_ASSERT(mesAssist_F11130_ret_t, flags, 0);

#ifdef __cplusplus
extern "C" {
#endif
void mesAssistProcessStart(void);
void *mesAssistMessageCalc(gfdTask_tag *id, f32 deltaTime);
s64 mesAssistGetSpriteWork(s64 a1);
mesAssist_F11130_ret_t *mesAssistFindSlot(mesAssistList_tag *a0, s32 a1);
iitem_s *mesAssistGetSpriteFirst(s32 a1);
iitem_s *mesAssistGetSpriteSecond(s32 a1);
s64 mesAssistGetEntry(s64 a1);
s32 mesSyncSpriteMessageAssist(void);
void mesSetDataMessageAssist(void *pData);
s64 mesAssistRequest(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 mesAssistRequestSimple(s64 a1, s64 a1_, s64 a3, s64 a4);
s32 mesChkStateMessageAssist(void);
s32 mesChkStateMessageAssistEx(s32 speakerID, s32 Index);
void mesResetMessageAssist(void);
s64 mesAssistListResetSprite_NOTACTIVE(ilist_s **a1);
void mesStopMessageAssist(void);
s64 itfMsgFindAssistIndex(s64 a1, s64 a1_);
s64 itfMsgGetAssistId(s64 a1);
#ifdef __cplusplus
}
#endif
