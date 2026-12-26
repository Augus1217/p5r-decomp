#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x380.
struct ResrcField_t
{
    u8 unk0[28]; ///< 0x0
    u8 meshData[862]; ///< 0x1C
    s16 uidBase; ///< 0x37A
    u8 unk37c[4]; ///< 0x37C
};
SIZE_ASSERT(ResrcField_t, 896);
OFFSET_ASSERT(ResrcField_t, unk0, 0);
OFFSET_ASSERT(ResrcField_t, meshData, 28);
OFFSET_ASSERT(ResrcField_t, uidBase, 890);
OFFSET_ASSERT(ResrcField_t, unk37c, 892);

/// Size 0x8.
typedef struct appResrcFbnData_tag
{
    s32 count; ///< 0x0
    u8 unk4[4]; ///< 0x4
} appResrcFbnData;
SIZE_ASSERT(appResrcFbnData, 8);
OFFSET_ASSERT(appResrcFbnData, count, 0);
OFFSET_ASSERT(appResrcFbnData, unk4, 4);

/// Size 0xC70.
typedef struct appResrcFieldMngRef_tag
{
    u8 body[3176]; ///< 0x0
    s64 pConnectList; ///< 0xC68
} appResrcFieldMngRef;
SIZE_ASSERT(appResrcFieldMngRef, 3184);
OFFSET_ASSERT(appResrcFieldMngRef, body, 0);
OFFSET_ASSERT(appResrcFieldMngRef, pConnectList, 3176);

/// Size 0x2E0.
typedef struct appResrcFieldObjParent_tag
{
    u8 body[728]; ///< 0x0
    appResrcFieldMngRef *pFieldMng; ///< 0x2D8
} appResrcFieldObjParent;
SIZE_ASSERT(appResrcFieldObjParent, 736);
OFFSET_ASSERT(appResrcFieldObjParent, body, 0);
OFFSET_ASSERT(appResrcFieldObjParent, pFieldMng, 728);

/// Size 0x2E0.
typedef struct appResrcFieldObjRef_tag
{
    s64 resId; ///< 0x0
    u8 body[720]; ///< 0x8
    appResrcFieldObjParent *pParent; ///< 0x2D8
} appResrcFieldObjRef;
SIZE_ASSERT(appResrcFieldObjRef, 736);
OFFSET_ASSERT(appResrcFieldObjRef, resId, 0);
OFFSET_ASSERT(appResrcFieldObjRef, body, 8);
OFFSET_ASSERT(appResrcFieldObjRef, pParent, 728);

/// Size 0x40.
typedef struct fldCPosMatrix_tag
{
    f32 rotXz; ///< 0x0
    f32 rotXx; ///< 0x4
    f32 rotXy; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 rotYx; ///< 0x10
    f32 rotYy; ///< 0x14
    f32 rotYz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 rotZx; ///< 0x20
    f32 rotZy; ///< 0x24
    f32 rotZz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 transX; ///< 0x30
    f32 transY; ///< 0x34
    f32 transZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldCPosMatrix;
SIZE_ASSERT(fldCPosMatrix, 64);
OFFSET_ASSERT(fldCPosMatrix, rotXz, 0);
OFFSET_ASSERT(fldCPosMatrix, rotXx, 4);
OFFSET_ASSERT(fldCPosMatrix, rotXy, 8);
OFFSET_ASSERT(fldCPosMatrix, unkc, 12);
OFFSET_ASSERT(fldCPosMatrix, rotYx, 16);
OFFSET_ASSERT(fldCPosMatrix, rotYy, 20);
OFFSET_ASSERT(fldCPosMatrix, rotYz, 24);
OFFSET_ASSERT(fldCPosMatrix, unk1c, 28);
OFFSET_ASSERT(fldCPosMatrix, rotZx, 32);
OFFSET_ASSERT(fldCPosMatrix, rotZy, 36);
OFFSET_ASSERT(fldCPosMatrix, rotZz, 40);
OFFSET_ASSERT(fldCPosMatrix, unk2c, 44);
OFFSET_ASSERT(fldCPosMatrix, transX, 48);
OFFSET_ASSERT(fldCPosMatrix, transY, 52);
OFFSET_ASSERT(fldCPosMatrix, transZ, 56);
OFFSET_ASSERT(fldCPosMatrix, unk3c, 60);

/// Size 0x40.
typedef struct fldCPosObj_tag
{
    u8 unk0[16]; ///< 0x0
    s32 scaleX; ///< 0x10
    s32 scaleY; ///< 0x14
    s32 scaleZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 transX; ///< 0x20
    s32 transY; ///< 0x24
    s32 transZ; ///< 0x28
    s32 transExtra; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    s64 pNodeHolder; ///< 0x38
} fldCPosObj_t;
SIZE_ASSERT(fldCPosObj_t, 64);
OFFSET_ASSERT(fldCPosObj_t, unk0, 0);
OFFSET_ASSERT(fldCPosObj_t, scaleX, 16);
OFFSET_ASSERT(fldCPosObj_t, scaleY, 20);
OFFSET_ASSERT(fldCPosObj_t, scaleZ, 24);
OFFSET_ASSERT(fldCPosObj_t, unk1c, 28);
OFFSET_ASSERT(fldCPosObj_t, transX, 32);
OFFSET_ASSERT(fldCPosObj_t, transY, 36);
OFFSET_ASSERT(fldCPosObj_t, transZ, 40);
OFFSET_ASSERT(fldCPosObj_t, transExtra, 44);
OFFSET_ASSERT(fldCPosObj_t, unk30, 48);
OFFSET_ASSERT(fldCPosObj_t, pNodeHolder, 56);

/// Size 0x4.
typedef struct fldEditObjId_tag
{
    s32 id; ///< 0x0
} fldEditObjId;
SIZE_ASSERT(fldEditObjId, 4);
OFFSET_ASSERT(fldEditObjId, id, 0);

/// Size 0x40.
typedef struct fldEditObj_tag
{
    u8 unk0[16]; ///< 0x0
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 rotX; ///< 0x20
    s32 rotY; ///< 0x24
    s32 rotZ; ///< 0x28
    s32 rotW; ///< 0x2C
    s16 objGroup; ///< 0x30
    s16 objIndex; ///< 0x32
    s16 objState; ///< 0x34
    u8 unk36[10]; ///< 0x36
} fldEditObj_t;
SIZE_ASSERT(fldEditObj_t, 64);
OFFSET_ASSERT(fldEditObj_t, unk0, 0);
OFFSET_ASSERT(fldEditObj_t, posX, 16);
OFFSET_ASSERT(fldEditObj_t, posY, 20);
OFFSET_ASSERT(fldEditObj_t, posZ, 24);
OFFSET_ASSERT(fldEditObj_t, unk1c, 28);
OFFSET_ASSERT(fldEditObj_t, rotX, 32);
OFFSET_ASSERT(fldEditObj_t, rotY, 36);
OFFSET_ASSERT(fldEditObj_t, rotZ, 40);
OFFSET_ASSERT(fldEditObj_t, rotW, 44);
OFFSET_ASSERT(fldEditObj_t, objGroup, 48);
OFFSET_ASSERT(fldEditObj_t, objIndex, 50);
OFFSET_ASSERT(fldEditObj_t, objState, 52);
OFFSET_ASSERT(fldEditObj_t, unk36, 54);

/// Size 0x20.
typedef struct fldEnmyPath_tag
{
    s32 flags; ///< 0x0
    f32 speed; ///< 0x4
    u8 type; ///< 0x8
    u8 reserve0; ///< 0x9
    s16 reserve1; ///< 0xA
    u8 unkc[4]; ///< 0xC
    fldEnmyPath_tag_10_t *pPath; ///< 0x10
    fldEnmyPath_tag_18_t *param; ///< 0x18
} fldEnmyPath_t;
SIZE_ASSERT(fldEnmyPath_t, 32);
OFFSET_ASSERT(fldEnmyPath_t, flags, 0);
OFFSET_ASSERT(fldEnmyPath_t, speed, 4);
OFFSET_ASSERT(fldEnmyPath_t, type, 8);
OFFSET_ASSERT(fldEnmyPath_t, reserve0, 9);
OFFSET_ASSERT(fldEnmyPath_t, reserve1, 10);
OFFSET_ASSERT(fldEnmyPath_t, unkc, 12);
OFFSET_ASSERT(fldEnmyPath_t, pPath, 16);
OFFSET_ASSERT(fldEnmyPath_t, param, 24);

/// Size 0xE.
struct fldEnmyPath_tag_10_t
{
    s16 startIndex; ///< 0x0
    u8 unk2[10]; ///< 0x2
    s16 num; ///< 0xC
};
SIZE_ASSERT(fldEnmyPath_tag_10_t, 14);
OFFSET_ASSERT(fldEnmyPath_tag_10_t, startIndex, 0);
OFFSET_ASSERT(fldEnmyPath_tag_10_t, unk2, 2);
OFFSET_ASSERT(fldEnmyPath_tag_10_t, num, 12);

/// Size 0x4.
struct fldEnmyPath_tag_18_t
{
    s32 paramVal; ///< 0x0
};
SIZE_ASSERT(fldEnmyPath_tag_18_t, 4);
OFFSET_ASSERT(fldEnmyPath_tag_18_t, paramVal, 0);

/// Size 0x40.
typedef struct fldEnmySpawn_tag
{
    s32 flags; ///< 0x0
    s16 type; ///< 0x4
    u8 unk6[10]; ///< 0x6
    _VmathVector3 center; ///< 0x10
    _VmathVector3 dir; ///< 0x20
    gfdCommonVec2 radius; ///< 0x30
    u8 unk38[8]; ///< 0x38
} fldEnmySpawn_t;
SIZE_ASSERT(fldEnmySpawn_t, 64);
OFFSET_ASSERT(fldEnmySpawn_t, flags, 0);
OFFSET_ASSERT(fldEnmySpawn_t, type, 4);
OFFSET_ASSERT(fldEnmySpawn_t, unk6, 6);
OFFSET_ASSERT(fldEnmySpawn_t, center, 16);
OFFSET_ASSERT(fldEnmySpawn_t, dir, 32);
OFFSET_ASSERT(fldEnmySpawn_t, radius, 48);
OFFSET_ASSERT(fldEnmySpawn_t, unk38, 56);

/// Size 0x48.
typedef struct fldFbnPos_tag
{
    s32 id; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 mapIdx; ///< 0x10
    s32 mapNum; ///< 0x14
    u8 unk18[8]; ///< 0x18
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 posZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 rotX; ///< 0x30
    s32 rotY; ///< 0x34
    s32 rotZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 flags; ///< 0x40
    u8 unk44[4]; ///< 0x44
} fldFbnPos;
SIZE_ASSERT(fldFbnPos, 72);
OFFSET_ASSERT(fldFbnPos, id, 0);
OFFSET_ASSERT(fldFbnPos, unk4, 4);
OFFSET_ASSERT(fldFbnPos, mapIdx, 16);
OFFSET_ASSERT(fldFbnPos, mapNum, 20);
OFFSET_ASSERT(fldFbnPos, unk18, 24);
OFFSET_ASSERT(fldFbnPos, posX, 32);
OFFSET_ASSERT(fldFbnPos, posY, 36);
OFFSET_ASSERT(fldFbnPos, posZ, 40);
OFFSET_ASSERT(fldFbnPos, unk2c, 44);
OFFSET_ASSERT(fldFbnPos, rotX, 48);
OFFSET_ASSERT(fldFbnPos, rotY, 52);
OFFSET_ASSERT(fldFbnPos, rotZ, 56);
OFFSET_ASSERT(fldFbnPos, unk3c, 60);
OFFSET_ASSERT(fldFbnPos, flags, 64);
OFFSET_ASSERT(fldFbnPos, unk44, 68);

/// Size 0xD0.
typedef struct fldGimmickObj_tag
{
    u8 unk0[48]; ///< 0x0
    u8 kind; ///< 0x30
    u8 state; ///< 0x31
    s16 animId; ///< 0x32
    u8 unk34[8]; ///< 0x34
    f32 scale; ///< 0x3C
    u8 unk40[8]; ///< 0x40
    s64 pResUnit; ///< 0x48
    f32 posX; ///< 0x50
    f32 posY; ///< 0x54
    f32 posZ; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 basePosX; ///< 0x60
    f32 basePosY; ///< 0x64
    f32 basePosZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 lastPosX; ///< 0x70
    f32 lastPosY; ///< 0x74
    f32 lastPosZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    f32 dstPosX; ///< 0x80
    f32 dstPosY; ///< 0x84
    f32 dstPosZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    f32 prevPosX; ///< 0x90
    f32 prevPosY; ///< 0x94
    f32 prevPosZ; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    f32 startPosX; ///< 0xA0
    f32 startPosY; ///< 0xA4
    f32 startPosZ; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    f32 endPosX; ///< 0xB0
    f32 endPosY; ///< 0xB4
    f32 endPosZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    f32 homePosX; ///< 0xC0
    f32 homePosY; ///< 0xC4
    f32 homePosZ; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
} fldGimmickObj_t;
SIZE_ASSERT(fldGimmickObj_t, 208);
OFFSET_ASSERT(fldGimmickObj_t, unk0, 0);
OFFSET_ASSERT(fldGimmickObj_t, kind, 48);
OFFSET_ASSERT(fldGimmickObj_t, state, 49);
OFFSET_ASSERT(fldGimmickObj_t, animId, 50);
OFFSET_ASSERT(fldGimmickObj_t, unk34, 52);
OFFSET_ASSERT(fldGimmickObj_t, scale, 60);
OFFSET_ASSERT(fldGimmickObj_t, unk40, 64);
OFFSET_ASSERT(fldGimmickObj_t, pResUnit, 72);
OFFSET_ASSERT(fldGimmickObj_t, posX, 80);
OFFSET_ASSERT(fldGimmickObj_t, posY, 84);
OFFSET_ASSERT(fldGimmickObj_t, posZ, 88);
OFFSET_ASSERT(fldGimmickObj_t, unk5c, 92);
OFFSET_ASSERT(fldGimmickObj_t, basePosX, 96);
OFFSET_ASSERT(fldGimmickObj_t, basePosY, 100);
OFFSET_ASSERT(fldGimmickObj_t, basePosZ, 104);
OFFSET_ASSERT(fldGimmickObj_t, unk6c, 108);
OFFSET_ASSERT(fldGimmickObj_t, lastPosX, 112);
OFFSET_ASSERT(fldGimmickObj_t, lastPosY, 116);
OFFSET_ASSERT(fldGimmickObj_t, lastPosZ, 120);
OFFSET_ASSERT(fldGimmickObj_t, unk7c, 124);
OFFSET_ASSERT(fldGimmickObj_t, dstPosX, 128);
OFFSET_ASSERT(fldGimmickObj_t, dstPosY, 132);
OFFSET_ASSERT(fldGimmickObj_t, dstPosZ, 136);
OFFSET_ASSERT(fldGimmickObj_t, unk8c, 140);
OFFSET_ASSERT(fldGimmickObj_t, prevPosX, 144);
OFFSET_ASSERT(fldGimmickObj_t, prevPosY, 148);
OFFSET_ASSERT(fldGimmickObj_t, prevPosZ, 152);
OFFSET_ASSERT(fldGimmickObj_t, unk9c, 156);
OFFSET_ASSERT(fldGimmickObj_t, startPosX, 160);
OFFSET_ASSERT(fldGimmickObj_t, startPosY, 164);
OFFSET_ASSERT(fldGimmickObj_t, startPosZ, 168);
OFFSET_ASSERT(fldGimmickObj_t, unkac, 172);
OFFSET_ASSERT(fldGimmickObj_t, endPosX, 176);
OFFSET_ASSERT(fldGimmickObj_t, endPosY, 180);
OFFSET_ASSERT(fldGimmickObj_t, endPosZ, 184);
OFFSET_ASSERT(fldGimmickObj_t, unkbc, 188);
OFFSET_ASSERT(fldGimmickObj_t, homePosX, 192);
OFFSET_ASSERT(fldGimmickObj_t, homePosY, 196);
OFFSET_ASSERT(fldGimmickObj_t, homePosZ, 200);
OFFSET_ASSERT(fldGimmickObj_t, unkcc, 204);

/// Size 0xC.
typedef struct fldHitAnimPos_tag
{
    s32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 posZ; ///< 0x8
} fldHitAnimPos;
SIZE_ASSERT(fldHitAnimPos, 12);
OFFSET_ASSERT(fldHitAnimPos, posX, 0);
OFFSET_ASSERT(fldHitAnimPos, posY, 4);
OFFSET_ASSERT(fldHitAnimPos, posZ, 8);

/// Size 0xC.
typedef struct fldHitArcPos_tag
{
    s32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
} fldHitArcPos;
SIZE_ASSERT(fldHitArcPos, 12);
OFFSET_ASSERT(fldHitArcPos, x, 0);
OFFSET_ASSERT(fldHitArcPos, y, 4);
OFFSET_ASSERT(fldHitArcPos, z, 8);

/// Size 0x10.
typedef struct fldHitBoxHit_tag
{
    s64 pUnit; ///< 0x0
    s32 index; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} fldHitBoxHit;
SIZE_ASSERT(fldHitBoxHit, 16);
OFFSET_ASSERT(fldHitBoxHit, pUnit, 0);
OFFSET_ASSERT(fldHitBoxHit, index, 8);

/// Size 0x7798.
typedef struct fldHitBoxSet_tag
{
    u8 unk0[30608]; ///< 0x0
    s64 pList; ///< 0x7790
} fldHitBoxSet;
SIZE_ASSERT(fldHitBoxSet, 30616);
OFFSET_ASSERT(fldHitBoxSet, unk0, 0);
OFFSET_ASSERT(fldHitBoxSet, pList, 30608);

/// Size 0x80.
typedef struct fldHitBox_tag
{
    s8 boxFlags; ///< 0x0
    u8 unk1[4]; ///< 0x1
    u8 mode; ///< 0x5
    u8 unk6[1]; ///< 0x6
    u8 flags; ///< 0x7
    u8 unk8[8]; ///< 0x8
    f32 centerX; ///< 0x10
    f32 centerY; ///< 0x14
    f32 centerZ; ///< 0x18
    u8 unk1c[36]; ///< 0x1C
    f32 cornerAX; ///< 0x40
    f32 cornerAY; ///< 0x44
    f32 cornerAZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 cornerBX; ///< 0x50
    f32 cornerBY; ///< 0x54
    f32 cornerBZ; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 cornerDX; ///< 0x60
    f32 cornerDY; ///< 0x64
    f32 cornerDZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 cornerCX; ///< 0x70
    f32 cornerCY; ///< 0x74
    f32 cornerCZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
} fldHitBox;
SIZE_ASSERT(fldHitBox, 128);
OFFSET_ASSERT(fldHitBox, boxFlags, 0);
OFFSET_ASSERT(fldHitBox, unk1, 1);
OFFSET_ASSERT(fldHitBox, mode, 5);
OFFSET_ASSERT(fldHitBox, unk6, 6);
OFFSET_ASSERT(fldHitBox, flags, 7);
OFFSET_ASSERT(fldHitBox, unk8, 8);
OFFSET_ASSERT(fldHitBox, centerX, 16);
OFFSET_ASSERT(fldHitBox, centerY, 20);
OFFSET_ASSERT(fldHitBox, centerZ, 24);
OFFSET_ASSERT(fldHitBox, unk1c, 28);
OFFSET_ASSERT(fldHitBox, cornerAX, 64);
OFFSET_ASSERT(fldHitBox, cornerAY, 68);
OFFSET_ASSERT(fldHitBox, cornerAZ, 72);
OFFSET_ASSERT(fldHitBox, unk4c, 76);
OFFSET_ASSERT(fldHitBox, cornerBX, 80);
OFFSET_ASSERT(fldHitBox, cornerBY, 84);
OFFSET_ASSERT(fldHitBox, cornerBZ, 88);
OFFSET_ASSERT(fldHitBox, unk5c, 92);
OFFSET_ASSERT(fldHitBox, cornerDX, 96);
OFFSET_ASSERT(fldHitBox, cornerDY, 100);
OFFSET_ASSERT(fldHitBox, cornerDZ, 104);
OFFSET_ASSERT(fldHitBox, unk6c, 108);
OFFSET_ASSERT(fldHitBox, cornerCX, 112);
OFFSET_ASSERT(fldHitBox, cornerCY, 116);
OFFSET_ASSERT(fldHitBox, cornerCZ, 120);
OFFSET_ASSERT(fldHitBox, unk7c, 124);

/// Size 0x19.
struct fldHitCheck_point_ret_t
{
    s8 mode; ///< 0x0
    u8 unk1[4]; ///< 0x1
    s8 matType; ///< 0x5
    u8 unk6[18]; ///< 0x6
    u8 isHit; ///< 0x18
};
SIZE_ASSERT(fldHitCheck_point_ret_t, 25);
OFFSET_ASSERT(fldHitCheck_point_ret_t, mode, 0);
OFFSET_ASSERT(fldHitCheck_point_ret_t, unk1, 1);
OFFSET_ASSERT(fldHitCheck_point_ret_t, matType, 5);
OFFSET_ASSERT(fldHitCheck_point_ret_t, unk6, 6);
OFFSET_ASSERT(fldHitCheck_point_ret_t, isHit, 24);

/// Size 0x77B8.
typedef struct fldHitContext_tag
{
    u8 unk0[30640]; ///< 0x0
    s64 pObjList; ///< 0x77B0
} fldHitContext;
SIZE_ASSERT(fldHitContext, 30648);
OFFSET_ASSERT(fldHitContext, unk0, 0);
OFFSET_ASSERT(fldHitContext, pObjList, 30640);

/// Size 0x10.
typedef struct fldHitDoorResult_tag
{
    s64 pUnit; ///< 0x0
    s32 index; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldHitDoorResult;
SIZE_ASSERT(fldHitDoorResult, 16);
OFFSET_ASSERT(fldHitDoorResult, pUnit, 0);
OFFSET_ASSERT(fldHitDoorResult, index, 8);
OFFSET_ASSERT(fldHitDoorResult, unkc, 12);

/// Size 0x7790.
typedef struct fldHitDoorSet_tag
{
    u8 unk0[30600]; ///< 0x0
    s64 pList; ///< 0x7788
} fldHitDoorSet;
SIZE_ASSERT(fldHitDoorSet, 30608);
OFFSET_ASSERT(fldHitDoorSet, unk0, 0);
OFFSET_ASSERT(fldHitDoorSet, pList, 30600);

/// Size 0x30.
typedef struct fldHitEntryPosResult_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 flags; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pEntry; ///< 0x18
    u8 unk20[16]; ///< 0x20
} fldHitEntryPosResult;
SIZE_ASSERT(fldHitEntryPosResult, 48);
OFFSET_ASSERT(fldHitEntryPosResult, posX, 0);
OFFSET_ASSERT(fldHitEntryPosResult, posY, 4);
OFFSET_ASSERT(fldHitEntryPosResult, posZ, 8);
OFFSET_ASSERT(fldHitEntryPosResult, unkc, 12);
OFFSET_ASSERT(fldHitEntryPosResult, flags, 16);
OFFSET_ASSERT(fldHitEntryPosResult, unk14, 20);
OFFSET_ASSERT(fldHitEntryPosResult, pEntry, 24);
OFFSET_ASSERT(fldHitEntryPosResult, unk20, 32);

/// Size 0x16D0.
typedef struct fldHitFieldResource_tag
{
    u8 unk0[5832]; ///< 0x0
    s64 pData; ///< 0x16C8
} fldHitFieldResource;
SIZE_ASSERT(fldHitFieldResource, 5840);
OFFSET_ASSERT(fldHitFieldResource, unk0, 0);
OFFSET_ASSERT(fldHitFieldResource, pData, 5832);

/// Size 0xC70.
typedef struct fldHitField_tag
{
    s64 resId; ///< 0x0
    fldHitSet *field_8; ///< 0x8
    fldHitSet *field_10; ///< 0x10
    u8 unk18[3152]; ///< 0x18
    s64 pPartsList; ///< 0xC68
} fldHitField;
SIZE_ASSERT(fldHitField, 3184);
OFFSET_ASSERT(fldHitField, resId, 0);
OFFSET_ASSERT(fldHitField, field_8, 8);
OFFSET_ASSERT(fldHitField, field_10, 16);
OFFSET_ASSERT(fldHitField, unk18, 24);
OFFSET_ASSERT(fldHitField, pPartsList, 3176);

/// Size 0x30.
typedef struct fldHitFixedCameraResult_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s64 pCamera; ///< 0x8
    s64 pNode; ///< 0x10
    s64 posZ; ///< 0x18
    s64 pFlags; ///< 0x20
    u8 isLocked; ///< 0x28
    u8 isBlend; ///< 0x29
    u8 unk2a[6]; ///< 0x2A
} fldHitFixedCameraResult_t;
SIZE_ASSERT(fldHitFixedCameraResult_t, 48);
OFFSET_ASSERT(fldHitFixedCameraResult_t, posX, 0);
OFFSET_ASSERT(fldHitFixedCameraResult_t, posY, 4);
OFFSET_ASSERT(fldHitFixedCameraResult_t, pCamera, 8);
OFFSET_ASSERT(fldHitFixedCameraResult_t, pNode, 16);
OFFSET_ASSERT(fldHitFixedCameraResult_t, posZ, 24);
OFFSET_ASSERT(fldHitFixedCameraResult_t, pFlags, 32);
OFFSET_ASSERT(fldHitFixedCameraResult_t, isLocked, 40);
OFFSET_ASSERT(fldHitFixedCameraResult_t, isBlend, 41);
OFFSET_ASSERT(fldHitFixedCameraResult_t, unk2a, 42);

/// Size 0x10.
typedef struct fldHitFixedTable_tag
{
    u8 unk0[12]; ///< 0x0
    s32 entryOffset; ///< 0xC
} fldHitFixedTable;
SIZE_ASSERT(fldHitFixedTable, 16);
OFFSET_ASSERT(fldHitFixedTable, unk0, 0);
OFFSET_ASSERT(fldHitFixedTable, entryOffset, 12);

/// Size 0x58.
typedef struct fldHitFloorResult_tag
{
    s16 status; ///< 0x0
    u8 isHit; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s16 hitIndex; ///< 0x4
    u8 isSlope; ///< 0x6
    u8 unk7[1]; ///< 0x7
    s16 groupId; ///< 0x8
    s16 percent; ///< 0xA
    s16 count; ///< 0xC
    u8 unke[2]; ///< 0xE
    s32 material; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 posX; ///< 0x20
    s32 posY; ///< 0x24
    s32 posZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 normalX; ///< 0x30
    f32 normalY; ///< 0x34
    s32 normalZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pRes; ///< 0x40
    s64 pEntry; ///< 0x48
    s64 pPrim; ///< 0x50
} fldHitFloorResult;
SIZE_ASSERT(fldHitFloorResult, 88);
OFFSET_ASSERT(fldHitFloorResult, status, 0);
OFFSET_ASSERT(fldHitFloorResult, isHit, 2);
OFFSET_ASSERT(fldHitFloorResult, unk3, 3);
OFFSET_ASSERT(fldHitFloorResult, hitIndex, 4);
OFFSET_ASSERT(fldHitFloorResult, isSlope, 6);
OFFSET_ASSERT(fldHitFloorResult, unk7, 7);
OFFSET_ASSERT(fldHitFloorResult, groupId, 8);
OFFSET_ASSERT(fldHitFloorResult, percent, 10);
OFFSET_ASSERT(fldHitFloorResult, count, 12);
OFFSET_ASSERT(fldHitFloorResult, unke, 14);
OFFSET_ASSERT(fldHitFloorResult, material, 16);
OFFSET_ASSERT(fldHitFloorResult, unk14, 20);
OFFSET_ASSERT(fldHitFloorResult, posX, 32);
OFFSET_ASSERT(fldHitFloorResult, posY, 36);
OFFSET_ASSERT(fldHitFloorResult, posZ, 40);
OFFSET_ASSERT(fldHitFloorResult, unk2c, 44);
OFFSET_ASSERT(fldHitFloorResult, normalX, 48);
OFFSET_ASSERT(fldHitFloorResult, normalY, 52);
OFFSET_ASSERT(fldHitFloorResult, normalZ, 56);
OFFSET_ASSERT(fldHitFloorResult, unk3c, 60);
OFFSET_ASSERT(fldHitFloorResult, pRes, 64);
OFFSET_ASSERT(fldHitFloorResult, pEntry, 72);
OFFSET_ASSERT(fldHitFloorResult, pPrim, 80);

/// Size 0x20.
struct fldHitGimmickRayResult
{
    s32 id; ///< 0x0
    f32 posY; ///< 0x4
    Resrc_t *pRes; ///< 0x8
    _VmathVector3 pos; ///< 0x10
};
SIZE_ASSERT(fldHitGimmickRayResult, 32);
OFFSET_ASSERT(fldHitGimmickRayResult, id, 0);
OFFSET_ASSERT(fldHitGimmickRayResult, posY, 4);
OFFSET_ASSERT(fldHitGimmickRayResult, pRes, 8);
OFFSET_ASSERT(fldHitGimmickRayResult, pos, 16);

/// Size 0x50.
struct fldHitInfo_t
{
    u8 unk0[16]; ///< 0x0
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 rotX; ///< 0x20
    s32 rotY; ///< 0x24
    s32 rotZ; ///< 0x28
    s32 rotW; ///< 0x2C
    u8 kind; ///< 0x30
    u8 unk31[3]; ///< 0x31
    s16 attrA; ///< 0x34
    s16 attrB; ///< 0x36
    s16 attrC; ///< 0x38
    s16 attrD; ///< 0x3A
    u8 unk3c[4]; ///< 0x3C
    s32 scaleX; ///< 0x40
    s32 scaleY; ///< 0x44
    s64 pUnit; ///< 0x48
};
SIZE_ASSERT(fldHitInfo_t, 80);
OFFSET_ASSERT(fldHitInfo_t, unk0, 0);
OFFSET_ASSERT(fldHitInfo_t, posX, 16);
OFFSET_ASSERT(fldHitInfo_t, posY, 20);
OFFSET_ASSERT(fldHitInfo_t, posZ, 24);
OFFSET_ASSERT(fldHitInfo_t, unk1c, 28);
OFFSET_ASSERT(fldHitInfo_t, rotX, 32);
OFFSET_ASSERT(fldHitInfo_t, rotY, 36);
OFFSET_ASSERT(fldHitInfo_t, rotZ, 40);
OFFSET_ASSERT(fldHitInfo_t, rotW, 44);
OFFSET_ASSERT(fldHitInfo_t, kind, 48);
OFFSET_ASSERT(fldHitInfo_t, unk31, 49);
OFFSET_ASSERT(fldHitInfo_t, attrA, 52);
OFFSET_ASSERT(fldHitInfo_t, attrB, 54);
OFFSET_ASSERT(fldHitInfo_t, attrC, 56);
OFFSET_ASSERT(fldHitInfo_t, attrD, 58);
OFFSET_ASSERT(fldHitInfo_t, unk3c, 60);
OFFSET_ASSERT(fldHitInfo_t, scaleX, 64);
OFFSET_ASSERT(fldHitInfo_t, scaleY, 68);
OFFSET_ASSERT(fldHitInfo_t, pUnit, 72);

/// Size 0x4.
typedef struct fldHitInfo_tag
{
    s32 flags; ///< 0x0
} fldHitInfo;
SIZE_ASSERT(fldHitInfo, 4);
OFFSET_ASSERT(fldHitInfo, flags, 0);

/// Size 0x34.
typedef struct fldHitLineResult_tag
{
    f32 dirX; ///< 0x0
    f32 dirY; ///< 0x4
    f32 dirZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 ratio; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 hitX; ///< 0x20
    s32 hitY; ///< 0x24
    s32 hitZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    u8 isValid; ///< 0x30
    u8 pad_31[3]; ///< 0x31
} fldHitLineResult;
SIZE_ASSERT(fldHitLineResult, 52);
OFFSET_ASSERT(fldHitLineResult, dirX, 0);
OFFSET_ASSERT(fldHitLineResult, dirY, 4);
OFFSET_ASSERT(fldHitLineResult, dirZ, 8);
OFFSET_ASSERT(fldHitLineResult, unkc, 12);
OFFSET_ASSERT(fldHitLineResult, ratio, 16);
OFFSET_ASSERT(fldHitLineResult, unk14, 20);
OFFSET_ASSERT(fldHitLineResult, hitX, 32);
OFFSET_ASSERT(fldHitLineResult, hitY, 36);
OFFSET_ASSERT(fldHitLineResult, hitZ, 40);
OFFSET_ASSERT(fldHitLineResult, unk2c, 44);
OFFSET_ASSERT(fldHitLineResult, isValid, 48);

/// Size 0x10.
typedef struct fldHitList_tag
{
    s32 num; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pEntries; ///< 0x8
} fldHitList;
SIZE_ASSERT(fldHitList, 16);
OFFSET_ASSERT(fldHitList, num, 0);
OFFSET_ASSERT(fldHitList, unk4, 4);
OFFSET_ASSERT(fldHitList, pEntries, 8);

/// Size 0x3C.
typedef struct fldHitMatrix_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 transX; ///< 0x30
    f32 transY; ///< 0x34
    f32 transZ; ///< 0x38
} fldHitMatrix;
SIZE_ASSERT(fldHitMatrix, 60);
OFFSET_ASSERT(fldHitMatrix, xAxisX, 0);
OFFSET_ASSERT(fldHitMatrix, xAxisY, 4);
OFFSET_ASSERT(fldHitMatrix, xAxisZ, 8);
OFFSET_ASSERT(fldHitMatrix, unkc, 12);
OFFSET_ASSERT(fldHitMatrix, yAxisX, 16);
OFFSET_ASSERT(fldHitMatrix, yAxisY, 20);
OFFSET_ASSERT(fldHitMatrix, yAxisZ, 24);
OFFSET_ASSERT(fldHitMatrix, unk1c, 28);
OFFSET_ASSERT(fldHitMatrix, zAxisX, 32);
OFFSET_ASSERT(fldHitMatrix, zAxisY, 36);
OFFSET_ASSERT(fldHitMatrix, zAxisZ, 40);
OFFSET_ASSERT(fldHitMatrix, unk2c, 44);
OFFSET_ASSERT(fldHitMatrix, transX, 48);
OFFSET_ASSERT(fldHitMatrix, transY, 52);
OFFSET_ASSERT(fldHitMatrix, transZ, 56);

/// Size 0x138.
typedef struct fldHitObject_tag
{
    u8 unk0[308]; ///< 0x0
    u8 hitNum; ///< 0x134
    u8 unk135[3]; ///< 0x135
} fldHitObject;
SIZE_ASSERT(fldHitObject, 312);
OFFSET_ASSERT(fldHitObject, unk0, 0);
OFFSET_ASSERT(fldHitObject, hitNum, 308);
OFFSET_ASSERT(fldHitObject, unk135, 309);

/// Size 0x50.
typedef struct fldHitPointWork_tag
{
    s32 count; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 rawVal; ///< 0x8
    s64 recId; ///< 0x10
    s64 recType; ///< 0x18
    s64 recFlags; ///< 0x20
    s64 recPos; ///< 0x28
    s64 recLink; ///< 0x30
    s64 recNext; ///< 0x38
    s64 pRec; ///< 0x40
    s64 recParam; ///< 0x48
} fldHitPointWork;
SIZE_ASSERT(fldHitPointWork, 80);
OFFSET_ASSERT(fldHitPointWork, count, 0);
OFFSET_ASSERT(fldHitPointWork, unk4, 4);
OFFSET_ASSERT(fldHitPointWork, rawVal, 8);
OFFSET_ASSERT(fldHitPointWork, recId, 16);
OFFSET_ASSERT(fldHitPointWork, recType, 24);
OFFSET_ASSERT(fldHitPointWork, recFlags, 32);
OFFSET_ASSERT(fldHitPointWork, recPos, 40);
OFFSET_ASSERT(fldHitPointWork, recLink, 48);
OFFSET_ASSERT(fldHitPointWork, recNext, 56);
OFFSET_ASSERT(fldHitPointWork, pRec, 64);
OFFSET_ASSERT(fldHitPointWork, recParam, 72);

/// Size 0x8.
typedef struct fldHitPosList_tag
{
    s32 count; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldHitPosList;
SIZE_ASSERT(fldHitPosList, 8);
OFFSET_ASSERT(fldHitPosList, count, 0);
OFFSET_ASSERT(fldHitPosList, unk4, 4);

/// Size 0x58.
typedef struct fldHitPosResult_tag
{
    s16 hitType; ///< 0x0
    u8 hitFlag; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s16 hitPart; ///< 0x4
    u8 isEdge; ///< 0x6
    u8 unk7[1]; ///< 0x7
    s16 hitIdx; ///< 0x8
    s16 hitRange; ///< 0xA
    s16 hitRadius; ///< 0xC
    u8 unke[2]; ///< 0xE
    s32 hitDist; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s64 hitRec; ///< 0x20
    s32 hitFlags; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 hitTarget; ///< 0x30
    s32 hitLayer; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pNext; ///< 0x40
    s64 index; ///< 0x48
    s64 pSrc; ///< 0x50
} fldHitPosResult;
SIZE_ASSERT(fldHitPosResult, 88);
OFFSET_ASSERT(fldHitPosResult, hitType, 0);
OFFSET_ASSERT(fldHitPosResult, hitFlag, 2);
OFFSET_ASSERT(fldHitPosResult, unk3, 3);
OFFSET_ASSERT(fldHitPosResult, hitPart, 4);
OFFSET_ASSERT(fldHitPosResult, isEdge, 6);
OFFSET_ASSERT(fldHitPosResult, unk7, 7);
OFFSET_ASSERT(fldHitPosResult, hitIdx, 8);
OFFSET_ASSERT(fldHitPosResult, hitRange, 10);
OFFSET_ASSERT(fldHitPosResult, hitRadius, 12);
OFFSET_ASSERT(fldHitPosResult, unke, 14);
OFFSET_ASSERT(fldHitPosResult, hitDist, 16);
OFFSET_ASSERT(fldHitPosResult, unk14, 20);
OFFSET_ASSERT(fldHitPosResult, hitRec, 32);
OFFSET_ASSERT(fldHitPosResult, hitFlags, 40);
OFFSET_ASSERT(fldHitPosResult, unk2c, 44);
OFFSET_ASSERT(fldHitPosResult, hitTarget, 48);
OFFSET_ASSERT(fldHitPosResult, hitLayer, 56);
OFFSET_ASSERT(fldHitPosResult, unk3c, 60);
OFFSET_ASSERT(fldHitPosResult, pNext, 64);
OFFSET_ASSERT(fldHitPosResult, index, 72);
OFFSET_ASSERT(fldHitPosResult, pSrc, 80);

/// Size 0x8.
typedef struct fldHitRayResult_tag
{
    s32 hitIdx; ///< 0x0
    s32 hitType; ///< 0x4
} fldHitRayResult;
SIZE_ASSERT(fldHitRayResult, 8);
OFFSET_ASSERT(fldHitRayResult, hitIdx, 0);
OFFSET_ASSERT(fldHitRayResult, hitType, 4);

/// Size 0x40.
typedef struct fldHitRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 rawA; ///< 0x8
    s64 rawB; ///< 0x10
    s64 rawC; ///< 0x18
    s64 rawD; ///< 0x20
    s64 rawE; ///< 0x28
    s64 rawF; ///< 0x30
    s64 rawG; ///< 0x38
} fldHitRec;
SIZE_ASSERT(fldHitRec, 64);
OFFSET_ASSERT(fldHitRec, unk0, 0);
OFFSET_ASSERT(fldHitRec, rawA, 8);
OFFSET_ASSERT(fldHitRec, rawB, 16);
OFFSET_ASSERT(fldHitRec, rawC, 24);
OFFSET_ASSERT(fldHitRec, rawD, 32);
OFFSET_ASSERT(fldHitRec, rawE, 40);
OFFSET_ASSERT(fldHitRec, rawF, 48);
OFFSET_ASSERT(fldHitRec, rawG, 56);

/// Size 0x20.
typedef struct fldHitSearch_tag
{
    u8 unk0[30]; ///< 0x0
    s8 isFound; ///< 0x1E
    u8 id; ///< 0x1F
} fldHitSearch;
SIZE_ASSERT(fldHitSearch, 32);
OFFSET_ASSERT(fldHitSearch, unk0, 0);
OFFSET_ASSERT(fldHitSearch, isFound, 30);
OFFSET_ASSERT(fldHitSearch, id, 31);

/// Size 0x378.
typedef struct fldHitSetCtrl_tag
{
    s64 pGroup; ///< 0x0
    u8 unk8[28]; ///< 0x8
    s32 animFlags[212]; ///< 0x24
    s16 num; ///< 0x374
    u8 pad_376[2]; ///< 0x376
} fldHitSetCtrl;
SIZE_ASSERT(fldHitSetCtrl, 888);
OFFSET_ASSERT(fldHitSetCtrl, pGroup, 0);
OFFSET_ASSERT(fldHitSetCtrl, unk8, 8);
OFFSET_ASSERT(fldHitSetCtrl, animFlags, 36);
OFFSET_ASSERT(fldHitSetCtrl, num, 884);

/// Size 0x380.
typedef struct fldHitSetCtx_tag
{
    s64 pGroup; ///< 0x0
    u8 unk8[20]; ///< 0x8
    s32 animFlags[175]; ///< 0x1C
    s64 pResrc; ///< 0x2D8
    u8 unk2e0[148]; ///< 0x2E0
    s16 num; ///< 0x374
    u8 unk376[4]; ///< 0x376
    s16 count; ///< 0x37A
    u8 pad_37c[4]; ///< 0x37C
} fldHitSetCtx;
SIZE_ASSERT(fldHitSetCtx, 896);
OFFSET_ASSERT(fldHitSetCtx, pGroup, 0);
OFFSET_ASSERT(fldHitSetCtx, unk8, 8);
OFFSET_ASSERT(fldHitSetCtx, animFlags, 28);
OFFSET_ASSERT(fldHitSetCtx, pResrc, 728);
OFFSET_ASSERT(fldHitSetCtx, unk2e0, 736);
OFFSET_ASSERT(fldHitSetCtx, num, 884);
OFFSET_ASSERT(fldHitSetCtx, unk376, 886);
OFFSET_ASSERT(fldHitSetCtx, count, 890);

/// Size 0x378.
typedef struct fldHitSet_tag
{
    s64 pPart; ///< 0x0
    u8 unk8[656]; ///< 0x8
    fldHitList *pHitLists[27]; ///< 0x298
    u8 unk370[4]; ///< 0x370
    s16 num; ///< 0x374
    u8 unk376[2]; ///< 0x376
} fldHitSet;
SIZE_ASSERT(fldHitSet, 888);
OFFSET_ASSERT(fldHitSet, pPart, 0);
OFFSET_ASSERT(fldHitSet, unk8, 8);
OFFSET_ASSERT(fldHitSet, pHitLists, 664);
OFFSET_ASSERT(fldHitSet, unk370, 880);
OFFSET_ASSERT(fldHitSet, num, 884);
OFFSET_ASSERT(fldHitSet, unk376, 886);

/// Size 0x77C8.
typedef struct fldHitSwingCtx_tag
{
    u8 unk0[30656]; ///< 0x0
    s64 pBoxList; ///< 0x77C0
} fldHitSwingCtx;
SIZE_ASSERT(fldHitSwingCtx, 30664);
OFFSET_ASSERT(fldHitSwingCtx, unk0, 0);
OFFSET_ASSERT(fldHitSwingCtx, pBoxList, 30656);

/// Size 0x8.
typedef struct fldHitSwingPart_tag
{
    s64 pResource; ///< 0x0
} fldHitSwingPart;
SIZE_ASSERT(fldHitSwingPart, 8);
OFFSET_ASSERT(fldHitSwingPart, pResource, 0);

/// Size 0x3C.
typedef struct fldHitTable_tag
{
    s32 flag0; ///< 0x0
    s32 flag1; ///< 0x4
    s32 flag2; ///< 0x8
    s32 disable_flag[3]; ///< 0xC
    u8 result; ///< 0x18
    u8 action; ///< 0x19
    s16 nameid; ///< 0x1A
    s16 scriptid; ///< 0x1C
    u8 type; ///< 0x1E
    u8 hitIndex; ///< 0x1F
    u8 overrideType; ///< 0x20
    u8 reserve0; ///< 0x21
    s16 overrideNameid; ///< 0x22
    s32 reserve[6]; ///< 0x24
} fldHitTable_t;
SIZE_ASSERT(fldHitTable_t, 60);
OFFSET_ASSERT(fldHitTable_t, flag0, 0);
OFFSET_ASSERT(fldHitTable_t, flag1, 4);
OFFSET_ASSERT(fldHitTable_t, flag2, 8);
OFFSET_ASSERT(fldHitTable_t, disable_flag, 12);
OFFSET_ASSERT(fldHitTable_t, result, 24);
OFFSET_ASSERT(fldHitTable_t, action, 25);
OFFSET_ASSERT(fldHitTable_t, nameid, 26);
OFFSET_ASSERT(fldHitTable_t, scriptid, 28);
OFFSET_ASSERT(fldHitTable_t, type, 30);
OFFSET_ASSERT(fldHitTable_t, hitIndex, 31);
OFFSET_ASSERT(fldHitTable_t, overrideType, 32);
OFFSET_ASSERT(fldHitTable_t, reserve0, 33);
OFFSET_ASSERT(fldHitTable_t, overrideNameid, 34);
OFFSET_ASSERT(fldHitTable_t, reserve, 36);

/// Size 0x8C.
typedef struct fldHitVertexSet_tag
{
    s16 vtxType; ///< 0x0
    s16 vtxFlags; ///< 0x2
    s16 vtxNum; ///< 0x4
    u8 unk6[10]; ///< 0x6
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 dirX; ///< 0x20
    s32 dirY; ///< 0x24
    s32 dirZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 scaleX; ///< 0x30
    s32 scaleY; ///< 0x34
    s32 scaleZ; ///< 0x38
    u8 unk3c[20]; ///< 0x3C
    s16 ctrlType; ///< 0x50
    s16 ctrlFlags; ///< 0x52
    s16 ctrlNum; ///< 0x54
    u8 unk56[10]; ///< 0x56
    s32 minX; ///< 0x60
    s32 minY; ///< 0x64
    s32 minZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s32 maxX; ///< 0x70
    s32 maxY; ///< 0x74
    s32 maxZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 centerX; ///< 0x80
    s32 centerY; ///< 0x84
    s32 centerZ; ///< 0x88
} fldHitVertexSet;
SIZE_ASSERT(fldHitVertexSet, 140);
OFFSET_ASSERT(fldHitVertexSet, vtxType, 0);
OFFSET_ASSERT(fldHitVertexSet, vtxFlags, 2);
OFFSET_ASSERT(fldHitVertexSet, vtxNum, 4);
OFFSET_ASSERT(fldHitVertexSet, unk6, 6);
OFFSET_ASSERT(fldHitVertexSet, posX, 16);
OFFSET_ASSERT(fldHitVertexSet, posY, 20);
OFFSET_ASSERT(fldHitVertexSet, posZ, 24);
OFFSET_ASSERT(fldHitVertexSet, unk1c, 28);
OFFSET_ASSERT(fldHitVertexSet, dirX, 32);
OFFSET_ASSERT(fldHitVertexSet, dirY, 36);
OFFSET_ASSERT(fldHitVertexSet, dirZ, 40);
OFFSET_ASSERT(fldHitVertexSet, unk2c, 44);
OFFSET_ASSERT(fldHitVertexSet, scaleX, 48);
OFFSET_ASSERT(fldHitVertexSet, scaleY, 52);
OFFSET_ASSERT(fldHitVertexSet, scaleZ, 56);
OFFSET_ASSERT(fldHitVertexSet, unk3c, 60);
OFFSET_ASSERT(fldHitVertexSet, ctrlType, 80);
OFFSET_ASSERT(fldHitVertexSet, ctrlFlags, 82);
OFFSET_ASSERT(fldHitVertexSet, ctrlNum, 84);
OFFSET_ASSERT(fldHitVertexSet, unk56, 86);
OFFSET_ASSERT(fldHitVertexSet, minX, 96);
OFFSET_ASSERT(fldHitVertexSet, minY, 100);
OFFSET_ASSERT(fldHitVertexSet, minZ, 104);
OFFSET_ASSERT(fldHitVertexSet, unk6c, 108);
OFFSET_ASSERT(fldHitVertexSet, maxX, 112);
OFFSET_ASSERT(fldHitVertexSet, maxY, 116);
OFFSET_ASSERT(fldHitVertexSet, maxZ, 120);
OFFSET_ASSERT(fldHitVertexSet, unk7c, 124);
OFFSET_ASSERT(fldHitVertexSet, centerX, 128);
OFFSET_ASSERT(fldHitVertexSet, centerY, 132);
OFFSET_ASSERT(fldHitVertexSet, centerZ, 136);

/// Size 0x10.
typedef struct fldHitVertex_tag
{
    f32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldHitVertex;
SIZE_ASSERT(fldHitVertex, 16);
OFFSET_ASSERT(fldHitVertex, posX, 0);
OFFSET_ASSERT(fldHitVertex, posY, 4);
OFFSET_ASSERT(fldHitVertex, posZ, 8);
OFFSET_ASSERT(fldHitVertex, unkc, 12);

/// Size 0x16B0.
typedef struct fldHitWork_tag
{
    u8 unk0[1504]; ///< 0x0
    fldHitFrame *pFrame; ///< 0x5E0
    u8 unk5e8[4288]; ///< 0x5E8
    s64 pCountList; ///< 0x16A8
} fldHitWork;
SIZE_ASSERT(fldHitWork, 5808);
OFFSET_ASSERT(fldHitWork, unk0, 0);
OFFSET_ASSERT(fldHitWork, pFrame, 1504);
OFFSET_ASSERT(fldHitWork, unk5e8, 1512);
OFFSET_ASSERT(fldHitWork, pCountList, 5800);

/// Size 0x1.
struct fldHit_AC8CA0_ret_t
{
    u8 flags; ///< 0x0
};
SIZE_ASSERT(fldHit_AC8CA0_ret_t, 1);
OFFSET_ASSERT(fldHit_AC8CA0_ret_t, flags, 0);

/// Size 0x40.
typedef struct fldPosMatrix_tag
{
    f32 ax; ///< 0x0
    f32 ay; ///< 0x4
    f32 az; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 bx; ///< 0x10
    f32 by; ///< 0x14
    f32 bz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 cx; ///< 0x20
    f32 cy; ///< 0x24
    f32 cz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 dx; ///< 0x30
    f32 dy; ///< 0x34
    f32 dz; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldPosMatrix;
SIZE_ASSERT(fldPosMatrix, 64);
OFFSET_ASSERT(fldPosMatrix, ax, 0);
OFFSET_ASSERT(fldPosMatrix, ay, 4);
OFFSET_ASSERT(fldPosMatrix, az, 8);
OFFSET_ASSERT(fldPosMatrix, unkc, 12);
OFFSET_ASSERT(fldPosMatrix, bx, 16);
OFFSET_ASSERT(fldPosMatrix, by, 20);
OFFSET_ASSERT(fldPosMatrix, bz, 24);
OFFSET_ASSERT(fldPosMatrix, unk1c, 28);
OFFSET_ASSERT(fldPosMatrix, cx, 32);
OFFSET_ASSERT(fldPosMatrix, cy, 36);
OFFSET_ASSERT(fldPosMatrix, cz, 40);
OFFSET_ASSERT(fldPosMatrix, unk2c, 44);
OFFSET_ASSERT(fldPosMatrix, dx, 48);
OFFSET_ASSERT(fldPosMatrix, dy, 52);
OFFSET_ASSERT(fldPosMatrix, dz, 56);
OFFSET_ASSERT(fldPosMatrix, unk3c, 60);

/// Size 0x4.
typedef struct fldPosTable_tag
{
    s32 count; ///< 0x0
} fldPosTable;
SIZE_ASSERT(fldPosTable, 4);
OFFSET_ASSERT(fldPosTable, count, 0);

/// Size 0x40.
typedef struct fldPos_tag
{
    u8 unk0[48]; ///< 0x0
    u16 id; ///< 0x30
    u8 unk32[14]; ///< 0x32
} fldPos_t;
SIZE_ASSERT(fldPos_t, 64);
OFFSET_ASSERT(fldPos_t, unk0, 0);
OFFSET_ASSERT(fldPos_t, id, 48);
OFFSET_ASSERT(fldPos_t, unk32, 50);

/// Size 0x40.
typedef struct fldStealsObj_tag
{
    s32 objFlags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 scaleX; ///< 0x10
    s32 scaleY; ///< 0x14
    s32 scaleZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 posX; ///< 0x20
    s32 posY; ///< 0x24
    s32 posZ; ///< 0x28
    s32 posW; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    s64 pHolder; ///< 0x38
} fldStealsObj_t;
SIZE_ASSERT(fldStealsObj_t, 64);
OFFSET_ASSERT(fldStealsObj_t, objFlags, 0);
OFFSET_ASSERT(fldStealsObj_t, unk4, 4);
OFFSET_ASSERT(fldStealsObj_t, scaleX, 16);
OFFSET_ASSERT(fldStealsObj_t, scaleY, 20);
OFFSET_ASSERT(fldStealsObj_t, scaleZ, 24);
OFFSET_ASSERT(fldStealsObj_t, unk1c, 28);
OFFSET_ASSERT(fldStealsObj_t, posX, 32);
OFFSET_ASSERT(fldStealsObj_t, posY, 36);
OFFSET_ASSERT(fldStealsObj_t, posZ, 40);
OFFSET_ASSERT(fldStealsObj_t, posW, 44);
OFFSET_ASSERT(fldStealsObj_t, unk30, 48);
OFFSET_ASSERT(fldStealsObj_t, pHolder, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldHitRecordGet(s64 table, s64 index);
void fldHitTransform(appResrcFbnData *a0, _VmathMatrix4 *pTm);
fldPos_t *fldPosGet(fldHitPosList *a0, u32 index);
fldHitRec *fldHitGetDataPtr(void *pTable, u32 index);
s32 *fldPosSerchType(fldPosTable *pTable, s32 type);
u32 *fldPosSerchHitTbl(u32 *pTable, fldHitSearch *pSearch);
u32 *fldPosTransform(u32 *pTable, fldPosMatrix *pMatrix);
s64 *fldHitMerge(u32 *a0, fldHitPointWork *a1);
s64 *fldHitMergeUnflagged(u32 *a0, fldHitPointWork *a1);
void fldHitTableGetFileName(s32 major, s32 minor, s32 index, char *filename);
s32 fldHitMakeVoiceHitPath(s32 mapId, s32 subId, s32 index, char *pPath);
s32 fldHitMakeKfEventHitPath(s32 mapId, s32 subId, s32 index, char *pPath);
void fldObjHitTableGetFileName(s32 major, s32 minor, char *filename);
void fldHitTableDungeonGetFileName(s32 major, s32 minor, char *filename);
void *fldHitTableFixed(fldHitFixedTable *a0);
void fldHitTableFree(void *pData);
void fldHitTableOverrideType(void *pTbl, s32 index, u8 type, u16 nameid);
void fldHitTableResetType(void *pTbl, s32 index);
u8 fldHitTableGetType(void *pTbl, s32 index);
u16 fldHitTableGetNameID(void *pTbl, s32 index);
void *fldObjHitTableFixed(void *pData);
void fldObjHitTableFree(void *pData);
u32 fldEnmySpawnGetDataNum(u32 *pTable);
fldEnmySpawn_t *fldEnmySpawnGet(void *pSpawn, u32 index);
void fldEnmySpawnTransform(fldHitPosList *a0, _VmathMatrix4 *pTm);
u32 fldEditObjectGetDataNum(u32 *pTable);
fldEditObj_t *fldEditObjectGet(void *pObj, u32 index);
void fldEditObjTransform(fldEditObjId *a0, _VmathMatrix4 *pTm);
u32 fldCPosGetDataNum(u32 *pTable);
fldCPos_t *fldCPosGet(void *pPos, u32 index);
s32 fldHitFlagGet(s64 table, s64 index);
bool fldHitCheckAttrFlag(s64 pAttrTbl, u32 index);
void fldCPosTransform(u32 *pTable, fldCPosMatrix *pMatrix);
s32 fldHitGetFlagNumber(u32 *pTable, u8 flag, s32 *pNumber);
u32 fldCPosObjectGetDataNum(u32 *pTable);
fldCPosObj_t *fldCPosObjectGet(void *pObj, u32 index);
s32 fldHitGetFloor(u32 *a1, u32 *a2, f32 *a3, f32 a4, s64 a7, fldHitFloorResult *a5);
fldHitInfo_t *fldHitGetInfoById(fldHitInfo *pList, u16 id);
s32 fldHitCheckCylinder(u64 a0, u64 a1, u64 a2, _VmathVector3 *a3, u64 a4, long double a5, long double a6);
bool fldHitGetPosInfo(u32 *a0, u32 *a1, u16 a2, fldHitPosResult *a3);
bool fldHitGetEntryPos(s32 *a0, u32 a1, u32 *a2, fldHitEntryPosResult *a3);
s32 fldHitGetDataNum(u32 *pTable);
fldFbnPos *fldPosGetDataPtr(s64 pTable, s32 index);
u32 fldEnmyPathGetDataNum(u32 *pTable);
fldEnmyPath_t *fldEnmyPathGet(void *pPath, u32 index);
fldHit_AC8CA0_ret_t *fldEnmyPathGetParam(fldEnmyPath_t *pPath, s32 index);
void fldEnmyPathTransform(fldHitPosList *a0, _VmathMatrix4 *pTm);
fldEnmyPath_t *fldEnmyPathAllocate(s32 num);
void fldEnmyPathFree(fldEnmyPath_t *pPath);
u64 *fldEnmyPathClone(fldEnmyPath_t *a1);
s32 fldStealsObjectGetDataNum(u32 *pTable);
fldStealsObj_t *fldStealsObjectGet(void *pObj, u32 index);
s32 fldStealsGetDataNum(u32 *pTable);
fldFbnPos *fldStealsGetDataPtr(s64 pTable, s32 index);
void fldStealsTransform(u32 *pTable, fldCPosMatrix *pMatrix);
u32 fldHitLightPathGetNum(u32 *pTable);
fldEnmyPath_t *fldHitLightPathGet(s64 result, u32 a1);
void fldLightPathTransform(void *pPath, _VmathMatrix4 *pTm);
u32 fldHitGetDataHead(u32 *pTable);
fldHitInfo_t *fldHitGetObjInfo(u32 *pList, u32 index);
void fldGimmickObjectSetupCollis(fldGimmickObj_t *pObj);
void fldHitVertexSetTransform(u32 *a0, fldHitMatrix *a1);
s64 fldHitTableEntryCheckFlag(s64 a1);
char hitTableCheckFlag(fldHitTable_t *pTbl);
fldHitCheck_point_ret_t *fldHitCheckPointList(u32 *a1, s64 a2, _VmathVector3 *a3, s64 a4, long double a5);
s64 fldHitCheckPointListFirst(u32 *a0, s64 a1, _VmathVector3 *a2, s64 a3, long double a4);
s64 fldHitCheckSegment(u32 *a0, s64 a1, _VmathVector3 *a2, _VmathVector3 *a3, f32 *a4, u32 *a5, long double a6);
fldHitCheck_point_ret_t *fldHitCheck_point(u64 a0, u64 a1, u64 a2, _VmathVector3 *a3, u64 a4, long double a5);
s32 fldHitBoxCheckFaceDir(fldHitBox *a0, _VmathVector3 *a1, _VmathVector3 *a2);
s32 fldHitDoorCheck_point(fldHitDoorSet *a0, _VmathVector3 *a1, _VmathVector3 *a3, fldHitDoorResult *a4, long double a5, long double a6, long double a7, long double a8, long double a9);
s32 checkDoorHierarchyRecursive(gfdNode *a0, _VmathVector3 *a1, _VmathVector3 *a2);
bool fldHitBoxCheck(fldHitBoxSet *a0, f32 *a1, f32 *a2, char a3, fldHitBoxHit *a4);
char fldHitGimmickRayCheck_point(ResrcFieldMng_t *pRes, _VmathVector3 *pPos, _VmathVector3 *pVec, f32 height, fldHitGimmickRayResult *pResult);
bool fldHitCheckSegment_0(fldHitFieldResource *a0, _VmathVector3 *a1, _VmathVector3 *a2, f32 a3);
bool fldHitFindObjByPos(fldHitFieldResource *a0, f32 *a1, s64 a2, u32 **a3);
bool fldHitCheckLineClosest(fldHitFieldResource *a0, _VmathVector3 *a1, _VmathVector3 *a2);
bool fldHitFindRayObj(fldHitFieldResource *a0, f32 *a1, f64 a2, s64 a3, s64 *a4);
s32 fldHitFindObj(fldHitContext *a0, f32 *a1, f32 *a2, appResrcUnit **a3);
s64 fldHitSetConnectBit(appResrcFieldObjRef **ppObj, bool set);
s32 fldHitEncountFieldCheckPart_point(fldHitSet *a0, _VmathVector3 *pPos, _VmathVector3 *pVec);
char fldHitFixedCameraCheckPart_point(fldHitSet *a0, _VmathVector3 *pPos, _VmathVector3 *pVec, fldHitFixedCameraResult_t *a3);
bool fldHitGroupRayCheck(fldHitSet *a0, _VmathVector3 *a1, s64 a2, u32 *a3);
s32 fldHitGroupAnimCheck(fldHitSetCtrl *a0, fldHitAnimPos *a1, s64 a2, s32 a3);
void fldHitSetCtxUpdate(fldHitSetCtx *a0, char a1);
gfdTaskHandle *fldHitObjectAnim(fldHitObject *a0, char a1, u8 a3, u8 a4, char a5, u16 a6, char a7, f32 a8);
void fldHitApplyState(fldHitSetCtx *a0, s16 a1, u16 a2, u16 a3, u16 a4);
void fldHitSetCtrlClearIds(fldHitSetCtrl *a0);
s64 fldHitSetCtrlKillTasks(fldHitSetCtrl *a0);
s32 fldHitObjectAnimGetDefaultAnim(ResrcField_t *pRes, s32 mesh_idx, s32 major, s32 minor, s32 uid);
s32 fldHitFloorCheck_point(fldHitField *a0, _VmathVector3 *a1);
s32 fldHitFloorCheckPart_point(fldHitSet *a0, _VmathVector3 *a1);
char fldHitActionCheckPart_point(fldHitSet *a0, _VmathVector3 *pPos, _VmathVector3 *pVec, fldHitRayResult *a3);
u16 *fldHitVertexSetAdd(fldHitVertexSet *pSet, fldHitVertex *pSlots);
s32 fldHitStateCheckPart_point(fldHitSet *a0, _VmathVector3 *a1);
char fldHitSwingObjCheckPart_point(fldHitSwingCtx *a0, _VmathVector3 *pPos, _VmathVector3 *pVec, fldHitSwingPart *a3);
bool fldHitAnimCheckEnd(appResrcUnit **pUnit);
s32 fldHitCheckLine(fldHitWork *a0, f32 *a1, f32 *a2, fldHitLineResult *a3, f32 a4);
s32 fldHitSetCheckLine(fldHitSet *a0, _VmathVector3 *a1, f32 a2);
void fldHitDebugRenderArc(fldHitArcPos *pos, s32 color, f32 radius, f32 startAngle, f32 endAngle);
s64 objanimUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
#ifdef __cplusplus
}
#endif
