#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/enemy/fldEnemyEncountPanel.h"

#ifdef __cplusplus
/// Size 0x8.
class fldPanelInstKill
{
public:
    virtual ~fldPanelInstKill();
};
SIZE_ASSERT(fldPanelInstKill, 8);
#endif

/// Size 0x70.
typedef struct shdCameraMove_tag
{
    s32 flags; ///< 0x0
    s32 subState; ///< 0x4
    f32 curTime; ///< 0x8
    f32 endTime; ///< 0xC
    f32 holdTime; ///< 0x10
    f32 curX; ///< 0x14
    f32 curY; ///< 0x18
    f32 fromX; ///< 0x1C
    f32 fromY; ///< 0x20
    f32 toX; ///< 0x24
    f32 toY; ///< 0x28
    f32 lookX; ///< 0x2C
    f32 lookY; ///< 0x30
    f32 lookFromX; ///< 0x34
    f32 lookFromY; ///< 0x38
    f32 lookToX; ///< 0x3C
    f32 lookToY; ///< 0x40
    f32 aimX; ///< 0x44
    f32 aimFromX; ///< 0x48
    f32 aimToX; ///< 0x4C
    f32 elapsed; ///< 0x50
    f32 lastElapsed; ///< 0x54
    f32 rateFrom; ///< 0x58
    f32 rateTo; ///< 0x5C
    f32 ratio; ///< 0x60
    f32 altFrom; ///< 0x64
    f32 altTo; ///< 0x68
    f32 altRatio; ///< 0x6C
} shdCameraMove;
SIZE_ASSERT(shdCameraMove, 112);
OFFSET_ASSERT(shdCameraMove, flags, 0);
OFFSET_ASSERT(shdCameraMove, subState, 4);
OFFSET_ASSERT(shdCameraMove, curTime, 8);
OFFSET_ASSERT(shdCameraMove, endTime, 12);
OFFSET_ASSERT(shdCameraMove, holdTime, 16);
OFFSET_ASSERT(shdCameraMove, curX, 20);
OFFSET_ASSERT(shdCameraMove, curY, 24);
OFFSET_ASSERT(shdCameraMove, fromX, 28);
OFFSET_ASSERT(shdCameraMove, fromY, 32);
OFFSET_ASSERT(shdCameraMove, toX, 36);
OFFSET_ASSERT(shdCameraMove, toY, 40);
OFFSET_ASSERT(shdCameraMove, lookX, 44);
OFFSET_ASSERT(shdCameraMove, lookY, 48);
OFFSET_ASSERT(shdCameraMove, lookFromX, 52);
OFFSET_ASSERT(shdCameraMove, lookFromY, 56);
OFFSET_ASSERT(shdCameraMove, lookToX, 60);
OFFSET_ASSERT(shdCameraMove, lookToY, 64);
OFFSET_ASSERT(shdCameraMove, aimX, 68);
OFFSET_ASSERT(shdCameraMove, aimFromX, 72);
OFFSET_ASSERT(shdCameraMove, aimToX, 76);
OFFSET_ASSERT(shdCameraMove, elapsed, 80);
OFFSET_ASSERT(shdCameraMove, lastElapsed, 84);
OFFSET_ASSERT(shdCameraMove, rateFrom, 88);
OFFSET_ASSERT(shdCameraMove, rateTo, 92);
OFFSET_ASSERT(shdCameraMove, ratio, 96);
OFFSET_ASSERT(shdCameraMove, altFrom, 100);
OFFSET_ASSERT(shdCameraMove, altTo, 104);
OFFSET_ASSERT(shdCameraMove, altRatio, 108);

/// Size 0x18F8.
typedef struct shdCameraState_tag
{
    u8 unk0[6]; ///< 0x0
    s16 mode; ///< 0x6
    u8 active; ///< 0x8
    u8 lastActive; ///< 0x9
    u8 unka[10]; ///< 0xA
    s32 presetIdx; ///< 0x14
    u8 unk18[188]; ///< 0x18
    s32 stateId; ///< 0xD4
    u8 unkd8[64]; ///< 0xD8
    s32 flags; ///< 0x118
    u8 pad_11c[4]; ///< 0x11C
    s64 dampTime; ///< 0x120
    s32 offsetX; ///< 0x128
    u8 pad_12c[4]; ///< 0x12C
    s64 offsetY; ///< 0x130
    s64 scaleX; ///< 0x138
    s64 scaleY; ///< 0x140
    s64 scaleZ; ///< 0x148
    s64 rangeMin; ///< 0x150
    s64 frameCount; ///< 0x158
    s32 smoothRate; ///< 0x160
    f32 smoothFactor; ///< 0x164
    s32 smoothTime; ///< 0x168
    f32 eyeBaseX; ///< 0x16C
    u8 unk170[4]; ///< 0x170
    f32 eyeX; ///< 0x174
    f32 eyeY; ///< 0x178
    f32 eyeZ; ///< 0x17C
    f32 targetX; ///< 0x180
    f32 targetY; ///< 0x184
    f32 targetZ; ///< 0x188
    f32 upX; ///< 0x18C
    f32 upY; ///< 0x190
    f32 upZ; ///< 0x194
    f32 lookX; ///< 0x198
    f32 lookY; ///< 0x19C
    f32 lookZ; ///< 0x1A0
    s32 zoomRate; ///< 0x1A4
    s32 shakeTime; ///< 0x1A8
    s32 fadeIn; ///< 0x1AC
    s32 minDist; ///< 0x1B0
    s32 unk1ac; ///< 0x1B4
    s64 maxDist; ///< 0x1B8
    s64 distScale; ///< 0x1C0
    s64 unk1c0; ///< 0x1C8
    u8 unk1c8[16]; ///< 0x1D0
    s32 camFlags; ///< 0x1E0
    s32 camMode; ///< 0x1E4
    s32 pitchRate; ///< 0x1E8
    f32 pitchScale; ///< 0x1EC
    s32 pivotRate; ///< 0x1F0
    f32 pivotBaseX; ///< 0x1F4
    u8 unk1f8[4]; ///< 0x1F8
    f32 pivotX; ///< 0x1FC
    f32 pivotY; ///< 0x200
    f32 pivotZ; ///< 0x204
    f32 pivotVelX; ///< 0x208
    f32 pivotVelY; ///< 0x20C
    f32 pivotVelZ; ///< 0x210
    f32 pivotOldX; ///< 0x214
    f32 pivotOldY; ///< 0x218
    f32 pivotOldZ; ///< 0x21C
    f32 rollA; ///< 0x220
    f32 rollB; ///< 0x224
    f32 rollC; ///< 0x228
    s32 tiltA; ///< 0x22C
    s32 tiltB; ///< 0x230
    s32 tiltC; ///< 0x234
    s32 fovX; ///< 0x238
    s32 unk234; ///< 0x23C
    s64 fovY; ///< 0x240
    s64 fovZ; ///< 0x248
    s64 unk248; ///< 0x250
    u8 unk250[20]; ///< 0x258
    s32 viewFlags; ///< 0x26C
    s32 viewMode; ///< 0x270
    s32 blendRate; ///< 0x274
    s64 scrollSpd; ///< 0x278
    f32 zoomLevel; ///< 0x280
    u8 unk284[4]; ///< 0x284
    f32 camPosX; ///< 0x288
    f32 camPosY; ///< 0x28C
    f32 camPosZ; ///< 0x290
    f32 camAimX; ///< 0x294
    f32 camAimY; ///< 0x298
    f32 camAimZ; ///< 0x29C
    f32 camAimOldY; ///< 0x2A0
    f32 camAimOldZ; ///< 0x2A4
    f32 camUpX; ///< 0x2A8
    f32 camUpY; ///< 0x2AC
    f32 camUpZ; ///< 0x2B0
    f32 camUpOldZ; ///< 0x2B4
    s32 camRollRaw; ///< 0x2B8
    s32 camRollMode; ///< 0x2BC
    s32 camCutA; ///< 0x2C0
    s32 camCutB; ///< 0x2C4
    s32 camCutC; ///< 0x2C8
    u8 pad_2cc[4]; ///< 0x2CC
    s64 camBlendA; ///< 0x2D0
    s64 camBlendB; ///< 0x2D8
    s64 camBlendC; ///< 0x2E0
    s32 camShakeA; ///< 0x2E8
    s32 dollyTime; ///< 0x2EC
    f32 lensStart; ///< 0x2F0
    u8 unk2f4[4]; ///< 0x2F4
    f32 lensLast; ///< 0x2F8
    f32 lensA; ///< 0x2FC
    f32 lensB; ///< 0x300
    f32 lensC; ///< 0x304
    f32 lensD; ///< 0x308
    f32 lensE; ///< 0x30C
    f32 lensF; ///< 0x310
    f32 lensG; ///< 0x314
    f32 lensH; ///< 0x318
    f32 lensI; ///< 0x31C
    f32 lensJ; ///< 0x320
    f32 lensK; ///< 0x324
    f32 lensL; ///< 0x328
    f32 lensM; ///< 0x32C
    f32 lensN; ///< 0x330
    f32 lensO; ///< 0x334
    s32 unk32c; ///< 0x338
    s32 lensFlags; ///< 0x33C
    s64 lensRangeA; ///< 0x340
    s64 lensRangeB; ///< 0x348
    s64 lensRangeC; ///< 0x350
    s32 unk34c; ///< 0x358
    s32 lensRangeD; ///< 0x35C
    s64 lensRangeE; ///< 0x360
    s64 lensRangeF; ///< 0x368
    s64 lensRangeG; ///< 0x370
    s64 lensRangeH; ///< 0x378
    s32 lensRangeI; ///< 0x380
    u8 pad_384[4]; ///< 0x384
    s64 lensRangeJ; ///< 0x388
    s32 lensRangeK; ///< 0x390
    s16 unk384; ///< 0x394
    u8 unk386; ///< 0x396
    u8 unk387[1]; ///< 0x397
    f32 lensRangeL; ///< 0x398
    s32 unk38c; ///< 0x39C
    s64 lensRangeM; ///< 0x3A0
    s64 lensRangeN; ///< 0x3A8
    s64 lensRangeO; ///< 0x3B0
    s64 lensRangeP; ///< 0x3B8
    s32 wobbleA; ///< 0x3C0
    u8 pad_3c4[4]; ///< 0x3C4
    s64 wobbleB; ///< 0x3C8
    s32 wobbleC; ///< 0x3D0
    s16 wobbleD; ///< 0x3D4
    u8 unk3c2; ///< 0x3D6
    u8 unk3c3[1]; ///< 0x3D7
    s64 depthMin; ///< 0x3D8
    f32 wobbleE; ///< 0x3E0
    f32 unk3d0; ///< 0x3E4
    f32 wobbleF; ///< 0x3E8
    u8 pad_3ec[4]; ///< 0x3EC
    s64 wobbleG; ///< 0x3F0
    s64 wobbleH; ///< 0x3F8
    s64 unk3e8; ///< 0x400
    u8 unk3f0[2]; ///< 0x408
    u8 unk3f2; ///< 0x40A
    u8 unk3f3[1]; ///< 0x40B
    u8 pad_40c[4]; ///< 0x40C
    s64 unk3f4; ///< 0x410
    s64 unk3fc; ///< 0x418
    u8 unk404[4]; ///< 0x420
    s32 unk408; ///< 0x424
    u8 unk40c[72]; ///< 0x428
    fldCameraParam paramA; ///< 0x470
    s32 layerA; ///< 0x490
    u8 unk494_[24]; ///< 0x494
    s32 unk490; ///< 0x4AC
    u8 unk494[72]; ///< 0x4B0
    fldCameraParam paramB; ///< 0x4F8
    s32 layerB; ///< 0x518
    u8 unk51c_[24]; ///< 0x51C
    s32 unk518; ///< 0x534
    u8 unk51c[72]; ///< 0x538
    fldCameraParam paramC; ///< 0x580
    s32 layerC; ///< 0x5A0
    u8 unk5a4_[24]; ///< 0x5A4
    s32 unk5a0; ///< 0x5BC
    u8 unk5a4[72]; ///< 0x5C0
    fldCameraParam paramD; ///< 0x608
    s32 layerD; ///< 0x628
    u8 unk62c_[24]; ///< 0x62C
    s32 unk628; ///< 0x644
    u8 unk62c[72]; ///< 0x648
    fldCameraParam paramE; ///< 0x690
    s32 layerE; ///< 0x6B0
    u8 unk6b4_[24]; ///< 0x6B4
    s32 unk6b0; ///< 0x6CC
    u8 unk6b4[72]; ///< 0x6D0
    fldCameraParam paramF; ///< 0x718
    s32 layerF; ///< 0x738
    u8 unk73c_[24]; ///< 0x73C
    s32 unk738; ///< 0x754
    u8 unk73c[72]; ///< 0x758
    fldCameraParam paramG; ///< 0x7A0
    s32 layerG; ///< 0x7C0
    u8 unk7c4_[24]; ///< 0x7C4
    s32 unk7c0; ///< 0x7DC
    u8 unk7c4[72]; ///< 0x7E0
    fldCameraParam paramH; ///< 0x828
    s32 layerH; ///< 0x848
    u8 unk84c_[4]; ///< 0x84C
    s32 presetSlot; ///< 0x850
    u8 unk854_[16]; ///< 0x854
    s32 unk848; ///< 0x864
    u8 unk84c[4]; ///< 0x868
    s32 unk850; ///< 0x86C
    u8 unk854[12]; ///< 0x870
    s32 layerJ; ///< 0x87C
    u8 unk880_[24]; ///< 0x880
    s32 unk87c; ///< 0x898
    u8 unk880[12]; ///< 0x89C
    s32 layerK; ///< 0x8A8
    u8 unk8ac_[24]; ///< 0x8AC
    s32 unk8a8; ///< 0x8C4
    u8 unk8ac[12]; ///< 0x8C8
    s32 layerL; ///< 0x8D4
    u8 unk8d8_[24]; ///< 0x8D8
    s32 unk8d4; ///< 0x8F0
    u8 unk8d8[12]; ///< 0x8F4
    s32 layerM; ///< 0x900
    u8 unk904_[24]; ///< 0x904
    s32 unk900; ///< 0x91C
    u8 unk904[12]; ///< 0x920
    s32 layerN; ///< 0x92C
    u8 unk930_[24]; ///< 0x930
    s32 unk92c; ///< 0x948
    u8 unk930[12]; ///< 0x94C
    s32 layerO; ///< 0x958
    u8 unk95c_[24]; ///< 0x95C
    s32 unk958; ///< 0x974
    u8 unk95c[12]; ///< 0x978
    s32 layerP; ///< 0x984
    u8 unk988_[24]; ///< 0x988
    s32 unk984; ///< 0x9A0
    u8 unk988[12]; ///< 0x9A4
    s32 layerQ; ///< 0x9B0
    u8 unk9b4_[24]; ///< 0x9B4
    s32 unk9b0; ///< 0x9CC
    u8 unk9b4[12]; ///< 0x9D0
    s32 layerR; ///< 0x9DC
    u8 unk9e0_[24]; ///< 0x9E0
    s32 unk9dc; ///< 0x9F8
    u8 unk9e0[12]; ///< 0x9FC
    s32 layerS; ///< 0xA08
    u8 unka0c_[24]; ///< 0xA0C
    s32 unka08; ///< 0xA24
    u8 unka0c[12]; ///< 0xA28
    s32 layerT; ///< 0xA34
    u8 unka38_[24]; ///< 0xA38
    s32 unka34; ///< 0xA50
    u8 unka38[12]; ///< 0xA54
    u32 stateCount; ///< 0xA60
    u8 unka64[8]; ///< 0xA64
    f32 fadeRate; ///< 0xA6C
    f32 field_a70; ///< 0xA70
    s16 sortKey; ///< 0xA74
    s8 slotIndex; ///< 0xA76
    u8 unka77_[1]; ///< 0xA77
    s32 stateFlags; ///< 0xA78
    s32 extraA; ///< 0xA7C
    s64 extraB; ///< 0xA80
    s64 extraC; ///< 0xA88
    s16 extraD; ///< 0xA90
    u8 unka76; ///< 0xA92
    u8 unka77[1]; ///< 0xA93
    s32 zoomMax; ///< 0xA94
    s32 fovMax; ///< 0xA98
    f32 zoomSpeed; ///< 0xA9C
    f32 baseScale; ///< 0xAA0
    s32 biasX; ///< 0xAA4
    s32 biasY; ///< 0xAA8
    s32 biasZ; ///< 0xAAC
    s8 pivotMode; ///< 0xAB0
    u8 unkab1[1]; ///< 0xAB1
    u8 pivotSlot; ///< 0xAB2
    u8 unkab3_[13]; ///< 0xAB3
    s32 lockFlags; ///< 0xAC0
    u8 unkac4_[10]; ///< 0xAC4
    u8 unkab2; ///< 0xACE
    u8 unkab3[13]; ///< 0xACF
    s32 unkac0; ///< 0xADC
    u8 unkac4[8]; ///< 0xAE0
    s64 unkacc; ///< 0xAE8
    u8 unkad4[3504]; ///< 0xAF0
    s32 entryNum; ///< 0x18A0
    s16 entryIndex; ///< 0x18A4
    u8 unk18a6_[22]; ///< 0x18A6
    s32 unk18a0; ///< 0x18BC
    s16 unk18a4; ///< 0x18C0
    u8 unk18a6[14]; ///< 0x18C2
    gfdMesh *pMesh; ///< 0x18D0
    u8 unk18d8[20]; ///< 0x18D8
    u8 pad_18ec[4]; ///< 0x18EC
    s64 unk18d0; ///< 0x18F0
} shdCameraState;
SIZE_ASSERT(shdCameraState, 6392);
OFFSET_ASSERT(shdCameraState, unk0, 0);
OFFSET_ASSERT(shdCameraState, mode, 6);
OFFSET_ASSERT(shdCameraState, active, 8);
OFFSET_ASSERT(shdCameraState, lastActive, 9);
OFFSET_ASSERT(shdCameraState, unka, 10);
OFFSET_ASSERT(shdCameraState, presetIdx, 20);
OFFSET_ASSERT(shdCameraState, unk18, 24);
OFFSET_ASSERT(shdCameraState, stateId, 212);
OFFSET_ASSERT(shdCameraState, unkd8, 216);
OFFSET_ASSERT(shdCameraState, flags, 280);
OFFSET_ASSERT(shdCameraState, dampTime, 288);
OFFSET_ASSERT(shdCameraState, offsetX, 296);
OFFSET_ASSERT(shdCameraState, offsetY, 304);
OFFSET_ASSERT(shdCameraState, scaleX, 312);
OFFSET_ASSERT(shdCameraState, scaleY, 320);
OFFSET_ASSERT(shdCameraState, scaleZ, 328);
OFFSET_ASSERT(shdCameraState, rangeMin, 336);
OFFSET_ASSERT(shdCameraState, frameCount, 344);
OFFSET_ASSERT(shdCameraState, smoothRate, 352);
OFFSET_ASSERT(shdCameraState, smoothFactor, 356);
OFFSET_ASSERT(shdCameraState, smoothTime, 360);
OFFSET_ASSERT(shdCameraState, eyeBaseX, 364);
OFFSET_ASSERT(shdCameraState, unk170, 368);
OFFSET_ASSERT(shdCameraState, eyeX, 372);
OFFSET_ASSERT(shdCameraState, eyeY, 376);
OFFSET_ASSERT(shdCameraState, eyeZ, 380);
OFFSET_ASSERT(shdCameraState, targetX, 384);
OFFSET_ASSERT(shdCameraState, targetY, 388);
OFFSET_ASSERT(shdCameraState, targetZ, 392);
OFFSET_ASSERT(shdCameraState, upX, 396);
OFFSET_ASSERT(shdCameraState, upY, 400);
OFFSET_ASSERT(shdCameraState, upZ, 404);
OFFSET_ASSERT(shdCameraState, lookX, 408);
OFFSET_ASSERT(shdCameraState, lookY, 412);
OFFSET_ASSERT(shdCameraState, lookZ, 416);
OFFSET_ASSERT(shdCameraState, zoomRate, 420);
OFFSET_ASSERT(shdCameraState, shakeTime, 424);
OFFSET_ASSERT(shdCameraState, fadeIn, 428);
OFFSET_ASSERT(shdCameraState, minDist, 432);
OFFSET_ASSERT(shdCameraState, unk1ac, 436);
OFFSET_ASSERT(shdCameraState, maxDist, 440);
OFFSET_ASSERT(shdCameraState, distScale, 448);
OFFSET_ASSERT(shdCameraState, unk1c0, 456);
OFFSET_ASSERT(shdCameraState, unk1c8, 464);
OFFSET_ASSERT(shdCameraState, camFlags, 480);
OFFSET_ASSERT(shdCameraState, camMode, 484);
OFFSET_ASSERT(shdCameraState, pitchRate, 488);
OFFSET_ASSERT(shdCameraState, pitchScale, 492);
OFFSET_ASSERT(shdCameraState, pivotRate, 496);
OFFSET_ASSERT(shdCameraState, pivotBaseX, 500);
OFFSET_ASSERT(shdCameraState, unk1f8, 504);
OFFSET_ASSERT(shdCameraState, pivotX, 508);
OFFSET_ASSERT(shdCameraState, pivotY, 512);
OFFSET_ASSERT(shdCameraState, pivotZ, 516);
OFFSET_ASSERT(shdCameraState, pivotVelX, 520);
OFFSET_ASSERT(shdCameraState, pivotVelY, 524);
OFFSET_ASSERT(shdCameraState, pivotVelZ, 528);
OFFSET_ASSERT(shdCameraState, pivotOldX, 532);
OFFSET_ASSERT(shdCameraState, pivotOldY, 536);
OFFSET_ASSERT(shdCameraState, pivotOldZ, 540);
OFFSET_ASSERT(shdCameraState, rollA, 544);
OFFSET_ASSERT(shdCameraState, rollB, 548);
OFFSET_ASSERT(shdCameraState, rollC, 552);
OFFSET_ASSERT(shdCameraState, tiltA, 556);
OFFSET_ASSERT(shdCameraState, tiltB, 560);
OFFSET_ASSERT(shdCameraState, tiltC, 564);
OFFSET_ASSERT(shdCameraState, fovX, 568);
OFFSET_ASSERT(shdCameraState, unk234, 572);
OFFSET_ASSERT(shdCameraState, fovY, 576);
OFFSET_ASSERT(shdCameraState, fovZ, 584);
OFFSET_ASSERT(shdCameraState, unk248, 592);
OFFSET_ASSERT(shdCameraState, unk250, 600);
OFFSET_ASSERT(shdCameraState, viewFlags, 620);
OFFSET_ASSERT(shdCameraState, viewMode, 624);
OFFSET_ASSERT(shdCameraState, blendRate, 628);
OFFSET_ASSERT(shdCameraState, scrollSpd, 632);
OFFSET_ASSERT(shdCameraState, zoomLevel, 640);
OFFSET_ASSERT(shdCameraState, unk284, 644);
OFFSET_ASSERT(shdCameraState, camPosX, 648);
OFFSET_ASSERT(shdCameraState, camPosY, 652);
OFFSET_ASSERT(shdCameraState, camPosZ, 656);
OFFSET_ASSERT(shdCameraState, camAimX, 660);
OFFSET_ASSERT(shdCameraState, camAimY, 664);
OFFSET_ASSERT(shdCameraState, camAimZ, 668);
OFFSET_ASSERT(shdCameraState, camAimOldY, 672);
OFFSET_ASSERT(shdCameraState, camAimOldZ, 676);
OFFSET_ASSERT(shdCameraState, camUpX, 680);
OFFSET_ASSERT(shdCameraState, camUpY, 684);
OFFSET_ASSERT(shdCameraState, camUpZ, 688);
OFFSET_ASSERT(shdCameraState, camUpOldZ, 692);
OFFSET_ASSERT(shdCameraState, camRollRaw, 696);
OFFSET_ASSERT(shdCameraState, camRollMode, 700);
OFFSET_ASSERT(shdCameraState, camCutA, 704);
OFFSET_ASSERT(shdCameraState, camCutB, 708);
OFFSET_ASSERT(shdCameraState, camCutC, 712);
OFFSET_ASSERT(shdCameraState, camBlendA, 720);
OFFSET_ASSERT(shdCameraState, camBlendB, 728);
OFFSET_ASSERT(shdCameraState, camBlendC, 736);
OFFSET_ASSERT(shdCameraState, camShakeA, 744);
OFFSET_ASSERT(shdCameraState, dollyTime, 748);
OFFSET_ASSERT(shdCameraState, lensStart, 752);
OFFSET_ASSERT(shdCameraState, unk2f4, 756);
OFFSET_ASSERT(shdCameraState, lensLast, 760);
OFFSET_ASSERT(shdCameraState, lensA, 764);
OFFSET_ASSERT(shdCameraState, lensB, 768);
OFFSET_ASSERT(shdCameraState, lensC, 772);
OFFSET_ASSERT(shdCameraState, lensD, 776);
OFFSET_ASSERT(shdCameraState, lensE, 780);
OFFSET_ASSERT(shdCameraState, lensF, 784);
OFFSET_ASSERT(shdCameraState, lensG, 788);
OFFSET_ASSERT(shdCameraState, lensH, 792);
OFFSET_ASSERT(shdCameraState, lensI, 796);
OFFSET_ASSERT(shdCameraState, lensJ, 800);
OFFSET_ASSERT(shdCameraState, lensK, 804);
OFFSET_ASSERT(shdCameraState, lensL, 808);
OFFSET_ASSERT(shdCameraState, lensM, 812);
OFFSET_ASSERT(shdCameraState, lensN, 816);
OFFSET_ASSERT(shdCameraState, lensO, 820);
OFFSET_ASSERT(shdCameraState, unk32c, 824);
OFFSET_ASSERT(shdCameraState, lensFlags, 828);
OFFSET_ASSERT(shdCameraState, lensRangeA, 832);
OFFSET_ASSERT(shdCameraState, lensRangeB, 840);
OFFSET_ASSERT(shdCameraState, lensRangeC, 848);
OFFSET_ASSERT(shdCameraState, unk34c, 856);
OFFSET_ASSERT(shdCameraState, lensRangeD, 860);
OFFSET_ASSERT(shdCameraState, lensRangeE, 864);
OFFSET_ASSERT(shdCameraState, lensRangeF, 872);
OFFSET_ASSERT(shdCameraState, lensRangeG, 880);
OFFSET_ASSERT(shdCameraState, lensRangeH, 888);
OFFSET_ASSERT(shdCameraState, lensRangeI, 896);
OFFSET_ASSERT(shdCameraState, lensRangeJ, 904);
OFFSET_ASSERT(shdCameraState, lensRangeK, 912);
OFFSET_ASSERT(shdCameraState, unk384, 916);
OFFSET_ASSERT(shdCameraState, unk386, 918);
OFFSET_ASSERT(shdCameraState, unk387, 919);
OFFSET_ASSERT(shdCameraState, lensRangeL, 920);
OFFSET_ASSERT(shdCameraState, unk38c, 924);
OFFSET_ASSERT(shdCameraState, lensRangeM, 928);
OFFSET_ASSERT(shdCameraState, lensRangeN, 936);
OFFSET_ASSERT(shdCameraState, lensRangeO, 944);
OFFSET_ASSERT(shdCameraState, lensRangeP, 952);
OFFSET_ASSERT(shdCameraState, wobbleA, 960);
OFFSET_ASSERT(shdCameraState, wobbleB, 968);
OFFSET_ASSERT(shdCameraState, wobbleC, 976);
OFFSET_ASSERT(shdCameraState, wobbleD, 980);
OFFSET_ASSERT(shdCameraState, unk3c2, 982);
OFFSET_ASSERT(shdCameraState, unk3c3, 983);
OFFSET_ASSERT(shdCameraState, depthMin, 984);
OFFSET_ASSERT(shdCameraState, wobbleE, 992);
OFFSET_ASSERT(shdCameraState, unk3d0, 996);
OFFSET_ASSERT(shdCameraState, wobbleF, 1000);
OFFSET_ASSERT(shdCameraState, wobbleG, 1008);
OFFSET_ASSERT(shdCameraState, wobbleH, 1016);
OFFSET_ASSERT(shdCameraState, unk3e8, 1024);
OFFSET_ASSERT(shdCameraState, unk3f0, 1032);
OFFSET_ASSERT(shdCameraState, unk3f2, 1034);
OFFSET_ASSERT(shdCameraState, unk3f3, 1035);
OFFSET_ASSERT(shdCameraState, unk3f4, 1040);
OFFSET_ASSERT(shdCameraState, unk3fc, 1048);
OFFSET_ASSERT(shdCameraState, unk404, 1056);
OFFSET_ASSERT(shdCameraState, unk408, 1060);
OFFSET_ASSERT(shdCameraState, unk40c, 1064);
OFFSET_ASSERT(shdCameraState, paramA, 1136);
OFFSET_ASSERT(shdCameraState, layerA, 1168);
OFFSET_ASSERT(shdCameraState, unk494_, 1172);
OFFSET_ASSERT(shdCameraState, unk490, 1196);
OFFSET_ASSERT(shdCameraState, unk494, 1200);
OFFSET_ASSERT(shdCameraState, paramB, 1272);
OFFSET_ASSERT(shdCameraState, layerB, 1304);
OFFSET_ASSERT(shdCameraState, unk51c_, 1308);
OFFSET_ASSERT(shdCameraState, unk518, 1332);
OFFSET_ASSERT(shdCameraState, unk51c, 1336);
OFFSET_ASSERT(shdCameraState, paramC, 1408);
OFFSET_ASSERT(shdCameraState, layerC, 1440);
OFFSET_ASSERT(shdCameraState, unk5a4_, 1444);
OFFSET_ASSERT(shdCameraState, unk5a0, 1468);
OFFSET_ASSERT(shdCameraState, unk5a4, 1472);
OFFSET_ASSERT(shdCameraState, paramD, 1544);
OFFSET_ASSERT(shdCameraState, layerD, 1576);
OFFSET_ASSERT(shdCameraState, unk62c_, 1580);
OFFSET_ASSERT(shdCameraState, unk628, 1604);
OFFSET_ASSERT(shdCameraState, unk62c, 1608);
OFFSET_ASSERT(shdCameraState, paramE, 1680);
OFFSET_ASSERT(shdCameraState, layerE, 1712);
OFFSET_ASSERT(shdCameraState, unk6b4_, 1716);
OFFSET_ASSERT(shdCameraState, unk6b0, 1740);
OFFSET_ASSERT(shdCameraState, unk6b4, 1744);
OFFSET_ASSERT(shdCameraState, paramF, 1816);
OFFSET_ASSERT(shdCameraState, layerF, 1848);
OFFSET_ASSERT(shdCameraState, unk73c_, 1852);
OFFSET_ASSERT(shdCameraState, unk738, 1876);
OFFSET_ASSERT(shdCameraState, unk73c, 1880);
OFFSET_ASSERT(shdCameraState, paramG, 1952);
OFFSET_ASSERT(shdCameraState, layerG, 1984);
OFFSET_ASSERT(shdCameraState, unk7c4_, 1988);
OFFSET_ASSERT(shdCameraState, unk7c0, 2012);
OFFSET_ASSERT(shdCameraState, unk7c4, 2016);
OFFSET_ASSERT(shdCameraState, paramH, 2088);
OFFSET_ASSERT(shdCameraState, layerH, 2120);
OFFSET_ASSERT(shdCameraState, unk84c_, 2124);
OFFSET_ASSERT(shdCameraState, presetSlot, 2128);
OFFSET_ASSERT(shdCameraState, unk854_, 2132);
OFFSET_ASSERT(shdCameraState, unk848, 2148);
OFFSET_ASSERT(shdCameraState, unk84c, 2152);
OFFSET_ASSERT(shdCameraState, unk850, 2156);
OFFSET_ASSERT(shdCameraState, unk854, 2160);
OFFSET_ASSERT(shdCameraState, layerJ, 2172);
OFFSET_ASSERT(shdCameraState, unk880_, 2176);
OFFSET_ASSERT(shdCameraState, unk87c, 2200);
OFFSET_ASSERT(shdCameraState, unk880, 2204);
OFFSET_ASSERT(shdCameraState, layerK, 2216);
OFFSET_ASSERT(shdCameraState, unk8ac_, 2220);
OFFSET_ASSERT(shdCameraState, unk8a8, 2244);
OFFSET_ASSERT(shdCameraState, unk8ac, 2248);
OFFSET_ASSERT(shdCameraState, layerL, 2260);
OFFSET_ASSERT(shdCameraState, unk8d8_, 2264);
OFFSET_ASSERT(shdCameraState, unk8d4, 2288);
OFFSET_ASSERT(shdCameraState, unk8d8, 2292);
OFFSET_ASSERT(shdCameraState, layerM, 2304);
OFFSET_ASSERT(shdCameraState, unk904_, 2308);
OFFSET_ASSERT(shdCameraState, unk900, 2332);
OFFSET_ASSERT(shdCameraState, unk904, 2336);
OFFSET_ASSERT(shdCameraState, layerN, 2348);
OFFSET_ASSERT(shdCameraState, unk930_, 2352);
OFFSET_ASSERT(shdCameraState, unk92c, 2376);
OFFSET_ASSERT(shdCameraState, unk930, 2380);
OFFSET_ASSERT(shdCameraState, layerO, 2392);
OFFSET_ASSERT(shdCameraState, unk95c_, 2396);
OFFSET_ASSERT(shdCameraState, unk958, 2420);
OFFSET_ASSERT(shdCameraState, unk95c, 2424);
OFFSET_ASSERT(shdCameraState, layerP, 2436);
OFFSET_ASSERT(shdCameraState, unk988_, 2440);
OFFSET_ASSERT(shdCameraState, unk984, 2464);
OFFSET_ASSERT(shdCameraState, unk988, 2468);
OFFSET_ASSERT(shdCameraState, layerQ, 2480);
OFFSET_ASSERT(shdCameraState, unk9b4_, 2484);
OFFSET_ASSERT(shdCameraState, unk9b0, 2508);
OFFSET_ASSERT(shdCameraState, unk9b4, 2512);
OFFSET_ASSERT(shdCameraState, layerR, 2524);
OFFSET_ASSERT(shdCameraState, unk9e0_, 2528);
OFFSET_ASSERT(shdCameraState, unk9dc, 2552);
OFFSET_ASSERT(shdCameraState, unk9e0, 2556);
OFFSET_ASSERT(shdCameraState, layerS, 2568);
OFFSET_ASSERT(shdCameraState, unka0c_, 2572);
OFFSET_ASSERT(shdCameraState, unka08, 2596);
OFFSET_ASSERT(shdCameraState, unka0c, 2600);
OFFSET_ASSERT(shdCameraState, layerT, 2612);
OFFSET_ASSERT(shdCameraState, unka38_, 2616);
OFFSET_ASSERT(shdCameraState, unka34, 2640);
OFFSET_ASSERT(shdCameraState, unka38, 2644);
OFFSET_ASSERT(shdCameraState, stateCount, 2656);
OFFSET_ASSERT(shdCameraState, unka64, 2660);
OFFSET_ASSERT(shdCameraState, fadeRate, 2668);
OFFSET_ASSERT(shdCameraState, field_a70, 2672);
OFFSET_ASSERT(shdCameraState, sortKey, 2676);
OFFSET_ASSERT(shdCameraState, slotIndex, 2678);
OFFSET_ASSERT(shdCameraState, unka77_, 2679);
OFFSET_ASSERT(shdCameraState, stateFlags, 2680);
OFFSET_ASSERT(shdCameraState, extraA, 2684);
OFFSET_ASSERT(shdCameraState, extraB, 2688);
OFFSET_ASSERT(shdCameraState, extraC, 2696);
OFFSET_ASSERT(shdCameraState, extraD, 2704);
OFFSET_ASSERT(shdCameraState, unka76, 2706);
OFFSET_ASSERT(shdCameraState, unka77, 2707);
OFFSET_ASSERT(shdCameraState, zoomMax, 2708);
OFFSET_ASSERT(shdCameraState, fovMax, 2712);
OFFSET_ASSERT(shdCameraState, zoomSpeed, 2716);
OFFSET_ASSERT(shdCameraState, baseScale, 2720);
OFFSET_ASSERT(shdCameraState, biasX, 2724);
OFFSET_ASSERT(shdCameraState, biasY, 2728);
OFFSET_ASSERT(shdCameraState, biasZ, 2732);
OFFSET_ASSERT(shdCameraState, pivotMode, 2736);
OFFSET_ASSERT(shdCameraState, unkab1, 2737);
OFFSET_ASSERT(shdCameraState, pivotSlot, 2738);
OFFSET_ASSERT(shdCameraState, unkab3_, 2739);
OFFSET_ASSERT(shdCameraState, lockFlags, 2752);
OFFSET_ASSERT(shdCameraState, unkac4_, 2756);
OFFSET_ASSERT(shdCameraState, unkab2, 2766);
OFFSET_ASSERT(shdCameraState, unkab3, 2767);
OFFSET_ASSERT(shdCameraState, unkac0, 2780);
OFFSET_ASSERT(shdCameraState, unkac4, 2784);
OFFSET_ASSERT(shdCameraState, unkacc, 2792);
OFFSET_ASSERT(shdCameraState, unkad4, 2800);
OFFSET_ASSERT(shdCameraState, entryNum, 6304);
OFFSET_ASSERT(shdCameraState, entryIndex, 6308);
OFFSET_ASSERT(shdCameraState, unk18a6_, 6310);
OFFSET_ASSERT(shdCameraState, unk18a0, 6332);
OFFSET_ASSERT(shdCameraState, unk18a4, 6336);
OFFSET_ASSERT(shdCameraState, unk18a6, 6338);
OFFSET_ASSERT(shdCameraState, pMesh, 6352);
OFFSET_ASSERT(shdCameraState, unk18d8, 6360);
OFFSET_ASSERT(shdCameraState, unk18d0, 6384);

/// Size 0x70.
typedef struct shdMaskRectDrawParam0_tag
{
    s32 flags[5]; ///< 0x0
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    u8 unk1c[16]; ///< 0x1C
    f32 scaleX; ///< 0x2C
    f32 scaleY; ///< 0x30
    u8 unk34[16]; ///< 0x34
    f32 angle; ///< 0x44
    u8 unk48[24]; ///< 0x48
    f32 sizeX; ///< 0x60
    u8 unk64[8]; ///< 0x64
    f32 sizeY; ///< 0x6C
} shdMaskRectDrawParam0;
SIZE_ASSERT(shdMaskRectDrawParam0, 112);
OFFSET_ASSERT(shdMaskRectDrawParam0, flags, 0);
OFFSET_ASSERT(shdMaskRectDrawParam0, posX, 20);
OFFSET_ASSERT(shdMaskRectDrawParam0, posY, 24);
OFFSET_ASSERT(shdMaskRectDrawParam0, unk1c, 28);
OFFSET_ASSERT(shdMaskRectDrawParam0, scaleX, 44);
OFFSET_ASSERT(shdMaskRectDrawParam0, scaleY, 48);
OFFSET_ASSERT(shdMaskRectDrawParam0, unk34, 52);
OFFSET_ASSERT(shdMaskRectDrawParam0, angle, 68);
OFFSET_ASSERT(shdMaskRectDrawParam0, unk48, 72);
OFFSET_ASSERT(shdMaskRectDrawParam0, sizeX, 96);
OFFSET_ASSERT(shdMaskRectDrawParam0, unk64, 100);
OFFSET_ASSERT(shdMaskRectDrawParam0, sizeY, 108);

/// Size 0x14.
typedef struct shdMaskRectDrawParam1_tag
{
    f32 offX; ///< 0x0
    f32 offY; ///< 0x4
    f32 offZ; ///< 0x8
    f32 scale; ///< 0xC
    f32 angle; ///< 0x10
} shdMaskRectDrawParam1;
SIZE_ASSERT(shdMaskRectDrawParam1, 20);
OFFSET_ASSERT(shdMaskRectDrawParam1, offX, 0);
OFFSET_ASSERT(shdMaskRectDrawParam1, offY, 4);
OFFSET_ASSERT(shdMaskRectDrawParam1, offZ, 8);
OFFSET_ASSERT(shdMaskRectDrawParam1, scale, 12);
OFFSET_ASSERT(shdMaskRectDrawParam1, angle, 16);

/// Size 0x444.
typedef struct shdMeshSetup_tag
{
    s32 slotA; ///< 0x0
    u8 unk4[132]; ///< 0x4
    s32 slotB; ///< 0x88
    u8 unk8c[132]; ///< 0x8C
    s32 slotC; ///< 0x110
    u8 unk114[132]; ///< 0x114
    s32 slotD; ///< 0x198
    u8 unk19c[132]; ///< 0x19C
    s32 slotE; ///< 0x220
    u8 unk224[132]; ///< 0x224
    s32 slotF; ///< 0x2A8
    u8 unk2ac[132]; ///< 0x2AC
    s32 slotG; ///< 0x330
    u8 unk334[132]; ///< 0x334
    s32 slotH; ///< 0x3B8
    u8 unk3bc[132]; ///< 0x3BC
    s32 count; ///< 0x440
} shdMeshSetup;
SIZE_ASSERT(shdMeshSetup, 1092);
OFFSET_ASSERT(shdMeshSetup, slotA, 0);
OFFSET_ASSERT(shdMeshSetup, unk4, 4);
OFFSET_ASSERT(shdMeshSetup, slotB, 136);
OFFSET_ASSERT(shdMeshSetup, unk8c, 140);
OFFSET_ASSERT(shdMeshSetup, slotC, 272);
OFFSET_ASSERT(shdMeshSetup, unk114, 276);
OFFSET_ASSERT(shdMeshSetup, slotD, 408);
OFFSET_ASSERT(shdMeshSetup, unk19c, 412);
OFFSET_ASSERT(shdMeshSetup, slotE, 544);
OFFSET_ASSERT(shdMeshSetup, unk224, 548);
OFFSET_ASSERT(shdMeshSetup, slotF, 680);
OFFSET_ASSERT(shdMeshSetup, unk2ac, 684);
OFFSET_ASSERT(shdMeshSetup, slotG, 816);
OFFSET_ASSERT(shdMeshSetup, unk334, 820);
OFFSET_ASSERT(shdMeshSetup, slotH, 952);
OFFSET_ASSERT(shdMeshSetup, unk3bc, 956);
OFFSET_ASSERT(shdMeshSetup, count, 1088);

/// Size 0xAD8.
typedef struct shdPersonaPanelDrawParam1_tag
{
    u8 unk0[6]; ///< 0x0
    s16 drawOrder; ///< 0x6
    u8 unk8[12]; ///< 0x8
    s32 drawId; ///< 0x14
    u8 unk18[2740]; ///< 0x18
    f32 posX; ///< 0xACC
    f32 posY; ///< 0xAD0
    u8 unkad4[4]; ///< 0xAD4
} shdPersonaPanelDrawParam1;
SIZE_ASSERT(shdPersonaPanelDrawParam1, 2776);
OFFSET_ASSERT(shdPersonaPanelDrawParam1, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelDrawParam1, drawOrder, 6);
OFFSET_ASSERT(shdPersonaPanelDrawParam1, unk8, 8);
OFFSET_ASSERT(shdPersonaPanelDrawParam1, drawId, 20);
OFFSET_ASSERT(shdPersonaPanelDrawParam1, unk18, 24);
OFFSET_ASSERT(shdPersonaPanelDrawParam1, posX, 2764);
OFFSET_ASSERT(shdPersonaPanelDrawParam1, posY, 2768);
OFFSET_ASSERT(shdPersonaPanelDrawParam1, unkad4, 2772);

/// Size 0x8A.
typedef struct shdPersonaStockAddArg_tag
{
    u8 addLevel; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 addSkillA; ///< 0x2
    s16 addSkillB; ///< 0x4
    s16 addSkillC; ///< 0x6
    s16 addSkillD; ///< 0x8
    s16 addSkillE; ///< 0xA
    s16 addSkillF; ///< 0xC
    s16 addSkillG; ///< 0xE
    s16 addSkillH; ///< 0x10
    s16 addSkillI; ///< 0x12
    s16 addSkillJ; ///< 0x14
    s16 addSkillK; ///< 0x16
    s16 addSkillL; ///< 0x18
    s16 addSkillM; ///< 0x1A
    s16 addSkillN; ///< 0x1C
    s16 addSkillO; ///< 0x1E
    s16 addSkillP; ///< 0x20
    s16 addSkillQ; ///< 0x22
    s16 addSkillR; ///< 0x24
    s16 addSkillS; ///< 0x26
    s16 addSkillT; ///< 0x28
    s16 addSkillU; ///< 0x2A
    s16 addSkillV; ///< 0x2C
    s16 addSkillW; ///< 0x2E
    s16 addSkillX; ///< 0x30
    s16 addSkillY; ///< 0x32
    s16 addSkillZ; ///< 0x34
    s16 addSkillAa; ///< 0x36
    s16 addSkillAb; ///< 0x38
    s16 addSkillAc; ///< 0x3A
    s16 addSkillAd; ///< 0x3C
    s16 addSkillAe; ///< 0x3E
    s16 addSkillAf; ///< 0x40
    u8 unk42[66]; ///< 0x42
    u8 addStrength; ///< 0x84
    u8 addMagic; ///< 0x85
    u8 addEndurance; ///< 0x86
    u8 addAgility; ///< 0x87
    u8 addLuck; ///< 0x88
    u8 pad_89[1]; ///< 0x89
} shdPersonaStockAddArg;
SIZE_ASSERT(shdPersonaStockAddArg, 138);
OFFSET_ASSERT(shdPersonaStockAddArg, addLevel, 0);
OFFSET_ASSERT(shdPersonaStockAddArg, unk1, 1);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillA, 2);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillB, 4);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillC, 6);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillD, 8);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillE, 10);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillF, 12);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillG, 14);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillH, 16);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillI, 18);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillJ, 20);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillK, 22);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillL, 24);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillM, 26);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillN, 28);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillO, 30);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillP, 32);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillQ, 34);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillR, 36);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillS, 38);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillT, 40);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillU, 42);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillV, 44);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillW, 46);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillX, 48);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillY, 50);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillZ, 52);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillAa, 54);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillAb, 56);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillAc, 58);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillAd, 60);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillAe, 62);
OFFSET_ASSERT(shdPersonaStockAddArg, addSkillAf, 64);
OFFSET_ASSERT(shdPersonaStockAddArg, unk42, 66);
OFFSET_ASSERT(shdPersonaStockAddArg, addStrength, 132);
OFFSET_ASSERT(shdPersonaStockAddArg, addMagic, 133);
OFFSET_ASSERT(shdPersonaStockAddArg, addEndurance, 134);
OFFSET_ASSERT(shdPersonaStockAddArg, addAgility, 135);
OFFSET_ASSERT(shdPersonaStockAddArg, addLuck, 136);

#ifdef __cplusplus
extern "C" {
#endif
s64 shdPersonaPanelDraw(s64 a1, shdPersonaPanelDrawParam1 *a2) HIDDEN;
s64 shdScreenScaleModeRestore(void) HIDDEN;
void shdCameraStateSet(shdCameraState *a0, u8 a1);
void shdCameraMoveUpdate(shdCameraMove *a0, f32 a1);
s64 shdRenderStateReset(void);
void shdMaskRectDraw(shdMaskRectDrawParam0 *a0, shdMaskRectDrawParam1 *a1, s64 a2);
void shdRotatedRectVertexSet(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
long double shdMeshCloneSetup(shdMeshSetup *a0, u16 a1, s64 a2, gfdMesh *a3);
s64 shdPersonaWorkApplyStockArg(datPersonaWork *a0, shdPersonaStockAddArg *a1);
s64 shdPersonaStockListUpdate(gfdTask *a1) HIDDEN;
s64 shdTaskFreeWork(gfdTask *a0) HIDDEN;
s64 shdPersonaHpSpRecoverUpdate(gfdTask *a1) HIDDEN;
s64 fldPanelInstKillFreeWorkData(gfdTask *a0) HIDDEN;
extern u16 shdMeshTable15D13E0[2] HIDDEN;
extern s32 shdPanelLayoutX[0] HIDDEN;
extern u32 shdMeshParamTable[11] HIDDEN;
extern shdMaskRectDrawParam1 shdPanelMaskRect0 HIDDEN;
extern shdMaskRectDrawParam1 shdPanelMaskRect1 HIDDEN;
extern shdMaskRectDrawParam1 shdPanelMaskRect2 HIDDEN;
extern shdMaskRectDrawParam1 shdPanelMaskRect3 HIDDEN;
#ifdef __cplusplus
}
#endif
