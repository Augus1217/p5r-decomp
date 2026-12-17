#pragma once

#include "types.h"
#include "forward.h"

struct fldEffectInitParticle_tag
{
    u8 unk0[32];
    s32 worldX;
    s32 worldY;
    s32 worldZ;
    u8 unk2c[76];
    f32 velX;
    f32 velY;
    u8 unk80[12];
    f32 jitterX;
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    f32 lifeTime;
    u8 unka0[24];
    f32 jitterY;
    f32 driftX;
    f32 driftY;
    f32 driftZ;
    f32 fadeTime;
    u8 unkcc[24];
    f32 jitterZ;
    f32 spinX;
    f32 spinY;
    f32 spinZ;
    f32 fadeSpeed;
    u8 unkf8[24];
    f32 rotJitter;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s32 rotTime;
    u8 unk124[24];
    f32 sizeJitter;
    f32 sizeX;
    f32 sizeY;
    f32 sizeZ;
    f32 sizeTime;
    u8 unk150[24];
    f32 turnJitter;
    f32 turnX;
    f32 turnY;
    f32 turnZ;
    f32 turnTime;
    u8 unk17c[24];
    f32 scaleJitter;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    s32 scaleTime;
    u8 unk1a8[24];
    f32 rangeJitter;
    f32 rangeX;
    f32 rangeY;
    f32 rangeZ;
    f32 rangeTime;
    u8 unk1d4[24];
    f32 posX;
    f32 posY;
    f32 posJitter;
    u8 unk1f8[12];
    s32 timeScale;
    s32 enabled;
    f32 angle;
};
SIZE_ASSERT(fldEffectInitParticle_tag, 528);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk0, 0);
OFFSET_ASSERT(fldEffectInitParticle_tag, worldX, 32);
OFFSET_ASSERT(fldEffectInitParticle_tag, worldY, 36);
OFFSET_ASSERT(fldEffectInitParticle_tag, worldZ, 40);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk2c, 44);
OFFSET_ASSERT(fldEffectInitParticle_tag, velX, 120);
OFFSET_ASSERT(fldEffectInitParticle_tag, velY, 124);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk80, 128);
OFFSET_ASSERT(fldEffectInitParticle_tag, jitterX, 140);
OFFSET_ASSERT(fldEffectInitParticle_tag, dirX, 144);
OFFSET_ASSERT(fldEffectInitParticle_tag, dirY, 148);
OFFSET_ASSERT(fldEffectInitParticle_tag, dirZ, 152);
OFFSET_ASSERT(fldEffectInitParticle_tag, lifeTime, 156);
OFFSET_ASSERT(fldEffectInitParticle_tag, unka0, 160);
OFFSET_ASSERT(fldEffectInitParticle_tag, jitterY, 184);
OFFSET_ASSERT(fldEffectInitParticle_tag, driftX, 188);
OFFSET_ASSERT(fldEffectInitParticle_tag, driftY, 192);
OFFSET_ASSERT(fldEffectInitParticle_tag, driftZ, 196);
OFFSET_ASSERT(fldEffectInitParticle_tag, fadeTime, 200);
OFFSET_ASSERT(fldEffectInitParticle_tag, unkcc, 204);
OFFSET_ASSERT(fldEffectInitParticle_tag, jitterZ, 228);
OFFSET_ASSERT(fldEffectInitParticle_tag, spinX, 232);
OFFSET_ASSERT(fldEffectInitParticle_tag, spinY, 236);
OFFSET_ASSERT(fldEffectInitParticle_tag, spinZ, 240);
OFFSET_ASSERT(fldEffectInitParticle_tag, fadeSpeed, 244);
OFFSET_ASSERT(fldEffectInitParticle_tag, unkf8, 248);
OFFSET_ASSERT(fldEffectInitParticle_tag, rotJitter, 272);
OFFSET_ASSERT(fldEffectInitParticle_tag, rotX, 276);
OFFSET_ASSERT(fldEffectInitParticle_tag, rotY, 280);
OFFSET_ASSERT(fldEffectInitParticle_tag, rotZ, 284);
OFFSET_ASSERT(fldEffectInitParticle_tag, rotTime, 288);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk124, 292);
OFFSET_ASSERT(fldEffectInitParticle_tag, sizeJitter, 316);
OFFSET_ASSERT(fldEffectInitParticle_tag, sizeX, 320);
OFFSET_ASSERT(fldEffectInitParticle_tag, sizeY, 324);
OFFSET_ASSERT(fldEffectInitParticle_tag, sizeZ, 328);
OFFSET_ASSERT(fldEffectInitParticle_tag, sizeTime, 332);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk150, 336);
OFFSET_ASSERT(fldEffectInitParticle_tag, turnJitter, 360);
OFFSET_ASSERT(fldEffectInitParticle_tag, turnX, 364);
OFFSET_ASSERT(fldEffectInitParticle_tag, turnY, 368);
OFFSET_ASSERT(fldEffectInitParticle_tag, turnZ, 372);
OFFSET_ASSERT(fldEffectInitParticle_tag, turnTime, 376);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk17c, 380);
OFFSET_ASSERT(fldEffectInitParticle_tag, scaleJitter, 404);
OFFSET_ASSERT(fldEffectInitParticle_tag, scaleX, 408);
OFFSET_ASSERT(fldEffectInitParticle_tag, scaleY, 412);
OFFSET_ASSERT(fldEffectInitParticle_tag, scaleZ, 416);
OFFSET_ASSERT(fldEffectInitParticle_tag, scaleTime, 420);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk1a8, 424);
OFFSET_ASSERT(fldEffectInitParticle_tag, rangeJitter, 448);
OFFSET_ASSERT(fldEffectInitParticle_tag, rangeX, 452);
OFFSET_ASSERT(fldEffectInitParticle_tag, rangeY, 456);
OFFSET_ASSERT(fldEffectInitParticle_tag, rangeZ, 460);
OFFSET_ASSERT(fldEffectInitParticle_tag, rangeTime, 464);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk1d4, 468);
OFFSET_ASSERT(fldEffectInitParticle_tag, posX, 492);
OFFSET_ASSERT(fldEffectInitParticle_tag, posY, 496);
OFFSET_ASSERT(fldEffectInitParticle_tag, posJitter, 500);
OFFSET_ASSERT(fldEffectInitParticle_tag, unk1f8, 504);
OFFSET_ASSERT(fldEffectInitParticle_tag, timeScale, 516);
OFFSET_ASSERT(fldEffectInitParticle_tag, enabled, 520);
OFFSET_ASSERT(fldEffectInitParticle_tag, angle, 524);

struct fldLocalPanelView_tag
{
    u8 unk0[72];
    fldPanelRapidState_tag *pPanelState;
};
SIZE_ASSERT(fldLocalPanelView_tag, 80);
OFFSET_ASSERT(fldLocalPanelView_tag, unk0, 0);
OFFSET_ASSERT(fldLocalPanelView_tag, pPanelState, 72);

struct fldPanelExitState_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(fldPanelExitState_tag, 8);
OFFSET_ASSERT(fldPanelExitState_tag, unk0, 0);
OFFSET_ASSERT(fldPanelExitState_tag, flags, 4);

struct fldPanelMsgWindow_tag
{
    u8 unk0[72];
    fldPanelExitState_tag *pPanelState;
};
SIZE_ASSERT(fldPanelMsgWindow_tag, 80);
OFFSET_ASSERT(fldPanelMsgWindow_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMsgWindow_tag, pPanelState, 72);

struct fldPanelRapidState_tag
{
    u8 unk0[4];
    s32 flags;
    u8 unk8[4];
    u8 pad_c[4];
    s64 unkc;
};
SIZE_ASSERT(fldPanelRapidState_tag, 24);
OFFSET_ASSERT(fldPanelRapidState_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRapidState_tag, flags, 4);
OFFSET_ASSERT(fldPanelRapidState_tag, unk8, 8);
OFFSET_ASSERT(fldPanelRapidState_tag, unkc, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalRequestPanelEntry(fldPanelMsgWindow_tag *a0, s32 a1, s32 a2);
void fldLocalRequestPanelOpen(fldLocalPanelView_tag *a0, s32 a1, s32 a2);
s64 fldLocalRequestPanelClose(fldPanelMsgWindow_tag *a0, s32 a1, s32 a2);
void fldPanelRequestExit(fldPanelMsgWindow_tag *a0);
void fldPanelRequestExitRapid(fldLocalPanelView_tag *a0);
u32 fldHitValueGet(u8 index);
void fldEffectInit(fldEffectInitParticle_tag *a0);
#ifdef __cplusplus
}
#endif
