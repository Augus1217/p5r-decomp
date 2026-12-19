#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x6D8.
typedef struct cmpPartyDetailWork_tag
{
    u8 unk0[184]; ///< 0x0
    u8 flags; ///< 0xB8
    u8 unkb9[171]; ///< 0xB9
    f32 scrollPos; ///< 0x164
    s32 cursorIndex; ///< 0x168
    s32 prevIndex; ///< 0x16C
    u8 unk170[1364]; ///< 0x170
    f32 colorR; ///< 0x6C4
    f32 colorG; ///< 0x6C8
    f32 colorB; ///< 0x6CC
    u8 state; ///< 0x6D0
    u8 unk6d1[7]; ///< 0x6D1
} cmpPartyDetailWork;
SIZE_ASSERT(cmpPartyDetailWork, 1752);
OFFSET_ASSERT(cmpPartyDetailWork, unk0, 0);
OFFSET_ASSERT(cmpPartyDetailWork, flags, 184);
OFFSET_ASSERT(cmpPartyDetailWork, unkb9, 185);
OFFSET_ASSERT(cmpPartyDetailWork, scrollPos, 356);
OFFSET_ASSERT(cmpPartyDetailWork, cursorIndex, 360);
OFFSET_ASSERT(cmpPartyDetailWork, prevIndex, 364);
OFFSET_ASSERT(cmpPartyDetailWork, unk170, 368);
OFFSET_ASSERT(cmpPartyDetailWork, colorR, 1732);
OFFSET_ASSERT(cmpPartyDetailWork, colorG, 1736);
OFFSET_ASSERT(cmpPartyDetailWork, colorB, 1740);
OFFSET_ASSERT(cmpPartyDetailWork, state, 1744);
OFFSET_ASSERT(cmpPartyDetailWork, unk6d1, 1745);

/// Size 0x550.
typedef struct cmpPartyPageWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[140]; ///< 0xC
    u8 pageFlags; ///< 0x98
    u8 unk99[179]; ///< 0x99
    s32 savedPage; ///< 0x14C
    s32 savedSlot; ///< 0x150
    u8 unk154[1004]; ///< 0x154
    u8 pageState; ///< 0x540
    u8 unk541[3]; ///< 0x541
    f32 posX; ///< 0x544
    f32 posY; ///< 0x548
    u8 unk54c[4]; ///< 0x54C
} cmpPartyPageWork;
SIZE_ASSERT(cmpPartyPageWork, 1360);
OFFSET_ASSERT(cmpPartyPageWork, unk0, 0);
OFFSET_ASSERT(cmpPartyPageWork, flags, 8);
OFFSET_ASSERT(cmpPartyPageWork, unkc, 12);
OFFSET_ASSERT(cmpPartyPageWork, pageFlags, 152);
OFFSET_ASSERT(cmpPartyPageWork, unk99, 153);
OFFSET_ASSERT(cmpPartyPageWork, savedPage, 332);
OFFSET_ASSERT(cmpPartyPageWork, savedSlot, 336);
OFFSET_ASSERT(cmpPartyPageWork, unk154, 340);
OFFSET_ASSERT(cmpPartyPageWork, pageState, 1344);
OFFSET_ASSERT(cmpPartyPageWork, unk541, 1345);
OFFSET_ASSERT(cmpPartyPageWork, posX, 1348);
OFFSET_ASSERT(cmpPartyPageWork, posY, 1352);
OFFSET_ASSERT(cmpPartyPageWork, unk54c, 1356);

/// Size 0x420.
typedef struct cmpPartyRowWork_tag
{
    u8 unk0[1044]; ///< 0x0
    f32 offsetX; ///< 0x414
    f32 offsetY; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
} cmpPartyRowWork;
SIZE_ASSERT(cmpPartyRowWork, 1056);
OFFSET_ASSERT(cmpPartyRowWork, unk0, 0);
OFFSET_ASSERT(cmpPartyRowWork, offsetX, 1044);
OFFSET_ASSERT(cmpPartyRowWork, offsetY, 1048);
OFFSET_ASSERT(cmpPartyRowWork, unk41c, 1052);

#ifdef __cplusplus
extern "C" {
#endif
void cmpPersonaPanelUpdate(void *a0);
void cmpPartyPageDraw(void *a0, u8 a1, f32 a2, f32 a3, long double a4);
f32 cmpPartyPageUpdate(cmpPartyRowWork *a1, s16 a2, u32 a3, u8 a4, f32 a5, f32 a6, f32 a7);
#ifdef __cplusplus
void cmpPartyPageInput(cmpPersonaMouseWork *a1);
#else
void cmpPartyPageInput(void *a1);
#endif
void cmpPersonaSelectDraw(void *a0);
void cmpPersonaSelectUpdate(void *a0);
void cmpPersonaDetailDraw(void *a0);
void cmpPersonaDetailUpdate(cmpPartyPageWork *a0);
void cmpPartyDetailUpdateBlend(cmpPartyDetailWork *a0);
#ifdef __cplusplus
s32 cmpRootPageContentDraw(cmpPersonaMouseWork *a1);
#else
s32 cmpRootPageContentDraw(void *a1);
#endif
extern f32 cmpPartyFloatSet[6] HIDDEN;
extern f32 cmpPartyFloatTable[8] HIDDEN;
#ifdef __cplusplus
}
#endif
