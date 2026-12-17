#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

struct fldAnimalResult_tag
{
    u8 unk0[40];
    f32 radius;
};
SIZE_ASSERT(fldAnimalResult_tag, 44);
OFFSET_ASSERT(fldAnimalResult_tag, unk0, 0);
OFFSET_ASSERT(fldAnimalResult_tag, radius, 40);

struct fldCrowdMng_tag
{
    u8 unk0[44];
    s32 unk2c;
    s32 unk30;
    u8 unk34[68];
    fldCrowdSlotList_tag *pSlots;
    u8 unk80[44];
    f32 elapsedTime;
    u8 unkb0[196];
    f32 range;
    u8 unk178[8];
    s64 pNodes;
    u8 unk188[8];
    s64 pSetup;
};
SIZE_ASSERT(fldCrowdMng_tag, 408);
OFFSET_ASSERT(fldCrowdMng_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdMng_tag, unk2c, 44);
OFFSET_ASSERT(fldCrowdMng_tag, unk30, 48);
OFFSET_ASSERT(fldCrowdMng_tag, unk34, 52);
OFFSET_ASSERT(fldCrowdMng_tag, pSlots, 120);
OFFSET_ASSERT(fldCrowdMng_tag, unk80, 128);
OFFSET_ASSERT(fldCrowdMng_tag, elapsedTime, 172);
OFFSET_ASSERT(fldCrowdMng_tag, unkb0, 176);
OFFSET_ASSERT(fldCrowdMng_tag, range, 372);
OFFSET_ASSERT(fldCrowdMng_tag, unk178, 376);
OFFSET_ASSERT(fldCrowdMng_tag, pNodes, 384);
OFFSET_ASSERT(fldCrowdMng_tag, unk188, 392);
OFFSET_ASSERT(fldCrowdMng_tag, pSetup, 400);

struct fldCrowdObjAnim_tag
{
    u8 unk0[4];
    u8 flags;
    u8 unk5[67];
    s32 partCount;
    u8 unk4c[68];
    s64 pParts;
};
SIZE_ASSERT(fldCrowdObjAnim_tag, 152);
OFFSET_ASSERT(fldCrowdObjAnim_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjAnim_tag, flags, 4);
OFFSET_ASSERT(fldCrowdObjAnim_tag, unk5, 5);
OFFSET_ASSERT(fldCrowdObjAnim_tag, partCount, 72);
OFFSET_ASSERT(fldCrowdObjAnim_tag, unk4c, 76);
OFFSET_ASSERT(fldCrowdObjAnim_tag, pParts, 144);

struct fldCrowdObjFade_tag
{
    u8 unk0[72];
    s32 partCount;
    u8 unk4c[68];
    s64 pParts;
};
SIZE_ASSERT(fldCrowdObjFade_tag, 152);
OFFSET_ASSERT(fldCrowdObjFade_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjFade_tag, partCount, 72);
OFFSET_ASSERT(fldCrowdObjFade_tag, unk4c, 76);
OFFSET_ASSERT(fldCrowdObjFade_tag, pParts, 144);

struct fldCrowdObjFlags_tag
{
    u8 unk0[144];
    s64 pParts;
};
SIZE_ASSERT(fldCrowdObjFlags_tag, 152);
OFFSET_ASSERT(fldCrowdObjFlags_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjFlags_tag, pParts, 144);

struct fldCrowdObjLoad_tag
{
    s32 index;
    s32 flags;
    u8 unk8[64];
    s32 partCount;
    u8 unk4c[68];
    s64 pParts;
};
SIZE_ASSERT(fldCrowdObjLoad_tag, 152);
OFFSET_ASSERT(fldCrowdObjLoad_tag, index, 0);
OFFSET_ASSERT(fldCrowdObjLoad_tag, flags, 4);
OFFSET_ASSERT(fldCrowdObjLoad_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdObjLoad_tag, partCount, 72);
OFFSET_ASSERT(fldCrowdObjLoad_tag, unk4c, 76);
OFFSET_ASSERT(fldCrowdObjLoad_tag, pParts, 144);

union fldCrowdObjPairValue_tag
{
    u8 b[8];
    s32 w[2];
};
SIZE_ASSERT(fldCrowdObjPairValue_tag, 8);
OFFSET_ASSERT(fldCrowdObjPairValue_tag, b, 0);
OFFSET_ASSERT(fldCrowdObjPairValue_tag, w, 0);

struct fldCrowdObjParam_tag
{
    u8 unk0[4];
    u8 pad_4[4];
    s64 packed;
    s32 angle;
    f32 unk10;
};
SIZE_ASSERT(fldCrowdObjParam_tag, 24);
OFFSET_ASSERT(fldCrowdObjParam_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjParam_tag, packed, 8);
OFFSET_ASSERT(fldCrowdObjParam_tag, angle, 16);
OFFSET_ASSERT(fldCrowdObjParam_tag, unk10, 20);

struct fldCrowdObjPartEntry_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fldCrowdObjPartEntry_tag, 17);
OFFSET_ASSERT(fldCrowdObjPartEntry_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjPartEntry_tag, flags, 16);

struct fldCrowdObjPartList_tag
{
    u8 unk0[8];
    fldCrowdObjPartEntry_tag *pEntries;
};
SIZE_ASSERT(fldCrowdObjPartList_tag, 16);
OFFSET_ASSERT(fldCrowdObjPartList_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjPartList_tag, pEntries, 8);

struct fldCrowdObjResrc_tag
{
    u8 unk0[8];
    s64 pRes;
};
SIZE_ASSERT(fldCrowdObjResrc_tag, 16);
OFFSET_ASSERT(fldCrowdObjResrc_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjResrc_tag, pRes, 8);

struct fldCrowdObjScale_tag
{
    u8 unk0[32];
    f32 unk20;
};
SIZE_ASSERT(fldCrowdObjScale_tag, 36);
OFFSET_ASSERT(fldCrowdObjScale_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjScale_tag, unk20, 32);

struct fldCrowdObjTransformTarget_tag
{
    u8 unk0[80];
    s64 pNode;
};
SIZE_ASSERT(fldCrowdObjTransformTarget_tag, 88);
OFFSET_ASSERT(fldCrowdObjTransformTarget_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjTransformTarget_tag, pNode, 80);

struct fldCrowdObjUnload_tag
{
    u8 unk0[4];
    s32 flags;
    u8 unk8[64];
    s32 partCount;
    u8 unk4c[68];
    fldCrowdObjResrc_tag *pParts;
};
SIZE_ASSERT(fldCrowdObjUnload_tag, 152);
OFFSET_ASSERT(fldCrowdObjUnload_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObjUnload_tag, flags, 4);
OFFSET_ASSERT(fldCrowdObjUnload_tag, unk8, 8);
OFFSET_ASSERT(fldCrowdObjUnload_tag, partCount, 72);
OFFSET_ASSERT(fldCrowdObjUnload_tag, unk4c, 76);
OFFSET_ASSERT(fldCrowdObjUnload_tag, pParts, 144);

struct fldCrowdObj_tag
{
    s32 unk0;
    u8 unk4[20];
    f32 unk18;
    u8 unk1c;
    u8 unk1d[3];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    f32 unk2c;
    s32 unk30;
    u8 unk34[4];
    fldCrowdObjScale_tag *unk38;
    fldCrowdObjParam_tag *pParam;
    s32 partCount;
    u8 unk4c[4];
    s64 pNode;
    u8 unk58[12];
    s32 state;
    fldCrowdObjPairValue_tag pairVal;
    s64 unk70;
    s64 unk78;
    s64 unk80;
    s64 unk88;
    fldCrowdObjPartList_tag *pParts;
    u8 unk98[8];
    f32 unka0;
    f32 unka4;
    f32 unka8;
    u8 unkac[4];
    s32 unkb0;
    u8 unkb4[8];
    f32 unkbc;
    s32 unkc0;
    u8 unkc4[20];
    s32 unkd8;
    u8 unkdc[12];
    s32 unke8;
    u8 unkec[12];
    f32 unkf8;
    u8 unkfc[4];
    f32 unk100;
    f32 unk104;
};
SIZE_ASSERT(fldCrowdObj_tag, 264);
OFFSET_ASSERT(fldCrowdObj_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdObj_tag, unk4, 4);
OFFSET_ASSERT(fldCrowdObj_tag, unk18, 24);
OFFSET_ASSERT(fldCrowdObj_tag, unk1c, 28);
OFFSET_ASSERT(fldCrowdObj_tag, unk1d, 29);
OFFSET_ASSERT(fldCrowdObj_tag, unk20, 32);
OFFSET_ASSERT(fldCrowdObj_tag, unk24, 36);
OFFSET_ASSERT(fldCrowdObj_tag, unk28, 40);
OFFSET_ASSERT(fldCrowdObj_tag, unk2c, 44);
OFFSET_ASSERT(fldCrowdObj_tag, unk30, 48);
OFFSET_ASSERT(fldCrowdObj_tag, unk34, 52);
OFFSET_ASSERT(fldCrowdObj_tag, unk38, 56);
OFFSET_ASSERT(fldCrowdObj_tag, pParam, 64);
OFFSET_ASSERT(fldCrowdObj_tag, partCount, 72);
OFFSET_ASSERT(fldCrowdObj_tag, unk4c, 76);
OFFSET_ASSERT(fldCrowdObj_tag, pNode, 80);
OFFSET_ASSERT(fldCrowdObj_tag, unk58, 88);
OFFSET_ASSERT(fldCrowdObj_tag, state, 100);
OFFSET_ASSERT(fldCrowdObj_tag, pairVal, 104);
OFFSET_ASSERT(fldCrowdObj_tag, unk70, 112);
OFFSET_ASSERT(fldCrowdObj_tag, unk78, 120);
OFFSET_ASSERT(fldCrowdObj_tag, unk80, 128);
OFFSET_ASSERT(fldCrowdObj_tag, unk88, 136);
OFFSET_ASSERT(fldCrowdObj_tag, pParts, 144);
OFFSET_ASSERT(fldCrowdObj_tag, unk98, 152);
OFFSET_ASSERT(fldCrowdObj_tag, unka0, 160);
OFFSET_ASSERT(fldCrowdObj_tag, unka4, 164);
OFFSET_ASSERT(fldCrowdObj_tag, unka8, 168);
OFFSET_ASSERT(fldCrowdObj_tag, unkac, 172);
OFFSET_ASSERT(fldCrowdObj_tag, unkb0, 176);
OFFSET_ASSERT(fldCrowdObj_tag, unkb4, 180);
OFFSET_ASSERT(fldCrowdObj_tag, unkbc, 188);
OFFSET_ASSERT(fldCrowdObj_tag, unkc0, 192);
OFFSET_ASSERT(fldCrowdObj_tag, unkc4, 196);
OFFSET_ASSERT(fldCrowdObj_tag, unkd8, 216);
OFFSET_ASSERT(fldCrowdObj_tag, unkdc, 220);
OFFSET_ASSERT(fldCrowdObj_tag, unke8, 232);
OFFSET_ASSERT(fldCrowdObj_tag, unkec, 236);
OFFSET_ASSERT(fldCrowdObj_tag, unkf8, 248);
OFFSET_ASSERT(fldCrowdObj_tag, unkfc, 252);
OFFSET_ASSERT(fldCrowdObj_tag, unk100, 256);
OFFSET_ASSERT(fldCrowdObj_tag, unk104, 260);

struct fldCrowdSlotList_tag
{
    u8 unk0[8];
    u8 active;
};
SIZE_ASSERT(fldCrowdSlotList_tag, 9);
OFFSET_ASSERT(fldCrowdSlotList_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdSlotList_tag, active, 8);

struct fldCrowdTargetPosExt_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posZ;
    u8 unkc[4];
};
SIZE_ASSERT(fldCrowdTargetPosExt_tag, 16);
OFFSET_ASSERT(fldCrowdTargetPosExt_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdTargetPosExt_tag, posX, 4);
OFFSET_ASSERT(fldCrowdTargetPosExt_tag, posZ, 8);
OFFSET_ASSERT(fldCrowdTargetPosExt_tag, unkc, 12);

struct fldCrowdTargetPos_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkc[4];
};
SIZE_ASSERT(fldCrowdTargetPos_tag, 16);
OFFSET_ASSERT(fldCrowdTargetPos_tag, posX, 0);
OFFSET_ASSERT(fldCrowdTargetPos_tag, posY, 4);
OFFSET_ASSERT(fldCrowdTargetPos_tag, posZ, 8);
OFFSET_ASSERT(fldCrowdTargetPos_tag, unkc, 12);

struct fldModelListHead_tag
{
    u8 unk0[8];
    u8 isLinked;
};
SIZE_ASSERT(fldModelListHead_tag, 9);
OFFSET_ASSERT(fldModelListHead_tag, unk0, 0);
OFFSET_ASSERT(fldModelListHead_tag, isLinked, 8);

struct fldModelNode_tag
{
    u8 unk0[72];
    s32 partCount;
    u8 unk4c[4];
    s64 pNode;
    u8 unk58[56];
    s64 pResrcs;
};
SIZE_ASSERT(fldModelNode_tag, 152);
OFFSET_ASSERT(fldModelNode_tag, unk0, 0);
OFFSET_ASSERT(fldModelNode_tag, partCount, 72);
OFFSET_ASSERT(fldModelNode_tag, unk4c, 76);
OFFSET_ASSERT(fldModelNode_tag, pNode, 80);
OFFSET_ASSERT(fldModelNode_tag, unk58, 88);
OFFSET_ASSERT(fldModelNode_tag, pResrcs, 144);

struct fldSortKeyRef_tag
{
    u8 unk0[4];
    f32 dist;
};
SIZE_ASSERT(fldSortKeyRef_tag, 8);
OFFSET_ASSERT(fldSortKeyRef_tag, unk0, 0);
OFFSET_ASSERT(fldSortKeyRef_tag, dist, 4);

struct fldSortKey_tag
{
    u8 unk0[4];
    f32 dist;
};
SIZE_ASSERT(fldSortKey_tag, 8);
OFFSET_ASSERT(fldSortKey_tag, unk0, 0);
OFFSET_ASSERT(fldSortKey_tag, dist, 4);

struct fldSpdKeyFrames_tag
{
    s64 pFrames;
    s32 keyNum;
    u8 pad_c[4];
};
SIZE_ASSERT(fldSpdKeyFrames_tag, 16);
OFFSET_ASSERT(fldSpdKeyFrames_tag, pFrames, 0);
OFFSET_ASSERT(fldSpdKeyFrames_tag, keyNum, 8);

struct fldUnitAnimalAction_tag
{
    u8 unk0[112];
    s64 pSlots;
    fldModelListHead_tag *pListHead;
    u8 unk80[40];
    f32 updateTimer;
    u8 unkac[212];
    s64 pSlotLinks;
    s64 pSlotCounts;
};
SIZE_ASSERT(fldUnitAnimalAction_tag, 400);
OFFSET_ASSERT(fldUnitAnimalAction_tag, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalAction_tag, pSlots, 112);
OFFSET_ASSERT(fldUnitAnimalAction_tag, pListHead, 120);
OFFSET_ASSERT(fldUnitAnimalAction_tag, unk80, 128);
OFFSET_ASSERT(fldUnitAnimalAction_tag, updateTimer, 168);
OFFSET_ASSERT(fldUnitAnimalAction_tag, unkac, 172);
OFFSET_ASSERT(fldUnitAnimalAction_tag, pSlotLinks, 384);
OFFSET_ASSERT(fldUnitAnimalAction_tag, pSlotCounts, 392);

struct fldUnitAnimalBuffer_tag
{
    u8 unk0[80];
    s64 pNode;
};
SIZE_ASSERT(fldUnitAnimalBuffer_tag, 88);
OFFSET_ASSERT(fldUnitAnimalBuffer_tag, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalBuffer_tag, pNode, 80);

struct fldUnitAnimalParam_tag
{
    s32 state;
    _B6733AC314D88DA0C444A622E59D68DE flags;
    _4E71D63C2E7C212AB9418F9925A6CB5A phase;
    _4E71D63C2E7C212AB9418F9925A6CB5A timer;
    f32 timeLimit;
    u8 unk1c[1];
    u8 isWaiting;
    u8 isFlipped;
    u8 unk1f[9];
    _C3AD596546F8B2B617B3DDAC6587CCD2 angle;
    f32 waitLimit;
    _C3AD596546F8B2B617B3DDAC6587CCD2 waitTimer;
    u8 unk34[4];
    s64 pViewLimit;
    s64 pTarget;
    s32 numPoints;
    u8 unk4c[4];
    s64 pNode;
    u8 unk58[8];
    _4E71D63C2E7C212AB9418F9925A6CB5A posXY;
    _4E71D63C2E7C212AB9418F9925A6CB5A posZ;
    s64 pCtx;
    s64 pGroup;
    s64 pSource;
    s64 pDest;
    s64 pPair;
    u8 unk98[8];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 unkac[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 speed;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveLimit;
    f32 cycleLen;
    _C3AD596546F8B2B617B3DDAC6587CCD2 idleTime;
    u8 unkc4[12];
    _055B979D277805594691668546E814ED prevPos;
    s32 prevPosZ;
    u8 unkdc[4];
    _4E71D63C2E7C212AB9418F9925A6CB5A nextPos;
    _C3AD596546F8B2B617B3DDAC6587CCD2 nextPosZ;
    u8 unkec[4];
    _4E71D63C2E7C212AB9418F9925A6CB5A targetPos;
    _C3AD596546F8B2B617B3DDAC6587CCD2 targetPosZ;
    u8 unkfc[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 curAngle;
    _C3AD596546F8B2B617B3DDAC6587CCD2 targetAngle;
};
SIZE_ASSERT(fldUnitAnimalParam_tag, 264);
OFFSET_ASSERT(fldUnitAnimalParam_tag, state, 0);
OFFSET_ASSERT(fldUnitAnimalParam_tag, flags, 4);
OFFSET_ASSERT(fldUnitAnimalParam_tag, phase, 8);
OFFSET_ASSERT(fldUnitAnimalParam_tag, timer, 16);
OFFSET_ASSERT(fldUnitAnimalParam_tag, timeLimit, 24);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unk1c, 28);
OFFSET_ASSERT(fldUnitAnimalParam_tag, isWaiting, 29);
OFFSET_ASSERT(fldUnitAnimalParam_tag, isFlipped, 30);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unk1f, 31);
OFFSET_ASSERT(fldUnitAnimalParam_tag, angle, 40);
OFFSET_ASSERT(fldUnitAnimalParam_tag, waitLimit, 44);
OFFSET_ASSERT(fldUnitAnimalParam_tag, waitTimer, 48);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unk34, 52);
OFFSET_ASSERT(fldUnitAnimalParam_tag, pViewLimit, 56);
OFFSET_ASSERT(fldUnitAnimalParam_tag, pTarget, 64);
OFFSET_ASSERT(fldUnitAnimalParam_tag, numPoints, 72);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unk4c, 76);
OFFSET_ASSERT(fldUnitAnimalParam_tag, pNode, 80);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unk58, 88);
OFFSET_ASSERT(fldUnitAnimalParam_tag, posXY, 96);
OFFSET_ASSERT(fldUnitAnimalParam_tag, posZ, 104);
OFFSET_ASSERT(fldUnitAnimalParam_tag, pCtx, 112);
OFFSET_ASSERT(fldUnitAnimalParam_tag, pGroup, 120);
OFFSET_ASSERT(fldUnitAnimalParam_tag, pSource, 128);
OFFSET_ASSERT(fldUnitAnimalParam_tag, pDest, 136);
OFFSET_ASSERT(fldUnitAnimalParam_tag, pPair, 144);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unk98, 152);
OFFSET_ASSERT(fldUnitAnimalParam_tag, velX, 160);
OFFSET_ASSERT(fldUnitAnimalParam_tag, velY, 164);
OFFSET_ASSERT(fldUnitAnimalParam_tag, velZ, 168);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unkac, 172);
OFFSET_ASSERT(fldUnitAnimalParam_tag, speed, 176);
OFFSET_ASSERT(fldUnitAnimalParam_tag, moveTime, 180);
OFFSET_ASSERT(fldUnitAnimalParam_tag, moveLimit, 184);
OFFSET_ASSERT(fldUnitAnimalParam_tag, cycleLen, 188);
OFFSET_ASSERT(fldUnitAnimalParam_tag, idleTime, 192);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unkc4, 196);
OFFSET_ASSERT(fldUnitAnimalParam_tag, prevPos, 208);
OFFSET_ASSERT(fldUnitAnimalParam_tag, prevPosZ, 216);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unkdc, 220);
OFFSET_ASSERT(fldUnitAnimalParam_tag, nextPos, 224);
OFFSET_ASSERT(fldUnitAnimalParam_tag, nextPosZ, 232);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unkec, 236);
OFFSET_ASSERT(fldUnitAnimalParam_tag, targetPos, 240);
OFFSET_ASSERT(fldUnitAnimalParam_tag, targetPosZ, 248);
OFFSET_ASSERT(fldUnitAnimalParam_tag, unkfc, 252);
OFFSET_ASSERT(fldUnitAnimalParam_tag, curAngle, 256);
OFFSET_ASSERT(fldUnitAnimalParam_tag, targetAngle, 260);

struct fldUnitAnimalPoint_tag
{
    f32 dirY;
    u8 unk4[4];
    f32 dirX;
};
SIZE_ASSERT(fldUnitAnimalPoint_tag, 12);
OFFSET_ASSERT(fldUnitAnimalPoint_tag, dirY, 0);
OFFSET_ASSERT(fldUnitAnimalPoint_tag, unk4, 4);
OFFSET_ASSERT(fldUnitAnimalPoint_tag, dirX, 8);

struct fldUnitAnimalSlot_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(fldUnitAnimalSlot_tag, 8);
OFFSET_ASSERT(fldUnitAnimalSlot_tag, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalSlot_tag, flags, 4);

struct fldUnitAnimalTimer_tag
{
    u8 unk0[80];
    s64 pNode;
    s32 timer;
    u8 unk5c[4];
};
SIZE_ASSERT(fldUnitAnimalTimer_tag, 96);
OFFSET_ASSERT(fldUnitAnimalTimer_tag, unk0, 0);
OFFSET_ASSERT(fldUnitAnimalTimer_tag, pNode, 80);
OFFSET_ASSERT(fldUnitAnimalTimer_tag, timer, 88);
OFFSET_ASSERT(fldUnitAnimalTimer_tag, unk5c, 92);

#ifdef __cplusplus
extern "C" {
#endif
void fldCrowdObjUpdate(fldCrowdMng_tag *a0);
void fldModelListUpdate(fldUnitAnimalAction_tag *a0);
s64 fldModelCompareDepth(fldSortKey_tag *a0, fldSortKeyRef_tag *a1);
s64 *fldModelCreate(fldModelInfo_tag *a0, s64 a1);
s64 fldModelSetFlag(fldUnitAnimalSlot_tag *a0);
s64 fldCrowdObjRequest(fldCrowdObjLoad_tag *a0);
s64 fldCrowdObjSetup(fldCrowdObj_tag *a0, s64 a1);
void fldVecTableGetEntry(s64 a0, s32 a1, fldSpdKeyFrames_tag *a2);
s64 fldModelSetScale(fldUnitAnimalTimer_tag *a0, _VmathVector3 *a1);
void fldModelNop(s64 a0, s32 a1);
s64 fldCrowdObjSetTranslate(fldCrowdObjTransformTarget_tag *a0, _VmathQuat *a1);
void fldCrowdObjSetAlpha(fldCrowdObj_tag *a0, s32 a1, u8 a2);
appResrcUnit_tag *fldCrowdObjRelease(fldCrowdObjUnload_tag *a0);
void fldModelDestroy(fldModelNode_tag *a0);
void fldModelDetach(fldModelNode_tag *a0);
void fldModelAttach(fldModelNode_tag *a0);
fldAnimalResult_tag *fldTypeGetEntry(s64 a1);
void fldCrowdObjUpdateExt(s32 *a0, fldCrowdTargetPosExt_tag *a1, long double a2, long double a3);
void fldVecCalcAngle(fldUnitAnimalPoint_tag *a0, long double a1);
void fldYawCalcQuat(fldPCDPosQuery_tag *a0, f32 a1);
void fldCrowdObjUpdateMove(fldUnitAnimalParam_tag *a0, fldCrowdTargetPos_tag *a1, f32 *a3, long double a4, long double a5);
void fldCrowdObjSetPartFlag(fldCrowdObjFlags_tag *a0, s32 a1, char a2);
void fldCrowdObjFadeIn(fldCrowdObjFade_tag *a0, s32 a1, s32 a2);
void fldCrowdObjFadeOut(fldCrowdObjFade_tag *a0, s32 a1, s32 a2);
s64 fldModelGetNodeInfo(fldUnitAnimalBuffer_tag *a0);
void fldCrowdObjSetAnim(fldCrowdObjAnim_tag *a0, u32 a1, u32 a2, f32 a3, f32 a4);
void fldCrowdObjSetColor(fldCrowdObjAnim_tag *a0, s32 a1, s32 a2);
#ifdef __cplusplus
}
#endif
