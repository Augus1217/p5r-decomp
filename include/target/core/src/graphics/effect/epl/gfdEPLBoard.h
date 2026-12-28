#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0x10C.
typedef struct gfdEPLAngleParam_tag
{
    u8 unk0[244]; ///< 0x0
    f32 yawBase; ///< 0xF4
    f32 yawRange; ///< 0xF8
    f32 pitchBase; ///< 0xFC
    f32 pitchRange; ///< 0x100
    f32 rollAngle; ///< 0x104
    s32 flags; ///< 0x108
} gfdEPLAngleParam;
SIZE_ASSERT(gfdEPLAngleParam, 268);
OFFSET_ASSERT(gfdEPLAngleParam, unk0, 0);
OFFSET_ASSERT(gfdEPLAngleParam, yawBase, 244);
OFFSET_ASSERT(gfdEPLAngleParam, yawRange, 248);
OFFSET_ASSERT(gfdEPLAngleParam, pitchBase, 252);
OFFSET_ASSERT(gfdEPLAngleParam, pitchRange, 256);
OFFSET_ASSERT(gfdEPLAngleParam, rollAngle, 260);
OFFSET_ASSERT(gfdEPLAngleParam, flags, 264);

/// Size 0x98.
typedef struct gfdEPLAngleState_tag
{
    u8 unk0[92]; ///< 0x0
    s32 randSeed; ///< 0x5C
    u8 unk60[48]; ///< 0x60
    s64 pRecord; ///< 0x90
} gfdEPLAngleState;
SIZE_ASSERT(gfdEPLAngleState, 152);
OFFSET_ASSERT(gfdEPLAngleState, unk0, 0);
OFFSET_ASSERT(gfdEPLAngleState, randSeed, 92);
OFFSET_ASSERT(gfdEPLAngleState, unk60, 96);
OFFSET_ASSERT(gfdEPLAngleState, pRecord, 144);

/// Size 0x170.
typedef struct gfdEPLBoardFile_tag
{
    u8 unk0[32]; ///< 0x0
    f32 offsetX; ///< 0x20
    f32 offsetY; ///< 0x24
    s16 curveX; ///< 0x28
    u8 unk2a[2]; ///< 0x2A
    s32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    s32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    s32 unk3c; ///< 0x3C
    f32 unk40; ///< 0x40
    s32 unk44; ///< 0x44
    f32 unk48; ///< 0x48
    u8 unk4c[64]; ///< 0x4C
    s16 curveY; ///< 0x8C
    u8 unk8e[2]; ///< 0x8E
    s32 unk90; ///< 0x90
    f32 unk94; ///< 0x94
    s32 unk98; ///< 0x98
    f32 unk9c; ///< 0x9C
    s32 unka0; ///< 0xA0
    f32 unka4; ///< 0xA4
    s32 unka8; ///< 0xA8
    f32 unkac; ///< 0xAC
    u8 unkb0[64]; ///< 0xB0
    s16 curveZ; ///< 0xF0
    u8 unkf2[2]; ///< 0xF2
    s32 unkf4; ///< 0xF4
    f32 unkf8; ///< 0xF8
    f32 unkfc; ///< 0xFC
    f32 unk100; ///< 0x100
    s32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    s32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    u8 unk114[64]; ///< 0x114
    f32 lifeTime; ///< 0x154
    f32 posRange; ///< 0x158
    f32 unk15c; ///< 0x15C
    f32 sizeRange; ///< 0x160
    f32 unk164; ///< 0x164
    f32 fadeTime; ///< 0x168
    s32 flags; ///< 0x16C
} gfdEPLBoardFile;
SIZE_ASSERT(gfdEPLBoardFile, 368);
OFFSET_ASSERT(gfdEPLBoardFile, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardFile, offsetX, 32);
OFFSET_ASSERT(gfdEPLBoardFile, offsetY, 36);
OFFSET_ASSERT(gfdEPLBoardFile, curveX, 40);
OFFSET_ASSERT(gfdEPLBoardFile, unk2a, 42);
OFFSET_ASSERT(gfdEPLBoardFile, unk2c, 44);
OFFSET_ASSERT(gfdEPLBoardFile, unk30, 48);
OFFSET_ASSERT(gfdEPLBoardFile, unk34, 52);
OFFSET_ASSERT(gfdEPLBoardFile, unk38, 56);
OFFSET_ASSERT(gfdEPLBoardFile, unk3c, 60);
OFFSET_ASSERT(gfdEPLBoardFile, unk40, 64);
OFFSET_ASSERT(gfdEPLBoardFile, unk44, 68);
OFFSET_ASSERT(gfdEPLBoardFile, unk48, 72);
OFFSET_ASSERT(gfdEPLBoardFile, unk4c, 76);
OFFSET_ASSERT(gfdEPLBoardFile, curveY, 140);
OFFSET_ASSERT(gfdEPLBoardFile, unk8e, 142);
OFFSET_ASSERT(gfdEPLBoardFile, unk90, 144);
OFFSET_ASSERT(gfdEPLBoardFile, unk94, 148);
OFFSET_ASSERT(gfdEPLBoardFile, unk98, 152);
OFFSET_ASSERT(gfdEPLBoardFile, unk9c, 156);
OFFSET_ASSERT(gfdEPLBoardFile, unka0, 160);
OFFSET_ASSERT(gfdEPLBoardFile, unka4, 164);
OFFSET_ASSERT(gfdEPLBoardFile, unka8, 168);
OFFSET_ASSERT(gfdEPLBoardFile, unkac, 172);
OFFSET_ASSERT(gfdEPLBoardFile, unkb0, 176);
OFFSET_ASSERT(gfdEPLBoardFile, curveZ, 240);
OFFSET_ASSERT(gfdEPLBoardFile, unkf2, 242);
OFFSET_ASSERT(gfdEPLBoardFile, unkf4, 244);
OFFSET_ASSERT(gfdEPLBoardFile, unkf8, 248);
OFFSET_ASSERT(gfdEPLBoardFile, unkfc, 252);
OFFSET_ASSERT(gfdEPLBoardFile, unk100, 256);
OFFSET_ASSERT(gfdEPLBoardFile, unk104, 260);
OFFSET_ASSERT(gfdEPLBoardFile, unk108, 264);
OFFSET_ASSERT(gfdEPLBoardFile, unk10c, 268);
OFFSET_ASSERT(gfdEPLBoardFile, unk110, 272);
OFFSET_ASSERT(gfdEPLBoardFile, unk114, 276);
OFFSET_ASSERT(gfdEPLBoardFile, lifeTime, 340);
OFFSET_ASSERT(gfdEPLBoardFile, posRange, 344);
OFFSET_ASSERT(gfdEPLBoardFile, unk15c, 348);
OFFSET_ASSERT(gfdEPLBoardFile, sizeRange, 352);
OFFSET_ASSERT(gfdEPLBoardFile, unk164, 356);
OFFSET_ASSERT(gfdEPLBoardFile, fadeTime, 360);
OFFSET_ASSERT(gfdEPLBoardFile, flags, 364);

/// Size 0x170.
typedef struct gfdEPLSpinParam_tag
{
    u8 unk0[344]; ///< 0x0
    f32 angleMin; ///< 0x158
    f32 angleRand; ///< 0x15C
    f32 speedMin; ///< 0x160
    f32 speedRand; ///< 0x164
    f32 accel; ///< 0x168
    s32 mode; ///< 0x16C
} gfdEPLSpinParam;
SIZE_ASSERT(gfdEPLSpinParam, 368);
OFFSET_ASSERT(gfdEPLSpinParam, unk0, 0);
OFFSET_ASSERT(gfdEPLSpinParam, angleMin, 344);
OFFSET_ASSERT(gfdEPLSpinParam, angleRand, 348);
OFFSET_ASSERT(gfdEPLSpinParam, speedMin, 352);
OFFSET_ASSERT(gfdEPLSpinParam, speedRand, 356);
OFFSET_ASSERT(gfdEPLSpinParam, accel, 360);
OFFSET_ASSERT(gfdEPLSpinParam, mode, 364);

/// Size 0x98.
typedef struct gfdEPLSpinState_tag
{
    u8 unk0[92]; ///< 0x0
    s32 randSeed; ///< 0x5C
    u8 unk60[48]; ///< 0x60
    s64 pAngle; ///< 0x90
} gfdEPLSpinState;
SIZE_ASSERT(gfdEPLSpinState, 152);
OFFSET_ASSERT(gfdEPLSpinState, unk0, 0);
OFFSET_ASSERT(gfdEPLSpinState, randSeed, 92);
OFFSET_ASSERT(gfdEPLSpinState, unk60, 96);
OFFSET_ASSERT(gfdEPLSpinState, pAngle, 144);

/// Size 0x10C.
typedef struct gfdEPLSpriteFileSave_tag
{
    u8 unk0[32]; ///< 0x0
    f32 scaleX; ///< 0x20
    f32 scaleY; ///< 0x24
    gfdCurve4 scaleCurve; ///< 0x28
    gfdCurve4 speedCurve; ///< 0x8C
    f32 speed; ///< 0xF0
    gfdRange speedRange; ///< 0xF4
    gfdRange alphaRange; ///< 0xFC
    f32 alpha; ///< 0x104
    s32 flags; ///< 0x108
} gfdEPLSpriteFileSave;
SIZE_ASSERT(gfdEPLSpriteFileSave, 268);
OFFSET_ASSERT(gfdEPLSpriteFileSave, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteFileSave, scaleX, 32);
OFFSET_ASSERT(gfdEPLSpriteFileSave, scaleY, 36);
OFFSET_ASSERT(gfdEPLSpriteFileSave, scaleCurve, 40);
OFFSET_ASSERT(gfdEPLSpriteFileSave, speedCurve, 140);
OFFSET_ASSERT(gfdEPLSpriteFileSave, speed, 240);
OFFSET_ASSERT(gfdEPLSpriteFileSave, speedRange, 244);
OFFSET_ASSERT(gfdEPLSpriteFileSave, alphaRange, 252);
OFFSET_ASSERT(gfdEPLSpriteFileSave, alpha, 260);
OFFSET_ASSERT(gfdEPLSpriteFileSave, flags, 264);

/// Size 0x110.
typedef struct gfdEPLSpriteFile_tag
{
    u8 unk0[32]; ///< 0x0
    s32 scaleX; ///< 0x20
    f32 scaleY; ///< 0x24
    gfdCurve4 scaleCurve; ///< 0x28
    gfdCurve4 alphaCurve; ///< 0x8C
    f32 speed; ///< 0xF0
    u8 pad_f4[4]; ///< 0xF4
    void *pRange; ///< 0xF8
    u8 unkfc[4]; ///< 0x100
    f32 delay; ///< 0x104
    f32 timer; ///< 0x108
    s32 unk108; ///< 0x10C
} gfdEPLSpriteFile;
SIZE_ASSERT(gfdEPLSpriteFile, 272);
OFFSET_ASSERT(gfdEPLSpriteFile, unk0, 0);
OFFSET_ASSERT(gfdEPLSpriteFile, scaleX, 32);
OFFSET_ASSERT(gfdEPLSpriteFile, scaleY, 36);
OFFSET_ASSERT(gfdEPLSpriteFile, scaleCurve, 40);
OFFSET_ASSERT(gfdEPLSpriteFile, alphaCurve, 140);
OFFSET_ASSERT(gfdEPLSpriteFile, speed, 240);
OFFSET_ASSERT(gfdEPLSpriteFile, pRange, 248);
OFFSET_ASSERT(gfdEPLSpriteFile, unkfc, 256);
OFFSET_ASSERT(gfdEPLSpriteFile, delay, 260);
OFFSET_ASSERT(gfdEPLSpriteFile, timer, 264);
OFFSET_ASSERT(gfdEPLSpriteFile, unk108, 268);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdEPLAngleSet(gfdEPLAngleState *pState, gfdEPLAngleParam *pParam, f32 time);
void gfdEPLSpriteParamRead(gfdStream *pStream, gfdEPLSpriteFile *pParams);
u32 gfdEPLSpriteParamWrite(gfdStream *a0, gfdEPLSpriteFileSave *a1);
f32 gfdEPLSpinSet(gfdEPLSpinState *pState, gfdEPLSpinParam *pParam, f32 time);
void gfdEPLBoardParamRead(gfdStream *pStream, gfdEPLBoardFile *pParams);
u32 gfdEPLBoardParamWrite(gfdStream *a0, gfdEPLBoardFile *a1);
#ifdef __cplusplus
}
#endif
