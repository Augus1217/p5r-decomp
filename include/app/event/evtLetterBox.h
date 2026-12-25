#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20C.
typedef struct evtLetterBoxRenderEntry_tag
{
    u8 unk0[2]; ///< 0x0
    u8 flags; ///< 0x2
    u8 unk3[25]; ///< 0x3
    s32 entryIndex; ///< 0x1C
    u8 unk20[120]; ///< 0x20
    s16 stateFlags; ///< 0x98
    u8 unk9a[2]; ///< 0x9A
    f32 curValue; ///< 0x9C
    f32 prevValue; ///< 0xA0
    f32 targetValue; ///< 0xA4
    f32 posX; ///< 0xA8
    f32 posY; ///< 0xAC
    f32 startX; ///< 0xB0
    f32 startY; ///< 0xB4
    f32 endX; ///< 0xB8
    f32 endY; ///< 0xBC
    u8 unkc0[12]; ///< 0xC0
    f32 curScale; ///< 0xCC
    f32 prevScale; ///< 0xD0
    f32 targetScale; ///< 0xD4
    f32 offsetX; ///< 0xD8
    f32 offsetY; ///< 0xDC
    f32 fromX; ///< 0xE0
    f32 fromY; ///< 0xE4
    f32 toX; ///< 0xE8
    f32 toY; ///< 0xEC
    u8 unkf0[204]; ///< 0xF0
    s32 state; ///< 0x1BC
    f32 slideTime; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    f32 slideFrom; ///< 0x1C8
    f32 slidePos; ///< 0x1CC
    s32 useSlide; ///< 0x1D0
    f32 fadeTime; ///< 0x1D4
    u8 unk1d8[4]; ///< 0x1D8
    f32 fadeFrom; ///< 0x1DC
    f32 fadePos; ///< 0x1E0
    s32 useFade; ///< 0x1E4
    f32 wipeTime; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
    f32 wipeFrom; ///< 0x1F0
    f32 wipePos; ///< 0x1F4
    s32 useWipe; ///< 0x1F8
    f32 scrollTime; ///< 0x1FC
    u8 unk200[4]; ///< 0x200
    f32 scrollFrom; ///< 0x204
    f32 scrollPos; ///< 0x208
} evtLetterBoxRenderEntry;
SIZE_ASSERT(evtLetterBoxRenderEntry, 524);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unk0, 0);
OFFSET_ASSERT(evtLetterBoxRenderEntry, flags, 2);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unk3, 3);
OFFSET_ASSERT(evtLetterBoxRenderEntry, entryIndex, 28);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unk20, 32);
OFFSET_ASSERT(evtLetterBoxRenderEntry, stateFlags, 152);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unk9a, 154);
OFFSET_ASSERT(evtLetterBoxRenderEntry, curValue, 156);
OFFSET_ASSERT(evtLetterBoxRenderEntry, prevValue, 160);
OFFSET_ASSERT(evtLetterBoxRenderEntry, targetValue, 164);
OFFSET_ASSERT(evtLetterBoxRenderEntry, posX, 168);
OFFSET_ASSERT(evtLetterBoxRenderEntry, posY, 172);
OFFSET_ASSERT(evtLetterBoxRenderEntry, startX, 176);
OFFSET_ASSERT(evtLetterBoxRenderEntry, startY, 180);
OFFSET_ASSERT(evtLetterBoxRenderEntry, endX, 184);
OFFSET_ASSERT(evtLetterBoxRenderEntry, endY, 188);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unkc0, 192);
OFFSET_ASSERT(evtLetterBoxRenderEntry, curScale, 204);
OFFSET_ASSERT(evtLetterBoxRenderEntry, prevScale, 208);
OFFSET_ASSERT(evtLetterBoxRenderEntry, targetScale, 212);
OFFSET_ASSERT(evtLetterBoxRenderEntry, offsetX, 216);
OFFSET_ASSERT(evtLetterBoxRenderEntry, offsetY, 220);
OFFSET_ASSERT(evtLetterBoxRenderEntry, fromX, 224);
OFFSET_ASSERT(evtLetterBoxRenderEntry, fromY, 228);
OFFSET_ASSERT(evtLetterBoxRenderEntry, toX, 232);
OFFSET_ASSERT(evtLetterBoxRenderEntry, toY, 236);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unkf0, 240);
OFFSET_ASSERT(evtLetterBoxRenderEntry, state, 444);
OFFSET_ASSERT(evtLetterBoxRenderEntry, slideTime, 448);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unk1c4, 452);
OFFSET_ASSERT(evtLetterBoxRenderEntry, slideFrom, 456);
OFFSET_ASSERT(evtLetterBoxRenderEntry, slidePos, 460);
OFFSET_ASSERT(evtLetterBoxRenderEntry, useSlide, 464);
OFFSET_ASSERT(evtLetterBoxRenderEntry, fadeTime, 468);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unk1d8, 472);
OFFSET_ASSERT(evtLetterBoxRenderEntry, fadeFrom, 476);
OFFSET_ASSERT(evtLetterBoxRenderEntry, fadePos, 480);
OFFSET_ASSERT(evtLetterBoxRenderEntry, useFade, 484);
OFFSET_ASSERT(evtLetterBoxRenderEntry, wipeTime, 488);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unk1ec, 492);
OFFSET_ASSERT(evtLetterBoxRenderEntry, wipeFrom, 496);
OFFSET_ASSERT(evtLetterBoxRenderEntry, wipePos, 500);
OFFSET_ASSERT(evtLetterBoxRenderEntry, useWipe, 504);
OFFSET_ASSERT(evtLetterBoxRenderEntry, scrollTime, 508);
OFFSET_ASSERT(evtLetterBoxRenderEntry, unk200, 512);
OFFSET_ASSERT(evtLetterBoxRenderEntry, scrollFrom, 516);
OFFSET_ASSERT(evtLetterBoxRenderEntry, scrollPos, 520);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtLetterBoxStartTask(gfdTask *a0);
s64 evtLetterBoxUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime) HIDDEN;
void evtLetterBoxShutdownTask(gfdTask *a_TaskID) HIDDEN;
s32 evtLetterBoxIsShown(void);
void evtLetterBoxRequestReset(void);
void evtLetterBoxRequestIn(char a_bValidAnim);
gfdTask *evtLetterBoxSetUpdateUser(u64 a0, u64 a1);
gfdTask *evtLetterBoxRequestExit(char a1);
gfdTask *evtLetterBoxRequestEnter(char a1);
char evtLetterBoxCheckIn(void);
void evtLetterBoxRequestOut(char a_bValidAnim);
char evtLetterBoxCheckOut(void);
s32 evtLetterBoxGetState(void);
s32 evtLetterBoxScript_LETTER_BOX_IN_START(void);
s32 evtLetterBoxScript_LETTER_BOX_IN_SYNC(void);
s32 evtLetterBoxScript_LETTER_BOX_OUT_START(void);
s32 evtLetterBoxScript_LETTER_BOX_OUT_SYNC(void);
gfdTask *evtLetterBoxInitReadStartTask(gfdTask *a_ParentTaskID);
void *evtLetterBoxInitReadUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime) HIDDEN;
void evtLetterBoxRender(s64 a0, evtLetterBoxRenderEntry *a1) HIDDEN;
extern f32 evtLetterBoxStripeScale[4] HIDDEN;
extern f32 evtLetterBoxFillAlpha[3] HIDDEN;
extern f32 evtLetterBoxLogoAlpha[3] HIDDEN;
#ifdef __cplusplus
}
#endif
