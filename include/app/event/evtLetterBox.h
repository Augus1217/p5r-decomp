#pragma once

#include "types.h"
#include "forward.h"

struct evtLetterBoxRenderEntry_tag
{
    u8 unk0[2];
    u8 flags;
    u8 unk3[25];
    s32 entryIndex;
    u8 unk20[120];
    s16 stateFlags;
    u8 unk9a[2];
    f32 curValue;
    f32 prevValue;
    f32 targetValue;
    f32 posX;
    f32 posY;
    f32 startX;
    f32 startY;
    f32 endX;
    f32 endY;
    u8 unkc0[12];
    f32 curScale;
    f32 prevScale;
    f32 targetScale;
    f32 offsetX;
    f32 offsetY;
    f32 fromX;
    f32 fromY;
    f32 toX;
    f32 toY;
    u8 unkf0[204];
    s32 state;
    f32 slideTime;
    u8 unk1c4[4];
    f32 slideFrom;
    f32 slidePos;
    s32 useSlide;
    f32 fadeTime;
    u8 unk1d8[4];
    f32 fadeFrom;
    f32 fadePos;
    s32 useFade;
    f32 wipeTime;
    u8 unk1ec[4];
    f32 wipeFrom;
    f32 wipePos;
    s32 useWipe;
    f32 scrollTime;
    u8 unk200[4];
    f32 scrollFrom;
    f32 scrollPos;
};
SIZE_ASSERT(evtLetterBoxRenderEntry_tag, 524);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unk0, 0);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, flags, 2);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unk3, 3);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, entryIndex, 28);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unk20, 32);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, stateFlags, 152);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unk9a, 154);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, curValue, 156);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, prevValue, 160);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, targetValue, 164);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, posX, 168);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, posY, 172);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, startX, 176);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, startY, 180);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, endX, 184);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, endY, 188);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unkc0, 192);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, curScale, 204);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, prevScale, 208);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, targetScale, 212);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, offsetX, 216);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, offsetY, 220);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, fromX, 224);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, fromY, 228);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, toX, 232);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, toY, 236);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unkf0, 240);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, state, 444);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, slideTime, 448);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unk1c4, 452);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, slideFrom, 456);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, slidePos, 460);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, useSlide, 464);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, fadeTime, 468);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unk1d8, 472);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, fadeFrom, 476);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, fadePos, 480);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, useFade, 484);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, wipeTime, 488);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unk1ec, 492);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, wipeFrom, 496);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, wipePos, 500);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, useWipe, 504);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, scrollTime, 508);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, unk200, 512);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, scrollFrom, 516);
OFFSET_ASSERT(evtLetterBoxRenderEntry_tag, scrollPos, 520);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtLetterBoxStartTask(gfdTask_tag *a0);
s64 evtLetterBoxUpdateTask(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
void evtLetterBoxShutdownTask(gfdTask_tag *a_TaskID);
s32 evtLetterBoxIsShown(void);
void evtLetterBoxRequestReset(void);
void evtLetterBoxRequestIn(char a_bValidAnim);
gfdTask_tag *evtLetterBoxSetUpdateUser(u64 a0, u64 a1);
gfdTask_tag *evtLetterBoxRequestExit(char a1);
gfdTask_tag *evtLetterBoxRequestEnter(char a1);
char evtLetterBoxCheckIn(void);
void evtLetterBoxRequestOut(char a_bValidAnim);
char evtLetterBoxCheckOut(void);
s64 evtLetterBoxGetState(void);
s32 evtLetterBoxScript_LETTER_BOX_IN_START(void);
s32 evtLetterBoxScript_LETTER_BOX_IN_SYNC(void);
s32 evtLetterBoxScript_LETTER_BOX_OUT_START(void);
s32 evtLetterBoxScript_LETTER_BOX_OUT_SYNC(void);
gfdTask_tag *evtLetterBoxInitReadStartTask(gfdTask_tag *a_ParentTaskID);
void *evtLetterBoxInitReadUpdateTask(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
void evtLetterBoxRender(s64 a0, evtLetterBoxRenderEntry_tag *a1);
#ifdef __cplusplus
}
#endif
