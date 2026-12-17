#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x810.
typedef struct cldAlertWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[28]; ///< 0xC
    s64 pendingTime; ///< 0x28
    s64 scaleBits; ///< 0x30
    s32 frame; ///< 0x38
    u8 unk3c[20]; ///< 0x3C
    s32 curValue; ///< 0x50
    s32 prevValue; ///< 0x54
    s32 phase; ///< 0x58
    s32 prevPhase; ///< 0x5C
    u8 unk60[1152]; ///< 0x60
    s32 queueHead; ///< 0x4E0
    s32 queueTail; ///< 0x4E4
    u8 unk4e8[4]; ///< 0x4E8
    s32 timeScale; ///< 0x4EC
    u8 unk4f0[4]; ///< 0x4F0
    s32 mode; ///< 0x4F4
    s32 state; ///< 0x4F8
    s32 doneFlags; ///< 0x4FC
    u8 unk500[696]; ///< 0x500
    s32 stepCount; ///< 0x7B8
    s8 isActive; ///< 0x7BC
    u8 unk7bd[23]; ///< 0x7BD
    s32 baseScale; ///< 0x7D4
    f32 dispX; ///< 0x7D8
    f32 dispY; ///< 0x7DC
    f32 dispZ; ///< 0x7E0
    f32 dispScale; ///< 0x7E4
    u8 unk7e8[4]; ///< 0x7E8
    u8 pad_7ec[4]; ///< 0x7EC
    s64 unk7ec; ///< 0x7F0
    u8 unk7f4[4]; ///< 0x7F8
    u8 pad_7fc[4]; ///< 0x7FC
    s64 pPending; ///< 0x800
    s64 unk800; ///< 0x808
} cldAlertWork;
SIZE_ASSERT(cldAlertWork, 2064);
OFFSET_ASSERT(cldAlertWork, unk0, 0);
OFFSET_ASSERT(cldAlertWork, flags, 8);
OFFSET_ASSERT(cldAlertWork, unkc, 12);
OFFSET_ASSERT(cldAlertWork, pendingTime, 40);
OFFSET_ASSERT(cldAlertWork, scaleBits, 48);
OFFSET_ASSERT(cldAlertWork, frame, 56);
OFFSET_ASSERT(cldAlertWork, unk3c, 60);
OFFSET_ASSERT(cldAlertWork, curValue, 80);
OFFSET_ASSERT(cldAlertWork, prevValue, 84);
OFFSET_ASSERT(cldAlertWork, phase, 88);
OFFSET_ASSERT(cldAlertWork, prevPhase, 92);
OFFSET_ASSERT(cldAlertWork, unk60, 96);
OFFSET_ASSERT(cldAlertWork, queueHead, 1248);
OFFSET_ASSERT(cldAlertWork, queueTail, 1252);
OFFSET_ASSERT(cldAlertWork, unk4e8, 1256);
OFFSET_ASSERT(cldAlertWork, timeScale, 1260);
OFFSET_ASSERT(cldAlertWork, unk4f0, 1264);
OFFSET_ASSERT(cldAlertWork, mode, 1268);
OFFSET_ASSERT(cldAlertWork, state, 1272);
OFFSET_ASSERT(cldAlertWork, doneFlags, 1276);
OFFSET_ASSERT(cldAlertWork, unk500, 1280);
OFFSET_ASSERT(cldAlertWork, stepCount, 1976);
OFFSET_ASSERT(cldAlertWork, isActive, 1980);
OFFSET_ASSERT(cldAlertWork, unk7bd, 1981);
OFFSET_ASSERT(cldAlertWork, baseScale, 2004);
OFFSET_ASSERT(cldAlertWork, dispX, 2008);
OFFSET_ASSERT(cldAlertWork, dispY, 2012);
OFFSET_ASSERT(cldAlertWork, dispZ, 2016);
OFFSET_ASSERT(cldAlertWork, dispScale, 2020);
OFFSET_ASSERT(cldAlertWork, unk7e8, 2024);
OFFSET_ASSERT(cldAlertWork, unk7ec, 2032);
OFFSET_ASSERT(cldAlertWork, unk7f4, 2040);
OFFSET_ASSERT(cldAlertWork, pPending, 2048);
OFFSET_ASSERT(cldAlertWork, unk800, 2056);

/// Size 0x8.
struct sub_7235E0_ret_t
{
    u8 unk0[4]; ///< 0x0
    f32 fade; ///< 0x4
};
SIZE_ASSERT(sub_7235E0_ret_t, 8);
OFFSET_ASSERT(sub_7235E0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_7235E0_ret_t, fade, 4);

#ifdef __cplusplus
extern "C" {
#endif
s32 cldAlertUpdate(s32 frames);
sub_7235E0_ret_t *cldAlertEnqueue(cldAlertWork *a0, u32 a1, f32 a2);
s64 cldWantedCreate(gfdTask *a0);
s64 wantedUpdate(gfdTask *id, f32 deltaTime);
void wantedShutdown(gfdTask *id);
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
