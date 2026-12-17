#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct ResrcField_t
{
    u8 unk0[890];
    s16 uidBase;
    u8 unk37c[4];
};
SIZE_ASSERT(ResrcField_t, 896);
OFFSET_ASSERT(ResrcField_t, unk0, 0);
OFFSET_ASSERT(ResrcField_t, uidBase, 890);
OFFSET_ASSERT(ResrcField_t, unk37c, 892);

struct appResrcFbnData_tag
{
    s32 count;
    u8 unk4[4];
};
SIZE_ASSERT(appResrcFbnData_tag, 8);
OFFSET_ASSERT(appResrcFbnData_tag, count, 0);
OFFSET_ASSERT(appResrcFbnData_tag, unk4, 4);

struct appResrcFieldMngRef_tag
{
    u8 body[3176];
    s64 pConnectList;
};
SIZE_ASSERT(appResrcFieldMngRef_tag, 3184);
OFFSET_ASSERT(appResrcFieldMngRef_tag, body, 0);
OFFSET_ASSERT(appResrcFieldMngRef_tag, pConnectList, 3176);

struct appResrcFieldObjParent_tag
{
    u8 body[728];
    appResrcFieldMngRef_tag *pFieldMng;
};
SIZE_ASSERT(appResrcFieldObjParent_tag, 736);
OFFSET_ASSERT(appResrcFieldObjParent_tag, body, 0);
OFFSET_ASSERT(appResrcFieldObjParent_tag, pFieldMng, 728);

struct appResrcFieldObjRef_tag
{
    s64 resId;
    u8 body[720];
    appResrcFieldObjParent_tag *pParent;
};
SIZE_ASSERT(appResrcFieldObjRef_tag, 736);
OFFSET_ASSERT(appResrcFieldObjRef_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldObjRef_tag, body, 8);
OFFSET_ASSERT(appResrcFieldObjRef_tag, pParent, 728);

struct fldCPosMatrix_tag
{
    u8 unk0[4];
    f32 rotXx;
    f32 rotXy;
    u8 unkc[4];
    f32 rotYx;
    f32 rotYy;
    f32 rotYz;
    u8 unk1c[4];
    f32 rotZx;
    f32 rotZy;
    f32 rotZz;
    u8 unk2c[4];
    f32 transX;
    f32 transY;
    f32 transZ;
    u8 unk3c[4];
};
SIZE_ASSERT(fldCPosMatrix_tag, 64);
OFFSET_ASSERT(fldCPosMatrix_tag, unk0, 0);
OFFSET_ASSERT(fldCPosMatrix_tag, rotXx, 4);
OFFSET_ASSERT(fldCPosMatrix_tag, rotXy, 8);
OFFSET_ASSERT(fldCPosMatrix_tag, unkc, 12);
OFFSET_ASSERT(fldCPosMatrix_tag, rotYx, 16);
OFFSET_ASSERT(fldCPosMatrix_tag, rotYy, 20);
OFFSET_ASSERT(fldCPosMatrix_tag, rotYz, 24);
OFFSET_ASSERT(fldCPosMatrix_tag, unk1c, 28);
OFFSET_ASSERT(fldCPosMatrix_tag, rotZx, 32);
OFFSET_ASSERT(fldCPosMatrix_tag, rotZy, 36);
OFFSET_ASSERT(fldCPosMatrix_tag, rotZz, 40);
OFFSET_ASSERT(fldCPosMatrix_tag, unk2c, 44);
OFFSET_ASSERT(fldCPosMatrix_tag, transX, 48);
OFFSET_ASSERT(fldCPosMatrix_tag, transY, 52);
OFFSET_ASSERT(fldCPosMatrix_tag, transZ, 56);
OFFSET_ASSERT(fldCPosMatrix_tag, unk3c, 60);

struct fldCPosObj_tag
{
    u8 unk0[16];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    u8 unk1c[4];
    s32 transX;
    s32 transY;
    s32 transZ;
    s32 transExtra;
    u8 unk30[8];
    s64 pNodeHolder;
};
SIZE_ASSERT(fldCPosObj_tag, 64);
OFFSET_ASSERT(fldCPosObj_tag, unk0, 0);
OFFSET_ASSERT(fldCPosObj_tag, scaleX, 16);
OFFSET_ASSERT(fldCPosObj_tag, scaleY, 20);
OFFSET_ASSERT(fldCPosObj_tag, scaleZ, 24);
OFFSET_ASSERT(fldCPosObj_tag, unk1c, 28);
OFFSET_ASSERT(fldCPosObj_tag, transX, 32);
OFFSET_ASSERT(fldCPosObj_tag, transY, 36);
OFFSET_ASSERT(fldCPosObj_tag, transZ, 40);
OFFSET_ASSERT(fldCPosObj_tag, transExtra, 44);
OFFSET_ASSERT(fldCPosObj_tag, unk30, 48);
OFFSET_ASSERT(fldCPosObj_tag, pNodeHolder, 56);

struct fldEditObjId_tag
{
    s32 id;
};
SIZE_ASSERT(fldEditObjId_tag, 4);
OFFSET_ASSERT(fldEditObjId_tag, id, 0);

struct fldEditObj_tag
{
    u8 unk0[16];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk1c[4];
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    s32 rotW;
    s16 objGroup;
    s16 objIndex;
    s16 objState;
    u8 unk36[2];
};
SIZE_ASSERT(fldEditObj_tag, 56);
OFFSET_ASSERT(fldEditObj_tag, unk0, 0);
OFFSET_ASSERT(fldEditObj_tag, posX, 16);
OFFSET_ASSERT(fldEditObj_tag, posY, 20);
OFFSET_ASSERT(fldEditObj_tag, posZ, 24);
OFFSET_ASSERT(fldEditObj_tag, unk1c, 28);
OFFSET_ASSERT(fldEditObj_tag, rotX, 32);
OFFSET_ASSERT(fldEditObj_tag, rotY, 36);
OFFSET_ASSERT(fldEditObj_tag, rotZ, 40);
OFFSET_ASSERT(fldEditObj_tag, rotW, 44);
OFFSET_ASSERT(fldEditObj_tag, objGroup, 48);
OFFSET_ASSERT(fldEditObj_tag, objIndex, 50);
OFFSET_ASSERT(fldEditObj_tag, objState, 52);
OFFSET_ASSERT(fldEditObj_tag, unk36, 54);

struct fldEnmyPath_tag
{
    s32 flags;
    f32 speed;
    u8 type;
    u8 reserve0;
    s16 reserve1;
    u8 unkc[4];
    fldEnmyPath_tag_10_t *pPath;
    fldEnmyPath_tag_18_t *param;
};
SIZE_ASSERT(fldEnmyPath_tag, 32);
OFFSET_ASSERT(fldEnmyPath_tag, flags, 0);
OFFSET_ASSERT(fldEnmyPath_tag, speed, 4);
OFFSET_ASSERT(fldEnmyPath_tag, type, 8);
OFFSET_ASSERT(fldEnmyPath_tag, reserve0, 9);
OFFSET_ASSERT(fldEnmyPath_tag, reserve1, 10);
OFFSET_ASSERT(fldEnmyPath_tag, unkc, 12);
OFFSET_ASSERT(fldEnmyPath_tag, pPath, 16);
OFFSET_ASSERT(fldEnmyPath_tag, param, 24);

struct fldEnmyPath_tag_10_t
{
    u8 unk0[12];
    s16 num;
};
SIZE_ASSERT(fldEnmyPath_tag_10_t, 14);
OFFSET_ASSERT(fldEnmyPath_tag_10_t, unk0, 0);
OFFSET_ASSERT(fldEnmyPath_tag_10_t, num, 12);

struct fldEnmyPath_tag_18_t
{
    s32 paramVal;
};
SIZE_ASSERT(fldEnmyPath_tag_18_t, 4);
OFFSET_ASSERT(fldEnmyPath_tag_18_t, paramVal, 0);

struct fldEnmySpawn_tag
{
    s32 flags;
    s16 type;
    u8 unk6[10];
    _VmathVector3 center;
    _VmathVector3 dir;
    gfdCommonVec2_tag radius;
    u8 unk38[8];
};
SIZE_ASSERT(fldEnmySpawn_tag, 64);
OFFSET_ASSERT(fldEnmySpawn_tag, flags, 0);
OFFSET_ASSERT(fldEnmySpawn_tag, type, 4);
OFFSET_ASSERT(fldEnmySpawn_tag, unk6, 6);
OFFSET_ASSERT(fldEnmySpawn_tag, center, 16);
OFFSET_ASSERT(fldEnmySpawn_tag, dir, 32);
OFFSET_ASSERT(fldEnmySpawn_tag, radius, 48);
OFFSET_ASSERT(fldEnmySpawn_tag, unk38, 56);

struct fldFbnPos_tag
{
    u8 unk0[16];
    s32 mapIdx;
    s32 mapNum;
    u8 unk18[8];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk2c[4];
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    u8 unk3c[4];
    s32 flags;
    u8 unk44[4];
};
SIZE_ASSERT(fldFbnPos_tag, 72);
OFFSET_ASSERT(fldFbnPos_tag, unk0, 0);
OFFSET_ASSERT(fldFbnPos_tag, mapIdx, 16);
OFFSET_ASSERT(fldFbnPos_tag, mapNum, 20);
OFFSET_ASSERT(fldFbnPos_tag, unk18, 24);
OFFSET_ASSERT(fldFbnPos_tag, posX, 32);
OFFSET_ASSERT(fldFbnPos_tag, posY, 36);
OFFSET_ASSERT(fldFbnPos_tag, posZ, 40);
OFFSET_ASSERT(fldFbnPos_tag, unk2c, 44);
OFFSET_ASSERT(fldFbnPos_tag, rotX, 48);
OFFSET_ASSERT(fldFbnPos_tag, rotY, 52);
OFFSET_ASSERT(fldFbnPos_tag, rotZ, 56);
OFFSET_ASSERT(fldFbnPos_tag, unk3c, 60);
OFFSET_ASSERT(fldFbnPos_tag, flags, 64);
OFFSET_ASSERT(fldFbnPos_tag, unk44, 68);

struct fldGimmickObj_tag
{
    u8 unk0[48];
    u8 kind;
    u8 state;
    s16 animId;
    u8 unk34[8];
    f32 scale;
    u8 unk40[8];
    s64 pResUnit;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk5c[4];
    f32 basePosX;
    f32 basePosY;
    f32 basePosZ;
    u8 unk6c[4];
    f32 lastPosX;
    f32 lastPosY;
    f32 lastPosZ;
    u8 unk7c[4];
    f32 dstPosX;
    f32 dstPosY;
    f32 dstPosZ;
    u8 unk8c[4];
    f32 prevPosX;
    f32 prevPosY;
    f32 prevPosZ;
    u8 unk9c[4];
    f32 startPosX;
    f32 startPosY;
    f32 startPosZ;
    u8 unkac[4];
    f32 endPosX;
    f32 endPosY;
    f32 endPosZ;
    u8 unkbc[4];
    f32 homePosX;
    f32 homePosY;
    f32 homePosZ;
    u8 unkcc[4];
};
SIZE_ASSERT(fldGimmickObj_tag, 208);
OFFSET_ASSERT(fldGimmickObj_tag, unk0, 0);
OFFSET_ASSERT(fldGimmickObj_tag, kind, 48);
OFFSET_ASSERT(fldGimmickObj_tag, state, 49);
OFFSET_ASSERT(fldGimmickObj_tag, animId, 50);
OFFSET_ASSERT(fldGimmickObj_tag, unk34, 52);
OFFSET_ASSERT(fldGimmickObj_tag, scale, 60);
OFFSET_ASSERT(fldGimmickObj_tag, unk40, 64);
OFFSET_ASSERT(fldGimmickObj_tag, pResUnit, 72);
OFFSET_ASSERT(fldGimmickObj_tag, posX, 80);
OFFSET_ASSERT(fldGimmickObj_tag, posY, 84);
OFFSET_ASSERT(fldGimmickObj_tag, posZ, 88);
OFFSET_ASSERT(fldGimmickObj_tag, unk5c, 92);
OFFSET_ASSERT(fldGimmickObj_tag, basePosX, 96);
OFFSET_ASSERT(fldGimmickObj_tag, basePosY, 100);
OFFSET_ASSERT(fldGimmickObj_tag, basePosZ, 104);
OFFSET_ASSERT(fldGimmickObj_tag, unk6c, 108);
OFFSET_ASSERT(fldGimmickObj_tag, lastPosX, 112);
OFFSET_ASSERT(fldGimmickObj_tag, lastPosY, 116);
OFFSET_ASSERT(fldGimmickObj_tag, lastPosZ, 120);
OFFSET_ASSERT(fldGimmickObj_tag, unk7c, 124);
OFFSET_ASSERT(fldGimmickObj_tag, dstPosX, 128);
OFFSET_ASSERT(fldGimmickObj_tag, dstPosY, 132);
OFFSET_ASSERT(fldGimmickObj_tag, dstPosZ, 136);
OFFSET_ASSERT(fldGimmickObj_tag, unk8c, 140);
OFFSET_ASSERT(fldGimmickObj_tag, prevPosX, 144);
OFFSET_ASSERT(fldGimmickObj_tag, prevPosY, 148);
OFFSET_ASSERT(fldGimmickObj_tag, prevPosZ, 152);
OFFSET_ASSERT(fldGimmickObj_tag, unk9c, 156);
OFFSET_ASSERT(fldGimmickObj_tag, startPosX, 160);
OFFSET_ASSERT(fldGimmickObj_tag, startPosY, 164);
OFFSET_ASSERT(fldGimmickObj_tag, startPosZ, 168);
OFFSET_ASSERT(fldGimmickObj_tag, unkac, 172);
OFFSET_ASSERT(fldGimmickObj_tag, endPosX, 176);
OFFSET_ASSERT(fldGimmickObj_tag, endPosY, 180);
OFFSET_ASSERT(fldGimmickObj_tag, endPosZ, 184);
OFFSET_ASSERT(fldGimmickObj_tag, unkbc, 188);
OFFSET_ASSERT(fldGimmickObj_tag, homePosX, 192);
OFFSET_ASSERT(fldGimmickObj_tag, homePosY, 196);
OFFSET_ASSERT(fldGimmickObj_tag, homePosZ, 200);
OFFSET_ASSERT(fldGimmickObj_tag, unkcc, 204);

struct fldHitAnimPos_tag
{
    s32 posX;
    f32 posY;
    s32 posZ;
};
SIZE_ASSERT(fldHitAnimPos_tag, 12);
OFFSET_ASSERT(fldHitAnimPos_tag, posX, 0);
OFFSET_ASSERT(fldHitAnimPos_tag, posY, 4);
OFFSET_ASSERT(fldHitAnimPos_tag, posZ, 8);

struct fldHitArcPos_tag
{
    s32 x;
    s32 y;
    s32 z;
};
SIZE_ASSERT(fldHitArcPos_tag, 12);
OFFSET_ASSERT(fldHitArcPos_tag, x, 0);
OFFSET_ASSERT(fldHitArcPos_tag, y, 4);
OFFSET_ASSERT(fldHitArcPos_tag, z, 8);

struct fldHitBoxHit_tag
{
    s64 pUnit;
    s32 index;
    u8 pad_c[4];
};
SIZE_ASSERT(fldHitBoxHit_tag, 16);
OFFSET_ASSERT(fldHitBoxHit_tag, pUnit, 0);
OFFSET_ASSERT(fldHitBoxHit_tag, index, 8);

struct fldHitBoxSet_tag
{
    u8 unk0[30608];
    s64 pList;
};
SIZE_ASSERT(fldHitBoxSet_tag, 30616);
OFFSET_ASSERT(fldHitBoxSet_tag, unk0, 0);
OFFSET_ASSERT(fldHitBoxSet_tag, pList, 30608);

struct fldHitBox_tag
{
    u8 unk0[5];
    u8 mode;
    u8 unk6[1];
    u8 flags;
    u8 unk8[8];
    f32 centerX;
    f32 centerY;
    f32 centerZ;
    u8 unk1c[36];
    f32 cornerAX;
    f32 cornerAY;
    f32 cornerAZ;
    u8 unk4c[4];
    f32 cornerBX;
    f32 cornerBY;
    f32 cornerBZ;
    u8 unk5c[4];
    f32 cornerDX;
    f32 cornerDY;
    f32 cornerDZ;
    u8 unk6c[4];
    f32 cornerCX;
    f32 cornerCY;
    f32 cornerCZ;
    u8 unk7c[4];
};
SIZE_ASSERT(fldHitBox_tag, 128);
OFFSET_ASSERT(fldHitBox_tag, unk0, 0);
OFFSET_ASSERT(fldHitBox_tag, mode, 5);
OFFSET_ASSERT(fldHitBox_tag, unk6, 6);
OFFSET_ASSERT(fldHitBox_tag, flags, 7);
OFFSET_ASSERT(fldHitBox_tag, unk8, 8);
OFFSET_ASSERT(fldHitBox_tag, centerX, 16);
OFFSET_ASSERT(fldHitBox_tag, centerY, 20);
OFFSET_ASSERT(fldHitBox_tag, centerZ, 24);
OFFSET_ASSERT(fldHitBox_tag, unk1c, 28);
OFFSET_ASSERT(fldHitBox_tag, cornerAX, 64);
OFFSET_ASSERT(fldHitBox_tag, cornerAY, 68);
OFFSET_ASSERT(fldHitBox_tag, cornerAZ, 72);
OFFSET_ASSERT(fldHitBox_tag, unk4c, 76);
OFFSET_ASSERT(fldHitBox_tag, cornerBX, 80);
OFFSET_ASSERT(fldHitBox_tag, cornerBY, 84);
OFFSET_ASSERT(fldHitBox_tag, cornerBZ, 88);
OFFSET_ASSERT(fldHitBox_tag, unk5c, 92);
OFFSET_ASSERT(fldHitBox_tag, cornerDX, 96);
OFFSET_ASSERT(fldHitBox_tag, cornerDY, 100);
OFFSET_ASSERT(fldHitBox_tag, cornerDZ, 104);
OFFSET_ASSERT(fldHitBox_tag, unk6c, 108);
OFFSET_ASSERT(fldHitBox_tag, cornerCX, 112);
OFFSET_ASSERT(fldHitBox_tag, cornerCY, 116);
OFFSET_ASSERT(fldHitBox_tag, cornerCZ, 120);
OFFSET_ASSERT(fldHitBox_tag, unk7c, 124);

struct fldHitCheck_point_ret_t
{
    u8 unk0[24];
    u8 isHit;
};
SIZE_ASSERT(fldHitCheck_point_ret_t, 25);
OFFSET_ASSERT(fldHitCheck_point_ret_t, unk0, 0);
OFFSET_ASSERT(fldHitCheck_point_ret_t, isHit, 24);

struct fldHitContext_tag
{
    u8 unk0[30640];
    s64 pObjList;
};
SIZE_ASSERT(fldHitContext_tag, 30648);
OFFSET_ASSERT(fldHitContext_tag, unk0, 0);
OFFSET_ASSERT(fldHitContext_tag, pObjList, 30640);

struct fldHitDoorResult_tag
{
    s64 pUnit;
    s32 index;
    u8 unkc[4];
};
SIZE_ASSERT(fldHitDoorResult_tag, 16);
OFFSET_ASSERT(fldHitDoorResult_tag, pUnit, 0);
OFFSET_ASSERT(fldHitDoorResult_tag, index, 8);
OFFSET_ASSERT(fldHitDoorResult_tag, unkc, 12);

struct fldHitDoorSet_tag
{
    u8 unk0[30600];
    s64 pList;
};
SIZE_ASSERT(fldHitDoorSet_tag, 30608);
OFFSET_ASSERT(fldHitDoorSet_tag, unk0, 0);
OFFSET_ASSERT(fldHitDoorSet_tag, pList, 30600);

struct fldHitEntryPosResult_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkc[4];
    s32 flags;
    u8 unk14[4];
    s64 pEntry;
    u8 unk20[16];
};
SIZE_ASSERT(fldHitEntryPosResult_tag, 48);
OFFSET_ASSERT(fldHitEntryPosResult_tag, posX, 0);
OFFSET_ASSERT(fldHitEntryPosResult_tag, posY, 4);
OFFSET_ASSERT(fldHitEntryPosResult_tag, posZ, 8);
OFFSET_ASSERT(fldHitEntryPosResult_tag, unkc, 12);
OFFSET_ASSERT(fldHitEntryPosResult_tag, flags, 16);
OFFSET_ASSERT(fldHitEntryPosResult_tag, unk14, 20);
OFFSET_ASSERT(fldHitEntryPosResult_tag, pEntry, 24);
OFFSET_ASSERT(fldHitEntryPosResult_tag, unk20, 32);

struct fldHitFieldResource_tag
{
    u8 unk0[5832];
    s64 pData;
};
SIZE_ASSERT(fldHitFieldResource_tag, 5840);
OFFSET_ASSERT(fldHitFieldResource_tag, unk0, 0);
OFFSET_ASSERT(fldHitFieldResource_tag, pData, 5832);

struct fldHitField_tag
{
    s64 resId;
    u8 unk8[3168];
    s64 pPartsList;
};
SIZE_ASSERT(fldHitField_tag, 3184);
OFFSET_ASSERT(fldHitField_tag, resId, 0);
OFFSET_ASSERT(fldHitField_tag, unk8, 8);
OFFSET_ASSERT(fldHitField_tag, pPartsList, 3176);

struct fldHitFixedCameraResult_tag
{
    s32 posX;
    s32 posY;
    s64 pCamera;
    s64 pNode;
    s64 posZ;
    s64 pFlags;
    u8 isLocked;
    u8 isBlend;
    u8 unk2a[6];
};
SIZE_ASSERT(fldHitFixedCameraResult_tag, 48);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, posX, 0);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, posY, 4);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, pCamera, 8);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, pNode, 16);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, posZ, 24);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, pFlags, 32);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, isLocked, 40);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, isBlend, 41);
OFFSET_ASSERT(fldHitFixedCameraResult_tag, unk2a, 42);

struct fldHitFixedTable_tag
{
    u8 unk0[12];
    s32 entryOffset;
};
SIZE_ASSERT(fldHitFixedTable_tag, 16);
OFFSET_ASSERT(fldHitFixedTable_tag, unk0, 0);
OFFSET_ASSERT(fldHitFixedTable_tag, entryOffset, 12);

struct fldHitFloorResult_tag
{
    s16 status;
    u8 isHit;
    u8 unk3[1];
    s16 hitIndex;
    u8 isSlope;
    u8 unk7[1];
    s16 groupId;
    s16 percent;
    s16 count;
    u8 unke[2];
    s32 material;
    u8 unk14[12];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk2c[4];
    s32 normalX;
    f32 normalY;
    s32 normalZ;
    u8 unk3c[4];
    s64 pRes;
    s64 pEntry;
    s64 pPrim;
};
SIZE_ASSERT(fldHitFloorResult_tag, 88);
OFFSET_ASSERT(fldHitFloorResult_tag, status, 0);
OFFSET_ASSERT(fldHitFloorResult_tag, isHit, 2);
OFFSET_ASSERT(fldHitFloorResult_tag, unk3, 3);
OFFSET_ASSERT(fldHitFloorResult_tag, hitIndex, 4);
OFFSET_ASSERT(fldHitFloorResult_tag, isSlope, 6);
OFFSET_ASSERT(fldHitFloorResult_tag, unk7, 7);
OFFSET_ASSERT(fldHitFloorResult_tag, groupId, 8);
OFFSET_ASSERT(fldHitFloorResult_tag, percent, 10);
OFFSET_ASSERT(fldHitFloorResult_tag, count, 12);
OFFSET_ASSERT(fldHitFloorResult_tag, unke, 14);
OFFSET_ASSERT(fldHitFloorResult_tag, material, 16);
OFFSET_ASSERT(fldHitFloorResult_tag, unk14, 20);
OFFSET_ASSERT(fldHitFloorResult_tag, posX, 32);
OFFSET_ASSERT(fldHitFloorResult_tag, posY, 36);
OFFSET_ASSERT(fldHitFloorResult_tag, posZ, 40);
OFFSET_ASSERT(fldHitFloorResult_tag, unk2c, 44);
OFFSET_ASSERT(fldHitFloorResult_tag, normalX, 48);
OFFSET_ASSERT(fldHitFloorResult_tag, normalY, 52);
OFFSET_ASSERT(fldHitFloorResult_tag, normalZ, 56);
OFFSET_ASSERT(fldHitFloorResult_tag, unk3c, 60);
OFFSET_ASSERT(fldHitFloorResult_tag, pRes, 64);
OFFSET_ASSERT(fldHitFloorResult_tag, pEntry, 72);
OFFSET_ASSERT(fldHitFloorResult_tag, pPrim, 80);

struct fldHitGimmickRayResult
{
    s32 id;
    u8 unk4[4];
    Resrc_t *pRes;
    _VmathVector3 pos;
};
SIZE_ASSERT(fldHitGimmickRayResult, 32);
OFFSET_ASSERT(fldHitGimmickRayResult, id, 0);
OFFSET_ASSERT(fldHitGimmickRayResult, unk4, 4);
OFFSET_ASSERT(fldHitGimmickRayResult, pRes, 8);
OFFSET_ASSERT(fldHitGimmickRayResult, pos, 16);

struct fldHitInfo_t
{
    u8 unk0[16];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk1c[4];
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    s32 rotW;
    u8 kind;
    u8 unk31[3];
    s16 attrA;
    s16 attrB;
    s16 attrC;
    u8 unk3a[14];
    s64 pUnit;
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
OFFSET_ASSERT(fldHitInfo_t, unk3a, 58);
OFFSET_ASSERT(fldHitInfo_t, pUnit, 72);

struct fldHitInfo_tag
{
    s32 flags;
};
SIZE_ASSERT(fldHitInfo_tag, 4);
OFFSET_ASSERT(fldHitInfo_tag, flags, 0);

struct fldHitLineResult_tag
{
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unkc[4];
    s32 ratio;
    u8 unk14[12];
    s32 hitX;
    s32 hitY;
    s32 hitZ;
    u8 unk2c[4];
    u8 isValid;
    u8 pad_31[3];
};
SIZE_ASSERT(fldHitLineResult_tag, 52);
OFFSET_ASSERT(fldHitLineResult_tag, dirX, 0);
OFFSET_ASSERT(fldHitLineResult_tag, dirY, 4);
OFFSET_ASSERT(fldHitLineResult_tag, dirZ, 8);
OFFSET_ASSERT(fldHitLineResult_tag, unkc, 12);
OFFSET_ASSERT(fldHitLineResult_tag, ratio, 16);
OFFSET_ASSERT(fldHitLineResult_tag, unk14, 20);
OFFSET_ASSERT(fldHitLineResult_tag, hitX, 32);
OFFSET_ASSERT(fldHitLineResult_tag, hitY, 36);
OFFSET_ASSERT(fldHitLineResult_tag, hitZ, 40);
OFFSET_ASSERT(fldHitLineResult_tag, unk2c, 44);
OFFSET_ASSERT(fldHitLineResult_tag, isValid, 48);

struct fldHitMatrix_tag
{
    f32 xAxisX;
    f32 xAxisY;
    f32 xAxisZ;
    u8 unkc[4];
    f32 yAxisX;
    f32 yAxisY;
    f32 yAxisZ;
    u8 unk1c[4];
    f32 zAxisX;
    f32 zAxisY;
    f32 zAxisZ;
    u8 unk2c[4];
    f32 transX;
    f32 transY;
    f32 transZ;
};
SIZE_ASSERT(fldHitMatrix_tag, 60);
OFFSET_ASSERT(fldHitMatrix_tag, xAxisX, 0);
OFFSET_ASSERT(fldHitMatrix_tag, xAxisY, 4);
OFFSET_ASSERT(fldHitMatrix_tag, xAxisZ, 8);
OFFSET_ASSERT(fldHitMatrix_tag, unkc, 12);
OFFSET_ASSERT(fldHitMatrix_tag, yAxisX, 16);
OFFSET_ASSERT(fldHitMatrix_tag, yAxisY, 20);
OFFSET_ASSERT(fldHitMatrix_tag, yAxisZ, 24);
OFFSET_ASSERT(fldHitMatrix_tag, unk1c, 28);
OFFSET_ASSERT(fldHitMatrix_tag, zAxisX, 32);
OFFSET_ASSERT(fldHitMatrix_tag, zAxisY, 36);
OFFSET_ASSERT(fldHitMatrix_tag, zAxisZ, 40);
OFFSET_ASSERT(fldHitMatrix_tag, unk2c, 44);
OFFSET_ASSERT(fldHitMatrix_tag, transX, 48);
OFFSET_ASSERT(fldHitMatrix_tag, transY, 52);
OFFSET_ASSERT(fldHitMatrix_tag, transZ, 56);

struct fldHitObject_tag
{
    u8 unk0[308];
    u8 hitNum;
    u8 unk135[3];
};
SIZE_ASSERT(fldHitObject_tag, 312);
OFFSET_ASSERT(fldHitObject_tag, unk0, 0);
OFFSET_ASSERT(fldHitObject_tag, hitNum, 308);
OFFSET_ASSERT(fldHitObject_tag, unk135, 309);

struct fldHitPointWork_tag
{
    s32 count;
    u8 unk4[12];
    s64 recId;
    s64 recType;
    s64 recFlags;
    s64 recPos;
    s64 recLink;
    s64 recNext;
    s64 pRec;
    s64 recParam;
};
SIZE_ASSERT(fldHitPointWork_tag, 80);
OFFSET_ASSERT(fldHitPointWork_tag, count, 0);
OFFSET_ASSERT(fldHitPointWork_tag, unk4, 4);
OFFSET_ASSERT(fldHitPointWork_tag, recId, 16);
OFFSET_ASSERT(fldHitPointWork_tag, recType, 24);
OFFSET_ASSERT(fldHitPointWork_tag, recFlags, 32);
OFFSET_ASSERT(fldHitPointWork_tag, recPos, 40);
OFFSET_ASSERT(fldHitPointWork_tag, recLink, 48);
OFFSET_ASSERT(fldHitPointWork_tag, recNext, 56);
OFFSET_ASSERT(fldHitPointWork_tag, pRec, 64);
OFFSET_ASSERT(fldHitPointWork_tag, recParam, 72);

struct fldHitPosList_tag
{
    s32 count;
    u8 unk4[4];
};
SIZE_ASSERT(fldHitPosList_tag, 8);
OFFSET_ASSERT(fldHitPosList_tag, count, 0);
OFFSET_ASSERT(fldHitPosList_tag, unk4, 4);

struct fldHitPosResult_tag
{
    s16 hitType;
    u8 hitFlag;
    u8 unk3[1];
    s16 hitPart;
    u8 isEdge;
    u8 unk7[1];
    s16 hitIdx;
    s16 hitRange;
    s16 hitRadius;
    u8 unke[2];
    s32 hitDist;
    u8 unk14[12];
    s64 hitRec;
    s32 hitFlags;
    u8 unk2c[4];
    s64 hitTarget;
    s32 hitLayer;
    u8 unk3c[4];
    s64 pNext;
    s64 index;
    s64 pSrc;
};
SIZE_ASSERT(fldHitPosResult_tag, 88);
OFFSET_ASSERT(fldHitPosResult_tag, hitType, 0);
OFFSET_ASSERT(fldHitPosResult_tag, hitFlag, 2);
OFFSET_ASSERT(fldHitPosResult_tag, unk3, 3);
OFFSET_ASSERT(fldHitPosResult_tag, hitPart, 4);
OFFSET_ASSERT(fldHitPosResult_tag, isEdge, 6);
OFFSET_ASSERT(fldHitPosResult_tag, unk7, 7);
OFFSET_ASSERT(fldHitPosResult_tag, hitIdx, 8);
OFFSET_ASSERT(fldHitPosResult_tag, hitRange, 10);
OFFSET_ASSERT(fldHitPosResult_tag, hitRadius, 12);
OFFSET_ASSERT(fldHitPosResult_tag, unke, 14);
OFFSET_ASSERT(fldHitPosResult_tag, hitDist, 16);
OFFSET_ASSERT(fldHitPosResult_tag, unk14, 20);
OFFSET_ASSERT(fldHitPosResult_tag, hitRec, 32);
OFFSET_ASSERT(fldHitPosResult_tag, hitFlags, 40);
OFFSET_ASSERT(fldHitPosResult_tag, unk2c, 44);
OFFSET_ASSERT(fldHitPosResult_tag, hitTarget, 48);
OFFSET_ASSERT(fldHitPosResult_tag, hitLayer, 56);
OFFSET_ASSERT(fldHitPosResult_tag, unk3c, 60);
OFFSET_ASSERT(fldHitPosResult_tag, pNext, 64);
OFFSET_ASSERT(fldHitPosResult_tag, index, 72);
OFFSET_ASSERT(fldHitPosResult_tag, pSrc, 80);

struct fldHitRayResult_tag
{
    u8 unk0[4];
    s32 hitType;
};
SIZE_ASSERT(fldHitRayResult_tag, 8);
OFFSET_ASSERT(fldHitRayResult_tag, unk0, 0);
OFFSET_ASSERT(fldHitRayResult_tag, hitType, 4);

struct fldHitRec_tag
{
    u8 unk0[8];
    s64 rawA;
    s64 rawB;
    s64 rawC;
    s64 rawD;
    s64 rawE;
    s64 rawF;
    s64 rawG;
};
SIZE_ASSERT(fldHitRec_tag, 64);
OFFSET_ASSERT(fldHitRec_tag, unk0, 0);
OFFSET_ASSERT(fldHitRec_tag, rawA, 8);
OFFSET_ASSERT(fldHitRec_tag, rawB, 16);
OFFSET_ASSERT(fldHitRec_tag, rawC, 24);
OFFSET_ASSERT(fldHitRec_tag, rawD, 32);
OFFSET_ASSERT(fldHitRec_tag, rawE, 40);
OFFSET_ASSERT(fldHitRec_tag, rawF, 48);
OFFSET_ASSERT(fldHitRec_tag, rawG, 56);

struct fldHitSearch_tag
{
    u8 unk0[31];
    u8 id;
};
SIZE_ASSERT(fldHitSearch_tag, 32);
OFFSET_ASSERT(fldHitSearch_tag, unk0, 0);
OFFSET_ASSERT(fldHitSearch_tag, id, 31);

struct fldHitSetCtrl_tag
{
    s64 pGroup;
    u8 unk8[876];
    s16 num;
    u8 pad_376[2];
};
SIZE_ASSERT(fldHitSetCtrl_tag, 888);
OFFSET_ASSERT(fldHitSetCtrl_tag, pGroup, 0);
OFFSET_ASSERT(fldHitSetCtrl_tag, unk8, 8);
OFFSET_ASSERT(fldHitSetCtrl_tag, num, 884);

struct fldHitSetCtx_tag
{
    s64 pGroup;
    u8 unk8[720];
    s64 pResrc;
    u8 unk2e0[148];
    s16 num;
    u8 unk376[4];
    s16 count;
    u8 pad_37c[4];
};
SIZE_ASSERT(fldHitSetCtx_tag, 896);
OFFSET_ASSERT(fldHitSetCtx_tag, pGroup, 0);
OFFSET_ASSERT(fldHitSetCtx_tag, unk8, 8);
OFFSET_ASSERT(fldHitSetCtx_tag, pResrc, 728);
OFFSET_ASSERT(fldHitSetCtx_tag, unk2e0, 736);
OFFSET_ASSERT(fldHitSetCtx_tag, num, 884);
OFFSET_ASSERT(fldHitSetCtx_tag, unk376, 886);
OFFSET_ASSERT(fldHitSetCtx_tag, count, 890);

struct fldHitSet_tag
{
    s64 pPart;
    u8 unk8[876];
    s16 num;
    u8 unk376[2];
};
SIZE_ASSERT(fldHitSet_tag, 888);
OFFSET_ASSERT(fldHitSet_tag, pPart, 0);
OFFSET_ASSERT(fldHitSet_tag, unk8, 8);
OFFSET_ASSERT(fldHitSet_tag, num, 884);
OFFSET_ASSERT(fldHitSet_tag, unk376, 886);

struct fldHitSwingCtx_tag
{
    u8 unk0[30656];
    s64 pBoxList;
};
SIZE_ASSERT(fldHitSwingCtx_tag, 30664);
OFFSET_ASSERT(fldHitSwingCtx_tag, unk0, 0);
OFFSET_ASSERT(fldHitSwingCtx_tag, pBoxList, 30656);

struct fldHitSwingPart_tag
{
    s64 pResource;
};
SIZE_ASSERT(fldHitSwingPart_tag, 8);
OFFSET_ASSERT(fldHitSwingPart_tag, pResource, 0);

struct fldHitTable_tag
{
    s32 flag0;
    s32 flag1;
    s32 flag2;
    s32 disable_flag[3];
    u8 result;
    u8 action;
    s16 nameid;
    s16 scriptid;
    u8 type;
    u8 hitIndex;
    u8 overrideType;
    u8 reserve0;
    s16 overrideNameid;
    s32 reserve[6];
};
SIZE_ASSERT(fldHitTable_tag, 60);
OFFSET_ASSERT(fldHitTable_tag, flag0, 0);
OFFSET_ASSERT(fldHitTable_tag, flag1, 4);
OFFSET_ASSERT(fldHitTable_tag, flag2, 8);
OFFSET_ASSERT(fldHitTable_tag, disable_flag, 12);
OFFSET_ASSERT(fldHitTable_tag, result, 24);
OFFSET_ASSERT(fldHitTable_tag, action, 25);
OFFSET_ASSERT(fldHitTable_tag, nameid, 26);
OFFSET_ASSERT(fldHitTable_tag, scriptid, 28);
OFFSET_ASSERT(fldHitTable_tag, type, 30);
OFFSET_ASSERT(fldHitTable_tag, hitIndex, 31);
OFFSET_ASSERT(fldHitTable_tag, overrideType, 32);
OFFSET_ASSERT(fldHitTable_tag, reserve0, 33);
OFFSET_ASSERT(fldHitTable_tag, overrideNameid, 34);
OFFSET_ASSERT(fldHitTable_tag, reserve, 36);

struct fldHitVertexSet_tag
{
    s16 vtxType;
    s16 vtxFlags;
    s16 vtxNum;
    u8 unk6[10];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk1c[4];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unk2c[4];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    u8 unk3c[20];
    s16 ctrlType;
    s16 ctrlFlags;
    s16 ctrlNum;
    u8 unk56[10];
    s32 minX;
    s32 minY;
    s32 minZ;
    u8 unk6c[4];
    s32 maxX;
    s32 maxY;
    s32 maxZ;
    u8 unk7c[4];
    s32 centerX;
    s32 centerY;
    s32 centerZ;
};
SIZE_ASSERT(fldHitVertexSet_tag, 140);
OFFSET_ASSERT(fldHitVertexSet_tag, vtxType, 0);
OFFSET_ASSERT(fldHitVertexSet_tag, vtxFlags, 2);
OFFSET_ASSERT(fldHitVertexSet_tag, vtxNum, 4);
OFFSET_ASSERT(fldHitVertexSet_tag, unk6, 6);
OFFSET_ASSERT(fldHitVertexSet_tag, posX, 16);
OFFSET_ASSERT(fldHitVertexSet_tag, posY, 20);
OFFSET_ASSERT(fldHitVertexSet_tag, posZ, 24);
OFFSET_ASSERT(fldHitVertexSet_tag, unk1c, 28);
OFFSET_ASSERT(fldHitVertexSet_tag, dirX, 32);
OFFSET_ASSERT(fldHitVertexSet_tag, dirY, 36);
OFFSET_ASSERT(fldHitVertexSet_tag, dirZ, 40);
OFFSET_ASSERT(fldHitVertexSet_tag, unk2c, 44);
OFFSET_ASSERT(fldHitVertexSet_tag, scaleX, 48);
OFFSET_ASSERT(fldHitVertexSet_tag, scaleY, 52);
OFFSET_ASSERT(fldHitVertexSet_tag, scaleZ, 56);
OFFSET_ASSERT(fldHitVertexSet_tag, unk3c, 60);
OFFSET_ASSERT(fldHitVertexSet_tag, ctrlType, 80);
OFFSET_ASSERT(fldHitVertexSet_tag, ctrlFlags, 82);
OFFSET_ASSERT(fldHitVertexSet_tag, ctrlNum, 84);
OFFSET_ASSERT(fldHitVertexSet_tag, unk56, 86);
OFFSET_ASSERT(fldHitVertexSet_tag, minX, 96);
OFFSET_ASSERT(fldHitVertexSet_tag, minY, 100);
OFFSET_ASSERT(fldHitVertexSet_tag, minZ, 104);
OFFSET_ASSERT(fldHitVertexSet_tag, unk6c, 108);
OFFSET_ASSERT(fldHitVertexSet_tag, maxX, 112);
OFFSET_ASSERT(fldHitVertexSet_tag, maxY, 116);
OFFSET_ASSERT(fldHitVertexSet_tag, maxZ, 120);
OFFSET_ASSERT(fldHitVertexSet_tag, unk7c, 124);
OFFSET_ASSERT(fldHitVertexSet_tag, centerX, 128);
OFFSET_ASSERT(fldHitVertexSet_tag, centerY, 132);
OFFSET_ASSERT(fldHitVertexSet_tag, centerZ, 136);

struct fldHitVertex_tag
{
    u8 unk0[4];
    s32 posY;
    s32 posZ;
    u8 unkc[4];
};
SIZE_ASSERT(fldHitVertex_tag, 16);
OFFSET_ASSERT(fldHitVertex_tag, unk0, 0);
OFFSET_ASSERT(fldHitVertex_tag, posY, 4);
OFFSET_ASSERT(fldHitVertex_tag, posZ, 8);
OFFSET_ASSERT(fldHitVertex_tag, unkc, 12);

struct fldHitWork_tag
{
    u8 unk0[5800];
    s64 pCountList;
};
SIZE_ASSERT(fldHitWork_tag, 5808);
OFFSET_ASSERT(fldHitWork_tag, unk0, 0);
OFFSET_ASSERT(fldHitWork_tag, pCountList, 5800);

struct fldHit_AC8CA0_ret_t
{
    u8 flags;
};
SIZE_ASSERT(fldHit_AC8CA0_ret_t, 1);
OFFSET_ASSERT(fldHit_AC8CA0_ret_t, flags, 0);

struct fldPosMatrix_tag
{
    u8 unk0[4];
    f32 ay;
    f32 az;
    u8 unkc[4];
    f32 bx;
    f32 by;
    f32 bz;
    u8 unk1c[4];
    f32 cx;
    f32 cy;
    f32 cz;
    u8 unk2c[4];
    f32 dx;
    f32 dy;
    f32 dz;
    u8 unk3c[4];
};
SIZE_ASSERT(fldPosMatrix_tag, 64);
OFFSET_ASSERT(fldPosMatrix_tag, unk0, 0);
OFFSET_ASSERT(fldPosMatrix_tag, ay, 4);
OFFSET_ASSERT(fldPosMatrix_tag, az, 8);
OFFSET_ASSERT(fldPosMatrix_tag, unkc, 12);
OFFSET_ASSERT(fldPosMatrix_tag, bx, 16);
OFFSET_ASSERT(fldPosMatrix_tag, by, 20);
OFFSET_ASSERT(fldPosMatrix_tag, bz, 24);
OFFSET_ASSERT(fldPosMatrix_tag, unk1c, 28);
OFFSET_ASSERT(fldPosMatrix_tag, cx, 32);
OFFSET_ASSERT(fldPosMatrix_tag, cy, 36);
OFFSET_ASSERT(fldPosMatrix_tag, cz, 40);
OFFSET_ASSERT(fldPosMatrix_tag, unk2c, 44);
OFFSET_ASSERT(fldPosMatrix_tag, dx, 48);
OFFSET_ASSERT(fldPosMatrix_tag, dy, 52);
OFFSET_ASSERT(fldPosMatrix_tag, dz, 56);
OFFSET_ASSERT(fldPosMatrix_tag, unk3c, 60);

struct fldPosTable_tag
{
    s32 count;
};
SIZE_ASSERT(fldPosTable_tag, 4);
OFFSET_ASSERT(fldPosTable_tag, count, 0);

struct fldStealsObj_tag
{
    u8 unk0[16];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    u8 unk1c[4];
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 posW;
    u8 unk30[8];
    s64 pHolder;
};
SIZE_ASSERT(fldStealsObj_tag, 64);
OFFSET_ASSERT(fldStealsObj_tag, unk0, 0);
OFFSET_ASSERT(fldStealsObj_tag, scaleX, 16);
OFFSET_ASSERT(fldStealsObj_tag, scaleY, 20);
OFFSET_ASSERT(fldStealsObj_tag, scaleZ, 24);
OFFSET_ASSERT(fldStealsObj_tag, unk1c, 28);
OFFSET_ASSERT(fldStealsObj_tag, posX, 32);
OFFSET_ASSERT(fldStealsObj_tag, posY, 36);
OFFSET_ASSERT(fldStealsObj_tag, posZ, 40);
OFFSET_ASSERT(fldStealsObj_tag, posW, 44);
OFFSET_ASSERT(fldStealsObj_tag, unk30, 48);
OFFSET_ASSERT(fldStealsObj_tag, pHolder, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldHitRecordGet(s64 table, s64 index);
void fldHitTransform(appResrcFbnData_tag *a0, _VmathMatrix4 *pTm);
fldPos_tag *fldPosGet(fldHitPosList_tag *a0, u32 index);
fldHitRec_tag *fldHitGetDataPtr(s64 pTable, s32 index);
s32 *fldPosSerchType(fldPosTable_tag *pTable, s32 type);
u32 *fldPosSerchHitTbl(u32 *a0, fldHitSearch_tag *a1);
u32 *fldPosTransform(u32 *pTable, fldPosMatrix_tag *pMatrix);
s64 *fldHitMerge(u32 *a0, fldHitPointWork_tag *a1);
s64 *fldHitMergeUnflagged(u32 *a0, fldHitPointWork_tag *a1);
void fldHitTableGetFileName(s32 major, s32 minor, s32 index, char *filename);
s32 fldHitMakeVoiceHitPath(s32 mapId, s32 subId, s32 index, char *pPath);
s32 fldHitMakeKfEventHitPath(s32 mapId, s32 subId, s32 index, char *pPath);
void fldObjHitTableGetFileName(s32 major, s32 minor, char *filename);
void fldHitTableDungeonGetFileName(s32 major, s32 minor, char *filename);
void *fldHitTableFixed(fldHitFixedTable_tag *a0);
void fldHitTableFree(void *pData);
void fldHitTableOverrideType(void *pTbl, s32 index, u8 type, u16 nameid);
void fldHitTableResetType(void *pTbl, s32 index);
u8 fldHitTableGetType(void *pTbl, s32 index);
u16 fldHitTableGetNameID(void *pTbl, s32 index);
void *fldObjHitTableFixed(void *pData);
void fldObjHitTableFree(void *pData);
u32 *fldEnmySpawnGetDataNum(u32 *result);
fldEnmySpawn_tag *fldEnmySpawnGet(void *pSpawn, u32 index);
void fldEnmySpawnTransform(fldHitPosList_tag *a0, _VmathMatrix4 *pTm);
u32 *fldEditObjectGetDataNum(u32 *result);
fldEditObj_tag *fldEditObjectGet(void *pObj, u32 index);
void fldEditObjTransform(fldEditObjId_tag *a0, _VmathMatrix4 *pTm);
u32 *fldCPosGetDataNum(u32 *result);
fldCPos_tag *fldCPosGet(void *pPos, u32 index);
s64 fldHitFlagGet(s64 table, s64 index);
bool fldHitCheckAttrFlag(s64 pAttrTbl, u32 index);
void fldCPosTransform(u32 *pTable, fldCPosMatrix_tag *pMatrix);
s32 fldHitGetFlagNumber(u32 *pTable, u8 flag, s32 *pNumber);
u32 *fldCPosObjectGetDataNum(u32 *result);
fldCPosObj_tag *fldCPosObjectGet(void *pObj, u32 index);
s64 fldHitGetFloor(u32 *a1, u32 *a1_, f32 *a3, f32 a4, f64 a5, long double a6, s64 a7, fldHitFloorResult_tag *a7_);
fldHitInfo_t *fldHitGetInfoById(fldHitInfo_tag *pList, u16 id);
s64 fldHitCheckCylinder(u64 a0, u64 a1, u64 a2, _VmathVector3 *a3, u64 a4, long double a5, long double a6);
bool fldHitGetPosInfo(u32 *a0, u32 *a1, u16 a2, fldHitPosResult_tag *a3);
bool fldHitGetEntryPos(s32 *a0, u32 a1, u32 *a2, fldHitEntryPosResult_tag *a3);
s32 fldHitGetDataNum(u32 *pTable);
fldFbnPos_tag *fldPosGetDataPtr(s64 pTable, s32 index);
u32 *fldEnmyPathGetDataNum(u32 *result);
fldEnmyPath_tag *fldEnmyPathGet(void *pPath, u32 index);
fldHit_AC8CA0_ret_t *fldEnmyPathGetParam(fldEnmyPath_tag *a0, s32 a1);
void fldEnmyPathTransform(fldHitPosList_tag *a0, _VmathMatrix4 *pTm);
fldEnmyPath_tag *fldEnmyPathAllocate(s32 num);
void fldEnmyPathFree(fldEnmyPath_tag *pPath);
u64 *fldEnmyPathClone(fldEnmyPath_tag *a1);
s32 fldStealsObjectGetDataNum(u32 *pTable);
fldStealsObj_tag *fldStealsObjectGet(void *pObj, u32 index);
s32 fldStealsGetDataNum(u32 *pTable);
fldFbnPos_tag *fldStealsGetDataPtr(s64 pTable, s32 index);
void fldStealsTransform(u32 *pTable, fldCPosMatrix_tag *pMatrix);
u32 *fldHitLightPathGetNum(u32 *pPath);
fldEnmyPath_tag *fldHitLightPathGet(s64 result, u32 a1);
void fldLightPathTransform(void *pPath, _VmathMatrix4 *pTm);
u32 *fldHitGetDataHead(u32 *pRef);
fldHitInfo_t *fldHitGetObjInfo(u32 *pList, u32 index);
void fldGimmickObjectSetupCollis(fldGimmickObj_tag *pObj);
void fldHitVertexSetTransform(u32 *a0, fldHitMatrix_tag *a1);
s64 fldHitTableEntryCheckFlag(s64 a1);
char hitTableCheckFlag(fldHitTable_tag *pTbl);
fldHitCheck_point_ret_t *fldHitCheckPointList(u32 *a1, s64 a1_, _VmathVector3 *a3, s64 a4, long double a5);
s64 fldHitCheckPointListFirst(u32 *a0, s64 a1, _VmathVector3 *a2, s64 a3, long double a4);
s64 fldHitCheckSegment(u32 *a0, s64 a1, _VmathVector3 *a2, _VmathVector3 *a3, f32 *a4, u32 *a5, long double a6);
fldHitCheck_point_ret_t *fldHitCheck_point(u64 a0, u64 a1, u64 a2, _VmathVector3 *a3, u64 a4, long double a5);
s64 fldHitBoxCheckFaceDir(fldHitBox_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2);
s64 fldHitDoorCheck_point(fldHitDoorSet_tag *a0, _VmathVector3 *a1, _VmathVector3 *a3, fldHitDoorResult_tag *a3_, long double a5, long double a6, long double a7, long double a8, long double a9);
s64 checkDoorHierarchyRecursive(gfdNode_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2);
bool fldHitBoxCheck(fldHitBoxSet_tag *a0, f32 *a1, f32 *a2, char a3, fldHitBoxHit_tag *a4);
char fldHitGimmickRayCheck_point(ResrcFieldMng_t *pRes, _VmathVector3 *pPos, _VmathVector3 *pVec, f32 height, fldHitGimmickRayResult *pResult);
bool fldHitCheckSegment_0(fldHitFieldResource_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2, f32 a3);
bool fldHitFindObjByPos(fldHitFieldResource_tag *a0, f32 *a1, s64 a2, u32 **a3);
bool fldHitCheckLineClosest(fldHitFieldResource_tag *a0, _VmathVector3 *a1, _VmathVector3 *a2);
bool fldHitFindRayObj(fldHitFieldResource_tag *a0, f32 *a1, f64 a2, f64 a3, f64 a4, f64 a5, f64 a6, f64 a7, f32 a8, s64 a9, s64 *a10);
s64 fldHitFindObj(fldHitContext_tag *a0, f32 *a1, f32 *a2, appResrcUnit_tag **a3);
s64 fldHitSetConnectBit(appResrcFieldObjRef_tag **ppObj, bool set);
s32 fldHitEncountFieldCheckPart_point(fldHitSet_tag *a0, _VmathVector3 *pPos, _VmathVector3 *pVec);
char fldHitFixedCameraCheckPart_point(fldHitSet_tag *a0, _VmathVector3 *pPos, _VmathVector3 *pVec, fldHitFixedCameraResult_tag *a3);
bool fldHitGroupRayCheck(fldHitSet_tag *a0, _VmathVector3 *a1, s64 a2, u32 *a3);
s64 fldHitGroupAnimCheck(fldHitSetCtrl_tag *a0, fldHitAnimPos_tag *a1, s64 a2, s32 a3);
void fldHitSetCtxUpdate(fldHitSetCtx_tag *a0, char a1);
gfdTaskHandle_tag *fldHitObjectAnim(fldHitObject_tag *a0, char a1, u8 a3, u8 a4, char a5, u16 a6, char a7, f32 a8);
void fldHitApplyState(fldHitSetCtx_tag *a0, s16 a1, u16 a2, u16 a3, u16 a4);
void fldHitSetCtrlClearIds(fldHitSetCtrl_tag *a0);
s64 fldHitSetCtrlKillTasks(fldHitSetCtrl_tag *a0);
s32 fldHitObjectAnimGetDefaultAnim(ResrcField_t *pRes, s32 mesh_idx, s32 major, s32 minor, s32 uid);
s64 fldHitFloorCheck_point(fldHitField_tag *a0, _VmathVector3 *a1);
s64 fldHitFloorCheckPart_point(fldHitSet_tag *a0, _VmathVector3 *a1);
char fldHitActionCheckPart_point(fldHitSet_tag *a0, _VmathVector3 *pPos, _VmathVector3 *pVec, fldHitRayResult_tag *a3);
u16 *fldHitVertexSetAdd(fldHitVertexSet_tag *pSet, fldHitVertex_tag *pSlots);
s64 fldHitStateCheckPart_point(fldHitSet_tag *a0, _VmathVector3 *a1);
char fldHitSwingObjCheckPart_point(fldHitSwingCtx_tag *a0, _VmathVector3 *pPos, _VmathVector3 *pVec, fldHitSwingPart_tag *a3);
bool fldHitAnimCheckEnd(appResrcUnit_tag **pUnit);
s64 fldHitCheckLine(fldHitWork_tag *a0, f32 *a1, f32 *a2, fldHitLineResult_tag *a3, f32 a4);
s64 fldHitSetCheckLine(fldHitSet_tag *a0, _VmathVector3 *a1, f32 a2);
void fldHitDebugRenderArc(fldHitArcPos_tag *pos, s32 color, f32 radius, f32 startAngle, f32 endAngle);
s64 objanimUpdate(gfdTask_tag *id, f32 deltaTime);
#ifdef __cplusplus
}
#endif
