#pragma once

#include "types.h"
#include "forward.h"

struct fldRainCheckTask_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(fldRainCheckTask_tag, 80);
OFFSET_ASSERT(fldRainCheckTask_tag, unk0, 0);
OFFSET_ASSERT(fldRainCheckTask_tag, pState, 72);

struct fldRainSpawnInfo_tag
{
    s32 posY;
    u8 unk4[4];
};
SIZE_ASSERT(fldRainSpawnInfo_tag, 8);
OFFSET_ASSERT(fldRainSpawnInfo_tag, posY, 0);
OFFSET_ASSERT(fldRainSpawnInfo_tag, unk4, 4);

struct fldRainSyncData_tag
{
    u8 unk0[128];
    s32 angleX;
    s32 angleY;
    s16 speedX;
    u8 pad_8a[6];
    f64 speedY;
    s32 seed;
    s16 frames;
    u8 pad_9e[2];
    f64 color;
    u8 unk94[2];
    u8 unk96;
    u8 unk97;
    s32 lifetime;
    f32 scale;
    u8 mode;
    u8 unka1;
    u8 unka2;
    u8 unka3;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 velX;
    s32 velY;
    s32 velZ;
    s32 accel;
    s32 syncSlot;
    s32 unkc4;
    s32 unkc8;
    s32 unkcc;
    s32 unkd0;
};
SIZE_ASSERT(fldRainSyncData_tag, 232);
OFFSET_ASSERT(fldRainSyncData_tag, unk0, 0);
OFFSET_ASSERT(fldRainSyncData_tag, angleX, 128);
OFFSET_ASSERT(fldRainSyncData_tag, angleY, 132);
OFFSET_ASSERT(fldRainSyncData_tag, speedX, 136);
OFFSET_ASSERT(fldRainSyncData_tag, speedY, 144);
OFFSET_ASSERT(fldRainSyncData_tag, seed, 152);
OFFSET_ASSERT(fldRainSyncData_tag, frames, 156);
OFFSET_ASSERT(fldRainSyncData_tag, color, 160);
OFFSET_ASSERT(fldRainSyncData_tag, unk94, 168);
OFFSET_ASSERT(fldRainSyncData_tag, unk96, 170);
OFFSET_ASSERT(fldRainSyncData_tag, unk97, 171);
OFFSET_ASSERT(fldRainSyncData_tag, lifetime, 172);
OFFSET_ASSERT(fldRainSyncData_tag, scale, 176);
OFFSET_ASSERT(fldRainSyncData_tag, mode, 180);
OFFSET_ASSERT(fldRainSyncData_tag, unka1, 181);
OFFSET_ASSERT(fldRainSyncData_tag, unka2, 182);
OFFSET_ASSERT(fldRainSyncData_tag, unka3, 183);
OFFSET_ASSERT(fldRainSyncData_tag, posX, 184);
OFFSET_ASSERT(fldRainSyncData_tag, posY, 188);
OFFSET_ASSERT(fldRainSyncData_tag, posZ, 192);
OFFSET_ASSERT(fldRainSyncData_tag, velX, 196);
OFFSET_ASSERT(fldRainSyncData_tag, velY, 200);
OFFSET_ASSERT(fldRainSyncData_tag, velZ, 204);
OFFSET_ASSERT(fldRainSyncData_tag, accel, 208);
OFFSET_ASSERT(fldRainSyncData_tag, syncSlot, 212);
OFFSET_ASSERT(fldRainSyncData_tag, unkc4, 216);
OFFSET_ASSERT(fldRainSyncData_tag, unkc8, 220);
OFFSET_ASSERT(fldRainSyncData_tag, unkcc, 224);
OFFSET_ASSERT(fldRainSyncData_tag, unkd0, 228);

#ifdef __cplusplus
extern "C" {
#endif
char fldRainReadSyncData(gfdTask_tag *id);
s64 fldRainCreate(gfdTask_tag *a1, fldRainSpawnInfo_tag *a1_);
void *fldRainProc(gfdTask_tag *id, f32 deltaTime);
s64 fldRainDraw(fldLightContext_tag *a0);
void fldRainShutdown(gfdTask_tag *id);
void fldProcRainSetSyncSlot(gfdTask_tag *a0, s32 a1, fldRainSyncData_tag *a2);
bool fldRainCheckSkip(fldRainCheckTask_tag *a0);
#ifdef __cplusplus
}
#endif
