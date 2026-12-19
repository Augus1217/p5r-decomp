#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x480.
typedef struct gfdCmdBufferBlock_tag
{
    u8 unk0[32]; ///< 0x0
    sub_F97050_ret_t_20_t *posX; ///< 0x20
    sub_F97050_ret_t_28_t *posY; ///< 0x28
    f32 vtxX; ///< 0x30
    f32 vtxY; ///< 0x34
    f32 vtxZ; ///< 0x38
    s32 colorArgb; ///< 0x3C
    s16 texUPacked; ///< 0x40
    s16 cmdTexU; ///< 0x42
    f32 texU; ///< 0x44
    s16 texHeightPacked; ///< 0x48
    s16 cmdTexH; ///< 0x4A
    s32 texHeight; ///< 0x4C
    f32 vtxLeft; ///< 0x50
    s32 vtxTop; ///< 0x54
    s16 texVPacked; ///< 0x58
    s16 cmdTexV; ///< 0x5A
    s32 texV; ///< 0x5C
    f32 vtxRight; ///< 0x60
    f32 vtxBottom; ///< 0x64
    s16 colorBPacked; ///< 0x68
    s16 cmdColorB; ///< 0x6A
    s32 colorB; ///< 0x6C
    f32 scaleX; ///< 0x70
    f32 scaleY; ///< 0x74
    s16 colorCPacked; ///< 0x78
    s16 cmdColorC; ///< 0x7A
    s32 colorC; ///< 0x7C
    f32 offX; ///< 0x80
    f32 offY; ///< 0x84
    f32 alphaA; ///< 0x88
    s32 colorD; ///< 0x8C
    f32 anchorX; ///< 0x90
    f32 anchorY; ///< 0x94
    f32 alphaB; ///< 0x98
    s32 colorE; ///< 0x9C
    f32 dirX; ///< 0xA0
    f32 dirY; ///< 0xA4
    f32 alphaC; ///< 0xA8
    s32 colorF; ///< 0xAC
    f32 sizeX; ///< 0xB0
    f32 sizeY; ///< 0xB4
    f32 alphaD; ///< 0xB8
    s32 colorG; ///< 0xBC
    sub_F97050_ret_t_C0_t *pTexture; ///< 0xC0
    f32 alphaE; ///< 0xC8
    s32 colorH; ///< 0xCC
    f32 rotCos; ///< 0xD0
    f32 rotSin; ///< 0xD4
    f32 rotScale; ///< 0xD8
    s32 colorI; ///< 0xDC
    f32 skewX; ///< 0xE0
    f32 skewY; ///< 0xE4
    f32 alphaF; ///< 0xE8
    s32 colorJ; ///< 0xEC
    f32 depth; ///< 0xF0
    f32 shiftY; ///< 0xF4
    f32 alphaG; ///< 0xF8
    s32 colorK; ///< 0xFC
    f32 clipX; ///< 0x100
    f32 clipY; ///< 0x104
    f32 scaleZ; ///< 0x108
    s32 colorL; ///< 0x10C
    f32 clipW; ///< 0x110
    f32 clipZ; ///< 0x114
    f32 pivotX; ///< 0x118
    s32 colorM; ///< 0x11C
    f32 pivotY; ///< 0x120
    f32 pivotZ; ///< 0x124
    f32 alphaH; ///< 0x128
    s32 colorN; ///< 0x12C
    f32 uvLeft; ///< 0x130
    f32 uvTop; ///< 0x134
    f32 uvRight; ///< 0x138
    s32 colorO; ///< 0x13C
    f32 uvBottom; ///< 0x140
    f32 uvSpanY; ///< 0x144
    f32 uvSpanX; ///< 0x148
    s32 colorP; ///< 0x14C
    f32 frameX; ///< 0x150
    f32 frameY; ///< 0x154
    f32 frameW; ///< 0x158
    s32 colorQ; ///< 0x15C
    f32 frameH; ///< 0x160
    f32 alphaI; ///< 0x164
    f32 frameZ; ///< 0x168
    s32 colorR; ///< 0x16C
    f32 alphaJ; ///< 0x170
    f32 frameSpan; ///< 0x174
    f32 frameDelay; ///< 0x178
    s32 colorS; ///< 0x17C
    f32 frameRate; ///< 0x180
    f32 frameSpeed; ///< 0x184
    f32 frameLerp; ///< 0x188
    s32 colorT; ///< 0x18C
    s32 timeA; ///< 0x190
    s32 timeB; ///< 0x194
    f32 timeC; ///< 0x198
    s32 colorU; ///< 0x19C
    f32 alphaK; ///< 0x1A0
    f32 delay; ///< 0x1A4
    f32 speedA; ///< 0x1A8
    s32 colorV; ///< 0x1AC
    f32 speedB; ///< 0x1B0
    f32 speedC; ///< 0x1B4
    f32 speedD; ///< 0x1B8
    s32 colorW; ///< 0x1BC
    s32 frameIndex; ///< 0x1C0
    s32 timerA; ///< 0x1C4
    f32 timerB; ///< 0x1C8
    s32 colorX; ///< 0x1CC
    s32 vertCount; ///< 0x1D0
    s32 startIndex; ///< 0x1D4
    f32 timerC; ///< 0x1D8
    s32 colorY; ///< 0x1DC
    f32 ratio; ///< 0x1E0
    f32 ratioB; ///< 0x1E4
    f32 ratioC; ///< 0x1E8
    s32 colorZ; ///< 0x1EC
    f32 speedE; ///< 0x1F0
    f32 speedF; ///< 0x1F4
    f32 speedG; ///< 0x1F8
    s32 colorAa; ///< 0x1FC
    f32 blendA; ///< 0x200
    f32 blendB; ///< 0x204
    f32 blendC; ///< 0x208
    s32 colorBb; ///< 0x20C
    f32 blendD; ///< 0x210
    f32 blendE; ///< 0x214
    f32 blendF; ///< 0x218
    s32 colorCc; ///< 0x21C
    f32 blendG; ///< 0x220
    f32 blendH; ///< 0x224
    f32 blendI; ///< 0x228
    s32 colorDd; ///< 0x22C
    f32 blendJ; ///< 0x230
    f32 blendK; ///< 0x234
    f32 blendL; ///< 0x238
    s32 colorEe; ///< 0x23C
    f32 blendM; ///< 0x240
    f32 blendN; ///< 0x244
    f32 blendO; ///< 0x248
    s32 colorFf; ///< 0x24C
    f32 blendP; ///< 0x250
    f32 blendQ; ///< 0x254
    f32 blendR; ///< 0x258
    s32 colorGg; ///< 0x25C
    f32 blendS; ///< 0x260
    f32 blendT; ///< 0x264
    f32 blendU; ///< 0x268
    s32 colorHh; ///< 0x26C
    f32 blendV; ///< 0x270
    f32 blendW; ///< 0x274
    f32 blendX; ///< 0x278
    s32 colorIi; ///< 0x27C
    f32 blendY; ///< 0x280
    f32 blendZ; ///< 0x284
    f32 blendAa; ///< 0x288
    s32 colorJj; ///< 0x28C
    f32 offsetA; ///< 0x290
    f32 offsetB; ///< 0x294
    f32 offsetC; ///< 0x298
    s32 colorKk; ///< 0x29C
    f32 offsetD; ///< 0x2A0
    f32 vtx0PosY; ///< 0x2A4
    f32 vtx0PosZ; ///< 0x2A8
    s32 vtx0Color; ///< 0x2AC
    f32 vtx1PosX; ///< 0x2B0
    f32 vtx1PosY; ///< 0x2B4
    f32 vtx1PosZ; ///< 0x2B8
    s32 vtx1Color; ///< 0x2BC
    f32 vtx2PosX; ///< 0x2C0
    f32 vtx2PosY; ///< 0x2C4
    f32 vtx2PosZ; ///< 0x2C8
    s32 vtx2Color; ///< 0x2CC
    f32 vtx3PosX; ///< 0x2D0
    f32 vtx3PosY; ///< 0x2D4
    f32 vtx3PosZ; ///< 0x2D8
    s32 vtx3Color; ///< 0x2DC
    f32 vtx4PosX; ///< 0x2E0
    f32 vtx4PosY; ///< 0x2E4
    f32 vtx4PosZ; ///< 0x2E8
    s32 vtx4Color; ///< 0x2EC
    f32 vtx5PosX; ///< 0x2F0
    f32 vtx5PosY; ///< 0x2F4
    f32 vtx5PosZ; ///< 0x2F8
    s32 vtx5Color; ///< 0x2FC
    f32 vtx6PosX; ///< 0x300
    f32 vtx6PosY; ///< 0x304
    f32 vtx6PosZ; ///< 0x308
    s32 vtx6Color; ///< 0x30C
    f32 vtx7PosX; ///< 0x310
    f32 unk314; ///< 0x314
    f32 vtx7PosZ; ///< 0x318
    s32 vtx7Color; ///< 0x31C
    f32 vtx8PosX; ///< 0x320
    f32 vtx8PosY; ///< 0x324
    f32 vtx8PosZ; ///< 0x328
    s32 vtx8Color; ///< 0x32C
    f32 vtx9PosX; ///< 0x330
    f32 vtx9PosY; ///< 0x334
    f32 vtx9PosZ; ///< 0x338
    s32 vtx9Color; ///< 0x33C
    f32 vtx10PosX; ///< 0x340
    f32 vtx10PosY; ///< 0x344
    f32 vtx10PosZ; ///< 0x348
    s32 vtx10Color; ///< 0x34C
    f32 vtx11PosX; ///< 0x350
    f32 vtx11PosY; ///< 0x354
    f32 vtx11PosZ; ///< 0x358
    s32 vtx11Color; ///< 0x35C
    f32 vtx12PosX; ///< 0x360
    f32 vtx12PosY; ///< 0x364
    f32 vtx12PosZ; ///< 0x368
    s32 vtx12Color; ///< 0x36C
    f32 vtx13PosX; ///< 0x370
    f32 unk374; ///< 0x374
    f32 vtx13PosZ; ///< 0x378
    s32 vtx13Color; ///< 0x37C
    f32 vtx14PosX; ///< 0x380
    f32 vtx14PosY; ///< 0x384
    f32 vtx14PosZ; ///< 0x388
    s32 vtx14Color; ///< 0x38C
    f32 vtx15PosX; ///< 0x390
    f32 vtx15PosY; ///< 0x394
    f32 vtx15PosZ; ///< 0x398
    s32 vtx15Color; ///< 0x39C
    f32 vtx16PosX; ///< 0x3A0
    f32 vtx16PosY; ///< 0x3A4
    f32 vtx16PosZ; ///< 0x3A8
    s32 vtx16Color; ///< 0x3AC
    f32 vtx17PosX; ///< 0x3B0
    f32 vtx17PosY; ///< 0x3B4
    f32 vtx17PosZ; ///< 0x3B8
    s32 vtx17Color; ///< 0x3BC
    f32 vtx18PosX; ///< 0x3C0
    f32 vtx18PosY; ///< 0x3C4
    f32 vtx18PosZ; ///< 0x3C8
    s32 vtx18Color; ///< 0x3CC
    f32 vtx19PosX; ///< 0x3D0
    f32 vtx19PosY; ///< 0x3D4
    f32 vtx19PosZ; ///< 0x3D8
    s32 vtx19Color; ///< 0x3DC
    f32 vtx20PosX; ///< 0x3E0
    f32 vtx20PosY; ///< 0x3E4
    f32 vtx20PosZ; ///< 0x3E8
    s32 vtx20Color; ///< 0x3EC
    f32 vtx21PosX; ///< 0x3F0
    f32 vtx21PosY; ///< 0x3F4
    f32 vtx21PosZ; ///< 0x3F8
    s32 vtx21Color; ///< 0x3FC
    f32 vtx22PosX; ///< 0x400
    f32 vtx22PosY; ///< 0x404
    f32 vtx22PosZ; ///< 0x408
    s32 vtx22Color; ///< 0x40C
    f32 vtx23PosX; ///< 0x410
    f32 vtx23PosY; ///< 0x414
    f32 vtx23PosZ; ///< 0x418
    s32 vtx23Color; ///< 0x41C
    f32 vtx24PosX; ///< 0x420
    f32 vtx24PosY; ///< 0x424
    f32 vtx24PosZ; ///< 0x428
    s32 vtx24Color; ///< 0x42C
    f32 vtx25PosX; ///< 0x430
    f32 vtx25PosY; ///< 0x434
    f32 vtx25PosZ; ///< 0x438
    s32 vtx25Color; ///< 0x43C
    f32 vtx26PosX; ///< 0x440
    f32 vtx26PosY; ///< 0x444
    f32 vtx26PosZ; ///< 0x448
    s32 vtx26Color; ///< 0x44C
    f32 vtx27PosX; ///< 0x450
    f32 unk454; ///< 0x454
    f32 vtx27PosZ; ///< 0x458
    s32 vtx27Color; ///< 0x45C
    f32 vtx28PosX; ///< 0x460
    f32 vtx28PosY; ///< 0x464
    f32 vtx28PosZ; ///< 0x468
    s32 vtx28Color; ///< 0x46C
    f32 vtx29PosX; ///< 0x470
    f32 vtx29PosY; ///< 0x474
    f32 vtx29PosZ; ///< 0x478
    s32 vtx29Color; ///< 0x47C
} gfdCmdBufferBlock;
SIZE_ASSERT(gfdCmdBufferBlock, 1152);
OFFSET_ASSERT(gfdCmdBufferBlock, unk0, 0);
OFFSET_ASSERT(gfdCmdBufferBlock, posX, 32);
OFFSET_ASSERT(gfdCmdBufferBlock, posY, 40);
OFFSET_ASSERT(gfdCmdBufferBlock, vtxX, 48);
OFFSET_ASSERT(gfdCmdBufferBlock, vtxY, 52);
OFFSET_ASSERT(gfdCmdBufferBlock, vtxZ, 56);
OFFSET_ASSERT(gfdCmdBufferBlock, colorArgb, 60);
OFFSET_ASSERT(gfdCmdBufferBlock, texUPacked, 64);
OFFSET_ASSERT(gfdCmdBufferBlock, cmdTexU, 66);
OFFSET_ASSERT(gfdCmdBufferBlock, texU, 68);
OFFSET_ASSERT(gfdCmdBufferBlock, texHeightPacked, 72);
OFFSET_ASSERT(gfdCmdBufferBlock, cmdTexH, 74);
OFFSET_ASSERT(gfdCmdBufferBlock, texHeight, 76);
OFFSET_ASSERT(gfdCmdBufferBlock, vtxLeft, 80);
OFFSET_ASSERT(gfdCmdBufferBlock, vtxTop, 84);
OFFSET_ASSERT(gfdCmdBufferBlock, texVPacked, 88);
OFFSET_ASSERT(gfdCmdBufferBlock, cmdTexV, 90);
OFFSET_ASSERT(gfdCmdBufferBlock, texV, 92);
OFFSET_ASSERT(gfdCmdBufferBlock, vtxRight, 96);
OFFSET_ASSERT(gfdCmdBufferBlock, vtxBottom, 100);
OFFSET_ASSERT(gfdCmdBufferBlock, colorBPacked, 104);
OFFSET_ASSERT(gfdCmdBufferBlock, cmdColorB, 106);
OFFSET_ASSERT(gfdCmdBufferBlock, colorB, 108);
OFFSET_ASSERT(gfdCmdBufferBlock, scaleX, 112);
OFFSET_ASSERT(gfdCmdBufferBlock, scaleY, 116);
OFFSET_ASSERT(gfdCmdBufferBlock, colorCPacked, 120);
OFFSET_ASSERT(gfdCmdBufferBlock, cmdColorC, 122);
OFFSET_ASSERT(gfdCmdBufferBlock, colorC, 124);
OFFSET_ASSERT(gfdCmdBufferBlock, offX, 128);
OFFSET_ASSERT(gfdCmdBufferBlock, offY, 132);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaA, 136);
OFFSET_ASSERT(gfdCmdBufferBlock, colorD, 140);
OFFSET_ASSERT(gfdCmdBufferBlock, anchorX, 144);
OFFSET_ASSERT(gfdCmdBufferBlock, anchorY, 148);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaB, 152);
OFFSET_ASSERT(gfdCmdBufferBlock, colorE, 156);
OFFSET_ASSERT(gfdCmdBufferBlock, dirX, 160);
OFFSET_ASSERT(gfdCmdBufferBlock, dirY, 164);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaC, 168);
OFFSET_ASSERT(gfdCmdBufferBlock, colorF, 172);
OFFSET_ASSERT(gfdCmdBufferBlock, sizeX, 176);
OFFSET_ASSERT(gfdCmdBufferBlock, sizeY, 180);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaD, 184);
OFFSET_ASSERT(gfdCmdBufferBlock, colorG, 188);
OFFSET_ASSERT(gfdCmdBufferBlock, pTexture, 192);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaE, 200);
OFFSET_ASSERT(gfdCmdBufferBlock, colorH, 204);
OFFSET_ASSERT(gfdCmdBufferBlock, rotCos, 208);
OFFSET_ASSERT(gfdCmdBufferBlock, rotSin, 212);
OFFSET_ASSERT(gfdCmdBufferBlock, rotScale, 216);
OFFSET_ASSERT(gfdCmdBufferBlock, colorI, 220);
OFFSET_ASSERT(gfdCmdBufferBlock, skewX, 224);
OFFSET_ASSERT(gfdCmdBufferBlock, skewY, 228);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaF, 232);
OFFSET_ASSERT(gfdCmdBufferBlock, colorJ, 236);
OFFSET_ASSERT(gfdCmdBufferBlock, depth, 240);
OFFSET_ASSERT(gfdCmdBufferBlock, shiftY, 244);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaG, 248);
OFFSET_ASSERT(gfdCmdBufferBlock, colorK, 252);
OFFSET_ASSERT(gfdCmdBufferBlock, clipX, 256);
OFFSET_ASSERT(gfdCmdBufferBlock, clipY, 260);
OFFSET_ASSERT(gfdCmdBufferBlock, scaleZ, 264);
OFFSET_ASSERT(gfdCmdBufferBlock, colorL, 268);
OFFSET_ASSERT(gfdCmdBufferBlock, clipW, 272);
OFFSET_ASSERT(gfdCmdBufferBlock, clipZ, 276);
OFFSET_ASSERT(gfdCmdBufferBlock, pivotX, 280);
OFFSET_ASSERT(gfdCmdBufferBlock, colorM, 284);
OFFSET_ASSERT(gfdCmdBufferBlock, pivotY, 288);
OFFSET_ASSERT(gfdCmdBufferBlock, pivotZ, 292);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaH, 296);
OFFSET_ASSERT(gfdCmdBufferBlock, colorN, 300);
OFFSET_ASSERT(gfdCmdBufferBlock, uvLeft, 304);
OFFSET_ASSERT(gfdCmdBufferBlock, uvTop, 308);
OFFSET_ASSERT(gfdCmdBufferBlock, uvRight, 312);
OFFSET_ASSERT(gfdCmdBufferBlock, colorO, 316);
OFFSET_ASSERT(gfdCmdBufferBlock, uvBottom, 320);
OFFSET_ASSERT(gfdCmdBufferBlock, uvSpanY, 324);
OFFSET_ASSERT(gfdCmdBufferBlock, uvSpanX, 328);
OFFSET_ASSERT(gfdCmdBufferBlock, colorP, 332);
OFFSET_ASSERT(gfdCmdBufferBlock, frameX, 336);
OFFSET_ASSERT(gfdCmdBufferBlock, frameY, 340);
OFFSET_ASSERT(gfdCmdBufferBlock, frameW, 344);
OFFSET_ASSERT(gfdCmdBufferBlock, colorQ, 348);
OFFSET_ASSERT(gfdCmdBufferBlock, frameH, 352);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaI, 356);
OFFSET_ASSERT(gfdCmdBufferBlock, frameZ, 360);
OFFSET_ASSERT(gfdCmdBufferBlock, colorR, 364);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaJ, 368);
OFFSET_ASSERT(gfdCmdBufferBlock, frameSpan, 372);
OFFSET_ASSERT(gfdCmdBufferBlock, frameDelay, 376);
OFFSET_ASSERT(gfdCmdBufferBlock, colorS, 380);
OFFSET_ASSERT(gfdCmdBufferBlock, frameRate, 384);
OFFSET_ASSERT(gfdCmdBufferBlock, frameSpeed, 388);
OFFSET_ASSERT(gfdCmdBufferBlock, frameLerp, 392);
OFFSET_ASSERT(gfdCmdBufferBlock, colorT, 396);
OFFSET_ASSERT(gfdCmdBufferBlock, timeA, 400);
OFFSET_ASSERT(gfdCmdBufferBlock, timeB, 404);
OFFSET_ASSERT(gfdCmdBufferBlock, timeC, 408);
OFFSET_ASSERT(gfdCmdBufferBlock, colorU, 412);
OFFSET_ASSERT(gfdCmdBufferBlock, alphaK, 416);
OFFSET_ASSERT(gfdCmdBufferBlock, delay, 420);
OFFSET_ASSERT(gfdCmdBufferBlock, speedA, 424);
OFFSET_ASSERT(gfdCmdBufferBlock, colorV, 428);
OFFSET_ASSERT(gfdCmdBufferBlock, speedB, 432);
OFFSET_ASSERT(gfdCmdBufferBlock, speedC, 436);
OFFSET_ASSERT(gfdCmdBufferBlock, speedD, 440);
OFFSET_ASSERT(gfdCmdBufferBlock, colorW, 444);
OFFSET_ASSERT(gfdCmdBufferBlock, frameIndex, 448);
OFFSET_ASSERT(gfdCmdBufferBlock, timerA, 452);
OFFSET_ASSERT(gfdCmdBufferBlock, timerB, 456);
OFFSET_ASSERT(gfdCmdBufferBlock, colorX, 460);
OFFSET_ASSERT(gfdCmdBufferBlock, vertCount, 464);
OFFSET_ASSERT(gfdCmdBufferBlock, startIndex, 468);
OFFSET_ASSERT(gfdCmdBufferBlock, timerC, 472);
OFFSET_ASSERT(gfdCmdBufferBlock, colorY, 476);
OFFSET_ASSERT(gfdCmdBufferBlock, ratio, 480);
OFFSET_ASSERT(gfdCmdBufferBlock, ratioB, 484);
OFFSET_ASSERT(gfdCmdBufferBlock, ratioC, 488);
OFFSET_ASSERT(gfdCmdBufferBlock, colorZ, 492);
OFFSET_ASSERT(gfdCmdBufferBlock, speedE, 496);
OFFSET_ASSERT(gfdCmdBufferBlock, speedF, 500);
OFFSET_ASSERT(gfdCmdBufferBlock, speedG, 504);
OFFSET_ASSERT(gfdCmdBufferBlock, colorAa, 508);
OFFSET_ASSERT(gfdCmdBufferBlock, blendA, 512);
OFFSET_ASSERT(gfdCmdBufferBlock, blendB, 516);
OFFSET_ASSERT(gfdCmdBufferBlock, blendC, 520);
OFFSET_ASSERT(gfdCmdBufferBlock, colorBb, 524);
OFFSET_ASSERT(gfdCmdBufferBlock, blendD, 528);
OFFSET_ASSERT(gfdCmdBufferBlock, blendE, 532);
OFFSET_ASSERT(gfdCmdBufferBlock, blendF, 536);
OFFSET_ASSERT(gfdCmdBufferBlock, colorCc, 540);
OFFSET_ASSERT(gfdCmdBufferBlock, blendG, 544);
OFFSET_ASSERT(gfdCmdBufferBlock, blendH, 548);
OFFSET_ASSERT(gfdCmdBufferBlock, blendI, 552);
OFFSET_ASSERT(gfdCmdBufferBlock, colorDd, 556);
OFFSET_ASSERT(gfdCmdBufferBlock, blendJ, 560);
OFFSET_ASSERT(gfdCmdBufferBlock, blendK, 564);
OFFSET_ASSERT(gfdCmdBufferBlock, blendL, 568);
OFFSET_ASSERT(gfdCmdBufferBlock, colorEe, 572);
OFFSET_ASSERT(gfdCmdBufferBlock, blendM, 576);
OFFSET_ASSERT(gfdCmdBufferBlock, blendN, 580);
OFFSET_ASSERT(gfdCmdBufferBlock, blendO, 584);
OFFSET_ASSERT(gfdCmdBufferBlock, colorFf, 588);
OFFSET_ASSERT(gfdCmdBufferBlock, blendP, 592);
OFFSET_ASSERT(gfdCmdBufferBlock, blendQ, 596);
OFFSET_ASSERT(gfdCmdBufferBlock, blendR, 600);
OFFSET_ASSERT(gfdCmdBufferBlock, colorGg, 604);
OFFSET_ASSERT(gfdCmdBufferBlock, blendS, 608);
OFFSET_ASSERT(gfdCmdBufferBlock, blendT, 612);
OFFSET_ASSERT(gfdCmdBufferBlock, blendU, 616);
OFFSET_ASSERT(gfdCmdBufferBlock, colorHh, 620);
OFFSET_ASSERT(gfdCmdBufferBlock, blendV, 624);
OFFSET_ASSERT(gfdCmdBufferBlock, blendW, 628);
OFFSET_ASSERT(gfdCmdBufferBlock, blendX, 632);
OFFSET_ASSERT(gfdCmdBufferBlock, colorIi, 636);
OFFSET_ASSERT(gfdCmdBufferBlock, blendY, 640);
OFFSET_ASSERT(gfdCmdBufferBlock, blendZ, 644);
OFFSET_ASSERT(gfdCmdBufferBlock, blendAa, 648);
OFFSET_ASSERT(gfdCmdBufferBlock, colorJj, 652);
OFFSET_ASSERT(gfdCmdBufferBlock, offsetA, 656);
OFFSET_ASSERT(gfdCmdBufferBlock, offsetB, 660);
OFFSET_ASSERT(gfdCmdBufferBlock, offsetC, 664);
OFFSET_ASSERT(gfdCmdBufferBlock, colorKk, 668);
OFFSET_ASSERT(gfdCmdBufferBlock, offsetD, 672);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx0PosY, 676);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx0PosZ, 680);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx0Color, 684);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx1PosX, 688);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx1PosY, 692);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx1PosZ, 696);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx1Color, 700);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx2PosX, 704);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx2PosY, 708);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx2PosZ, 712);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx2Color, 716);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx3PosX, 720);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx3PosY, 724);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx3PosZ, 728);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx3Color, 732);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx4PosX, 736);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx4PosY, 740);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx4PosZ, 744);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx4Color, 748);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx5PosX, 752);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx5PosY, 756);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx5PosZ, 760);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx5Color, 764);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx6PosX, 768);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx6PosY, 772);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx6PosZ, 776);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx6Color, 780);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx7PosX, 784);
OFFSET_ASSERT(gfdCmdBufferBlock, unk314, 788);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx7PosZ, 792);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx7Color, 796);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx8PosX, 800);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx8PosY, 804);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx8PosZ, 808);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx8Color, 812);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx9PosX, 816);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx9PosY, 820);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx9PosZ, 824);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx9Color, 828);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx10PosX, 832);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx10PosY, 836);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx10PosZ, 840);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx10Color, 844);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx11PosX, 848);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx11PosY, 852);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx11PosZ, 856);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx11Color, 860);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx12PosX, 864);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx12PosY, 868);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx12PosZ, 872);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx12Color, 876);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx13PosX, 880);
OFFSET_ASSERT(gfdCmdBufferBlock, unk374, 884);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx13PosZ, 888);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx13Color, 892);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx14PosX, 896);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx14PosY, 900);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx14PosZ, 904);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx14Color, 908);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx15PosX, 912);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx15PosY, 916);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx15PosZ, 920);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx15Color, 924);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx16PosX, 928);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx16PosY, 932);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx16PosZ, 936);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx16Color, 940);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx17PosX, 944);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx17PosY, 948);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx17PosZ, 952);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx17Color, 956);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx18PosX, 960);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx18PosY, 964);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx18PosZ, 968);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx18Color, 972);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx19PosX, 976);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx19PosY, 980);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx19PosZ, 984);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx19Color, 988);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx20PosX, 992);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx20PosY, 996);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx20PosZ, 1000);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx20Color, 1004);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx21PosX, 1008);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx21PosY, 1012);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx21PosZ, 1016);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx21Color, 1020);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx22PosX, 1024);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx22PosY, 1028);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx22PosZ, 1032);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx22Color, 1036);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx23PosX, 1040);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx23PosY, 1044);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx23PosZ, 1048);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx23Color, 1052);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx24PosX, 1056);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx24PosY, 1060);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx24PosZ, 1064);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx24Color, 1068);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx25PosX, 1072);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx25PosY, 1076);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx25PosZ, 1080);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx25Color, 1084);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx26PosX, 1088);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx26PosY, 1092);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx26PosZ, 1096);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx26Color, 1100);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx27PosX, 1104);
OFFSET_ASSERT(gfdCmdBufferBlock, unk454, 1108);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx27PosZ, 1112);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx27Color, 1116);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx28PosX, 1120);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx28PosY, 1124);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx28PosZ, 1128);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx28Color, 1132);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx29PosX, 1136);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx29PosY, 1140);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx29PosZ, 1144);
OFFSET_ASSERT(gfdCmdBufferBlock, vtx29Color, 1148);

/// Size 0x70.
typedef struct gfdGpuRingBuffer_tag
{
    s64 frameHeads[3]; ///< 0x0
    s64 head; ///< 0x18
    s64 tail; ///< 0x20
    s64 end; ///< 0x28
    s32 pendingCount; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 frameSizes[6]; ///< 0x38
    s32 frameIndex; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
} gfdGpuRingBuffer;
SIZE_ASSERT(gfdGpuRingBuffer, 112);
OFFSET_ASSERT(gfdGpuRingBuffer, frameHeads, 0);
OFFSET_ASSERT(gfdGpuRingBuffer, head, 24);
OFFSET_ASSERT(gfdGpuRingBuffer, tail, 32);
OFFSET_ASSERT(gfdGpuRingBuffer, end, 40);
OFFSET_ASSERT(gfdGpuRingBuffer, pendingCount, 48);
OFFSET_ASSERT(gfdGpuRingBuffer, unk34, 52);
OFFSET_ASSERT(gfdGpuRingBuffer, frameSizes, 56);
OFFSET_ASSERT(gfdGpuRingBuffer, frameIndex, 104);
OFFSET_ASSERT(gfdGpuRingBuffer, unk6c, 108);

/// Size 0x1C.
struct sub_F97050_ret_t_20_t
{
    u8 unk0[24]; ///< 0x0
    f32 unk18; ///< 0x18
};
SIZE_ASSERT(sub_F97050_ret_t_20_t, 28);
OFFSET_ASSERT(sub_F97050_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(sub_F97050_ret_t_20_t, unk18, 24);

/// Size 0x5D0.
struct sub_F97050_ret_t_28_t
{
    u8 unk0[1484]; ///< 0x0
    s32 unk5cc; ///< 0x5CC
};
SIZE_ASSERT(sub_F97050_ret_t_28_t, 1488);
OFFSET_ASSERT(sub_F97050_ret_t_28_t, unk0, 0);
OFFSET_ASSERT(sub_F97050_ret_t_28_t, unk5cc, 1484);

/// Size 0x10.
struct sub_F97050_ret_t_C0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(sub_F97050_ret_t_C0_t, 16);
OFFSET_ASSERT(sub_F97050_ret_t_C0_t, unk0, 0);
OFFSET_ASSERT(sub_F97050_ret_t_C0_t, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
gfdCmdBufferBlock *gfdCmdBufferAlloc(gfdCmdBuffer *a0, s32 a1);
void gfdGpuRingBufferAdvance(gfdGpuRingBuffer *a0);
s64 gfdGpuRingBufferCreate(s64 a1, s64 a2, s64 a3, s64 a4);
#ifdef __cplusplus
}
#endif
