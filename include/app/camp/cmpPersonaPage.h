#pragma once

#include "types.h"
#include "forward.h"

struct cmpPartyDetailWork_tag
{
    u8 unk0[184];
    u8 flags;
    u8 unkb9[171];
    f32 scrollPos;
    s32 cursorIndex;
    s32 prevIndex;
    u8 unk170[1364];
    f32 colorR;
    f32 colorG;
    f32 colorB;
    u8 state;
    u8 unk6d1[7];
};
SIZE_ASSERT(cmpPartyDetailWork_tag, 1752);
OFFSET_ASSERT(cmpPartyDetailWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPartyDetailWork_tag, flags, 184);
OFFSET_ASSERT(cmpPartyDetailWork_tag, unkb9, 185);
OFFSET_ASSERT(cmpPartyDetailWork_tag, scrollPos, 356);
OFFSET_ASSERT(cmpPartyDetailWork_tag, cursorIndex, 360);
OFFSET_ASSERT(cmpPartyDetailWork_tag, prevIndex, 364);
OFFSET_ASSERT(cmpPartyDetailWork_tag, unk170, 368);
OFFSET_ASSERT(cmpPartyDetailWork_tag, colorR, 1732);
OFFSET_ASSERT(cmpPartyDetailWork_tag, colorG, 1736);
OFFSET_ASSERT(cmpPartyDetailWork_tag, colorB, 1740);
OFFSET_ASSERT(cmpPartyDetailWork_tag, state, 1744);
OFFSET_ASSERT(cmpPartyDetailWork_tag, unk6d1, 1745);

struct cmpPartyPageWork_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[140];
    u8 pageFlags;
    u8 unk99[179];
    s32 savedPage;
    s32 savedSlot;
    u8 unk154[1004];
    u8 pageState;
    u8 unk541[3];
    f32 posX;
    f32 posY;
    u8 unk54c[4];
};
SIZE_ASSERT(cmpPartyPageWork_tag, 1360);
OFFSET_ASSERT(cmpPartyPageWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPartyPageWork_tag, flags, 8);
OFFSET_ASSERT(cmpPartyPageWork_tag, unkc, 12);
OFFSET_ASSERT(cmpPartyPageWork_tag, pageFlags, 152);
OFFSET_ASSERT(cmpPartyPageWork_tag, unk99, 153);
OFFSET_ASSERT(cmpPartyPageWork_tag, savedPage, 332);
OFFSET_ASSERT(cmpPartyPageWork_tag, savedSlot, 336);
OFFSET_ASSERT(cmpPartyPageWork_tag, unk154, 340);
OFFSET_ASSERT(cmpPartyPageWork_tag, pageState, 1344);
OFFSET_ASSERT(cmpPartyPageWork_tag, unk541, 1345);
OFFSET_ASSERT(cmpPartyPageWork_tag, posX, 1348);
OFFSET_ASSERT(cmpPartyPageWork_tag, posY, 1352);
OFFSET_ASSERT(cmpPartyPageWork_tag, unk54c, 1356);

struct cmpPartyRowWork_tag
{
    u8 unk0[1044];
    f32 offsetX;
    f32 offsetY;
    u8 unk41c[4];
};
SIZE_ASSERT(cmpPartyRowWork_tag, 1056);
OFFSET_ASSERT(cmpPartyRowWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPartyRowWork_tag, offsetX, 1044);
OFFSET_ASSERT(cmpPartyRowWork_tag, offsetY, 1048);
OFFSET_ASSERT(cmpPartyRowWork_tag, unk41c, 1052);

#ifdef __cplusplus
extern "C" {
#endif
void cmpPersonaPanelUpdate(void *a0);
void cmpPartyPageDraw(void *a0, u8 a1, f32 a2, f32 a3, long double a4);
f32 cmpPartyPageUpdate(cmpPartyRowWork_tag *a1, s16 a1_, u32 a3, u8 a4, f32 a5, f32 a6, f32 a7);
void cmpPartyPageInput(cmpPersonaMouseWork_tag *a1);
void cmpPersonaSelectDraw(void *a0);
void cmpPersonaSelectUpdate(void *a0);
void cmpPersonaDetailDraw(void *a0);
void cmpPersonaDetailUpdate(cmpPartyPageWork_tag *a0);
void cmpPartyDetailUpdateBlend(cmpPartyDetailWork_tag *a0);
s64 cmpRootPageContentDraw(cmpPersonaMouseWork_tag *a1);
#ifdef __cplusplus
}
#endif
