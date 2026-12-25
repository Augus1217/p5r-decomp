#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldRainCheckTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} fldRainCheckTask;
SIZE_ASSERT(fldRainCheckTask, 80);
OFFSET_ASSERT(fldRainCheckTask, unk0, 0);
OFFSET_ASSERT(fldRainCheckTask, pState, 72);

/// Size 0x8.
typedef struct fldRainSpawnInfo_tag
{
    s32 posY; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldRainSpawnInfo;
SIZE_ASSERT(fldRainSpawnInfo, 8);
OFFSET_ASSERT(fldRainSpawnInfo, posY, 0);
OFFSET_ASSERT(fldRainSpawnInfo, unk4, 4);

/// Size 0xE8.
typedef struct fldRainSyncData_tag
{
    u8 unk0[128]; ///< 0x0
    s32 angleX; ///< 0x80
    s32 angleY; ///< 0x84
    s16 speedX; ///< 0x88
    u8 pad_8a[6]; ///< 0x8A
    f64 speedY; ///< 0x90
    s32 seed; ///< 0x98
    s16 frames; ///< 0x9C
    u8 pad_9e[2]; ///< 0x9E
    f64 color; ///< 0xA0
    u8 unk94[2]; ///< 0xA8
    u8 unk96; ///< 0xAA
    u8 unk97; ///< 0xAB
    s32 lifetime; ///< 0xAC
    f32 scale; ///< 0xB0
    u8 mode; ///< 0xB4
    u8 unka1; ///< 0xB5
    u8 unka2; ///< 0xB6
    u8 unka3; ///< 0xB7
    s32 posX; ///< 0xB8
    s32 posY; ///< 0xBC
    s32 posZ; ///< 0xC0
    s32 velX; ///< 0xC4
    s32 velY; ///< 0xC8
    s32 velZ; ///< 0xCC
    s32 accel; ///< 0xD0
    s32 syncSlot; ///< 0xD4
    s32 unkc4; ///< 0xD8
    s32 unkc8; ///< 0xDC
    s32 unkcc; ///< 0xE0
    s32 unkd0; ///< 0xE4
} fldRainSyncData;
SIZE_ASSERT(fldRainSyncData, 232);
OFFSET_ASSERT(fldRainSyncData, unk0, 0);
OFFSET_ASSERT(fldRainSyncData, angleX, 128);
OFFSET_ASSERT(fldRainSyncData, angleY, 132);
OFFSET_ASSERT(fldRainSyncData, speedX, 136);
OFFSET_ASSERT(fldRainSyncData, speedY, 144);
OFFSET_ASSERT(fldRainSyncData, seed, 152);
OFFSET_ASSERT(fldRainSyncData, frames, 156);
OFFSET_ASSERT(fldRainSyncData, color, 160);
OFFSET_ASSERT(fldRainSyncData, unk94, 168);
OFFSET_ASSERT(fldRainSyncData, unk96, 170);
OFFSET_ASSERT(fldRainSyncData, unk97, 171);
OFFSET_ASSERT(fldRainSyncData, lifetime, 172);
OFFSET_ASSERT(fldRainSyncData, scale, 176);
OFFSET_ASSERT(fldRainSyncData, mode, 180);
OFFSET_ASSERT(fldRainSyncData, unka1, 181);
OFFSET_ASSERT(fldRainSyncData, unka2, 182);
OFFSET_ASSERT(fldRainSyncData, unka3, 183);
OFFSET_ASSERT(fldRainSyncData, posX, 184);
OFFSET_ASSERT(fldRainSyncData, posY, 188);
OFFSET_ASSERT(fldRainSyncData, posZ, 192);
OFFSET_ASSERT(fldRainSyncData, velX, 196);
OFFSET_ASSERT(fldRainSyncData, velY, 200);
OFFSET_ASSERT(fldRainSyncData, velZ, 204);
OFFSET_ASSERT(fldRainSyncData, accel, 208);
OFFSET_ASSERT(fldRainSyncData, syncSlot, 212);
OFFSET_ASSERT(fldRainSyncData, unkc4, 216);
OFFSET_ASSERT(fldRainSyncData, unkc8, 220);
OFFSET_ASSERT(fldRainSyncData, unkcc, 224);
OFFSET_ASSERT(fldRainSyncData, unkd0, 228);

#ifdef __cplusplus
extern "C" {
#endif
char fldRainReadSyncData(gfdTask *id);
s64 fldRainCreate(gfdTask *a1, fldRainSpawnInfo *a2);
void *fldRainProc(gfdTask *id, f32 deltaTime) HIDDEN;
s64 fldRainDraw(fldLightContext *a0) HIDDEN;
void fldRainShutdown(gfdTask *id) HIDDEN;
void fldProcRainSetSyncSlot(gfdTask *a0, s32 a1, fldRainSyncData *a2);
bool fldRainCheckSkip(fldRainCheckTask *a0);
extern u32 fldRainRenderStates[12] HIDDEN;
#ifdef __cplusplus
}
#endif
