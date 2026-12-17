#pragma once

#include "types.h"
#include "forward.h"

struct cldAlertWork_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[36];
    s64 scaleBits;
    s32 frame;
    u8 unk3c[20];
    s32 curValue;
    s32 prevValue;
    s32 phase;
    s32 prevPhase;
    u8 unk60[1152];
    s32 queueHead;
    s32 queueTail;
    u8 unk4e8[12];
    s32 mode;
    s32 state;
    s32 doneFlags;
    u8 unk500[696];
    s32 stepCount;
    u8 unk7bc[24];
    s32 baseScale;
    f32 dispX;
    f32 dispY;
    f32 dispZ;
    f32 dispScale;
    u8 unk7e8[4];
    u8 pad_7ec[4];
    s64 unk7ec;
    u8 unk7f4[4];
    u8 pad_7fc[4];
    s64 pPending;
    s64 unk800;
};
SIZE_ASSERT(cldAlertWork_tag, 2064);
OFFSET_ASSERT(cldAlertWork_tag, unk0, 0);
OFFSET_ASSERT(cldAlertWork_tag, flags, 8);
OFFSET_ASSERT(cldAlertWork_tag, unkc, 12);
OFFSET_ASSERT(cldAlertWork_tag, scaleBits, 48);
OFFSET_ASSERT(cldAlertWork_tag, frame, 56);
OFFSET_ASSERT(cldAlertWork_tag, unk3c, 60);
OFFSET_ASSERT(cldAlertWork_tag, curValue, 80);
OFFSET_ASSERT(cldAlertWork_tag, prevValue, 84);
OFFSET_ASSERT(cldAlertWork_tag, phase, 88);
OFFSET_ASSERT(cldAlertWork_tag, prevPhase, 92);
OFFSET_ASSERT(cldAlertWork_tag, unk60, 96);
OFFSET_ASSERT(cldAlertWork_tag, queueHead, 1248);
OFFSET_ASSERT(cldAlertWork_tag, queueTail, 1252);
OFFSET_ASSERT(cldAlertWork_tag, unk4e8, 1256);
OFFSET_ASSERT(cldAlertWork_tag, mode, 1268);
OFFSET_ASSERT(cldAlertWork_tag, state, 1272);
OFFSET_ASSERT(cldAlertWork_tag, doneFlags, 1276);
OFFSET_ASSERT(cldAlertWork_tag, unk500, 1280);
OFFSET_ASSERT(cldAlertWork_tag, stepCount, 1976);
OFFSET_ASSERT(cldAlertWork_tag, unk7bc, 1980);
OFFSET_ASSERT(cldAlertWork_tag, baseScale, 2004);
OFFSET_ASSERT(cldAlertWork_tag, dispX, 2008);
OFFSET_ASSERT(cldAlertWork_tag, dispY, 2012);
OFFSET_ASSERT(cldAlertWork_tag, dispZ, 2016);
OFFSET_ASSERT(cldAlertWork_tag, dispScale, 2020);
OFFSET_ASSERT(cldAlertWork_tag, unk7e8, 2024);
OFFSET_ASSERT(cldAlertWork_tag, unk7ec, 2032);
OFFSET_ASSERT(cldAlertWork_tag, unk7f4, 2040);
OFFSET_ASSERT(cldAlertWork_tag, pPending, 2048);
OFFSET_ASSERT(cldAlertWork_tag, unk800, 2056);

struct sub_7235E0_ret_t
{
    u8 unk0[4];
    f32 fade;
};
SIZE_ASSERT(sub_7235E0_ret_t, 8);
OFFSET_ASSERT(sub_7235E0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_7235E0_ret_t, fade, 4);

#ifdef __cplusplus
extern "C" {
#endif
s32 cldAlertUpdate(s32 frames);
sub_7235E0_ret_t *cldAlertEnqueue(cldAlertWork_tag *a0, u32 a1, f32 a2);
s64 cldWantedCreate(gfdTask_tag *a0);
s64 wantedUpdate(gfdTask_tag *id, f32 deltaTime);
void wantedShutdown(gfdTask_tag *id);
void cldAlertSetHold(s32 flags);
s32 cldAlertIsVisible(void);
void cldAlertSeqAdvance(s32 flags);
void cldAlertFadeUpdate(char a0);
void cldAlertPlaceSet(s32 flags, s32 kind);
void cldAlertPlaceFadeSet(s32 flags, s32 kind);
s32 cldAlertIsPaused(void);
void cldAlertSetKeep(s32 flags);
void cldAlertResetCursor(void);
s64 cldGetWantedLevel(void);
void cldAlertSetSpecial(u32 a0);
s32 cldAlertIsSpecial(void);
void cldWantedSetAlertValue(s64 a0);
f32 cldDangerSetup(s32 index);
bool cldWantedIsActive(void);
void cldHitSpreadInit(u32 a0, u16 a1);
#ifdef __cplusplus
}
#endif
