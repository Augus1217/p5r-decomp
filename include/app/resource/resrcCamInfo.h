#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x1F0.
typedef struct ResrcCamInfoWork_tag
{
    u8 unk0[488]; ///< 0x0
    s64 hizHandle; ///< 0x1E8
} ResrcCamInfoWork;
SIZE_ASSERT(ResrcCamInfoWork, 496);
OFFSET_ASSERT(ResrcCamInfoWork, unk0, 0);
OFFSET_ASSERT(ResrcCamInfoWork, hizHandle, 488);

/// Size 0x20.
typedef struct appResrcPlane_tag
{
    _VmathVector3 n; ///< 0x0
    f32 d; ///< 0x10
    u8 unk14[12]; ///< 0x14
} appResrcPlane;
SIZE_ASSERT(appResrcPlane, 32);
OFFSET_ASSERT(appResrcPlane, n, 0);
OFFSET_ASSERT(appResrcPlane, d, 16);
OFFSET_ASSERT(appResrcPlane, unk14, 20);

/// Size 0x40.
typedef struct resrcCamInfoMatrixOut_tag
{
    u8 m00[4]; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} resrcCamInfoMatrixOut;
SIZE_ASSERT(resrcCamInfoMatrixOut, 64);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m00, 0);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m01, 4);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m02, 8);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m03, 12);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m10, 16);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m11, 20);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m12, 24);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m13, 28);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m20, 32);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m21, 36);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m22, 40);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m23, 44);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m30, 48);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m31, 52);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m32, 56);
OFFSET_ASSERT(resrcCamInfoMatrixOut, m33, 60);

/// Size 0x40.
typedef struct resrcCamInfoView_tag
{
    u8 m00[4]; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} resrcCamInfoView;
SIZE_ASSERT(resrcCamInfoView, 64);
OFFSET_ASSERT(resrcCamInfoView, m00, 0);
OFFSET_ASSERT(resrcCamInfoView, m01, 4);
OFFSET_ASSERT(resrcCamInfoView, m02, 8);
OFFSET_ASSERT(resrcCamInfoView, m03, 12);
OFFSET_ASSERT(resrcCamInfoView, m10, 16);
OFFSET_ASSERT(resrcCamInfoView, m11, 20);
OFFSET_ASSERT(resrcCamInfoView, m12, 24);
OFFSET_ASSERT(resrcCamInfoView, m13, 28);
OFFSET_ASSERT(resrcCamInfoView, m20, 32);
OFFSET_ASSERT(resrcCamInfoView, m21, 36);
OFFSET_ASSERT(resrcCamInfoView, m22, 40);
OFFSET_ASSERT(resrcCamInfoView, m23, 44);
OFFSET_ASSERT(resrcCamInfoView, m30, 48);
OFFSET_ASSERT(resrcCamInfoView, m31, 52);
OFFSET_ASSERT(resrcCamInfoView, m32, 56);
OFFSET_ASSERT(resrcCamInfoView, m33, 60);

/// Size 0x1E8.
typedef struct resrcCamInfo_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 posBits; ///< 0x10
    u8 unk14[12]; ///< 0x14
    f32 targetX; ///< 0x20
    f32 targetY; ///< 0x24
    f32 targetZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 targetBits; ///< 0x30
    u8 unk34[12]; ///< 0x34
    f32 upX; ///< 0x40
    f32 upY; ///< 0x44
    f32 upZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 upBits; ///< 0x50
    u8 unk54[12]; ///< 0x54
    f32 rightX; ///< 0x60
    f32 rightY; ///< 0x64
    f32 rightZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s32 rightBits; ///< 0x70
    u8 unk74[12]; ///< 0x74
    f32 dirX; ///< 0x80
    f32 dirY; ///< 0x84
    f32 dirZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s32 dirBits; ///< 0x90
    u8 unk94[12]; ///< 0x94
    f32 sideX; ///< 0xA0
    f32 sideY; ///< 0xA4
    f32 sideZ; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 sideBits; ///< 0xB0
    u8 unkb4[12]; ///< 0xB4
    f32 lookX; ///< 0xC0
    f32 lookY; ///< 0xC4
    f32 lookZ; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 lookBits; ///< 0xD0
    u8 unkd4[12]; ///< 0xD4
    f32 offsetX; ///< 0xE0
    f32 offsetY; ///< 0xE4
    f32 offsetZ; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s32 offsetBits; ///< 0xF0
    u8 unkf4[12]; ///< 0xF4
    f32 scaleX; ///< 0x100
    f32 scaleY; ///< 0x104
    f32 scaleZ; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s32 scaleBits; ///< 0x110
    u8 unk114[12]; ///< 0x114
    f32 shakeX; ///< 0x120
    f32 shakeY; ///< 0x124
    f32 shakeZ; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    s32 shakeBits; ///< 0x130
    u8 unk134[12]; ///< 0x134
    f32 clipX; ///< 0x140
    f32 clipY; ///< 0x144
    f32 clipZ; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s32 clipBits; ///< 0x150
    u8 unk154[12]; ///< 0x154
    f32 limitX; ///< 0x160
    f32 limitY; ///< 0x164
    f32 limitZ; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s32 limitBits; ///< 0x170
    u8 unk174[12]; ///< 0x174
    resrcCamInfoMatrixOut matrixOut; ///< 0x180
    f32 dampX; ///< 0x1C0
    f32 dampY; ///< 0x1C4
    f32 dampZ; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    f32 axisX; ///< 0x1D0
    f32 axisY; ///< 0x1D4
    f32 axisZ; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    f32 rollAngle; ///< 0x1E0
    f32 rollSpd; ///< 0x1E4
} resrcCamInfo;
SIZE_ASSERT(resrcCamInfo, 488);
OFFSET_ASSERT(resrcCamInfo, posX, 0);
OFFSET_ASSERT(resrcCamInfo, posY, 4);
OFFSET_ASSERT(resrcCamInfo, posZ, 8);
OFFSET_ASSERT(resrcCamInfo, unkc, 12);
OFFSET_ASSERT(resrcCamInfo, posBits, 16);
OFFSET_ASSERT(resrcCamInfo, unk14, 20);
OFFSET_ASSERT(resrcCamInfo, targetX, 32);
OFFSET_ASSERT(resrcCamInfo, targetY, 36);
OFFSET_ASSERT(resrcCamInfo, targetZ, 40);
OFFSET_ASSERT(resrcCamInfo, unk2c, 44);
OFFSET_ASSERT(resrcCamInfo, targetBits, 48);
OFFSET_ASSERT(resrcCamInfo, unk34, 52);
OFFSET_ASSERT(resrcCamInfo, upX, 64);
OFFSET_ASSERT(resrcCamInfo, upY, 68);
OFFSET_ASSERT(resrcCamInfo, upZ, 72);
OFFSET_ASSERT(resrcCamInfo, unk4c, 76);
OFFSET_ASSERT(resrcCamInfo, upBits, 80);
OFFSET_ASSERT(resrcCamInfo, unk54, 84);
OFFSET_ASSERT(resrcCamInfo, rightX, 96);
OFFSET_ASSERT(resrcCamInfo, rightY, 100);
OFFSET_ASSERT(resrcCamInfo, rightZ, 104);
OFFSET_ASSERT(resrcCamInfo, unk6c, 108);
OFFSET_ASSERT(resrcCamInfo, rightBits, 112);
OFFSET_ASSERT(resrcCamInfo, unk74, 116);
OFFSET_ASSERT(resrcCamInfo, dirX, 128);
OFFSET_ASSERT(resrcCamInfo, dirY, 132);
OFFSET_ASSERT(resrcCamInfo, dirZ, 136);
OFFSET_ASSERT(resrcCamInfo, unk8c, 140);
OFFSET_ASSERT(resrcCamInfo, dirBits, 144);
OFFSET_ASSERT(resrcCamInfo, unk94, 148);
OFFSET_ASSERT(resrcCamInfo, sideX, 160);
OFFSET_ASSERT(resrcCamInfo, sideY, 164);
OFFSET_ASSERT(resrcCamInfo, sideZ, 168);
OFFSET_ASSERT(resrcCamInfo, unkac, 172);
OFFSET_ASSERT(resrcCamInfo, sideBits, 176);
OFFSET_ASSERT(resrcCamInfo, unkb4, 180);
OFFSET_ASSERT(resrcCamInfo, lookX, 192);
OFFSET_ASSERT(resrcCamInfo, lookY, 196);
OFFSET_ASSERT(resrcCamInfo, lookZ, 200);
OFFSET_ASSERT(resrcCamInfo, unkcc, 204);
OFFSET_ASSERT(resrcCamInfo, lookBits, 208);
OFFSET_ASSERT(resrcCamInfo, unkd4, 212);
OFFSET_ASSERT(resrcCamInfo, offsetX, 224);
OFFSET_ASSERT(resrcCamInfo, offsetY, 228);
OFFSET_ASSERT(resrcCamInfo, offsetZ, 232);
OFFSET_ASSERT(resrcCamInfo, unkec, 236);
OFFSET_ASSERT(resrcCamInfo, offsetBits, 240);
OFFSET_ASSERT(resrcCamInfo, unkf4, 244);
OFFSET_ASSERT(resrcCamInfo, scaleX, 256);
OFFSET_ASSERT(resrcCamInfo, scaleY, 260);
OFFSET_ASSERT(resrcCamInfo, scaleZ, 264);
OFFSET_ASSERT(resrcCamInfo, unk10c, 268);
OFFSET_ASSERT(resrcCamInfo, scaleBits, 272);
OFFSET_ASSERT(resrcCamInfo, unk114, 276);
OFFSET_ASSERT(resrcCamInfo, shakeX, 288);
OFFSET_ASSERT(resrcCamInfo, shakeY, 292);
OFFSET_ASSERT(resrcCamInfo, shakeZ, 296);
OFFSET_ASSERT(resrcCamInfo, unk12c, 300);
OFFSET_ASSERT(resrcCamInfo, shakeBits, 304);
OFFSET_ASSERT(resrcCamInfo, unk134, 308);
OFFSET_ASSERT(resrcCamInfo, clipX, 320);
OFFSET_ASSERT(resrcCamInfo, clipY, 324);
OFFSET_ASSERT(resrcCamInfo, clipZ, 328);
OFFSET_ASSERT(resrcCamInfo, unk14c, 332);
OFFSET_ASSERT(resrcCamInfo, clipBits, 336);
OFFSET_ASSERT(resrcCamInfo, unk154, 340);
OFFSET_ASSERT(resrcCamInfo, limitX, 352);
OFFSET_ASSERT(resrcCamInfo, limitY, 356);
OFFSET_ASSERT(resrcCamInfo, limitZ, 360);
OFFSET_ASSERT(resrcCamInfo, unk16c, 364);
OFFSET_ASSERT(resrcCamInfo, limitBits, 368);
OFFSET_ASSERT(resrcCamInfo, unk174, 372);
OFFSET_ASSERT(resrcCamInfo, matrixOut, 384);
OFFSET_ASSERT(resrcCamInfo, dampX, 448);
OFFSET_ASSERT(resrcCamInfo, dampY, 452);
OFFSET_ASSERT(resrcCamInfo, dampZ, 456);
OFFSET_ASSERT(resrcCamInfo, unk1cc, 460);
OFFSET_ASSERT(resrcCamInfo, axisX, 464);
OFFSET_ASSERT(resrcCamInfo, axisY, 468);
OFFSET_ASSERT(resrcCamInfo, axisZ, 472);
OFFSET_ASSERT(resrcCamInfo, unk1dc, 476);
OFFSET_ASSERT(resrcCamInfo, rollAngle, 480);
OFFSET_ASSERT(resrcCamInfo, rollSpd, 484);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *ResrcCamInfoCreate(gfdTask *parent);
void *ResrcCamInfoUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void ResrcCamInfoShutdown(gfdTask *id) HIDDEN;
void ResrcCamInfoUpdateCallback(gfdScene *pScene, resrcCamInfo *a1) HIDDEN;
appResrcPlane *ResrcCamInfoGetFrustumPlane(s32 index);
appResrcPlane *resrcCamInfoGetEntry(s32 index);
resrcCamInfoView *resrcCamInfoGetView(void);
_VmathVector3 *ResrcCamInfoGetCamPos(void);
void *resrcCamInfoGetCullData(void);
f32 resrcCamInfoGetCullNear(void);
f32 resrcCamInfoGetCullFar(void);
void *resrcCamInfoGetExtra(void);
void resrcCamInfoMatrixMul(resrcCamInfoMatrixOut *a0, resrcCamInfoMatrix *a1, resrcCamInfoMatrixOut *a2);
extern resrcCamInfo *resrcCamInfoData HIDDEN;
#ifdef __cplusplus
}
#endif
