#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct gfdDeviceDofSetParams_tag
{
    s32 nearStart; ///< 0x0
    s32 nearEnd; ///< 0x4
    s32 farStart; ///< 0x8
    s32 farEnd; ///< 0xC
    f32 scale; ///< 0x10
    s32 mode; ///< 0x14
} gfdDeviceDofSetParams;
SIZE_ASSERT(gfdDeviceDofSetParams, 24);
OFFSET_ASSERT(gfdDeviceDofSetParams, nearStart, 0);
OFFSET_ASSERT(gfdDeviceDofSetParams, nearEnd, 4);
OFFSET_ASSERT(gfdDeviceDofSetParams, farStart, 8);
OFFSET_ASSERT(gfdDeviceDofSetParams, farEnd, 12);
OFFSET_ASSERT(gfdDeviceDofSetParams, scale, 16);
OFFSET_ASSERT(gfdDeviceDofSetParams, mode, 20);

/// Size 0xF0.
typedef struct gfdDeviceGaussKernel_tag
{
    s64 srcHandle; ///< 0x0
    s64 dstHandle; ///< 0x8
    f32 tapX1; ///< 0x10
    f32 tapY1; ///< 0x14
    f32 tapBiasX1; ///< 0x18
    f32 tapBiasY1; ///< 0x1C
    f32 tapX2; ///< 0x20
    f32 tapY2; ///< 0x24
    f32 tapBiasX2; ///< 0x28
    f32 tapBiasY2; ///< 0x2C
    f32 tapX3; ///< 0x30
    f32 tapY3; ///< 0x34
    f32 tapBiasX3; ///< 0x38
    f32 tapBiasY3; ///< 0x3C
    f32 tapX4; ///< 0x40
    f32 tapY4; ///< 0x44
    f32 tapBiasX4; ///< 0x48
    f32 tapBiasY4; ///< 0x4C
    f32 tapX5; ///< 0x50
    f32 tapY5; ///< 0x54
    f32 tapBiasX5; ///< 0x58
    f32 tapBiasY5; ///< 0x5C
    f32 tapX6; ///< 0x60
    f32 tapY6; ///< 0x64
    f32 tapBiasX6; ///< 0x68
    f32 tapBiasY6; ///< 0x6C
    f32 tapX7; ///< 0x70
    f32 tapY7; ///< 0x74
    f32 tapBiasX7; ///< 0x78
    f32 tapBiasY7; ///< 0x7C
    f32 negTapX1; ///< 0x80
    f32 negTapY1; ///< 0x84
    f32 negTapWeightA1; ///< 0x88
    f32 negTapWeightB1; ///< 0x8C
    f32 negTapX2; ///< 0x90
    f32 negTapY2; ///< 0x94
    f32 negTapWeightA2; ///< 0x98
    f32 negTapWeightB2; ///< 0x9C
    f32 negTapX3; ///< 0xA0
    f32 negTapY3; ///< 0xA4
    f32 negTapWeightA3; ///< 0xA8
    f32 negTapWeightB3; ///< 0xAC
    f32 negTapX4; ///< 0xB0
    f32 negTapY4; ///< 0xB4
    f32 negTapWeightA4; ///< 0xB8
    f32 negTapWeightB4; ///< 0xBC
    f32 negTapX5; ///< 0xC0
    f32 negTapY5; ///< 0xC4
    f32 negTapWeightA5; ///< 0xC8
    f32 negTapWeightB5; ///< 0xCC
    f32 negTapX6; ///< 0xD0
    f32 negTapY6; ///< 0xD4
    f32 negTapWeightA6; ///< 0xD8
    f32 negTapWeightB6; ///< 0xDC
    f32 negTapX7; ///< 0xE0
    f32 negTapY7; ///< 0xE4
    f32 negTapWeightA7; ///< 0xE8
    f32 negTapWeightB7; ///< 0xEC
} gfdDeviceGaussKernel;
SIZE_ASSERT(gfdDeviceGaussKernel, 240);
OFFSET_ASSERT(gfdDeviceGaussKernel, srcHandle, 0);
OFFSET_ASSERT(gfdDeviceGaussKernel, dstHandle, 8);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapX1, 16);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapY1, 20);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasX1, 24);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasY1, 28);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapX2, 32);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapY2, 36);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasX2, 40);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasY2, 44);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapX3, 48);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapY3, 52);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasX3, 56);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasY3, 60);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapX4, 64);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapY4, 68);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasX4, 72);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasY4, 76);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapX5, 80);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapY5, 84);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasX5, 88);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasY5, 92);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapX6, 96);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapY6, 100);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasX6, 104);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasY6, 108);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapX7, 112);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapY7, 116);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasX7, 120);
OFFSET_ASSERT(gfdDeviceGaussKernel, tapBiasY7, 124);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapX1, 128);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapY1, 132);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightA1, 136);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightB1, 140);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapX2, 144);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapY2, 148);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightA2, 152);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightB2, 156);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapX3, 160);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapY3, 164);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightA3, 168);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightB3, 172);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapX4, 176);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapY4, 180);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightA4, 184);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightB4, 188);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapX5, 192);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapY5, 196);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightA5, 200);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightB5, 204);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapX6, 208);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapY6, 212);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightA6, 216);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightB6, 220);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapX7, 224);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapY7, 228);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightA7, 232);
OFFSET_ASSERT(gfdDeviceGaussKernel, negTapWeightB7, 236);

/// Size 0xF8.
typedef struct gfdDeviceGaussWeights_tag
{
    f32 offsetX; ///< 0x0
    f32 offsetY; ///< 0x4
    f32 offsetZ; ///< 0x8
    s32 offsetW; ///< 0xC
    f32 weightA; ///< 0x10
    f32 weightARaw; ///< 0x14
    f32 weightAScale; ///< 0x18
    s32 weightAHi; ///< 0x1C
    f32 weightB; ///< 0x20
    f32 weightBRaw; ///< 0x24
    f32 weightBScale; ///< 0x28
    s32 weightBHi; ///< 0x2C
    f32 weightC; ///< 0x30
    f32 weightCRaw; ///< 0x34
    f32 weightCScale; ///< 0x38
    s32 weightCHi; ///< 0x3C
    f32 weightD; ///< 0x40
    f32 weightDRaw; ///< 0x44
    f32 weightDScale; ///< 0x48
    s32 weightDHi; ///< 0x4C
    f32 weightE; ///< 0x50
    f32 weightERaw; ///< 0x54
    f32 weightEScale; ///< 0x58
    s32 weightEHi; ///< 0x5C
    f32 weightF; ///< 0x60
    f32 weightFRaw; ///< 0x64
    f32 weightFScale; ///< 0x68
    s32 weightFHi; ///< 0x6C
    f32 weightG; ///< 0x70
    f32 weightGRaw; ///< 0x74
    f32 weightGScale; ///< 0x78
    s32 weightGHi; ///< 0x7C
    s32 weightALo; ///< 0x80
    u8 pad_84[4]; ///< 0x84
    s64 weightAPacked; ///< 0x88
    s32 weightBLo; ///< 0x90
    s32 weightBMid; ///< 0x94
    s64 weightBPacked; ///< 0x98
    s32 weightCLo; ///< 0xA0
    s32 weightCMid; ///< 0xA4
    s64 weightCPacked; ///< 0xA8
    s32 weightDLo; ///< 0xB0
    s32 weightDMid; ///< 0xB4
    s64 weightDPacked; ///< 0xB8
    s32 weightELo; ///< 0xC0
    s32 weightEMid; ///< 0xC4
    s64 weightEPacked; ///< 0xC8
    s32 weightFLo; ///< 0xD0
    s32 weightFMid; ///< 0xD4
    s64 weightFPacked; ///< 0xD8
    s32 weightGLo; ///< 0xE0
    s32 weightGMid; ///< 0xE4
    s64 weightGPacked; ///< 0xE8
    s32 unkec; ///< 0xF0
    u8 pad_f4[4]; ///< 0xF4
} gfdDeviceGaussWeights;
SIZE_ASSERT(gfdDeviceGaussWeights, 248);
OFFSET_ASSERT(gfdDeviceGaussWeights, offsetX, 0);
OFFSET_ASSERT(gfdDeviceGaussWeights, offsetY, 4);
OFFSET_ASSERT(gfdDeviceGaussWeights, offsetZ, 8);
OFFSET_ASSERT(gfdDeviceGaussWeights, offsetW, 12);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightA, 16);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightARaw, 20);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightAScale, 24);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightAHi, 28);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightB, 32);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightBRaw, 36);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightBScale, 40);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightBHi, 44);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightC, 48);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightCRaw, 52);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightCScale, 56);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightCHi, 60);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightD, 64);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightDRaw, 68);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightDScale, 72);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightDHi, 76);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightE, 80);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightERaw, 84);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightEScale, 88);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightEHi, 92);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightF, 96);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightFRaw, 100);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightFScale, 104);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightFHi, 108);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightG, 112);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightGRaw, 116);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightGScale, 120);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightGHi, 124);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightALo, 128);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightAPacked, 136);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightBLo, 144);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightBMid, 148);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightBPacked, 152);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightCLo, 160);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightCMid, 164);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightCPacked, 168);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightDLo, 176);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightDMid, 180);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightDPacked, 184);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightELo, 192);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightEMid, 196);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightEPacked, 200);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightFLo, 208);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightFMid, 212);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightFPacked, 216);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightGLo, 224);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightGMid, 228);
OFFSET_ASSERT(gfdDeviceGaussWeights, weightGPacked, 232);
OFFSET_ASSERT(gfdDeviceGaussWeights, unkec, 240);

/// Size 0x98.
typedef struct gfdDeviceHDRParams_tag
{
    u8 toneMap; ///< 0x0
    u8 starFilter; ///< 0x1
    u8 adaptedLumAuto; ///< 0x2
    u8 glareMode; ///< 0x3
    u8 flag04; ///< 0x4
    u8 flag05; ///< 0x5
    u8 flag06; ///< 0x6
    u8 pad07[1]; ///< 0x7
    s32 bloomMode; ///< 0x8
    f32 adaptedLum; ///< 0xC
    f32 elapsedTime; ///< 0x10
    s32 starNumLines; ///< 0x14
    f32 starScale; ///< 0x18
    f32 starLength; ///< 0x1C
    f32 starGlareCA; ///< 0x20
    s32 starGlareSI; ///< 0x24
    f32 blendFromX; ///< 0x28
    f32 blendFromY; ///< 0x2C
    s32 blendMode; ///< 0x30
    f32 blendToX; ///< 0x34
    f32 blendToY; ///< 0x38
    s32 fadeColorA; ///< 0x3C
    s32 fadeColorB; ///< 0x40
    f32 fadeEnd; ///< 0x44
    f32 fadeStart; ///< 0x48
    s32 effectParam0; ///< 0x4C
    s32 effectParam1; ///< 0x50
    s32 effectFrame; ///< 0x54
    f32 curveA0; ///< 0x58
    f32 curveA1; ///< 0x5C
    f32 curveA2; ///< 0x60
    f32 curveB0; ///< 0x64
    f32 curveB1; ///< 0x68
    f32 curveB2; ///< 0x6C
    f32 curveWhite; ///< 0x70
    s32 streakMode; ///< 0x74
    f32 streakScale; ///< 0x78
    f32 streakThreshold; ///< 0x7C
    f32 streakLength; ///< 0x80
    f32 streakAngle; ///< 0x84
    s32 blurMode; ///< 0x88
    f32 blurRadiusX; ///< 0x8C
    s32 blurPassNum; ///< 0x90
    f32 blurRadiusY; ///< 0x94
} gfdDeviceHDRParams;
SIZE_ASSERT(gfdDeviceHDRParams, 152);
OFFSET_ASSERT(gfdDeviceHDRParams, toneMap, 0);
OFFSET_ASSERT(gfdDeviceHDRParams, starFilter, 1);
OFFSET_ASSERT(gfdDeviceHDRParams, adaptedLumAuto, 2);
OFFSET_ASSERT(gfdDeviceHDRParams, glareMode, 3);
OFFSET_ASSERT(gfdDeviceHDRParams, flag04, 4);
OFFSET_ASSERT(gfdDeviceHDRParams, flag05, 5);
OFFSET_ASSERT(gfdDeviceHDRParams, flag06, 6);
OFFSET_ASSERT(gfdDeviceHDRParams, pad07, 7);
OFFSET_ASSERT(gfdDeviceHDRParams, bloomMode, 8);
OFFSET_ASSERT(gfdDeviceHDRParams, adaptedLum, 12);
OFFSET_ASSERT(gfdDeviceHDRParams, elapsedTime, 16);
OFFSET_ASSERT(gfdDeviceHDRParams, starNumLines, 20);
OFFSET_ASSERT(gfdDeviceHDRParams, starScale, 24);
OFFSET_ASSERT(gfdDeviceHDRParams, starLength, 28);
OFFSET_ASSERT(gfdDeviceHDRParams, starGlareCA, 32);
OFFSET_ASSERT(gfdDeviceHDRParams, starGlareSI, 36);
OFFSET_ASSERT(gfdDeviceHDRParams, blendFromX, 40);
OFFSET_ASSERT(gfdDeviceHDRParams, blendFromY, 44);
OFFSET_ASSERT(gfdDeviceHDRParams, blendMode, 48);
OFFSET_ASSERT(gfdDeviceHDRParams, blendToX, 52);
OFFSET_ASSERT(gfdDeviceHDRParams, blendToY, 56);
OFFSET_ASSERT(gfdDeviceHDRParams, fadeColorA, 60);
OFFSET_ASSERT(gfdDeviceHDRParams, fadeColorB, 64);
OFFSET_ASSERT(gfdDeviceHDRParams, fadeEnd, 68);
OFFSET_ASSERT(gfdDeviceHDRParams, fadeStart, 72);
OFFSET_ASSERT(gfdDeviceHDRParams, effectParam0, 76);
OFFSET_ASSERT(gfdDeviceHDRParams, effectParam1, 80);
OFFSET_ASSERT(gfdDeviceHDRParams, effectFrame, 84);
OFFSET_ASSERT(gfdDeviceHDRParams, curveA0, 88);
OFFSET_ASSERT(gfdDeviceHDRParams, curveA1, 92);
OFFSET_ASSERT(gfdDeviceHDRParams, curveA2, 96);
OFFSET_ASSERT(gfdDeviceHDRParams, curveB0, 100);
OFFSET_ASSERT(gfdDeviceHDRParams, curveB1, 104);
OFFSET_ASSERT(gfdDeviceHDRParams, curveB2, 108);
OFFSET_ASSERT(gfdDeviceHDRParams, curveWhite, 112);
OFFSET_ASSERT(gfdDeviceHDRParams, streakMode, 116);
OFFSET_ASSERT(gfdDeviceHDRParams, streakScale, 120);
OFFSET_ASSERT(gfdDeviceHDRParams, streakThreshold, 124);
OFFSET_ASSERT(gfdDeviceHDRParams, streakLength, 128);
OFFSET_ASSERT(gfdDeviceHDRParams, streakAngle, 132);
OFFSET_ASSERT(gfdDeviceHDRParams, blurMode, 136);
OFFSET_ASSERT(gfdDeviceHDRParams, blurRadiusX, 140);
OFFSET_ASSERT(gfdDeviceHDRParams, blurPassNum, 144);
OFFSET_ASSERT(gfdDeviceHDRParams, blurRadiusY, 148);

/// Size 0x10.
typedef struct gfdPostEffectParam_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} gfdPostEffectParam;
SIZE_ASSERT(gfdPostEffectParam, 16);
OFFSET_ASSERT(gfdPostEffectParam, unk0, 0);
OFFSET_ASSERT(gfdPostEffectParam, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevicePostEffectSwapTextures(void);
s64 gfdDevicePostEffectBeginFiltering(void);
s64 gfdDevicePostEffectEndFiltering(void);
void gfdDeviceDrawCopyToFrameBuffer(s64 a0);
char gfdDevicePostEffectInitialize(void);
s64 gfdDeviceHDRInitialize(void);
void gfdDeviceHDREnable(char enable);
s64 gfdDeviceDOFInitialize(void);
void gfdDeviceDOFEnable(s64 a0, bool a1);
void gfdShaderRelease(void);
void gfdDevicePostEffectRelease(void);
void gfdDeviceHDRInitBlurWeights(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5);
void gfdDeviceHDRSetStarFilterParams(u32 a0, f32 a1, f32 a2, f32 a3);
void gfdDeviceHDRInitGaussBlurKernel(s64 a0, u32 a1, gfdDeviceGaussKernel *a2, gfdDeviceGaussWeights *a3, f32 a4, f32 a5);
s64 gfdDeviceHDRFiltering(s64 a1);
void gfdDeviceHDRStarFiltering(char a0);
s32 gfdDeviceHDRGetEnable(void);
void gfdDeviceHDRSetParams(gfdDeviceHDRParams *pParams);
void gfdDeviceHDRGetParams(gfdDeviceHDRParams *pParams);
void gfdDeviceSetFade(f32 fade);
f32 gfdDeviceGetFade(void);
f64 gfdDeviceGetTimeScale(void);
s64 gfdPostEffectFiltering(s64 a0);
s32 gfdDevicePostEffectIsBloomEnabled(void);
s64 gfdDeviceDOFSetParams(gfdDeviceDofSetParams *a0);
void gfdDeviceDOFGetParams(gfdDeviceDofGetParams *pOut);
void gfdDeviceOUTLINEFiltering(s64 a1, s64 a2, s64 a3);
s32 gfdDeviceRenderDisableStencilTest(void);
extern gfdPostEffectParam GFD_POST_EFFECT_PARAM_TABLE HIDDEN;
extern f32 fldDeviceTimeScale HIDDEN;
extern void *gfdDevicePostEffectShaderRefB HIDDEN;
extern void *gfdDevicePostEffectShaderRefC HIDDEN;
extern void *gfdDevicePostEffectShaderRefD HIDDEN;
extern void *gfdDevicePostEffectShaderRefE HIDDEN;
extern void *gfdDevicePostEffectShaderRefF HIDDEN;
extern void *gfdDevicePostEffectShaderRefG HIDDEN;
extern void *gfdDevicePostEffectShaderRefH HIDDEN;
extern void *gfdDevicePostEffectShaderRefI HIDDEN;
extern void *gfdDevicePostEffectShaderRefJ HIDDEN;
extern void *gfdHdrStarShaderA HIDDEN;
extern void *gfdHdrStarShaderB HIDDEN;
extern void *gfdDevicePostEffectShaderRefK HIDDEN;
extern void *gfdDevicePostEffectShaderRefL HIDDEN;
extern void *gfdPostEffectShaderA HIDDEN;
extern void *gfdPostEffectShaderB HIDDEN;
extern void *gfdOutlineShaderA HIDDEN;
extern void *gfdOutlineShaderB HIDDEN;
extern void *gfdHdrStarShaderC HIDDEN;
extern void *gfdHdrStarShaderD HIDDEN;
extern void *gfdPostEffectShaderC HIDDEN;
extern void *gfdDevicePostEffectParamA HIDDEN;
extern void *gfdDevicePostEffectParamB HIDDEN;
extern void *gfdDevicePostEffectParamC HIDDEN;
extern void *gfdDevicePostEffectParamD HIDDEN;
extern void *gfdDevicePostEffectParamE HIDDEN;
extern void *gfdDevicePostEffectParamF HIDDEN;
extern void *gfdHdrShaderA HIDDEN;
extern void *gfdHdrShaderB HIDDEN;
extern void *gfdHdrShaderC HIDDEN;
extern s32 gfdSceneLightCount HIDDEN;
extern s32 gfdSceneLightOverrideFlags HIDDEN;
extern u16 gfdSceneLightOverrideOn HIDDEN;
extern u32 gfdRenderGBufferFlags HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceFrameTargetMain HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectTexture HIDDEN;
extern gfdDeviceSurfaceTexture *gfdPostEffectTextureA HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectTextureCopy HIDDEN;
extern gfdDeviceSurfaceTexture *gfdPostEffectTextureB HIDDEN;
extern gfdDeviceSurfaceTexture *gfdPostEffectTextureC HIDDEN;
extern gfdDeviceSurfaceTexture *gfdPostEffectTextureD HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceA HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceB HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceC HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceD HIDDEN;
extern void *gfdDevicePostEffectSurfaceE HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceF HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceG HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceH HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceI HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceT HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceU HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectSurfaceBA HIDDEN;
extern void *gfdDevicePostEffectSurfaceBB HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectStateE HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDevicePostEffectStateK HIDDEN;
extern void *gfdPostEffectPtrA HIDDEN;
extern void *gfdPostEffectPtrB HIDDEN;
extern gfdDeviceSurfaceTexture *gfdPostEffectTextureE HIDDEN;
extern gfdDeviceSurfaceTexture *gfdPostEffectTextureF HIDDEN;
extern gfdDeviceSurfaceTexture *gfdPostEffectTextureG HIDDEN;
extern void *gfdDeviceRenderPassData HIDDEN;
#ifdef __cplusplus
}
#endif
