#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4018.
typedef struct fldAnimState_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
    u8 subState; ///< 0x6
    u8 variant; ///< 0x7
    u8 unk8[4]; ///< 0x8
    s16 curState; ///< 0xC
    s16 nextState; ///< 0xE
    u8 weatherType; ///< 0x10
    u8 weatherNew; ///< 0x11
    s16 wipeIndex; ///< 0x12
    s16 wipeKind; ///< 0x14
    u8 unk16[6]; ///< 0x16
    f32 swingX; ///< 0x1C
    f32 dstX; ///< 0x20
    f32 dstY; ///< 0x24
    f32 startX; ///< 0x28
    f32 curX; ///< 0x2C
    f32 timer; ///< 0x30
    s32 flags; ///< 0x34
    u8 unk38[14280]; ///< 0x38
    s32 loadFlags; ///< 0x3800
    u8 unk3804[36]; ///< 0x3804
    s32 wipeState; ///< 0x3828
    s32 wipeFrame; ///< 0x382C
    f32 wipeTime; ///< 0x3830
    s32 wipeLoops; ///< 0x3834
    s32 wipeFlags; ///< 0x3838
    u8 unk383c[36]; ///< 0x383C
    s32 layerMode; ///< 0x3860
    s32 layerStart; ///< 0x3864
    f32 layerEnd; ///< 0x3868
    s32 layerCount; ///< 0x386C
    s32 layerFlags; ///< 0x3870
    u8 unk3874[36]; ///< 0x3874
    s32 tileMode; ///< 0x3898
    s32 tileStart; ///< 0x389C
    f32 tileEnd; ///< 0x38A0
    s32 tileCount; ///< 0x38A4
    s32 tileFlags; ///< 0x38A8
    u8 unk38ac[36]; ///< 0x38AC
    s32 barMode; ///< 0x38D0
    s32 barStart; ///< 0x38D4
    f32 barEnd; ///< 0x38D8
    s32 barCount; ///< 0x38DC
    s32 barFlags; ///< 0x38E0
    u8 unk38e4[36]; ///< 0x38E4
    s32 panelMode; ///< 0x3908
    s32 panelStart; ///< 0x390C
    f32 panelEnd; ///< 0x3910
    s32 panelCount; ///< 0x3914
    s32 panelFlags; ///< 0x3918
    u8 unk391c[36]; ///< 0x391C
    s32 spriteMode; ///< 0x3940
    s32 spriteStart; ///< 0x3944
    f32 spriteEnd; ///< 0x3948
    s32 spriteCount; ///< 0x394C
    s32 spriteFlags; ///< 0x3950
    u8 unk3954[36]; ///< 0x3954
    s32 ringMode; ///< 0x3978
    s32 ringStart; ///< 0x397C
    f32 ringEnd; ///< 0x3980
    s32 ringCount; ///< 0x3984
    f32 startY; ///< 0x3988
    u8 unk398c[4]; ///< 0x398C
    s32 ringRate; ///< 0x3990
    f32 duration; ///< 0x3994
    s32 elapsed; ///< 0x3998
    f32 countdown; ///< 0x399C
    f32 period; ///< 0x39A0
    s32 phase; ///< 0x39A4
    s32 step; ///< 0x39A8
    s32 flip; ///< 0x39AC
    s32 stateFlags; ///< 0x39B0
    f32 fade; ///< 0x39B4
    u8 slidePos[8]; ///< 0x39B8
    f32 alpha; ///< 0x39C0
    f32 angle; ///< 0x39C4
    f32 posX; ///< 0x39C8
    f32 zoom; ///< 0x39CC
    f32 delayT; ///< 0x39D0
    f32 easeT; ///< 0x39D4
    f32 easeTime; ///< 0x39D8
    s32 blendAmt; ///< 0x39DC
    f32 shardX; ///< 0x39E0
    f32 shardY; ///< 0x39E4
    f32 shardZ; ///< 0x39E8
    s32 shardLife; ///< 0x39EC
    f32 chipX; ///< 0x39F0
    f32 chipY; ///< 0x39F4
    f32 chipZ; ///< 0x39F8
    s32 chipLife; ///< 0x39FC
    f32 rateT; ///< 0x3A00
    f32 rateDur; ///< 0x3A04
    f32 scale; ///< 0x3A08
    u8 unk3a0c[4]; ///< 0x3A0C
    s8 dirState; ///< 0x3A10
    s8 pieceNum; ///< 0x3A11
    u8 unk3a12[2]; ///< 0x3A12
    s32 trailTime; ///< 0x3A14
    f32 trailDelay; ///< 0x3A18
    s8 isSlide; ///< 0x3A1C
    u8 unk3a1d[3]; ///< 0x3A1D
    f32 slideT; ///< 0x3A20
    f32 slideDur; ///< 0x3A24
    f32 slideX; ///< 0x3A28
    s8 isScroll; ///< 0x3A2C
    u8 unk3a2d[3]; ///< 0x3A2D
    f32 scrollT; ///< 0x3A30
    f32 scrollDur; ///< 0x3A34
    f32 scrollX; ///< 0x3A38
    s8 isPan; ///< 0x3A3C
    u8 unk3a3d[3]; ///< 0x3A3D
    f32 panT; ///< 0x3A40
    f32 panDur; ///< 0x3A44
    f32 panX; ///< 0x3A48
    s8 isPulse; ///< 0x3A4C
    u8 unk3a4d[3]; ///< 0x3A4D
    f32 pulseT; ///< 0x3A50
    f32 pulseDur; ///< 0x3A54
    f32 pulseX; ///< 0x3A58
    s8 isTilt; ///< 0x3A5C
    u8 unk3a5d[3]; ///< 0x3A5D
    f32 tiltT; ///< 0x3A60
    f32 tiltDur; ///< 0x3A64
    f32 tiltX; ///< 0x3A68
    s8 isShake; ///< 0x3A6C
    u8 unk3a6d[3]; ///< 0x3A6D
    f32 shakeT; ///< 0x3A70
    f32 shakeDur; ///< 0x3A74
    f32 shakeX; ///< 0x3A78
    f32 dropY; ///< 0x3A7C
    f32 dropDelay; ///< 0x3A80
    u8 unk3a84[4]; ///< 0x3A84
    f32 driftT; ///< 0x3A88
    f32 driftDur; ///< 0x3A8C
    f32 driftX; ///< 0x3A90
    u8 unk3a94[4]; ///< 0x3A94
    f32 waveT; ///< 0x3A98
    f32 waveDur; ///< 0x3A9C
    f32 waveX; ///< 0x3AA0
    u8 unk3aa4[4]; ///< 0x3AA4
    f32 swayT; ///< 0x3AA8
    f32 swayDur; ///< 0x3AAC
    f32 swayX; ///< 0x3AB0
    u8 unk3ab4[4]; ///< 0x3AB4
    f32 bobT; ///< 0x3AB8
    f32 bobDur; ///< 0x3ABC
    f32 bobX; ///< 0x3AC0
    u8 unk3ac4[4]; ///< 0x3AC4
    f32 flutterT; ///< 0x3AC8
    f32 flutterDur; ///< 0x3ACC
    f32 flutterX; ///< 0x3AD0
    u8 unk3ad4[4]; ///< 0x3AD4
    f32 spinT; ///< 0x3AD8
    f32 spinDur; ///< 0x3ADC
    f32 spinX; ///< 0x3AE0
    u8 unk3ae4[1048]; ///< 0x3AE4
    s32 glowLevel; ///< 0x3EFC
    f32 glowDur; ///< 0x3F00
    s32 glowAmt; ///< 0x3F04
    s32 glowFlags; ///< 0x3F08
    f32 inT; ///< 0x3F0C
    f32 inDur; ///< 0x3F10
    f32 inX; ///< 0x3F14
    f32 blendT; ///< 0x3F18
    f32 blendDur; ///< 0x3F1C
    u8 unk3f20[4]; ///< 0x3F20
    f32 blendVal; ///< 0x3F24
    s8 isActive; ///< 0x3F28
    u8 unk3f29[7]; ///< 0x3F29
    s64 pData; ///< 0x3F30
    s32 loopCount; ///< 0x3F38
    s32 sinT; ///< 0x3F3C
    f32 sinDur; ///< 0x3F40
    f32 sinAmp; ///< 0x3F44
    f32 sinSign; ///< 0x3F48
    f32 jitterX; ///< 0x3F4C
    f32 jitterY; ///< 0x3F50
    f32 jitterZ; ///< 0x3F54
    f32 jitterW; ///< 0x3F58
    u8 unk3f5c[140]; ///< 0x3F5C
    f32 curTime; ///< 0x3FE8
    f32 frameAcc; ///< 0x3FEC
    f32 tick; ///< 0x3FF0
    f32 tickPrev; ///< 0x3FF4
    u8 unk3ff8[4]; ///< 0x3FF8
    f32 fadeT; ///< 0x3FFC
    f32 outAlpha; ///< 0x4000
    u8 unk4004[4]; ///< 0x4004
    s64 pBytes; ///< 0x4008
    s64 pTexture; ///< 0x4010
} fldAnimState;
SIZE_ASSERT(fldAnimState, 16408);
OFFSET_ASSERT(fldAnimState, unk0, 0);
OFFSET_ASSERT(fldAnimState, mode, 4);
OFFSET_ASSERT(fldAnimState, subState, 6);
OFFSET_ASSERT(fldAnimState, variant, 7);
OFFSET_ASSERT(fldAnimState, unk8, 8);
OFFSET_ASSERT(fldAnimState, curState, 12);
OFFSET_ASSERT(fldAnimState, nextState, 14);
OFFSET_ASSERT(fldAnimState, weatherType, 16);
OFFSET_ASSERT(fldAnimState, weatherNew, 17);
OFFSET_ASSERT(fldAnimState, wipeIndex, 18);
OFFSET_ASSERT(fldAnimState, wipeKind, 20);
OFFSET_ASSERT(fldAnimState, unk16, 22);
OFFSET_ASSERT(fldAnimState, swingX, 28);
OFFSET_ASSERT(fldAnimState, dstX, 32);
OFFSET_ASSERT(fldAnimState, dstY, 36);
OFFSET_ASSERT(fldAnimState, startX, 40);
OFFSET_ASSERT(fldAnimState, curX, 44);
OFFSET_ASSERT(fldAnimState, timer, 48);
OFFSET_ASSERT(fldAnimState, flags, 52);
OFFSET_ASSERT(fldAnimState, unk38, 56);
OFFSET_ASSERT(fldAnimState, loadFlags, 14336);
OFFSET_ASSERT(fldAnimState, unk3804, 14340);
OFFSET_ASSERT(fldAnimState, wipeState, 14376);
OFFSET_ASSERT(fldAnimState, wipeFrame, 14380);
OFFSET_ASSERT(fldAnimState, wipeTime, 14384);
OFFSET_ASSERT(fldAnimState, wipeLoops, 14388);
OFFSET_ASSERT(fldAnimState, wipeFlags, 14392);
OFFSET_ASSERT(fldAnimState, unk383c, 14396);
OFFSET_ASSERT(fldAnimState, layerMode, 14432);
OFFSET_ASSERT(fldAnimState, layerStart, 14436);
OFFSET_ASSERT(fldAnimState, layerEnd, 14440);
OFFSET_ASSERT(fldAnimState, layerCount, 14444);
OFFSET_ASSERT(fldAnimState, layerFlags, 14448);
OFFSET_ASSERT(fldAnimState, unk3874, 14452);
OFFSET_ASSERT(fldAnimState, tileMode, 14488);
OFFSET_ASSERT(fldAnimState, tileStart, 14492);
OFFSET_ASSERT(fldAnimState, tileEnd, 14496);
OFFSET_ASSERT(fldAnimState, tileCount, 14500);
OFFSET_ASSERT(fldAnimState, tileFlags, 14504);
OFFSET_ASSERT(fldAnimState, unk38ac, 14508);
OFFSET_ASSERT(fldAnimState, barMode, 14544);
OFFSET_ASSERT(fldAnimState, barStart, 14548);
OFFSET_ASSERT(fldAnimState, barEnd, 14552);
OFFSET_ASSERT(fldAnimState, barCount, 14556);
OFFSET_ASSERT(fldAnimState, barFlags, 14560);
OFFSET_ASSERT(fldAnimState, unk38e4, 14564);
OFFSET_ASSERT(fldAnimState, panelMode, 14600);
OFFSET_ASSERT(fldAnimState, panelStart, 14604);
OFFSET_ASSERT(fldAnimState, panelEnd, 14608);
OFFSET_ASSERT(fldAnimState, panelCount, 14612);
OFFSET_ASSERT(fldAnimState, panelFlags, 14616);
OFFSET_ASSERT(fldAnimState, unk391c, 14620);
OFFSET_ASSERT(fldAnimState, spriteMode, 14656);
OFFSET_ASSERT(fldAnimState, spriteStart, 14660);
OFFSET_ASSERT(fldAnimState, spriteEnd, 14664);
OFFSET_ASSERT(fldAnimState, spriteCount, 14668);
OFFSET_ASSERT(fldAnimState, spriteFlags, 14672);
OFFSET_ASSERT(fldAnimState, unk3954, 14676);
OFFSET_ASSERT(fldAnimState, ringMode, 14712);
OFFSET_ASSERT(fldAnimState, ringStart, 14716);
OFFSET_ASSERT(fldAnimState, ringEnd, 14720);
OFFSET_ASSERT(fldAnimState, ringCount, 14724);
OFFSET_ASSERT(fldAnimState, startY, 14728);
OFFSET_ASSERT(fldAnimState, unk398c, 14732);
OFFSET_ASSERT(fldAnimState, ringRate, 14736);
OFFSET_ASSERT(fldAnimState, duration, 14740);
OFFSET_ASSERT(fldAnimState, elapsed, 14744);
OFFSET_ASSERT(fldAnimState, countdown, 14748);
OFFSET_ASSERT(fldAnimState, period, 14752);
OFFSET_ASSERT(fldAnimState, phase, 14756);
OFFSET_ASSERT(fldAnimState, step, 14760);
OFFSET_ASSERT(fldAnimState, flip, 14764);
OFFSET_ASSERT(fldAnimState, stateFlags, 14768);
OFFSET_ASSERT(fldAnimState, fade, 14772);
OFFSET_ASSERT(fldAnimState, slidePos, 14776);
OFFSET_ASSERT(fldAnimState, alpha, 14784);
OFFSET_ASSERT(fldAnimState, angle, 14788);
OFFSET_ASSERT(fldAnimState, posX, 14792);
OFFSET_ASSERT(fldAnimState, zoom, 14796);
OFFSET_ASSERT(fldAnimState, delayT, 14800);
OFFSET_ASSERT(fldAnimState, easeT, 14804);
OFFSET_ASSERT(fldAnimState, easeTime, 14808);
OFFSET_ASSERT(fldAnimState, blendAmt, 14812);
OFFSET_ASSERT(fldAnimState, shardX, 14816);
OFFSET_ASSERT(fldAnimState, shardY, 14820);
OFFSET_ASSERT(fldAnimState, shardZ, 14824);
OFFSET_ASSERT(fldAnimState, shardLife, 14828);
OFFSET_ASSERT(fldAnimState, chipX, 14832);
OFFSET_ASSERT(fldAnimState, chipY, 14836);
OFFSET_ASSERT(fldAnimState, chipZ, 14840);
OFFSET_ASSERT(fldAnimState, chipLife, 14844);
OFFSET_ASSERT(fldAnimState, rateT, 14848);
OFFSET_ASSERT(fldAnimState, rateDur, 14852);
OFFSET_ASSERT(fldAnimState, scale, 14856);
OFFSET_ASSERT(fldAnimState, unk3a0c, 14860);
OFFSET_ASSERT(fldAnimState, dirState, 14864);
OFFSET_ASSERT(fldAnimState, pieceNum, 14865);
OFFSET_ASSERT(fldAnimState, unk3a12, 14866);
OFFSET_ASSERT(fldAnimState, trailTime, 14868);
OFFSET_ASSERT(fldAnimState, trailDelay, 14872);
OFFSET_ASSERT(fldAnimState, isSlide, 14876);
OFFSET_ASSERT(fldAnimState, unk3a1d, 14877);
OFFSET_ASSERT(fldAnimState, slideT, 14880);
OFFSET_ASSERT(fldAnimState, slideDur, 14884);
OFFSET_ASSERT(fldAnimState, slideX, 14888);
OFFSET_ASSERT(fldAnimState, isScroll, 14892);
OFFSET_ASSERT(fldAnimState, unk3a2d, 14893);
OFFSET_ASSERT(fldAnimState, scrollT, 14896);
OFFSET_ASSERT(fldAnimState, scrollDur, 14900);
OFFSET_ASSERT(fldAnimState, scrollX, 14904);
OFFSET_ASSERT(fldAnimState, isPan, 14908);
OFFSET_ASSERT(fldAnimState, unk3a3d, 14909);
OFFSET_ASSERT(fldAnimState, panT, 14912);
OFFSET_ASSERT(fldAnimState, panDur, 14916);
OFFSET_ASSERT(fldAnimState, panX, 14920);
OFFSET_ASSERT(fldAnimState, isPulse, 14924);
OFFSET_ASSERT(fldAnimState, unk3a4d, 14925);
OFFSET_ASSERT(fldAnimState, pulseT, 14928);
OFFSET_ASSERT(fldAnimState, pulseDur, 14932);
OFFSET_ASSERT(fldAnimState, pulseX, 14936);
OFFSET_ASSERT(fldAnimState, isTilt, 14940);
OFFSET_ASSERT(fldAnimState, unk3a5d, 14941);
OFFSET_ASSERT(fldAnimState, tiltT, 14944);
OFFSET_ASSERT(fldAnimState, tiltDur, 14948);
OFFSET_ASSERT(fldAnimState, tiltX, 14952);
OFFSET_ASSERT(fldAnimState, isShake, 14956);
OFFSET_ASSERT(fldAnimState, unk3a6d, 14957);
OFFSET_ASSERT(fldAnimState, shakeT, 14960);
OFFSET_ASSERT(fldAnimState, shakeDur, 14964);
OFFSET_ASSERT(fldAnimState, shakeX, 14968);
OFFSET_ASSERT(fldAnimState, dropY, 14972);
OFFSET_ASSERT(fldAnimState, dropDelay, 14976);
OFFSET_ASSERT(fldAnimState, unk3a84, 14980);
OFFSET_ASSERT(fldAnimState, driftT, 14984);
OFFSET_ASSERT(fldAnimState, driftDur, 14988);
OFFSET_ASSERT(fldAnimState, driftX, 14992);
OFFSET_ASSERT(fldAnimState, unk3a94, 14996);
OFFSET_ASSERT(fldAnimState, waveT, 15000);
OFFSET_ASSERT(fldAnimState, waveDur, 15004);
OFFSET_ASSERT(fldAnimState, waveX, 15008);
OFFSET_ASSERT(fldAnimState, unk3aa4, 15012);
OFFSET_ASSERT(fldAnimState, swayT, 15016);
OFFSET_ASSERT(fldAnimState, swayDur, 15020);
OFFSET_ASSERT(fldAnimState, swayX, 15024);
OFFSET_ASSERT(fldAnimState, unk3ab4, 15028);
OFFSET_ASSERT(fldAnimState, bobT, 15032);
OFFSET_ASSERT(fldAnimState, bobDur, 15036);
OFFSET_ASSERT(fldAnimState, bobX, 15040);
OFFSET_ASSERT(fldAnimState, unk3ac4, 15044);
OFFSET_ASSERT(fldAnimState, flutterT, 15048);
OFFSET_ASSERT(fldAnimState, flutterDur, 15052);
OFFSET_ASSERT(fldAnimState, flutterX, 15056);
OFFSET_ASSERT(fldAnimState, unk3ad4, 15060);
OFFSET_ASSERT(fldAnimState, spinT, 15064);
OFFSET_ASSERT(fldAnimState, spinDur, 15068);
OFFSET_ASSERT(fldAnimState, spinX, 15072);
OFFSET_ASSERT(fldAnimState, unk3ae4, 15076);
OFFSET_ASSERT(fldAnimState, glowLevel, 16124);
OFFSET_ASSERT(fldAnimState, glowDur, 16128);
OFFSET_ASSERT(fldAnimState, glowAmt, 16132);
OFFSET_ASSERT(fldAnimState, glowFlags, 16136);
OFFSET_ASSERT(fldAnimState, inT, 16140);
OFFSET_ASSERT(fldAnimState, inDur, 16144);
OFFSET_ASSERT(fldAnimState, inX, 16148);
OFFSET_ASSERT(fldAnimState, blendT, 16152);
OFFSET_ASSERT(fldAnimState, blendDur, 16156);
OFFSET_ASSERT(fldAnimState, unk3f20, 16160);
OFFSET_ASSERT(fldAnimState, blendVal, 16164);
OFFSET_ASSERT(fldAnimState, isActive, 16168);
OFFSET_ASSERT(fldAnimState, unk3f29, 16169);
OFFSET_ASSERT(fldAnimState, pData, 16176);
OFFSET_ASSERT(fldAnimState, loopCount, 16184);
OFFSET_ASSERT(fldAnimState, sinT, 16188);
OFFSET_ASSERT(fldAnimState, sinDur, 16192);
OFFSET_ASSERT(fldAnimState, sinAmp, 16196);
OFFSET_ASSERT(fldAnimState, sinSign, 16200);
OFFSET_ASSERT(fldAnimState, jitterX, 16204);
OFFSET_ASSERT(fldAnimState, jitterY, 16208);
OFFSET_ASSERT(fldAnimState, jitterZ, 16212);
OFFSET_ASSERT(fldAnimState, jitterW, 16216);
OFFSET_ASSERT(fldAnimState, unk3f5c, 16220);
OFFSET_ASSERT(fldAnimState, curTime, 16360);
OFFSET_ASSERT(fldAnimState, frameAcc, 16364);
OFFSET_ASSERT(fldAnimState, tick, 16368);
OFFSET_ASSERT(fldAnimState, tickPrev, 16372);
OFFSET_ASSERT(fldAnimState, unk3ff8, 16376);
OFFSET_ASSERT(fldAnimState, fadeT, 16380);
OFFSET_ASSERT(fldAnimState, outAlpha, 16384);
OFFSET_ASSERT(fldAnimState, unk4004, 16388);
OFFSET_ASSERT(fldAnimState, pBytes, 16392);
OFFSET_ASSERT(fldAnimState, pTexture, 16400);

/// Size 0x50.
typedef struct fldCaptureBuffers_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pCaptureTexture; ///< 0x40
    s64 pCaptureTextureAlt; ///< 0x48
} fldCaptureBuffers;
SIZE_ASSERT(fldCaptureBuffers, 80);
OFFSET_ASSERT(fldCaptureBuffers, unk0, 0);
OFFSET_ASSERT(fldCaptureBuffers, pCaptureTexture, 64);
OFFSET_ASSERT(fldCaptureBuffers, pCaptureTextureAlt, 72);

/// Size 0x48.
typedef struct fldCaptureDrawArg_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pCaptureTexture; ///< 0x40
} fldCaptureDrawArg;
SIZE_ASSERT(fldCaptureDrawArg, 72);
OFFSET_ASSERT(fldCaptureDrawArg, unk0, 0);
OFFSET_ASSERT(fldCaptureDrawArg, pCaptureTexture, 64);

/// Size 0xC.
typedef struct fldCaptureQueue_tag
{
    u8 unk0[8]; ///< 0x0
    f32 alpha; ///< 0x8
} fldCaptureQueue_t;
SIZE_ASSERT(fldCaptureQueue_t, 12);
OFFSET_ASSERT(fldCaptureQueue_t, unk0, 0);
OFFSET_ASSERT(fldCaptureQueue_t, alpha, 8);

/// Size 0x30.
typedef struct fldMeshProbe_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pMesh; ///< 0x28
} fldMeshProbe;
SIZE_ASSERT(fldMeshProbe, 48);
OFFSET_ASSERT(fldMeshProbe, unk0, 0);
OFFSET_ASSERT(fldMeshProbe, pMesh, 40);

/// Size 0x40.
typedef struct fldSceneObj_tag
{
    s16 flags; ///< 0x0
    s16 mode; ///< 0x2
    u8 unk4[8]; ///< 0x4
    s32 timer; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 animNo; ///< 0x14
    s16 calTimeState; ///< 0x18
    s16 slotIdx; ///< 0x1A
    u8 hidden; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    u8 ready; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pMesh; ///< 0x28
    s64 pNode; ///< 0x30
    s32 lifeTime; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} fldSceneObj;
SIZE_ASSERT(fldSceneObj, 64);
OFFSET_ASSERT(fldSceneObj, flags, 0);
OFFSET_ASSERT(fldSceneObj, mode, 2);
OFFSET_ASSERT(fldSceneObj, unk4, 4);
OFFSET_ASSERT(fldSceneObj, timer, 12);
OFFSET_ASSERT(fldSceneObj, unk10, 16);
OFFSET_ASSERT(fldSceneObj, animNo, 20);
OFFSET_ASSERT(fldSceneObj, calTimeState, 24);
OFFSET_ASSERT(fldSceneObj, slotIdx, 26);
OFFSET_ASSERT(fldSceneObj, hidden, 28);
OFFSET_ASSERT(fldSceneObj, unk1d, 29);
OFFSET_ASSERT(fldSceneObj, ready, 32);
OFFSET_ASSERT(fldSceneObj, unk21, 33);
OFFSET_ASSERT(fldSceneObj, pMesh, 40);
OFFSET_ASSERT(fldSceneObj, pNode, 48);
OFFSET_ASSERT(fldSceneObj, lifeTime, 56);

/// Size 0x3FF0.
typedef struct fldScnChangeEffect_tag
{
    s32 flags; ///< 0x0
    u8 unk4[2]; ///< 0x4
    u8 effectMode; ///< 0x6
    u8 unk7[25]; ///< 0x7
    s32 fadeFrom; ///< 0x20
    s32 fadeCur; ///< 0x24
    s32 fadeTo; ///< 0x28
    s32 fadePrev; ///< 0x2C
    u8 unk30[16088]; ///< 0x30
    s32 stateBits; ///< 0x3F08
    u8 unk3f0c[12]; ///< 0x3F0C
    s64 startAlpha; ///< 0x3F18
    s64 endAlpha; ///< 0x3F20
    s8 effectFlags; ///< 0x3F28
    u8 unk3f29[19]; ///< 0x3F29
    s32 frameCount; ///< 0x3F3C
    f32 lifeTime; ///< 0x3F40
    s32 spawnCount; ///< 0x3F44
    s32 spawnLimit; ///< 0x3F48
    u8 unk3f4c[160]; ///< 0x3F4C
    s32 lastFrame; ///< 0x3FEC
} fldScnChangeEffect;
SIZE_ASSERT(fldScnChangeEffect, 16368);
OFFSET_ASSERT(fldScnChangeEffect, flags, 0);
OFFSET_ASSERT(fldScnChangeEffect, unk4, 4);
OFFSET_ASSERT(fldScnChangeEffect, effectMode, 6);
OFFSET_ASSERT(fldScnChangeEffect, unk7, 7);
OFFSET_ASSERT(fldScnChangeEffect, fadeFrom, 32);
OFFSET_ASSERT(fldScnChangeEffect, fadeCur, 36);
OFFSET_ASSERT(fldScnChangeEffect, fadeTo, 40);
OFFSET_ASSERT(fldScnChangeEffect, fadePrev, 44);
OFFSET_ASSERT(fldScnChangeEffect, unk30, 48);
OFFSET_ASSERT(fldScnChangeEffect, stateBits, 16136);
OFFSET_ASSERT(fldScnChangeEffect, unk3f0c, 16140);
OFFSET_ASSERT(fldScnChangeEffect, startAlpha, 16152);
OFFSET_ASSERT(fldScnChangeEffect, endAlpha, 16160);
OFFSET_ASSERT(fldScnChangeEffect, effectFlags, 16168);
OFFSET_ASSERT(fldScnChangeEffect, unk3f29, 16169);
OFFSET_ASSERT(fldScnChangeEffect, frameCount, 16188);
OFFSET_ASSERT(fldScnChangeEffect, lifeTime, 16192);
OFFSET_ASSERT(fldScnChangeEffect, spawnCount, 16196);
OFFSET_ASSERT(fldScnChangeEffect, spawnLimit, 16200);
OFFSET_ASSERT(fldScnChangeEffect, unk3f4c, 16204);
OFFSET_ASSERT(fldScnChangeEffect, lastFrame, 16364);

/// Size 0x28.
typedef struct fldWipeData_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pSpdFile; ///< 0x8
    s64 pPlgFile; ///< 0x10
    s64 pSprHandle; ///< 0x18
    s64 pMem; ///< 0x20
} fldWipeData_t;
SIZE_ASSERT(fldWipeData_t, 40);
OFFSET_ASSERT(fldWipeData_t, flags, 0);
OFFSET_ASSERT(fldWipeData_t, unk4, 4);
OFFSET_ASSERT(fldWipeData_t, pSpdFile, 8);
OFFSET_ASSERT(fldWipeData_t, pPlgFile, 16);
OFFSET_ASSERT(fldWipeData_t, pSprHandle, 24);
OFFSET_ASSERT(fldWipeData_t, pMem, 32);

/// Size 0x4010.
typedef struct fldWipeDone_tag
{
    u8 flags; ///< 0x0
    u8 unk1[16391]; ///< 0x1
    s64 pOwner; ///< 0x4008
} fldWipeDone;
SIZE_ASSERT(fldWipeDone, 16400);
OFFSET_ASSERT(fldWipeDone, flags, 0);
OFFSET_ASSERT(fldWipeDone, unk1, 1);
OFFSET_ASSERT(fldWipeDone, pOwner, 16392);

/// Size 0x4008.
typedef struct fldWipeInit_tag
{
    u8 unk0[16388]; ///< 0x0
    s32 color; ///< 0x4004
} fldWipeInit_t;
SIZE_ASSERT(fldWipeInit_t, 16392);
OFFSET_ASSERT(fldWipeInit_t, unk0, 0);
OFFSET_ASSERT(fldWipeInit_t, color, 16388);

/// Size 0x48.
typedef struct fldWipeLayerParam_tag
{
    u8 unk0[4]; ///< 0x0
    f32 scrollX; ///< 0x4
    u8 unk8[60]; ///< 0x8
    f32 alpha; ///< 0x44
} fldWipeLayerParam;
SIZE_ASSERT(fldWipeLayerParam, 72);
OFFSET_ASSERT(fldWipeLayerParam, unk0, 0);
OFFSET_ASSERT(fldWipeLayerParam, scrollX, 4);
OFFSET_ASSERT(fldWipeLayerParam, unk8, 8);
OFFSET_ASSERT(fldWipeLayerParam, alpha, 68);

/// Size 0x90.
typedef struct fldWipeLoadWork_tag
{
    s32 flags; ///< 0x0
    u8 mode[4]; ///< 0x4
    s64 pPakFile; ///< 0x8
    s64 pOptPakFile; ///< 0x10
    s64 pSprWork; ///< 0x18
    s64 pTextures; ///< 0x20
    s64 texture1; ///< 0x28
    s64 pTexBase; ///< 0x30
    s64 pTexOverlay; ///< 0x38
    s64 pTexNoise; ///< 0x40
    s64 pTexMask; ///< 0x48
    s64 pTexLine; ///< 0x50
    s64 pTexBlur; ///< 0x58
    s64 pTexGlow; ///< 0x60
    s64 pTexGrain; ///< 0x68
    s64 pTexFade; ///< 0x70
    s64 pTexEdge; ///< 0x78
    s64 pTexShade; ///< 0x80
    s64 pTexTint; ///< 0x88
} fldWipeLoadWork;
SIZE_ASSERT(fldWipeLoadWork, 144);
OFFSET_ASSERT(fldWipeLoadWork, flags, 0);
OFFSET_ASSERT(fldWipeLoadWork, mode, 4);
OFFSET_ASSERT(fldWipeLoadWork, pPakFile, 8);
OFFSET_ASSERT(fldWipeLoadWork, pOptPakFile, 16);
OFFSET_ASSERT(fldWipeLoadWork, pSprWork, 24);
OFFSET_ASSERT(fldWipeLoadWork, pTextures, 32);
OFFSET_ASSERT(fldWipeLoadWork, texture1, 40);
OFFSET_ASSERT(fldWipeLoadWork, pTexBase, 48);
OFFSET_ASSERT(fldWipeLoadWork, pTexOverlay, 56);
OFFSET_ASSERT(fldWipeLoadWork, pTexNoise, 64);
OFFSET_ASSERT(fldWipeLoadWork, pTexMask, 72);
OFFSET_ASSERT(fldWipeLoadWork, pTexLine, 80);
OFFSET_ASSERT(fldWipeLoadWork, pTexBlur, 88);
OFFSET_ASSERT(fldWipeLoadWork, pTexGlow, 96);
OFFSET_ASSERT(fldWipeLoadWork, pTexGrain, 104);
OFFSET_ASSERT(fldWipeLoadWork, pTexFade, 112);
OFFSET_ASSERT(fldWipeLoadWork, pTexEdge, 120);
OFFSET_ASSERT(fldWipeLoadWork, pTexShade, 128);
OFFSET_ASSERT(fldWipeLoadWork, pTexTint, 136);

/// Size 0x10.
typedef struct fldWipeMaskEntry_tag
{
    u8 flags[1]; ///< 0x0
    u8 tintIndex; ///< 0x1
    s16 spriteIndex; ///< 0x2
    f32 posY; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 posX; ///< 0xC
} fldWipeMaskEntry;
SIZE_ASSERT(fldWipeMaskEntry, 16);
OFFSET_ASSERT(fldWipeMaskEntry, flags, 0);
OFFSET_ASSERT(fldWipeMaskEntry, tintIndex, 1);
OFFSET_ASSERT(fldWipeMaskEntry, spriteIndex, 2);
OFFSET_ASSERT(fldWipeMaskEntry, posY, 4);
OFFSET_ASSERT(fldWipeMaskEntry, unk8, 8);
OFFSET_ASSERT(fldWipeMaskEntry, posX, 12);

/// Size 0x4010.
typedef struct fldWipeSceneState_tag
{
    s32 flags; ///< 0x0
    u8 unk4[16388]; ///< 0x4
    s64 pWipe; ///< 0x4008
} fldWipeSceneState;
SIZE_ASSERT(fldWipeSceneState, 16400);
OFFSET_ASSERT(fldWipeSceneState, flags, 0);
OFFSET_ASSERT(fldWipeSceneState, unk4, 4);
OFFSET_ASSERT(fldWipeSceneState, pWipe, 16392);

/// Size 0x4018.
typedef struct fldWipeScene_tag
{
    u8 unk0[16392]; ///< 0x0
    s64 pWipe; ///< 0x4008
    s64 pName; ///< 0x4010
} fldWipeScene;
SIZE_ASSERT(fldWipeScene, 16408);
OFFSET_ASSERT(fldWipeScene, unk0, 0);
OFFSET_ASSERT(fldWipeScene, pWipe, 16392);
OFFSET_ASSERT(fldWipeScene, pName, 16400);

/// Size 0x4018.
typedef struct fldWipeScreenState_tag
{
    s32 flags; ///< 0x0
    s16 drawMode; ///< 0x4
    u8 unk6[16394]; ///< 0x6
    s64 pBackTexture; ///< 0x4010
} fldWipeScreenState;
SIZE_ASSERT(fldWipeScreenState, 16408);
OFFSET_ASSERT(fldWipeScreenState, flags, 0);
OFFSET_ASSERT(fldWipeScreenState, drawMode, 4);
OFFSET_ASSERT(fldWipeScreenState, unk6, 6);
OFFSET_ASSERT(fldWipeScreenState, pBackTexture, 16400);

/// Size 0xCC.
typedef struct fldWipeSpawnSlots_tag
{
    u8 unk0[2]; ///< 0x0
    s16 seed; ///< 0x2
    s8 cycleCur; ///< 0x4
    s8 cycleMax; ///< 0x5
    u8 unk6[2]; ///< 0x6
    s32 count; ///< 0x8
    f32 delay; ///< 0xC
    u8 flagA; ///< 0x10
    u8 unk11[15]; ///< 0x11
    u8 flagB; ///< 0x20
    u8 unk21[15]; ///< 0x21
    u8 flagC; ///< 0x30
    u8 unk31[15]; ///< 0x31
    u8 flagD; ///< 0x40
    u8 unk41[15]; ///< 0x41
    u8 flagE; ///< 0x50
    u8 unk51[15]; ///< 0x51
    u8 flagF; ///< 0x60
    u8 unk61[15]; ///< 0x61
    s32 frame; ///< 0x70
    f32 lifeTime; ///< 0x74
    u8 flagG; ///< 0x78
    u8 unk79[15]; ///< 0x79
    u8 flagH; ///< 0x88
    u8 unk89[15]; ///< 0x89
    u8 flagI; ///< 0x98
    u8 unk99[15]; ///< 0x99
    u8 flagJ; ///< 0xA8
    u8 unka9[15]; ///< 0xA9
    u8 flagK; ///< 0xB8
    u8 unkb9[15]; ///< 0xB9
    u8 flagL; ///< 0xC8
    u8 pad_c9[3]; ///< 0xC9
} fldWipeSpawnSlots;
SIZE_ASSERT(fldWipeSpawnSlots, 204);
OFFSET_ASSERT(fldWipeSpawnSlots, unk0, 0);
OFFSET_ASSERT(fldWipeSpawnSlots, seed, 2);
OFFSET_ASSERT(fldWipeSpawnSlots, cycleCur, 4);
OFFSET_ASSERT(fldWipeSpawnSlots, cycleMax, 5);
OFFSET_ASSERT(fldWipeSpawnSlots, unk6, 6);
OFFSET_ASSERT(fldWipeSpawnSlots, count, 8);
OFFSET_ASSERT(fldWipeSpawnSlots, delay, 12);
OFFSET_ASSERT(fldWipeSpawnSlots, flagA, 16);
OFFSET_ASSERT(fldWipeSpawnSlots, unk11, 17);
OFFSET_ASSERT(fldWipeSpawnSlots, flagB, 32);
OFFSET_ASSERT(fldWipeSpawnSlots, unk21, 33);
OFFSET_ASSERT(fldWipeSpawnSlots, flagC, 48);
OFFSET_ASSERT(fldWipeSpawnSlots, unk31, 49);
OFFSET_ASSERT(fldWipeSpawnSlots, flagD, 64);
OFFSET_ASSERT(fldWipeSpawnSlots, unk41, 65);
OFFSET_ASSERT(fldWipeSpawnSlots, flagE, 80);
OFFSET_ASSERT(fldWipeSpawnSlots, unk51, 81);
OFFSET_ASSERT(fldWipeSpawnSlots, flagF, 96);
OFFSET_ASSERT(fldWipeSpawnSlots, unk61, 97);
OFFSET_ASSERT(fldWipeSpawnSlots, frame, 112);
OFFSET_ASSERT(fldWipeSpawnSlots, lifeTime, 116);
OFFSET_ASSERT(fldWipeSpawnSlots, flagG, 120);
OFFSET_ASSERT(fldWipeSpawnSlots, unk79, 121);
OFFSET_ASSERT(fldWipeSpawnSlots, flagH, 136);
OFFSET_ASSERT(fldWipeSpawnSlots, unk89, 137);
OFFSET_ASSERT(fldWipeSpawnSlots, flagI, 152);
OFFSET_ASSERT(fldWipeSpawnSlots, unk99, 153);
OFFSET_ASSERT(fldWipeSpawnSlots, flagJ, 168);
OFFSET_ASSERT(fldWipeSpawnSlots, unka9, 169);
OFFSET_ASSERT(fldWipeSpawnSlots, flagK, 184);
OFFSET_ASSERT(fldWipeSpawnSlots, unkb9, 185);
OFFSET_ASSERT(fldWipeSpawnSlots, flagL, 200);

/// Size 0x20.
typedef struct fldWipeSpriteSrc_tag
{
    u8 flags; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s64 pSprite; ///< 0x18
} fldWipeSpriteSrc;
SIZE_ASSERT(fldWipeSpriteSrc, 32);
OFFSET_ASSERT(fldWipeSpriteSrc, flags, 0);
OFFSET_ASSERT(fldWipeSpriteSrc, unk1, 1);
OFFSET_ASSERT(fldWipeSpriteSrc, pSprite, 24);

/// Size 0x3FF8.
typedef struct fldWipeState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s32 frame; ///< 0x8
    s16 fromKind; ///< 0xC
    s16 toKind; ///< 0xE
    u8 unk10[16352]; ///< 0x10
    f32 progressEnd; ///< 0x3FF0
    f32 progressStart; ///< 0x3FF4
} fldWipeState;
SIZE_ASSERT(fldWipeState, 16376);
OFFSET_ASSERT(fldWipeState, flags, 0);
OFFSET_ASSERT(fldWipeState, unk1, 1);
OFFSET_ASSERT(fldWipeState, frame, 8);
OFFSET_ASSERT(fldWipeState, fromKind, 12);
OFFSET_ASSERT(fldWipeState, toKind, 14);
OFFSET_ASSERT(fldWipeState, unk10, 16);
OFFSET_ASSERT(fldWipeState, progressEnd, 16368);
OFFSET_ASSERT(fldWipeState, progressStart, 16372);

/// Size 0x10.
typedef struct fldWipeStripFade_tag
{
    u8 unk0[12]; ///< 0x0
    f32 alpha; ///< 0xC
} fldWipeStripFade;
SIZE_ASSERT(fldWipeStripFade, 16);
OFFSET_ASSERT(fldWipeStripFade, unk0, 0);
OFFSET_ASSERT(fldWipeStripFade, alpha, 12);

/// Size 0x20.
typedef struct fldWipeTileSrc_tag
{
    u8 flags; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s64 pSprite; ///< 0x18
} fldWipeTileSrc;
SIZE_ASSERT(fldWipeTileSrc, 32);
OFFSET_ASSERT(fldWipeTileSrc, flags, 0);
OFFSET_ASSERT(fldWipeTileSrc, unk1, 1);
OFFSET_ASSERT(fldWipeTileSrc, pSprite, 24);

/// Size 0x4018.
typedef struct fldWipeWork_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 index; ///< 0x8
    u8 unkc[16380]; ///< 0xC
    s64 pBuffer; ///< 0x4008
    s64 pBlank; ///< 0x4010
} fldWipeWork;
SIZE_ASSERT(fldWipeWork, 16408);
OFFSET_ASSERT(fldWipeWork, flags, 0);
OFFSET_ASSERT(fldWipeWork, unk4, 4);
OFFSET_ASSERT(fldWipeWork, index, 8);
OFFSET_ASSERT(fldWipeWork, unkc, 12);
OFFSET_ASSERT(fldWipeWork, pBuffer, 16392);
OFFSET_ASSERT(fldWipeWork, pBlank, 16400);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldWipeGetWorkSize(void);
void fldWipeTrainRequest(void);
s64 fldWipeTrainLoadUpdate(void);
void fldWipeCreate(fldWipeWork *a0);
s64 fldWipeCheckReady(void);
s64 fldWipeInit(fldWipeInit_t *a0);
void fldWipeStateSetup(fldAnimState *a0);
void fldScnChangeResetEffect(fldScnChangeEffect *a0);
bool fldWipeCheckDone(fldWipeDone *a0);
s64 fldWipeDraw_0(s64 a1, fldWipeScreenState *pWipe);
void fldWipeScreenFillDraw(void);
void fldWipeGradientDraw(fldWipeState *a0);
void fldWipeUpdateIn(fldAnimState *a0, f32 a1);
void fldAnimUpdate_0(fldAnimState *a0);
void fldShakeUpdate(fldAnimState *a0);
void fldWipeScrollUpdate(fldAnimState *a0);
void fldWipeSlotUpdate(fldAnimState *a0);
void fldFadeUpdate(fldAnimState *a0);
void fldWipeParticleUpdate(fldAnimState *a0);
void fldSlideUpdate_0(fldAnimState *a0);
void fldMiscBlinkUpdate(fldAnimState *a0);
void fldWipeUpdateIdle(fldAnimState *a0);
void fldWipeUpdateOut(fldAnimState *a0, f32 a1);
s64 fldFrameUpdate(fldAnimState *a0, s64 a1, s64 a2, s64 a3, f32 a4);
s64 fldWipeLoad_0(fldWipeLoadWork *a0);
void fldWipeRainColorInit(fldAnimState *a0);
void fldWipeRelease(fldWipeScene *a0);
s64 fldWipeTask(gfdTask *a1);
void fldWipeFree(fldWipeData_t *wipe);
bool fldWipeIsReady(fldWipeSceneState *a0);
u32 *fldSetKindFlags(u32 *flags, s32 kind, s32 sub);
void fldWipeSpawnSlot(fldWipeSpawnSlots *a0, u16 a1);
void fldWipeStripDraw(fldWipeStripFade *a0, u8 a1, u16 a2, u16 a3, fldWipeSpriteSrc *a4);
s64 fldWipeLayerDraw(fldWipeLayerParam *a0, u32 a1, s32 a2, u8 a3, u16 a4, u16 a5, u16 a6, f32 *a7, s16 a8, u8 *a9);
s64 fldWipeSpriteListDraw(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5);
void fldWipeQuadDraw(fldPair *a0, fldPair *a1, s32 a2, s32 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fldWipeFadeDraw(char a0, long double a1);
void fldWipeTileDraw(s64 a0, s32 a1, u8 a2, u16 a3, u16 a4, u16 a5, fldWipeTileSrc *a6, f32 a7, f32 a8);
void fldWipeSpriteDraw(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 fldWipeMaskDraw_0(fldWipeMaskEntry *a0, u32 a1, u32 a2, sprWork_s *a3);
void fldWipeColorFillDraw(s32 a0, f32 a1);
void fldWipeSpriteScaleDraw(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 fldWipeGetBufferSize(void);
s64 fldWipeMeshLoad(void);
s64 fldWipeMeshPrepare(void);
void fldCaptureCreate(fldCaptureBuffers *a0, long double a1);
u64 *fldCaptureQueue(fldCaptureQueue_t *a0, f32 a1, u32 a2, char *a3, u32 a4);
void fldCaptureDraw_0(s64 a0, fldCaptureDrawArg *a1);
gfdMesh *fldMeshCreate(fldMeshObj *a0);
bool fldMeshIsReady(fldMeshProbe *a0);
s32 *fldSceneSetup(fldSceneObj *a0);
#ifdef __cplusplus
}
#endif
