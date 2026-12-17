#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/datChallenge.h"

struct collisWork_tag
{
    collisWork_tag_0_t *pSPos;
    collisWork_tag_8_t *pEPos;
    collisWork_tag_10_t *pClsPos;
    collisWork_tag_18_t *pNorm;
    f32 minLength;
    f32 radius;
    u8 result;
    u8 hitOnly;
    u8 ground;
    u8 reserve;
    u8 unk2c[4];
};
SIZE_ASSERT(collisWork_tag, 48);
OFFSET_ASSERT(collisWork_tag, pSPos, 0);
OFFSET_ASSERT(collisWork_tag, pEPos, 8);
OFFSET_ASSERT(collisWork_tag, pClsPos, 16);
OFFSET_ASSERT(collisWork_tag, pNorm, 24);
OFFSET_ASSERT(collisWork_tag, minLength, 32);
OFFSET_ASSERT(collisWork_tag, radius, 36);
OFFSET_ASSERT(collisWork_tag, result, 40);
OFFSET_ASSERT(collisWork_tag, hitOnly, 41);
OFFSET_ASSERT(collisWork_tag, ground, 42);
OFFSET_ASSERT(collisWork_tag, reserve, 43);
OFFSET_ASSERT(collisWork_tag, unk2c, 44);

struct collisWork_tag_0_t
{
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(collisWork_tag_0_t, 12);
OFFSET_ASSERT(collisWork_tag_0_t, posX, 0);
OFFSET_ASSERT(collisWork_tag_0_t, posY, 4);
OFFSET_ASSERT(collisWork_tag_0_t, posZ, 8);

struct collisWork_tag_10_t
{
    u8 unk0[4];
    s32 unk4;
    s32 unk8;
};
SIZE_ASSERT(collisWork_tag_10_t, 12);
OFFSET_ASSERT(collisWork_tag_10_t, unk0, 0);
OFFSET_ASSERT(collisWork_tag_10_t, unk4, 4);
OFFSET_ASSERT(collisWork_tag_10_t, unk8, 8);

struct collisWork_tag_18_t
{
    u8 unk0[4];
    s32 unk4;
    s32 unk8;
};
SIZE_ASSERT(collisWork_tag_18_t, 12);
OFFSET_ASSERT(collisWork_tag_18_t, unk0, 0);
OFFSET_ASSERT(collisWork_tag_18_t, unk4, 4);
OFFSET_ASSERT(collisWork_tag_18_t, unk8, 8);

struct collisWork_tag_8_t
{
    u8 unk0[8];
    f32 posZ;
};
SIZE_ASSERT(collisWork_tag_8_t, 12);
OFFSET_ASSERT(collisWork_tag_8_t, unk0, 0);
OFFSET_ASSERT(collisWork_tag_8_t, posZ, 8);

struct fldAtDngIndex_tag
{
    u8 unk0[14];
    s16 atDngIndex;
};
SIZE_ASSERT(fldAtDngIndex_tag, 16);
OFFSET_ASSERT(fldAtDngIndex_tag, unk0, 0);
OFFSET_ASSERT(fldAtDngIndex_tag, atDngIndex, 14);

struct fldAtDngPackKey_tag
{
    u8 unk0[14];
    s16 atDngIndex;
    s16 buildID;
};
SIZE_ASSERT(fldAtDngPackKey_tag, 18);
OFFSET_ASSERT(fldAtDngPackKey_tag, unk0, 0);
OFFSET_ASSERT(fldAtDngPackKey_tag, atDngIndex, 14);
OFFSET_ASSERT(fldAtDngPackKey_tag, buildID, 16);

struct fldAtDngPos_tag
{
    u8 unk0[496];
    s16 posX;
    s16 posY;
    u8 unk1f4[6];
    s16 posLayer;
    u8 unk1fc[2];
    s16 packGroup;
    s16 packIndex;
};
SIZE_ASSERT(fldAtDngPos_tag, 514);
OFFSET_ASSERT(fldAtDngPos_tag, unk0, 0);
OFFSET_ASSERT(fldAtDngPos_tag, posX, 496);
OFFSET_ASSERT(fldAtDngPos_tag, posY, 498);
OFFSET_ASSERT(fldAtDngPos_tag, unk1f4, 500);
OFFSET_ASSERT(fldAtDngPos_tag, posLayer, 506);
OFFSET_ASSERT(fldAtDngPos_tag, unk1fc, 508);
OFFSET_ASSERT(fldAtDngPos_tag, packGroup, 510);
OFFSET_ASSERT(fldAtDngPos_tag, packIndex, 512);

struct fldBGObjRotQuat_tag
{
    u8 unk0[4];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
};
SIZE_ASSERT(fldBGObjRotQuat_tag, 16);
OFFSET_ASSERT(fldBGObjRotQuat_tag, unk0, 0);
OFFSET_ASSERT(fldBGObjRotQuat_tag, rotX, 4);
OFFSET_ASSERT(fldBGObjRotQuat_tag, rotY, 8);
OFFSET_ASSERT(fldBGObjRotQuat_tag, rotZ, 12);

struct fldCPos_tag
{
    s32 flags;
    s32 type;
    u8 unk8[8];
    _VmathVector3 pos[2];
    _VmathVector3 orientation[2];
    _VmathVector3 nearWallPos[2];
    _VmathVector3 nearWallNormal[2];
    f32 offset[2];
    s32 parentIndex;
    u8 pattern;
    u8 cameraPreset;
    s16 presetFlag;
    s16 flagBase;
    s16 flagNumber;
    u8 unka4[12];
    _VmathVector3 cameraDir[2];
    void *parent;
    f32 length[2];
};
SIZE_ASSERT(fldCPos_tag, 224);
OFFSET_ASSERT(fldCPos_tag, flags, 0);
OFFSET_ASSERT(fldCPos_tag, type, 4);
OFFSET_ASSERT(fldCPos_tag, unk8, 8);
OFFSET_ASSERT(fldCPos_tag, pos, 16);
OFFSET_ASSERT(fldCPos_tag, orientation, 48);
OFFSET_ASSERT(fldCPos_tag, nearWallPos, 80);
OFFSET_ASSERT(fldCPos_tag, nearWallNormal, 112);
OFFSET_ASSERT(fldCPos_tag, offset, 144);
OFFSET_ASSERT(fldCPos_tag, parentIndex, 152);
OFFSET_ASSERT(fldCPos_tag, pattern, 156);
OFFSET_ASSERT(fldCPos_tag, cameraPreset, 157);
OFFSET_ASSERT(fldCPos_tag, presetFlag, 158);
OFFSET_ASSERT(fldCPos_tag, flagBase, 160);
OFFSET_ASSERT(fldCPos_tag, flagNumber, 162);
OFFSET_ASSERT(fldCPos_tag, unka4, 164);
OFFSET_ASSERT(fldCPos_tag, cameraDir, 176);
OFFSET_ASSERT(fldCPos_tag, parent, 208);
OFFSET_ASSERT(fldCPos_tag, length, 216);

struct fldCRunEffParam_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkc[4];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unk1c[4];
    s32 emitA;
    s32 emitB;
    s32 emitC;
    u8 unk2c[4];
    s32 shapeType;
    s32 shapeSize;
    s32 shapeAngle;
    s32 shapeCount;
    s64 pOwner;
    s32 flags;
    s32 fadeRate;
    s32 fadeEnd;
    s32 speed;
    s32 color;
    f32 blur;
};
SIZE_ASSERT(fldCRunEffParam_tag, 96);
OFFSET_ASSERT(fldCRunEffParam_tag, posX, 0);
OFFSET_ASSERT(fldCRunEffParam_tag, posY, 4);
OFFSET_ASSERT(fldCRunEffParam_tag, posZ, 8);
OFFSET_ASSERT(fldCRunEffParam_tag, unkc, 12);
OFFSET_ASSERT(fldCRunEffParam_tag, dirX, 16);
OFFSET_ASSERT(fldCRunEffParam_tag, dirY, 20);
OFFSET_ASSERT(fldCRunEffParam_tag, dirZ, 24);
OFFSET_ASSERT(fldCRunEffParam_tag, unk1c, 28);
OFFSET_ASSERT(fldCRunEffParam_tag, emitA, 32);
OFFSET_ASSERT(fldCRunEffParam_tag, emitB, 36);
OFFSET_ASSERT(fldCRunEffParam_tag, emitC, 40);
OFFSET_ASSERT(fldCRunEffParam_tag, unk2c, 44);
OFFSET_ASSERT(fldCRunEffParam_tag, shapeType, 48);
OFFSET_ASSERT(fldCRunEffParam_tag, shapeSize, 52);
OFFSET_ASSERT(fldCRunEffParam_tag, shapeAngle, 56);
OFFSET_ASSERT(fldCRunEffParam_tag, shapeCount, 60);
OFFSET_ASSERT(fldCRunEffParam_tag, pOwner, 64);
OFFSET_ASSERT(fldCRunEffParam_tag, flags, 72);
OFFSET_ASSERT(fldCRunEffParam_tag, fadeRate, 76);
OFFSET_ASSERT(fldCRunEffParam_tag, fadeEnd, 80);
OFFSET_ASSERT(fldCRunEffParam_tag, speed, 84);
OFFSET_ASSERT(fldCRunEffParam_tag, color, 88);
OFFSET_ASSERT(fldCRunEffParam_tag, blur, 92);

struct fldCnvNpcWork_tag
{
    u8 unk0[248];
    s64 pParentTask;
    s64 pTask;
    u8 unk108[416];
    s64 pResrc;
    u8 unk2b0[9152];
    s64 unit;
};
SIZE_ASSERT(fldCnvNpcWork_tag, 9848);
OFFSET_ASSERT(fldCnvNpcWork_tag, unk0, 0);
OFFSET_ASSERT(fldCnvNpcWork_tag, pParentTask, 248);
OFFSET_ASSERT(fldCnvNpcWork_tag, pTask, 256);
OFFSET_ASSERT(fldCnvNpcWork_tag, unk108, 264);
OFFSET_ASSERT(fldCnvNpcWork_tag, pResrc, 680);
OFFSET_ASSERT(fldCnvNpcWork_tag, unk2b0, 688);
OFFSET_ASSERT(fldCnvNpcWork_tag, unit, 9840);

struct fldDngEnterCheck_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[254];
    s16 dngId;
    s16 packId;
    u8 unk202[6];
};
SIZE_ASSERT(fldDngEnterCheck_tag, 520);
OFFSET_ASSERT(fldDngEnterCheck_tag, unk0, 0);
OFFSET_ASSERT(fldDngEnterCheck_tag, pTask, 248);
OFFSET_ASSERT(fldDngEnterCheck_tag, unk100, 256);
OFFSET_ASSERT(fldDngEnterCheck_tag, dngId, 510);
OFFSET_ASSERT(fldDngEnterCheck_tag, packId, 512);
OFFSET_ASSERT(fldDngEnterCheck_tag, unk202, 514);

struct fldDngMapEntry_tag
{
    u8 unk0[496];
    s16 mapId;
    u8 unk1f2[6];
};
SIZE_ASSERT(fldDngMapEntry_tag, 504);
OFFSET_ASSERT(fldDngMapEntry_tag, unk0, 0);
OFFSET_ASSERT(fldDngMapEntry_tag, mapId, 496);
OFFSET_ASSERT(fldDngMapEntry_tag, unk1f2, 498);

struct fldDoorAnim_tag
{
    s16 major;
    s16 minor;
    s16 no;
    s16 fX;
    s16 fY;
    s16 fZ;
    s16 bX;
    s16 bY;
    s16 bZ;
    s16 flag;
    s32 cueID;
};
SIZE_ASSERT(fldDoorAnim_tag, 24);
OFFSET_ASSERT(fldDoorAnim_tag, major, 0);
OFFSET_ASSERT(fldDoorAnim_tag, minor, 2);
OFFSET_ASSERT(fldDoorAnim_tag, no, 4);
OFFSET_ASSERT(fldDoorAnim_tag, fX, 6);
OFFSET_ASSERT(fldDoorAnim_tag, fY, 8);
OFFSET_ASSERT(fldDoorAnim_tag, fZ, 10);
OFFSET_ASSERT(fldDoorAnim_tag, bX, 12);
OFFSET_ASSERT(fldDoorAnim_tag, bY, 14);
OFFSET_ASSERT(fldDoorAnim_tag, bZ, 16);
OFFSET_ASSERT(fldDoorAnim_tag, flag, 18);
OFFSET_ASSERT(fldDoorAnim_tag, cueID, 20);

struct fldEnemyCtx_tag
{
    u8 unk0[672];
    s64 pState;
};
SIZE_ASSERT(fldEnemyCtx_tag, 680);
OFFSET_ASSERT(fldEnemyCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyCtx_tag, pState, 672);

struct fldEnemyTableSearchKey_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 areaId;
    u8 unk1f4[6];
    s16 layer;
    u8 unk1fc[2];
    s16 flags;
};
SIZE_ASSERT(fldEnemyTableSearchKey_tag, 512);
OFFSET_ASSERT(fldEnemyTableSearchKey_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyTableSearchKey_tag, mapId, 496);
OFFSET_ASSERT(fldEnemyTableSearchKey_tag, areaId, 498);
OFFSET_ASSERT(fldEnemyTableSearchKey_tag, unk1f4, 500);
OFFSET_ASSERT(fldEnemyTableSearchKey_tag, layer, 506);
OFFSET_ASSERT(fldEnemyTableSearchKey_tag, unk1fc, 508);
OFFSET_ASSERT(fldEnemyTableSearchKey_tag, flags, 510);

struct fldFCIDView_tag
{
    u8 unk0[8];
    _E5436A9DEB19F11343FF266A8D0CFE2D id;
    u8 unk10[4];
    s32 unk14;
};
SIZE_ASSERT(fldFCIDView_tag, 24);
OFFSET_ASSERT(fldFCIDView_tag, unk0, 0);
OFFSET_ASSERT(fldFCIDView_tag, id, 8);
OFFSET_ASSERT(fldFCIDView_tag, unk10, 16);
OFFSET_ASSERT(fldFCIDView_tag, unk14, 20);

struct fldFadeDrawRates_tag
{
    u8 unk0[20];
    f32 decRate;
    f32 accRate;
    f32 linRate;
    u8 unk20[4];
    f32 progress;
    u8 unk28[10];
    u8 pad_32[6];
    f64 unk32;
};
SIZE_ASSERT(fldFadeDrawRates_tag, 64);
OFFSET_ASSERT(fldFadeDrawRates_tag, unk0, 0);
OFFSET_ASSERT(fldFadeDrawRates_tag, decRate, 20);
OFFSET_ASSERT(fldFadeDrawRates_tag, accRate, 24);
OFFSET_ASSERT(fldFadeDrawRates_tag, linRate, 28);
OFFSET_ASSERT(fldFadeDrawRates_tag, unk20, 32);
OFFSET_ASSERT(fldFadeDrawRates_tag, progress, 36);
OFFSET_ASSERT(fldFadeDrawRates_tag, unk28, 40);
OFFSET_ASSERT(fldFadeDrawRates_tag, unk32, 56);

struct fldFieldTable_tag
{
    u8 unk0[8];
    s32 entryCount;
};
SIZE_ASSERT(fldFieldTable_tag, 12);
OFFSET_ASSERT(fldFieldTable_tag, unk0, 0);
OFFSET_ASSERT(fldFieldTable_tag, entryCount, 8);

struct fldFlagWork_tag
{
    u8 unk0[482];
    u8 flags;
    u8 unk1e3[5];
};
SIZE_ASSERT(fldFlagWork_tag, 488);
OFFSET_ASSERT(fldFlagWork_tag, unk0, 0);
OFFSET_ASSERT(fldFlagWork_tag, flags, 482);
OFFSET_ASSERT(fldFlagWork_tag, unk1e3, 483);

struct fldFloatingParent_tag
{
    u8 unk0[248];
    s64 pTaskParent;
};
SIZE_ASSERT(fldFloatingParent_tag, 256);
OFFSET_ASSERT(fldFloatingParent_tag, unk0, 0);
OFFSET_ASSERT(fldFloatingParent_tag, pTaskParent, 248);

struct fldLastCall_tag
{
    s16 major;
    s16 minor;
    u8 unk4[4];
};
SIZE_ASSERT(fldLastCall_tag, 8);
OFFSET_ASSERT(fldLastCall_tag, major, 0);
OFFSET_ASSERT(fldLastCall_tag, minor, 2);
OFFSET_ASSERT(fldLastCall_tag, unk4, 4);

struct fldLocalActiveWork_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[424];
    s64 activeHead;
    u8 unk2b0[8];
    s64 activeTail;
    u8 unk2c0[512];
    s64 pCurrent;
    s64 pPrev;
};
SIZE_ASSERT(fldLocalActiveWork_tag, 1232);
OFFSET_ASSERT(fldLocalActiveWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalActiveWork_tag, pTask, 248);
OFFSET_ASSERT(fldLocalActiveWork_tag, unk100, 256);
OFFSET_ASSERT(fldLocalActiveWork_tag, activeHead, 680);
OFFSET_ASSERT(fldLocalActiveWork_tag, unk2b0, 688);
OFFSET_ASSERT(fldLocalActiveWork_tag, activeTail, 696);
OFFSET_ASSERT(fldLocalActiveWork_tag, unk2c0, 704);
OFFSET_ASSERT(fldLocalActiveWork_tag, pCurrent, 1216);
OFFSET_ASSERT(fldLocalActiveWork_tag, pPrev, 1224);

struct fldLocalActorSetWork_tag
{
    u8 unk0[9866];
    s16 mode;
    u8 unk268c[3886];
    s16 modeSub;
    u8 unk35bc[3326];
    s16 modeAux;
    u8 unk42bc[4];
};
SIZE_ASSERT(fldLocalActorSetWork_tag, 17088);
OFFSET_ASSERT(fldLocalActorSetWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalActorSetWork_tag, mode, 9866);
OFFSET_ASSERT(fldLocalActorSetWork_tag, unk268c, 9868);
OFFSET_ASSERT(fldLocalActorSetWork_tag, modeSub, 13754);
OFFSET_ASSERT(fldLocalActorSetWork_tag, unk35bc, 13756);
OFFSET_ASSERT(fldLocalActorSetWork_tag, modeAux, 17082);
OFFSET_ASSERT(fldLocalActorSetWork_tag, unk42bc, 17084);

struct fldLocalBGTask_tag
{
    u8 unk0[184];
    s64 resId;
};
SIZE_ASSERT(fldLocalBGTask_tag, 192);
OFFSET_ASSERT(fldLocalBGTask_tag, unk0, 0);
OFFSET_ASSERT(fldLocalBGTask_tag, resId, 184);

struct fldLocalBGWork_tag
{
    u8 unk0[248];
    s64 task;
    s64 pRes;
    u8 unk108[408];
    s64 pMap;
    u8 unk2a8[696];
    s64 pList;
    u8 unk568[48];
    s64 pSlot;
    u8 unk5a0[88];
    s64 pEntry;
    u8 unk600[3888];
    s16 idMain;
    u8 unk1532[22];
    s16 idSub;
    u8 unk154a[22];
    s16 idExtra;
    u8 unk1562[22];
    s16 idLast;
    u8 unk157a[6];
    s64 pCell;
    u8 unk1588[4328];
    s64 unit;
};
SIZE_ASSERT(fldLocalBGWork_tag, 9848);
OFFSET_ASSERT(fldLocalBGWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalBGWork_tag, task, 248);
OFFSET_ASSERT(fldLocalBGWork_tag, pRes, 256);
OFFSET_ASSERT(fldLocalBGWork_tag, unk108, 264);
OFFSET_ASSERT(fldLocalBGWork_tag, pMap, 672);
OFFSET_ASSERT(fldLocalBGWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldLocalBGWork_tag, pList, 1376);
OFFSET_ASSERT(fldLocalBGWork_tag, unk568, 1384);
OFFSET_ASSERT(fldLocalBGWork_tag, pSlot, 1432);
OFFSET_ASSERT(fldLocalBGWork_tag, unk5a0, 1440);
OFFSET_ASSERT(fldLocalBGWork_tag, pEntry, 1528);
OFFSET_ASSERT(fldLocalBGWork_tag, unk600, 1536);
OFFSET_ASSERT(fldLocalBGWork_tag, idMain, 5424);
OFFSET_ASSERT(fldLocalBGWork_tag, unk1532, 5426);
OFFSET_ASSERT(fldLocalBGWork_tag, idSub, 5448);
OFFSET_ASSERT(fldLocalBGWork_tag, unk154a, 5450);
OFFSET_ASSERT(fldLocalBGWork_tag, idExtra, 5472);
OFFSET_ASSERT(fldLocalBGWork_tag, unk1562, 5474);
OFFSET_ASSERT(fldLocalBGWork_tag, idLast, 5496);
OFFSET_ASSERT(fldLocalBGWork_tag, unk157a, 5498);
OFFSET_ASSERT(fldLocalBGWork_tag, pCell, 5504);
OFFSET_ASSERT(fldLocalBGWork_tag, unk1588, 5512);
OFFSET_ASSERT(fldLocalBGWork_tag, unit, 9840);

struct fldLocalBlockParam_tag
{
    u8 unk0[2];
    s16 subType;
    u8 unk4[10];
    s16 lock;
};
SIZE_ASSERT(fldLocalBlockParam_tag, 16);
OFFSET_ASSERT(fldLocalBlockParam_tag, unk0, 0);
OFFSET_ASSERT(fldLocalBlockParam_tag, subType, 2);
OFFSET_ASSERT(fldLocalBlockParam_tag, unk4, 4);
OFFSET_ASSERT(fldLocalBlockParam_tag, lock, 14);

struct fldLocalBulletWork_tag
{
    u8 unk0[672];
    s64 pRes;
};
SIZE_ASSERT(fldLocalBulletWork_tag, 680);
OFFSET_ASSERT(fldLocalBulletWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalBulletWork_tag, pRes, 672);

struct fldLocalCPosParam_tag
{
    u8 unk0[108];
    s32 count;
};
SIZE_ASSERT(fldLocalCPosParam_tag, 112);
OFFSET_ASSERT(fldLocalCPosParam_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCPosParam_tag, count, 108);

struct fldLocalCamState_tag
{
    u8 unk0[30608];
    s64 pUnitList;
};
SIZE_ASSERT(fldLocalCamState_tag, 30616);
OFFSET_ASSERT(fldLocalCamState_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCamState_tag, pUnitList, 30608);

struct fldLocalCamWork_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[416];
    fldLocalCamState_tag *pState;
    u8 unk2a8[11728];
    s64 pNode;
    u8 unk3080[368];
    s32 targetId;
    u8 pad_31f4[4];
};
SIZE_ASSERT(fldLocalCamWork_tag, 12792);
OFFSET_ASSERT(fldLocalCamWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCamWork_tag, pTask, 248);
OFFSET_ASSERT(fldLocalCamWork_tag, unk100, 256);
OFFSET_ASSERT(fldLocalCamWork_tag, pState, 672);
OFFSET_ASSERT(fldLocalCamWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldLocalCamWork_tag, pNode, 12408);
OFFSET_ASSERT(fldLocalCamWork_tag, unk3080, 12416);
OFFSET_ASSERT(fldLocalCamWork_tag, targetId, 12784);

struct fldLocalCmnScrState_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 posId;
    u8 unk1f4[6];
    s16 kind;
    u8 unk1fc[4];
};
SIZE_ASSERT(fldLocalCmnScrState_tag, 512);
OFFSET_ASSERT(fldLocalCmnScrState_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCmnScrState_tag, mapId, 496);
OFFSET_ASSERT(fldLocalCmnScrState_tag, posId, 498);
OFFSET_ASSERT(fldLocalCmnScrState_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalCmnScrState_tag, kind, 506);
OFFSET_ASSERT(fldLocalCmnScrState_tag, unk1fc, 508);

struct fldLocalDefaultParam_tag
{
    s64 fcid;
    s64 defaultValue;
    u8 unk10[4];
    u8 pad_14[4];
};
SIZE_ASSERT(fldLocalDefaultParam_tag, 24);
OFFSET_ASSERT(fldLocalDefaultParam_tag, fcid, 0);
OFFSET_ASSERT(fldLocalDefaultParam_tag, defaultValue, 8);
OFFSET_ASSERT(fldLocalDefaultParam_tag, unk10, 16);

struct fldLocalEnemyCtx_tag
{
    u8 unk0[672];
    s64 pEnemyCtx;
};
SIZE_ASSERT(fldLocalEnemyCtx_tag, 680);
OFFSET_ASSERT(fldLocalEnemyCtx_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyCtx_tag, pEnemyCtx, 672);

struct fldLocalEnemyKey_tag
{
    u8 major[2];
    s16 minor;
    u8 unk4[6];
    s16 divIndex;
    u8 unkc[2];
    s16 flags;
};
SIZE_ASSERT(fldLocalEnemyKey_tag, 16);
OFFSET_ASSERT(fldLocalEnemyKey_tag, major, 0);
OFFSET_ASSERT(fldLocalEnemyKey_tag, minor, 2);
OFFSET_ASSERT(fldLocalEnemyKey_tag, unk4, 4);
OFFSET_ASSERT(fldLocalEnemyKey_tag, divIndex, 10);
OFFSET_ASSERT(fldLocalEnemyKey_tag, unkc, 12);
OFFSET_ASSERT(fldLocalEnemyKey_tag, flags, 14);

struct fldLocalEntryCount_tag
{
    u8 unk0[672];
    s64 pEntryData;
};
SIZE_ASSERT(fldLocalEntryCount_tag, 680);
OFFSET_ASSERT(fldLocalEntryCount_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEntryCount_tag, pEntryData, 672);

struct fldLocalEntryTable_tag
{
    u8 unk0[672];
    s64 pEntryData;
};
SIZE_ASSERT(fldLocalEntryTable_tag, 680);
OFFSET_ASSERT(fldLocalEntryTable_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEntryTable_tag, pEntryData, 672);

struct fldLocalFieldReadyWork_tag
{
    u8 unk0[128];
    s64 taskUid;
    u8 unk88[232];
    s64 pTask;
};
SIZE_ASSERT(fldLocalFieldReadyWork_tag, 376);
OFFSET_ASSERT(fldLocalFieldReadyWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalFieldReadyWork_tag, taskUid, 128);
OFFSET_ASSERT(fldLocalFieldReadyWork_tag, unk88, 136);
OFFSET_ASSERT(fldLocalFieldReadyWork_tag, pTask, 368);

struct fldLocalFieldWork_tag
{
    u8 unk0[248];
    gfdTaskParent_tag *parentTask;
};
SIZE_ASSERT(fldLocalFieldWork_tag, 256);
OFFSET_ASSERT(fldLocalFieldWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalFieldWork_tag, parentTask, 248);

struct fldLocalFindWork_tag
{
    s64 pOwner;
    u8 unk8[1120];
    s64 pFound;
    u8 unk470[2040];
    fldLocalMap_tag *pMap;
};
SIZE_ASSERT(fldLocalFindWork_tag, 3184);
OFFSET_ASSERT(fldLocalFindWork_tag, pOwner, 0);
OFFSET_ASSERT(fldLocalFindWork_tag, unk8, 8);
OFFSET_ASSERT(fldLocalFindWork_tag, pFound, 1128);
OFFSET_ASSERT(fldLocalFindWork_tag, unk470, 1136);
OFFSET_ASSERT(fldLocalFindWork_tag, pMap, 3176);

struct fldLocalHitQuery_tag
{
    u8 unk0[40];
    u8 hitFound;
    u8 stopOnHit;
    u8 unk2a[1];
    u8 useBullet;
    u8 unk2c[4];
};
SIZE_ASSERT(fldLocalHitQuery_tag, 48);
OFFSET_ASSERT(fldLocalHitQuery_tag, unk0, 0);
OFFSET_ASSERT(fldLocalHitQuery_tag, hitFound, 40);
OFFSET_ASSERT(fldLocalHitQuery_tag, stopOnHit, 41);
OFFSET_ASSERT(fldLocalHitQuery_tag, unk2a, 42);
OFFSET_ASSERT(fldLocalHitQuery_tag, useBullet, 43);
OFFSET_ASSERT(fldLocalHitQuery_tag, unk2c, 44);

struct fldLocalInfoRes_tag
{
    s64 pUnit;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk14[4];
};
SIZE_ASSERT(fldLocalInfoRes_tag, 24);
OFFSET_ASSERT(fldLocalInfoRes_tag, pUnit, 0);
OFFSET_ASSERT(fldLocalInfoRes_tag, posX, 8);
OFFSET_ASSERT(fldLocalInfoRes_tag, posY, 12);
OFFSET_ASSERT(fldLocalInfoRes_tag, posZ, 16);
OFFSET_ASSERT(fldLocalInfoRes_tag, unk14, 20);

struct fldLocalKeyParam_tag
{
    u8 unk0[2];
    s16 stage;
    u8 unk4[4];
};
SIZE_ASSERT(fldLocalKeyParam_tag, 8);
OFFSET_ASSERT(fldLocalKeyParam_tag, unk0, 0);
OFFSET_ASSERT(fldLocalKeyParam_tag, stage, 2);
OFFSET_ASSERT(fldLocalKeyParam_tag, unk4, 4);

struct fldLocalLookAtWork_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 subId;
    u8 unk1f4[172];
    s64 pNearby;
};
SIZE_ASSERT(fldLocalLookAtWork_tag, 680);
OFFSET_ASSERT(fldLocalLookAtWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalLookAtWork_tag, mapId, 496);
OFFSET_ASSERT(fldLocalLookAtWork_tag, subId, 498);
OFFSET_ASSERT(fldLocalLookAtWork_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalLookAtWork_tag, pNearby, 672);

struct fldLocalMapArea_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 subId;
    u8 unk1f4[10];
    s16 hidden;
};
SIZE_ASSERT(fldLocalMapArea_tag, 512);
OFFSET_ASSERT(fldLocalMapArea_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMapArea_tag, mapId, 496);
OFFSET_ASSERT(fldLocalMapArea_tag, subId, 498);
OFFSET_ASSERT(fldLocalMapArea_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalMapArea_tag, hidden, 510);

struct fldLocalMapIdWork_tag
{
    u8 unk0[496];
    s16 mapId;
    u8 unk1f2[9342];
    s64 unit;
    u8 unk2678[1503];
    u8 flags;
};
SIZE_ASSERT(fldLocalMapIdWork_tag, 11352);
OFFSET_ASSERT(fldLocalMapIdWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMapIdWork_tag, mapId, 496);
OFFSET_ASSERT(fldLocalMapIdWork_tag, unk1f2, 498);
OFFSET_ASSERT(fldLocalMapIdWork_tag, unit, 9840);
OFFSET_ASSERT(fldLocalMapIdWork_tag, unk2678, 9848);
OFFSET_ASSERT(fldLocalMapIdWork_tag, flags, 11351);

struct fldLocalMapKeyState_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 tileX;
    u8 unk1f4[6];
    s16 layer;
    u8 unk1fc[13];
    u8 flags;
    u8 unk20a[6];
};
SIZE_ASSERT(fldLocalMapKeyState_tag, 528);
OFFSET_ASSERT(fldLocalMapKeyState_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMapKeyState_tag, mapId, 496);
OFFSET_ASSERT(fldLocalMapKeyState_tag, tileX, 498);
OFFSET_ASSERT(fldLocalMapKeyState_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalMapKeyState_tag, layer, 506);
OFFSET_ASSERT(fldLocalMapKeyState_tag, unk1fc, 508);
OFFSET_ASSERT(fldLocalMapKeyState_tag, flags, 521);
OFFSET_ASSERT(fldLocalMapKeyState_tag, unk20a, 522);

struct fldLocalMapKey_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 areaId;
    u8 unk1f4[4];
};
SIZE_ASSERT(fldLocalMapKey_tag, 504);
OFFSET_ASSERT(fldLocalMapKey_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMapKey_tag, mapId, 496);
OFFSET_ASSERT(fldLocalMapKey_tag, areaId, 498);
OFFSET_ASSERT(fldLocalMapKey_tag, unk1f4, 500);

struct fldLocalMapMajorMinorKey_tag
{
    s16 major;
    s16 minor;
};
SIZE_ASSERT(fldLocalMapMajorMinorKey_tag, 4);
OFFSET_ASSERT(fldLocalMapMajorMinorKey_tag, major, 0);
OFFSET_ASSERT(fldLocalMapMajorMinorKey_tag, minor, 2);

struct fldLocalMapPos_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 tileX;
    u8 unk1f4[6];
    s16 layer;
};
SIZE_ASSERT(fldLocalMapPos_tag, 508);
OFFSET_ASSERT(fldLocalMapPos_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMapPos_tag, mapId, 496);
OFFSET_ASSERT(fldLocalMapPos_tag, tileX, 498);
OFFSET_ASSERT(fldLocalMapPos_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalMapPos_tag, layer, 506);

struct fldLocalMap_tag
{
    u8 unk0[72];
    u8 flags;
};
SIZE_ASSERT(fldLocalMap_tag, 73);
OFFSET_ASSERT(fldLocalMap_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMap_tag, flags, 72);

struct fldLocalMeshAnim_tag
{
    fldLocalMeshWork_tag *pMeshWork;
    s64 pAnimCtrl;
    s32 animIndex;
    u8 pad_14[4];
};
SIZE_ASSERT(fldLocalMeshAnim_tag, 24);
OFFSET_ASSERT(fldLocalMeshAnim_tag, pMeshWork, 0);
OFFSET_ASSERT(fldLocalMeshAnim_tag, pAnimCtrl, 8);
OFFSET_ASSERT(fldLocalMeshAnim_tag, animIndex, 16);

struct fldLocalMeshWork_tag
{
    u8 unk0[332];
    s32 flags;
};
SIZE_ASSERT(fldLocalMeshWork_tag, 336);
OFFSET_ASSERT(fldLocalMeshWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMeshWork_tag, flags, 332);

struct fldLocalNodePos_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(fldLocalNodePos_tag, 12);
OFFSET_ASSERT(fldLocalNodePos_tag, posX, 0);
OFFSET_ASSERT(fldLocalNodePos_tag, posY, 4);
OFFSET_ASSERT(fldLocalNodePos_tag, posZ, 8);

struct fldLocalObjList_tag
{
    s64 pEntries;
    u8 unk8[876];
    s16 count;
    u8 unk376[2];
};
SIZE_ASSERT(fldLocalObjList_tag, 888);
OFFSET_ASSERT(fldLocalObjList_tag, pEntries, 0);
OFFSET_ASSERT(fldLocalObjList_tag, unk8, 8);
OFFSET_ASSERT(fldLocalObjList_tag, count, 884);
OFFSET_ASSERT(fldLocalObjList_tag, unk376, 886);

struct fldLocalPCInfo_tag
{
    u8 unk0[496];
    s16 pcCellX;
    s16 pcCellY;
    u8 unk1f4[180];
    s64 pResUnit;
};
SIZE_ASSERT(fldLocalPCInfo_tag, 688);
OFFSET_ASSERT(fldLocalPCInfo_tag, unk0, 0);
OFFSET_ASSERT(fldLocalPCInfo_tag, pcCellX, 496);
OFFSET_ASSERT(fldLocalPCInfo_tag, pcCellY, 498);
OFFSET_ASSERT(fldLocalPCInfo_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalPCInfo_tag, pResUnit, 680);

struct fldLocalPosParam_tag
{
    s16 idMin;
    s16 idMax;
    u8 unk4[10];
    s16 dngId;
    s16 floorId;
};
SIZE_ASSERT(fldLocalPosParam_tag, 18);
OFFSET_ASSERT(fldLocalPosParam_tag, idMin, 0);
OFFSET_ASSERT(fldLocalPosParam_tag, idMax, 2);
OFFSET_ASSERT(fldLocalPosParam_tag, unk4, 4);
OFFSET_ASSERT(fldLocalPosParam_tag, dngId, 14);
OFFSET_ASSERT(fldLocalPosParam_tag, floorId, 16);

struct fldLocalResChgOwner_tag
{
    u8 unk0[248];
    s64 pParentTask;
};
SIZE_ASSERT(fldLocalResChgOwner_tag, 256);
OFFSET_ASSERT(fldLocalResChgOwner_tag, unk0, 0);
OFFSET_ASSERT(fldLocalResChgOwner_tag, pParentTask, 248);

struct fldLocalResChgUser_tag
{
    u8 unk0[248];
    s64 pParentTask;
};
SIZE_ASSERT(fldLocalResChgUser_tag, 256);
OFFSET_ASSERT(fldLocalResChgUser_tag, unk0, 0);
OFFSET_ASSERT(fldLocalResChgUser_tag, pParentTask, 248);

struct fldLocalResUnitSet_tag
{
    u8 unk0[704];
    s64 pUnitFirst;
    s64 pUnitSecond;
    s64 pUnitThird;
    s64 pUnitFourth;
};
SIZE_ASSERT(fldLocalResUnitSet_tag, 736);
OFFSET_ASSERT(fldLocalResUnitSet_tag, unk0, 0);
OFFSET_ASSERT(fldLocalResUnitSet_tag, pUnitFirst, 704);
OFFSET_ASSERT(fldLocalResUnitSet_tag, pUnitSecond, 712);
OFFSET_ASSERT(fldLocalResUnitSet_tag, pUnitThird, 720);
OFFSET_ASSERT(fldLocalResUnitSet_tag, pUnitFourth, 728);

struct fldLocalResrcKey_tag
{
    u8 resMajor[2];
    s16 resIndex;
    s16 resBank;
    u8 unk6[4];
    s16 animId;
    s16 animNo;
    s16 animSub;
    s32 animFlags;
    u8 unk14[4];
};
SIZE_ASSERT(fldLocalResrcKey_tag, 24);
OFFSET_ASSERT(fldLocalResrcKey_tag, resMajor, 0);
OFFSET_ASSERT(fldLocalResrcKey_tag, resIndex, 2);
OFFSET_ASSERT(fldLocalResrcKey_tag, resBank, 4);
OFFSET_ASSERT(fldLocalResrcKey_tag, unk6, 6);
OFFSET_ASSERT(fldLocalResrcKey_tag, animId, 10);
OFFSET_ASSERT(fldLocalResrcKey_tag, animNo, 12);
OFFSET_ASSERT(fldLocalResrcKey_tag, animSub, 14);
OFFSET_ASSERT(fldLocalResrcKey_tag, animFlags, 16);
OFFSET_ASSERT(fldLocalResrcKey_tag, unk14, 20);

struct fldLocalSafeRoom_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 subId;
    u8 unk1f4[10];
    s16 dngId;
    s16 floorId;
    u8 unk202[6];
};
SIZE_ASSERT(fldLocalSafeRoom_tag, 520);
OFFSET_ASSERT(fldLocalSafeRoom_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSafeRoom_tag, mapId, 496);
OFFSET_ASSERT(fldLocalSafeRoom_tag, subId, 498);
OFFSET_ASSERT(fldLocalSafeRoom_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalSafeRoom_tag, dngId, 510);
OFFSET_ASSERT(fldLocalSafeRoom_tag, floorId, 512);
OFFSET_ASSERT(fldLocalSafeRoom_tag, unk202, 514);

struct fldLocalSlotCount_tag
{
    u8 unk0[672];
    s64 pCountData;
};
SIZE_ASSERT(fldLocalSlotCount_tag, 680);
OFFSET_ASSERT(fldLocalSlotCount_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSlotCount_tag, pCountData, 672);

struct fldLocalSlotPtrTable_tag
{
    u8 unk0[672];
    s64 pSlotPtrData;
};
SIZE_ASSERT(fldLocalSlotPtrTable_tag, 680);
OFFSET_ASSERT(fldLocalSlotPtrTable_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSlotPtrTable_tag, pSlotPtrData, 672);

struct fldLocalSlotTable_tag
{
    u8 unk0[672];
    s64 pSlotData;
};
SIZE_ASSERT(fldLocalSlotTable_tag, 680);
OFFSET_ASSERT(fldLocalSlotTable_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSlotTable_tag, pSlotData, 672);

struct fldLocalSlotWork_tag
{
    u8 unk0[248];
    s64 pParentTask;
    u8 unk100[448];
    s64 pSlotA;
    s64 pSlotB;
    s64 pSlotC;
    s64 pSlotD;
};
SIZE_ASSERT(fldLocalSlotWork_tag, 736);
OFFSET_ASSERT(fldLocalSlotWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalSlotWork_tag, pParentTask, 248);
OFFSET_ASSERT(fldLocalSlotWork_tag, unk100, 256);
OFFSET_ASSERT(fldLocalSlotWork_tag, pSlotA, 704);
OFFSET_ASSERT(fldLocalSlotWork_tag, pSlotB, 712);
OFFSET_ASSERT(fldLocalSlotWork_tag, pSlotC, 720);
OFFSET_ASSERT(fldLocalSlotWork_tag, pSlotD, 728);

struct fldLocalState_tag
{
    u8 unk0[484];
    u8 flags;
    u8 unk1e5[3];
};
SIZE_ASSERT(fldLocalState_tag, 488);
OFFSET_ASSERT(fldLocalState_tag, unk0, 0);
OFFSET_ASSERT(fldLocalState_tag, flags, 484);
OFFSET_ASSERT(fldLocalState_tag, unk1e5, 485);

struct fldLocalStatusWork_tag
{
    u8 unk0[496];
    s16 dngMapId;
    s16 dngRoomId;
    u8 unk1f4[6];
    s16 dngSubId;
    u8 unk1fc[2];
    s16 recordId;
    s16 recordFlags;
    u8 unk202[7];
    u8 flags;
};
SIZE_ASSERT(fldLocalStatusWork_tag, 522);
OFFSET_ASSERT(fldLocalStatusWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalStatusWork_tag, dngMapId, 496);
OFFSET_ASSERT(fldLocalStatusWork_tag, dngRoomId, 498);
OFFSET_ASSERT(fldLocalStatusWork_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalStatusWork_tag, dngSubId, 506);
OFFSET_ASSERT(fldLocalStatusWork_tag, unk1fc, 508);
OFFSET_ASSERT(fldLocalStatusWork_tag, recordId, 510);
OFFSET_ASSERT(fldLocalStatusWork_tag, recordFlags, 512);
OFFSET_ASSERT(fldLocalStatusWork_tag, unk202, 514);
OFFSET_ASSERT(fldLocalStatusWork_tag, flags, 521);

struct fldLocalTarget_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[20];
    f32 dirX;
    f32 dirZ;
};
SIZE_ASSERT(fldLocalTarget_tag, 56);
OFFSET_ASSERT(fldLocalTarget_tag, unk0, 0);
OFFSET_ASSERT(fldLocalTarget_tag, posX, 16);
OFFSET_ASSERT(fldLocalTarget_tag, posY, 20);
OFFSET_ASSERT(fldLocalTarget_tag, posZ, 24);
OFFSET_ASSERT(fldLocalTarget_tag, unk1c, 28);
OFFSET_ASSERT(fldLocalTarget_tag, dirX, 48);
OFFSET_ASSERT(fldLocalTarget_tag, dirZ, 52);

struct fldLocalTaskFadeWork_tag
{
    u8 unk0[128];
    s64 taskSubKey;
    u8 unk88[232];
    s64 pTask;
};
SIZE_ASSERT(fldLocalTaskFadeWork_tag, 376);
OFFSET_ASSERT(fldLocalTaskFadeWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalTaskFadeWork_tag, taskSubKey, 128);
OFFSET_ASSERT(fldLocalTaskFadeWork_tag, unk88, 136);
OFFSET_ASSERT(fldLocalTaskFadeWork_tag, pTask, 368);

struct fldLocalTaskResrcWork_tag
{
    u8 unk0[496];
    s16 bgmNo;
    s16 subNo;
    u8 unk1f4[156];
    s64 pRes;
};
SIZE_ASSERT(fldLocalTaskResrcWork_tag, 664);
OFFSET_ASSERT(fldLocalTaskResrcWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalTaskResrcWork_tag, bgmNo, 496);
OFFSET_ASSERT(fldLocalTaskResrcWork_tag, subNo, 498);
OFFSET_ASSERT(fldLocalTaskResrcWork_tag, unk1f4, 500);
OFFSET_ASSERT(fldLocalTaskResrcWork_tag, pRes, 656);

struct fldLocalUmbrellaMainWorkView_tag
{
    u8 unk0[248];
    s64 pParentTask;
    u8 unk100[9584];
    s64 pAnimUnit;
};
SIZE_ASSERT(fldLocalUmbrellaMainWorkView_tag, 9848);
OFFSET_ASSERT(fldLocalUmbrellaMainWorkView_tag, unk0, 0);
OFFSET_ASSERT(fldLocalUmbrellaMainWorkView_tag, pParentTask, 248);
OFFSET_ASSERT(fldLocalUmbrellaMainWorkView_tag, unk100, 256);
OFFSET_ASSERT(fldLocalUmbrellaMainWorkView_tag, pAnimUnit, 9840);

struct fldLocalUnitFlagView_tag
{
    s64 waitAnim;
    u8 unk8[18];
    s16 unitId;
    u8 unk1c[4];
};
SIZE_ASSERT(fldLocalUnitFlagView_tag, 32);
OFFSET_ASSERT(fldLocalUnitFlagView_tag, waitAnim, 0);
OFFSET_ASSERT(fldLocalUnitFlagView_tag, unk8, 8);
OFFSET_ASSERT(fldLocalUnitFlagView_tag, unitId, 26);
OFFSET_ASSERT(fldLocalUnitFlagView_tag, unk1c, 28);

struct fldLocalUnitMode_tag
{
    u8 unk0[26];
    s16 mode;
    u8 unk1c[4];
};
SIZE_ASSERT(fldLocalUnitMode_tag, 32);
OFFSET_ASSERT(fldLocalUnitMode_tag, unk0, 0);
OFFSET_ASSERT(fldLocalUnitMode_tag, mode, 26);
OFFSET_ASSERT(fldLocalUnitMode_tag, unk1c, 28);

struct fldLocalWork_tag
{
    u8 unk0[672];
    s64 pBGMap;
};
SIZE_ASSERT(fldLocalWork_tag, 680);
OFFSET_ASSERT(fldLocalWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalWork_tag, pBGMap, 672);

struct fldLocal_B7FA00_ret_t
{
    u8 unk0[8];
    s32 floorCount;
};
SIZE_ASSERT(fldLocal_B7FA00_ret_t, 12);
OFFSET_ASSERT(fldLocal_B7FA00_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_B7FA00_ret_t, floorCount, 8);

struct fldLocal_B7FA60_ret_t
{
    u8 packNum;
    u8 packDivisor;
    u8 unk2[2];
    f32 packTime;
};
SIZE_ASSERT(fldLocal_B7FA60_ret_t, 8);
OFFSET_ASSERT(fldLocal_B7FA60_ret_t, packNum, 0);
OFFSET_ASSERT(fldLocal_B7FA60_ret_t, packDivisor, 1);
OFFSET_ASSERT(fldLocal_B7FA60_ret_t, unk2, 2);
OFFSET_ASSERT(fldLocal_B7FA60_ret_t, packTime, 4);

struct fldLocal_B86250_ret_t
{
};

struct fldLocal_B86360_ret_t
{
    u8 unk0[16];
    u8 flags;
    u8 unk11[1];
    u8 unk12;
};
SIZE_ASSERT(fldLocal_B86360_ret_t, 19);
OFFSET_ASSERT(fldLocal_B86360_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_B86360_ret_t, flags, 16);
OFFSET_ASSERT(fldLocal_B86360_ret_t, unk11, 17);
OFFSET_ASSERT(fldLocal_B86360_ret_t, unk12, 18);

struct fldLocal_B88300_ret_t
{
    u8 unk0[8];
    f32 unk8;
};
SIZE_ASSERT(fldLocal_B88300_ret_t, 12);
OFFSET_ASSERT(fldLocal_B88300_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_B88300_ret_t, unk8, 8);

struct fldLocal_B8D5E0_ret_t
{
    u8 unk0[72];
    s64 unk48;
};
SIZE_ASSERT(fldLocal_B8D5E0_ret_t, 80);
OFFSET_ASSERT(fldLocal_B8D5E0_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_B8D5E0_ret_t, unk48, 72);

union fldMainParam_tag_18_u
{
    u8 b[24];
    s16 h[12];
};
SIZE_ASSERT(fldMainParam_tag_18_u, 24);
OFFSET_ASSERT(fldMainParam_tag_18_u, b, 0);
OFFSET_ASSERT(fldMainParam_tag_18_u, h, 0);

struct fldMainParam_tag
{
    s16 major;
    s16 minor;
    s16 envMajor;
    s16 envMinor;
    s16 envSub;
    s16 divIndex;
    s16 posIndex;
    s16 atDngIndex;
    s16 buildID;
    s16 clTotalDay;
    s16 clTime;
    s16 clWeather;
    fldMainParam_tag_18_u calendar;
};
SIZE_ASSERT(fldMainParam_tag, 48);
OFFSET_ASSERT(fldMainParam_tag, major, 0);
OFFSET_ASSERT(fldMainParam_tag, minor, 2);
OFFSET_ASSERT(fldMainParam_tag, envMajor, 4);
OFFSET_ASSERT(fldMainParam_tag, envMinor, 6);
OFFSET_ASSERT(fldMainParam_tag, envSub, 8);
OFFSET_ASSERT(fldMainParam_tag, divIndex, 10);
OFFSET_ASSERT(fldMainParam_tag, posIndex, 12);
OFFSET_ASSERT(fldMainParam_tag, atDngIndex, 14);
OFFSET_ASSERT(fldMainParam_tag, buildID, 16);
OFFSET_ASSERT(fldMainParam_tag, clTotalDay, 18);
OFFSET_ASSERT(fldMainParam_tag, clTime, 20);
OFFSET_ASSERT(fldMainParam_tag, clWeather, 22);
OFFSET_ASSERT(fldMainParam_tag, calendar, 24);

struct fldMainWorkDngItem_tag
{
    u8 unk0[510];
    s16 tboxId;
    s16 tboxSub;
    u8 unk202[158];
    s64 pScene;
    u8 unk2a8[89784];
    u8 isSetup;
    u8 unk16161[31];
    u8 isBuilt;
    u8 unk16181[31];
    u8 isShown;
    u8 unk161a1[63];
    u8 questDone;
    u8 unk161e1[3103];
    s32 tableValue;
    s32 tableType;
    s32 tableKey;
    u8 unk16e0c[4];
    u8 isInit;
    u8 unk16e11[7];
};
SIZE_ASSERT(fldMainWorkDngItem_tag, 93720);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkDngItem_tag, tboxId, 510);
OFFSET_ASSERT(fldMainWorkDngItem_tag, tboxSub, 512);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk202, 514);
OFFSET_ASSERT(fldMainWorkDngItem_tag, pScene, 672);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk2a8, 680);
OFFSET_ASSERT(fldMainWorkDngItem_tag, isSetup, 90464);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk16161, 90465);
OFFSET_ASSERT(fldMainWorkDngItem_tag, isBuilt, 90496);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk16181, 90497);
OFFSET_ASSERT(fldMainWorkDngItem_tag, isShown, 90528);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk161a1, 90529);
OFFSET_ASSERT(fldMainWorkDngItem_tag, questDone, 90592);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk161e1, 90593);
OFFSET_ASSERT(fldMainWorkDngItem_tag, tableValue, 93696);
OFFSET_ASSERT(fldMainWorkDngItem_tag, tableType, 93700);
OFFSET_ASSERT(fldMainWorkDngItem_tag, tableKey, 93704);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk16e0c, 93708);
OFFSET_ASSERT(fldMainWorkDngItem_tag, isInit, 93712);
OFFSET_ASSERT(fldMainWorkDngItem_tag, unk16e11, 93713);

struct fldMainWorkMapUnit_tag
{
    u8 unk0[672];
    s64 pScene;
};
SIZE_ASSERT(fldMainWorkMapUnit_tag, 680);
OFFSET_ASSERT(fldMainWorkMapUnit_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkMapUnit_tag, pScene, 672);

struct fldMainWorkObjList_tag
{
    u8 unk0[496];
    s16 tboxId;
    s16 tboxSub;
    u8 unk1f4[172];
    s64 pScene;
    u8 unk2a8[90584];
    s32 objNum;
    u8 unk16484[1452];
    s32 entryNum;
    u8 unk16a34[4];
};
SIZE_ASSERT(fldMainWorkObjList_tag, 92728);
OFFSET_ASSERT(fldMainWorkObjList_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkObjList_tag, tboxId, 496);
OFFSET_ASSERT(fldMainWorkObjList_tag, tboxSub, 498);
OFFSET_ASSERT(fldMainWorkObjList_tag, unk1f4, 500);
OFFSET_ASSERT(fldMainWorkObjList_tag, pScene, 672);
OFFSET_ASSERT(fldMainWorkObjList_tag, unk2a8, 680);
OFFSET_ASSERT(fldMainWorkObjList_tag, objNum, 91264);
OFFSET_ASSERT(fldMainWorkObjList_tag, unk16484, 91268);
OFFSET_ASSERT(fldMainWorkObjList_tag, entryNum, 92720);
OFFSET_ASSERT(fldMainWorkObjList_tag, unk16a34, 92724);

struct fldMainWorkPart1F4_tag
{
    u8 unk0[496];
    s16 tboxId;
    s16 tboxSub;
};
SIZE_ASSERT(fldMainWorkPart1F4_tag, 500);
OFFSET_ASSERT(fldMainWorkPart1F4_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkPart1F4_tag, tboxId, 496);
OFFSET_ASSERT(fldMainWorkPart1F4_tag, tboxSub, 498);

struct fldMainWorkView1E5_tag
{
    u8 unk0[484];
    u8 flags;
};
SIZE_ASSERT(fldMainWorkView1E5_tag, 485);
OFFSET_ASSERT(fldMainWorkView1E5_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkView1E5_tag, flags, 484);

struct fldMainWorkView1E8B_tag
{
    u8 unk0[483];
    u8 flags;
    u8 unk1e4[4];
};
SIZE_ASSERT(fldMainWorkView1E8B_tag, 488);
OFFSET_ASSERT(fldMainWorkView1E8B_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkView1E8B_tag, flags, 483);
OFFSET_ASSERT(fldMainWorkView1E8B_tag, unk1e4, 484);

struct fldMainWorkView1F4_tag
{
    u8 unk0[496];
    s16 major;
    s16 minor;
};
SIZE_ASSERT(fldMainWorkView1F4_tag, 500);
OFFSET_ASSERT(fldMainWorkView1F4_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkView1F4_tag, major, 496);
OFFSET_ASSERT(fldMainWorkView1F4_tag, minor, 498);

struct fldPanelLocalTaskWork_tag
{
    u8 unk0[496];
    s16 mapId;
    s16 areaId;
    u8 unk1f4[6];
    s16 layerId;
    u8 unk1fc[13];
    u8 taskFlags;
};
SIZE_ASSERT(fldPanelLocalTaskWork_tag, 522);
OFFSET_ASSERT(fldPanelLocalTaskWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLocalTaskWork_tag, mapId, 496);
OFFSET_ASSERT(fldPanelLocalTaskWork_tag, areaId, 498);
OFFSET_ASSERT(fldPanelLocalTaskWork_tag, unk1f4, 500);
OFFSET_ASSERT(fldPanelLocalTaskWork_tag, layerId, 506);
OFFSET_ASSERT(fldPanelLocalTaskWork_tag, unk1fc, 508);
OFFSET_ASSERT(fldPanelLocalTaskWork_tag, taskFlags, 521);

struct fldPartyMaterialColor_tag
{
    fldPartyMaterialSlot_tag *pSlot;
    f32 colorR;
    f32 colorG;
    f32 colorB;
    s16 flags;
    u8 pad_16[2];
};
SIZE_ASSERT(fldPartyMaterialColor_tag, 24);
OFFSET_ASSERT(fldPartyMaterialColor_tag, pSlot, 0);
OFFSET_ASSERT(fldPartyMaterialColor_tag, colorR, 8);
OFFSET_ASSERT(fldPartyMaterialColor_tag, colorG, 12);
OFFSET_ASSERT(fldPartyMaterialColor_tag, colorB, 16);
OFFSET_ASSERT(fldPartyMaterialColor_tag, flags, 20);

struct fldPartyMaterialSlot_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fldPartyMaterialSlot_tag, 17);
OFFSET_ASSERT(fldPartyMaterialSlot_tag, unk0, 0);
OFFSET_ASSERT(fldPartyMaterialSlot_tag, flags, 16);

struct fldPauseFlags_tag
{
    u8 unk0[480];
    s64 flags;
};
SIZE_ASSERT(fldPauseFlags_tag, 488);
OFFSET_ASSERT(fldPauseFlags_tag, unk0, 0);
OFFSET_ASSERT(fldPauseFlags_tag, flags, 480);

struct fldResChgBuffer_tag
{
    u8 unk0[688];
    s64 unk2b0;
};
SIZE_ASSERT(fldResChgBuffer_tag, 696);
OFFSET_ASSERT(fldResChgBuffer_tag, unk0, 0);
OFFSET_ASSERT(fldResChgBuffer_tag, unk2b0, 688);

struct fldResChgLane_tag
{
    u8 unk0[688];
    s64 unk2b0;
};
SIZE_ASSERT(fldResChgLane_tag, 696);
OFFSET_ASSERT(fldResChgLane_tag, unk0, 0);
OFFSET_ASSERT(fldResChgLane_tag, unk2b0, 688);

struct fldResChgRoute_tag
{
    u8 unk0[688];
    s64 unk2b0;
};
SIZE_ASSERT(fldResChgRoute_tag, 696);
OFFSET_ASSERT(fldResChgRoute_tag, unk0, 0);
OFFSET_ASSERT(fldResChgRoute_tag, unk2b0, 688);

struct fldResChgSlots_tag
{
    u8 unk0[248];
    s64 pTaskParent;
    u8 unk100[448];
    s64 pFirst;
    s64 pSecond;
    s64 pThird;
    s64 pFourth;
};
SIZE_ASSERT(fldResChgSlots_tag, 736);
OFFSET_ASSERT(fldResChgSlots_tag, unk0, 0);
OFFSET_ASSERT(fldResChgSlots_tag, pTaskParent, 248);
OFFSET_ASSERT(fldResChgSlots_tag, unk100, 256);
OFFSET_ASSERT(fldResChgSlots_tag, pFirst, 704);
OFFSET_ASSERT(fldResChgSlots_tag, pSecond, 712);
OFFSET_ASSERT(fldResChgSlots_tag, pThird, 720);
OFFSET_ASSERT(fldResChgSlots_tag, pFourth, 728);

struct fldResChgStage_tag
{
    u8 unk0[688];
    s64 unk2b0;
};
SIZE_ASSERT(fldResChgStage_tag, 696);
OFFSET_ASSERT(fldResChgStage_tag, unk0, 0);
OFFSET_ASSERT(fldResChgStage_tag, unk2b0, 688);

struct fldResChgTrack_tag
{
    u8 unk0[688];
    s64 unk2b0;
};
SIZE_ASSERT(fldResChgTrack_tag, 696);
OFFSET_ASSERT(fldResChgTrack_tag, unk0, 0);
OFFSET_ASSERT(fldResChgTrack_tag, unk2b0, 688);

union fldResChgWork_tag_24_u
{
    u8 b[48];
    s16 h[24];
    s32 w[12];
    f32 f[12];
};
SIZE_ASSERT(fldResChgWork_tag_24_u, 48);
OFFSET_ASSERT(fldResChgWork_tag_24_u, b, 0);
OFFSET_ASSERT(fldResChgWork_tag_24_u, h, 0);
OFFSET_ASSERT(fldResChgWork_tag_24_u, w, 0);
OFFSET_ASSERT(fldResChgWork_tag_24_u, f, 0);

union fldResChgWork_tag_54_u
{
    u8 b[16];
    s16 h[8];
};
SIZE_ASSERT(fldResChgWork_tag_54_u, 16);
OFFSET_ASSERT(fldResChgWork_tag_54_u, b, 0);
OFFSET_ASSERT(fldResChgWork_tag_54_u, h, 0);

union fldResChgWork_tag_64_u
{
    u8 b[76];
    s16 h[38];
};
SIZE_ASSERT(fldResChgWork_tag_64_u, 76);
OFFSET_ASSERT(fldResChgWork_tag_64_u, b, 0);
OFFSET_ASSERT(fldResChgWork_tag_64_u, h, 0);

struct fldResChgWork_tag
{
    s16 state;
    s16 flag;
    u8 unk4[4];
    fldResChgWork_tag_8_t *pMainWork;
    s32 pcResState;
    s32 ptyResState[3];
    f32 ofsRad;
    fldResChgWork_tag_24_u animBuf;
    fldResChgWork_tag_54_u dbgTime;
    fldResChgWork_tag_64_u handles;
};
SIZE_ASSERT(fldResChgWork_tag, 176);
OFFSET_ASSERT(fldResChgWork_tag, state, 0);
OFFSET_ASSERT(fldResChgWork_tag, flag, 2);
OFFSET_ASSERT(fldResChgWork_tag, unk4, 4);
OFFSET_ASSERT(fldResChgWork_tag, pMainWork, 8);
OFFSET_ASSERT(fldResChgWork_tag, pcResState, 16);
OFFSET_ASSERT(fldResChgWork_tag, ptyResState, 20);
OFFSET_ASSERT(fldResChgWork_tag, ofsRad, 32);
OFFSET_ASSERT(fldResChgWork_tag, animBuf, 36);
OFFSET_ASSERT(fldResChgWork_tag, dbgTime, 84);
OFFSET_ASSERT(fldResChgWork_tag, handles, 100);

struct fldResChgWork_tag_8_t
{
    u8 unk0[680];
    fldResChgWork_tag_8_t_2A8_t *unk2a8;
    u8 unk2b0[8];
    fldResChgWork_tag_8_t_2B8_t *unk2b8;
    fldResChgWork_tag_8_t_2C0_t *unk2c0;
    fldResChgWork_tag_8_t_2C8_t *unk2c8;
    fldResChgWork_tag_8_t_2D0_t *unk2d0;
    fldResChgWork_tag_8_t_2D8_t *unk2d8;
    u8 unk2e0[488];
    fldResChgWork_tag_8_t_4C8_t *unk4c8;
    fldResChgWork_tag_8_t_4D0_t *unk4d0;
    fldResChgWork_tag_8_t_4D8_t *unk4d8;
    fldResChgWork_tag_8_t_4E0_t *unk4e0;
    fldResChgWork_tag_8_t_4E8_t *unk4e8;
    u8 unk4f0[8576];
    fldResChgLane_tag *unk2670;
    u8 unk2678[3880];
    fldResChgRoute_tag *unk35a0;
    u8 unk35a8[1656];
    fldResChgStage_tag *unk3c20;
    u8 unk3c28[1656];
    fldResChgBuffer_tag *unk42a0;
    u8 unk42a8[1656];
    fldResChgTrack_tag *unk4920;
};
SIZE_ASSERT(fldResChgWork_tag_8_t, 18728);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2a8, 680);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2b0, 688);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2b8, 696);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2c0, 704);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2c8, 712);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2d0, 720);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2d8, 728);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2e0, 736);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk4c8, 1224);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk4d0, 1232);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk4d8, 1240);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk4e0, 1248);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk4e8, 1256);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk4f0, 1264);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2670, 9840);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk2678, 9848);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk35a0, 13728);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk35a8, 13736);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk3c20, 15392);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk3c28, 15400);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk42a0, 17056);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk42a8, 17064);
OFFSET_ASSERT(fldResChgWork_tag_8_t, unk4920, 18720);

struct fldResChgWork_tag_8_t_2A8_t
{
    u8 unk0[16];
    u8 unk10;
    u8 unk11[15];
    s16 unk20;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2A8_t, 34);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2A8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2A8_t, unk10, 16);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2A8_t, unk11, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2A8_t, unk20, 32);

struct fldResChgWork_tag_8_t_2B8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2B8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2B8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2B8_t, unk10, 16);

struct fldResChgWork_tag_8_t_2C0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2C0_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2C0_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2C0_t, unk10, 16);

struct fldResChgWork_tag_8_t_2C8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2C8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2C8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2C8_t, unk10, 16);

struct fldResChgWork_tag_8_t_2D0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2D0_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2D0_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2D0_t, unk10, 16);

struct fldResChgWork_tag_8_t_2D8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2D8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2D8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2D8_t, unk10, 16);

struct fldResChgWork_tag_8_t_4C8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4C8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4C8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4C8_t, unk10, 16);

struct fldResChgWork_tag_8_t_4D0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4D0_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4D0_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4D0_t, unk10, 16);

struct fldResChgWork_tag_8_t_4D8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4D8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4D8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4D8_t, unk10, 16);

struct fldResChgWork_tag_8_t_4E0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4E0_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4E0_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4E0_t, unk10, 16);

struct fldResChgWork_tag_8_t_4E8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4E8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4E8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4E8_t, unk10, 16);

struct fldResIdTable_tag
{
    u8 unk0[93912];
    s64 lockResId;
    s64 loadResId;
    s64 holdResId;
    s64 cacheResId;
    s64 queueResId;
    s64 pendingResId;
    s64 staleResId;
    s64 bindResId;
};
SIZE_ASSERT(fldResIdTable_tag, 93976);
OFFSET_ASSERT(fldResIdTable_tag, unk0, 0);
OFFSET_ASSERT(fldResIdTable_tag, lockResId, 93912);
OFFSET_ASSERT(fldResIdTable_tag, loadResId, 93920);
OFFSET_ASSERT(fldResIdTable_tag, holdResId, 93928);
OFFSET_ASSERT(fldResIdTable_tag, cacheResId, 93936);
OFFSET_ASSERT(fldResIdTable_tag, queueResId, 93944);
OFFSET_ASSERT(fldResIdTable_tag, pendingResId, 93952);
OFFSET_ASSERT(fldResIdTable_tag, staleResId, 93960);
OFFSET_ASSERT(fldResIdTable_tag, bindResId, 93968);

struct fldResTaskList_tag
{
    u8 unk0[94352];
    s64 pHead;
};
SIZE_ASSERT(fldResTaskList_tag, 94360);
OFFSET_ASSERT(fldResTaskList_tag, unk0, 0);
OFFSET_ASSERT(fldResTaskList_tag, pHead, 94352);

struct fldRouteKey_tag
{
    u8 major[2];
    s16 minor;
    u8 unk4[6];
    s16 divIndex;
    u8 unkc[4];
};
SIZE_ASSERT(fldRouteKey_tag, 16);
OFFSET_ASSERT(fldRouteKey_tag, major, 0);
OFFSET_ASSERT(fldRouteKey_tag, minor, 2);
OFFSET_ASSERT(fldRouteKey_tag, unk4, 4);
OFFSET_ASSERT(fldRouteKey_tag, divIndex, 10);
OFFSET_ASSERT(fldRouteKey_tag, unkc, 12);

struct fldStateFlags_tag
{
    u8 unk0[482];
    u8 flags;
    u8 unk1e3[5];
};
SIZE_ASSERT(fldStateFlags_tag, 488);
OFFSET_ASSERT(fldStateFlags_tag, unk0, 0);
OFFSET_ASSERT(fldStateFlags_tag, flags, 482);
OFFSET_ASSERT(fldStateFlags_tag, unk1e3, 483);

struct fldStateInitParam_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldStateInitParam_tag, 80);
OFFSET_ASSERT(fldStateInitParam_tag, unk0, 0);
OFFSET_ASSERT(fldStateInitParam_tag, pWork, 72);

struct fldSubBGMapRef_tag
{
    u8 unk0[672];
    s64 pBgMap;
};
SIZE_ASSERT(fldSubBGMapRef_tag, 680);
OFFSET_ASSERT(fldSubBGMapRef_tag, unk0, 0);
OFFSET_ASSERT(fldSubBGMapRef_tag, pBgMap, 672);

struct fldTaskListEntry_tag
{
    s64 taskUid;
    s64 pTask;
    u8 unk10[8];
    s32 state;
    u8 unk1c[4];
};
SIZE_ASSERT(fldTaskListEntry_tag, 32);
OFFSET_ASSERT(fldTaskListEntry_tag, taskUid, 0);
OFFSET_ASSERT(fldTaskListEntry_tag, pTask, 8);
OFFSET_ASSERT(fldTaskListEntry_tag, unk10, 16);
OFFSET_ASSERT(fldTaskListEntry_tag, state, 24);
OFFSET_ASSERT(fldTaskListEntry_tag, unk1c, 28);

struct fldTaskWorkHead_tag
{
    u8 unk0[482];
    u8 headFlags;
};
SIZE_ASSERT(fldTaskWorkHead_tag, 483);
OFFSET_ASSERT(fldTaskWorkHead_tag, unk0, 0);
OFFSET_ASSERT(fldTaskWorkHead_tag, headFlags, 482);

struct sub_B7BDA0_ret_t
{
    u8 unk0[32];
    u8 hitId;
    u8 unk21[1];
    s16 hitValue;
};
SIZE_ASSERT(sub_B7BDA0_ret_t, 36);
OFFSET_ASSERT(sub_B7BDA0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B7BDA0_ret_t, hitId, 32);
OFFSET_ASSERT(sub_B7BDA0_ret_t, unk21, 33);
OFFSET_ASSERT(sub_B7BDA0_ret_t, hitValue, 34);

struct sub_B7EB00_ret_t
{
    u8 unk0[7];
    u8 level;
};
SIZE_ASSERT(sub_B7EB00_ret_t, 8);
OFFSET_ASSERT(sub_B7EB00_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B7EB00_ret_t, level, 7);

struct sub_B7EB40_ret_t
{
    u8 unk0[48];
    f32 unk30;
    u8 unk34[4];
    f32 unk38;
    u8 unk3c[900];
    s32 listNum;
};
SIZE_ASSERT(sub_B7EB40_ret_t, 964);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk30, 48);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk34, 52);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk38, 56);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk3c, 60);
OFFSET_ASSERT(sub_B7EB40_ret_t, listNum, 960);

struct sub_B7EB70_ret_t
{
    u8 unk0[816];
    s32 updatedNum;
    u8 unk334[92];
    u8 unk390;
    u8 unk391;
    u8 unk392;
    u8 unk393;
    u8 unk394[1356];
    s32 queuedNum;
    u8 unk8e4[92];
    u8 unk940;
    u8 unk941;
    u8 unk942;
    u8 unk943;
};
SIZE_ASSERT(sub_B7EB70_ret_t, 2372);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B7EB70_ret_t, updatedNum, 816);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk334, 820);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk390, 912);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk391, 913);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk392, 914);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk393, 915);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk394, 916);
OFFSET_ASSERT(sub_B7EB70_ret_t, queuedNum, 2272);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk8e4, 2276);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk940, 2368);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk941, 2369);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk942, 2370);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk943, 2371);

#ifdef __cplusplus
extern "C" {
#endif
char fldLocalCheckRayHitEx(fldMainWork_tag *pWork, _VmathVector3 *pSPos, _VmathVector3 *pEPos, _VmathVector3 *pClsPos, _VmathVector3 *pNorm);
char fldLocalCheckCapsuleHitEx(fldMainWork_tag *pWork, _VmathVector3 *pSPos, _VmathVector3 *pEPos, f32 radius, _VmathVector3 *pClsPos, _VmathVector3 *pNorm);
s64 fldLocalCheckCapsuleHit(fldLocalCtx_tag *a0, void *a1, void *a2, void *a3, void *a4, f32 a5);
char fldLocalCheckGroundPos(fldMainWork_tag *pWork, _VmathVector3 *pPos, f32 upY, f32 downY);
char fldLocalCheckHit(fldMainWork_tag *pWork, void *pFunc, collisWork_tag *pCollisWork);
char checkRayHitFunc(void *pBltSystem, void *pBltObject, collisWork_tag *pCollisWork);
char checkCapsuleHitFunc(void *pBltSystem, void *pBltObject, collisWork_tag *pCollisWork);
s64 fldLocalSlideAlongHit(fldMainWork_tag *a1, appResrcUnit_tag *a1_, s32 a3, _VmathVector3 *a4, f32 a5, f32 a6);
s64 fldLocalFindCellObj(fldLocalFindWork_tag *a0, s16 a1, s16 a2);
s64 fldLocalCheckIdPair(u32 index, u32 id);
void fldLocalUpdateResrc(fldLocalTaskResrcWork_tag *a0);
void fldLocalUpdateBulletObjects(fldLocalBulletWork_tag *a0);
void bgResrcPhysicsSetup(s64 *a1);
s64 fldLocalForEachPhysObj(appResrcUnit_tag *a0, u64 a1, fldLocalHitQuery_tag *a2);
s64 fldLocalForEachPhysObj_0(fldLocalObjList_tag *list, s64(*fn)(s64, s64, u8 *), u8 *arg);
s64 fldLocalGetEntry(fldLocalEntryTable_tag *a0, u32 a1);
u32 fldLocalGetEntryCount(fldLocalEntryCount_tag *a0);
s64 fldLocalGetSlot(fldLocalSlotTable_tag *a0, u32 a1);
fldLocalTarget_tag *fldLocalGetTarget(fldLocalCamWork_tag *a0, u32 a1);
u32 fldLocalGetSlotCount(fldLocalSlotCount_tag *a0);
sub_B7BDA0_ret_t *fldLocalGetSlotPtr(fldLocalSlotPtrTable_tag *a0, u32 a1);
fldPos_tag *fldLocalGetHitPos(fldLocalCtx_tag *a0, u32 a1);
s64 fldLocalGetParamValue(fldLocalCtx_tag *ctx, u32 arg);
fldCPos_tag *fldLocalGetCPos(fldMainWork_tag *pWork, s32 id);
char fldLocalCheckCPosEnable(fldCPos_tag *pCPos, s32 order);
fldEnmyPath_tag *fldLocalGetEnmyPath(fldMainWork_tag *pWork, s32 id);
fldEnmySpawn_tag *fldLocalGetEnmySpawn(fldMainWork_tag *pWork, s32 id);
s64 fldLocalCheckEnemyLimit(fldEnemyCtx_tag *a0, s32 a1);
s64 fldLocalCheckEnemySpawn(fldLocalEnemyCtx_tag *a0, s32 a1);
u32 *fldLocalGetDataNum(fldLocalCtx_tag *a0);
s32 fldLocalGetEncountPackNo(fldMainWork_tag *pWork);
s32 fldLocalGetEncountID(u32 no, s32 type);
s64 fldLocalGetEncountEnemyId(void *a0, s32 a1);
s64 fldLocalGetEncountEnemyIdFiltered(u32 a0, void *a1, char a2, s32 *a3);
s64 fldLocalGetSymbolModelNoFromArg(fldLocalMapKey_tag *a0, s32 a1);
s64 fldLocalGetSymbolModelNo(s64 a1, s64 a1_, s64 a3);
s64 fldEnemyGetKindIndex(s64 a1);
s64 fldLocalGetSummonRandom(void);
u32 fldLocalGetDataValue(u16 id);
s64 fldLocalSetEnemyLayout(fldMainWork_tag *a0);
s64 fldLocalApplyEnemyBlock(fldMainWork_tag *a1);
void enemySetup(fldMainWork_tag *pWork);
s32 *fldLocalGetDngSubRouteParam(fldMainWork_tag *work, s64 *outPtr);
s64 fldMapGetUnitCount(fldMainWorkMapUnit_tag *a0);
sub_B7EB00_ret_t *fldMapGetUnit(fldMainWorkMapUnit_tag *a0, u32 a1);
sub_B7EB40_ret_t *fldEnemyGetNearList(fldNearEnemyHolder_tag *a0);
sub_B7EB70_ret_t *fldMapUpdateObjList(fldMainWorkObjList_tag *a0);
s64 fldMapCollectDngItemPos(fldMainWorkDngItem_tag *a0);
void fldPanelUpdateStampFlags(fldMainWorkPart1F4_tag *a0);
void fldMainResetFlags(void);
u16 *fldLocalFindCPosEntry(u16 a1, u16 a1_);
fldDoorAnim_tag *getDoorTable(u16 major, u16 minor);
s64 fldLocalInitCPosLoopArg(fldMainWork_tag *a1, fldLocalCPosParam_tag *a1_, _VmathVector3 *a2);
void fldLocalInitCPosLoop(fldMainWork_tag *a0, fldLocalCPosParam_tag *a1, _VmathVector3 *a2, char a3, f32 a4);
s64 fldLocalFindResourceListIndexByMap(s64 a1, s64 a1_);
s64 fldLocalFindRecordIndex(u16 key, u16 subKey);
fldLocal_B7FA00_ret_t *fldLocalGetATDngFloorTable(s64 a1);
fldLocal_B7FA60_ret_t *fldLocalGetATDngPackInfo(s64 a1);
s64 fldLocalGetATDngFloorValueA(s64 a1, s64 a1_);
s64 fldLocalGetATDngFloorValueB(s64 a1, s64 a1_);
s64 fldLocalClampATDngFloorId(s64 a1);
s64 fldLocalGetResrcUnit(fldLocalCamWork_tag *a0, s32 a1);
s32 fldLocalGetMonotonePower(fldLocalState_tag *state);
s32 fldLocalGetMonotoneVisible(fldLocalState_tag *state);
s64 fldLocalSetGameValueIfEnabled(fldMainWorkView1E5_tag *a1, u32 value);
s64 fldLocalCallGameIfEnabledVoid(s64 a1);
s64 fldLocalCheckFlag(s64 pWork, s64 flagId);
s64 fldLocalSetGameFlagIfEnabled(fldMainWorkView1E5_tag *a1, u32 value);
u16 *fldLocalFindRecord(u16 id);
s64 fldLocalCheckAlwaysTrue(void);
s64 fldLocalCheckGroundFlag(void);
s64 fldLocalCheckFlagPair(void);
s64 fldLocalCheckRollEnable(void);
s64 fldLocalCheckMoveFlag(void);
char fldLocalCheckJumpEnable(void);
char fldLocalCheckClimbFallEnable(void);
s64 fldLocalCheckCoverEnable_0(void);
s64 fldLocalCheckCoverRunEnable(void);
s64 fldLocalCheckCPosTargetEnable(void);
s64 fldLocalCheckEnemyEnabled(void);
s64 fldLocalCheckAlertMax(void);
s64 fldLocalCheckSafeRoomFlag(void);
s64 fldLocalCheckMoveEnable(void);
s64 fldLocalCheckPanelFlagOff(void);
s64 fldLocalCheckLockFlag(void);
s64 fldLocalCanPlayBgm(void);
s64 fldLocalCheckSubmodeEnable(void);
s64 fldLocalCheckInitEnable(void);
s64 fldLocalCheckEncountEnable(void);
s64 fldLocalCheckSystemFlag(void);
s64 fldLocalCheckEncountFlagBeforeBattle(void);
s64 fldLocalGetMapFlagValue(void);
s64 fldLocalCheckEnemyMoveEnable(void);
char fldLocalCheckActionAuto(void);
s64 fldLocalAlwaysFalse(void);
s64 fldLocalCheckMainFlagClear(void);
s64 fldLocalGetStubFlag(void);
s64 fldLocalCheckSpecialFlag(void);
s64 fldLocalCheckMainUpdateMode(void);
s64 fldLocalCheckMainUpdateSubMode(void);
s64 fldLocalAlwaysFalseBattle(void);
s64 fldLocalCheckGameFlag(void);
s64 fldLocalCheckMorganaBagFlagClear(void);
s64 fldLocalCheckStateFlagClear(void);
char fldLocalCheckDungeonSearchModeEnable(void);
s64 fldLocalCheckPartyFlag(s64 partyId);
s64 fldLocalSetFieldFlag(s64 a1);
s64 fldLocalSetChanceEncountEnable(s64 enable);
s64 fldLocalGetSceneFlagValue(void);
s64 fldLocalCheckBossScript(void);
s64 fldLocalSetPinchEncountEnable(s64 enable);
s64 fldLocalGetPCAttachFlag(void);
s64 fldLocalCheckUmbrellaFlag(void);
void fclCmbMisc_SetAccidentUp(char flag);
s64 fldLocalCheckLockFlag_0(void);
void fldLocalSetSixSenseUsing(char flag);
s64 fldLocalCheckResChgFlag(void);
s64 fldLocalCheckStateHitEnable(void);
s64 fldLocalCheckStateHitBlock(void);
bool fldLocalGetFlagBase(void);
s64 fldLocalCheckPartyEnable(void);
s64 fldLocalCheckDungeonAttachEnable(void);
s64 fldLocalCheckFlagEnabled(void);
s64 fldLocalCheckEnemyLayoutFlag(void);
s64 fldLocalCheckMmtFlagClear(void);
s64 fldLocalCheckEnemyLayoutAltFlag(void);
s64 fldLocalCheckEncountRate(void);
s64 fldLocalCheckMainFlag(void);
bool fldLocalGetFlagCurrent(void);
bool fldLocalGetFlagPrevious(void);
bool fldLocalGetFlagCamera(void);
s64 fldLocalCheckMoveFlag_0(void);
s64 fldLocalCheckStealthFlag(void);
s64 fldLocalGetGlobalValue14(void);
bool fldLocalCheckFlagUnset(void);
bool fldLocalGetFlagLocal(void);
bool fldLocalCheckFlagUnsetMenu(void);
s64 fldLocalGetZeroValue(void);
s64 fldLocalCheckMainUpdateFlag(void);
s64 fldLocalCheckMmtMapFlag(void);
void fldLocalSetDungeonFlag(bool on);
bool fldLocalGetDungeonFlag(void);
bool fldLocalCheckDungeonFlagUnset(void);
bool fldLocalCheckNotInDayRange(void);
bool fldLocalGetMenuFlag(void);
s64 fldLocalCheckATDngFlag(void);
s64 fldLocalCheckMementosFlag(void);
s64 fldLocalGetNullValue(void);
s64 fldLocalCheckCarTalkFlag(void);
bool fldLocalGetFieldFlag(void);
bool fldLocalGetScriptFlag(void);
bool fldLocalCheckScriptFlagUnset(void);
s64 fldLocalCheckEncountRateUpFlag(void);
s64 fldLocalCheckEncountRateBaseFlag(void);
f32 fldLocalGetAlertAddValue(void);
f32 fldLocalGetAlertDecRate(void);
u32 fldLocalGetAlertValue_0(void);
u8 fldLocalGetAlertDecValue(void);
s64 fldLocalGetAlertDays(void);
f32 fldLocalGetAlertRate_0(void);
s64 fldLocalCheckFlagOff(void);
void fldLocalSetBossScript(char flag);
s64 fldLocalSetSpotFlag(s32 isSet);
s64 fldLocalCheckSpotFlag(void);
s64 fldLocalCheckBattleFlag(void);
s64 fldLocalFieldFlagSet(s64 a1);
s64 fldLocalFieldFlagGet(void);
s64 fldLocalCheckBkupFieldFlag(void);
s64 fldLocalCheckCalDayFlag(void);
s64 fldLocalGetTBoxCounter(s64 a1);
s64 fldLocalSetTBoxCounter(s64 a1, s64 a1_);
s64 fldLocalSubCounterClamped(s32 value);
void fldLocalAddCounter178(s32 amount);
void fldLocalAddCounter179(s32 amount);
s64 fldLocalAddCounterA(s32 value);
s64 fldLocalAddCounterB(s32 value);
s64 fldLocalAddGlobalCounter168(s64 a1);
s64 fldLocalSetCounter(s32 value);
u8 fldLocalGetMode(void);
fldLocalWork_tag *fldLocalSetMode(u8 mode);
void fldLocalClearWork(void);
bool fldLocalCheckFlagClear(void);
datLocalWork_tag *fldLocalSetFixBgm(s32 bgmId);
s64 fldLocalGetBgmNo(void);
void fldLocalSetFlag_0(s32 a0);
datLocalWork_tag *fldLocalClearGlobalFlags(s32 mask);
s64 fldLocalCheckLocalSaveFlag(s64 a1);
void fldLocalSetCount(u16 a0);
s64 fldLocalGetSaveCount(void);
void fldLocalSetPercent(u8 a0);
s64 fldLocalGetSavePercent(void);
void fldLocalSetRestCount(u8 a0);
u8 fldLocalGetRestCount(void);
void fldLocalSetRestCount_0(u8 a0);
u8 fldLocalGetRestCount_0(void);
u16 fldLocalGetCount(void);
void fldLocalSetRangeId(s16 a0);
s64 fldLocalGetRangeValue(void);
datLocalWork_tag *fldLocalSetRangeValue(s32 value);
fldLocalWork_tag *fldLocalResetCounts(void);
s64 fldLocalGetIndexedCounter(u32 index);
s64 fldLocalSplitPackedCount(u16 *pHigh, u16 *pLow);
s64 fldLocalCheckSymbolFlag(s64 a1);
s64 fldLocalCalPeriodCheck(void);
s64 fldLocalCheckTBoxOpenFlag(s16 type);
s64 fldLocalClearMainFlag(void);
s64 fldLocalStartFlagsSet(void);
s64 fldLocalCheckMainFlagOff(void);
s64 fldLocalSetGameStateFlags(void);
s64 fldLocalFirstEventPendingCheck(void);
s64 fldLocalCheckPlayerSkill(void);
fldLastCall_tag *fldLocalLastCallGet(void);
s64 fldLocalLastCallDayGet(void);
s64 fldLocalLastCallTimeGet(void);
s64 fldLocalFieldStart(s16 posIndex);
s64 fldLocalBackupFieldLoad(void);
s64 fldLocalGetMainPhase(void);
void fldLocalSetTransformType(s64 a0);
s64 fldLocalGetSubPhase(void);
void fldLocalSetTransformStage(s64 a0);
s64 fldLocalCallFieldTask(gfdTask_tag *a1);
void fldLocalTaskWorkFree(gfdTask_tag *a0);
bool fldLocalCheckNotDngMapParam(s16 *a1);
bool fldLocalCheckDngMapParam(s16 *a1);
bool fldLocalIsSpecialMajor(fldMainParam_tag *a0);
bool fldLocalCheckBlockParamEnabled(fldLocalBlockParam_tag *a0);
bool fldLocalCheckUnitState(fldLocalKeyParam_tag *a0);
s64 fldLocalHasAtDungeon(fldMainParam_tag *a0);
s64 fldCmnGetCrouchOnly(fldMainParam_tag *a0);
bool fldLocalAtDngIndexCheckHigh(fldAtDngIndex_tag *a0);
bool fldLocalCheckIdPair_0(fldLocalPosParam_tag *a0);
s64 fldLocalSearchFieldTable(fldFieldTable_tag *a0, s32 a1, s16 a2, char a3, u8 *a4);
bool fldLocalFcidCheckEnable(fldMainParam_tag *a0);
bool fldLocalCheckDngMapMajor(s16 *a1);
bool fldLocalCheckNotDngMapMajor(s16 *a1);
char fldLocalCheckEnemyAppearParam(fldMainParam_tag *pParam);
bool fldLocalCheckDngMapExceptMap190(fldLocalMapMajorMinorKey_tag *a0);
bool fldLocalMajorCheckEnable(fldMainParam_tag *a1);
bool fldLocalCheckNotDngMapKey(s16 *a1);
bool fldLocalAllowDenyListCheck(fldMainParam_tag *a0);
s64 fldLocalCheckFieldTableParam(fldMainParam_tag *a0);
bool fldLocalAtDngPackCheckOpen(fldAtDngPackKey_tag *a0);
bool fldLocalCheckDngMapFlagPairClear(s16 *a1);
s64 fldLocalCheckEnemyTableParam(fldLocalEnemyKey_tag *a0);
s64 fldLocalDngSubRouteCheck(fldRouteKey_tag *key);
s64 fldLocalCheckSubTable20Key(fldRouteKey_tag *a0);
bool fldLocalKeyListCheck(fldMainParam_tag *a0);
bool fldLocalCheckMajorNormal(fldMainWork_tag *a0);
bool fldLocalCheckMajor22(fldMainWork_tag *a0);
char fldLocalCheckDungeon(fldMainWork_tag *pWork);
s64 fldLocalCheckDungeonArea(fldLocalMapArea_tag *a0);
s64 fldLocalMainCrouchGetOnly(fldMainWork_tag *a0);
char fldLocalCheckDngSubRoute(fldMainWork_tag *pWork);
bool fldLocalCheckSpecialMap(fldLocalMapKey_tag *a0);
s64 fldLocalCheckFlagPair_0(fldLocalMainWorkView_tag *a0);
bool fldLocalMainAtDngCheckHigh(fldMainWork_tag *a0);
s64 fldLocalCheckSafeRoom(fldLocalSafeRoom_tag *room);
bool fldLocalCheckDngMapWorkView(fldMainWorkView1F4_tag *a0);
bool fldLocalCheckDngEnterable(fldDngEnterCheck_tag *a0);
bool fldLocalCheckAtDngPackActive(fldMainWork_tag *a0);
bool fldLocalCheckNotDngMapWorkView(fldMainWorkView1F4_tag *a0);
char fldLocalCheckEnemyAppear(fldMainWork_tag *pWork);
bool fldLocalCheckDngMapWorkViewExceptMap190(fldMainWorkView1F4_tag *a0);
s64 fldLocalCheckSafeRoomEnterable(fldLocalSafeRoom_tag *a0);
bool fldLocalCheckNotDngMapWorkViewMajor(fldMainWorkView1F4_tag *a0);
s64 fldLocalCheckWorkAllowDenyList(fldMainWork_tag *a0);
bool fldLocalCheckMorganaBagUsable(fldDngMapEntry_tag *a0);
bool fldLocalMainStateCheck(fldMainWork_tag *a0);
s64 fldLocalCheckMapKeyInFieldTable(fldLocalMapPos_tag *a0);
char fldLocalCheckMorganaFollow(fldMainWork_tag *pWork);
bool fldLocalCheckWorkViewDngFlagPairClear(fldMainWorkView1F4_tag *a0);
s64 fldLocalCheckEnemyTableEntry(fldEnemyTableSearchKey_tag *a0);
s64 fldLocalCheckDngRouteEntry(fldLocalCmnScrState_tag *a0);
s64 fldLocalCheckSubTable20Entry(fldLocalCmnScrState_tag *a0);
s64 fldLocalCheckAtDngPos(fldAtDngPos_tag *a0);
bool fldLocalCheckWeatherAllowed(fldMainWorkView1F4_tag *a0);
char fldLocalCheckPCThiefCostume(fldMainWork_tag *pWork);
s64 fldLocalCheckEnemySpawnCondition(fldLocalCmnScrState_tag *a0);
s64 fldLocalCheckSpawnTableMiss(fldLocalCmnScrState_tag *a0);
s64 fldLocalMapFlagCheck(fldLocalMapArea_tag *a0);
s64 fldLocalSubFlagCheck(fldSubBGMapRef_tag *a0);
s64 fldLocalCheckTable14Entry(fldLocalMapPos_tag *pos);
s64 fldLocalCheckAlertEnable(fldLocalMapArea_tag *a0);
s64 fldLocalCheckAlertArea(fldLocalMapArea_tag *a0);
bool fldLocalCheckHitEnable(fldDngMapEntry_tag *a0);
s64 fldLocalCheckAlertZero(fldLocalMapArea_tag *a0);
s64 fldLocalCheckAlertOver80(fldLocalMapArea_tag *a0);
s64 fldLocalCheckAlertHighEnemy(fldLocalMapArea_tag *a0);
s64 fldLocalCheckAlertOver60(fldLocalMapArea_tag *a0);
s64 fldLocalCheckAlertHighMain(fldLocalMapArea_tag *a0);
s64 fldLocalCheckMapEnemyAlert(fldLocalMapWork_tag *a0);
s64 fldLocalCheckSubTable13Miss(fldLocalCarWork_tag *a0);
s64 fldLocalCheckTable15Missing(fldLocalMapPos_tag *pos);
bool fldLocalCheckFieldRandomEvent(fldLocalMapPos_tag *a0);
s64 fldLocalCheckPanelAssistEnable(fldPanelLocalTaskWork_tag *a0);
s64 fldLocalCheckDngMenuEnable(fldDngMapEntry_tag *a0);
s64 fldLocalCheckNotBusy(void);
s64 fldLocalCheckSafeRoomActionEnable(fldLocalSafeRoom_tag *a0);
s64 fldLocalCheckFieldMenuEnable(fldLocalCmnScrState_tag *a0);
s64 fldLocalGetMissionStartBlock(void);
char fldLocalCheckTraestUse(fldMainWork_tag *pWork);
s64 fldLocalCheckFieldTableAbsent(fldLocalMapKeyState_tag *a0);
s64 fldLocalCheckPCIdleOrSpecial(s64 a1);
s64 fldLocalCheckPCIdle(s64 a1);
bool fldLocalPcCheckNotOkOnly(fldMainWork_tag *work);
s64 fldLocalGetPauseStartEnable(void);
bool fldLocalCheckMenuState(fldDngMapEntry_tag *a0);
s64 fldLocalCheckAtDngPackEnable(fldMainWork_tag *a0);
bool fldLocalCheckStateWait(fldDngMapEntry_tag *a0);
s64 fldLocalCheckFieldStatusEnable(fldLocalStatusWork_tag *a0);
s64 fldLocalCheckForward(void);
bool fldLocalCheckPanelDrawEnable(fldPanelContext_tag *a0);
bool fldLocalCheckPcControllable(fldLocalMapIdWork_tag *a0);
s64 fldLocalCheckDngMapUsable(fldDngMapEntry_tag *a0);
char fldLocalCheckFadeEnd(fldMainWork_tag *pWork);
s64 fldLocalCheckFadeReady(fldLocalTaskFadeWork_tag *a0);
bool fldLocalCheckUpdateEnable(fldLocalTaskFadeWork_tag *a0);
bool fldLocalCheckFieldReady(fldLocalFieldReadyWork_tag *a0);
s64 fldLocalCheckOutdoorPos(fldLocalMapPos_tag *a0);
s64 fldLocalCheckTable16Missing(fldLocalMapPos_tag *pos);
s64 fldLocalCheckTable17Entry(fldLocalMapPos_tag *pos);
s64 fldLocalCheckPosFlag(fldLocalMapPos_tag *a0);
char fldLocalCheckCrouchOnly(fldMainWork_tag *pWork);
u16 fldLocalGetPCSubType(fldMainWork_tag *pWork);
char fldLocalCheckRun(fldMainWork_tag *pWork);
char fldLocalCheckReady(fldMainWork_tag *pWork);
char fldLocalCheckChange(fldMainWork_tag *pWork);
char fldLocalCheckReboot(fldMainWork_tag *pWork);
s64 fldLocalFlagCheck(fldFlagWork_tag *a0);
s64 fldLocalCheckTaskKillFlag(fldTaskWorkHead_tag *a0);
char fldLocalCheckBattleReboot(fldMainWork_tag *pWork);
bool fldLocalCheckResourceUnset(fldMainWork_tag *a0);
s64 fldLocalCheckSceneVisible(fldMainWork_tag *a0);
s64 fldLocalGetFlagBit(fldMainWorkView1E8A_tag *a0);
s64 fldLocalCheckBgSetupFlag(fldMainWorkView1E8B_tag *a0);
void fldLocalPauseSet(fldPauseFlags_tag *a0, char a1);
bool fldLocalPauseCheck(fldStateFlags_tag *a0);
s64 fldLocalRollPercent(u16 *pResult);
char fldLocalCheckDungeonParam(fldMainParam_tag *pParam);
s64 fldLocalCheckNotMode(s64 mode);
void fldLocalGetFCID(fldFCID_tag *pFCID, fldMainParam_tag *pParam, u16 major);
void fldLocalInitDefaultParam(fldLocalDefaultParam_tag *a0);
void fldLocalInitFCID(fldFCIDView_tag *a0, s16 a1);
s64 fldLocalCheckSeqStart(void);
s64 fldLocalCheckSubPhaseEnd(void);
s64 fldLocalSetTransform(void);
s64 fldLocalSelectTransform(s64 a1);
s64 fldLocalCheckMoveTypeEnable(s64 a1);
s64 fldLocalConvertBagItemId(s64 a1, s64 a1_);
s64 fldLocalSpawnDefault(s64 a0, appResrcUnit_tag *a1);
s32 fldLocalPartyResrcCheckState(fldLocalResrcKey_tag *a0, appResrcUnit_tag *a1, bool keepAnim);
s64 fldLocalCheckPartyResrcState(fldMainParam_tag *a0, appResrcUnit_tag *a1);
s64 fldLocalCheckWaitAnim(s64 a1);
s64 fldLocalPartyIdGet(s64 a1);
gfdTask_tag *fldLocalResChgCreate(fldLocalResChgOwner_tag *a0);
char *fldLocalStartResChg(fldLocalFieldWork_tag *a0);
gfdTask_tag *fldLocalResChgCreateTransform(fldLocalResChgUser_tag *a0);
gfdTask_tag *fldLocalResrcChange(fldMainWork_tag *pWork);
void fldLocalResrcPCAttachItem(fldMainWork_tag *pWork);
void fldLocalSetupPCItemModel(fldLocalPCInfo_tag *a0);
fldLocal_B86250_ret_t *fldLocalGetPCResrc(fldMainWork_tag *a0);
s64 fldLocalGetActiveResource(fldLocalActiveWork_tag *a0);
fldLocal_B86360_ret_t *fldLocalGetResUnit(fldMainWork_tag *a0, u32 a1);
s64 fldLocalResrcCloneNpcModel(appResrcUnit_tag *a0, u64 a1);
s64 fldLocalUpdateResUnits(fldLocalResUnitSet_tag *units);
s64 fldLocalResrcHasItem(appResrcUnit_tag *a0);
s64 fldLocalResrcCopyItem(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
s64 fldLocalResrcCopyPoseAnim(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
s64 resrcCopyAnimPhysics(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
void fldLocalResrcCopyItemAnim(appResrcUnit_tag *pDst, appResrcUnit_tag *pSrc, u32 itemId);
s64 fldLocalSetAnimLoop(appResrcUnit_tag *a0, u64 a1, u64 a2);
s64 fldLocalResrcCopyHelper(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
long double fldLocalResetAdditionalAnim(appResrcUnit_tag *a0);
void fldLocalNoop_1(void);
gfdTask_tag *fldLocalStartUmbrellaChange(fldLocalUmbrellaMainWorkView_tag *a0, char a1);
s64 fldLocalUpdateHeldItemAnim(gfdTask_tag *a1);
s64 fldLocalResLoadShutdown(gfdTask_tag *a0);
gfdTask_tag *fldLocalResChgTaskStartForDngToggle(gfdTask_tag **a0, char a1);
gfdTask_tag *fldLocalFloatingTaskStart(fldFloatingParent_tag *a0, char a1);
s64 fldLocalEffectLoadUpdate(gfdTask_tag *a1);
s64 fldLocalFloatingTaskShutdown(gfdTask_tag *a0);
gfdTask_tag *fldLocalPCCnvNpc(fldCnvNpcWork_tag *a0);
s64 fldLocalPCCnvNpcUpdate(gfdTask_tag *a1);
s64 fldLocalPCCnvNpcShutdown(gfdTask_tag *a0);
s64 normalStayUpdate_0(s64 a1, s64 a1_);
gfdTask_tag *fldLocalResChgStart_0(fldResChgSlots_tag *a0, s64 a1);
gfdTask_tag *fldLocalResChgStart(fldLocalSlotWork_tag *a0, appResrcUnit_tag *a1);
s64 fldLocalResHndBankClear(s64 pMain);
void fldLocalResHndBankSet(s64 a0, s64 *a1, u32 a2);
s64 fldLocalResHndBankGet(s64 pMain, u32 slot);
s64 fldLocalResIdClear(fldResIdTable_tag *a0, appResrcUnit_tag *a1);
fldLocal_B88300_ret_t *fldLocalGetResCamInfo(appResrcUnit_tag *a0);
utlListWork_s *fldLocalResListCreate(fldResTaskList_tag *a0);
s64 fldLocalResListPrune(fldResTaskList_tag *pArg);
void fldLocalAddResTask(fldMainWork_tag *pWork, appResrcUnit_tag *pRes, gfdTask_tag *proc, u32 taskID);
gfdTask_tag *fldLocalFindTask(fldResTaskList_tag *a0, u64 a1, s32 subKey);
s64 fldLocalResListCheck(fldResTaskList_tag *pArg, s64 key, s32 id);
s64 fldLocalResListRemoveMatch(fldResTaskList_tag *pArg, s64 key, s32 id);
s64 fldLocalResListRemoveKey(fldResTaskList_tag *pArg, s64 key);
s64 fldLocalListHandleRelease(fldResTaskList_tag *a0);
s64 fldLocalInfoSetMeshFlags(fldLocalInfoRes_tag *a0, appResrcUnit_tag *a1, long double a2, long double a3, long double a4);
s64 fldLocalUpdateMaterialColor(fldPartyMaterialColor_tag *a0, u32 a1);
s64 fldLocalEnemyListUpdate(fldMainWork_tag *a0);
s64 fldLocalSetListenerRequest(appResrcUnit_tag *a0);
s64 fldLocalResChgSeq(fldResChgWork_tag *a0);
void *fldLocalResChgUpdate(gfdTask_tag *id, f32 deltaTime);
void fldLocalResChgShutdown(gfdTask_tag *id);
appResrcUnit_tag *resrcChange(fldResChgWork_tag *pWork, fldFCID_tag *pFCID, s32 *pResState);
u16 *fldLocalResChgSetAnim(fldResChgWork_tag *a0, appResrcUnit_tag *a1);
void fldLocalMeshAnimRelease(fldLocalMeshAnim_tag *a0);
void taskListDestructor(fldTaskListEntry_tag *a0);
bool unitArraySetup(u64 *a1);
void fldLocalPauseUnitAnim(fldMainWork_tag *pWork);
void fldLocalResumeUnitAnim(fldMainWork_tag *pWork);
void fldLocalUpdateUnitHideFlag(fldMainWork_tag *a0, fldLocalUnitFlagView_tag *a1);
s64 fldLocalSetActorMeshCulled(fldLocalActorSetWork_tag *a0, s64 a1);
gfdTask_tag *fldLocalUnitTurnStart(fldLocalResChgUser_tag *a0, fldUnit_tag *a1, _VmathVector3 *a2, fldBGObjRotQuat_tag *a3);
s64 fldLocalUnitTurnUpdate(gfdTask_tag *id, long double deltaTime);
s64 fldLocalFreeWork(gfdTask_tag *a0);
void fldLocalSetUnitMode(fldLocalUnitMode_tag *a0);
s64 fldLocalCheckEitherState(void);
void fldLocalSetUnitActive(s64 a1, s64 a1_);
void fldLocalUnitUpdateLookAt(fldLocalLookAtWork_tag *a0, fldUnit_tag *a1, f32 a2);
bool fldLocalCheckNodeInRange(fldLocalNodePos_tag *a0, fldLocalNodePos_tag *a1, gfdNode_tag *a2, u32 *a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 fldLocalGetSoundWaveform(s64 a1);
void fldLocalEaseEval(fldPoint3_tag *a0, f32 a1);
gfdTask_tag *fldLocalCRunEffStart(fldMainWork_tag *pWork, fldCRunEffParam_tag *pParam);
s64 fldLocalCRunEffUpdate(gfdTask_tag *id, long double deltaTime);
s64 fldLocalEffShutdown(gfdTask_tag *a0);
char fldLocalCRunEffCheckRun(gfdTask_tag *id);
s64 fldLocalCheckEffFlag(gfdTask_tag *a1);
void fldLocalSetUnit(gfdTask_tag *result, fldUnit_tag *unit);
fldLocalBGTask_tag *fldLocalAlignUnitToBG(fldLocalBGWork_tag *a0, s64 a1, s32 a2);
fldLocal_B8D5E0_ret_t *fldLocalStartWireAnim(gfdTask_tag *a0, s64 a1, appResrcUnit_tag *a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10, s32 a11, s64 a12);
s64 fldLocalPlayUpdate(gfdTask_tag *a1);
s64 fldLocalCoverUpdate(gfdTask_tag *a0);
s64 cRunEffBlur(fldUnit_tag *a0, u64 a1, f32 a2);
s64 fldGameDataGet(void);
s64 fldEffectGetValue(void);
s64 fldCaFilterTaskStart(gfdTask_tag *a0, u64 a1);
s64 fldLocalNearEnemyPulseUpdate(gfdTask_tag *a1, long double a1_);
s64 fldTaskFree(gfdTask_tag *a0);
gfdTask_tag *fldTaskSetActive(gfdTask_tag *task, char active);
gfdTask_tag *fldTaskStart(gfdTask_tag *a1);
gfdTask_tag *setViewingBaseRot(u64 a0);
s64 fldLocalTimerUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldLocalTimerFree(gfdTask_tag *a0);
s64 fldTaskSetUpdateFlag(gfdTask_tag *result, char a1);
void fldStateInit(fldStateInitParam_tag *a0);
s64 fldPCInfoMarkRelease(gfdTask_tag *result);
void fldFadeDraw(s64 a0, fldFadeDrawRates_tag *a1);
#ifdef __cplusplus
}
#endif
