#pragma once

#include "types.h"
#include "forward.h"

union __n128
{
    u64 n128_u64[2];
    u32 n128_u32[4];
    u16 n128_u16[8];
    u8 n128_u8[16];
    s64 n128_i64[2];
    s32 n128_i32[4];
    s16 n128_i16[8];
    s8 n128_i8[16];
    f32 n128_f32[4];
    f64 n128_f64[2];
};
SIZE_ASSERT(__n128, 16);
OFFSET_ASSERT(__n128, n128_u64, 0);
OFFSET_ASSERT(__n128, n128_u32, 0);
OFFSET_ASSERT(__n128, n128_u16, 0);
OFFSET_ASSERT(__n128, n128_u8, 0);
OFFSET_ASSERT(__n128, n128_i64, 0);
OFFSET_ASSERT(__n128, n128_i32, 0);
OFFSET_ASSERT(__n128, n128_i16, 0);
OFFSET_ASSERT(__n128, n128_i8, 0);
OFFSET_ASSERT(__n128, n128_f32, 0);
OFFSET_ASSERT(__n128, n128_f64, 0);

struct gfdAnimKeyBlockSource_tag
{
    u8 unk0[4];
    s32 mode;
    s32 count;
    s32 index;
    s32 frame;
    s32 start;
    s32 end;
    s32 step;
    s32 speed;
    s32 delay;
    s32 phase;
    s32 priority;
    s32 state;
    s32 kind;
    s32 size;
    s32 offset;
    s32 stride;
    s32 limit;
    s32 timeout;
    s32 total;
    s32 ratio;
    s32 bias;
    s32 scale;
    s32 origin;
    s32 target;
    s32 weight;
    s32 maxValue;
    s32 minValue;
    s32 rate;
    s32 loop;
    s32 extra;
    s32 tail;
};
SIZE_ASSERT(gfdAnimKeyBlockSource_tag, 128);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, unk0, 0);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, mode, 4);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, count, 8);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, index, 12);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, frame, 16);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, start, 20);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, end, 24);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, step, 28);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, speed, 32);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, delay, 36);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, phase, 40);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, priority, 44);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, state, 48);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, kind, 52);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, size, 56);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, offset, 60);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, stride, 64);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, limit, 68);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, timeout, 72);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, total, 76);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, ratio, 80);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, bias, 84);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, scale, 88);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, origin, 92);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, target, 96);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, weight, 100);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, maxValue, 104);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, minValue, 108);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, rate, 112);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, loop, 116);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, extra, 120);
OFFSET_ASSERT(gfdAnimKeyBlockSource_tag, tail, 124);

struct gfdAnimKeyBlock_tag
{
    s32 flags;
    s32 mode;
    s32 count;
    s32 index;
    s32 frame;
    s32 start;
    s32 end;
    s32 step;
    s32 speed;
    s32 delay;
    s32 phase;
    s32 priority;
    s32 state;
    s32 kind;
    s32 size;
    s32 offset;
    s32 stride;
    s32 limit;
    s32 timeout;
    s32 total;
    s32 ratio;
    s32 bias;
    s32 scale;
    s32 origin;
    s32 target;
    s32 weight;
    s32 maxValue;
    s32 minValue;
    s32 rate;
    s32 loop;
    s32 extra;
    s32 tail;
};
SIZE_ASSERT(gfdAnimKeyBlock_tag, 128);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, flags, 0);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, mode, 4);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, count, 8);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, index, 12);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, frame, 16);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, start, 20);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, end, 24);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, step, 28);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, speed, 32);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, delay, 36);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, phase, 40);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, priority, 44);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, state, 48);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, kind, 52);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, size, 56);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, offset, 60);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, stride, 64);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, limit, 68);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, timeout, 72);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, total, 76);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, ratio, 80);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, bias, 84);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, scale, 88);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, origin, 92);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, target, 96);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, weight, 100);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, maxValue, 104);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, minValue, 108);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, rate, 112);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, loop, 116);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, extra, 120);
OFFSET_ASSERT(gfdAnimKeyBlock_tag, tail, 124);

struct gfdAnimSampleSource_tag
{
    u8 unk0[4];
    s32 mode;
    s32 count;
    s32 index;
    s32 frame;
    s32 start;
    s32 end;
    s32 step;
    s32 speed;
    s32 delay;
    s32 phase;
    s32 priority;
};
SIZE_ASSERT(gfdAnimSampleSource_tag, 48);
OFFSET_ASSERT(gfdAnimSampleSource_tag, unk0, 0);
OFFSET_ASSERT(gfdAnimSampleSource_tag, mode, 4);
OFFSET_ASSERT(gfdAnimSampleSource_tag, count, 8);
OFFSET_ASSERT(gfdAnimSampleSource_tag, index, 12);
OFFSET_ASSERT(gfdAnimSampleSource_tag, frame, 16);
OFFSET_ASSERT(gfdAnimSampleSource_tag, start, 20);
OFFSET_ASSERT(gfdAnimSampleSource_tag, end, 24);
OFFSET_ASSERT(gfdAnimSampleSource_tag, step, 28);
OFFSET_ASSERT(gfdAnimSampleSource_tag, speed, 32);
OFFSET_ASSERT(gfdAnimSampleSource_tag, delay, 36);
OFFSET_ASSERT(gfdAnimSampleSource_tag, phase, 40);
OFFSET_ASSERT(gfdAnimSampleSource_tag, priority, 44);

struct gfdAnimSample_tag
{
    s32 flags;
    s32 transX;
    s32 transY;
    s32 transZ;
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    s32 scale;
    s32 count;
    s32 frame;
    s32 start;
    s32 end;
};
SIZE_ASSERT(gfdAnimSample_tag, 48);
OFFSET_ASSERT(gfdAnimSample_tag, flags, 0);
OFFSET_ASSERT(gfdAnimSample_tag, transX, 4);
OFFSET_ASSERT(gfdAnimSample_tag, transY, 8);
OFFSET_ASSERT(gfdAnimSample_tag, transZ, 12);
OFFSET_ASSERT(gfdAnimSample_tag, rotX, 16);
OFFSET_ASSERT(gfdAnimSample_tag, rotY, 20);
OFFSET_ASSERT(gfdAnimSample_tag, rotZ, 24);
OFFSET_ASSERT(gfdAnimSample_tag, scale, 28);
OFFSET_ASSERT(gfdAnimSample_tag, count, 32);
OFFSET_ASSERT(gfdAnimSample_tag, frame, 36);
OFFSET_ASSERT(gfdAnimSample_tag, start, 40);
OFFSET_ASSERT(gfdAnimSample_tag, end, 44);

struct gfdAnimTrackState_tag
{
    u8 unk0[4];
    s32 frame;
    s64 pKeyBlock;
    s64 pSample;
};
SIZE_ASSERT(gfdAnimTrackState_tag, 24);
OFFSET_ASSERT(gfdAnimTrackState_tag, unk0, 0);
OFFSET_ASSERT(gfdAnimTrackState_tag, frame, 4);
OFFSET_ASSERT(gfdAnimTrackState_tag, pKeyBlock, 8);
OFFSET_ASSERT(gfdAnimTrackState_tag, pSample, 16);

struct gfdAnimationCameraBase_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(gfdAnimationCameraBase_tag, 12);
OFFSET_ASSERT(gfdAnimationCameraBase_tag, unk0, 0);
OFFSET_ASSERT(gfdAnimationCameraBase_tag, posX, 4);
OFFSET_ASSERT(gfdAnimationCameraBase_tag, posY, 8);

struct gfdAnimationCamera_tag
{
    s32 flags;
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(gfdAnimationCamera_tag, 12);
OFFSET_ASSERT(gfdAnimationCamera_tag, flags, 0);
OFFSET_ASSERT(gfdAnimationCamera_tag, posX, 4);
OFFSET_ASSERT(gfdAnimationCamera_tag, posY, 8);

struct gfdAnimationLightKey_tag
{
    u8 flags;
    u8 unk1[3];
    f32 colorR;
    f32 colorG;
    f32 colorB;
};
SIZE_ASSERT(gfdAnimationLightKey_tag, 16);
OFFSET_ASSERT(gfdAnimationLightKey_tag, flags, 0);
OFFSET_ASSERT(gfdAnimationLightKey_tag, unk1, 1);
OFFSET_ASSERT(gfdAnimationLightKey_tag, colorR, 4);
OFFSET_ASSERT(gfdAnimationLightKey_tag, colorG, 8);
OFFSET_ASSERT(gfdAnimationLightKey_tag, colorB, 12);

struct gfdAnimationMaterial_tag
{
    s32 flags;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 colorA;
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    s32 frameStart;
    s32 frameEnd;
    s32 frameStep;
    s32 frameCount;
    s32 frameMode;
    f32 uvOffsetU;
    f32 uvOffsetV;
    f32 uvScaleU;
    f32 uvScaleV;
    s32 blendMode;
    s32 blendSrc;
    s32 blendDst;
    s32 blendOp;
    s32 blendMask;
    f32 weight;
};
SIZE_ASSERT(gfdAnimationMaterial_tag, 128);
OFFSET_ASSERT(gfdAnimationMaterial_tag, flags, 0);
OFFSET_ASSERT(gfdAnimationMaterial_tag, posX, 4);
OFFSET_ASSERT(gfdAnimationMaterial_tag, posY, 8);
OFFSET_ASSERT(gfdAnimationMaterial_tag, posZ, 12);
OFFSET_ASSERT(gfdAnimationMaterial_tag, rotX, 16);
OFFSET_ASSERT(gfdAnimationMaterial_tag, rotY, 20);
OFFSET_ASSERT(gfdAnimationMaterial_tag, rotZ, 24);
OFFSET_ASSERT(gfdAnimationMaterial_tag, scaleX, 28);
OFFSET_ASSERT(gfdAnimationMaterial_tag, scaleY, 32);
OFFSET_ASSERT(gfdAnimationMaterial_tag, scaleZ, 36);
OFFSET_ASSERT(gfdAnimationMaterial_tag, colorR, 40);
OFFSET_ASSERT(gfdAnimationMaterial_tag, colorG, 44);
OFFSET_ASSERT(gfdAnimationMaterial_tag, colorB, 48);
OFFSET_ASSERT(gfdAnimationMaterial_tag, colorA, 52);
OFFSET_ASSERT(gfdAnimationMaterial_tag, dirX, 56);
OFFSET_ASSERT(gfdAnimationMaterial_tag, dirY, 60);
OFFSET_ASSERT(gfdAnimationMaterial_tag, dirZ, 64);
OFFSET_ASSERT(gfdAnimationMaterial_tag, frameStart, 68);
OFFSET_ASSERT(gfdAnimationMaterial_tag, frameEnd, 72);
OFFSET_ASSERT(gfdAnimationMaterial_tag, frameStep, 76);
OFFSET_ASSERT(gfdAnimationMaterial_tag, frameCount, 80);
OFFSET_ASSERT(gfdAnimationMaterial_tag, frameMode, 84);
OFFSET_ASSERT(gfdAnimationMaterial_tag, uvOffsetU, 88);
OFFSET_ASSERT(gfdAnimationMaterial_tag, uvOffsetV, 92);
OFFSET_ASSERT(gfdAnimationMaterial_tag, uvScaleU, 96);
OFFSET_ASSERT(gfdAnimationMaterial_tag, uvScaleV, 100);
OFFSET_ASSERT(gfdAnimationMaterial_tag, blendMode, 104);
OFFSET_ASSERT(gfdAnimationMaterial_tag, blendSrc, 108);
OFFSET_ASSERT(gfdAnimationMaterial_tag, blendDst, 112);
OFFSET_ASSERT(gfdAnimationMaterial_tag, blendOp, 116);
OFFSET_ASSERT(gfdAnimationMaterial_tag, blendMask, 120);
OFFSET_ASSERT(gfdAnimationMaterial_tag, weight, 124);

struct gfdAnimationNode_tag
{
    s32 flags;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 alpha;
};
SIZE_ASSERT(gfdAnimationNode_tag, 48);
OFFSET_ASSERT(gfdAnimationNode_tag, flags, 0);
OFFSET_ASSERT(gfdAnimationNode_tag, posX, 4);
OFFSET_ASSERT(gfdAnimationNode_tag, posY, 8);
OFFSET_ASSERT(gfdAnimationNode_tag, posZ, 12);
OFFSET_ASSERT(gfdAnimationNode_tag, rotX, 16);
OFFSET_ASSERT(gfdAnimationNode_tag, rotY, 20);
OFFSET_ASSERT(gfdAnimationNode_tag, rotZ, 24);
OFFSET_ASSERT(gfdAnimationNode_tag, rotW, 28);
OFFSET_ASSERT(gfdAnimationNode_tag, scaleX, 32);
OFFSET_ASSERT(gfdAnimationNode_tag, scaleY, 36);
OFFSET_ASSERT(gfdAnimationNode_tag, scaleZ, 40);
OFFSET_ASSERT(gfdAnimationNode_tag, alpha, 44);

struct gfdAnimationShapeBase_tag
{
    u8 unk0[4];
    f32 value;
};
SIZE_ASSERT(gfdAnimationShapeBase_tag, 8);
OFFSET_ASSERT(gfdAnimationShapeBase_tag, unk0, 0);
OFFSET_ASSERT(gfdAnimationShapeBase_tag, value, 4);

struct gfdAnimationShapeKey_tag
{
    u8 flags;
    u8 unk1[3];
    f32 value;
};
SIZE_ASSERT(gfdAnimationShapeKey_tag, 8);
OFFSET_ASSERT(gfdAnimationShapeKey_tag, flags, 0);
OFFSET_ASSERT(gfdAnimationShapeKey_tag, unk1, 1);
OFFSET_ASSERT(gfdAnimationShapeKey_tag, value, 4);

struct gfdAnimationShape_tag
{
    s32 flags;
    f32 weight;
};
SIZE_ASSERT(gfdAnimationShape_tag, 8);
OFFSET_ASSERT(gfdAnimationShape_tag, flags, 0);
OFFSET_ASSERT(gfdAnimationShape_tag, weight, 4);

struct gfdBlendKey_tag
{
    u8 unk0[4];
    f32 transform;
    f32 unk8;
    f32 unkc;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1c;
    u8 unk20[12];
    f32 weight;
};
SIZE_ASSERT(gfdBlendKey_tag, 48);
OFFSET_ASSERT(gfdBlendKey_tag, unk0, 0);
OFFSET_ASSERT(gfdBlendKey_tag, transform, 4);
OFFSET_ASSERT(gfdBlendKey_tag, unk8, 8);
OFFSET_ASSERT(gfdBlendKey_tag, unkc, 12);
OFFSET_ASSERT(gfdBlendKey_tag, unk10, 16);
OFFSET_ASSERT(gfdBlendKey_tag, unk14, 20);
OFFSET_ASSERT(gfdBlendKey_tag, unk18, 24);
OFFSET_ASSERT(gfdBlendKey_tag, unk1c, 28);
OFFSET_ASSERT(gfdBlendKey_tag, unk20, 32);
OFFSET_ASSERT(gfdBlendKey_tag, weight, 44);

struct gfdBlendState_tag
{
    s32 flags;
    f32 transform;
    f32 unk8;
    f32 unkc;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1c;
    u8 unk20[12];
    f32 weight;
};
SIZE_ASSERT(gfdBlendState_tag, 48);
OFFSET_ASSERT(gfdBlendState_tag, flags, 0);
OFFSET_ASSERT(gfdBlendState_tag, transform, 4);
OFFSET_ASSERT(gfdBlendState_tag, unk8, 8);
OFFSET_ASSERT(gfdBlendState_tag, unkc, 12);
OFFSET_ASSERT(gfdBlendState_tag, unk10, 16);
OFFSET_ASSERT(gfdBlendState_tag, unk14, 20);
OFFSET_ASSERT(gfdBlendState_tag, unk18, 24);
OFFSET_ASSERT(gfdBlendState_tag, unk1c, 28);
OFFSET_ASSERT(gfdBlendState_tag, unk20, 32);
OFFSET_ASSERT(gfdBlendState_tag, weight, 44);

struct gfdFadeParams_tag
{
    f32 alpha;
    f32 scale;
    f32 offsetX;
    f32 offsetY;
    f32 time;
};
SIZE_ASSERT(gfdFadeParams_tag, 20);
OFFSET_ASSERT(gfdFadeParams_tag, alpha, 0);
OFFSET_ASSERT(gfdFadeParams_tag, scale, 4);
OFFSET_ASSERT(gfdFadeParams_tag, offsetX, 8);
OFFSET_ASSERT(gfdFadeParams_tag, offsetY, 12);
OFFSET_ASSERT(gfdFadeParams_tag, time, 16);

struct gfdFadeRect_tag
{
    f32 posX;
    f32 posY;
    f32 width;
    f32 height;
};
SIZE_ASSERT(gfdFadeRect_tag, 16);
OFFSET_ASSERT(gfdFadeRect_tag, posX, 0);
OFFSET_ASSERT(gfdFadeRect_tag, posY, 4);
OFFSET_ASSERT(gfdFadeRect_tag, width, 8);
OFFSET_ASSERT(gfdFadeRect_tag, height, 12);

struct gfdFlagFloat_tag
{
    u8 unk0[4];
    f32 value;
};
SIZE_ASSERT(gfdFlagFloat_tag, 8);
OFFSET_ASSERT(gfdFlagFloat_tag, unk0, 0);
OFFSET_ASSERT(gfdFlagFloat_tag, value, 4);

struct gfdFlagIntSrc_tag
{
    u8 flags;
    u8 unk1[3];
    s32 value;
};
SIZE_ASSERT(gfdFlagIntSrc_tag, 8);
OFFSET_ASSERT(gfdFlagIntSrc_tag, flags, 0);
OFFSET_ASSERT(gfdFlagIntSrc_tag, unk1, 1);
OFFSET_ASSERT(gfdFlagIntSrc_tag, value, 4);

struct gfdFlagInt_tag
{
    u8 unk0[4];
    s32 value;
};
SIZE_ASSERT(gfdFlagInt_tag, 8);
OFFSET_ASSERT(gfdFlagInt_tag, unk0, 0);
OFFSET_ASSERT(gfdFlagInt_tag, value, 4);

struct gfdFlagPair_tag
{
    u8 unk0[4];
    s32 first;
    s32 second;
};
SIZE_ASSERT(gfdFlagPair_tag, 12);
OFFSET_ASSERT(gfdFlagPair_tag, unk0, 0);
OFFSET_ASSERT(gfdFlagPair_tag, first, 4);
OFFSET_ASSERT(gfdFlagPair_tag, second, 8);

struct gfdFlagValues_tag
{
    s32 flags;
    s32 valueA;
    s32 valueB;
};
SIZE_ASSERT(gfdFlagValues_tag, 12);
OFFSET_ASSERT(gfdFlagValues_tag, flags, 0);
OFFSET_ASSERT(gfdFlagValues_tag, valueA, 4);
OFFSET_ASSERT(gfdFlagValues_tag, valueB, 8);

struct gfdFlagVec3_tag
{
    u8 flags;
    u8 unk1[3];
    s32 x;
    s32 y;
    s32 z;
};
SIZE_ASSERT(gfdFlagVec3_tag, 16);
OFFSET_ASSERT(gfdFlagVec3_tag, flags, 0);
OFFSET_ASSERT(gfdFlagVec3_tag, unk1, 1);
OFFSET_ASSERT(gfdFlagVec3_tag, x, 4);
OFFSET_ASSERT(gfdFlagVec3_tag, y, 8);
OFFSET_ASSERT(gfdFlagVec3_tag, z, 12);

struct gfdFloatKeyBlock_tag
{
    s32 flags;
    f32 keyA;
    f32 keyB;
    f32 keyC;
    f32 keyD;
    f32 keyE;
    f32 keyF;
    f32 keyG;
    f32 keyH;
    f32 keyI;
    f32 keyJ;
    f32 keyK;
    f32 keyL;
    f32 keyM;
    f32 keyN;
    f32 keyO;
    f32 keyP;
    f32 keyQ;
    f32 keyR;
    f32 keyS;
    f32 keyT;
    f32 keyU;
    f32 keyV;
    f32 keyW;
    f32 keyX;
    f32 keyY;
    f32 keyZ;
    f32 keyAa;
    f32 keyBb;
    f32 keyCc;
    f32 keyDd;
    f32 keyEe;
};
SIZE_ASSERT(gfdFloatKeyBlock_tag, 128);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, flags, 0);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyA, 4);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyB, 8);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyC, 12);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyD, 16);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyE, 20);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyF, 24);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyG, 28);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyH, 32);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyI, 36);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyJ, 40);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyK, 44);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyL, 48);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyM, 52);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyN, 56);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyO, 60);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyP, 64);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyQ, 68);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyR, 72);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyS, 76);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyT, 80);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyU, 84);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyV, 88);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyW, 92);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyX, 96);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyY, 100);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyZ, 104);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyAa, 108);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyBb, 112);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyCc, 116);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyDd, 120);
OFFSET_ASSERT(gfdFloatKeyBlock_tag, keyEe, 124);

struct gfdKeyMaxDiff_tag
{
    f32 t[3];
    f32 s[3];
};
SIZE_ASSERT(gfdKeyMaxDiff_tag, 24);
OFFSET_ASSERT(gfdKeyMaxDiff_tag, t, 0);
OFFSET_ASSERT(gfdKeyMaxDiff_tag, s, 12);

struct gfdKeyList_tag
{
    s32 type;
    s32 numKeys;
    void *keys;
    void *times;
    gfdKeyMaxDiff_tag diff;
};
SIZE_ASSERT(gfdKeyList_tag, 48);
OFFSET_ASSERT(gfdKeyList_tag, type, 0);
OFFSET_ASSERT(gfdKeyList_tag, numKeys, 4);
OFFSET_ASSERT(gfdKeyList_tag, keys, 8);
OFFSET_ASSERT(gfdKeyList_tag, times, 16);
OFFSET_ASSERT(gfdKeyList_tag, diff, 24);

struct gfdKeySeekState_tag
{
    s32 flags;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk10[16];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 unk2c[4];
};
SIZE_ASSERT(gfdKeySeekState_tag, 48);
OFFSET_ASSERT(gfdKeySeekState_tag, flags, 0);
OFFSET_ASSERT(gfdKeySeekState_tag, posX, 4);
OFFSET_ASSERT(gfdKeySeekState_tag, posY, 8);
OFFSET_ASSERT(gfdKeySeekState_tag, posZ, 12);
OFFSET_ASSERT(gfdKeySeekState_tag, unk10, 16);
OFFSET_ASSERT(gfdKeySeekState_tag, velX, 32);
OFFSET_ASSERT(gfdKeySeekState_tag, velY, 36);
OFFSET_ASSERT(gfdKeySeekState_tag, velZ, 40);
OFFSET_ASSERT(gfdKeySeekState_tag, unk2c, 44);

union gfdKeyTrack_tag_0_u
{
    u8 b[48];
    s32 w[12];
    f32 f[12];
};
SIZE_ASSERT(gfdKeyTrack_tag_0_u, 48);
OFFSET_ASSERT(gfdKeyTrack_tag_0_u, b, 0);
OFFSET_ASSERT(gfdKeyTrack_tag_0_u, w, 0);
OFFSET_ASSERT(gfdKeyTrack_tag_0_u, f, 0);

struct gfdKeyTrack_tag
{
    gfdKeyTrack_tag_0_u data;
    s32 type;
    u8 unk34[12];
};
SIZE_ASSERT(gfdKeyTrack_tag, 64);
OFFSET_ASSERT(gfdKeyTrack_tag, data, 0);
OFFSET_ASSERT(gfdKeyTrack_tag, type, 48);
OFFSET_ASSERT(gfdKeyTrack_tag, unk34, 52);

struct gfdPosRot_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdPosRot_tag, 32);
OFFSET_ASSERT(gfdPosRot_tag, unk0, 0);
OFFSET_ASSERT(gfdPosRot_tag, posX, 4);
OFFSET_ASSERT(gfdPosRot_tag, posY, 8);
OFFSET_ASSERT(gfdPosRot_tag, rotX, 12);
OFFSET_ASSERT(gfdPosRot_tag, rotY, 16);
OFFSET_ASSERT(gfdPosRot_tag, rotZ, 20);
OFFSET_ASSERT(gfdPosRot_tag, rotW, 24);
OFFSET_ASSERT(gfdPosRot_tag, unk1c, 28);

struct gfdStateSrc_tag
{
    u8 unk0[4];
    s32 valueA;
    s32 valueB;
    s32 valueC;
};
SIZE_ASSERT(gfdStateSrc_tag, 16);
OFFSET_ASSERT(gfdStateSrc_tag, unk0, 0);
OFFSET_ASSERT(gfdStateSrc_tag, valueA, 4);
OFFSET_ASSERT(gfdStateSrc_tag, valueB, 8);
OFFSET_ASSERT(gfdStateSrc_tag, valueC, 12);

struct gfdTransformFrom_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
};
SIZE_ASSERT(gfdTransformFrom_tag, 40);
OFFSET_ASSERT(gfdTransformFrom_tag, posX, 0);
OFFSET_ASSERT(gfdTransformFrom_tag, posY, 4);
OFFSET_ASSERT(gfdTransformFrom_tag, posZ, 8);
OFFSET_ASSERT(gfdTransformFrom_tag, rotX, 12);
OFFSET_ASSERT(gfdTransformFrom_tag, rotY, 16);
OFFSET_ASSERT(gfdTransformFrom_tag, rotZ, 20);
OFFSET_ASSERT(gfdTransformFrom_tag, rotW, 24);
OFFSET_ASSERT(gfdTransformFrom_tag, scaleX, 28);
OFFSET_ASSERT(gfdTransformFrom_tag, scaleY, 32);
OFFSET_ASSERT(gfdTransformFrom_tag, scaleZ, 36);

struct gfdTransformTo_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
};
SIZE_ASSERT(gfdTransformTo_tag, 40);
OFFSET_ASSERT(gfdTransformTo_tag, posX, 0);
OFFSET_ASSERT(gfdTransformTo_tag, posY, 4);
OFFSET_ASSERT(gfdTransformTo_tag, posZ, 8);
OFFSET_ASSERT(gfdTransformTo_tag, rotX, 12);
OFFSET_ASSERT(gfdTransformTo_tag, rotY, 16);
OFFSET_ASSERT(gfdTransformTo_tag, rotZ, 20);
OFFSET_ASSERT(gfdTransformTo_tag, rotW, 24);
OFFSET_ASSERT(gfdTransformTo_tag, scaleX, 28);
OFFSET_ASSERT(gfdTransformTo_tag, scaleY, 32);
OFFSET_ASSERT(gfdTransformTo_tag, scaleZ, 36);

struct gfdVec3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(gfdVec3_tag, 12);
OFFSET_ASSERT(gfdVec3_tag, x, 0);
OFFSET_ASSERT(gfdVec3_tag, y, 4);
OFFSET_ASSERT(gfdVec3_tag, z, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdKeyListInitialize(gfdKeyList_tag *pKeyList, u32 type);
void gfdKeyListFinalize(gfdKeyList_tag *pKeyList);
void gfdKeyListStreamRead(gfdStream_tag *pStream, gfdKeyList_tag *pKeyList);
s64 gfdKeyListStreamWrite(gfdStream_tag *a0, gfdKeyList_tag *a1);
void gfdKeyNodeMakeKeySeek(gfdKeySeekState_tag *a0, u32 *a1, long double a3);
void gfdAnimSampleMerge(gfdAnimSample_tag *a1, gfdAnimSampleSource_tag *a1_);
s32 *gfdAnimSampleCopy(gfdAnimSample_tag *a1, gfdAnimSample_tag *a1_);
void gfdBlendStateLerp(gfdBlendState_tag *a0, gfdBlendKey_tag *a1, f32 *a2, f32 a3);
void gfdTransformSlerp(gfdTransform_tag *a1, gfdTransformFrom_tag *a1_, gfdTransformTo_tag *a3, f32 a4);
void gfdPosRotSlerp(gfdPosRot_tag *a1, gfdTransformFrom_tag *a1_, gfdTransformTo_tag *a3, f32 a4);
f32 gfdFloatLerp(f32 *a1, f32 *a1_, f32 *a3, f32 a4);
void gfdAnimationSlerpNode(gfdAnimationNode_tag *a0, f32 *a1, f32 *a2, f32 a3);
__n128 gfdAnimTrackEvaluate(u32 *a0, gfdAnimTrackState_tag *a1, f32 a2);
void gfdAnimKeyBlockMerge(gfdAnimKeyBlock_tag *a1, gfdAnimKeyBlockSource_tag *a1_);
s32 *gfdAnimKeyBlockCopy(gfdAnimKeyBlock_tag *a1, gfdAnimKeyBlock_tag *a1_);
f32 gfdFloatKeyBlockLerp(gfdFloatKeyBlock_tag *a0, f32 *a1, f32 *a2, f32 a3);
f32 gfdVec3Lerp(gfdVec3_tag *a1, gfdVec3_tag *a1_, gfdVec3_tag *a3, f32 a4);
f32 gfdFadeRectLerp(gfdFadeRect_tag *a1, gfdFadeRect_tag *a1_, gfdFadeRect_tag *a3, f32 a4);
f32 gfdFadeParamsLerp(gfdFadeParams_tag *a1, gfdFadeParams_tag *a1_, gfdFadeParams_tag *a3, f32 a4);
f32 gfdAnimationBlendMaterial(gfdAnimationMaterial_tag *a0, f32 *a1, f32 *a2, f32 a3);
__n128 gfdKeyTrackEvaluate(u32 *out, gfdKeyTrack_tag *track, f32 t);
void gfdFlagIntCopyOnce(u32 *a0, gfdFlagInt_tag *a1);
u32 *gfdFlagIntCopyIfSet(u32 *a0, gfdFlagIntSrc_tag *a1);
f32 gfdFlagFloatLerp(gfdAnimationShape_tag *a0, gfdFlagFloat_tag *a1, gfdAnimationShapeKey_tag *a2, f32 a3);
f32 gfdAnimationBlendShape(gfdAnimationShape_tag *a0, gfdAnimationShapeBase_tag *a1, gfdAnimationShapeKey_tag *a2, f32 a3);
__n128 gfdKeyTrackEvaluateEx(u32 *out, gfdKeyTrack_tag *track, f32 t);
void gfdFlagPairSet(s32 *a0, gfdFlagPair_tag *a1);
u32 *gfdFlagValuesMerge(gfdFlagValues_tag *dst, gfdFlagValues_tag *src);
f32 gfdFlagFloatBlend(gfdAnimationCamera_tag *a0, gfdAnimationCameraBase_tag *a1, f32 *a2, f32 a3);
f32 gfdAnimationBlendCamera(gfdAnimationCamera_tag *a0, gfdAnimationCameraBase_tag *a1, f32 *a2, f32 a3);
__n128 gfdKeyTrackEvaluateSet(u32 *out, gfdKeyTrack_tag *track, f32 t);
void gfdStateSrcCopyOnce(gfdRandState_tag *dst, gfdStateSrc_tag *src);
u32 *gfdFlagVec3CopyIfSet(u32 *a0, gfdFlagVec3_tag *a1);
f32 gfdFlagVec3Lerp(gfdAnimationLight_tag *a0, f32 *a1, gfdAnimationLightKey_tag *a2, f32 a3);
f32 gfdAnimationBlendLight(gfdAnimationLight_tag *a0, f32 *a1, gfdAnimationLightKey_tag *a2, f32 a3);
s64 gfdKeyTrackMakeKeySeek(u64 a0, gfdKeyList_tag *a1, long double a2);
#ifdef __cplusplus
}
#endif
