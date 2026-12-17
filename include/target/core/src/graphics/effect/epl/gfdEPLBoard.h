#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLAngleParam_tag
{
    u8 unk0[244];
    f32 yawBase;
    f32 yawRange;
    f32 pitchBase;
    f32 pitchRange;
    f32 rollAngle;
    s32 flags;
};
SIZE_ASSERT(gfdEPLAngleParam_tag, 268);
OFFSET_ASSERT(gfdEPLAngleParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLAngleParam_tag, yawBase, 244);
OFFSET_ASSERT(gfdEPLAngleParam_tag, yawRange, 248);
OFFSET_ASSERT(gfdEPLAngleParam_tag, pitchBase, 252);
OFFSET_ASSERT(gfdEPLAngleParam_tag, pitchRange, 256);
OFFSET_ASSERT(gfdEPLAngleParam_tag, rollAngle, 260);
OFFSET_ASSERT(gfdEPLAngleParam_tag, flags, 264);

struct gfdEPLAngleState_tag
{
    u8 unk0[92];
    s32 randSeed;
    u8 unk60[48];
    s64 pRecord;
};
SIZE_ASSERT(gfdEPLAngleState_tag, 152);
OFFSET_ASSERT(gfdEPLAngleState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLAngleState_tag, randSeed, 92);
OFFSET_ASSERT(gfdEPLAngleState_tag, unk60, 96);
OFFSET_ASSERT(gfdEPLAngleState_tag, pRecord, 144);

struct gfdEPLBoardFile_tag
{
    u8 unk0[32];
    f32 offsetX;
    f32 offsetY;
    s16 curveX;
    u8 unk2a[2];
    s32 unk2c;
    f32 unk30;
    s32 unk34;
    f32 unk38;
    s32 unk3c;
    f32 unk40;
    s32 unk44;
    f32 unk48;
    u8 unk4c[64];
    s16 curveY;
    u8 unk8e[2];
    s32 unk90;
    f32 unk94;
    s32 unk98;
    f32 unk9c;
    s32 unka0;
    f32 unka4;
    s32 unka8;
    f32 unkac;
    u8 unkb0[64];
    s16 curveZ;
    u8 unkf2[2];
    s32 unkf4;
    f32 unkf8;
    f32 unkfc;
    f32 unk100;
    s32 unk104;
    f32 unk108;
    s32 unk10c;
    f32 unk110;
    u8 unk114[64];
    f32 lifeTime;
    f32 posRange;
    f32 unk15c;
    f32 sizeRange;
    f32 unk164;
    f32 fadeTime;
    s32 flags;
};
SIZE_ASSERT(gfdEPLBoardFile_tag, 368);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardFile_tag, offsetX, 32);
OFFSET_ASSERT(gfdEPLBoardFile_tag, offsetY, 36);
OFFSET_ASSERT(gfdEPLBoardFile_tag, curveX, 40);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk2a, 42);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk30, 48);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk38, 56);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk40, 64);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk44, 68);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk48, 72);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk4c, 76);
OFFSET_ASSERT(gfdEPLBoardFile_tag, curveY, 140);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk8e, 142);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk90, 144);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk94, 148);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk98, 152);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unka0, 160);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unka4, 164);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unka8, 168);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unkac, 172);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unkb0, 176);
OFFSET_ASSERT(gfdEPLBoardFile_tag, curveZ, 240);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unkf2, 242);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unkf4, 244);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unkf8, 248);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unkfc, 252);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk100, 256);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk104, 260);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk108, 264);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk10c, 268);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk110, 272);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk114, 276);
OFFSET_ASSERT(gfdEPLBoardFile_tag, lifeTime, 340);
OFFSET_ASSERT(gfdEPLBoardFile_tag, posRange, 344);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk15c, 348);
OFFSET_ASSERT(gfdEPLBoardFile_tag, sizeRange, 352);
OFFSET_ASSERT(gfdEPLBoardFile_tag, unk164, 356);
OFFSET_ASSERT(gfdEPLBoardFile_tag, fadeTime, 360);
OFFSET_ASSERT(gfdEPLBoardFile_tag, flags, 364);

struct gfdEPLSpinParam_tag
{
    u8 unk0[344];
    f32 angleMin;
    f32 angleRand;
    f32 speedMin;
    f32 speedRand;
    f32 accel;
    s32 mode;
};
SIZE_ASSERT(gfdEPLSpinParam_tag, 368);
OFFSET_ASSERT(gfdEPLSpinParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSpinParam_tag, angleMin, 344);
OFFSET_ASSERT(gfdEPLSpinParam_tag, angleRand, 348);
OFFSET_ASSERT(gfdEPLSpinParam_tag, speedMin, 352);
OFFSET_ASSERT(gfdEPLSpinParam_tag, speedRand, 356);
OFFSET_ASSERT(gfdEPLSpinParam_tag, accel, 360);
OFFSET_ASSERT(gfdEPLSpinParam_tag, mode, 364);

struct gfdEPLSpinState_tag
{
    u8 unk0[92];
    s32 randSeed;
    u8 unk60[48];
    s64 pAngle;
};
SIZE_ASSERT(gfdEPLSpinState_tag, 152);
OFFSET_ASSERT(gfdEPLSpinState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSpinState_tag, randSeed, 92);
OFFSET_ASSERT(gfdEPLSpinState_tag, unk60, 96);
OFFSET_ASSERT(gfdEPLSpinState_tag, pAngle, 144);

struct gfdEPLSpriteFileSave_tag
{
    u8 unk0[32];
    f32 scaleX;
    f32 scaleY;
    u8 unk28[200];
    f32 speed;
    u8 unkf4[16];
    f32 alpha;
    s32 flags;
};
SIZE_ASSERT(gfdEPLSpriteFileSave_tag, 268);
OFFSET_ASSERT(gfdEPLSpriteFileSave_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteFileSave_tag, scaleX, 32);
OFFSET_ASSERT(gfdEPLSpriteFileSave_tag, scaleY, 36);
OFFSET_ASSERT(gfdEPLSpriteFileSave_tag, unk28, 40);
OFFSET_ASSERT(gfdEPLSpriteFileSave_tag, speed, 240);
OFFSET_ASSERT(gfdEPLSpriteFileSave_tag, unkf4, 244);
OFFSET_ASSERT(gfdEPLSpriteFileSave_tag, alpha, 260);
OFFSET_ASSERT(gfdEPLSpriteFileSave_tag, flags, 264);

struct gfdEPLSpriteFile_tag
{
    u8 unk0[32];
    s32 scaleX;
    f32 scaleY;
    u8 unk28[200];
    f32 speed;
    u8 pad_f4[4];
    void *pRange;
    u8 unkfc[8];
    f32 timer;
    s32 unk108;
};
SIZE_ASSERT(gfdEPLSpriteFile_tag, 272);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, scaleX, 32);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, scaleY, 36);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, unk28, 40);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, speed, 240);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, pRange, 248);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, unkfc, 256);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, timer, 264);
OFFSET_ASSERT(gfdEPLSpriteFile_tag, unk108, 268);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdEPLAngleSet(gfdEPLAngleState_tag *a0, gfdEPLAngleParam_tag *a1, f32 a2);
void gfdEPLSpriteParamRead(gfdStream_tag *a0, gfdEPLSpriteFile_tag *a1);
u32 gfdEPLSpriteParamWrite(gfdStream_tag *a0, gfdEPLSpriteFileSave_tag *a1);
f32 gfdEPLSpinSet(gfdEPLSpinState_tag *a0, gfdEPLSpinParam_tag *a1, f32 a2);
void gfdEPLBoardParamRead(gfdStream_tag *a0, gfdEPLBoardFile_tag *a1);
u32 gfdEPLBoardParamWrite(gfdStream_tag *a0, gfdEPLBoardFile_tag *a1);
#ifdef __cplusplus
}
#endif
