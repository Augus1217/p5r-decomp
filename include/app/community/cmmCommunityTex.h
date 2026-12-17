#pragma once

#include "types.h"
#include "forward.h"

struct cmmCommunityTexState_tag
{
    u8 unk0[72];
    s64 pRes;
};
SIZE_ASSERT(cmmCommunityTexState_tag, 80);
OFFSET_ASSERT(cmmCommunityTexState_tag, unk0, 0);
OFFSET_ASSERT(cmmCommunityTexState_tag, pRes, 72);

struct cmmCommunityTexTask_tag
{
    u8 unk0[72];
    fldCommunityTexBuffer_tag *pWork;
};
SIZE_ASSERT(cmmCommunityTexTask_tag, 80);
OFFSET_ASSERT(cmmCommunityTexTask_tag, unk0, 0);
OFFSET_ASSERT(cmmCommunityTexTask_tag, pWork, 72);

struct cmmParticle_tag
{
    s32 posX;
    f32 posY;
    s32 posXStart;
    f32 posYStart;
    f32 posXCur;
    f32 posYCur;
    f32 scale;
    f32 colorR;
    f32 colorG;
    f32 colorB;
    u8 unk28[4];
    f32 lifeMin;
    f32 lifeMax;
    u8 unk34[52];
    s16 unk68;
    u8 unk6a[110];
    u8 unkd8;
    u8 unkd9[3];
    u8 unkdc;
    u8 unkdd[3];
};
SIZE_ASSERT(cmmParticle_tag, 224);
OFFSET_ASSERT(cmmParticle_tag, posX, 0);
OFFSET_ASSERT(cmmParticle_tag, posY, 4);
OFFSET_ASSERT(cmmParticle_tag, posXStart, 8);
OFFSET_ASSERT(cmmParticle_tag, posYStart, 12);
OFFSET_ASSERT(cmmParticle_tag, posXCur, 16);
OFFSET_ASSERT(cmmParticle_tag, posYCur, 20);
OFFSET_ASSERT(cmmParticle_tag, scale, 24);
OFFSET_ASSERT(cmmParticle_tag, colorR, 28);
OFFSET_ASSERT(cmmParticle_tag, colorG, 32);
OFFSET_ASSERT(cmmParticle_tag, colorB, 36);
OFFSET_ASSERT(cmmParticle_tag, unk28, 40);
OFFSET_ASSERT(cmmParticle_tag, lifeMin, 44);
OFFSET_ASSERT(cmmParticle_tag, lifeMax, 48);
OFFSET_ASSERT(cmmParticle_tag, unk34, 52);
OFFSET_ASSERT(cmmParticle_tag, unk68, 104);
OFFSET_ASSERT(cmmParticle_tag, unk6a, 106);
OFFSET_ASSERT(cmmParticle_tag, unkd8, 216);
OFFSET_ASSERT(cmmParticle_tag, unkd9, 217);
OFFSET_ASSERT(cmmParticle_tag, unkdc, 220);
OFFSET_ASSERT(cmmParticle_tag, unkdd, 221);

struct cmpIconEffectWork_tag
{
    u8 unk0[8];
    s64 pRect;
    s64 pSpr;
    u8 unk18[41];
    u8 particleNum;
    u8 flags;
    u8 unk43[5069];
    s16 frameIdx;
    u8 unk1412[2];
    s16 stateFlags;
    u8 unk1416[2];
    f32 scale;
    f32 step;
    f32 elapsed;
    u8 unk1424[4];
};
SIZE_ASSERT(cmpIconEffectWork_tag, 5160);
OFFSET_ASSERT(cmpIconEffectWork_tag, unk0, 0);
OFFSET_ASSERT(cmpIconEffectWork_tag, pRect, 8);
OFFSET_ASSERT(cmpIconEffectWork_tag, pSpr, 16);
OFFSET_ASSERT(cmpIconEffectWork_tag, unk18, 24);
OFFSET_ASSERT(cmpIconEffectWork_tag, particleNum, 65);
OFFSET_ASSERT(cmpIconEffectWork_tag, flags, 66);
OFFSET_ASSERT(cmpIconEffectWork_tag, unk43, 67);
OFFSET_ASSERT(cmpIconEffectWork_tag, frameIdx, 5136);
OFFSET_ASSERT(cmpIconEffectWork_tag, unk1412, 5138);
OFFSET_ASSERT(cmpIconEffectWork_tag, stateFlags, 5140);
OFFSET_ASSERT(cmpIconEffectWork_tag, unk1416, 5142);
OFFSET_ASSERT(cmpIconEffectWork_tag, scale, 5144);
OFFSET_ASSERT(cmpIconEffectWork_tag, step, 5148);
OFFSET_ASSERT(cmpIconEffectWork_tag, elapsed, 5152);
OFFSET_ASSERT(cmpIconEffectWork_tag, unk1424, 5156);

struct fldCommunityTexBuffer_tag
{
    u8 unk0[5140];
    s16 flags;
};
SIZE_ASSERT(fldCommunityTexBuffer_tag, 5142);
OFFSET_ASSERT(fldCommunityTexBuffer_tag, unk0, 0);
OFFSET_ASSERT(fldCommunityTexBuffer_tag, flags, 5140);

struct fldProcNodeTransform_tag
{
    u8 unk0[8];
    s32 tableKey;
    u8 unkc[36];
};
SIZE_ASSERT(fldProcNodeTransform_tag, 48);
OFFSET_ASSERT(fldProcNodeTransform_tag, unk0, 0);
OFFSET_ASSERT(fldProcNodeTransform_tag, tableKey, 8);
OFFSET_ASSERT(fldProcNodeTransform_tag, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmmCommunityStartPcIcon(gfdTask_tag *a0, u64 a1);
s64 cmmPcIconUpdate(gfdTask_tag *a1, f32 a1_);
void cmmPcIconFree(cmmCommunityTexState_tag *a0);
s64 cmmMiscTexIsReady(cmmCommunityTexTask_tag *a0);
void cmmCommunityTexTaskSetFlag4(cmmCommunityTexTask_tag *a0);
bool cmmCommunityTexTaskCheckFlag2Clear(cmmCommunityTexTask_tag *a0);
s64 cmmMiscTaskIsDone(cmmCommunityTexTask_tag *a0);
bool cmmCommunityTexTaskCheckReady(cmmCommunityTexTask_tag *a0);
bool cmmCommunityTexTaskCheckSlotReady(cmmCommunityTexTask_tag *a0);
__n128 cmmCommunityTexTaskSetTransform(cmmCommunityTexTask_tag *a0, s64 a1);
void cmmCommunityTexTaskSetFlag8(cmmCommunityTexTask_tag *a0);
gfdNode_tag *fldProcNodeTransformGet(fldProcNodeTransform_tag *a0, appResrcUnit_tag *a1);
s64 cmpIconEffectUpdate(s64 a1, cmpIconEffectWork_tag *a1_);
void cmmParticleInit(cmmParticle_tag *a0, f32 a1, f32 a2);
#ifdef __cplusplus
}
#endif
