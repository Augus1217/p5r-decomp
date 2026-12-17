#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/datChallenge.h"

/// Size 0x30.
typedef struct collisWork_tag
{
    collisWork_tag_0_t *pSPos; ///< 0x0
    collisWork_tag_8_t *pEPos; ///< 0x8
    collisWork_tag_10_t *pClsPos; ///< 0x10
    collisWork_tag_18_t *pNorm; ///< 0x18
    f32 minLength; ///< 0x20
    f32 radius; ///< 0x24
    u8 result; ///< 0x28
    u8 hitOnly; ///< 0x29
    u8 ground; ///< 0x2A
    u8 reserve; ///< 0x2B
    u8 unk2c[4]; ///< 0x2C
} collisWork_t;
SIZE_ASSERT(collisWork_t, 48);
OFFSET_ASSERT(collisWork_t, pSPos, 0);
OFFSET_ASSERT(collisWork_t, pEPos, 8);
OFFSET_ASSERT(collisWork_t, pClsPos, 16);
OFFSET_ASSERT(collisWork_t, pNorm, 24);
OFFSET_ASSERT(collisWork_t, minLength, 32);
OFFSET_ASSERT(collisWork_t, radius, 36);
OFFSET_ASSERT(collisWork_t, result, 40);
OFFSET_ASSERT(collisWork_t, hitOnly, 41);
OFFSET_ASSERT(collisWork_t, ground, 42);
OFFSET_ASSERT(collisWork_t, reserve, 43);
OFFSET_ASSERT(collisWork_t, unk2c, 44);

/// Size 0xC.
struct collisWork_tag_0_t
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
};
SIZE_ASSERT(collisWork_tag_0_t, 12);
OFFSET_ASSERT(collisWork_tag_0_t, posX, 0);
OFFSET_ASSERT(collisWork_tag_0_t, posY, 4);
OFFSET_ASSERT(collisWork_tag_0_t, posZ, 8);

/// Size 0xC.
struct collisWork_tag_10_t
{
    u8 unk0[4]; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
};
SIZE_ASSERT(collisWork_tag_10_t, 12);
OFFSET_ASSERT(collisWork_tag_10_t, unk0, 0);
OFFSET_ASSERT(collisWork_tag_10_t, unk4, 4);
OFFSET_ASSERT(collisWork_tag_10_t, unk8, 8);

/// Size 0xC.
struct collisWork_tag_18_t
{
    u8 unk0[4]; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
};
SIZE_ASSERT(collisWork_tag_18_t, 12);
OFFSET_ASSERT(collisWork_tag_18_t, unk0, 0);
OFFSET_ASSERT(collisWork_tag_18_t, unk4, 4);
OFFSET_ASSERT(collisWork_tag_18_t, unk8, 8);

/// Size 0xC.
struct collisWork_tag_8_t
{
    f32 posX; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 posZ; ///< 0x8
};
SIZE_ASSERT(collisWork_tag_8_t, 12);
OFFSET_ASSERT(collisWork_tag_8_t, posX, 0);
OFFSET_ASSERT(collisWork_tag_8_t, unk4, 4);
OFFSET_ASSERT(collisWork_tag_8_t, posZ, 8);

/// Size 0x10.
typedef struct fldAtDngIndex_tag
{
    u8 unk0[14]; ///< 0x0
    s16 atDngIndex; ///< 0xE
} fldAtDngIndex;
SIZE_ASSERT(fldAtDngIndex, 16);
OFFSET_ASSERT(fldAtDngIndex, unk0, 0);
OFFSET_ASSERT(fldAtDngIndex, atDngIndex, 14);

/// Size 0x12.
typedef struct fldAtDngPackKey_tag
{
    u8 unk0[14]; ///< 0x0
    s16 atDngIndex; ///< 0xE
    s16 buildID; ///< 0x10
} fldAtDngPackKey;
SIZE_ASSERT(fldAtDngPackKey, 18);
OFFSET_ASSERT(fldAtDngPackKey, unk0, 0);
OFFSET_ASSERT(fldAtDngPackKey, atDngIndex, 14);
OFFSET_ASSERT(fldAtDngPackKey, buildID, 16);

/// Size 0x202.
typedef struct fldAtDngPos_tag
{
    u8 unk0[496]; ///< 0x0
    s16 posX; ///< 0x1F0
    s16 posY; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 posLayer; ///< 0x1FA
    u8 unk1fc[2]; ///< 0x1FC
    s16 packGroup; ///< 0x1FE
    s16 packIndex; ///< 0x200
} fldAtDngPos;
SIZE_ASSERT(fldAtDngPos, 514);
OFFSET_ASSERT(fldAtDngPos, unk0, 0);
OFFSET_ASSERT(fldAtDngPos, posX, 496);
OFFSET_ASSERT(fldAtDngPos, posY, 498);
OFFSET_ASSERT(fldAtDngPos, unk1f4, 500);
OFFSET_ASSERT(fldAtDngPos, posLayer, 506);
OFFSET_ASSERT(fldAtDngPos, unk1fc, 508);
OFFSET_ASSERT(fldAtDngPos, packGroup, 510);
OFFSET_ASSERT(fldAtDngPos, packIndex, 512);

/// Size 0x10.
typedef struct fldBGObjRotQuat_tag
{
    f32 rotW; ///< 0x0
    f32 rotX; ///< 0x4
    f32 rotY; ///< 0x8
    f32 rotZ; ///< 0xC
} fldBGObjRotQuat;
SIZE_ASSERT(fldBGObjRotQuat, 16);
OFFSET_ASSERT(fldBGObjRotQuat, rotW, 0);
OFFSET_ASSERT(fldBGObjRotQuat, rotX, 4);
OFFSET_ASSERT(fldBGObjRotQuat, rotY, 8);
OFFSET_ASSERT(fldBGObjRotQuat, rotZ, 12);

/// Size 0xE0.
typedef struct fldCPos_tag
{
    s32 flags; ///< 0x0
    s32 type; ///< 0x4
    u8 unk8[8]; ///< 0x8
    _VmathVector3 pos[2]; ///< 0x10
    _VmathVector3 orientation[2]; ///< 0x30
    _VmathVector3 nearWallPos[2]; ///< 0x50
    _VmathVector3 nearWallNormal[2]; ///< 0x70
    f32 offset[2]; ///< 0x90
    s32 parentIndex; ///< 0x98
    u8 pattern; ///< 0x9C
    u8 cameraPreset; ///< 0x9D
    s16 presetFlag; ///< 0x9E
    s16 flagBase; ///< 0xA0
    s16 flagNumber; ///< 0xA2
    u8 unka4[12]; ///< 0xA4
    _VmathVector3 cameraDir[2]; ///< 0xB0
    void *parent; ///< 0xD0
    f32 length[2]; ///< 0xD8
} fldCPos_t;
SIZE_ASSERT(fldCPos_t, 224);
OFFSET_ASSERT(fldCPos_t, flags, 0);
OFFSET_ASSERT(fldCPos_t, type, 4);
OFFSET_ASSERT(fldCPos_t, unk8, 8);
OFFSET_ASSERT(fldCPos_t, pos, 16);
OFFSET_ASSERT(fldCPos_t, orientation, 48);
OFFSET_ASSERT(fldCPos_t, nearWallPos, 80);
OFFSET_ASSERT(fldCPos_t, nearWallNormal, 112);
OFFSET_ASSERT(fldCPos_t, offset, 144);
OFFSET_ASSERT(fldCPos_t, parentIndex, 152);
OFFSET_ASSERT(fldCPos_t, pattern, 156);
OFFSET_ASSERT(fldCPos_t, cameraPreset, 157);
OFFSET_ASSERT(fldCPos_t, presetFlag, 158);
OFFSET_ASSERT(fldCPos_t, flagBase, 160);
OFFSET_ASSERT(fldCPos_t, flagNumber, 162);
OFFSET_ASSERT(fldCPos_t, unka4, 164);
OFFSET_ASSERT(fldCPos_t, cameraDir, 176);
OFFSET_ASSERT(fldCPos_t, parent, 208);
OFFSET_ASSERT(fldCPos_t, length, 216);

/// Size 0x60.
typedef struct fldCRunEffParam_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 dirX; ///< 0x10
    s32 dirY; ///< 0x14
    s32 dirZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 emitA; ///< 0x20
    s32 emitB; ///< 0x24
    s32 emitC; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 shapeType; ///< 0x30
    s32 shapeSize; ///< 0x34
    s32 shapeAngle; ///< 0x38
    s32 shapeCount; ///< 0x3C
    s64 pOwner; ///< 0x40
    s32 flags; ///< 0x48
    s32 fadeRate; ///< 0x4C
    s32 fadeEnd; ///< 0x50
    s32 speed; ///< 0x54
    s32 color; ///< 0x58
    f32 blur; ///< 0x5C
} fldCRunEffParam_t;
SIZE_ASSERT(fldCRunEffParam_t, 96);
OFFSET_ASSERT(fldCRunEffParam_t, posX, 0);
OFFSET_ASSERT(fldCRunEffParam_t, posY, 4);
OFFSET_ASSERT(fldCRunEffParam_t, posZ, 8);
OFFSET_ASSERT(fldCRunEffParam_t, unkc, 12);
OFFSET_ASSERT(fldCRunEffParam_t, dirX, 16);
OFFSET_ASSERT(fldCRunEffParam_t, dirY, 20);
OFFSET_ASSERT(fldCRunEffParam_t, dirZ, 24);
OFFSET_ASSERT(fldCRunEffParam_t, unk1c, 28);
OFFSET_ASSERT(fldCRunEffParam_t, emitA, 32);
OFFSET_ASSERT(fldCRunEffParam_t, emitB, 36);
OFFSET_ASSERT(fldCRunEffParam_t, emitC, 40);
OFFSET_ASSERT(fldCRunEffParam_t, unk2c, 44);
OFFSET_ASSERT(fldCRunEffParam_t, shapeType, 48);
OFFSET_ASSERT(fldCRunEffParam_t, shapeSize, 52);
OFFSET_ASSERT(fldCRunEffParam_t, shapeAngle, 56);
OFFSET_ASSERT(fldCRunEffParam_t, shapeCount, 60);
OFFSET_ASSERT(fldCRunEffParam_t, pOwner, 64);
OFFSET_ASSERT(fldCRunEffParam_t, flags, 72);
OFFSET_ASSERT(fldCRunEffParam_t, fadeRate, 76);
OFFSET_ASSERT(fldCRunEffParam_t, fadeEnd, 80);
OFFSET_ASSERT(fldCRunEffParam_t, speed, 84);
OFFSET_ASSERT(fldCRunEffParam_t, color, 88);
OFFSET_ASSERT(fldCRunEffParam_t, blur, 92);

/// Size 0x2678.
typedef struct fldCnvNpcWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pParentTask; ///< 0xF8
    s64 pTask; ///< 0x100
    u8 unk108[416]; ///< 0x108
    s64 pResrc; ///< 0x2A8
    u8 unk2b0[9152]; ///< 0x2B0
    s64 unit; ///< 0x2670
} fldCnvNpcWork;
SIZE_ASSERT(fldCnvNpcWork, 9848);
OFFSET_ASSERT(fldCnvNpcWork, unk0, 0);
OFFSET_ASSERT(fldCnvNpcWork, pParentTask, 248);
OFFSET_ASSERT(fldCnvNpcWork, pTask, 256);
OFFSET_ASSERT(fldCnvNpcWork, unk108, 264);
OFFSET_ASSERT(fldCnvNpcWork, pResrc, 680);
OFFSET_ASSERT(fldCnvNpcWork, unk2b0, 688);
OFFSET_ASSERT(fldCnvNpcWork, unit, 9840);

/// Size 0x208.
typedef struct fldDngEnterCheck_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[254]; ///< 0x100
    s16 dngId; ///< 0x1FE
    s16 packId; ///< 0x200
    u8 unk202[6]; ///< 0x202
} fldDngEnterCheck;
SIZE_ASSERT(fldDngEnterCheck, 520);
OFFSET_ASSERT(fldDngEnterCheck, unk0, 0);
OFFSET_ASSERT(fldDngEnterCheck, pTask, 248);
OFFSET_ASSERT(fldDngEnterCheck, unk100, 256);
OFFSET_ASSERT(fldDngEnterCheck, dngId, 510);
OFFSET_ASSERT(fldDngEnterCheck, packId, 512);
OFFSET_ASSERT(fldDngEnterCheck, unk202, 514);

/// Size 0x1F8.
typedef struct fldDngMapEntry_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    u8 unk1f2[6]; ///< 0x1F2
} fldDngMapEntry;
SIZE_ASSERT(fldDngMapEntry, 504);
OFFSET_ASSERT(fldDngMapEntry, unk0, 0);
OFFSET_ASSERT(fldDngMapEntry, mapId, 496);
OFFSET_ASSERT(fldDngMapEntry, unk1f2, 498);

/// Size 0x18.
typedef struct fldDoorAnim_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 no; ///< 0x4
    s16 fX; ///< 0x6
    s16 fY; ///< 0x8
    s16 fZ; ///< 0xA
    s16 bX; ///< 0xC
    s16 bY; ///< 0xE
    s16 bZ; ///< 0x10
    s16 flag; ///< 0x12
    s32 cueID; ///< 0x14
} fldDoorAnim_t;
SIZE_ASSERT(fldDoorAnim_t, 24);
OFFSET_ASSERT(fldDoorAnim_t, major, 0);
OFFSET_ASSERT(fldDoorAnim_t, minor, 2);
OFFSET_ASSERT(fldDoorAnim_t, no, 4);
OFFSET_ASSERT(fldDoorAnim_t, fX, 6);
OFFSET_ASSERT(fldDoorAnim_t, fY, 8);
OFFSET_ASSERT(fldDoorAnim_t, fZ, 10);
OFFSET_ASSERT(fldDoorAnim_t, bX, 12);
OFFSET_ASSERT(fldDoorAnim_t, bY, 14);
OFFSET_ASSERT(fldDoorAnim_t, bZ, 16);
OFFSET_ASSERT(fldDoorAnim_t, flag, 18);
OFFSET_ASSERT(fldDoorAnim_t, cueID, 20);

/// Size 0x2A8.
typedef struct fldEnemyCtx_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pState; ///< 0x2A0
} fldEnemyCtx;
SIZE_ASSERT(fldEnemyCtx, 680);
OFFSET_ASSERT(fldEnemyCtx, unk0, 0);
OFFSET_ASSERT(fldEnemyCtx, pState, 672);

/// Size 0x200.
typedef struct fldEnemyTableSearchKey_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    s16 areaId; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 layer; ///< 0x1FA
    u8 unk1fc[2]; ///< 0x1FC
    s16 flags; ///< 0x1FE
} fldEnemyTableSearchKey;
SIZE_ASSERT(fldEnemyTableSearchKey, 512);
OFFSET_ASSERT(fldEnemyTableSearchKey, unk0, 0);
OFFSET_ASSERT(fldEnemyTableSearchKey, mapId, 496);
OFFSET_ASSERT(fldEnemyTableSearchKey, areaId, 498);
OFFSET_ASSERT(fldEnemyTableSearchKey, unk1f4, 500);
OFFSET_ASSERT(fldEnemyTableSearchKey, layer, 506);
OFFSET_ASSERT(fldEnemyTableSearchKey, unk1fc, 508);
OFFSET_ASSERT(fldEnemyTableSearchKey, flags, 510);

/// Size 0x18.
typedef struct fldFCIDView_tag
{
    s16 idKind; ///< 0x0
    u8 unk2[6]; ///< 0x2
    _E5436A9DEB19F11343FF266A8D0CFE2D id; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 unk14; ///< 0x14
} fldFCIDView;
SIZE_ASSERT(fldFCIDView, 24);
OFFSET_ASSERT(fldFCIDView, idKind, 0);
OFFSET_ASSERT(fldFCIDView, unk2, 2);
OFFSET_ASSERT(fldFCIDView, id, 8);
OFFSET_ASSERT(fldFCIDView, unk10, 16);
OFFSET_ASSERT(fldFCIDView, unk14, 20);

/// Size 0x40.
typedef struct fldFadeDrawRates_tag
{
    u8 unk0[20]; ///< 0x0
    f32 decRate; ///< 0x14
    f32 accRate; ///< 0x18
    f32 linRate; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    f32 progress; ///< 0x24
    u8 unk28[10]; ///< 0x28
    u8 pad_32[6]; ///< 0x32
    f64 unk32; ///< 0x38
} fldFadeDrawRates;
SIZE_ASSERT(fldFadeDrawRates, 64);
OFFSET_ASSERT(fldFadeDrawRates, unk0, 0);
OFFSET_ASSERT(fldFadeDrawRates, decRate, 20);
OFFSET_ASSERT(fldFadeDrawRates, accRate, 24);
OFFSET_ASSERT(fldFadeDrawRates, linRate, 28);
OFFSET_ASSERT(fldFadeDrawRates, unk20, 32);
OFFSET_ASSERT(fldFadeDrawRates, progress, 36);
OFFSET_ASSERT(fldFadeDrawRates, unk28, 40);
OFFSET_ASSERT(fldFadeDrawRates, unk32, 56);

/// Size 0xC.
typedef struct fldFieldTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 entryCount; ///< 0x8
} fldFieldTable;
SIZE_ASSERT(fldFieldTable, 12);
OFFSET_ASSERT(fldFieldTable, unk0, 0);
OFFSET_ASSERT(fldFieldTable, entryCount, 8);

/// Size 0x1E8.
typedef struct fldFlagWork_tag
{
    u8 unk0[482]; ///< 0x0
    u8 flags; ///< 0x1E2
    u8 unk1e3[5]; ///< 0x1E3
} fldFlagWork;
SIZE_ASSERT(fldFlagWork, 488);
OFFSET_ASSERT(fldFlagWork, unk0, 0);
OFFSET_ASSERT(fldFlagWork, flags, 482);
OFFSET_ASSERT(fldFlagWork, unk1e3, 483);

/// Size 0x100.
typedef struct fldFloatingParent_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTaskParent; ///< 0xF8
} fldFloatingParent;
SIZE_ASSERT(fldFloatingParent, 256);
OFFSET_ASSERT(fldFloatingParent, unk0, 0);
OFFSET_ASSERT(fldFloatingParent, pTaskParent, 248);

/// Size 0x8.
typedef struct fldLastCall_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fldLastCall_t;
SIZE_ASSERT(fldLastCall_t, 8);
OFFSET_ASSERT(fldLastCall_t, major, 0);
OFFSET_ASSERT(fldLastCall_t, minor, 2);
OFFSET_ASSERT(fldLastCall_t, unk4, 4);

/// Size 0x4D0.
typedef struct fldLocalActiveWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[424]; ///< 0x100
    s64 activeHead; ///< 0x2A8
    u8 unk2b0[8]; ///< 0x2B0
    s64 activeTail; ///< 0x2B8
    u8 unk2c0[512]; ///< 0x2C0
    s64 pCurrent; ///< 0x4C0
    s64 pPrev; ///< 0x4C8
} fldLocalActiveWork;
SIZE_ASSERT(fldLocalActiveWork, 1232);
OFFSET_ASSERT(fldLocalActiveWork, unk0, 0);
OFFSET_ASSERT(fldLocalActiveWork, pTask, 248);
OFFSET_ASSERT(fldLocalActiveWork, unk100, 256);
OFFSET_ASSERT(fldLocalActiveWork, activeHead, 680);
OFFSET_ASSERT(fldLocalActiveWork, unk2b0, 688);
OFFSET_ASSERT(fldLocalActiveWork, activeTail, 696);
OFFSET_ASSERT(fldLocalActiveWork, unk2c0, 704);
OFFSET_ASSERT(fldLocalActiveWork, pCurrent, 1216);
OFFSET_ASSERT(fldLocalActiveWork, pPrev, 1224);

/// Size 0x42C0.
typedef struct fldLocalActorSetWork_tag
{
    u8 unk0[9866]; ///< 0x0
    s16 mode; ///< 0x268A
    u8 unk268c[3886]; ///< 0x268C
    s16 modeSub; ///< 0x35BA
    u8 unk35bc[3326]; ///< 0x35BC
    s16 modeAux; ///< 0x42BA
    u8 unk42bc[4]; ///< 0x42BC
} fldLocalActorSetWork;
SIZE_ASSERT(fldLocalActorSetWork, 17088);
OFFSET_ASSERT(fldLocalActorSetWork, unk0, 0);
OFFSET_ASSERT(fldLocalActorSetWork, mode, 9866);
OFFSET_ASSERT(fldLocalActorSetWork, unk268c, 9868);
OFFSET_ASSERT(fldLocalActorSetWork, modeSub, 13754);
OFFSET_ASSERT(fldLocalActorSetWork, unk35bc, 13756);
OFFSET_ASSERT(fldLocalActorSetWork, modeAux, 17082);
OFFSET_ASSERT(fldLocalActorSetWork, unk42bc, 17084);

/// Size 0x68.
typedef struct fldLocalBGTaskInfo_tag
{
    s64 pRes; ///< 0x0
    s64 task; ///< 0x8
    u8 unk10[80]; ///< 0x10
    s64 unit; ///< 0x60
} fldLocalBGTaskInfo;
SIZE_ASSERT(fldLocalBGTaskInfo, 104);
OFFSET_ASSERT(fldLocalBGTaskInfo, pRes, 0);
OFFSET_ASSERT(fldLocalBGTaskInfo, task, 8);
OFFSET_ASSERT(fldLocalBGTaskInfo, unk10, 16);
OFFSET_ASSERT(fldLocalBGTaskInfo, unit, 96);

/// Size 0xC0.
typedef struct fldLocalBGTask_tag
{
    u8 unk0[72]; ///< 0x0
    fldLocalBGTaskInfo *pInfo; ///< 0x48
    u8 unk50[104]; ///< 0x50
    s64 resId; ///< 0xB8
} fldLocalBGTask;
SIZE_ASSERT(fldLocalBGTask, 192);
OFFSET_ASSERT(fldLocalBGTask, unk0, 0);
OFFSET_ASSERT(fldLocalBGTask, pInfo, 72);
OFFSET_ASSERT(fldLocalBGTask, unk50, 80);
OFFSET_ASSERT(fldLocalBGTask, resId, 184);

/// Size 0x2678.
typedef struct fldLocalBGWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 task; ///< 0xF8
    s64 pRes; ///< 0x100
    u8 unk108[408]; ///< 0x108
    s64 pMap; ///< 0x2A0
    u8 unk2a8[696]; ///< 0x2A8
    s64 pList; ///< 0x560
    u8 unk568[48]; ///< 0x568
    s64 pSlot; ///< 0x598
    u8 unk5a0[88]; ///< 0x5A0
    s64 pEntry; ///< 0x5F8
    u8 unk600[3888]; ///< 0x600
    s16 idMain; ///< 0x1530
    u8 unk1532[22]; ///< 0x1532
    s16 idSub; ///< 0x1548
    u8 unk154a[22]; ///< 0x154A
    s16 idExtra; ///< 0x1560
    u8 unk1562[22]; ///< 0x1562
    s16 idLast; ///< 0x1578
    u8 unk157a[6]; ///< 0x157A
    s64 pCell; ///< 0x1580
    u8 unk1588[4328]; ///< 0x1588
    s64 unit; ///< 0x2670
} fldLocalBGWork;
SIZE_ASSERT(fldLocalBGWork, 9848);
OFFSET_ASSERT(fldLocalBGWork, unk0, 0);
OFFSET_ASSERT(fldLocalBGWork, task, 248);
OFFSET_ASSERT(fldLocalBGWork, pRes, 256);
OFFSET_ASSERT(fldLocalBGWork, unk108, 264);
OFFSET_ASSERT(fldLocalBGWork, pMap, 672);
OFFSET_ASSERT(fldLocalBGWork, unk2a8, 680);
OFFSET_ASSERT(fldLocalBGWork, pList, 1376);
OFFSET_ASSERT(fldLocalBGWork, unk568, 1384);
OFFSET_ASSERT(fldLocalBGWork, pSlot, 1432);
OFFSET_ASSERT(fldLocalBGWork, unk5a0, 1440);
OFFSET_ASSERT(fldLocalBGWork, pEntry, 1528);
OFFSET_ASSERT(fldLocalBGWork, unk600, 1536);
OFFSET_ASSERT(fldLocalBGWork, idMain, 5424);
OFFSET_ASSERT(fldLocalBGWork, unk1532, 5426);
OFFSET_ASSERT(fldLocalBGWork, idSub, 5448);
OFFSET_ASSERT(fldLocalBGWork, unk154a, 5450);
OFFSET_ASSERT(fldLocalBGWork, idExtra, 5472);
OFFSET_ASSERT(fldLocalBGWork, unk1562, 5474);
OFFSET_ASSERT(fldLocalBGWork, idLast, 5496);
OFFSET_ASSERT(fldLocalBGWork, unk157a, 5498);
OFFSET_ASSERT(fldLocalBGWork, pCell, 5504);
OFFSET_ASSERT(fldLocalBGWork, unk1588, 5512);
OFFSET_ASSERT(fldLocalBGWork, unit, 9840);

/// Size 0x10.
typedef struct fldLocalBlockParam_tag
{
    s16 mapId; ///< 0x0
    s16 subType; ///< 0x2
    u8 unk4[10]; ///< 0x4
    s16 lock; ///< 0xE
} fldLocalBlockParam;
SIZE_ASSERT(fldLocalBlockParam, 16);
OFFSET_ASSERT(fldLocalBlockParam, mapId, 0);
OFFSET_ASSERT(fldLocalBlockParam, subType, 2);
OFFSET_ASSERT(fldLocalBlockParam, unk4, 4);
OFFSET_ASSERT(fldLocalBlockParam, lock, 14);

/// Size 0x2A8.
typedef struct fldLocalBulletWork_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pRes; ///< 0x2A0
} fldLocalBulletWork;
SIZE_ASSERT(fldLocalBulletWork, 680);
OFFSET_ASSERT(fldLocalBulletWork, unk0, 0);
OFFSET_ASSERT(fldLocalBulletWork, pRes, 672);

/// Size 0x70.
typedef struct fldLocalCPosParam_tag
{
    u8 unk0[8]; ///< 0x0
    f32 scaleZ; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 transY; ///< 0x14
    s32 transZ; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    s32 dirX; ///< 0x30
    s32 dirY; ///< 0x34
    s32 dirZ; ///< 0x38
    s32 dirW; ///< 0x3C
    s64 pTarget; ///< 0x40
    s32 flags; ///< 0x48
    u8 unk4c[16]; ///< 0x4C
    s32 radius; ///< 0x5C
    u8 unk60[12]; ///< 0x60
    s32 count; ///< 0x6C
} fldLocalCPosParam;
SIZE_ASSERT(fldLocalCPosParam, 112);
OFFSET_ASSERT(fldLocalCPosParam, unk0, 0);
OFFSET_ASSERT(fldLocalCPosParam, scaleZ, 8);
OFFSET_ASSERT(fldLocalCPosParam, unkc, 12);
OFFSET_ASSERT(fldLocalCPosParam, transY, 20);
OFFSET_ASSERT(fldLocalCPosParam, transZ, 24);
OFFSET_ASSERT(fldLocalCPosParam, unk1c, 28);
OFFSET_ASSERT(fldLocalCPosParam, dirX, 48);
OFFSET_ASSERT(fldLocalCPosParam, dirY, 52);
OFFSET_ASSERT(fldLocalCPosParam, dirZ, 56);
OFFSET_ASSERT(fldLocalCPosParam, dirW, 60);
OFFSET_ASSERT(fldLocalCPosParam, pTarget, 64);
OFFSET_ASSERT(fldLocalCPosParam, flags, 72);
OFFSET_ASSERT(fldLocalCPosParam, unk4c, 76);
OFFSET_ASSERT(fldLocalCPosParam, radius, 92);
OFFSET_ASSERT(fldLocalCPosParam, unk60, 96);
OFFSET_ASSERT(fldLocalCPosParam, count, 108);

/// Size 0x7798.
typedef struct fldLocalCamState_tag
{
    s64 pRef; ///< 0x0
    u8 unk8[5288]; ///< 0x8
    s64 pParent; ///< 0x14B0
    u8 unk14b8[25304]; ///< 0x14B8
    s64 pUnitList; ///< 0x7790
} fldLocalCamState;
SIZE_ASSERT(fldLocalCamState, 30616);
OFFSET_ASSERT(fldLocalCamState, pRef, 0);
OFFSET_ASSERT(fldLocalCamState, unk8, 8);
OFFSET_ASSERT(fldLocalCamState, pParent, 5296);
OFFSET_ASSERT(fldLocalCamState, unk14b8, 5304);
OFFSET_ASSERT(fldLocalCamState, pUnitList, 30608);

/// Size 0x31F8.
typedef struct fldLocalCamWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[416]; ///< 0x100
    fldLocalCamState *pState; ///< 0x2A0
    u8 unk2a8[11728]; ///< 0x2A8
    s64 pNode; ///< 0x3078
    u8 unk3080[368]; ///< 0x3080
    s32 targetId; ///< 0x31F0
    u8 pad_31f4[4]; ///< 0x31F4
} fldLocalCamWork;
SIZE_ASSERT(fldLocalCamWork, 12792);
OFFSET_ASSERT(fldLocalCamWork, unk0, 0);
OFFSET_ASSERT(fldLocalCamWork, pTask, 248);
OFFSET_ASSERT(fldLocalCamWork, unk100, 256);
OFFSET_ASSERT(fldLocalCamWork, pState, 672);
OFFSET_ASSERT(fldLocalCamWork, unk2a8, 680);
OFFSET_ASSERT(fldLocalCamWork, pNode, 12408);
OFFSET_ASSERT(fldLocalCamWork, unk3080, 12416);
OFFSET_ASSERT(fldLocalCamWork, targetId, 12784);

/// Size 0x200.
typedef struct fldLocalCmnScrState_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    s16 posId; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 kind; ///< 0x1FA
    u8 unk1fc[4]; ///< 0x1FC
} fldLocalCmnScrState;
SIZE_ASSERT(fldLocalCmnScrState, 512);
OFFSET_ASSERT(fldLocalCmnScrState, unk0, 0);
OFFSET_ASSERT(fldLocalCmnScrState, mapId, 496);
OFFSET_ASSERT(fldLocalCmnScrState, posId, 498);
OFFSET_ASSERT(fldLocalCmnScrState, unk1f4, 500);
OFFSET_ASSERT(fldLocalCmnScrState, kind, 506);
OFFSET_ASSERT(fldLocalCmnScrState, unk1fc, 508);

/// Size 0x18.
typedef struct fldLocalDefaultParam_tag
{
    s64 fcid; ///< 0x0
    s64 defaultValue; ///< 0x8
    u8 unk10[4]; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} fldLocalDefaultParam;
SIZE_ASSERT(fldLocalDefaultParam, 24);
OFFSET_ASSERT(fldLocalDefaultParam, fcid, 0);
OFFSET_ASSERT(fldLocalDefaultParam, defaultValue, 8);
OFFSET_ASSERT(fldLocalDefaultParam, unk10, 16);

/// Size 0x2A8.
typedef struct fldLocalEnemyCtx_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pEnemyCtx; ///< 0x2A0
} fldLocalEnemyCtx;
SIZE_ASSERT(fldLocalEnemyCtx, 680);
OFFSET_ASSERT(fldLocalEnemyCtx, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyCtx, pEnemyCtx, 672);

/// Size 0x10.
typedef struct fldLocalEnemyKey_tag
{
    u8 major[2]; ///< 0x0
    s16 minor; ///< 0x2
    u8 unk4[6]; ///< 0x4
    s16 divIndex; ///< 0xA
    u8 unkc[2]; ///< 0xC
    s16 flags; ///< 0xE
} fldLocalEnemyKey;
SIZE_ASSERT(fldLocalEnemyKey, 16);
OFFSET_ASSERT(fldLocalEnemyKey, major, 0);
OFFSET_ASSERT(fldLocalEnemyKey, minor, 2);
OFFSET_ASSERT(fldLocalEnemyKey, unk4, 4);
OFFSET_ASSERT(fldLocalEnemyKey, divIndex, 10);
OFFSET_ASSERT(fldLocalEnemyKey, unkc, 12);
OFFSET_ASSERT(fldLocalEnemyKey, flags, 14);

/// Size 0x2A8.
typedef struct fldLocalEntryCount_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pEntryData; ///< 0x2A0
} fldLocalEntryCount;
SIZE_ASSERT(fldLocalEntryCount, 680);
OFFSET_ASSERT(fldLocalEntryCount, unk0, 0);
OFFSET_ASSERT(fldLocalEntryCount, pEntryData, 672);

/// Size 0x2A8.
typedef struct fldLocalEntryTable_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pEntryData; ///< 0x2A0
} fldLocalEntryTable;
SIZE_ASSERT(fldLocalEntryTable, 680);
OFFSET_ASSERT(fldLocalEntryTable, unk0, 0);
OFFSET_ASSERT(fldLocalEntryTable, pEntryData, 672);

/// Size 0x178.
typedef struct fldLocalFieldReadyWork_tag
{
    u8 unk0[128]; ///< 0x0
    s64 taskUid; ///< 0x80
    u8 unk88[232]; ///< 0x88
    s64 pTask; ///< 0x170
} fldLocalFieldReadyWork;
SIZE_ASSERT(fldLocalFieldReadyWork, 376);
OFFSET_ASSERT(fldLocalFieldReadyWork, unk0, 0);
OFFSET_ASSERT(fldLocalFieldReadyWork, taskUid, 128);
OFFSET_ASSERT(fldLocalFieldReadyWork, unk88, 136);
OFFSET_ASSERT(fldLocalFieldReadyWork, pTask, 368);

/// Size 0x100.
typedef struct fldLocalFieldWork_tag
{
    u8 unk0[248]; ///< 0x0
    gfdTaskParent *parentTask; ///< 0xF8
} fldLocalFieldWork;
SIZE_ASSERT(fldLocalFieldWork, 256);
OFFSET_ASSERT(fldLocalFieldWork, unk0, 0);
OFFSET_ASSERT(fldLocalFieldWork, parentTask, 248);

/// Size 0xC70.
typedef struct fldLocalFindWork_tag
{
    s64 pOwner; ///< 0x0
    u8 unk8[1120]; ///< 0x8
    s64 pFound; ///< 0x468
    u8 unk470[2040]; ///< 0x470
    fldLocalMap *pMap; ///< 0xC68
} fldLocalFindWork;
SIZE_ASSERT(fldLocalFindWork, 3184);
OFFSET_ASSERT(fldLocalFindWork, pOwner, 0);
OFFSET_ASSERT(fldLocalFindWork, unk8, 8);
OFFSET_ASSERT(fldLocalFindWork, pFound, 1128);
OFFSET_ASSERT(fldLocalFindWork, unk470, 1136);
OFFSET_ASSERT(fldLocalFindWork, pMap, 3176);

/// Size 0x30.
typedef struct fldLocalHitQuery_tag
{
    u8 unk0[40]; ///< 0x0
    u8 hitFound; ///< 0x28
    u8 stopOnHit; ///< 0x29
    u8 unk2a[1]; ///< 0x2A
    u8 useBullet; ///< 0x2B
    u8 unk2c[4]; ///< 0x2C
} fldLocalHitQuery;
SIZE_ASSERT(fldLocalHitQuery, 48);
OFFSET_ASSERT(fldLocalHitQuery, unk0, 0);
OFFSET_ASSERT(fldLocalHitQuery, hitFound, 40);
OFFSET_ASSERT(fldLocalHitQuery, stopOnHit, 41);
OFFSET_ASSERT(fldLocalHitQuery, unk2a, 42);
OFFSET_ASSERT(fldLocalHitQuery, useBullet, 43);
OFFSET_ASSERT(fldLocalHitQuery, unk2c, 44);

/// Size 0x18.
typedef struct fldLocalInfoRes_tag
{
    s64 pUnit; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    u8 unk14[4]; ///< 0x14
} fldLocalInfoRes;
SIZE_ASSERT(fldLocalInfoRes, 24);
OFFSET_ASSERT(fldLocalInfoRes, pUnit, 0);
OFFSET_ASSERT(fldLocalInfoRes, posX, 8);
OFFSET_ASSERT(fldLocalInfoRes, posY, 12);
OFFSET_ASSERT(fldLocalInfoRes, posZ, 16);
OFFSET_ASSERT(fldLocalInfoRes, unk14, 20);

/// Size 0x8.
typedef struct fldLocalKeyParam_tag
{
    s16 transformType; ///< 0x0
    s16 stage; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fldLocalKeyParam;
SIZE_ASSERT(fldLocalKeyParam, 8);
OFFSET_ASSERT(fldLocalKeyParam, transformType, 0);
OFFSET_ASSERT(fldLocalKeyParam, stage, 2);
OFFSET_ASSERT(fldLocalKeyParam, unk4, 4);

/// Size 0x2A8.
typedef struct fldLocalLookAtWork_tag
{
    u8 unk0[112]; ///< 0x0
    u32 nearbyNum; ///< 0x70
    u8 unk74[380]; ///< 0x74
    s16 mapId; ///< 0x1F0
    s16 subId; ///< 0x1F2
    u8 unk1f4[172]; ///< 0x1F4
    s64 pNearby; ///< 0x2A0
} fldLocalLookAtWork;
SIZE_ASSERT(fldLocalLookAtWork, 680);
OFFSET_ASSERT(fldLocalLookAtWork, unk0, 0);
OFFSET_ASSERT(fldLocalLookAtWork, nearbyNum, 112);
OFFSET_ASSERT(fldLocalLookAtWork, unk74, 116);
OFFSET_ASSERT(fldLocalLookAtWork, mapId, 496);
OFFSET_ASSERT(fldLocalLookAtWork, subId, 498);
OFFSET_ASSERT(fldLocalLookAtWork, unk1f4, 500);
OFFSET_ASSERT(fldLocalLookAtWork, pNearby, 672);

/// Size 0x200.
typedef struct fldLocalMapArea_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    s16 subId; ///< 0x1F2
    u8 unk1f4[10]; ///< 0x1F4
    s16 hidden; ///< 0x1FE
} fldLocalMapArea;
SIZE_ASSERT(fldLocalMapArea, 512);
OFFSET_ASSERT(fldLocalMapArea, unk0, 0);
OFFSET_ASSERT(fldLocalMapArea, mapId, 496);
OFFSET_ASSERT(fldLocalMapArea, subId, 498);
OFFSET_ASSERT(fldLocalMapArea, unk1f4, 500);
OFFSET_ASSERT(fldLocalMapArea, hidden, 510);

/// Size 0x2C58.
typedef struct fldLocalMapIdWork_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    u8 unk1f2[9342]; ///< 0x1F2
    s64 unit; ///< 0x2670
    u8 unk2678[1503]; ///< 0x2678
    u8 flags; ///< 0x2C57
} fldLocalMapIdWork;
SIZE_ASSERT(fldLocalMapIdWork, 11352);
OFFSET_ASSERT(fldLocalMapIdWork, unk0, 0);
OFFSET_ASSERT(fldLocalMapIdWork, mapId, 496);
OFFSET_ASSERT(fldLocalMapIdWork, unk1f2, 498);
OFFSET_ASSERT(fldLocalMapIdWork, unit, 9840);
OFFSET_ASSERT(fldLocalMapIdWork, unk2678, 9848);
OFFSET_ASSERT(fldLocalMapIdWork, flags, 11351);

/// Size 0x210.
typedef struct fldLocalMapKeyState_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    s16 tileX; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 layer; ///< 0x1FA
    u8 unk1fc[13]; ///< 0x1FC
    u8 flags; ///< 0x209
    u8 unk20a[6]; ///< 0x20A
} fldLocalMapKeyState;
SIZE_ASSERT(fldLocalMapKeyState, 528);
OFFSET_ASSERT(fldLocalMapKeyState, unk0, 0);
OFFSET_ASSERT(fldLocalMapKeyState, mapId, 496);
OFFSET_ASSERT(fldLocalMapKeyState, tileX, 498);
OFFSET_ASSERT(fldLocalMapKeyState, unk1f4, 500);
OFFSET_ASSERT(fldLocalMapKeyState, layer, 506);
OFFSET_ASSERT(fldLocalMapKeyState, unk1fc, 508);
OFFSET_ASSERT(fldLocalMapKeyState, flags, 521);
OFFSET_ASSERT(fldLocalMapKeyState, unk20a, 522);

/// Size 0x1F8.
typedef struct fldLocalMapKey_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    s16 areaId; ///< 0x1F2
    u8 unk1f4[4]; ///< 0x1F4
} fldLocalMapKey;
SIZE_ASSERT(fldLocalMapKey, 504);
OFFSET_ASSERT(fldLocalMapKey, unk0, 0);
OFFSET_ASSERT(fldLocalMapKey, mapId, 496);
OFFSET_ASSERT(fldLocalMapKey, areaId, 498);
OFFSET_ASSERT(fldLocalMapKey, unk1f4, 500);

/// Size 0x4.
typedef struct fldLocalMapMajorMinorKey_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
} fldLocalMapMajorMinorKey;
SIZE_ASSERT(fldLocalMapMajorMinorKey, 4);
OFFSET_ASSERT(fldLocalMapMajorMinorKey, major, 0);
OFFSET_ASSERT(fldLocalMapMajorMinorKey, minor, 2);

/// Size 0x1FC.
typedef struct fldLocalMapPos_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    s16 tileX; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 layer; ///< 0x1FA
} fldLocalMapPos;
SIZE_ASSERT(fldLocalMapPos, 508);
OFFSET_ASSERT(fldLocalMapPos, unk0, 0);
OFFSET_ASSERT(fldLocalMapPos, mapId, 496);
OFFSET_ASSERT(fldLocalMapPos, tileX, 498);
OFFSET_ASSERT(fldLocalMapPos, unk1f4, 500);
OFFSET_ASSERT(fldLocalMapPos, layer, 506);

/// Size 0x49.
typedef struct fldLocalMap_tag
{
    u8 unk0[72]; ///< 0x0
    u8 flags; ///< 0x48
} fldLocalMap;
SIZE_ASSERT(fldLocalMap, 73);
OFFSET_ASSERT(fldLocalMap, unk0, 0);
OFFSET_ASSERT(fldLocalMap, flags, 72);

/// Size 0x18.
typedef struct fldLocalMeshAnim_tag
{
    fldLocalMeshWork *pMeshWork; ///< 0x0
    s64 pAnimCtrl; ///< 0x8
    s32 animIndex; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} fldLocalMeshAnim;
SIZE_ASSERT(fldLocalMeshAnim, 24);
OFFSET_ASSERT(fldLocalMeshAnim, pMeshWork, 0);
OFFSET_ASSERT(fldLocalMeshAnim, pAnimCtrl, 8);
OFFSET_ASSERT(fldLocalMeshAnim, animIndex, 16);

/// Size 0x150.
typedef struct fldLocalMeshWork_tag
{
    u8 unk0[332]; ///< 0x0
    s32 flags; ///< 0x14C
} fldLocalMeshWork;
SIZE_ASSERT(fldLocalMeshWork, 336);
OFFSET_ASSERT(fldLocalMeshWork, unk0, 0);
OFFSET_ASSERT(fldLocalMeshWork, flags, 332);

/// Size 0xC.
typedef struct fldLocalNodePos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldLocalNodePos;
SIZE_ASSERT(fldLocalNodePos, 12);
OFFSET_ASSERT(fldLocalNodePos, posX, 0);
OFFSET_ASSERT(fldLocalNodePos, posY, 4);
OFFSET_ASSERT(fldLocalNodePos, posZ, 8);

/// Size 0x378.
typedef struct fldLocalObjList_tag
{
    s64 pEntries; ///< 0x0
    s32 entryNum; ///< 0x8
    u8 unkc[872]; ///< 0xC
    s16 count; ///< 0x374
    u8 unk376[2]; ///< 0x376
} fldLocalObjList;
SIZE_ASSERT(fldLocalObjList, 888);
OFFSET_ASSERT(fldLocalObjList, pEntries, 0);
OFFSET_ASSERT(fldLocalObjList, entryNum, 8);
OFFSET_ASSERT(fldLocalObjList, unkc, 12);
OFFSET_ASSERT(fldLocalObjList, count, 884);
OFFSET_ASSERT(fldLocalObjList, unk376, 886);

/// Size 0x2B0.
typedef struct fldLocalPCInfo_tag
{
    u8 unk0[496]; ///< 0x0
    s16 pcCellX; ///< 0x1F0
    s16 pcCellY; ///< 0x1F2
    u8 unk1f4[180]; ///< 0x1F4
    s64 pResUnit; ///< 0x2A8
} fldLocalPCInfo;
SIZE_ASSERT(fldLocalPCInfo, 688);
OFFSET_ASSERT(fldLocalPCInfo, unk0, 0);
OFFSET_ASSERT(fldLocalPCInfo, pcCellX, 496);
OFFSET_ASSERT(fldLocalPCInfo, pcCellY, 498);
OFFSET_ASSERT(fldLocalPCInfo, unk1f4, 500);
OFFSET_ASSERT(fldLocalPCInfo, pResUnit, 680);

/// Size 0x12.
typedef struct fldLocalPosParam_tag
{
    s16 idMin; ///< 0x0
    s16 idMax; ///< 0x2
    u8 unk4[10]; ///< 0x4
    s16 dngId; ///< 0xE
    s16 floorId; ///< 0x10
} fldLocalPosParam;
SIZE_ASSERT(fldLocalPosParam, 18);
OFFSET_ASSERT(fldLocalPosParam, idMin, 0);
OFFSET_ASSERT(fldLocalPosParam, idMax, 2);
OFFSET_ASSERT(fldLocalPosParam, unk4, 4);
OFFSET_ASSERT(fldLocalPosParam, dngId, 14);
OFFSET_ASSERT(fldLocalPosParam, floorId, 16);

/// Size 0x100.
typedef struct fldLocalResChgOwner_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pParentTask; ///< 0xF8
} fldLocalResChgOwner;
SIZE_ASSERT(fldLocalResChgOwner, 256);
OFFSET_ASSERT(fldLocalResChgOwner, unk0, 0);
OFFSET_ASSERT(fldLocalResChgOwner, pParentTask, 248);

/// Size 0x100.
typedef struct fldLocalResChgUser_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pParentTask; ///< 0xF8
} fldLocalResChgUser;
SIZE_ASSERT(fldLocalResChgUser, 256);
OFFSET_ASSERT(fldLocalResChgUser, unk0, 0);
OFFSET_ASSERT(fldLocalResChgUser, pParentTask, 248);

/// Size 0x2E0.
typedef struct fldLocalResUnitSet_tag
{
    u8 unk0[704]; ///< 0x0
    s64 pUnitFirst; ///< 0x2C0
    s64 pUnitSecond; ///< 0x2C8
    s64 pUnitThird; ///< 0x2D0
    s64 pUnitFourth; ///< 0x2D8
} fldLocalResUnitSet;
SIZE_ASSERT(fldLocalResUnitSet, 736);
OFFSET_ASSERT(fldLocalResUnitSet, unk0, 0);
OFFSET_ASSERT(fldLocalResUnitSet, pUnitFirst, 704);
OFFSET_ASSERT(fldLocalResUnitSet, pUnitSecond, 712);
OFFSET_ASSERT(fldLocalResUnitSet, pUnitThird, 720);
OFFSET_ASSERT(fldLocalResUnitSet, pUnitFourth, 728);

/// Size 0x18.
typedef struct fldLocalResrcKey_tag
{
    u8 resMajor[2]; ///< 0x0
    s16 resIndex; ///< 0x2
    s16 resBank; ///< 0x4
    u8 unk6[4]; ///< 0x6
    s16 animId; ///< 0xA
    s16 animNo; ///< 0xC
    s16 animSub; ///< 0xE
    s32 animFlags; ///< 0x10
    u8 unk14[4]; ///< 0x14
} fldLocalResrcKey;
SIZE_ASSERT(fldLocalResrcKey, 24);
OFFSET_ASSERT(fldLocalResrcKey, resMajor, 0);
OFFSET_ASSERT(fldLocalResrcKey, resIndex, 2);
OFFSET_ASSERT(fldLocalResrcKey, resBank, 4);
OFFSET_ASSERT(fldLocalResrcKey, unk6, 6);
OFFSET_ASSERT(fldLocalResrcKey, animId, 10);
OFFSET_ASSERT(fldLocalResrcKey, animNo, 12);
OFFSET_ASSERT(fldLocalResrcKey, animSub, 14);
OFFSET_ASSERT(fldLocalResrcKey, animFlags, 16);
OFFSET_ASSERT(fldLocalResrcKey, unk14, 20);

/// Size 0x208.
typedef struct fldLocalSafeRoom_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    s16 subId; ///< 0x1F2
    u8 unk1f4[10]; ///< 0x1F4
    s16 dngId; ///< 0x1FE
    s16 floorId; ///< 0x200
    u8 unk202[6]; ///< 0x202
} fldLocalSafeRoom;
SIZE_ASSERT(fldLocalSafeRoom, 520);
OFFSET_ASSERT(fldLocalSafeRoom, unk0, 0);
OFFSET_ASSERT(fldLocalSafeRoom, mapId, 496);
OFFSET_ASSERT(fldLocalSafeRoom, subId, 498);
OFFSET_ASSERT(fldLocalSafeRoom, unk1f4, 500);
OFFSET_ASSERT(fldLocalSafeRoom, dngId, 510);
OFFSET_ASSERT(fldLocalSafeRoom, floorId, 512);
OFFSET_ASSERT(fldLocalSafeRoom, unk202, 514);

/// Size 0x2A8.
typedef struct fldLocalSlotCount_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pCountData; ///< 0x2A0
} fldLocalSlotCount;
SIZE_ASSERT(fldLocalSlotCount, 680);
OFFSET_ASSERT(fldLocalSlotCount, unk0, 0);
OFFSET_ASSERT(fldLocalSlotCount, pCountData, 672);

/// Size 0x2A8.
typedef struct fldLocalSlotPtrTable_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pSlotPtrData; ///< 0x2A0
} fldLocalSlotPtrTable;
SIZE_ASSERT(fldLocalSlotPtrTable, 680);
OFFSET_ASSERT(fldLocalSlotPtrTable, unk0, 0);
OFFSET_ASSERT(fldLocalSlotPtrTable, pSlotPtrData, 672);

/// Size 0x2A8.
typedef struct fldLocalSlotTable_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pSlotData; ///< 0x2A0
} fldLocalSlotTable;
SIZE_ASSERT(fldLocalSlotTable, 680);
OFFSET_ASSERT(fldLocalSlotTable, unk0, 0);
OFFSET_ASSERT(fldLocalSlotTable, pSlotData, 672);

/// Size 0x2E0.
typedef struct fldLocalSlotWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pParentTask; ///< 0xF8
    u8 unk100[448]; ///< 0x100
    s64 pSlotA; ///< 0x2C0
    s64 pSlotB; ///< 0x2C8
    s64 pSlotC; ///< 0x2D0
    s64 pSlotD; ///< 0x2D8
} fldLocalSlotWork;
SIZE_ASSERT(fldLocalSlotWork, 736);
OFFSET_ASSERT(fldLocalSlotWork, unk0, 0);
OFFSET_ASSERT(fldLocalSlotWork, pParentTask, 248);
OFFSET_ASSERT(fldLocalSlotWork, unk100, 256);
OFFSET_ASSERT(fldLocalSlotWork, pSlotA, 704);
OFFSET_ASSERT(fldLocalSlotWork, pSlotB, 712);
OFFSET_ASSERT(fldLocalSlotWork, pSlotC, 720);
OFFSET_ASSERT(fldLocalSlotWork, pSlotD, 728);

/// Size 0x1E8.
typedef struct fldLocalState_tag
{
    u8 unk0[484]; ///< 0x0
    u8 flags; ///< 0x1E4
    u8 unk1e5[3]; ///< 0x1E5
} fldLocalState_t;
SIZE_ASSERT(fldLocalState_t, 488);
OFFSET_ASSERT(fldLocalState_t, unk0, 0);
OFFSET_ASSERT(fldLocalState_t, flags, 484);
OFFSET_ASSERT(fldLocalState_t, unk1e5, 485);

/// Size 0x20A.
typedef struct fldLocalStatusWork_tag
{
    u8 unk0[67]; ///< 0x0
    s8 statusFlags; ///< 0x43
    u8 unk44[428]; ///< 0x44
    s16 dngMapId; ///< 0x1F0
    s16 dngRoomId; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 dngSubId; ///< 0x1FA
    u8 unk1fc[2]; ///< 0x1FC
    s16 recordId; ///< 0x1FE
    s16 recordFlags; ///< 0x200
    u8 unk202[7]; ///< 0x202
    u8 flags; ///< 0x209
} fldLocalStatusWork;
SIZE_ASSERT(fldLocalStatusWork, 522);
OFFSET_ASSERT(fldLocalStatusWork, unk0, 0);
OFFSET_ASSERT(fldLocalStatusWork, statusFlags, 67);
OFFSET_ASSERT(fldLocalStatusWork, unk44, 68);
OFFSET_ASSERT(fldLocalStatusWork, dngMapId, 496);
OFFSET_ASSERT(fldLocalStatusWork, dngRoomId, 498);
OFFSET_ASSERT(fldLocalStatusWork, unk1f4, 500);
OFFSET_ASSERT(fldLocalStatusWork, dngSubId, 506);
OFFSET_ASSERT(fldLocalStatusWork, unk1fc, 508);
OFFSET_ASSERT(fldLocalStatusWork, recordId, 510);
OFFSET_ASSERT(fldLocalStatusWork, recordFlags, 512);
OFFSET_ASSERT(fldLocalStatusWork, unk202, 514);
OFFSET_ASSERT(fldLocalStatusWork, flags, 521);

/// Size 0x38.
typedef struct fldLocalTarget_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    f32 dirX; ///< 0x30
    f32 dirZ; ///< 0x34
} fldLocalTarget;
SIZE_ASSERT(fldLocalTarget, 56);
OFFSET_ASSERT(fldLocalTarget, unk0, 0);
OFFSET_ASSERT(fldLocalTarget, posX, 16);
OFFSET_ASSERT(fldLocalTarget, posY, 20);
OFFSET_ASSERT(fldLocalTarget, posZ, 24);
OFFSET_ASSERT(fldLocalTarget, unk1c, 28);
OFFSET_ASSERT(fldLocalTarget, dirX, 48);
OFFSET_ASSERT(fldLocalTarget, dirZ, 52);

/// Size 0x178.
typedef struct fldLocalTaskFadeWork_tag
{
    u8 unk0[128]; ///< 0x0
    s64 taskSubKey; ///< 0x80
    u8 unk88[232]; ///< 0x88
    s64 pTask; ///< 0x170
} fldLocalTaskFadeWork;
SIZE_ASSERT(fldLocalTaskFadeWork, 376);
OFFSET_ASSERT(fldLocalTaskFadeWork, unk0, 0);
OFFSET_ASSERT(fldLocalTaskFadeWork, taskSubKey, 128);
OFFSET_ASSERT(fldLocalTaskFadeWork, unk88, 136);
OFFSET_ASSERT(fldLocalTaskFadeWork, pTask, 368);

/// Size 0x298.
typedef struct fldLocalTaskResrcWork_tag
{
    u8 unk0[496]; ///< 0x0
    s16 bgmNo; ///< 0x1F0
    s16 subNo; ///< 0x1F2
    u8 unk1f4[156]; ///< 0x1F4
    s64 pRes; ///< 0x290
} fldLocalTaskResrcWork;
SIZE_ASSERT(fldLocalTaskResrcWork, 664);
OFFSET_ASSERT(fldLocalTaskResrcWork, unk0, 0);
OFFSET_ASSERT(fldLocalTaskResrcWork, bgmNo, 496);
OFFSET_ASSERT(fldLocalTaskResrcWork, subNo, 498);
OFFSET_ASSERT(fldLocalTaskResrcWork, unk1f4, 500);
OFFSET_ASSERT(fldLocalTaskResrcWork, pRes, 656);

/// Size 0x2678.
typedef struct fldLocalUmbrellaMainWorkView_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pParentTask; ///< 0xF8
    u8 unk100[9584]; ///< 0x100
    s64 pAnimUnit; ///< 0x2670
} fldLocalUmbrellaMainWorkView;
SIZE_ASSERT(fldLocalUmbrellaMainWorkView, 9848);
OFFSET_ASSERT(fldLocalUmbrellaMainWorkView, unk0, 0);
OFFSET_ASSERT(fldLocalUmbrellaMainWorkView, pParentTask, 248);
OFFSET_ASSERT(fldLocalUmbrellaMainWorkView, unk100, 256);
OFFSET_ASSERT(fldLocalUmbrellaMainWorkView, pAnimUnit, 9840);

/// Size 0x20.
typedef struct fldLocalUnitFlagView_tag
{
    s64 waitAnim; ///< 0x0
    u8 unk8[18]; ///< 0x8
    s16 unitId; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
} fldLocalUnitFlagView;
SIZE_ASSERT(fldLocalUnitFlagView, 32);
OFFSET_ASSERT(fldLocalUnitFlagView, waitAnim, 0);
OFFSET_ASSERT(fldLocalUnitFlagView, unk8, 8);
OFFSET_ASSERT(fldLocalUnitFlagView, unitId, 26);
OFFSET_ASSERT(fldLocalUnitFlagView, unk1c, 28);

/// Size 0x20.
typedef struct fldLocalUnitMode_tag
{
    u8 unk0[26]; ///< 0x0
    s16 mode; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
} fldLocalUnitMode;
SIZE_ASSERT(fldLocalUnitMode, 32);
OFFSET_ASSERT(fldLocalUnitMode, unk0, 0);
OFFSET_ASSERT(fldLocalUnitMode, mode, 26);
OFFSET_ASSERT(fldLocalUnitMode, unk1c, 28);

/// Size 0x2A8.
typedef struct fldLocalWork_tag
{
    u8 unk0[25]; ///< 0x0
    s8 mode; ///< 0x19
    u8 unk1a[26]; ///< 0x1A
    s32 pendingNum; ///< 0x34
    u8 unk38[616]; ///< 0x38
    s64 pBGMap; ///< 0x2A0
} fldLocalWork_t;
SIZE_ASSERT(fldLocalWork_t, 680);
OFFSET_ASSERT(fldLocalWork_t, unk0, 0);
OFFSET_ASSERT(fldLocalWork_t, mode, 25);
OFFSET_ASSERT(fldLocalWork_t, unk1a, 26);
OFFSET_ASSERT(fldLocalWork_t, pendingNum, 52);
OFFSET_ASSERT(fldLocalWork_t, unk38, 56);
OFFSET_ASSERT(fldLocalWork_t, pBGMap, 672);

/// Size 0xC.
struct fldLocal_B7FA00_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 floorCount; ///< 0x8
};
SIZE_ASSERT(fldLocal_B7FA00_ret_t, 12);
OFFSET_ASSERT(fldLocal_B7FA00_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_B7FA00_ret_t, floorCount, 8);

/// Size 0x8.
struct fldLocal_B7FA60_ret_t
{
    u8 packNum; ///< 0x0
    u8 packDivisor; ///< 0x1
    u8 unk2[2]; ///< 0x2
    f32 packTime; ///< 0x4
};
SIZE_ASSERT(fldLocal_B7FA60_ret_t, 8);
OFFSET_ASSERT(fldLocal_B7FA60_ret_t, packNum, 0);
OFFSET_ASSERT(fldLocal_B7FA60_ret_t, packDivisor, 1);
OFFSET_ASSERT(fldLocal_B7FA60_ret_t, unk2, 2);
OFFSET_ASSERT(fldLocal_B7FA60_ret_t, packTime, 4);

struct fldLocal_B86250_ret_t
{
};

/// Size 0x13.
struct fldLocal_B86360_ret_t
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
    u8 unk11[1]; ///< 0x11
    u8 unk12; ///< 0x12
};
SIZE_ASSERT(fldLocal_B86360_ret_t, 19);
OFFSET_ASSERT(fldLocal_B86360_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_B86360_ret_t, flags, 16);
OFFSET_ASSERT(fldLocal_B86360_ret_t, unk11, 17);
OFFSET_ASSERT(fldLocal_B86360_ret_t, unk12, 18);

/// Size 0xC.
struct fldLocal_B88300_ret_t
{
    u8 unk0[8]; ///< 0x0
    f32 unk8; ///< 0x8
};
SIZE_ASSERT(fldLocal_B88300_ret_t, 12);
OFFSET_ASSERT(fldLocal_B88300_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_B88300_ret_t, unk8, 8);

/// Size 0x50.
struct fldLocal_B8D5E0_ret_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(fldLocal_B8D5E0_ret_t, 80);
OFFSET_ASSERT(fldLocal_B8D5E0_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_B8D5E0_ret_t, unk48, 72);

/// Size 0x18.
union fldMainParam_tag_18_u
{
    u8 b[24]; ///< 0x0
    s16 h[12]; ///< 0x0
};
SIZE_ASSERT(fldMainParam_tag_18_u, 24);
OFFSET_ASSERT(fldMainParam_tag_18_u, b, 0);
OFFSET_ASSERT(fldMainParam_tag_18_u, h, 0);

/// Size 0x30.
typedef struct fldMainParam_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 envMajor; ///< 0x4
    s16 envMinor; ///< 0x6
    s16 envSub; ///< 0x8
    s16 divIndex; ///< 0xA
    s16 posIndex; ///< 0xC
    s16 atDngIndex; ///< 0xE
    s16 buildID; ///< 0x10
    s16 clTotalDay; ///< 0x12
    s16 clTime; ///< 0x14
    s16 clWeather; ///< 0x16
    fldMainParam_tag_18_u calendar; ///< 0x18
} fldMainParam_t;
SIZE_ASSERT(fldMainParam_t, 48);
OFFSET_ASSERT(fldMainParam_t, major, 0);
OFFSET_ASSERT(fldMainParam_t, minor, 2);
OFFSET_ASSERT(fldMainParam_t, envMajor, 4);
OFFSET_ASSERT(fldMainParam_t, envMinor, 6);
OFFSET_ASSERT(fldMainParam_t, envSub, 8);
OFFSET_ASSERT(fldMainParam_t, divIndex, 10);
OFFSET_ASSERT(fldMainParam_t, posIndex, 12);
OFFSET_ASSERT(fldMainParam_t, atDngIndex, 14);
OFFSET_ASSERT(fldMainParam_t, buildID, 16);
OFFSET_ASSERT(fldMainParam_t, clTotalDay, 18);
OFFSET_ASSERT(fldMainParam_t, clTime, 20);
OFFSET_ASSERT(fldMainParam_t, clWeather, 22);
OFFSET_ASSERT(fldMainParam_t, calendar, 24);

/// Size 0x16E18.
typedef struct fldMainWorkDngItem_tag
{
    u8 unk0[510]; ///< 0x0
    s16 tboxId; ///< 0x1FE
    s16 tboxSub; ///< 0x200
    u8 unk202[158]; ///< 0x202
    s64 pScene; ///< 0x2A0
    u8 unk2a8[89784]; ///< 0x2A8
    u8 isSetup; ///< 0x16160
    u8 unk16161[31]; ///< 0x16161
    u8 isBuilt; ///< 0x16180
    u8 unk16181[31]; ///< 0x16181
    u8 isShown; ///< 0x161A0
    u8 unk161a1[63]; ///< 0x161A1
    u8 questDone; ///< 0x161E0
    u8 unk161e1[3103]; ///< 0x161E1
    s32 tableValue; ///< 0x16E00
    s32 tableType; ///< 0x16E04
    s32 tableKey; ///< 0x16E08
    u8 unk16e0c[4]; ///< 0x16E0C
    u8 isInit; ///< 0x16E10
    u8 unk16e11[7]; ///< 0x16E11
} fldMainWorkDngItem;
SIZE_ASSERT(fldMainWorkDngItem, 93720);
OFFSET_ASSERT(fldMainWorkDngItem, unk0, 0);
OFFSET_ASSERT(fldMainWorkDngItem, tboxId, 510);
OFFSET_ASSERT(fldMainWorkDngItem, tboxSub, 512);
OFFSET_ASSERT(fldMainWorkDngItem, unk202, 514);
OFFSET_ASSERT(fldMainWorkDngItem, pScene, 672);
OFFSET_ASSERT(fldMainWorkDngItem, unk2a8, 680);
OFFSET_ASSERT(fldMainWorkDngItem, isSetup, 90464);
OFFSET_ASSERT(fldMainWorkDngItem, unk16161, 90465);
OFFSET_ASSERT(fldMainWorkDngItem, isBuilt, 90496);
OFFSET_ASSERT(fldMainWorkDngItem, unk16181, 90497);
OFFSET_ASSERT(fldMainWorkDngItem, isShown, 90528);
OFFSET_ASSERT(fldMainWorkDngItem, unk161a1, 90529);
OFFSET_ASSERT(fldMainWorkDngItem, questDone, 90592);
OFFSET_ASSERT(fldMainWorkDngItem, unk161e1, 90593);
OFFSET_ASSERT(fldMainWorkDngItem, tableValue, 93696);
OFFSET_ASSERT(fldMainWorkDngItem, tableType, 93700);
OFFSET_ASSERT(fldMainWorkDngItem, tableKey, 93704);
OFFSET_ASSERT(fldMainWorkDngItem, unk16e0c, 93708);
OFFSET_ASSERT(fldMainWorkDngItem, isInit, 93712);
OFFSET_ASSERT(fldMainWorkDngItem, unk16e11, 93713);

/// Size 0x2A8.
typedef struct fldMainWorkMapUnit_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pScene; ///< 0x2A0
} fldMainWorkMapUnit;
SIZE_ASSERT(fldMainWorkMapUnit, 680);
OFFSET_ASSERT(fldMainWorkMapUnit, unk0, 0);
OFFSET_ASSERT(fldMainWorkMapUnit, pScene, 672);

/// Size 0x16A38.
typedef struct fldMainWorkObjList_tag
{
    u8 unk0[496]; ///< 0x0
    s16 tboxId; ///< 0x1F0
    s16 tboxSub; ///< 0x1F2
    u8 unk1f4[172]; ///< 0x1F4
    s64 pScene; ///< 0x2A0
    u8 unk2a8[90584]; ///< 0x2A8
    s32 objNum; ///< 0x16480
    u8 unk16484[1452]; ///< 0x16484
    s32 entryNum; ///< 0x16A30
    u8 unk16a34[4]; ///< 0x16A34
} fldMainWorkObjList;
SIZE_ASSERT(fldMainWorkObjList, 92728);
OFFSET_ASSERT(fldMainWorkObjList, unk0, 0);
OFFSET_ASSERT(fldMainWorkObjList, tboxId, 496);
OFFSET_ASSERT(fldMainWorkObjList, tboxSub, 498);
OFFSET_ASSERT(fldMainWorkObjList, unk1f4, 500);
OFFSET_ASSERT(fldMainWorkObjList, pScene, 672);
OFFSET_ASSERT(fldMainWorkObjList, unk2a8, 680);
OFFSET_ASSERT(fldMainWorkObjList, objNum, 91264);
OFFSET_ASSERT(fldMainWorkObjList, unk16484, 91268);
OFFSET_ASSERT(fldMainWorkObjList, entryNum, 92720);
OFFSET_ASSERT(fldMainWorkObjList, unk16a34, 92724);

/// Size 0x1F4.
typedef struct fldMainWorkPart1F4_tag
{
    u8 unk0[496]; ///< 0x0
    s16 tboxId; ///< 0x1F0
    s16 tboxSub; ///< 0x1F2
} fldMainWorkPart1F4;
SIZE_ASSERT(fldMainWorkPart1F4, 500);
OFFSET_ASSERT(fldMainWorkPart1F4, unk0, 0);
OFFSET_ASSERT(fldMainWorkPart1F4, tboxId, 496);
OFFSET_ASSERT(fldMainWorkPart1F4, tboxSub, 498);

/// Size 0x1E5.
typedef struct fldMainWorkView1E5_tag
{
    u8 unk0[484]; ///< 0x0
    u8 flags; ///< 0x1E4
} fldMainWorkView1E5;
SIZE_ASSERT(fldMainWorkView1E5, 485);
OFFSET_ASSERT(fldMainWorkView1E5, unk0, 0);
OFFSET_ASSERT(fldMainWorkView1E5, flags, 484);

/// Size 0x1E8.
typedef struct fldMainWorkView1E8B_tag
{
    u8 unk0[483]; ///< 0x0
    u8 flags; ///< 0x1E3
    u8 unk1e4[4]; ///< 0x1E4
} fldMainWorkView1E8B;
SIZE_ASSERT(fldMainWorkView1E8B, 488);
OFFSET_ASSERT(fldMainWorkView1E8B, unk0, 0);
OFFSET_ASSERT(fldMainWorkView1E8B, flags, 483);
OFFSET_ASSERT(fldMainWorkView1E8B, unk1e4, 484);

/// Size 0x1F4.
typedef struct fldMainWorkView1F4_tag
{
    u8 unk0[496]; ///< 0x0
    s16 major; ///< 0x1F0
    s16 minor; ///< 0x1F2
} fldMainWorkView1F4;
SIZE_ASSERT(fldMainWorkView1F4, 500);
OFFSET_ASSERT(fldMainWorkView1F4, unk0, 0);
OFFSET_ASSERT(fldMainWorkView1F4, major, 496);
OFFSET_ASSERT(fldMainWorkView1F4, minor, 498);

/// Size 0x20A.
typedef struct fldPanelLocalTaskWork_tag
{
    u8 unk0[496]; ///< 0x0
    s16 mapId; ///< 0x1F0
    s16 areaId; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 layerId; ///< 0x1FA
    u8 unk1fc[13]; ///< 0x1FC
    u8 taskFlags; ///< 0x209
} fldPanelLocalTaskWork;
SIZE_ASSERT(fldPanelLocalTaskWork, 522);
OFFSET_ASSERT(fldPanelLocalTaskWork, unk0, 0);
OFFSET_ASSERT(fldPanelLocalTaskWork, mapId, 496);
OFFSET_ASSERT(fldPanelLocalTaskWork, areaId, 498);
OFFSET_ASSERT(fldPanelLocalTaskWork, unk1f4, 500);
OFFSET_ASSERT(fldPanelLocalTaskWork, layerId, 506);
OFFSET_ASSERT(fldPanelLocalTaskWork, unk1fc, 508);
OFFSET_ASSERT(fldPanelLocalTaskWork, taskFlags, 521);

/// Size 0x18.
typedef struct fldPartyMaterialColor_tag
{
    fldPartyMaterialSlot *pSlot; ///< 0x0
    f32 colorR; ///< 0x8
    f32 colorG; ///< 0xC
    f32 colorB; ///< 0x10
    s16 flags; ///< 0x14
    u8 pad_16[2]; ///< 0x16
} fldPartyMaterialColor;
SIZE_ASSERT(fldPartyMaterialColor, 24);
OFFSET_ASSERT(fldPartyMaterialColor, pSlot, 0);
OFFSET_ASSERT(fldPartyMaterialColor, colorR, 8);
OFFSET_ASSERT(fldPartyMaterialColor, colorG, 12);
OFFSET_ASSERT(fldPartyMaterialColor, colorB, 16);
OFFSET_ASSERT(fldPartyMaterialColor, flags, 20);

/// Size 0x11.
typedef struct fldPartyMaterialSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fldPartyMaterialSlot;
SIZE_ASSERT(fldPartyMaterialSlot, 17);
OFFSET_ASSERT(fldPartyMaterialSlot, unk0, 0);
OFFSET_ASSERT(fldPartyMaterialSlot, flags, 16);

/// Size 0x1E8.
typedef struct fldPauseFlags_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldPauseFlags;
SIZE_ASSERT(fldPauseFlags, 488);
OFFSET_ASSERT(fldPauseFlags, unk0, 0);
OFFSET_ASSERT(fldPauseFlags, flags, 480);

/// Size 0x2B8.
typedef struct fldResChgBuffer_tag
{
    u8 unk0[688]; ///< 0x0
    s64 unk2b0; ///< 0x2B0
} fldResChgBuffer;
SIZE_ASSERT(fldResChgBuffer, 696);
OFFSET_ASSERT(fldResChgBuffer, unk0, 0);
OFFSET_ASSERT(fldResChgBuffer, unk2b0, 688);

/// Size 0x2B8.
typedef struct fldResChgLane_tag
{
    u8 unk0[688]; ///< 0x0
    s64 unk2b0; ///< 0x2B0
} fldResChgLane;
SIZE_ASSERT(fldResChgLane, 696);
OFFSET_ASSERT(fldResChgLane, unk0, 0);
OFFSET_ASSERT(fldResChgLane, unk2b0, 688);

/// Size 0x2B8.
typedef struct fldResChgRoute_tag
{
    u8 unk0[688]; ///< 0x0
    s64 unk2b0; ///< 0x2B0
} fldResChgRoute;
SIZE_ASSERT(fldResChgRoute, 696);
OFFSET_ASSERT(fldResChgRoute, unk0, 0);
OFFSET_ASSERT(fldResChgRoute, unk2b0, 688);

/// Size 0x2E0.
typedef struct fldResChgSlots_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTaskParent; ///< 0xF8
    u8 unk100[448]; ///< 0x100
    s64 pFirst; ///< 0x2C0
    s64 pSecond; ///< 0x2C8
    s64 pThird; ///< 0x2D0
    s64 pFourth; ///< 0x2D8
} fldResChgSlots;
SIZE_ASSERT(fldResChgSlots, 736);
OFFSET_ASSERT(fldResChgSlots, unk0, 0);
OFFSET_ASSERT(fldResChgSlots, pTaskParent, 248);
OFFSET_ASSERT(fldResChgSlots, unk100, 256);
OFFSET_ASSERT(fldResChgSlots, pFirst, 704);
OFFSET_ASSERT(fldResChgSlots, pSecond, 712);
OFFSET_ASSERT(fldResChgSlots, pThird, 720);
OFFSET_ASSERT(fldResChgSlots, pFourth, 728);

/// Size 0x2B8.
typedef struct fldResChgStage_tag
{
    u8 unk0[688]; ///< 0x0
    s64 unk2b0; ///< 0x2B0
} fldResChgStage;
SIZE_ASSERT(fldResChgStage, 696);
OFFSET_ASSERT(fldResChgStage, unk0, 0);
OFFSET_ASSERT(fldResChgStage, unk2b0, 688);

/// Size 0x2B8.
typedef struct fldResChgTrack_tag
{
    u8 unk0[688]; ///< 0x0
    s64 unk2b0; ///< 0x2B0
} fldResChgTrack;
SIZE_ASSERT(fldResChgTrack, 696);
OFFSET_ASSERT(fldResChgTrack, unk0, 0);
OFFSET_ASSERT(fldResChgTrack, unk2b0, 688);

/// Size 0x30.
union fldResChgWork_tag_24_u
{
    u8 b[48]; ///< 0x0
    s16 h[24]; ///< 0x0
    s32 w[12]; ///< 0x0
    f32 f[12]; ///< 0x0
};
SIZE_ASSERT(fldResChgWork_tag_24_u, 48);
OFFSET_ASSERT(fldResChgWork_tag_24_u, b, 0);
OFFSET_ASSERT(fldResChgWork_tag_24_u, h, 0);
OFFSET_ASSERT(fldResChgWork_tag_24_u, w, 0);
OFFSET_ASSERT(fldResChgWork_tag_24_u, f, 0);

/// Size 0x10.
union fldResChgWork_tag_54_u
{
    u8 b[16]; ///< 0x0
    s16 h[8]; ///< 0x0
};
SIZE_ASSERT(fldResChgWork_tag_54_u, 16);
OFFSET_ASSERT(fldResChgWork_tag_54_u, b, 0);
OFFSET_ASSERT(fldResChgWork_tag_54_u, h, 0);

/// Size 0x4C.
union fldResChgWork_tag_64_u
{
    u8 b[76]; ///< 0x0
    s16 h[38]; ///< 0x0
};
SIZE_ASSERT(fldResChgWork_tag_64_u, 76);
OFFSET_ASSERT(fldResChgWork_tag_64_u, b, 0);
OFFSET_ASSERT(fldResChgWork_tag_64_u, h, 0);

/// Size 0xB0.
typedef struct fldResChgWork_tag
{
    s16 state; ///< 0x0
    s16 flag; ///< 0x2
    u8 unk4[4]; ///< 0x4
    fldResChgWork_tag_8_t *pMainWork; ///< 0x8
    s32 pcResState; ///< 0x10
    s32 ptyResState[3]; ///< 0x14
    f32 ofsRad; ///< 0x20
    fldResChgWork_tag_24_u animBuf; ///< 0x24
    fldResChgWork_tag_54_u dbgTime; ///< 0x54
    fldResChgWork_tag_64_u handles; ///< 0x64
} fldResChgWork_t;
SIZE_ASSERT(fldResChgWork_t, 176);
OFFSET_ASSERT(fldResChgWork_t, state, 0);
OFFSET_ASSERT(fldResChgWork_t, flag, 2);
OFFSET_ASSERT(fldResChgWork_t, unk4, 4);
OFFSET_ASSERT(fldResChgWork_t, pMainWork, 8);
OFFSET_ASSERT(fldResChgWork_t, pcResState, 16);
OFFSET_ASSERT(fldResChgWork_t, ptyResState, 20);
OFFSET_ASSERT(fldResChgWork_t, ofsRad, 32);
OFFSET_ASSERT(fldResChgWork_t, animBuf, 36);
OFFSET_ASSERT(fldResChgWork_t, dbgTime, 84);
OFFSET_ASSERT(fldResChgWork_t, handles, 100);

/// Size 0x4928.
struct fldResChgWork_tag_8_t
{
    u8 unk0[680]; ///< 0x0
    fldResChgWork_tag_8_t_2A8_t *unk2a8; ///< 0x2A8
    u8 unk2b0[8]; ///< 0x2B0
    fldResChgWork_tag_8_t_2B8_t *unk2b8; ///< 0x2B8
    fldResChgWork_tag_8_t_2C0_t *unk2c0; ///< 0x2C0
    fldResChgWork_tag_8_t_2C8_t *unk2c8; ///< 0x2C8
    fldResChgWork_tag_8_t_2D0_t *unk2d0; ///< 0x2D0
    fldResChgWork_tag_8_t_2D8_t *unk2d8; ///< 0x2D8
    u8 unk2e0[488]; ///< 0x2E0
    fldResChgWork_tag_8_t_4C8_t *unk4c8; ///< 0x4C8
    fldResChgWork_tag_8_t_4D0_t *unk4d0; ///< 0x4D0
    fldResChgWork_tag_8_t_4D8_t *unk4d8; ///< 0x4D8
    fldResChgWork_tag_8_t_4E0_t *unk4e0; ///< 0x4E0
    fldResChgWork_tag_8_t_4E8_t *unk4e8; ///< 0x4E8
    u8 unk4f0[8576]; ///< 0x4F0
    fldResChgLane *unk2670; ///< 0x2670
    u8 unk2678[3880]; ///< 0x2678
    fldResChgRoute *unk35a0; ///< 0x35A0
    u8 unk35a8[1656]; ///< 0x35A8
    fldResChgStage *unk3c20; ///< 0x3C20
    u8 unk3c28[1656]; ///< 0x3C28
    fldResChgBuffer *unk42a0; ///< 0x42A0
    u8 unk42a8[1656]; ///< 0x42A8
    fldResChgTrack *unk4920; ///< 0x4920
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

/// Size 0x22.
struct fldResChgWork_tag_8_t_2A8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[15]; ///< 0x11
    s16 unk20; ///< 0x20
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2A8_t, 34);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2A8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2A8_t, unk10, 16);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2A8_t, unk11, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2A8_t, unk20, 32);

/// Size 0x11.
struct fldResChgWork_tag_8_t_2B8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2B8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2B8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2B8_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_2C0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2C0_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2C0_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2C0_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_2C8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2C8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2C8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2C8_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_2D0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2D0_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2D0_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2D0_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_2D8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_2D8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2D8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_2D8_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_4C8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4C8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4C8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4C8_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_4D0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4D0_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4D0_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4D0_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_4D8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4D8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4D8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4D8_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_4E0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4E0_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4E0_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4E0_t, unk10, 16);

/// Size 0x11.
struct fldResChgWork_tag_8_t_4E8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(fldResChgWork_tag_8_t_4E8_t, 17);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4E8_t, unk0, 0);
OFFSET_ASSERT(fldResChgWork_tag_8_t_4E8_t, unk10, 16);

/// Size 0x16F18.
typedef struct fldResIdTable_tag
{
    u8 unk0[93912]; ///< 0x0
    s64 lockResId; ///< 0x16ED8
    s64 loadResId; ///< 0x16EE0
    s64 holdResId; ///< 0x16EE8
    s64 cacheResId; ///< 0x16EF0
    s64 queueResId; ///< 0x16EF8
    s64 pendingResId; ///< 0x16F00
    s64 staleResId; ///< 0x16F08
    s64 bindResId; ///< 0x16F10
} fldResIdTable;
SIZE_ASSERT(fldResIdTable, 93976);
OFFSET_ASSERT(fldResIdTable, unk0, 0);
OFFSET_ASSERT(fldResIdTable, lockResId, 93912);
OFFSET_ASSERT(fldResIdTable, loadResId, 93920);
OFFSET_ASSERT(fldResIdTable, holdResId, 93928);
OFFSET_ASSERT(fldResIdTable, cacheResId, 93936);
OFFSET_ASSERT(fldResIdTable, queueResId, 93944);
OFFSET_ASSERT(fldResIdTable, pendingResId, 93952);
OFFSET_ASSERT(fldResIdTable, staleResId, 93960);
OFFSET_ASSERT(fldResIdTable, bindResId, 93968);

/// Size 0x17098.
typedef struct fldResTaskList_tag
{
    u8 unk0[94352]; ///< 0x0
    s64 pHead; ///< 0x17090
} fldResTaskList;
SIZE_ASSERT(fldResTaskList, 94360);
OFFSET_ASSERT(fldResTaskList, unk0, 0);
OFFSET_ASSERT(fldResTaskList, pHead, 94352);

/// Size 0x10.
typedef struct fldRouteKey_tag
{
    u8 major[2]; ///< 0x0
    s16 minor; ///< 0x2
    u8 unk4[6]; ///< 0x4
    s16 divIndex; ///< 0xA
    u8 unkc[4]; ///< 0xC
} fldRouteKey;
SIZE_ASSERT(fldRouteKey, 16);
OFFSET_ASSERT(fldRouteKey, major, 0);
OFFSET_ASSERT(fldRouteKey, minor, 2);
OFFSET_ASSERT(fldRouteKey, unk4, 4);
OFFSET_ASSERT(fldRouteKey, divIndex, 10);
OFFSET_ASSERT(fldRouteKey, unkc, 12);

/// Size 0x1E8.
typedef struct fldStateFlags_tag
{
    u8 unk0[482]; ///< 0x0
    u8 flags; ///< 0x1E2
    u8 unk1e3[5]; ///< 0x1E3
} fldStateFlags_t;
SIZE_ASSERT(fldStateFlags_t, 488);
OFFSET_ASSERT(fldStateFlags_t, unk0, 0);
OFFSET_ASSERT(fldStateFlags_t, flags, 482);
OFFSET_ASSERT(fldStateFlags_t, unk1e3, 483);

/// Size 0x50.
typedef struct fldStateInitParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldStateInitParam;
SIZE_ASSERT(fldStateInitParam, 80);
OFFSET_ASSERT(fldStateInitParam, unk0, 0);
OFFSET_ASSERT(fldStateInitParam, pWork, 72);

/// Size 0x2A8.
typedef struct fldSubBGMapRef_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pBgMap; ///< 0x2A0
} fldSubBGMapRef;
SIZE_ASSERT(fldSubBGMapRef, 680);
OFFSET_ASSERT(fldSubBGMapRef, unk0, 0);
OFFSET_ASSERT(fldSubBGMapRef, pBgMap, 672);

/// Size 0x20.
typedef struct fldTaskListEntry_tag
{
    s64 taskUid; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 state; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} fldTaskListEntry;
SIZE_ASSERT(fldTaskListEntry, 32);
OFFSET_ASSERT(fldTaskListEntry, taskUid, 0);
OFFSET_ASSERT(fldTaskListEntry, pTask, 8);
OFFSET_ASSERT(fldTaskListEntry, unk10, 16);
OFFSET_ASSERT(fldTaskListEntry, state, 24);
OFFSET_ASSERT(fldTaskListEntry, unk1c, 28);

/// Size 0x1E3.
typedef struct fldTaskWorkHead_tag
{
    u8 unk0[482]; ///< 0x0
    u8 headFlags; ///< 0x1E2
} fldTaskWorkHead;
SIZE_ASSERT(fldTaskWorkHead, 483);
OFFSET_ASSERT(fldTaskWorkHead, unk0, 0);
OFFSET_ASSERT(fldTaskWorkHead, headFlags, 482);

/// Size 0x24.
struct sub_B7BDA0_ret_t
{
    u8 unk0[32]; ///< 0x0
    u8 hitId; ///< 0x20
    u8 unk21[1]; ///< 0x21
    s16 hitValue; ///< 0x22
};
SIZE_ASSERT(sub_B7BDA0_ret_t, 36);
OFFSET_ASSERT(sub_B7BDA0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B7BDA0_ret_t, hitId, 32);
OFFSET_ASSERT(sub_B7BDA0_ret_t, unk21, 33);
OFFSET_ASSERT(sub_B7BDA0_ret_t, hitValue, 34);

/// Size 0x8.
struct sub_B7EB00_ret_t
{
    u8 unk0[4]; ///< 0x0
    s8 classId; ///< 0x4
    s8 subClassId; ///< 0x5
    u8 unk6[1]; ///< 0x6
    u8 level; ///< 0x7
};
SIZE_ASSERT(sub_B7EB00_ret_t, 8);
OFFSET_ASSERT(sub_B7EB00_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B7EB00_ret_t, classId, 4);
OFFSET_ASSERT(sub_B7EB00_ret_t, subClassId, 5);
OFFSET_ASSERT(sub_B7EB00_ret_t, unk6, 6);
OFFSET_ASSERT(sub_B7EB00_ret_t, level, 7);

/// Size 0x3C4.
struct sub_B7EB40_ret_t
{
    u8 unk0[48]; ///< 0x0
    f32 unk30; ///< 0x30
    u8 unk34[4]; ///< 0x34
    f32 unk38; ///< 0x38
    u8 unk3c[900]; ///< 0x3C
    s32 listNum; ///< 0x3C0
};
SIZE_ASSERT(sub_B7EB40_ret_t, 964);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk30, 48);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk34, 52);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk38, 56);
OFFSET_ASSERT(sub_B7EB40_ret_t, unk3c, 60);
OFFSET_ASSERT(sub_B7EB40_ret_t, listNum, 960);

/// Size 0x944.
struct sub_B7EB70_ret_t
{
    u8 unk0[16]; ///< 0x0
    s8 isEnabled; ///< 0x10
    u8 unk11[31]; ///< 0x11
    s8 isBusy; ///< 0x30
    u8 unk31[31]; ///< 0x31
    s8 isDone; ///< 0x50
    u8 unk51[31]; ///< 0x51
    s8 isPaused; ///< 0x70
    u8 unk71[31]; ///< 0x71
    s8 isOpen; ///< 0x90
    u8 unk91[15]; ///< 0x91
    s32 entryNum; ///< 0xA0
    u8 unka4[652]; ///< 0xA4
    s32 updatedNum; ///< 0x330
    u8 unk334[72]; ///< 0x334
    s8 isDirty; ///< 0x37C
    u8 unk37d[15]; ///< 0x37D
    s32 chainNum; ///< 0x38C
    u8 unk390; ///< 0x390
    u8 unk391; ///< 0x391
    u8 unk392; ///< 0x392
    u8 unk393; ///< 0x393
    u8 unk394[1356]; ///< 0x394
    s32 queuedNum; ///< 0x8E0
    u8 unk8e4[92]; ///< 0x8E4
    u8 unk940; ///< 0x940
    u8 unk941; ///< 0x941
    u8 unk942; ///< 0x942
    u8 unk943; ///< 0x943
};
SIZE_ASSERT(sub_B7EB70_ret_t, 2372);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk0, 0);
OFFSET_ASSERT(sub_B7EB70_ret_t, isEnabled, 16);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk11, 17);
OFFSET_ASSERT(sub_B7EB70_ret_t, isBusy, 48);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk31, 49);
OFFSET_ASSERT(sub_B7EB70_ret_t, isDone, 80);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk51, 81);
OFFSET_ASSERT(sub_B7EB70_ret_t, isPaused, 112);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk71, 113);
OFFSET_ASSERT(sub_B7EB70_ret_t, isOpen, 144);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk91, 145);
OFFSET_ASSERT(sub_B7EB70_ret_t, entryNum, 160);
OFFSET_ASSERT(sub_B7EB70_ret_t, unka4, 164);
OFFSET_ASSERT(sub_B7EB70_ret_t, updatedNum, 816);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk334, 820);
OFFSET_ASSERT(sub_B7EB70_ret_t, isDirty, 892);
OFFSET_ASSERT(sub_B7EB70_ret_t, unk37d, 893);
OFFSET_ASSERT(sub_B7EB70_ret_t, chainNum, 908);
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
char fldLocalCheckRayHitEx(fldMainWork_t *pWork, _VmathVector3 *pSPos, _VmathVector3 *pEPos, _VmathVector3 *pClsPos, _VmathVector3 *pNorm);
char fldLocalCheckCapsuleHitEx(fldMainWork_t *pWork, _VmathVector3 *pSPos, _VmathVector3 *pEPos, f32 radius, _VmathVector3 *pClsPos, _VmathVector3 *pNorm);
s64 fldLocalCheckCapsuleHit(fldLocalCtx *a0, void *a1, void *a2, void *a3, void *a4, f32 a5);
char fldLocalCheckGroundPos(fldMainWork_t *pWork, _VmathVector3 *pPos, f32 upY, f32 downY);
char fldLocalCheckHit(fldMainWork_t *pWork, void *pFunc, collisWork_t *pCollisWork);
char checkRayHitFunc(void *pBltSystem, void *pBltObject, collisWork_t *pCollisWork);
char checkCapsuleHitFunc(void *pBltSystem, void *pBltObject, collisWork_t *pCollisWork);
s64 fldLocalSlideAlongHit(fldMainWork_t *a1, appResrcUnit *a1_, s32 a3, _VmathVector3 *a4, f32 a5, f32 a6);
s64 fldLocalFindCellObj(fldLocalFindWork *a0, s16 a1, s16 a2);
s64 fldLocalCheckIdPair(u32 index, u32 id);
void fldLocalUpdateResrc(fldLocalTaskResrcWork *a0);
void fldLocalUpdateBulletObjects(fldLocalBulletWork *a0);
void bgResrcPhysicsSetup(s64 *a1);
s64 fldLocalForEachPhysObj(appResrcUnit *a0, u64 a1, fldLocalHitQuery *a2);
s64 fldLocalForEachPhysObj_0(fldLocalObjList *list, s64(*fn)(s64, s64, u8 *), u8 *arg);
s64 fldLocalGetEntry(fldLocalEntryTable *a0, u32 a1);
u32 fldLocalGetEntryCount(fldLocalEntryCount *a0);
s64 fldLocalGetSlot(fldLocalSlotTable *a0, u32 a1);
fldLocalTarget *fldLocalGetTarget(fldLocalCamWork *a0, u32 a1);
u32 fldLocalGetSlotCount(fldLocalSlotCount *a0);
sub_B7BDA0_ret_t *fldLocalGetSlotPtr(fldLocalSlotPtrTable *a0, u32 a1);
fldPos_t *fldLocalGetHitPos(fldLocalCtx *a0, u32 a1);
s64 fldLocalGetParamValue(fldLocalCtx *ctx, u32 arg);
fldCPos_t *fldLocalGetCPos(fldMainWork_t *pWork, s32 id);
char fldLocalCheckCPosEnable(fldCPos_t *pCPos, s32 order);
fldEnmyPath_t *fldLocalGetEnmyPath(fldMainWork_t *pWork, s32 id);
fldEnmySpawn_t *fldLocalGetEnmySpawn(fldMainWork_t *pWork, s32 id);
s64 fldLocalCheckEnemyLimit(fldEnemyCtx *a0, s32 a1);
s64 fldLocalCheckEnemySpawn(fldLocalEnemyCtx *a0, s32 a1);
u32 *fldLocalGetDataNum(fldLocalCtx *a0);
s32 fldLocalGetEncountPackNo(fldMainWork_t *pWork);
s32 fldLocalGetEncountID(u32 no, s32 type);
s64 fldLocalGetEncountEnemyId(void *a0, s32 a1);
s64 fldLocalGetEncountEnemyIdFiltered(u32 a0, void *a1, char a2, s32 *a3);
s64 fldLocalGetSymbolModelNoFromArg(fldLocalMapKey *a0, s32 a1);
s64 fldLocalGetSymbolModelNo(s64 a1, s64 a1_, s64 a3);
s64 fldEnemyGetKindIndex(s64 a1);
s64 fldLocalGetSummonRandom(void);
u32 fldLocalGetDataValue(u16 id);
s64 fldLocalSetEnemyLayout(fldMainWork_t *a0);
s64 fldLocalApplyEnemyBlock(fldMainWork_t *a1);
void enemySetup(fldMainWork_t *pWork);
s32 *fldLocalGetDngSubRouteParam(fldMainWork_t *work, s64 *outPtr);
s64 fldMapGetUnitCount(fldMainWorkMapUnit *a0);
sub_B7EB00_ret_t *fldMapGetUnit(fldMainWorkMapUnit *a0, u32 a1);
sub_B7EB40_ret_t *fldEnemyGetNearList(fldNearEnemyHolder *a0);
sub_B7EB70_ret_t *fldMapUpdateObjList(fldMainWorkObjList *a0);
s64 fldMapCollectDngItemPos(fldMainWorkDngItem *a0);
void fldPanelUpdateStampFlags(fldMainWorkPart1F4 *a0);
void fldMainResetFlags(void);
u16 *fldLocalFindCPosEntry(u16 a1, u16 a1_);
fldDoorAnim_t *getDoorTable(u16 major, u16 minor);
s64 fldLocalInitCPosLoopArg(fldMainWork_t *a1, fldLocalCPosParam *a1_, _VmathVector3 *a2);
void fldLocalInitCPosLoop(fldMainWork_t *a0, fldLocalCPosParam *a1, _VmathVector3 *a2, char a3, f32 a4);
s64 fldLocalFindResourceListIndexByMap(s64 a1, s64 a1_);
s64 fldLocalFindRecordIndex(u16 key, u16 subKey);
fldLocal_B7FA00_ret_t *fldLocalGetATDngFloorTable(s64 a1);
fldLocal_B7FA60_ret_t *fldLocalGetATDngPackInfo(s64 a1);
s64 fldLocalGetATDngFloorValueA(s64 a1, s64 a1_);
s64 fldLocalGetATDngFloorValueB(s64 a1, s64 a1_);
s64 fldLocalClampATDngFloorId(s64 a1);
s64 fldLocalGetResrcUnit(fldLocalCamWork *a0, s32 a1);
s32 fldLocalGetMonotonePower(fldLocalState_t *state);
s32 fldLocalGetMonotoneVisible(fldLocalState_t *state);
s64 fldLocalSetGameValueIfEnabled(fldMainWorkView1E5 *a1, u32 value);
s64 fldLocalCallGameIfEnabledVoid(s64 a1);
s64 fldLocalCheckFlag(s64 pWork, s64 flagId);
s64 fldLocalSetGameFlagIfEnabled(fldMainWorkView1E5 *a1, u32 value);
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
fldLocalWork_t *fldLocalSetMode(u8 mode);
void fldLocalClearWork(void);
bool fldLocalCheckFlagClear(void);
datLocalWork *fldLocalSetFixBgm(s32 bgmId);
s64 fldLocalGetBgmNo(void);
void fldLocalSetFlag_0(s32 a0);
datLocalWork *fldLocalClearGlobalFlags(s32 mask);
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
datLocalWork *fldLocalSetRangeValue(s32 value);
fldLocalWork_t *fldLocalResetCounts(void);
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
fldLastCall_t *fldLocalLastCallGet(void);
s64 fldLocalLastCallDayGet(void);
s64 fldLocalLastCallTimeGet(void);
s64 fldLocalFieldStart(s16 posIndex);
s64 fldLocalBackupFieldLoad(void);
s64 fldLocalGetMainPhase(void);
void fldLocalSetTransformType(s64 a0);
s64 fldLocalGetSubPhase(void);
void fldLocalSetTransformStage(s64 a0);
s64 fldLocalCallFieldTask(gfdTask *a1);
void fldLocalTaskWorkFree(gfdTask *a0);
bool fldLocalCheckNotDngMapParam(s16 *a1);
bool fldLocalCheckDngMapParam(s16 *a1);
bool fldLocalIsSpecialMajor(fldMainParam_t *a0);
bool fldLocalCheckBlockParamEnabled(fldLocalBlockParam *a0);
bool fldLocalCheckUnitState(fldLocalKeyParam *a0);
s64 fldLocalHasAtDungeon(fldMainParam_t *a0);
s64 fldCmnGetCrouchOnly(fldMainParam_t *a0);
bool fldLocalAtDngIndexCheckHigh(fldAtDngIndex *a0);
bool fldLocalCheckIdPair_0(fldLocalPosParam *a0);
s64 fldLocalSearchFieldTable(fldFieldTable *a0, s32 a1, s16 a2, char a3, u8 *a4);
bool fldLocalFcidCheckEnable(fldMainParam_t *a0);
bool fldLocalCheckDngMapMajor(s16 *a1);
bool fldLocalCheckNotDngMapMajor(s16 *a1);
char fldLocalCheckEnemyAppearParam(fldMainParam_t *pParam);
bool fldLocalCheckDngMapExceptMap190(fldLocalMapMajorMinorKey *a0);
bool fldLocalMajorCheckEnable(fldMainParam_t *a1);
bool fldLocalCheckNotDngMapKey(s16 *a1);
bool fldLocalAllowDenyListCheck(fldMainParam_t *a0);
s64 fldLocalCheckFieldTableParam(fldMainParam_t *a0);
bool fldLocalAtDngPackCheckOpen(fldAtDngPackKey *a0);
bool fldLocalCheckDngMapFlagPairClear(s16 *a1);
s64 fldLocalCheckEnemyTableParam(fldLocalEnemyKey *a0);
s64 fldLocalDngSubRouteCheck(fldRouteKey *key);
s64 fldLocalCheckSubTable20Key(fldRouteKey *a0);
bool fldLocalKeyListCheck(fldMainParam_t *a0);
bool fldLocalCheckMajorNormal(fldMainWork_t *a0);
bool fldLocalCheckMajor22(fldMainWork_t *a0);
char fldLocalCheckDungeon(fldMainWork_t *pWork);
s64 fldLocalCheckDungeonArea(fldLocalMapArea *a0);
s64 fldLocalMainCrouchGetOnly(fldMainWork_t *a0);
char fldLocalCheckDngSubRoute(fldMainWork_t *pWork);
bool fldLocalCheckSpecialMap(fldLocalMapKey *a0);
s64 fldLocalCheckFlagPair_0(fldLocalMainWorkView *a0);
bool fldLocalMainAtDngCheckHigh(fldMainWork_t *a0);
s64 fldLocalCheckSafeRoom(fldLocalSafeRoom *room);
bool fldLocalCheckDngMapWorkView(fldMainWorkView1F4 *a0);
bool fldLocalCheckDngEnterable(fldDngEnterCheck *a0);
bool fldLocalCheckAtDngPackActive(fldMainWork_t *a0);
bool fldLocalCheckNotDngMapWorkView(fldMainWorkView1F4 *a0);
char fldLocalCheckEnemyAppear(fldMainWork_t *pWork);
bool fldLocalCheckDngMapWorkViewExceptMap190(fldMainWorkView1F4 *a0);
s64 fldLocalCheckSafeRoomEnterable(fldLocalSafeRoom *a0);
bool fldLocalCheckNotDngMapWorkViewMajor(fldMainWorkView1F4 *a0);
s64 fldLocalCheckWorkAllowDenyList(fldMainWork_t *a0);
bool fldLocalCheckMorganaBagUsable(fldDngMapEntry *a0);
bool fldLocalMainStateCheck(fldMainWork_t *a0);
s64 fldLocalCheckMapKeyInFieldTable(fldLocalMapPos *a0);
char fldLocalCheckMorganaFollow(fldMainWork_t *pWork);
bool fldLocalCheckWorkViewDngFlagPairClear(fldMainWorkView1F4 *a0);
s64 fldLocalCheckEnemyTableEntry(fldEnemyTableSearchKey *a0);
s64 fldLocalCheckDngRouteEntry(fldLocalCmnScrState *a0);
s64 fldLocalCheckSubTable20Entry(fldLocalCmnScrState *a0);
s64 fldLocalCheckAtDngPos(fldAtDngPos *a0);
bool fldLocalCheckWeatherAllowed(fldMainWorkView1F4 *a0);
char fldLocalCheckPCThiefCostume(fldMainWork_t *pWork);
s64 fldLocalCheckEnemySpawnCondition(fldLocalCmnScrState *a0);
s64 fldLocalCheckSpawnTableMiss(fldLocalCmnScrState *a0);
s64 fldLocalMapFlagCheck(fldLocalMapArea *a0);
s64 fldLocalSubFlagCheck(fldSubBGMapRef *a0);
s64 fldLocalCheckTable14Entry(fldLocalMapPos *pos);
s64 fldLocalCheckAlertEnable(fldLocalMapArea *a0);
s64 fldLocalCheckAlertArea(fldLocalMapArea *a0);
bool fldLocalCheckHitEnable(fldDngMapEntry *a0);
s64 fldLocalCheckAlertZero(fldLocalMapArea *a0);
s64 fldLocalCheckAlertOver80(fldLocalMapArea *a0);
s64 fldLocalCheckAlertHighEnemy(fldLocalMapArea *a0);
s64 fldLocalCheckAlertOver60(fldLocalMapArea *a0);
s64 fldLocalCheckAlertHighMain(fldLocalMapArea *a0);
s64 fldLocalCheckMapEnemyAlert(fldLocalMapWork *a0);
s64 fldLocalCheckSubTable13Miss(fldLocalCarWork *a0);
s64 fldLocalCheckTable15Missing(fldLocalMapPos *pos);
bool fldLocalCheckFieldRandomEvent(fldLocalMapPos *a0);
s64 fldLocalCheckPanelAssistEnable(fldPanelLocalTaskWork *a0);
s64 fldLocalCheckDngMenuEnable(fldDngMapEntry *a0);
s64 fldLocalCheckNotBusy(void);
s64 fldLocalCheckSafeRoomActionEnable(fldLocalSafeRoom *a0);
s64 fldLocalCheckFieldMenuEnable(fldLocalCmnScrState *a0);
s64 fldLocalGetMissionStartBlock(void);
char fldLocalCheckTraestUse(fldMainWork_t *pWork);
s64 fldLocalCheckFieldTableAbsent(fldLocalMapKeyState *a0);
s64 fldLocalCheckPCIdleOrSpecial(s64 a1);
s64 fldLocalCheckPCIdle(s64 a1);
bool fldLocalPcCheckNotOkOnly(fldMainWork_t *work);
s64 fldLocalGetPauseStartEnable(void);
bool fldLocalCheckMenuState(fldDngMapEntry *a0);
s64 fldLocalCheckAtDngPackEnable(fldMainWork_t *a0);
bool fldLocalCheckStateWait(fldDngMapEntry *a0);
s64 fldLocalCheckFieldStatusEnable(fldLocalStatusWork *a0);
s64 fldLocalCheckForward(void);
bool fldLocalCheckPanelDrawEnable(fldPanelContext *a0);
bool fldLocalCheckPcControllable(fldLocalMapIdWork *a0);
s64 fldLocalCheckDngMapUsable(fldDngMapEntry *a0);
char fldLocalCheckFadeEnd(fldMainWork_t *pWork);
s64 fldLocalCheckFadeReady(fldLocalTaskFadeWork *a0);
bool fldLocalCheckUpdateEnable(fldLocalTaskFadeWork *a0);
bool fldLocalCheckFieldReady(fldLocalFieldReadyWork *a0);
s64 fldLocalCheckOutdoorPos(fldLocalMapPos *a0);
s64 fldLocalCheckTable16Missing(fldLocalMapPos *pos);
s64 fldLocalCheckTable17Entry(fldLocalMapPos *pos);
s64 fldLocalCheckPosFlag(fldLocalMapPos *a0);
char fldLocalCheckCrouchOnly(fldMainWork_t *pWork);
u16 fldLocalGetPCSubType(fldMainWork_t *pWork);
char fldLocalCheckRun(fldMainWork_t *pWork);
char fldLocalCheckReady(fldMainWork_t *pWork);
char fldLocalCheckChange(fldMainWork_t *pWork);
char fldLocalCheckReboot(fldMainWork_t *pWork);
s64 fldLocalFlagCheck(fldFlagWork *a0);
s64 fldLocalCheckTaskKillFlag(fldTaskWorkHead *a0);
char fldLocalCheckBattleReboot(fldMainWork_t *pWork);
bool fldLocalCheckResourceUnset(fldMainWork_t *a0);
s64 fldLocalCheckSceneVisible(fldMainWork_t *a0);
s64 fldLocalGetFlagBit(fldMainWorkView1E8A *a0);
s64 fldLocalCheckBgSetupFlag(fldMainWorkView1E8B *a0);
void fldLocalPauseSet(fldPauseFlags *a0, char a1);
bool fldLocalPauseCheck(fldStateFlags_t *a0);
s64 fldLocalRollPercent(u16 *pResult);
char fldLocalCheckDungeonParam(fldMainParam_t *pParam);
s64 fldLocalCheckNotMode(s64 mode);
void fldLocalGetFCID(fldFCID_t *pFCID, fldMainParam_t *pParam, u16 major);
void fldLocalInitDefaultParam(fldLocalDefaultParam *a0);
void fldLocalInitFCID(fldFCIDView *a0, s16 a1);
s64 fldLocalCheckSeqStart(void);
s64 fldLocalCheckSubPhaseEnd(void);
s64 fldLocalSetTransform(void);
s64 fldLocalSelectTransform(s64 a1);
s64 fldLocalCheckMoveTypeEnable(s64 a1);
s64 fldLocalConvertBagItemId(s64 a1, s64 a1_);
s64 fldLocalSpawnDefault(s64 a0, appResrcUnit *a1);
s32 fldLocalPartyResrcCheckState(fldLocalResrcKey *a0, appResrcUnit *a1, bool keepAnim);
s64 fldLocalCheckPartyResrcState(fldMainParam_t *a0, appResrcUnit *a1);
s64 fldLocalCheckWaitAnim(s64 a1);
s64 fldLocalPartyIdGet(s64 a1);
gfdTask *fldLocalResChgCreate(fldLocalResChgOwner *a0);
char *fldLocalStartResChg(fldLocalFieldWork *a0);
gfdTask *fldLocalResChgCreateTransform(fldLocalResChgUser *a0);
gfdTask *fldLocalResrcChange(fldMainWork_t *pWork);
void fldLocalResrcPCAttachItem(fldMainWork_t *pWork);
void fldLocalSetupPCItemModel(fldLocalPCInfo *a0);
fldLocal_B86250_ret_t *fldLocalGetPCResrc(fldMainWork_t *a0);
s64 fldLocalGetActiveResource(fldLocalActiveWork *a0);
fldLocal_B86360_ret_t *fldLocalGetResUnit(fldMainWork_t *a0, u32 a1);
s64 fldLocalResrcCloneNpcModel(appResrcUnit *a0, u64 a1);
s64 fldLocalUpdateResUnits(fldLocalResUnitSet *units);
s64 fldLocalResrcHasItem(appResrcUnit *a0);
s64 fldLocalResrcCopyItem(appResrcUnit *a0, appResrcUnit *a1);
s64 fldLocalResrcCopyPoseAnim(appResrcUnit *a0, appResrcUnit *a1);
s64 resrcCopyAnimPhysics(appResrcUnit *a0, appResrcUnit *a1);
void fldLocalResrcCopyItemAnim(appResrcUnit *pDst, appResrcUnit *pSrc, u32 itemId);
s64 fldLocalSetAnimLoop(appResrcUnit *a0, u64 a1, u64 a2);
s64 fldLocalResrcCopyHelper(appResrcUnit *a0, appResrcUnit *a1);
long double fldLocalResetAdditionalAnim(appResrcUnit *a0);
void fldLocalNoop_1(void);
gfdTask *fldLocalStartUmbrellaChange(fldLocalUmbrellaMainWorkView *a0, char a1);
s64 fldLocalUpdateHeldItemAnim(gfdTask *a1);
s64 fldLocalResLoadShutdown(gfdTask *a0);
gfdTask *fldLocalResChgTaskStartForDngToggle(gfdTask **a0, char a1);
gfdTask *fldLocalFloatingTaskStart(fldFloatingParent *a0, char a1);
s64 fldLocalEffectLoadUpdate(gfdTask *a1);
s64 fldLocalFloatingTaskShutdown(gfdTask *a0);
gfdTask *fldLocalPCCnvNpc(fldCnvNpcWork *a0);
s64 fldLocalPCCnvNpcUpdate(gfdTask *a1);
s64 fldLocalPCCnvNpcShutdown(gfdTask *a0);
s64 normalStayUpdate_0(s64 a1, s64 a1_);
gfdTask *fldLocalResChgStart_0(fldResChgSlots *a0, s64 a1);
gfdTask *fldLocalResChgStart(fldLocalSlotWork *a0, appResrcUnit *a1);
s64 fldLocalResHndBankClear(s64 pMain);
void fldLocalResHndBankSet(s64 a0, s64 *a1, u32 a2);
s64 fldLocalResHndBankGet(s64 pMain, u32 slot);
s64 fldLocalResIdClear(fldResIdTable *a0, appResrcUnit *a1);
fldLocal_B88300_ret_t *fldLocalGetResCamInfo(appResrcUnit *a0);
utlListWork_s *fldLocalResListCreate(fldResTaskList *a0);
s64 fldLocalResListPrune(fldResTaskList *pArg);
void fldLocalAddResTask(fldMainWork_t *pWork, appResrcUnit *pRes, gfdTask *proc, u32 taskID);
gfdTask *fldLocalFindTask(fldResTaskList *a0, u64 a1, s32 subKey);
s64 fldLocalResListCheck(fldResTaskList *pArg, s64 key, s32 id);
s64 fldLocalResListRemoveMatch(fldResTaskList *pArg, s64 key, s32 id);
s64 fldLocalResListRemoveKey(fldResTaskList *pArg, s64 key);
s64 fldLocalListHandleRelease(fldResTaskList *a0);
s64 fldLocalInfoSetMeshFlags(fldLocalInfoRes *a0, appResrcUnit *a1, long double a2, long double a3, long double a4);
s64 fldLocalUpdateMaterialColor(fldPartyMaterialColor *a0, u32 a1);
s64 fldLocalEnemyListUpdate(fldMainWork_t *a0);
s64 fldLocalSetListenerRequest(appResrcUnit *a0);
s64 fldLocalResChgSeq(fldResChgWork_t *a0);
void *fldLocalResChgUpdate(gfdTask *id, f32 deltaTime);
void fldLocalResChgShutdown(gfdTask *id);
appResrcUnit *resrcChange(fldResChgWork_t *pWork, fldFCID_t *pFCID, s32 *pResState);
u16 *fldLocalResChgSetAnim(fldResChgWork_t *a0, appResrcUnit *a1);
void fldLocalMeshAnimRelease(fldLocalMeshAnim *a0);
void taskListDestructor(fldTaskListEntry *a0);
bool unitArraySetup(u64 *a1);
void fldLocalPauseUnitAnim(fldMainWork_t *pWork);
void fldLocalResumeUnitAnim(fldMainWork_t *pWork);
void fldLocalUpdateUnitHideFlag(fldMainWork_t *a0, fldLocalUnitFlagView *a1);
s64 fldLocalSetActorMeshCulled(fldLocalActorSetWork *a0, s64 a1);
gfdTask *fldLocalUnitTurnStart(fldLocalResChgUser *a0, fldUnit_t *a1, _VmathVector3 *a2, fldBGObjRotQuat *a3);
s64 fldLocalUnitTurnUpdate(gfdTask *id, long double deltaTime);
s64 fldLocalFreeWork(gfdTask *a0);
void fldLocalSetUnitMode(fldLocalUnitMode *a0);
s64 fldLocalCheckEitherState(void);
void fldLocalSetUnitActive(s64 a1, s64 a1_);
void fldLocalUnitUpdateLookAt(fldLocalLookAtWork *a0, fldUnit_t *a1, f32 a2);
bool fldLocalCheckNodeInRange(fldLocalNodePos *a0, fldLocalNodePos *a1, gfdNode *a2, u32 *a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 fldLocalGetSoundWaveform(s64 a1);
void fldLocalEaseEval(fldPoint3 *a0, f32 a1);
gfdTask *fldLocalCRunEffStart(fldMainWork_t *pWork, fldCRunEffParam_t *pParam);
s64 fldLocalCRunEffUpdate(gfdTask *id, long double deltaTime);
s64 fldLocalEffShutdown(gfdTask *a0);
char fldLocalCRunEffCheckRun(gfdTask *id);
s64 fldLocalCheckEffFlag(gfdTask *a1);
void fldLocalSetUnit(gfdTask *result, fldUnit_t *unit);
fldLocalBGTask *fldLocalAlignUnitToBG(fldLocalBGWork *a0, s64 a1, s32 a2);
fldLocal_B8D5E0_ret_t *fldLocalStartWireAnim(gfdTask *a0, s64 a1, appResrcUnit *a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10, s32 a11, s64 a12);
s64 fldLocalPlayUpdate(gfdTask *a1);
s64 fldLocalCoverUpdate(gfdTask *a0);
s64 cRunEffBlur(fldUnit_t *a0, u64 a1, f32 a2);
s64 fldGameDataGet(void);
s64 fldEffectGetValue(void);
s64 fldCaFilterTaskStart(gfdTask *a0, u64 a1);
s64 fldLocalNearEnemyPulseUpdate(gfdTask *a1, long double a1_);
s64 fldTaskFree(gfdTask *a0);
gfdTask *fldTaskSetActive(gfdTask *task, char active);
gfdTask *fldTaskStart(gfdTask *a1);
gfdTask *setViewingBaseRot(u64 a0);
s64 fldLocalTimerUpdate(gfdTask *a1, f32 a1_);
s64 fldLocalTimerFree(gfdTask *a0);
s64 fldTaskSetUpdateFlag(gfdTask *result, char a1);
void fldStateInit(fldStateInitParam *a0);
s64 fldPCInfoMarkRelease(gfdTask *result);
void fldFadeDraw(s64 a0, fldFadeDrawRates *a1);
#ifdef __cplusplus
}
#endif
