#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x210.
typedef struct fldEffectInitParticle_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[24]; ///< 0x8
    s32 worldX; ///< 0x20
    s32 worldY; ///< 0x24
    s32 worldZ; ///< 0x28
    u8 unk2c[76]; ///< 0x2C
    f32 velX; ///< 0x78
    f32 velY; ///< 0x7C
    u8 unk80[12]; ///< 0x80
    f32 jitterX; ///< 0x8C
    f32 dirX; ///< 0x90
    f32 dirY; ///< 0x94
    f32 dirZ; ///< 0x98
    f32 lifeTime; ///< 0x9C
    u8 unka0[24]; ///< 0xA0
    f32 jitterY; ///< 0xB8
    f32 driftX; ///< 0xBC
    f32 driftY; ///< 0xC0
    f32 driftZ; ///< 0xC4
    f32 fadeTime; ///< 0xC8
    u8 unkcc[24]; ///< 0xCC
    f32 jitterZ; ///< 0xE4
    f32 spinX; ///< 0xE8
    f32 spinY; ///< 0xEC
    f32 spinZ; ///< 0xF0
    f32 fadeSpeed; ///< 0xF4
    u8 unkf8[24]; ///< 0xF8
    f32 rotJitter; ///< 0x110
    f32 rotX; ///< 0x114
    f32 rotY; ///< 0x118
    f32 rotZ; ///< 0x11C
    s32 rotTime; ///< 0x120
    u8 unk124[24]; ///< 0x124
    f32 sizeJitter; ///< 0x13C
    f32 sizeX; ///< 0x140
    f32 sizeY; ///< 0x144
    f32 sizeZ; ///< 0x148
    f32 sizeTime; ///< 0x14C
    u8 unk150[24]; ///< 0x150
    f32 turnJitter; ///< 0x168
    f32 turnX; ///< 0x16C
    f32 turnY; ///< 0x170
    f32 turnZ; ///< 0x174
    f32 turnTime; ///< 0x178
    u8 unk17c[24]; ///< 0x17C
    f32 scaleJitter; ///< 0x194
    f32 scaleX; ///< 0x198
    f32 scaleY; ///< 0x19C
    f32 scaleZ; ///< 0x1A0
    s32 scaleTime; ///< 0x1A4
    u8 unk1a8[24]; ///< 0x1A8
    f32 rangeJitter; ///< 0x1C0
    f32 rangeX; ///< 0x1C4
    f32 rangeY; ///< 0x1C8
    f32 rangeZ; ///< 0x1CC
    f32 rangeTime; ///< 0x1D0
    u8 unk1d4[16]; ///< 0x1D4
    f32 startX; ///< 0x1E4
    f32 startY; ///< 0x1E8
    f32 posX; ///< 0x1EC
    f32 posY; ///< 0x1F0
    f32 posJitter; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    s32 timeScale; ///< 0x204
    s32 enabled; ///< 0x208
    f32 angle; ///< 0x20C
} fldEffectInitParticle;
SIZE_ASSERT(fldEffectInitParticle, 528);
OFFSET_ASSERT(fldEffectInitParticle, unk0, 0);
OFFSET_ASSERT(fldEffectInitParticle, flags, 4);
OFFSET_ASSERT(fldEffectInitParticle, unk8, 8);
OFFSET_ASSERT(fldEffectInitParticle, worldX, 32);
OFFSET_ASSERT(fldEffectInitParticle, worldY, 36);
OFFSET_ASSERT(fldEffectInitParticle, worldZ, 40);
OFFSET_ASSERT(fldEffectInitParticle, unk2c, 44);
OFFSET_ASSERT(fldEffectInitParticle, velX, 120);
OFFSET_ASSERT(fldEffectInitParticle, velY, 124);
OFFSET_ASSERT(fldEffectInitParticle, unk80, 128);
OFFSET_ASSERT(fldEffectInitParticle, jitterX, 140);
OFFSET_ASSERT(fldEffectInitParticle, dirX, 144);
OFFSET_ASSERT(fldEffectInitParticle, dirY, 148);
OFFSET_ASSERT(fldEffectInitParticle, dirZ, 152);
OFFSET_ASSERT(fldEffectInitParticle, lifeTime, 156);
OFFSET_ASSERT(fldEffectInitParticle, unka0, 160);
OFFSET_ASSERT(fldEffectInitParticle, jitterY, 184);
OFFSET_ASSERT(fldEffectInitParticle, driftX, 188);
OFFSET_ASSERT(fldEffectInitParticle, driftY, 192);
OFFSET_ASSERT(fldEffectInitParticle, driftZ, 196);
OFFSET_ASSERT(fldEffectInitParticle, fadeTime, 200);
OFFSET_ASSERT(fldEffectInitParticle, unkcc, 204);
OFFSET_ASSERT(fldEffectInitParticle, jitterZ, 228);
OFFSET_ASSERT(fldEffectInitParticle, spinX, 232);
OFFSET_ASSERT(fldEffectInitParticle, spinY, 236);
OFFSET_ASSERT(fldEffectInitParticle, spinZ, 240);
OFFSET_ASSERT(fldEffectInitParticle, fadeSpeed, 244);
OFFSET_ASSERT(fldEffectInitParticle, unkf8, 248);
OFFSET_ASSERT(fldEffectInitParticle, rotJitter, 272);
OFFSET_ASSERT(fldEffectInitParticle, rotX, 276);
OFFSET_ASSERT(fldEffectInitParticle, rotY, 280);
OFFSET_ASSERT(fldEffectInitParticle, rotZ, 284);
OFFSET_ASSERT(fldEffectInitParticle, rotTime, 288);
OFFSET_ASSERT(fldEffectInitParticle, unk124, 292);
OFFSET_ASSERT(fldEffectInitParticle, sizeJitter, 316);
OFFSET_ASSERT(fldEffectInitParticle, sizeX, 320);
OFFSET_ASSERT(fldEffectInitParticle, sizeY, 324);
OFFSET_ASSERT(fldEffectInitParticle, sizeZ, 328);
OFFSET_ASSERT(fldEffectInitParticle, sizeTime, 332);
OFFSET_ASSERT(fldEffectInitParticle, unk150, 336);
OFFSET_ASSERT(fldEffectInitParticle, turnJitter, 360);
OFFSET_ASSERT(fldEffectInitParticle, turnX, 364);
OFFSET_ASSERT(fldEffectInitParticle, turnY, 368);
OFFSET_ASSERT(fldEffectInitParticle, turnZ, 372);
OFFSET_ASSERT(fldEffectInitParticle, turnTime, 376);
OFFSET_ASSERT(fldEffectInitParticle, unk17c, 380);
OFFSET_ASSERT(fldEffectInitParticle, scaleJitter, 404);
OFFSET_ASSERT(fldEffectInitParticle, scaleX, 408);
OFFSET_ASSERT(fldEffectInitParticle, scaleY, 412);
OFFSET_ASSERT(fldEffectInitParticle, scaleZ, 416);
OFFSET_ASSERT(fldEffectInitParticle, scaleTime, 420);
OFFSET_ASSERT(fldEffectInitParticle, unk1a8, 424);
OFFSET_ASSERT(fldEffectInitParticle, rangeJitter, 448);
OFFSET_ASSERT(fldEffectInitParticle, rangeX, 452);
OFFSET_ASSERT(fldEffectInitParticle, rangeY, 456);
OFFSET_ASSERT(fldEffectInitParticle, rangeZ, 460);
OFFSET_ASSERT(fldEffectInitParticle, rangeTime, 464);
OFFSET_ASSERT(fldEffectInitParticle, unk1d4, 468);
OFFSET_ASSERT(fldEffectInitParticle, startX, 484);
OFFSET_ASSERT(fldEffectInitParticle, startY, 488);
OFFSET_ASSERT(fldEffectInitParticle, posX, 492);
OFFSET_ASSERT(fldEffectInitParticle, posY, 496);
OFFSET_ASSERT(fldEffectInitParticle, posJitter, 500);
OFFSET_ASSERT(fldEffectInitParticle, unk1f8, 504);
OFFSET_ASSERT(fldEffectInitParticle, timeScale, 516);
OFFSET_ASSERT(fldEffectInitParticle, enabled, 520);
OFFSET_ASSERT(fldEffectInitParticle, angle, 524);

/// Size 0x50.
typedef struct fldLocalPanelView_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelRapidState *pPanelState; ///< 0x48
} fldLocalPanelView;
SIZE_ASSERT(fldLocalPanelView, 80);
OFFSET_ASSERT(fldLocalPanelView, unk0, 0);
OFFSET_ASSERT(fldLocalPanelView, pPanelState, 72);

/// Size 0x8.
typedef struct fldPanelExitState_tag
{
    s16 symbolId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 flags; ///< 0x4
} fldPanelExitState;
SIZE_ASSERT(fldPanelExitState, 8);
OFFSET_ASSERT(fldPanelExitState, symbolId, 0);
OFFSET_ASSERT(fldPanelExitState, unk2, 2);
OFFSET_ASSERT(fldPanelExitState, flags, 4);

/// Size 0x50.
typedef struct fldPanelMsgWindow_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelExitState *pPanelState; ///< 0x48
} fldPanelMsgWindow;
SIZE_ASSERT(fldPanelMsgWindow, 80);
OFFSET_ASSERT(fldPanelMsgWindow, unk0, 0);
OFFSET_ASSERT(fldPanelMsgWindow, pPanelState, 72);

/// Size 0x18.
typedef struct PACKED fldPanelRapidState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s64 unkc; ///< 0xC
    u8 unk14[4]; ///< 0x14
} fldPanelRapidState;
SIZE_ASSERT(fldPanelRapidState, 24);
OFFSET_ASSERT(fldPanelRapidState, unk0, 0);
OFFSET_ASSERT(fldPanelRapidState, flags, 4);
OFFSET_ASSERT(fldPanelRapidState, unk8, 8);
OFFSET_ASSERT(fldPanelRapidState, unkc, 12);
OFFSET_ASSERT(fldPanelRapidState, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalRequestPanelEntry(fldPanelMsgWindow *a0, s32 a1, s32 a2);
void fldLocalRequestPanelOpen(fldLocalPanelView *pView, s32 mode, s32 param);
s64 fldLocalRequestPanelClose(fldPanelMsgWindow *a0, s32 a1, s32 a2);
void fldPanelRequestExit(fldPanelMsgWindow *pWindow);
void fldPanelRequestExitRapid(fldLocalPanelView *pView);
u32 fldHitValueGet(u8 index);
void fldEffectInit(fldEffectInitParticle *a0);
extern u32 fldHitValueTable[14] HIDDEN;
#ifdef __cplusplus
}
#endif
