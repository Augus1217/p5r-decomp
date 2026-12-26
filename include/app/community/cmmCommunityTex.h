#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct cmmCommunityTexState_tag
{
    u8 unk0[72]; ///< 0x0
    cmmPcIconRes *pRes; ///< 0x48
} cmmCommunityTexState;
SIZE_ASSERT(cmmCommunityTexState, 80);
OFFSET_ASSERT(cmmCommunityTexState, unk0, 0);
OFFSET_ASSERT(cmmCommunityTexState, pRes, 72);

/// Size 0x50.
typedef struct cmmCommunityTexTask_tag
{
    u8 unk0[72]; ///< 0x0
    fldCommunityTexBuffer *pWork; ///< 0x48
} cmmCommunityTexTask;
SIZE_ASSERT(cmmCommunityTexTask, 80);
OFFSET_ASSERT(cmmCommunityTexTask, unk0, 0);
OFFSET_ASSERT(cmmCommunityTexTask, pWork, 72);

/// Size 0xE0.
typedef struct cmmParticle_tag
{
    s32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 posXStart; ///< 0x8
    f32 posYStart; ///< 0xC
    f32 posXCur; ///< 0x10
    f32 posYCur; ///< 0x14
    f32 scale; ///< 0x18
    f32 colorR; ///< 0x1C
    f32 colorG; ///< 0x20
    f32 colorB; ///< 0x24
    u8 unk28[4]; ///< 0x28
    f32 lifeMin; ///< 0x2C
    f32 lifeMax; ///< 0x30
    s16 spriteIdx; ///< 0x34
    s8 kind; ///< 0x36
    s8 flags; ///< 0x37
    u8 unk38[48]; ///< 0x38
    s16 unk68; ///< 0x68
    u8 unk6a[110]; ///< 0x6A
    u8 unkd8; ///< 0xD8
    u8 unkd9[3]; ///< 0xD9
    u8 unkdc; ///< 0xDC
    u8 unkdd[3]; ///< 0xDD
} cmmParticle;
SIZE_ASSERT(cmmParticle, 224);
OFFSET_ASSERT(cmmParticle, posX, 0);
OFFSET_ASSERT(cmmParticle, posY, 4);
OFFSET_ASSERT(cmmParticle, posXStart, 8);
OFFSET_ASSERT(cmmParticle, posYStart, 12);
OFFSET_ASSERT(cmmParticle, posXCur, 16);
OFFSET_ASSERT(cmmParticle, posYCur, 20);
OFFSET_ASSERT(cmmParticle, scale, 24);
OFFSET_ASSERT(cmmParticle, colorR, 28);
OFFSET_ASSERT(cmmParticle, colorG, 32);
OFFSET_ASSERT(cmmParticle, colorB, 36);
OFFSET_ASSERT(cmmParticle, unk28, 40);
OFFSET_ASSERT(cmmParticle, lifeMin, 44);
OFFSET_ASSERT(cmmParticle, lifeMax, 48);
OFFSET_ASSERT(cmmParticle, spriteIdx, 52);
OFFSET_ASSERT(cmmParticle, kind, 54);
OFFSET_ASSERT(cmmParticle, flags, 55);
OFFSET_ASSERT(cmmParticle, unk38, 56);
OFFSET_ASSERT(cmmParticle, unk68, 104);
OFFSET_ASSERT(cmmParticle, unk6a, 106);
OFFSET_ASSERT(cmmParticle, unkd8, 216);
OFFSET_ASSERT(cmmParticle, unkd9, 217);
OFFSET_ASSERT(cmmParticle, unkdc, 220);
OFFSET_ASSERT(cmmParticle, unkdd, 221);

/// Size 0x18.
typedef struct cmmPcIconRes_tag
{
    PAK_FILE *pPak; ///< 0x0
    s64 pPlg; ///< 0x8
    sprWork_s *pSprWork; ///< 0x10
} cmmPcIconRes;
SIZE_ASSERT(cmmPcIconRes, 24);
OFFSET_ASSERT(cmmPcIconRes, pPak, 0);
OFFSET_ASSERT(cmmPcIconRes, pPlg, 8);
OFFSET_ASSERT(cmmPcIconRes, pSprWork, 16);

/// Size 0x1428.
typedef struct cmpIconEffectWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRect; ///< 0x8
    s64 pSpr; ///< 0x10
    u8 unk18[41]; ///< 0x18
    u8 particleNum; ///< 0x41
    u8 flags; ///< 0x42
    u8 unk43[644]; ///< 0x43
    u8 iconEffData[4425]; ///< 0x2C7
    s16 frameIdx; ///< 0x1410
    u8 unk1412[2]; ///< 0x1412
    s16 stateFlags; ///< 0x1414
    u8 unk1416[2]; ///< 0x1416
    f32 scale; ///< 0x1418
    f32 step; ///< 0x141C
    f32 elapsed; ///< 0x1420
    u8 unk1424[4]; ///< 0x1424
} cmpIconEffectWork;
SIZE_ASSERT(cmpIconEffectWork, 5160);
OFFSET_ASSERT(cmpIconEffectWork, unk0, 0);
OFFSET_ASSERT(cmpIconEffectWork, pRect, 8);
OFFSET_ASSERT(cmpIconEffectWork, pSpr, 16);
OFFSET_ASSERT(cmpIconEffectWork, unk18, 24);
OFFSET_ASSERT(cmpIconEffectWork, particleNum, 65);
OFFSET_ASSERT(cmpIconEffectWork, flags, 66);
OFFSET_ASSERT(cmpIconEffectWork, unk43, 67);
OFFSET_ASSERT(cmpIconEffectWork, iconEffData, 711);
OFFSET_ASSERT(cmpIconEffectWork, frameIdx, 5136);
OFFSET_ASSERT(cmpIconEffectWork, unk1412, 5138);
OFFSET_ASSERT(cmpIconEffectWork, stateFlags, 5140);
OFFSET_ASSERT(cmpIconEffectWork, unk1416, 5142);
OFFSET_ASSERT(cmpIconEffectWork, scale, 5144);
OFFSET_ASSERT(cmpIconEffectWork, step, 5148);
OFFSET_ASSERT(cmpIconEffectWork, elapsed, 5152);
OFFSET_ASSERT(cmpIconEffectWork, unk1424, 5156);

/// Size 0x1416.
typedef struct fldCommunityTexBuffer_tag
{
    u8 unk0[32]; ///< 0x0
    u8 texBuf[48]; ///< 0x20
    u8 unk50[5060]; ///< 0x50
    s16 flags; ///< 0x1414
} fldCommunityTexBuffer;
SIZE_ASSERT(fldCommunityTexBuffer, 5142);
OFFSET_ASSERT(fldCommunityTexBuffer, unk0, 0);
OFFSET_ASSERT(fldCommunityTexBuffer, texBuf, 32);
OFFSET_ASSERT(fldCommunityTexBuffer, unk50, 80);
OFFSET_ASSERT(fldCommunityTexBuffer, flags, 5140);

/// Size 0x30.
typedef struct fldProcNodeTransform_tag
{
    s16 lvLeg; ///< 0x0
    s16 lvTail; ///< 0x2
    s16 lvWing; ///< 0x4
    s16 lvCore; ///< 0x6
    s32 tableKey; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 quatX; ///< 0x10
    f32 quatY; ///< 0x14
    f32 quatZ; ///< 0x18
    f32 quatW; ///< 0x1C
    s8 isActive; ///< 0x20
    u8 loadCount; ///< 0x21
    s16 flags; ///< 0x22
    u8 unk24[12]; ///< 0x24
} fldProcNodeTransform;
SIZE_ASSERT(fldProcNodeTransform, 48);
OFFSET_ASSERT(fldProcNodeTransform, lvLeg, 0);
OFFSET_ASSERT(fldProcNodeTransform, lvTail, 2);
OFFSET_ASSERT(fldProcNodeTransform, lvWing, 4);
OFFSET_ASSERT(fldProcNodeTransform, lvCore, 6);
OFFSET_ASSERT(fldProcNodeTransform, tableKey, 8);
OFFSET_ASSERT(fldProcNodeTransform, unkc, 12);
OFFSET_ASSERT(fldProcNodeTransform, quatX, 16);
OFFSET_ASSERT(fldProcNodeTransform, quatY, 20);
OFFSET_ASSERT(fldProcNodeTransform, quatZ, 24);
OFFSET_ASSERT(fldProcNodeTransform, quatW, 28);
OFFSET_ASSERT(fldProcNodeTransform, isActive, 32);
OFFSET_ASSERT(fldProcNodeTransform, loadCount, 33);
OFFSET_ASSERT(fldProcNodeTransform, flags, 34);
OFFSET_ASSERT(fldProcNodeTransform, unk24, 36);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmmCommunityStartPcIcon(gfdTask *a0, u64 a1);
s64 cmmPcIconUpdate(gfdTask *a1, f32 a2) HIDDEN;
void cmmPcIconFree(cmmCommunityTexState *pState) HIDDEN;
s32 cmmMiscTexIsReady(cmmCommunityTexTask *a0);
void cmmCommunityTexTaskSetFlag4(cmmCommunityTexTask *a0);
bool cmmCommunityTexTaskCheckFlag2Clear(cmmCommunityTexTask *a0);
s32 cmmMiscTaskIsDone(cmmCommunityTexTask *a0);
bool cmmCommunityTexTaskCheckReady(cmmCommunityTexTask *a0);
bool cmmCommunityTexTaskCheckSlotReady(cmmCommunityTexTask *a0);
__n128 cmmCommunityTexTaskSetTransform(cmmCommunityTexTask *a0, s64 a1);
void cmmCommunityTexTaskSetFlag8(cmmCommunityTexTask *a0);
bool fldProcNodeTransformGet(fldProcNodeTransform *pOut, appResrcUnit *pUnit);
s64 cmpIconEffectUpdate(s64 a1, cmpIconEffectWork *a2) HIDDEN;
void cmmParticleInit(cmmParticle *a0, f32 a1, f32 a2);
extern char CMM_PC_ICON_ROW_INDEX[4] HIDDEN;
#ifdef __cplusplus
}
#endif
