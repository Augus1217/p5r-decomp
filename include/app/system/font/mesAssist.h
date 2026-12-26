#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x300.
struct mesAssistList_s
{
    s64 pList; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pData; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pQueue; ///< 0x20
    u8 unk28[4]; ///< 0x28
    s32 pendingKey; ///< 0x2C
    u8 unk30[64]; ///< 0x30
    s32 spriteA; ///< 0x70
    s32 sendKey; ///< 0x74
    u8 unk78[64]; ///< 0x78
    s32 spriteB; ///< 0xB8
    s32 waitKey; ///< 0xBC
    u8 unkc0[64]; ///< 0xC0
    s32 spriteC; ///< 0x100
    s32 ackKey; ///< 0x104
    u8 unk108[64]; ///< 0x108
    s32 spriteD; ///< 0x148
    s32 retryKey; ///< 0x14C
    u8 unk150[64]; ///< 0x150
    s32 spriteE; ///< 0x190
    s32 errKey; ///< 0x194
    u8 unk198[64]; ///< 0x198
    s32 spriteF; ///< 0x1D8
    s32 stopKey; ///< 0x1DC
    u8 unk1e0[64]; ///< 0x1E0
    s32 spriteG; ///< 0x220
    s32 skipKey; ///< 0x224
    u8 unk228[64]; ///< 0x228
    s32 spriteH; ///< 0x268
    s32 endKey; ///< 0x26C
    u8 unk270[64]; ///< 0x270
    s32 spriteI; ///< 0x2B0
    s32 doneKey; ///< 0x2B4
    u8 unk2b8[64]; ///< 0x2B8
    s32 spriteJ; ///< 0x2F8
    s32 readyKey; ///< 0x2FC
};
SIZE_ASSERT(mesAssistList_s, 768);
OFFSET_ASSERT(mesAssistList_s, pList, 0);
OFFSET_ASSERT(mesAssistList_s, flags, 8);
OFFSET_ASSERT(mesAssistList_s, unkc, 12);
OFFSET_ASSERT(mesAssistList_s, pData, 16);
OFFSET_ASSERT(mesAssistList_s, unk18, 24);
OFFSET_ASSERT(mesAssistList_s, pQueue, 32);
OFFSET_ASSERT(mesAssistList_s, unk28, 40);
OFFSET_ASSERT(mesAssistList_s, pendingKey, 44);
OFFSET_ASSERT(mesAssistList_s, unk30, 48);
OFFSET_ASSERT(mesAssistList_s, spriteA, 112);
OFFSET_ASSERT(mesAssistList_s, sendKey, 116);
OFFSET_ASSERT(mesAssistList_s, unk78, 120);
OFFSET_ASSERT(mesAssistList_s, spriteB, 184);
OFFSET_ASSERT(mesAssistList_s, waitKey, 188);
OFFSET_ASSERT(mesAssistList_s, unkc0, 192);
OFFSET_ASSERT(mesAssistList_s, spriteC, 256);
OFFSET_ASSERT(mesAssistList_s, ackKey, 260);
OFFSET_ASSERT(mesAssistList_s, unk108, 264);
OFFSET_ASSERT(mesAssistList_s, spriteD, 328);
OFFSET_ASSERT(mesAssistList_s, retryKey, 332);
OFFSET_ASSERT(mesAssistList_s, unk150, 336);
OFFSET_ASSERT(mesAssistList_s, spriteE, 400);
OFFSET_ASSERT(mesAssistList_s, errKey, 404);
OFFSET_ASSERT(mesAssistList_s, unk198, 408);
OFFSET_ASSERT(mesAssistList_s, spriteF, 472);
OFFSET_ASSERT(mesAssistList_s, stopKey, 476);
OFFSET_ASSERT(mesAssistList_s, unk1e0, 480);
OFFSET_ASSERT(mesAssistList_s, spriteG, 544);
OFFSET_ASSERT(mesAssistList_s, skipKey, 548);
OFFSET_ASSERT(mesAssistList_s, unk228, 552);
OFFSET_ASSERT(mesAssistList_s, spriteH, 616);
OFFSET_ASSERT(mesAssistList_s, endKey, 620);
OFFSET_ASSERT(mesAssistList_s, unk270, 624);
OFFSET_ASSERT(mesAssistList_s, spriteI, 688);
OFFSET_ASSERT(mesAssistList_s, doneKey, 692);
OFFSET_ASSERT(mesAssistList_s, unk2b8, 696);
OFFSET_ASSERT(mesAssistList_s, spriteJ, 760);
OFFSET_ASSERT(mesAssistList_s, readyKey, 764);

/// Size 0x300.
typedef struct mesAssistList_tag
{
    u8 unk0[40]; ///< 0x0
    u8 pendingFlags; ///< 0x28
    u8 unk29[3]; ///< 0x29
    s32 pendingKey; ///< 0x2C
    u8 unk30[64]; ///< 0x30
    u8 sendFlags; ///< 0x70
    u8 unk71[3]; ///< 0x71
    s32 sendKey; ///< 0x74
    u8 unk78[64]; ///< 0x78
    u8 waitFlags; ///< 0xB8
    u8 unkb9[3]; ///< 0xB9
    s32 waitKey; ///< 0xBC
    u8 unkc0[64]; ///< 0xC0
    u8 ackFlags; ///< 0x100
    u8 unk101[3]; ///< 0x101
    s32 ackKey; ///< 0x104
    u8 unk108[64]; ///< 0x108
    u8 retryFlags; ///< 0x148
    u8 unk149[3]; ///< 0x149
    s32 retryKey; ///< 0x14C
    u8 unk150[64]; ///< 0x150
    u8 errFlags; ///< 0x190
    u8 unk191[3]; ///< 0x191
    s32 errKey; ///< 0x194
    u8 unk198[64]; ///< 0x198
    u8 stopFlags; ///< 0x1D8
    u8 unk1d9[3]; ///< 0x1D9
    s32 stopKey; ///< 0x1DC
    u8 unk1e0[64]; ///< 0x1E0
    u8 skipFlags; ///< 0x220
    u8 unk221[3]; ///< 0x221
    s32 skipKey; ///< 0x224
    u8 unk228[64]; ///< 0x228
    u8 endFlags; ///< 0x268
    u8 unk269[3]; ///< 0x269
    s32 endKey; ///< 0x26C
    u8 unk270[64]; ///< 0x270
    u8 doneFlags; ///< 0x2B0
    u8 unk2b1[3]; ///< 0x2B1
    s32 doneKey; ///< 0x2B4
    u8 unk2b8[64]; ///< 0x2B8
    u8 readyFlags; ///< 0x2F8
    u8 unk2f9[3]; ///< 0x2F9
    s32 readyKey; ///< 0x2FC
} mesAssistList_t;
SIZE_ASSERT(mesAssistList_t, 768);
OFFSET_ASSERT(mesAssistList_t, unk0, 0);
OFFSET_ASSERT(mesAssistList_t, pendingFlags, 40);
OFFSET_ASSERT(mesAssistList_t, unk29, 41);
OFFSET_ASSERT(mesAssistList_t, pendingKey, 44);
OFFSET_ASSERT(mesAssistList_t, unk30, 48);
OFFSET_ASSERT(mesAssistList_t, sendFlags, 112);
OFFSET_ASSERT(mesAssistList_t, unk71, 113);
OFFSET_ASSERT(mesAssistList_t, sendKey, 116);
OFFSET_ASSERT(mesAssistList_t, unk78, 120);
OFFSET_ASSERT(mesAssistList_t, waitFlags, 184);
OFFSET_ASSERT(mesAssistList_t, unkb9, 185);
OFFSET_ASSERT(mesAssistList_t, waitKey, 188);
OFFSET_ASSERT(mesAssistList_t, unkc0, 192);
OFFSET_ASSERT(mesAssistList_t, ackFlags, 256);
OFFSET_ASSERT(mesAssistList_t, unk101, 257);
OFFSET_ASSERT(mesAssistList_t, ackKey, 260);
OFFSET_ASSERT(mesAssistList_t, unk108, 264);
OFFSET_ASSERT(mesAssistList_t, retryFlags, 328);
OFFSET_ASSERT(mesAssistList_t, unk149, 329);
OFFSET_ASSERT(mesAssistList_t, retryKey, 332);
OFFSET_ASSERT(mesAssistList_t, unk150, 336);
OFFSET_ASSERT(mesAssistList_t, errFlags, 400);
OFFSET_ASSERT(mesAssistList_t, unk191, 401);
OFFSET_ASSERT(mesAssistList_t, errKey, 404);
OFFSET_ASSERT(mesAssistList_t, unk198, 408);
OFFSET_ASSERT(mesAssistList_t, stopFlags, 472);
OFFSET_ASSERT(mesAssistList_t, unk1d9, 473);
OFFSET_ASSERT(mesAssistList_t, stopKey, 476);
OFFSET_ASSERT(mesAssistList_t, unk1e0, 480);
OFFSET_ASSERT(mesAssistList_t, skipFlags, 544);
OFFSET_ASSERT(mesAssistList_t, unk221, 545);
OFFSET_ASSERT(mesAssistList_t, skipKey, 548);
OFFSET_ASSERT(mesAssistList_t, unk228, 552);
OFFSET_ASSERT(mesAssistList_t, endFlags, 616);
OFFSET_ASSERT(mesAssistList_t, unk269, 617);
OFFSET_ASSERT(mesAssistList_t, endKey, 620);
OFFSET_ASSERT(mesAssistList_t, unk270, 624);
OFFSET_ASSERT(mesAssistList_t, doneFlags, 688);
OFFSET_ASSERT(mesAssistList_t, unk2b1, 689);
OFFSET_ASSERT(mesAssistList_t, doneKey, 692);
OFFSET_ASSERT(mesAssistList_t, unk2b8, 696);
OFFSET_ASSERT(mesAssistList_t, readyFlags, 760);
OFFSET_ASSERT(mesAssistList_t, unk2f9, 761);
OFFSET_ASSERT(mesAssistList_t, readyKey, 764);

/// Size 0x1.
struct mesAssist_F11130_ret_t
{
    u8 flags; ///< 0x0
};
SIZE_ASSERT(mesAssist_F11130_ret_t, 1);
OFFSET_ASSERT(mesAssist_F11130_ret_t, flags, 0);

#ifdef __cplusplus
extern "C" {
#endif
void mesAssistProcessStart(void);
void *mesAssistMessageCalc(gfdTask *id, f32 deltaTime) HIDDEN;
void *mesAssistGetSpriteWork(s32 slotId);
mesAssist_F11130_ret_t *mesAssistFindSlot(mesAssistList_t *pList, s32 key);
iitem_s *mesAssistGetSpriteFirst(s32 a1);
iitem_s *mesAssistGetSpriteSecond(s32 a1);
void *mesAssistGetEntry(s32 index);
s32 mesSyncSpriteMessageAssist(void);
void mesSetDataMessageAssist(void *pData);
s64 mesAssistRequest(s64 a1, s64 a2, u32 a3, u32 a4, u32 a5);
s32 mesAssistRequestSimple(s64 a1, s64 a2, u32 a3, u32 a4);
s32 mesChkStateMessageAssist(void);
s32 mesChkStateMessageAssistEx(s32 speakerID, s32 Index);
void mesResetMessageAssist(void);
s64 mesAssistListResetSprite_NOTACTIVE(ilist_s **a1);
void mesStopMessageAssist(void);
s32 itfMsgFindAssistIndex(s64 a1, s64 a2);
s32 itfMsgGetAssistId(s64 a1);
extern u32 MES_ASSIST_SLOT_VALUE_TABLE[3] HIDDEN;
extern u32 MES_ASSIST_ALT_VALUE_TABLE[3] HIDDEN;
extern mesAssistList_s *mesAssistList HIDDEN;
#ifdef __cplusplus
}
#endif
