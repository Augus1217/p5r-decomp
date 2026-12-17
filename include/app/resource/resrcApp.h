#pragma once

#include "types.h"
#include "forward.h"

struct ResrcAnim_t
{
    s16 base;
    s16 add;
    s16 addadd;
    s8 baseType;
    s8 addType;
    s8 addaddType;
    s8 emotion;
    s16 c_base;
    s16 c_add;
    s16 c_addadd;
    s8 c_baseType;
    s8 c_addType;
    s8 c_addaddType;
    s8 pad;
};
SIZE_ASSERT(ResrcAnim_t, 20);
OFFSET_ASSERT(ResrcAnim_t, base, 0);
OFFSET_ASSERT(ResrcAnim_t, add, 2);
OFFSET_ASSERT(ResrcAnim_t, addadd, 4);
OFFSET_ASSERT(ResrcAnim_t, baseType, 6);
OFFSET_ASSERT(ResrcAnim_t, addType, 7);
OFFSET_ASSERT(ResrcAnim_t, addaddType, 8);
OFFSET_ASSERT(ResrcAnim_t, emotion, 9);
OFFSET_ASSERT(ResrcAnim_t, c_base, 10);
OFFSET_ASSERT(ResrcAnim_t, c_add, 12);
OFFSET_ASSERT(ResrcAnim_t, c_addadd, 14);
OFFSET_ASSERT(ResrcAnim_t, c_baseType, 16);
OFFSET_ASSERT(ResrcAnim_t, c_addType, 17);
OFFSET_ASSERT(ResrcAnim_t, c_addaddType, 18);
OFFSET_ASSERT(ResrcAnim_t, pad, 19);

struct ResrcMotionSe_t
{
    s32 bankId;
    u8 pad_4[4];
    void *seData;
    bool readyFlag;
    bool cloneFlag;
    u8 pad_12[6];
};
SIZE_ASSERT(ResrcMotionSe_t, 24);
OFFSET_ASSERT(ResrcMotionSe_t, bankId, 0);
OFFSET_ASSERT(ResrcMotionSe_t, pad_4, 4);
OFFSET_ASSERT(ResrcMotionSe_t, seData, 8);
OFFSET_ASSERT(ResrcMotionSe_t, readyFlag, 16);
OFFSET_ASSERT(ResrcMotionSe_t, cloneFlag, 17);
OFFSET_ASSERT(ResrcMotionSe_t, pad_12, 18);

union Resrc_s_28_u
{
    u8 b[8];
    s32 w[2];
};
SIZE_ASSERT(Resrc_s_28_u, 8);
OFFSET_ASSERT(Resrc_s_28_u, b, 0);
OFFSET_ASSERT(Resrc_s_28_u, w, 0);

struct appResrcAnimInfo_tag
{
    u8 unk0[10];
    s16 animId;
    s16 subId;
    s16 subAddId;
    u8 animType;
    u8 unk11[7];
};
SIZE_ASSERT(appResrcAnimInfo_tag, 24);
OFFSET_ASSERT(appResrcAnimInfo_tag, unk0, 0);
OFFSET_ASSERT(appResrcAnimInfo_tag, animId, 10);
OFFSET_ASSERT(appResrcAnimInfo_tag, subId, 12);
OFFSET_ASSERT(appResrcAnimInfo_tag, subAddId, 14);
OFFSET_ASSERT(appResrcAnimInfo_tag, animType, 16);
OFFSET_ASSERT(appResrcAnimInfo_tag, unk11, 17);

struct appResrcAnimSet_tag
{
    u8 unk0[10];
    s16 baseId;
    s16 addId;
    s16 addAddId;
    u8 baseType;
    u8 addType;
    u8 addAddType;
    u8 pad_13[1];
};
SIZE_ASSERT(appResrcAnimSet_tag, 20);
OFFSET_ASSERT(appResrcAnimSet_tag, unk0, 0);
OFFSET_ASSERT(appResrcAnimSet_tag, baseId, 10);
OFFSET_ASSERT(appResrcAnimSet_tag, addId, 12);
OFFSET_ASSERT(appResrcAnimSet_tag, addAddId, 14);
OFFSET_ASSERT(appResrcAnimSet_tag, baseType, 16);
OFFSET_ASSERT(appResrcAnimSet_tag, addType, 17);
OFFSET_ASSERT(appResrcAnimSet_tag, addAddType, 18);

struct appResrcArgSlot_tag
{
    u8 unk0[4];
    s32 unk4;
    u8 unk8[8];
    s64 unk10;
};
SIZE_ASSERT(appResrcArgSlot_tag, 24);
OFFSET_ASSERT(appResrcArgSlot_tag, unk0, 0);
OFFSET_ASSERT(appResrcArgSlot_tag, unk4, 4);
OFFSET_ASSERT(appResrcArgSlot_tag, unk8, 8);
OFFSET_ASSERT(appResrcArgSlot_tag, unk10, 16);

struct appResrcBgEnv_tag
{
    s64 resId;
    u8 body[796];
    u8 bgLinkUsed0;
    u8 bgLinkBody0[23];
    u8 bgLinkUsed1;
    u8 bgLinkBody1[23];
    u8 bgLinkUsed2;
    u8 bodyMid[99];
    u8 objLinkUsed0;
    u8 objLinkBody0[23];
    u8 objLinkUsed1;
    u8 objLinkBody1[23];
    u8 objLinkUsed2;
    u8 pad_3e9[7];
};
SIZE_ASSERT(appResrcBgEnv_tag, 1008);
OFFSET_ASSERT(appResrcBgEnv_tag, resId, 0);
OFFSET_ASSERT(appResrcBgEnv_tag, body, 8);
OFFSET_ASSERT(appResrcBgEnv_tag, bgLinkUsed0, 804);
OFFSET_ASSERT(appResrcBgEnv_tag, bgLinkBody0, 805);
OFFSET_ASSERT(appResrcBgEnv_tag, bgLinkUsed1, 828);
OFFSET_ASSERT(appResrcBgEnv_tag, bgLinkBody1, 829);
OFFSET_ASSERT(appResrcBgEnv_tag, bgLinkUsed2, 852);
OFFSET_ASSERT(appResrcBgEnv_tag, bodyMid, 853);
OFFSET_ASSERT(appResrcBgEnv_tag, objLinkUsed0, 952);
OFFSET_ASSERT(appResrcBgEnv_tag, objLinkBody0, 953);
OFFSET_ASSERT(appResrcBgEnv_tag, objLinkUsed1, 976);
OFFSET_ASSERT(appResrcBgEnv_tag, objLinkBody1, 977);
OFFSET_ASSERT(appResrcBgEnv_tag, objLinkUsed2, 1000);

struct appResrcBlockA_tag
{
    u8 unk0[56];
    s64 pResrc;
};
SIZE_ASSERT(appResrcBlockA_tag, 64);
OFFSET_ASSERT(appResrcBlockA_tag, unk0, 0);
OFFSET_ASSERT(appResrcBlockA_tag, pResrc, 56);

struct appResrcBlockB_tag
{
    u8 unk0[56];
    s64 pResrc;
};
SIZE_ASSERT(appResrcBlockB_tag, 64);
OFFSET_ASSERT(appResrcBlockB_tag, unk0, 0);
OFFSET_ASSERT(appResrcBlockB_tag, pResrc, 56);

struct appResrcBltModel_tag
{
    s64 resKey;
    u8 unk8[720];
    s64 pItemHolder;
    u8 unk2e0[148];
    s16 objId;
    u8 unk376[146];
    s64 pRootNode;
    u8 unk410[56];
    s64 pMeshOpaque;
    u8 unk450[56];
    s64 pMeshAlpha;
    u8 unk490[56];
    s64 pExtra;
    u8 unk4d0[2120];
    s64 pHoldMain;
    s64 pHoldSub;
};
SIZE_ASSERT(appResrcBltModel_tag, 3368);
OFFSET_ASSERT(appResrcBltModel_tag, resKey, 0);
OFFSET_ASSERT(appResrcBltModel_tag, unk8, 8);
OFFSET_ASSERT(appResrcBltModel_tag, pItemHolder, 728);
OFFSET_ASSERT(appResrcBltModel_tag, unk2e0, 736);
OFFSET_ASSERT(appResrcBltModel_tag, objId, 884);
OFFSET_ASSERT(appResrcBltModel_tag, unk376, 886);
OFFSET_ASSERT(appResrcBltModel_tag, pRootNode, 1032);
OFFSET_ASSERT(appResrcBltModel_tag, unk410, 1040);
OFFSET_ASSERT(appResrcBltModel_tag, pMeshOpaque, 1096);
OFFSET_ASSERT(appResrcBltModel_tag, unk450, 1104);
OFFSET_ASSERT(appResrcBltModel_tag, pMeshAlpha, 1160);
OFFSET_ASSERT(appResrcBltModel_tag, unk490, 1168);
OFFSET_ASSERT(appResrcBltModel_tag, pExtra, 1224);
OFFSET_ASSERT(appResrcBltModel_tag, unk4d0, 1232);
OFFSET_ASSERT(appResrcBltModel_tag, pHoldMain, 3352);
OFFSET_ASSERT(appResrcBltModel_tag, pHoldSub, 3360);

struct appResrcBltProp_tag
{
    s64 resKey;
    u8 unk8[8];
    u8 flags;
    u8 unk11[711];
    s64 pItemHolder;
    u8 unk2e0[8];
    s32 physFlags;
    u8 unk2ec[20];
    s64 pNode;
    s64 pPhysShape;
    s64 pPhysBody;
    s64 pMeshBase;
    s64 pMeshLod;
    u8 unk328[384];
    s64 pShapeCache;
    s64 pBodyCache;
};
SIZE_ASSERT(appResrcBltProp_tag, 1208);
OFFSET_ASSERT(appResrcBltProp_tag, resKey, 0);
OFFSET_ASSERT(appResrcBltProp_tag, unk8, 8);
OFFSET_ASSERT(appResrcBltProp_tag, flags, 16);
OFFSET_ASSERT(appResrcBltProp_tag, unk11, 17);
OFFSET_ASSERT(appResrcBltProp_tag, pItemHolder, 728);
OFFSET_ASSERT(appResrcBltProp_tag, unk2e0, 736);
OFFSET_ASSERT(appResrcBltProp_tag, physFlags, 744);
OFFSET_ASSERT(appResrcBltProp_tag, unk2ec, 748);
OFFSET_ASSERT(appResrcBltProp_tag, pNode, 768);
OFFSET_ASSERT(appResrcBltProp_tag, pPhysShape, 776);
OFFSET_ASSERT(appResrcBltProp_tag, pPhysBody, 784);
OFFSET_ASSERT(appResrcBltProp_tag, pMeshBase, 792);
OFFSET_ASSERT(appResrcBltProp_tag, pMeshLod, 800);
OFFSET_ASSERT(appResrcBltProp_tag, unk328, 808);
OFFSET_ASSERT(appResrcBltProp_tag, pShapeCache, 1192);
OFFSET_ASSERT(appResrcBltProp_tag, pBodyCache, 1200);

struct appResrcBulletSystemWork_tag
{
    u8 unk0[736];
    s64 pNodeMain;
    s64 pNodeSide;
    s64 pNodeAlt;
    u8 unk2f8[8];
    s64 pNodeGround;
    s64 pNodeWall;
    u8 unk310[16];
    s64 pObjHold;
    u8 unk328[8];
    s64 pHold;
    u8 unk338[200];
    s64 pNodeCtrl;
};
SIZE_ASSERT(appResrcBulletSystemWork_tag, 1032);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, unk0, 0);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, pNodeMain, 736);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, pNodeSide, 744);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, pNodeAlt, 752);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, unk2f8, 760);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, pNodeGround, 768);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, pNodeWall, 776);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, unk310, 784);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, pObjHold, 800);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, unk328, 808);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, pHold, 816);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, unk338, 824);
OFFSET_ASSERT(appResrcBulletSystemWork_tag, pNodeCtrl, 1024);

struct appResrcCameraProperty_tag
{
    u8 unk0[216];
    s64 pHitData;
    u8 unke0[48];
    s64 pPropNode;
    u8 unk118[8];
    s64 pProperty;
};
SIZE_ASSERT(appResrcCameraProperty_tag, 296);
OFFSET_ASSERT(appResrcCameraProperty_tag, unk0, 0);
OFFSET_ASSERT(appResrcCameraProperty_tag, pHitData, 216);
OFFSET_ASSERT(appResrcCameraProperty_tag, unke0, 224);
OFFSET_ASSERT(appResrcCameraProperty_tag, pPropNode, 272);
OFFSET_ASSERT(appResrcCameraProperty_tag, unk118, 280);
OFFSET_ASSERT(appResrcCameraProperty_tag, pProperty, 288);

struct appResrcDispFieldCheckArg_tag
{
    u8 unk0[2];
    s16 checkId;
    u8 unk4[156];
    appResrcDispFieldCheckSrc_tag *pSrc;
    u8 unka8[8];
    s64 checkParam;
    u8 unkb8[8];
    s32 pendingCount;
    u8 pad_c4[4];
};
SIZE_ASSERT(appResrcDispFieldCheckArg_tag, 200);
OFFSET_ASSERT(appResrcDispFieldCheckArg_tag, unk0, 0);
OFFSET_ASSERT(appResrcDispFieldCheckArg_tag, checkId, 2);
OFFSET_ASSERT(appResrcDispFieldCheckArg_tag, unk4, 4);
OFFSET_ASSERT(appResrcDispFieldCheckArg_tag, pSrc, 160);
OFFSET_ASSERT(appResrcDispFieldCheckArg_tag, unka8, 168);
OFFSET_ASSERT(appResrcDispFieldCheckArg_tag, checkParam, 176);
OFFSET_ASSERT(appResrcDispFieldCheckArg_tag, unkb8, 184);
OFFSET_ASSERT(appResrcDispFieldCheckArg_tag, pendingCount, 192);

struct appResrcDispFieldCheckSrc_tag
{
    u8 unk0[1024];
    s64 pNode;
};
SIZE_ASSERT(appResrcDispFieldCheckSrc_tag, 1032);
OFFSET_ASSERT(appResrcDispFieldCheckSrc_tag, unk0, 0);
OFFSET_ASSERT(appResrcDispFieldCheckSrc_tag, pNode, 1024);

struct appResrcDungeonCoverObject_t
{
    s64 resKey;
    u8 unk8[1024];
    s64 pCoverNode;
    u8 unk410[56];
    s64 pCoverMeshFront;
    u8 unk450[56];
    s64 pCoverMeshBack;
    u8 unk490[56];
    s64 pCoverExtra;
};
SIZE_ASSERT(appResrcDungeonCoverObject_t, 1232);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, resKey, 0);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, unk8, 8);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, pCoverNode, 1032);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, unk410, 1040);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, pCoverMeshFront, 1096);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, unk450, 1104);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, pCoverMeshBack, 1160);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, unk490, 1168);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, pCoverExtra, 1224);

struct appResrcDungeonObject_t
{
    s64 resKey;
    u8 unk8[952];
    s64 pMesh;
    u8 unk3c8[56];
    s64 pNode;
    s64 pNodeAlt;
    u8 unk410[56];
    s64 pCoverMesh;
    u8 unk450[56];
    s64 pCoverMeshAlt;
    u8 unk490[56];
    s64 pNodeExtra;
};
SIZE_ASSERT(appResrcDungeonObject_t, 1232);
OFFSET_ASSERT(appResrcDungeonObject_t, resKey, 0);
OFFSET_ASSERT(appResrcDungeonObject_t, unk8, 8);
OFFSET_ASSERT(appResrcDungeonObject_t, pMesh, 960);
OFFSET_ASSERT(appResrcDungeonObject_t, unk3c8, 968);
OFFSET_ASSERT(appResrcDungeonObject_t, pNode, 1024);
OFFSET_ASSERT(appResrcDungeonObject_t, pNodeAlt, 1032);
OFFSET_ASSERT(appResrcDungeonObject_t, unk410, 1040);
OFFSET_ASSERT(appResrcDungeonObject_t, pCoverMesh, 1096);
OFFSET_ASSERT(appResrcDungeonObject_t, unk450, 1104);
OFFSET_ASSERT(appResrcDungeonObject_t, pCoverMeshAlt, 1160);
OFFSET_ASSERT(appResrcDungeonObject_t, unk490, 1168);
OFFSET_ASSERT(appResrcDungeonObject_t, pNodeExtra, 1224);

struct appResrcEffect_tag
{
    u8 head[18];
    u8 flags;
    u8 flags2;
    u8 unk14[16];
    s32 sceneId;
    u8 body[712];
    s64 pBuf;
    u8 unk2f8[8];
    s64 pEpl;
    s64 pNode;
};
SIZE_ASSERT(appResrcEffect_tag, 784);
OFFSET_ASSERT(appResrcEffect_tag, head, 0);
OFFSET_ASSERT(appResrcEffect_tag, flags, 18);
OFFSET_ASSERT(appResrcEffect_tag, flags2, 19);
OFFSET_ASSERT(appResrcEffect_tag, unk14, 20);
OFFSET_ASSERT(appResrcEffect_tag, sceneId, 36);
OFFSET_ASSERT(appResrcEffect_tag, body, 40);
OFFSET_ASSERT(appResrcEffect_tag, pBuf, 752);
OFFSET_ASSERT(appResrcEffect_tag, unk2f8, 760);
OFFSET_ASSERT(appResrcEffect_tag, pEpl, 768);
OFFSET_ASSERT(appResrcEffect_tag, pNode, 776);

struct appResrcFieldAsmMapBody_tag
{
    u8 unk0[744];
    s32 flags;
};
SIZE_ASSERT(appResrcFieldAsmMapBody_tag, 748);
OFFSET_ASSERT(appResrcFieldAsmMapBody_tag, unk0, 0);
OFFSET_ASSERT(appResrcFieldAsmMapBody_tag, flags, 744);

struct appResrcFieldAsmMapObject_t
{
    u8 unk0[168];
    appResrcFieldAsmMapBody_tag *pBody;
    u8 unkb0[16];
    u8 flags;
    u8 pad_c1[7];
};
SIZE_ASSERT(appResrcFieldAsmMapObject_t, 200);
OFFSET_ASSERT(appResrcFieldAsmMapObject_t, unk0, 0);
OFFSET_ASSERT(appResrcFieldAsmMapObject_t, pBody, 168);
OFFSET_ASSERT(appResrcFieldAsmMapObject_t, unkb0, 176);
OFFSET_ASSERT(appResrcFieldAsmMapObject_t, flags, 192);

struct appResrcFieldCheckArg_tag
{
    u8 unk0[2];
    s16 checkId;
    u8 unk4[156];
    appResrcFieldCheckSrc_tag *pSrc;
    s64 pLodInfo;
    s64 checkParam;
};
SIZE_ASSERT(appResrcFieldCheckArg_tag, 184);
OFFSET_ASSERT(appResrcFieldCheckArg_tag, unk0, 0);
OFFSET_ASSERT(appResrcFieldCheckArg_tag, checkId, 2);
OFFSET_ASSERT(appResrcFieldCheckArg_tag, unk4, 4);
OFFSET_ASSERT(appResrcFieldCheckArg_tag, pSrc, 160);
OFFSET_ASSERT(appResrcFieldCheckArg_tag, pLodInfo, 168);
OFFSET_ASSERT(appResrcFieldCheckArg_tag, checkParam, 176);

struct appResrcFieldCheckSrc_tag
{
    u8 unk0[616];
    s64 pFileRef;
};
SIZE_ASSERT(appResrcFieldCheckSrc_tag, 624);
OFFSET_ASSERT(appResrcFieldCheckSrc_tag, unk0, 0);
OFFSET_ASSERT(appResrcFieldCheckSrc_tag, pFileRef, 616);

struct appResrcFieldCoverObject_t
{
    s64 stat;
    u8 unk8[8];
    u8 flags;
    u8 unk11[727];
    s32 statFlags;
    u8 unk2ec[4];
    s64 pMesh;
    u8 unk2f8[8];
    s64 pNode;
    s64 pNodeHit;
    s64 pNodeSide;
    s64 pCoverMesh;
    s64 pCoverMeshAlt;
};
SIZE_ASSERT(appResrcFieldCoverObject_t, 808);
OFFSET_ASSERT(appResrcFieldCoverObject_t, stat, 0);
OFFSET_ASSERT(appResrcFieldCoverObject_t, unk8, 8);
OFFSET_ASSERT(appResrcFieldCoverObject_t, flags, 16);
OFFSET_ASSERT(appResrcFieldCoverObject_t, unk11, 17);
OFFSET_ASSERT(appResrcFieldCoverObject_t, statFlags, 744);
OFFSET_ASSERT(appResrcFieldCoverObject_t, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pMesh, 752);
OFFSET_ASSERT(appResrcFieldCoverObject_t, unk2f8, 760);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pNode, 768);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pNodeHit, 776);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pNodeSide, 784);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pCoverMesh, 792);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pCoverMeshAlt, 800);

struct appResrcFieldCoverRemove_t
{
    s64 stat;
    u8 unk8[8];
    u8 flags;
    u8 unk11[727];
    s32 statFlags;
    u8 unk2ec[20];
    s64 pNode;
    s64 pNodeHit;
    s64 pNodeSide;
    s64 pCoverMesh;
    s64 pCoverMeshAlt;
};
SIZE_ASSERT(appResrcFieldCoverRemove_t, 808);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, stat, 0);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, unk8, 8);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, flags, 16);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, unk11, 17);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, statFlags, 744);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pNode, 768);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pNodeHit, 776);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pNodeSide, 784);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pCoverMesh, 792);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pCoverMeshAlt, 800);

struct appResrcFieldHitObject_t
{
    s64 resId;
    u8 unk8[3168];
    s64 pHitList;
    u8 unkc70[2648];
    s64 pPickupData;
};
SIZE_ASSERT(appResrcFieldHitObject_t, 5840);
OFFSET_ASSERT(appResrcFieldHitObject_t, resId, 0);
OFFSET_ASSERT(appResrcFieldHitObject_t, unk8, 8);
OFFSET_ASSERT(appResrcFieldHitObject_t, pHitList, 3176);
OFFSET_ASSERT(appResrcFieldHitObject_t, unkc70, 3184);
OFFSET_ASSERT(appResrcFieldHitObject_t, pPickupData, 5832);

struct appResrcFieldMng2_tag
{
    u8 unk0[18];
    u8 flags;
    u8 unk13[30653];
    s64 pResList;
    u8 unk77d8[160];
    s64 pActive;
};
SIZE_ASSERT(appResrcFieldMng2_tag, 30848);
OFFSET_ASSERT(appResrcFieldMng2_tag, unk0, 0);
OFFSET_ASSERT(appResrcFieldMng2_tag, flags, 18);
OFFSET_ASSERT(appResrcFieldMng2_tag, unk13, 19);
OFFSET_ASSERT(appResrcFieldMng2_tag, pResList, 30672);
OFFSET_ASSERT(appResrcFieldMng2_tag, unk77d8, 30680);
OFFSET_ASSERT(appResrcFieldMng2_tag, pActive, 30840);

struct appResrcFieldMngConnect_tag
{
    s64 resId;
    u8 body[3168];
    s64 pConnectList;
    u8 bodyMid[27416];
    s64 pItemsA;
    s64 pItemsB;
    u8 gapA[8];
    s64 pItemsFlag10;
    s64 pItemsFlag1000;
    s64 pItemsFlag40;
};
SIZE_ASSERT(appResrcFieldMngConnect_tag, 30648);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, body, 8);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, pConnectList, 3176);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, bodyMid, 3184);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, pItemsA, 30600);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, pItemsB, 30608);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, gapA, 30616);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, pItemsFlag10, 30624);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, pItemsFlag1000, 30632);
OFFSET_ASSERT(appResrcFieldMngConnect_tag, pItemsFlag40, 30640);

struct appResrcFieldMngDng_tag
{
    s64 resId;
    u8 body[5864];
    s64 pDngFilter;
};
SIZE_ASSERT(appResrcFieldMngDng_tag, 5880);
OFFSET_ASSERT(appResrcFieldMngDng_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldMngDng_tag, body, 8);
OFFSET_ASSERT(appResrcFieldMngDng_tag, pDngFilter, 5872);

struct appResrcFieldMngFlags_tag
{
    s64 resId;
    u8 body[722];
    s16 flags;
    u8 bodyEnd[4];
};
SIZE_ASSERT(appResrcFieldMngFlags_tag, 736);
OFFSET_ASSERT(appResrcFieldMngFlags_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldMngFlags_tag, body, 8);
OFFSET_ASSERT(appResrcFieldMngFlags_tag, flags, 730);
OFFSET_ASSERT(appResrcFieldMngFlags_tag, bodyEnd, 732);

struct appResrcFieldMng_tag
{
    u8 unk0[3176];
    appResrc_DF55C0_ret_t_C68_t *pObjData;
    u8 unkc70[2680];
    appResrcSoundState_tag *pSoundState;
    u8 unk16f0[24960];
    s64 pBGMng;
};
SIZE_ASSERT(appResrcFieldMng_tag, 30840);
OFFSET_ASSERT(appResrcFieldMng_tag, unk0, 0);
OFFSET_ASSERT(appResrcFieldMng_tag, pObjData, 3176);
OFFSET_ASSERT(appResrcFieldMng_tag, unkc70, 3184);
OFFSET_ASSERT(appResrcFieldMng_tag, pSoundState, 5864);
OFFSET_ASSERT(appResrcFieldMng_tag, unk16f0, 5872);
OFFSET_ASSERT(appResrcFieldMng_tag, pBGMng, 30832);

struct appResrcFieldObjArgs_tag
{
    s64 resId;
    u8 unk8[30536];
    s64 pObj;
};
SIZE_ASSERT(appResrcFieldObjArgs_tag, 30552);
OFFSET_ASSERT(appResrcFieldObjArgs_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldObjArgs_tag, unk8, 8);
OFFSET_ASSERT(appResrcFieldObjArgs_tag, pObj, 30544);

struct appResrcFieldObjFullData_tag
{
    u8 unk0[40];
    s64 unk28;
};
SIZE_ASSERT(appResrcFieldObjFullData_tag, 48);
OFFSET_ASSERT(appResrcFieldObjFullData_tag, unk0, 0);
OFFSET_ASSERT(appResrcFieldObjFullData_tag, unk28, 40);

struct appResrcFieldObjFull_tag
{
    s64 resId;
    u8 body[728];
    appResrcFieldObjFullData_tag *pNodeInfo;
    u8 nodeHolders[56];
    s64 sysParam;
    u8 bodyMid[73];
    u8 useAltHolder;
    u8 pad_372[6];
};
SIZE_ASSERT(appResrcFieldObjFull_tag, 888);
OFFSET_ASSERT(appResrcFieldObjFull_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldObjFull_tag, body, 8);
OFFSET_ASSERT(appResrcFieldObjFull_tag, pNodeInfo, 736);
OFFSET_ASSERT(appResrcFieldObjFull_tag, nodeHolders, 744);
OFFSET_ASSERT(appResrcFieldObjFull_tag, sysParam, 800);
OFFSET_ASSERT(appResrcFieldObjFull_tag, bodyMid, 808);
OFFSET_ASSERT(appResrcFieldObjFull_tag, useAltHolder, 881);

struct appResrcFieldObjectAnim_tag
{
    s64 resId;
    u8 unk8[8];
    u8 flags;
    u8 unk11[115];
    s32 animCurrentStart;
    u8 unk88[32];
    s32 animTrackId;
    s32 animTrackSpeed;
    s64 slotA;
    s64 slotB;
    s64 slotC;
    s64 slotD;
    s64 slotE;
    s64 slotF;
    s64 slotG;
    s32 addAnimId;
    u8 unkec[508];
    s32 animFlags;
    u8 unk2ec[4];
    s64 pMesh;
    s16 effectId;
    s16 effectMode;
    u8 pad_2fc[4];
    s64 effectNum;
    s32 unk304;
    u8 unk308[42];
    s16 unk332;
    u8 unk334;
    u8 unk335;
    u8 unk336[82];
    u8 pad_38c[4];
    s64 unk388;
};
SIZE_ASSERT(appResrcFieldObjectAnim_tag, 920);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk8, 8);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, flags, 16);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk11, 17);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, animCurrentStart, 132);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk88, 136);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, animTrackId, 168);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, animTrackSpeed, 172);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, slotA, 176);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, slotB, 184);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, slotC, 192);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, slotD, 200);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, slotE, 208);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, slotF, 216);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, slotG, 224);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, addAnimId, 232);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unkec, 236);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, animFlags, 744);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, pMesh, 752);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, effectId, 760);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, effectMode, 762);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, effectNum, 768);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk304, 776);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk308, 780);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk332, 822);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk334, 824);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk335, 825);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk336, 826);
OFFSET_ASSERT(appResrcFieldObjectAnim_tag, unk388, 912);

struct appResrcFieldObjectKey_tag
{
    u8 resId[3176];
    resrcFieldObjectTable_tag *pObjectTable;
};
SIZE_ASSERT(appResrcFieldObjectKey_tag, 3184);
OFFSET_ASSERT(appResrcFieldObjectKey_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldObjectKey_tag, pObjectTable, 3176);

struct appResrcFieldObjectSource_tag
{
    s64 resId;
    u8 unk8[720];
    appResrcModelResrc_tag *pModel;
    u8 syncFlags[24];
    s16 animId;
    s16 animTrack;
    f32 animStartTime;
    f32 animSpeed;
    s32 animLoop;
    s16 addAnimId;
    s16 addAnimTrack;
    s32 addAnimStartTime;
    s32 addAnimSpeed;
    s32 addAnimLoop;
    s32 color;
    s32 meshFlagMode;
    u8 visible;
    u8 unk321[3];
    u8 spawnRequestA;
    u8 unk325[3];
    s32 spawnParamA0;
    u8 unk32c[4];
    s32 spawnParamA1;
    s32 spawnParamA2;
    u8 unk338[4];
    u8 spawnRequestB;
    u8 unk33d[3];
    s32 spawnParamB0;
    u8 unk344[4];
    s32 spawnParamB1;
    s32 spawnParamB2;
    u8 unk350[4];
    u8 spawnRequestC;
    u8 unk355[3];
    s32 spawnParamC0;
    u8 unk35c[4];
    s32 spawnParamC1;
    s32 spawnParamC2;
};
SIZE_ASSERT(appResrcFieldObjectSource_tag, 872);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk8, 8);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, pModel, 728);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, syncFlags, 736);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, animId, 760);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, animTrack, 762);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, animStartTime, 764);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, animSpeed, 768);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, animLoop, 772);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, addAnimId, 776);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, addAnimTrack, 778);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, addAnimStartTime, 780);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, addAnimSpeed, 784);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, addAnimLoop, 788);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, color, 792);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, meshFlagMode, 796);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, visible, 800);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk321, 801);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnRequestA, 804);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk325, 805);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamA0, 808);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk32c, 812);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamA1, 816);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamA2, 820);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk338, 824);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnRequestB, 828);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk33d, 829);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamB0, 832);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk344, 836);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamB1, 840);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamB2, 844);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk350, 848);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnRequestC, 852);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk355, 853);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamC0, 856);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, unk35c, 860);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamC1, 864);
OFFSET_ASSERT(appResrcFieldObjectSource_tag, spawnParamC2, 868);

struct appResrcFieldObjectTrack_tag
{
    u8 unk0[120];
    s64 pAnimTrackArray;
    u8 animTrackCurrent;
    u8 pad_81[7];
};
SIZE_ASSERT(appResrcFieldObjectTrack_tag, 136);
OFFSET_ASSERT(appResrcFieldObjectTrack_tag, unk0, 0);
OFFSET_ASSERT(appResrcFieldObjectTrack_tag, pAnimTrackArray, 120);
OFFSET_ASSERT(appResrcFieldObjectTrack_tag, animTrackCurrent, 128);

struct appResrcFieldObject_tag
{
    s64 resId;
    u8 unk8[124];
    s32 animCurrentStart;
    u8 unk88[32];
    s32 animTrackId;
    s32 animTrackSpeed;
    u8 unkb0[56];
    s32 linkId;
    u8 unkec[492];
    appResrcModelData_tag *pModel;
    u8 unk2e0[8];
    s32 stateFlags;
    u8 unk2ec[12];
    s16 animId;
    s16 animTrack;
    u8 pad_2fc[4];
    s64 animSpeed;
    s32 unk304;
    u8 unk308[42];
    s16 tBoxId;
    u8 unk334;
    u8 unk335[1];
    s16 unk336;
    u8 pad_33c[4];
};
SIZE_ASSERT(appResrcFieldObject_tag, 832);
OFFSET_ASSERT(appResrcFieldObject_tag, resId, 0);
OFFSET_ASSERT(appResrcFieldObject_tag, unk8, 8);
OFFSET_ASSERT(appResrcFieldObject_tag, animCurrentStart, 132);
OFFSET_ASSERT(appResrcFieldObject_tag, unk88, 136);
OFFSET_ASSERT(appResrcFieldObject_tag, animTrackId, 168);
OFFSET_ASSERT(appResrcFieldObject_tag, animTrackSpeed, 172);
OFFSET_ASSERT(appResrcFieldObject_tag, unkb0, 176);
OFFSET_ASSERT(appResrcFieldObject_tag, linkId, 232);
OFFSET_ASSERT(appResrcFieldObject_tag, unkec, 236);
OFFSET_ASSERT(appResrcFieldObject_tag, pModel, 728);
OFFSET_ASSERT(appResrcFieldObject_tag, unk2e0, 736);
OFFSET_ASSERT(appResrcFieldObject_tag, stateFlags, 744);
OFFSET_ASSERT(appResrcFieldObject_tag, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldObject_tag, animId, 760);
OFFSET_ASSERT(appResrcFieldObject_tag, animTrack, 762);
OFFSET_ASSERT(appResrcFieldObject_tag, animSpeed, 768);
OFFSET_ASSERT(appResrcFieldObject_tag, unk304, 776);
OFFSET_ASSERT(appResrcFieldObject_tag, unk308, 780);
OFFSET_ASSERT(appResrcFieldObject_tag, tBoxId, 822);
OFFSET_ASSERT(appResrcFieldObject_tag, unk334, 824);
OFFSET_ASSERT(appResrcFieldObject_tag, unk335, 825);
OFFSET_ASSERT(appResrcFieldObject_tag, unk336, 826);

struct appResrcField_t
{
    s64 resKey;
    u8 unk8[8];
    s64 flagBits;
    u8 unk18[714];
    s16 enabled;
    u8 pad_2e4[4];
};
SIZE_ASSERT(appResrcField_t, 744);
OFFSET_ASSERT(appResrcField_t, resKey, 0);
OFFSET_ASSERT(appResrcField_t, unk8, 8);
OFFSET_ASSERT(appResrcField_t, flagBits, 16);
OFFSET_ASSERT(appResrcField_t, unk18, 24);
OFFSET_ASSERT(appResrcField_t, enabled, 738);

struct appResrcField_tag
{
    s64 resId;
    u8 unk8[3168];
    s64 pPartsList;
};
SIZE_ASSERT(appResrcField_tag, 3184);
OFFSET_ASSERT(appResrcField_tag, resId, 0);
OFFSET_ASSERT(appResrcField_tag, unk8, 8);
OFFSET_ASSERT(appResrcField_tag, pPartsList, 3176);

struct appResrcFlags_tag
{
    u8 unk0[24];
    s64 flags;
};
SIZE_ASSERT(appResrcFlags_tag, 32);
OFFSET_ASSERT(appResrcFlags_tag, unk0, 0);
OFFSET_ASSERT(appResrcFlags_tag, flags, 24);

struct appResrcFootstep_tag
{
    s64 resId;
    u8 unk8[104];
    u8 seVariant;
    u8 unk71[7];
    s64 pFootstepArray;
    u8 stepPending;
    u8 unk81[1];
    u8 stepFoot;
    u8 unk83[9];
    s32 seId;
    f32 effectScale;
    u8 unk94[4];
    s64 pLeftToe;
    s64 pRightToe;
};
SIZE_ASSERT(appResrcFootstep_tag, 168);
OFFSET_ASSERT(appResrcFootstep_tag, resId, 0);
OFFSET_ASSERT(appResrcFootstep_tag, unk8, 8);
OFFSET_ASSERT(appResrcFootstep_tag, seVariant, 112);
OFFSET_ASSERT(appResrcFootstep_tag, unk71, 113);
OFFSET_ASSERT(appResrcFootstep_tag, pFootstepArray, 120);
OFFSET_ASSERT(appResrcFootstep_tag, stepPending, 128);
OFFSET_ASSERT(appResrcFootstep_tag, unk81, 129);
OFFSET_ASSERT(appResrcFootstep_tag, stepFoot, 130);
OFFSET_ASSERT(appResrcFootstep_tag, unk83, 131);
OFFSET_ASSERT(appResrcFootstep_tag, seId, 140);
OFFSET_ASSERT(appResrcFootstep_tag, effectScale, 144);
OFFSET_ASSERT(appResrcFootstep_tag, unk94, 148);
OFFSET_ASSERT(appResrcFootstep_tag, pLeftToe, 152);
OFFSET_ASSERT(appResrcFootstep_tag, pRightToe, 160);

struct appResrcFrameSrcA_tag
{
    u8 unk0[20];
    f32 sortKey;
};
SIZE_ASSERT(appResrcFrameSrcA_tag, 24);
OFFSET_ASSERT(appResrcFrameSrcA_tag, unk0, 0);
OFFSET_ASSERT(appResrcFrameSrcA_tag, sortKey, 20);

struct appResrcFrameSrcB_tag
{
    u8 unk0[20];
    f32 sortKey;
};
SIZE_ASSERT(appResrcFrameSrcB_tag, 24);
OFFSET_ASSERT(appResrcFrameSrcB_tag, unk0, 0);
OFFSET_ASSERT(appResrcFrameSrcB_tag, sortKey, 20);

struct appResrcGetMesh_ret_t_130_t
{
    u8 unk0[8];
    s64 pSyncEntry;
};
SIZE_ASSERT(appResrcGetMesh_ret_t_130_t, 16);
OFFSET_ASSERT(appResrcGetMesh_ret_t_130_t, unk0, 0);
OFFSET_ASSERT(appResrcGetMesh_ret_t_130_t, pSyncEntry, 8);

struct appResrcGetMesh_ret_t_38_t
{
    u8 unk0[4];
    s32 stride;
    u8 unk8[8];
    s64 pCallbacks;
};
SIZE_ASSERT(appResrcGetMesh_ret_t_38_t, 24);
OFFSET_ASSERT(appResrcGetMesh_ret_t_38_t, unk0, 0);
OFFSET_ASSERT(appResrcGetMesh_ret_t_38_t, stride, 4);
OFFSET_ASSERT(appResrcGetMesh_ret_t_38_t, unk8, 8);
OFFSET_ASSERT(appResrcGetMesh_ret_t_38_t, pCallbacks, 16);

struct appResrcGetMesh_ret_t_40_t
{
    u8 unk0[16];
    appResrcGetMesh_ret_t_40_t_10_t *pMaterials;
};
SIZE_ASSERT(appResrcGetMesh_ret_t_40_t, 24);
OFFSET_ASSERT(appResrcGetMesh_ret_t_40_t, unk0, 0);
OFFSET_ASSERT(appResrcGetMesh_ret_t_40_t, pMaterials, 16);

struct appResrcGetMesh_ret_t_40_t_10_t
{
    u8 unk0[8];
    appResrcGetMesh_ret_t_40_t_10_t_8_t *unk8;
};
SIZE_ASSERT(appResrcGetMesh_ret_t_40_t_10_t, 16);
OFFSET_ASSERT(appResrcGetMesh_ret_t_40_t_10_t, unk0, 0);
OFFSET_ASSERT(appResrcGetMesh_ret_t_40_t_10_t, unk8, 8);

struct appResrcGetMesh_ret_t_40_t_10_t_8_t
{
    u8 unk0[32];
    s64 unk20;
};
SIZE_ASSERT(appResrcGetMesh_ret_t_40_t_10_t_8_t, 40);
OFFSET_ASSERT(appResrcGetMesh_ret_t_40_t_10_t_8_t, unk0, 0);
OFFSET_ASSERT(appResrcGetMesh_ret_t_40_t_10_t_8_t, unk20, 32);

struct appResrcGetMesh_ret_t_50_t
{
    u8 unk0[8];
    s32 unk8;
};
SIZE_ASSERT(appResrcGetMesh_ret_t_50_t, 12);
OFFSET_ASSERT(appResrcGetMesh_ret_t_50_t, unk0, 0);
OFFSET_ASSERT(appResrcGetMesh_ret_t_50_t, unk8, 8);

struct appResrcHandleA_tag
{
    u8 unk0[24];
    u8 flags;
};
SIZE_ASSERT(appResrcHandleA_tag, 25);
OFFSET_ASSERT(appResrcHandleA_tag, unk0, 0);
OFFSET_ASSERT(appResrcHandleA_tag, flags, 24);

struct appResrcHandleB_tag
{
    u8 unk0[24];
    s32 flags;
    u8 unk1c[4];
};
SIZE_ASSERT(appResrcHandleB_tag, 32);
OFFSET_ASSERT(appResrcHandleB_tag, unk0, 0);
OFFSET_ASSERT(appResrcHandleB_tag, flags, 24);
OFFSET_ASSERT(appResrcHandleB_tag, unk1c, 28);

struct appResrcHandleC_tag
{
    u8 unk0[25];
    u8 flags;
    u8 unk1a[6];
};
SIZE_ASSERT(appResrcHandleC_tag, 32);
OFFSET_ASSERT(appResrcHandleC_tag, unk0, 0);
OFFSET_ASSERT(appResrcHandleC_tag, flags, 25);
OFFSET_ASSERT(appResrcHandleC_tag, unk1a, 26);

struct appResrcHandle_tag
{
    u8 unk0[712];
    s64 pNext;
};
SIZE_ASSERT(appResrcHandle_tag, 720);
OFFSET_ASSERT(appResrcHandle_tag, unk0, 0);
OFFSET_ASSERT(appResrcHandle_tag, pNext, 712);

struct appResrcHashTableHead_tag
{
    u8 pEntries[64];
    s16 count;
};
SIZE_ASSERT(appResrcHashTableHead_tag, 66);
OFFSET_ASSERT(appResrcHashTableHead_tag, pEntries, 0);
OFFSET_ASSERT(appResrcHashTableHead_tag, count, 64);

struct appResrcHoldFlags_tag
{
    u8 unk0[24];
    u8 flags;
};
SIZE_ASSERT(appResrcHoldFlags_tag, 25);
OFFSET_ASSERT(appResrcHoldFlags_tag, unk0, 0);
OFFSET_ASSERT(appResrcHoldFlags_tag, flags, 24);

struct appResrcItemArraySrc_tag
{
    u8 unk0[800];
    s64 descOffset;
    s64 descSize;
    u8 unk330[96];
    appResrcArgSlot_tag *pArgSlot;
    u8 unk398[16];
    s64 pDesc;
    u8 unk3b0[96];
    s64 descFlags;
};
SIZE_ASSERT(appResrcItemArraySrc_tag, 1048);
OFFSET_ASSERT(appResrcItemArraySrc_tag, unk0, 0);
OFFSET_ASSERT(appResrcItemArraySrc_tag, descOffset, 800);
OFFSET_ASSERT(appResrcItemArraySrc_tag, descSize, 808);
OFFSET_ASSERT(appResrcItemArraySrc_tag, unk330, 816);
OFFSET_ASSERT(appResrcItemArraySrc_tag, pArgSlot, 912);
OFFSET_ASSERT(appResrcItemArraySrc_tag, unk398, 920);
OFFSET_ASSERT(appResrcItemArraySrc_tag, pDesc, 936);
OFFSET_ASSERT(appResrcItemArraySrc_tag, unk3b0, 944);
OFFSET_ASSERT(appResrcItemArraySrc_tag, descFlags, 1040);

struct appResrcItem_t
{
    s64 value;
};
SIZE_ASSERT(appResrcItem_t, 8);
OFFSET_ASSERT(appResrcItem_t, value, 0);

struct appResrcLightOwner_tag
{
    s64 handleType;
    u8 unk8[8];
    s64 flags;
    u8 unk18[776];
    s64 pOwner;
    u8 unk328[73];
    u8 isActive;
    u8 pad_372[6];
};
SIZE_ASSERT(appResrcLightOwner_tag, 888);
OFFSET_ASSERT(appResrcLightOwner_tag, handleType, 0);
OFFSET_ASSERT(appResrcLightOwner_tag, unk8, 8);
OFFSET_ASSERT(appResrcLightOwner_tag, flags, 16);
OFFSET_ASSERT(appResrcLightOwner_tag, unk18, 24);
OFFSET_ASSERT(appResrcLightOwner_tag, pOwner, 800);
OFFSET_ASSERT(appResrcLightOwner_tag, unk328, 808);
OFFSET_ASSERT(appResrcLightOwner_tag, isActive, 881);

struct appResrcLinkAnimEndUnit_tag
{
    s64 resId;
    u8 objectData[30936];
    s64 endTime;
};
SIZE_ASSERT(appResrcLinkAnimEndUnit_tag, 30952);
OFFSET_ASSERT(appResrcLinkAnimEndUnit_tag, resId, 0);
OFFSET_ASSERT(appResrcLinkAnimEndUnit_tag, objectData, 8);
OFFSET_ASSERT(appResrcLinkAnimEndUnit_tag, endTime, 30944);

struct appResrcLinkProc_tag
{
    s64 resId;
    u8 objectData[30928];
    s64 startTime;
};
SIZE_ASSERT(appResrcLinkProc_tag, 30944);
OFFSET_ASSERT(appResrcLinkProc_tag, resId, 0);
OFFSET_ASSERT(appResrcLinkProc_tag, objectData, 8);
OFFSET_ASSERT(appResrcLinkProc_tag, startTime, 30936);

struct appResrcLoadHold_tag
{
    s64 resKey;
    u8 unk8[8];
    s64 flags;
    s16 loadFlags;
    u8 unk1a[670];
    appResrcLoadSrc_tag *pLoadSrc;
    u8 unk2c0[24];
    s64 pPakFile;
    s32 copySize;
    u8 unk2e4[4];
    s64 pDst;
};
SIZE_ASSERT(appResrcLoadHold_tag, 752);
OFFSET_ASSERT(appResrcLoadHold_tag, resKey, 0);
OFFSET_ASSERT(appResrcLoadHold_tag, unk8, 8);
OFFSET_ASSERT(appResrcLoadHold_tag, flags, 16);
OFFSET_ASSERT(appResrcLoadHold_tag, loadFlags, 24);
OFFSET_ASSERT(appResrcLoadHold_tag, unk1a, 26);
OFFSET_ASSERT(appResrcLoadHold_tag, pLoadSrc, 696);
OFFSET_ASSERT(appResrcLoadHold_tag, unk2c0, 704);
OFFSET_ASSERT(appResrcLoadHold_tag, pPakFile, 728);
OFFSET_ASSERT(appResrcLoadHold_tag, copySize, 736);
OFFSET_ASSERT(appResrcLoadHold_tag, unk2e4, 740);
OFFSET_ASSERT(appResrcLoadHold_tag, pDst, 744);

struct appResrcLoadSrc_tag
{
    u8 unk0[704];
    s32 refCount;
    u8 unk2c4[28];
    s32 copySize;
    u8 unk2e4[4];
    s64 pSrc;
};
SIZE_ASSERT(appResrcLoadSrc_tag, 752);
OFFSET_ASSERT(appResrcLoadSrc_tag, unk0, 0);
OFFSET_ASSERT(appResrcLoadSrc_tag, refCount, 704);
OFFSET_ASSERT(appResrcLoadSrc_tag, unk2c4, 708);
OFFSET_ASSERT(appResrcLoadSrc_tag, copySize, 736);
OFFSET_ASSERT(appResrcLoadSrc_tag, unk2e4, 740);
OFFSET_ASSERT(appResrcLoadSrc_tag, pSrc, 744);

struct appResrcLookAtState_tag
{
    s64 resId;
    u8 unk8[28];
    s32 lookAtParam0;
    u8 unk28[36];
    s32 lookAtState0;
    u8 unk50[184];
    s32 lookAtTimer0;
    u8 unk10c[72];
    s32 lookAtParam1;
    u8 unk158[36];
    s32 lookAtState1;
    u8 unk180[184];
    s32 lookAtTimer1;
    u8 unk23c[72];
    s32 lookAtParam2;
    u8 unk288[36];
    s32 lookAtState2;
    u8 unk2b0[88];
    s64 pLookAt0;
    u8 unk310[8];
    s64 pLookAt1;
};
SIZE_ASSERT(appResrcLookAtState_tag, 800);
OFFSET_ASSERT(appResrcLookAtState_tag, resId, 0);
OFFSET_ASSERT(appResrcLookAtState_tag, unk8, 8);
OFFSET_ASSERT(appResrcLookAtState_tag, lookAtParam0, 36);
OFFSET_ASSERT(appResrcLookAtState_tag, unk28, 40);
OFFSET_ASSERT(appResrcLookAtState_tag, lookAtState0, 76);
OFFSET_ASSERT(appResrcLookAtState_tag, unk50, 80);
OFFSET_ASSERT(appResrcLookAtState_tag, lookAtTimer0, 264);
OFFSET_ASSERT(appResrcLookAtState_tag, unk10c, 268);
OFFSET_ASSERT(appResrcLookAtState_tag, lookAtParam1, 340);
OFFSET_ASSERT(appResrcLookAtState_tag, unk158, 344);
OFFSET_ASSERT(appResrcLookAtState_tag, lookAtState1, 380);
OFFSET_ASSERT(appResrcLookAtState_tag, unk180, 384);
OFFSET_ASSERT(appResrcLookAtState_tag, lookAtTimer1, 568);
OFFSET_ASSERT(appResrcLookAtState_tag, unk23c, 572);
OFFSET_ASSERT(appResrcLookAtState_tag, lookAtParam2, 644);
OFFSET_ASSERT(appResrcLookAtState_tag, unk288, 648);
OFFSET_ASSERT(appResrcLookAtState_tag, lookAtState2, 684);
OFFSET_ASSERT(appResrcLookAtState_tag, unk2b0, 688);
OFFSET_ASSERT(appResrcLookAtState_tag, pLookAt0, 776);
OFFSET_ASSERT(appResrcLookAtState_tag, unk310, 784);
OFFSET_ASSERT(appResrcLookAtState_tag, pLookAt1, 792);

struct appResrcMatrix4Dst_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(appResrcMatrix4Dst_tag, 64);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m00, 0);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m01, 4);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m02, 8);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m03, 12);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m10, 16);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m11, 20);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m12, 24);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m13, 28);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m20, 32);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m21, 36);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m22, 40);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m23, 44);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m30, 48);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m31, 52);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m32, 56);
OFFSET_ASSERT(appResrcMatrix4Dst_tag, m33, 60);

struct appResrcMatrix4Src_tag
{
    u8 unk0[4];
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(appResrcMatrix4Src_tag, 64);
OFFSET_ASSERT(appResrcMatrix4Src_tag, unk0, 0);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m01, 4);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m02, 8);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m03, 12);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m10, 16);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m11, 20);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m12, 24);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m13, 28);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m20, 32);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m21, 36);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m22, 40);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m23, 44);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m30, 48);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m31, 52);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m32, 56);
OFFSET_ASSERT(appResrcMatrix4Src_tag, m33, 60);

struct appResrcMesh2_tag
{
    u8 unk0[32];
    u8 unk20;
    u8 unk21[7];
    s64 pNodeHierarchy;
    u8 unk30[8];
    appResrcGetMesh_ret_t_38_t *pGeomData;
    appResrcGetMesh_ret_t_40_t *pMaterialData;
    u8 unk48[8];
    appResrcGetMesh_ret_t_50_t *unk50;
    u8 unk58[8];
    s64 pLocalList;
    u8 unk68[16];
    s64 pAnimEffector;
    u8 unk80[52];
    s32 workId;
    u8 unkb8[120];
    appResrcGetMesh_ret_t_130_t *pSyncData;
};
SIZE_ASSERT(appResrcMesh2_tag, 312);
OFFSET_ASSERT(appResrcMesh2_tag, unk0, 0);
OFFSET_ASSERT(appResrcMesh2_tag, unk20, 32);
OFFSET_ASSERT(appResrcMesh2_tag, unk21, 33);
OFFSET_ASSERT(appResrcMesh2_tag, pNodeHierarchy, 40);
OFFSET_ASSERT(appResrcMesh2_tag, unk30, 48);
OFFSET_ASSERT(appResrcMesh2_tag, pGeomData, 56);
OFFSET_ASSERT(appResrcMesh2_tag, pMaterialData, 64);
OFFSET_ASSERT(appResrcMesh2_tag, unk48, 72);
OFFSET_ASSERT(appResrcMesh2_tag, unk50, 80);
OFFSET_ASSERT(appResrcMesh2_tag, unk58, 88);
OFFSET_ASSERT(appResrcMesh2_tag, pLocalList, 96);
OFFSET_ASSERT(appResrcMesh2_tag, unk68, 104);
OFFSET_ASSERT(appResrcMesh2_tag, pAnimEffector, 120);
OFFSET_ASSERT(appResrcMesh2_tag, unk80, 128);
OFFSET_ASSERT(appResrcMesh2_tag, workId, 180);
OFFSET_ASSERT(appResrcMesh2_tag, unkb8, 184);
OFFSET_ASSERT(appResrcMesh2_tag, pSyncData, 304);

struct appResrcMeshAnimRef_tag
{
    appResrcMeshObject_tag *pMeshObject;
    s64 pAnimController;
    s32 animFlags;
    u8 pad_14[4];
};
SIZE_ASSERT(appResrcMeshAnimRef_tag, 24);
OFFSET_ASSERT(appResrcMeshAnimRef_tag, pMeshObject, 0);
OFFSET_ASSERT(appResrcMeshAnimRef_tag, pAnimController, 8);
OFFSET_ASSERT(appResrcMeshAnimRef_tag, animFlags, 16);

struct appResrcMeshBody_tag
{
    u8 unk0[40];
    s64 pRootNode;
    u8 unk30[284];
    s32 flags;
};
SIZE_ASSERT(appResrcMeshBody_tag, 336);
OFFSET_ASSERT(appResrcMeshBody_tag, unk0, 0);
OFFSET_ASSERT(appResrcMeshBody_tag, pRootNode, 40);
OFFSET_ASSERT(appResrcMeshBody_tag, unk30, 48);
OFFSET_ASSERT(appResrcMeshBody_tag, flags, 332);

struct appResrcMeshObject_tag
{
    u8 unk0[332];
    s32 flags;
};
SIZE_ASSERT(appResrcMeshObject_tag, 336);
OFFSET_ASSERT(appResrcMeshObject_tag, unk0, 0);
OFFSET_ASSERT(appResrcMeshObject_tag, flags, 332);

struct appResrcMesh_tag
{
    s64 resKey;
    u8 unk8[40];
    s16 animId;
    s16 subId;
    u8 unk34[2];
    u8 slotId;
    u8 subSlot;
    u8 unk38[560];
    s64 pFileData;
    s64 pFileRef;
    u8 unk278[96];
    appResrcMeshBody_tag *pMesh;
    s64 pMeshAsync;
    u8 unk2e8[8];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    u8 unk2fc[4];
    s32 transX;
    s32 unk304;
    s32 unk308;
    s32 unk30c;
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    u8 unk31c[4];
    s64 pItemsA;
    s64 pItemsB;
    u8 unk330[4];
    s32 animActive;
    u8 isReady;
    u8 unk339[56];
    u8 isEnabled;
    u8 unk372[30];
    s64 pItemsC;
    u8 unk398[16];
    s64 pItemsD;
    u8 unk3b0[96];
    s64 pItemsE;
};
SIZE_ASSERT(appResrcMesh_tag, 1048);
OFFSET_ASSERT(appResrcMesh_tag, resKey, 0);
OFFSET_ASSERT(appResrcMesh_tag, unk8, 8);
OFFSET_ASSERT(appResrcMesh_tag, animId, 48);
OFFSET_ASSERT(appResrcMesh_tag, subId, 50);
OFFSET_ASSERT(appResrcMesh_tag, unk34, 52);
OFFSET_ASSERT(appResrcMesh_tag, slotId, 54);
OFFSET_ASSERT(appResrcMesh_tag, subSlot, 55);
OFFSET_ASSERT(appResrcMesh_tag, unk38, 56);
OFFSET_ASSERT(appResrcMesh_tag, pFileData, 616);
OFFSET_ASSERT(appResrcMesh_tag, pFileRef, 624);
OFFSET_ASSERT(appResrcMesh_tag, unk278, 632);
OFFSET_ASSERT(appResrcMesh_tag, pMesh, 728);
OFFSET_ASSERT(appResrcMesh_tag, pMeshAsync, 736);
OFFSET_ASSERT(appResrcMesh_tag, unk2e8, 744);
OFFSET_ASSERT(appResrcMesh_tag, scaleX, 752);
OFFSET_ASSERT(appResrcMesh_tag, scaleY, 756);
OFFSET_ASSERT(appResrcMesh_tag, scaleZ, 760);
OFFSET_ASSERT(appResrcMesh_tag, unk2fc, 764);
OFFSET_ASSERT(appResrcMesh_tag, transX, 768);
OFFSET_ASSERT(appResrcMesh_tag, unk304, 772);
OFFSET_ASSERT(appResrcMesh_tag, unk308, 776);
OFFSET_ASSERT(appResrcMesh_tag, unk30c, 780);
OFFSET_ASSERT(appResrcMesh_tag, rotX, 784);
OFFSET_ASSERT(appResrcMesh_tag, rotY, 788);
OFFSET_ASSERT(appResrcMesh_tag, rotZ, 792);
OFFSET_ASSERT(appResrcMesh_tag, unk31c, 796);
OFFSET_ASSERT(appResrcMesh_tag, pItemsA, 800);
OFFSET_ASSERT(appResrcMesh_tag, pItemsB, 808);
OFFSET_ASSERT(appResrcMesh_tag, unk330, 816);
OFFSET_ASSERT(appResrcMesh_tag, animActive, 820);
OFFSET_ASSERT(appResrcMesh_tag, isReady, 824);
OFFSET_ASSERT(appResrcMesh_tag, unk339, 825);
OFFSET_ASSERT(appResrcMesh_tag, isEnabled, 881);
OFFSET_ASSERT(appResrcMesh_tag, unk372, 882);
OFFSET_ASSERT(appResrcMesh_tag, pItemsC, 912);
OFFSET_ASSERT(appResrcMesh_tag, unk398, 920);
OFFSET_ASSERT(appResrcMesh_tag, pItemsD, 936);
OFFSET_ASSERT(appResrcMesh_tag, unk3b0, 944);
OFFSET_ASSERT(appResrcMesh_tag, pItemsE, 1040);

struct appResrcMng_tag
{
    s64 resId;
    u8 body[30664];
    s64 pItemArray;
    u8 area[160];
    s64 pTable;
};
SIZE_ASSERT(appResrcMng_tag, 30848);
OFFSET_ASSERT(appResrcMng_tag, resId, 0);
OFFSET_ASSERT(appResrcMng_tag, body, 8);
OFFSET_ASSERT(appResrcMng_tag, pItemArray, 30672);
OFFSET_ASSERT(appResrcMng_tag, area, 30680);
OFFSET_ASSERT(appResrcMng_tag, pTable, 30840);

struct appResrcModelData_tag
{
    u8 unk0[728];
    s64 resId;
};
SIZE_ASSERT(appResrcModelData_tag, 736);
OFFSET_ASSERT(appResrcModelData_tag, unk0, 0);
OFFSET_ASSERT(appResrcModelData_tag, resId, 728);

struct appResrcModelId_tag
{
    s64 resId;
    u8 unk8[802];
    s16 itemId;
    u8 pad_32c[4];
};
SIZE_ASSERT(appResrcModelId_tag, 816);
OFFSET_ASSERT(appResrcModelId_tag, resId, 0);
OFFSET_ASSERT(appResrcModelId_tag, unk8, 8);
OFFSET_ASSERT(appResrcModelId_tag, itemId, 810);

struct appResrcModelRecord_t
{
    s64 resId;
    u8 unk8[800];
    s16 recCount;
    u8 pad_32a[6];
};
SIZE_ASSERT(appResrcModelRecord_t, 816);
OFFSET_ASSERT(appResrcModelRecord_t, resId, 0);
OFFSET_ASSERT(appResrcModelRecord_t, unk8, 8);
OFFSET_ASSERT(appResrcModelRecord_t, recCount, 808);

struct appResrcModelResrc_tag
{
    u8 unk0[3176];
    appResrcHashTableHead_tag *pHashTable;
};
SIZE_ASSERT(appResrcModelResrc_tag, 3184);
OFFSET_ASSERT(appResrcModelResrc_tag, unk0, 0);
OFFSET_ASSERT(appResrcModelResrc_tag, pHashTable, 3176);

struct appResrcModelSlots_tag
{
    s64 resId;
    u8 unk8[720];
    s64 pMeshA;
    s64 pMeshB;
    u8 unk2e8[8];
    s64 pMeshC;
    s64 pMeshD;
    s64 pMeshE;
    u8 unk308[24];
    s64 pMeshF;
    u8 unk328[73];
    u8 useAltMesh;
    u8 unk372[78];
    s64 pMeshG;
};
SIZE_ASSERT(appResrcModelSlots_tag, 968);
OFFSET_ASSERT(appResrcModelSlots_tag, resId, 0);
OFFSET_ASSERT(appResrcModelSlots_tag, unk8, 8);
OFFSET_ASSERT(appResrcModelSlots_tag, pMeshA, 728);
OFFSET_ASSERT(appResrcModelSlots_tag, pMeshB, 736);
OFFSET_ASSERT(appResrcModelSlots_tag, unk2e8, 744);
OFFSET_ASSERT(appResrcModelSlots_tag, pMeshC, 752);
OFFSET_ASSERT(appResrcModelSlots_tag, pMeshD, 760);
OFFSET_ASSERT(appResrcModelSlots_tag, pMeshE, 768);
OFFSET_ASSERT(appResrcModelSlots_tag, unk308, 776);
OFFSET_ASSERT(appResrcModelSlots_tag, pMeshF, 800);
OFFSET_ASSERT(appResrcModelSlots_tag, unk328, 808);
OFFSET_ASSERT(appResrcModelSlots_tag, useAltMesh, 881);
OFFSET_ASSERT(appResrcModelSlots_tag, unk372, 882);
OFFSET_ASSERT(appResrcModelSlots_tag, pMeshG, 960);

struct appResrcModelUi_tag
{
    s64 resId;
    u8 unk8[8];
    u8 flags;
    u8 unk11[2];
    u8 ctrlFlags;
    u8 unk14[596];
    s64 pPakRequest;
    u8 unk270[8];
    s64 pReqFile;
    u8 unk280[56];
    s64 pUiData;
    u8 unk2c0[32];
    s64 pMeshClone;
    u8 unk2e8[68];
    u8 uiState;
    u8 uiPriority;
    u8 uiLayer;
    u8 unk32f[1];
    s64 pUiRes;
    s64 pUiTex;
    s64 pUiMesh;
    s64 pUiAnim;
    s64 pUiMat;
    s64 pUiSnd;
    s64 pUiFx;
    s64 pUiCam;
    s64 pUiBox;
    s64 pUiBone;
    s64 pUiAux;
    s64 pUiExtra;
};
SIZE_ASSERT(appResrcModelUi_tag, 912);
OFFSET_ASSERT(appResrcModelUi_tag, resId, 0);
OFFSET_ASSERT(appResrcModelUi_tag, unk8, 8);
OFFSET_ASSERT(appResrcModelUi_tag, flags, 16);
OFFSET_ASSERT(appResrcModelUi_tag, unk11, 17);
OFFSET_ASSERT(appResrcModelUi_tag, ctrlFlags, 19);
OFFSET_ASSERT(appResrcModelUi_tag, unk14, 20);
OFFSET_ASSERT(appResrcModelUi_tag, pPakRequest, 616);
OFFSET_ASSERT(appResrcModelUi_tag, unk270, 624);
OFFSET_ASSERT(appResrcModelUi_tag, pReqFile, 632);
OFFSET_ASSERT(appResrcModelUi_tag, unk280, 640);
OFFSET_ASSERT(appResrcModelUi_tag, pUiData, 696);
OFFSET_ASSERT(appResrcModelUi_tag, unk2c0, 704);
OFFSET_ASSERT(appResrcModelUi_tag, pMeshClone, 736);
OFFSET_ASSERT(appResrcModelUi_tag, unk2e8, 744);
OFFSET_ASSERT(appResrcModelUi_tag, uiState, 812);
OFFSET_ASSERT(appResrcModelUi_tag, uiPriority, 813);
OFFSET_ASSERT(appResrcModelUi_tag, uiLayer, 814);
OFFSET_ASSERT(appResrcModelUi_tag, unk32f, 815);
OFFSET_ASSERT(appResrcModelUi_tag, pUiRes, 816);
OFFSET_ASSERT(appResrcModelUi_tag, pUiTex, 824);
OFFSET_ASSERT(appResrcModelUi_tag, pUiMesh, 832);
OFFSET_ASSERT(appResrcModelUi_tag, pUiAnim, 840);
OFFSET_ASSERT(appResrcModelUi_tag, pUiMat, 848);
OFFSET_ASSERT(appResrcModelUi_tag, pUiSnd, 856);
OFFSET_ASSERT(appResrcModelUi_tag, pUiFx, 864);
OFFSET_ASSERT(appResrcModelUi_tag, pUiCam, 872);
OFFSET_ASSERT(appResrcModelUi_tag, pUiBox, 880);
OFFSET_ASSERT(appResrcModelUi_tag, pUiBone, 888);
OFFSET_ASSERT(appResrcModelUi_tag, pUiAux, 896);
OFFSET_ASSERT(appResrcModelUi_tag, pUiExtra, 904);

struct appResrcModelWorkColor_tag
{
    s64 resId;
    u8 unk8[8];
    u8 unk10;
    u8 unk11[783];
    s64 pColorTable;
    u8 colorFlag;
    u8 unk329[7];
    u8 colorEnable;
    u8 unk331[64];
    u8 colorDirty;
    u8 unk372[38];
    u8 colorLock;
    u8 unk399[23];
    u8 colorIndex;
    u8 unk3b1[103];
    u8 colorMode;
    u8 unk419[4823];
    s64 pTask;
    u8 unk16f8[16];
    s64 pEpl;
    u8 unk1710[24640];
    s64 unk7750;
};
SIZE_ASSERT(appResrcModelWorkColor_tag, 30552);
OFFSET_ASSERT(appResrcModelWorkColor_tag, resId, 0);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk8, 8);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk10, 16);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk11, 17);
OFFSET_ASSERT(appResrcModelWorkColor_tag, pColorTable, 800);
OFFSET_ASSERT(appResrcModelWorkColor_tag, colorFlag, 808);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk329, 809);
OFFSET_ASSERT(appResrcModelWorkColor_tag, colorEnable, 816);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk331, 817);
OFFSET_ASSERT(appResrcModelWorkColor_tag, colorDirty, 881);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk372, 882);
OFFSET_ASSERT(appResrcModelWorkColor_tag, colorLock, 920);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk399, 921);
OFFSET_ASSERT(appResrcModelWorkColor_tag, colorIndex, 944);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk3b1, 945);
OFFSET_ASSERT(appResrcModelWorkColor_tag, colorMode, 1048);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk419, 1049);
OFFSET_ASSERT(appResrcModelWorkColor_tag, pTask, 5872);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk16f8, 5880);
OFFSET_ASSERT(appResrcModelWorkColor_tag, pEpl, 5896);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk1710, 5904);
OFFSET_ASSERT(appResrcModelWorkColor_tag, unk7750, 30544);

struct appResrcModelWorkFlag_tag
{
    s64 resId;
    u8 unk8[722];
    s16 flags;
    u8 unk2dc[10];
    u8 isSet;
    u8 unk2e7[2433];
    s64 unkc68;
    u8 unkc70[27344];
    s64 unk7740;
};
SIZE_ASSERT(appResrcModelWorkFlag_tag, 30536);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, resId, 0);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, unk8, 8);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, flags, 730);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, unk2dc, 732);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, isSet, 742);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, unk2e7, 743);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, unkc68, 3176);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, unkc70, 3184);
OFFSET_ASSERT(appResrcModelWorkFlag_tag, unk7740, 30528);

struct appResrcModelWork_tag
{
    s64 resId;
    u8 unk8[30888];
    s64 pTask;
};
SIZE_ASSERT(appResrcModelWork_tag, 30904);
OFFSET_ASSERT(appResrcModelWork_tag, resId, 0);
OFFSET_ASSERT(appResrcModelWork_tag, unk8, 8);
OFFSET_ASSERT(appResrcModelWork_tag, pTask, 30896);

struct appResrcMovieSeek_tag
{
    u8 unk0[16];
    u8 stat;
    u8 unk11[863];
    s64 pPlayer;
};
SIZE_ASSERT(appResrcMovieSeek_tag, 888);
OFFSET_ASSERT(appResrcMovieSeek_tag, unk0, 0);
OFFSET_ASSERT(appResrcMovieSeek_tag, stat, 16);
OFFSET_ASSERT(appResrcMovieSeek_tag, unk11, 17);
OFFSET_ASSERT(appResrcMovieSeek_tag, pPlayer, 880);

struct appResrcMovieState_tag
{
    u8 unk0[737];
    u8 stateFlag;
};
SIZE_ASSERT(appResrcMovieState_tag, 738);
OFFSET_ASSERT(appResrcMovieState_tag, unk0, 0);
OFFSET_ASSERT(appResrcMovieState_tag, stateFlag, 737);

struct appResrcMovie_tag
{
    s64 resId;
    u8 unk8[8];
    u8 stat;
    u8 unk11[863];
    s64 pPlayer;
};
SIZE_ASSERT(appResrcMovie_tag, 888);
OFFSET_ASSERT(appResrcMovie_tag, resId, 0);
OFFSET_ASSERT(appResrcMovie_tag, unk8, 8);
OFFSET_ASSERT(appResrcMovie_tag, stat, 16);
OFFSET_ASSERT(appResrcMovie_tag, unk11, 17);
OFFSET_ASSERT(appResrcMovie_tag, pPlayer, 880);

struct appResrcName_tag
{
    u8 unk0[32];
    s16 nameCount;
};
SIZE_ASSERT(appResrcName_tag, 34);
OFFSET_ASSERT(appResrcName_tag, unk0, 0);
OFFSET_ASSERT(appResrcName_tag, nameCount, 32);

struct appResrcNodeHold_tag
{
    u8 unk0[16];
    s64 holdFlags;
    u8 unk18[728];
    s64 pNode;
};
SIZE_ASSERT(appResrcNodeHold_tag, 760);
OFFSET_ASSERT(appResrcNodeHold_tag, unk0, 0);
OFFSET_ASSERT(appResrcNodeHold_tag, holdFlags, 16);
OFFSET_ASSERT(appResrcNodeHold_tag, unk18, 24);
OFFSET_ASSERT(appResrcNodeHold_tag, pNode, 752);

struct appResrcNpcArgs_tag
{
    s64 resType;
    u8 unk8[30520];
    s64 pNpc;
};
SIZE_ASSERT(appResrcNpcArgs_tag, 30536);
OFFSET_ASSERT(appResrcNpcArgs_tag, resType, 0);
OFFSET_ASSERT(appResrcNpcArgs_tag, unk8, 8);
OFFSET_ASSERT(appResrcNpcArgs_tag, pNpc, 30528);

struct appResrcNpcIdArgs_tag
{
    s64 resType;
    u8 unk8[1080];
    s32 state;
    s32 resId;
};
SIZE_ASSERT(appResrcNpcIdArgs_tag, 1096);
OFFSET_ASSERT(appResrcNpcIdArgs_tag, resType, 0);
OFFSET_ASSERT(appResrcNpcIdArgs_tag, unk8, 8);
OFFSET_ASSERT(appResrcNpcIdArgs_tag, state, 1088);
OFFSET_ASSERT(appResrcNpcIdArgs_tag, resId, 1092);

struct appResrcNpcMoveArgs_tag
{
    s64 resType;
    u8 unk8[1080];
    s32 state;
    u8 unk444[12];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u8 pad_45c[4];
};
SIZE_ASSERT(appResrcNpcMoveArgs_tag, 1120);
OFFSET_ASSERT(appResrcNpcMoveArgs_tag, resType, 0);
OFFSET_ASSERT(appResrcNpcMoveArgs_tag, unk8, 8);
OFFSET_ASSERT(appResrcNpcMoveArgs_tag, state, 1088);
OFFSET_ASSERT(appResrcNpcMoveArgs_tag, unk444, 1092);
OFFSET_ASSERT(appResrcNpcMoveArgs_tag, targetX, 1104);
OFFSET_ASSERT(appResrcNpcMoveArgs_tag, targetY, 1108);
OFFSET_ASSERT(appResrcNpcMoveArgs_tag, targetZ, 1112);

struct appResrcNpcStateArgs_tag
{
    s64 resType;
    u8 unk8[720];
    s16 state;
    u8 unk2da[6];
};
SIZE_ASSERT(appResrcNpcStateArgs_tag, 736);
OFFSET_ASSERT(appResrcNpcStateArgs_tag, resType, 0);
OFFSET_ASSERT(appResrcNpcStateArgs_tag, unk8, 8);
OFFSET_ASSERT(appResrcNpcStateArgs_tag, state, 728);
OFFSET_ASSERT(appResrcNpcStateArgs_tag, unk2da, 730);

struct appResrcNpcTimeArgs_tag
{
    s64 resType;
    u8 unk8[30520];
    s64 pNpc;
    u8 unk7748[8];
    s64 pField;
    s64 pCarCtrl;
    s64 pLocalObj;
};
SIZE_ASSERT(appResrcNpcTimeArgs_tag, 30568);
OFFSET_ASSERT(appResrcNpcTimeArgs_tag, resType, 0);
OFFSET_ASSERT(appResrcNpcTimeArgs_tag, unk8, 8);
OFFSET_ASSERT(appResrcNpcTimeArgs_tag, pNpc, 30528);
OFFSET_ASSERT(appResrcNpcTimeArgs_tag, unk7748, 30536);
OFFSET_ASSERT(appResrcNpcTimeArgs_tag, pField, 30544);
OFFSET_ASSERT(appResrcNpcTimeArgs_tag, pCarCtrl, 30552);
OFFSET_ASSERT(appResrcNpcTimeArgs_tag, pLocalObj, 30560);

struct appResrcObbNode_tag
{
    u8 head[8];
    s64 pNode;
    u8 bounds[52];
    f32 minX;
    f32 maxX;
    u8 gapA[8];
    f32 minY;
    f32 maxY;
    u8 gapB[8];
    f32 minZ;
    f32 maxZ;
    u8 gapC[44];
    s64 pChild;
};
SIZE_ASSERT(appResrcObbNode_tag, 160);
OFFSET_ASSERT(appResrcObbNode_tag, head, 0);
OFFSET_ASSERT(appResrcObbNode_tag, pNode, 8);
OFFSET_ASSERT(appResrcObbNode_tag, bounds, 16);
OFFSET_ASSERT(appResrcObbNode_tag, minX, 68);
OFFSET_ASSERT(appResrcObbNode_tag, maxX, 72);
OFFSET_ASSERT(appResrcObbNode_tag, gapA, 76);
OFFSET_ASSERT(appResrcObbNode_tag, minY, 84);
OFFSET_ASSERT(appResrcObbNode_tag, maxY, 88);
OFFSET_ASSERT(appResrcObbNode_tag, gapB, 92);
OFFSET_ASSERT(appResrcObbNode_tag, minZ, 100);
OFFSET_ASSERT(appResrcObbNode_tag, maxZ, 104);
OFFSET_ASSERT(appResrcObbNode_tag, gapC, 108);
OFFSET_ASSERT(appResrcObbNode_tag, pChild, 152);

struct appResrcObjA_t
{
    u8 head[744];
    s32 reqFlags;
};
SIZE_ASSERT(appResrcObjA_t, 748);
OFFSET_ASSERT(appResrcObjA_t, head, 0);
OFFSET_ASSERT(appResrcObjA_t, reqFlags, 744);

struct appResrcObjBuf_tag
{
    u8 head[744];
    s64 pBuf;
};
SIZE_ASSERT(appResrcObjBuf_tag, 752);
OFFSET_ASSERT(appResrcObjBuf_tag, head, 0);
OFFSET_ASSERT(appResrcObjBuf_tag, pBuf, 744);

struct appResrcObjList_tag
{
    u8 head[728];
    appResrcOwner_t *pOwner;
    u8 unk2e0[16];
    s64 pNode;
};
SIZE_ASSERT(appResrcObjList_tag, 760);
OFFSET_ASSERT(appResrcObjList_tag, head, 0);
OFFSET_ASSERT(appResrcObjList_tag, pOwner, 728);
OFFSET_ASSERT(appResrcObjList_tag, unk2e0, 736);
OFFSET_ASSERT(appResrcObjList_tag, pNode, 752);

struct appResrcObjPak_tag
{
    u8 head[728];
    s64 pPakFile;
    u8 unk2e0[8];
    s64 pBuf;
};
SIZE_ASSERT(appResrcObjPak_tag, 752);
OFFSET_ASSERT(appResrcObjPak_tag, head, 0);
OFFSET_ASSERT(appResrcObjPak_tag, pPakFile, 728);
OFFSET_ASSERT(appResrcObjPak_tag, unk2e0, 736);
OFFSET_ASSERT(appResrcObjPak_tag, pBuf, 744);

struct appResrcOwner_t
{
    u8 head[30680];
    s64 pObjList;
};
SIZE_ASSERT(appResrcOwner_t, 30688);
OFFSET_ASSERT(appResrcOwner_t, head, 0);
OFFSET_ASSERT(appResrcOwner_t, pObjList, 30680);

struct appResrcParamHold_tag
{
    u8 unk0[40];
    s32 param;
};
SIZE_ASSERT(appResrcParamHold_tag, 44);
OFFSET_ASSERT(appResrcParamHold_tag, unk0, 0);
OFFSET_ASSERT(appResrcParamHold_tag, param, 40);

struct appResrcPauseArgs_tag
{
    s64 flags;
    u8 unk8[792];
    s64 pArgs;
    appResrcArgSlot_tag *pArgSlot;
    u8 unk330[65];
    u8 isPaused;
    u8 unk372[30];
    s64 pQueueHead;
    u8 unk398[16];
    s64 pQueueTail;
    u8 unk3b0[96];
    s64 pPendingArgs;
};
SIZE_ASSERT(appResrcPauseArgs_tag, 1048);
OFFSET_ASSERT(appResrcPauseArgs_tag, flags, 0);
OFFSET_ASSERT(appResrcPauseArgs_tag, unk8, 8);
OFFSET_ASSERT(appResrcPauseArgs_tag, pArgs, 800);
OFFSET_ASSERT(appResrcPauseArgs_tag, pArgSlot, 808);
OFFSET_ASSERT(appResrcPauseArgs_tag, unk330, 816);
OFFSET_ASSERT(appResrcPauseArgs_tag, isPaused, 881);
OFFSET_ASSERT(appResrcPauseArgs_tag, unk372, 882);
OFFSET_ASSERT(appResrcPauseArgs_tag, pQueueHead, 912);
OFFSET_ASSERT(appResrcPauseArgs_tag, unk398, 920);
OFFSET_ASSERT(appResrcPauseArgs_tag, pQueueTail, 936);
OFFSET_ASSERT(appResrcPauseArgs_tag, unk3b0, 944);
OFFSET_ASSERT(appResrcPauseArgs_tag, pPendingArgs, 1040);

struct appResrcPendingHold_tag
{
    u8 unk0[696];
    s64 pending;
    u8 unk2c0[48];
    s64 lastPending;
};
SIZE_ASSERT(appResrcPendingHold_tag, 760);
OFFSET_ASSERT(appResrcPendingHold_tag, unk0, 0);
OFFSET_ASSERT(appResrcPendingHold_tag, pending, 696);
OFFSET_ASSERT(appResrcPendingHold_tag, unk2c0, 704);
OFFSET_ASSERT(appResrcPendingHold_tag, lastPending, 752);

struct appResrcQueueEntry_tag
{
    s16 flags;
    s16 index;
    u8 filename[128];
    u8 unk84[4];
    void *init_func;
    void *check_func;
    void *exit_func;
    appResrcQueue_tag_A0_t *pRes;
    appResrcQueue_tag_A8_t *pParent;
    void *usrdata;
    void *versatile;
    s32 signal;
    u8 unkc4[4];
};
SIZE_ASSERT(appResrcQueueEntry_tag, 200);
OFFSET_ASSERT(appResrcQueueEntry_tag, flags, 0);
OFFSET_ASSERT(appResrcQueueEntry_tag, index, 2);
OFFSET_ASSERT(appResrcQueueEntry_tag, filename, 4);
OFFSET_ASSERT(appResrcQueueEntry_tag, unk84, 132);
OFFSET_ASSERT(appResrcQueueEntry_tag, init_func, 136);
OFFSET_ASSERT(appResrcQueueEntry_tag, check_func, 144);
OFFSET_ASSERT(appResrcQueueEntry_tag, exit_func, 152);
OFFSET_ASSERT(appResrcQueueEntry_tag, pRes, 160);
OFFSET_ASSERT(appResrcQueueEntry_tag, pParent, 168);
OFFSET_ASSERT(appResrcQueueEntry_tag, usrdata, 176);
OFFSET_ASSERT(appResrcQueueEntry_tag, versatile, 184);
OFFSET_ASSERT(appResrcQueueEntry_tag, signal, 192);
OFFSET_ASSERT(appResrcQueueEntry_tag, unkc4, 196);

struct appResrcQueue_tag_A0_t
{
    u8 unk0[616];
    s64 handle;
    u8 unk270[120];
    s32 stateFlags;
    u8 unk2ec[2];
    s16 refCount;
    appResrcQueue_tag_A0_t_2F0_t *unk2f0;
    s64 pFileRead;
};
SIZE_ASSERT(appResrcQueue_tag_A0_t, 768);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk0, 0);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, handle, 616);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk270, 624);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, stateFlags, 744);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk2ec, 748);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, refCount, 750);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk2f0, 752);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, pFileRead, 760);

struct appResrcQueue_tag_A0_t_2F0_t
{
    u8 unk0[704];
    s32 unk2c0;
};
SIZE_ASSERT(appResrcQueue_tag_A0_t_2F0_t, 708);
OFFSET_ASSERT(appResrcQueue_tag_A0_t_2F0_t, unk0, 0);
OFFSET_ASSERT(appResrcQueue_tag_A0_t_2F0_t, unk2c0, 704);

struct appResrcQueue_tag_A8_t
{
    u8 unk0[728];
    appResrcQueue_tag_A8_t_2D8_t *unk2d8;
};
SIZE_ASSERT(appResrcQueue_tag_A8_t, 736);
OFFSET_ASSERT(appResrcQueue_tag_A8_t, unk0, 0);
OFFSET_ASSERT(appResrcQueue_tag_A8_t, unk2d8, 728);

struct appResrcQueue_tag_A8_t_2D8_t
{
    u8 unk0[5232];
    s32 unk1470;
};
SIZE_ASSERT(appResrcQueue_tag_A8_t_2D8_t, 5236);
OFFSET_ASSERT(appResrcQueue_tag_A8_t_2D8_t, unk0, 0);
OFFSET_ASSERT(appResrcQueue_tag_A8_t_2D8_t, unk1470, 5232);

struct appResrcRecord_tag
{
    s64 resId;
    u8 unk8[8];
    u8 flags;
    u8 unk11[19];
    s32 sceneId;
    u8 unk28[688];
    s64 pFieldObject;
    u8 unk2e0[8];
    s64 pLightType10;
    u8 unk2f0[32];
    s64 pLightModel;
    u8 unk318[8];
    s64 pLightUnit;
    u8 unk328[104];
    s64 pLightType5;
    u8 unk398[16];
    s64 pLightType13;
};
SIZE_ASSERT(appResrcRecord_tag, 944);
OFFSET_ASSERT(appResrcRecord_tag, resId, 0);
OFFSET_ASSERT(appResrcRecord_tag, unk8, 8);
OFFSET_ASSERT(appResrcRecord_tag, flags, 16);
OFFSET_ASSERT(appResrcRecord_tag, unk11, 17);
OFFSET_ASSERT(appResrcRecord_tag, sceneId, 36);
OFFSET_ASSERT(appResrcRecord_tag, unk28, 40);
OFFSET_ASSERT(appResrcRecord_tag, pFieldObject, 728);
OFFSET_ASSERT(appResrcRecord_tag, unk2e0, 736);
OFFSET_ASSERT(appResrcRecord_tag, pLightType10, 744);
OFFSET_ASSERT(appResrcRecord_tag, unk2f0, 752);
OFFSET_ASSERT(appResrcRecord_tag, pLightModel, 784);
OFFSET_ASSERT(appResrcRecord_tag, unk318, 792);
OFFSET_ASSERT(appResrcRecord_tag, pLightUnit, 800);
OFFSET_ASSERT(appResrcRecord_tag, unk328, 808);
OFFSET_ASSERT(appResrcRecord_tag, pLightType5, 912);
OFFSET_ASSERT(appResrcRecord_tag, unk398, 920);
OFFSET_ASSERT(appResrcRecord_tag, pLightType13, 936);

struct appResrcReqA_tag
{
    u8 head[160];
    appResrcObjA_t *pRes;
    u8 unka8[24];
    s32 reqFlags;
    u8 pad_c4[4];
};
SIZE_ASSERT(appResrcReqA_tag, 200);
OFFSET_ASSERT(appResrcReqA_tag, head, 0);
OFFSET_ASSERT(appResrcReqA_tag, pRes, 160);
OFFSET_ASSERT(appResrcReqA_tag, unka8, 168);
OFFSET_ASSERT(appResrcReqA_tag, reqFlags, 192);

struct appResrcReqFlagResA_t
{
    u8 head[744];
    s32 reqState;
};
SIZE_ASSERT(appResrcReqFlagResA_t, 748);
OFFSET_ASSERT(appResrcReqFlagResA_t, head, 0);
OFFSET_ASSERT(appResrcReqFlagResA_t, reqState, 744);

struct appResrcReqFlagResB_t
{
    u8 head[744];
    s32 reqState;
};
SIZE_ASSERT(appResrcReqFlagResB_t, 748);
OFFSET_ASSERT(appResrcReqFlagResB_t, head, 0);
OFFSET_ASSERT(appResrcReqFlagResB_t, reqState, 744);

struct appResrcReqFlag_tag
{
    u8 head[160];
    appResrcReqFlagResA_t *pResA;
    appResrcReqFlagResB_t *pResB;
    u8 unkb0[16];
    s32 reqFlags;
    u8 pad_c4[4];
};
SIZE_ASSERT(appResrcReqFlag_tag, 200);
OFFSET_ASSERT(appResrcReqFlag_tag, head, 0);
OFFSET_ASSERT(appResrcReqFlag_tag, pResA, 160);
OFFSET_ASSERT(appResrcReqFlag_tag, pResB, 168);
OFFSET_ASSERT(appResrcReqFlag_tag, unkb0, 176);
OFFSET_ASSERT(appResrcReqFlag_tag, reqFlags, 192);

struct appResrcReqSlot_tag
{
    u8 head[160];
    appResrcItem_t *pItems;
    u8 unka8[8];
    s64 slotIdx;
};
SIZE_ASSERT(appResrcReqSlot_tag, 184);
OFFSET_ASSERT(appResrcReqSlot_tag, head, 0);
OFFSET_ASSERT(appResrcReqSlot_tag, pItems, 160);
OFFSET_ASSERT(appResrcReqSlot_tag, unka8, 168);
OFFSET_ASSERT(appResrcReqSlot_tag, slotIdx, 176);

struct appResrcSceneObject_tag
{
    s64 stat;
    u8 unk8[28];
    s32 stateId;
    u8 unk28[688];
    s64 pObjRoot;
    s64 pObjBody;
    u8 unk2e8[24];
    s64 pObjParts;
    u8 unk308[24];
    s64 pSkinData;
    u8 unk328[73];
    u8 needsUpdate;
    u8 unk372[78];
    s64 pObjLast;
};
SIZE_ASSERT(appResrcSceneObject_tag, 968);
OFFSET_ASSERT(appResrcSceneObject_tag, stat, 0);
OFFSET_ASSERT(appResrcSceneObject_tag, unk8, 8);
OFFSET_ASSERT(appResrcSceneObject_tag, stateId, 36);
OFFSET_ASSERT(appResrcSceneObject_tag, unk28, 40);
OFFSET_ASSERT(appResrcSceneObject_tag, pObjRoot, 728);
OFFSET_ASSERT(appResrcSceneObject_tag, pObjBody, 736);
OFFSET_ASSERT(appResrcSceneObject_tag, unk2e8, 744);
OFFSET_ASSERT(appResrcSceneObject_tag, pObjParts, 768);
OFFSET_ASSERT(appResrcSceneObject_tag, unk308, 776);
OFFSET_ASSERT(appResrcSceneObject_tag, pSkinData, 800);
OFFSET_ASSERT(appResrcSceneObject_tag, unk328, 808);
OFFSET_ASSERT(appResrcSceneObject_tag, needsUpdate, 881);
OFFSET_ASSERT(appResrcSceneObject_tag, unk372, 882);
OFFSET_ASSERT(appResrcSceneObject_tag, pObjLast, 960);

struct appResrcSlotReqEntry_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(appResrcSlotReqEntry_tag, 24);
OFFSET_ASSERT(appResrcSlotReqEntry_tag, unk0, 0);
OFFSET_ASSERT(appResrcSlotReqEntry_tag, unk10, 16);

struct appResrcSlotReq_tag
{
    u8 head[160];
    s64 pItem;
    appResrcSlotReqEntry_tag *pOwner;
    u8 unkb0[16];
    u8 reqFlags;
    u8 pad_c1[7];
};
SIZE_ASSERT(appResrcSlotReq_tag, 200);
OFFSET_ASSERT(appResrcSlotReq_tag, head, 0);
OFFSET_ASSERT(appResrcSlotReq_tag, pItem, 160);
OFFSET_ASSERT(appResrcSlotReq_tag, pOwner, 168);
OFFSET_ASSERT(appResrcSlotReq_tag, unkb0, 176);
OFFSET_ASSERT(appResrcSlotReq_tag, reqFlags, 192);

struct appResrcSlotTable_tag
{
    u8 head[25616];
    s64 pSlot0;
    s64 pSlot1;
    s64 pSlot2;
    s64 pSlot3;
    s64 pSlot4;
    s64 pSlot5;
    s64 pSlot6;
    s64 pSlot7;
    s64 pSlot8;
    s64 pSlot9;
    s64 pSlot10;
    s64 pSlot11;
    s64 pSlot12;
    s64 pSlot13;
    s64 pSlot14;
    s64 pSlot15;
};
SIZE_ASSERT(appResrcSlotTable_tag, 25744);
OFFSET_ASSERT(appResrcSlotTable_tag, head, 0);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot0, 25616);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot1, 25624);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot2, 25632);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot3, 25640);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot4, 25648);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot5, 25656);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot6, 25664);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot7, 25672);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot8, 25680);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot9, 25688);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot10, 25696);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot11, 25704);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot12, 25712);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot13, 25720);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot14, 25728);
OFFSET_ASSERT(appResrcSlotTable_tag, pSlot15, 25736);

struct appResrcSmallHeader_tag
{
    u8 unk0[18];
    u8 unk12;
};
SIZE_ASSERT(appResrcSmallHeader_tag, 19);
OFFSET_ASSERT(appResrcSmallHeader_tag, unk0, 0);
OFFSET_ASSERT(appResrcSmallHeader_tag, unk12, 18);

struct appResrcSoundState_tag
{
    u8 unk0[72];
    s64 pFlags;
};
SIZE_ASSERT(appResrcSoundState_tag, 80);
OFFSET_ASSERT(appResrcSoundState_tag, unk0, 0);
OFFSET_ASSERT(appResrcSoundState_tag, pFlags, 72);

struct appResrcSpline_tag
{
    u8 head[736];
    s64 pCurve;
};
SIZE_ASSERT(appResrcSpline_tag, 744);
OFFSET_ASSERT(appResrcSpline_tag, head, 0);
OFFSET_ASSERT(appResrcSpline_tag, pCurve, 736);

struct appResrcTexReadRel_tag
{
    u8 head[72];
    s64 pState;
};
SIZE_ASSERT(appResrcTexReadRel_tag, 80);
OFFSET_ASSERT(appResrcTexReadRel_tag, head, 0);
OFFSET_ASSERT(appResrcTexReadRel_tag, pState, 72);

struct appResrcTexRead_tag
{
    u8 head[72];
    s64 pState;
};
SIZE_ASSERT(appResrcTexRead_tag, 80);
OFFSET_ASSERT(appResrcTexRead_tag, head, 0);
OFFSET_ASSERT(appResrcTexRead_tag, pState, 72);

struct appResrcTimer_tag
{
    f32 time;
    u8 unk4[4];
};
SIZE_ASSERT(appResrcTimer_tag, 8);
OFFSET_ASSERT(appResrcTimer_tag, time, 0);
OFFSET_ASSERT(appResrcTimer_tag, unk4, 4);

struct appResrcTranslationDelta_tag
{
    u8 unk0[4];
    f32 unk4;
    f32 unk8;
    u8 unkc[4];
};
SIZE_ASSERT(appResrcTranslationDelta_tag, 16);
OFFSET_ASSERT(appResrcTranslationDelta_tag, unk0, 0);
OFFSET_ASSERT(appResrcTranslationDelta_tag, unk4, 4);
OFFSET_ASSERT(appResrcTranslationDelta_tag, unk8, 8);
OFFSET_ASSERT(appResrcTranslationDelta_tag, unkc, 12);

struct appResrcUnit_tag
{
    u64 resId;
    u32 scriptId;
    u8 unkc[4];
    u64 stat;
    u8 unk18[10];
    u8 state;
    u8 unk23[1];
    s32 sceneId;
    Resrc_s_28_u pNode;
    ResrcAnim_t animation;
    s32 mode;
    u8 unk48[8];
    f32 timer;
    s32 timerLimit;
    u8 unk58[20];
    s32 materialId;
    u8 unk70[8];
    s64 pDataPtr;
    u8 unk80[2];
    u8 flags;
    u8 unk83[1];
    s32 speed;
    s32 pSound;
    s32 lookupVal;
    u8 unk90[8];
    s64 unitInfo;
    s64 pWork;
    u8 unka8[64];
    s32 objRef;
    u8 unkec[32];
    f32 unk10c;
    f32 pLink;
    f32 unk114;
    f32 pItemList;
    f32 unk11c;
    u8 unk120[4];
    f32 unk124;
    u8 unk128[16];
    s16 dist;
    s16 unk13a;
    s32 prevDist;
    u8 unk140[4];
    f32 unk144;
    f32 baseDist;
    u8 lastPos;
    u8 unk14d[1];
    s16 unk14e;
    u8 unk150[4];
    f32 subMode;
    u8 unk158[1];
    u8 unk159;
    u8 unk15a[10];
    s32 unk164;
    u8 unk168[4];
    f32 posIdx;
    f32 pFieldMesh;
    u8 unk174[12];
    s32 pTask;
    s32 unk184;
    u8 unk188[12];
    s32 slotIdx;
    s32 pFieldData;
    u8 unk19c[4];
    s32 stateBits;
    s32 unk1a4;
    s64 pLodMat;
    s64 pCoverMesh;
    s64 pBltHold;
    s64 pBltHoldSub;
    s64 pExtra;
    s64 pBltHoldAlt;
    s64 pDataSub;
    s64 pObjList;
    s64 pCloneData;
    s64 pNodeAlt;
    u8 unk1f8[6];
    s16 unk1fe;
    u8 unk200[4];
    s32 listIdx;
    u8 unk208[18];
    s16 unk21a;
    u8 unk21c[4];
    ResrcMotionSe_t motion;
    u8 unk238[8];
    s64 pSndAppPlayer;
    u8 unk248[8];
    gfdItemArray_tag *pSndPlayer;
    s64 pHelper;
    s64 pSceneObj;
    s64 pFileData;
    s64 pFileRef;
    u8 unk278[27];
    u8 unk293;
    u8 unk294[12];
    void(*update_func)(appResrcUnit_tag *);
    void(*remove_func)(appResrcUnit_tag *);
    void(*culling_func)(appResrcUnit_tag *);
    appResrcUnit_tag *cloneSrc;
    s32 cloneRef;
    f32 unk2c4;
    void *next;
    void *prev;
};
SIZE_ASSERT(appResrcUnit_tag, 728);
OFFSET_ASSERT(appResrcUnit_tag, resId, 0);
OFFSET_ASSERT(appResrcUnit_tag, scriptId, 8);
OFFSET_ASSERT(appResrcUnit_tag, unkc, 12);
OFFSET_ASSERT(appResrcUnit_tag, stat, 16);
OFFSET_ASSERT(appResrcUnit_tag, unk18, 24);
OFFSET_ASSERT(appResrcUnit_tag, state, 34);
OFFSET_ASSERT(appResrcUnit_tag, unk23, 35);
OFFSET_ASSERT(appResrcUnit_tag, sceneId, 36);
OFFSET_ASSERT(appResrcUnit_tag, pNode, 40);
OFFSET_ASSERT(appResrcUnit_tag, animation, 48);
OFFSET_ASSERT(appResrcUnit_tag, mode, 68);
OFFSET_ASSERT(appResrcUnit_tag, unk48, 72);
OFFSET_ASSERT(appResrcUnit_tag, timer, 80);
OFFSET_ASSERT(appResrcUnit_tag, timerLimit, 84);
OFFSET_ASSERT(appResrcUnit_tag, unk58, 88);
OFFSET_ASSERT(appResrcUnit_tag, materialId, 108);
OFFSET_ASSERT(appResrcUnit_tag, unk70, 112);
OFFSET_ASSERT(appResrcUnit_tag, pDataPtr, 120);
OFFSET_ASSERT(appResrcUnit_tag, unk80, 128);
OFFSET_ASSERT(appResrcUnit_tag, flags, 130);
OFFSET_ASSERT(appResrcUnit_tag, unk83, 131);
OFFSET_ASSERT(appResrcUnit_tag, speed, 132);
OFFSET_ASSERT(appResrcUnit_tag, pSound, 136);
OFFSET_ASSERT(appResrcUnit_tag, lookupVal, 140);
OFFSET_ASSERT(appResrcUnit_tag, unk90, 144);
OFFSET_ASSERT(appResrcUnit_tag, unitInfo, 152);
OFFSET_ASSERT(appResrcUnit_tag, pWork, 160);
OFFSET_ASSERT(appResrcUnit_tag, unka8, 168);
OFFSET_ASSERT(appResrcUnit_tag, objRef, 232);
OFFSET_ASSERT(appResrcUnit_tag, unkec, 236);
OFFSET_ASSERT(appResrcUnit_tag, unk10c, 268);
OFFSET_ASSERT(appResrcUnit_tag, pLink, 272);
OFFSET_ASSERT(appResrcUnit_tag, unk114, 276);
OFFSET_ASSERT(appResrcUnit_tag, pItemList, 280);
OFFSET_ASSERT(appResrcUnit_tag, unk11c, 284);
OFFSET_ASSERT(appResrcUnit_tag, unk120, 288);
OFFSET_ASSERT(appResrcUnit_tag, unk124, 292);
OFFSET_ASSERT(appResrcUnit_tag, unk128, 296);
OFFSET_ASSERT(appResrcUnit_tag, dist, 312);
OFFSET_ASSERT(appResrcUnit_tag, unk13a, 314);
OFFSET_ASSERT(appResrcUnit_tag, prevDist, 316);
OFFSET_ASSERT(appResrcUnit_tag, unk140, 320);
OFFSET_ASSERT(appResrcUnit_tag, unk144, 324);
OFFSET_ASSERT(appResrcUnit_tag, baseDist, 328);
OFFSET_ASSERT(appResrcUnit_tag, lastPos, 332);
OFFSET_ASSERT(appResrcUnit_tag, unk14d, 333);
OFFSET_ASSERT(appResrcUnit_tag, unk14e, 334);
OFFSET_ASSERT(appResrcUnit_tag, unk150, 336);
OFFSET_ASSERT(appResrcUnit_tag, subMode, 340);
OFFSET_ASSERT(appResrcUnit_tag, unk158, 344);
OFFSET_ASSERT(appResrcUnit_tag, unk159, 345);
OFFSET_ASSERT(appResrcUnit_tag, unk15a, 346);
OFFSET_ASSERT(appResrcUnit_tag, unk164, 356);
OFFSET_ASSERT(appResrcUnit_tag, unk168, 360);
OFFSET_ASSERT(appResrcUnit_tag, posIdx, 364);
OFFSET_ASSERT(appResrcUnit_tag, pFieldMesh, 368);
OFFSET_ASSERT(appResrcUnit_tag, unk174, 372);
OFFSET_ASSERT(appResrcUnit_tag, pTask, 384);
OFFSET_ASSERT(appResrcUnit_tag, unk184, 388);
OFFSET_ASSERT(appResrcUnit_tag, unk188, 392);
OFFSET_ASSERT(appResrcUnit_tag, slotIdx, 404);
OFFSET_ASSERT(appResrcUnit_tag, pFieldData, 408);
OFFSET_ASSERT(appResrcUnit_tag, unk19c, 412);
OFFSET_ASSERT(appResrcUnit_tag, stateBits, 416);
OFFSET_ASSERT(appResrcUnit_tag, unk1a4, 420);
OFFSET_ASSERT(appResrcUnit_tag, pLodMat, 424);
OFFSET_ASSERT(appResrcUnit_tag, pCoverMesh, 432);
OFFSET_ASSERT(appResrcUnit_tag, pBltHold, 440);
OFFSET_ASSERT(appResrcUnit_tag, pBltHoldSub, 448);
OFFSET_ASSERT(appResrcUnit_tag, pExtra, 456);
OFFSET_ASSERT(appResrcUnit_tag, pBltHoldAlt, 464);
OFFSET_ASSERT(appResrcUnit_tag, pDataSub, 472);
OFFSET_ASSERT(appResrcUnit_tag, pObjList, 480);
OFFSET_ASSERT(appResrcUnit_tag, pCloneData, 488);
OFFSET_ASSERT(appResrcUnit_tag, pNodeAlt, 496);
OFFSET_ASSERT(appResrcUnit_tag, unk1f8, 504);
OFFSET_ASSERT(appResrcUnit_tag, unk1fe, 510);
OFFSET_ASSERT(appResrcUnit_tag, unk200, 512);
OFFSET_ASSERT(appResrcUnit_tag, listIdx, 516);
OFFSET_ASSERT(appResrcUnit_tag, unk208, 520);
OFFSET_ASSERT(appResrcUnit_tag, unk21a, 538);
OFFSET_ASSERT(appResrcUnit_tag, unk21c, 540);
OFFSET_ASSERT(appResrcUnit_tag, motion, 544);
OFFSET_ASSERT(appResrcUnit_tag, unk238, 568);
OFFSET_ASSERT(appResrcUnit_tag, pSndAppPlayer, 576);
OFFSET_ASSERT(appResrcUnit_tag, unk248, 584);
OFFSET_ASSERT(appResrcUnit_tag, pSndPlayer, 592);
OFFSET_ASSERT(appResrcUnit_tag, pHelper, 600);
OFFSET_ASSERT(appResrcUnit_tag, pSceneObj, 608);
OFFSET_ASSERT(appResrcUnit_tag, pFileData, 616);
OFFSET_ASSERT(appResrcUnit_tag, pFileRef, 624);
OFFSET_ASSERT(appResrcUnit_tag, unk278, 632);
OFFSET_ASSERT(appResrcUnit_tag, unk293, 659);
OFFSET_ASSERT(appResrcUnit_tag, unk294, 660);
OFFSET_ASSERT(appResrcUnit_tag, update_func, 672);
OFFSET_ASSERT(appResrcUnit_tag, remove_func, 680);
OFFSET_ASSERT(appResrcUnit_tag, culling_func, 688);
OFFSET_ASSERT(appResrcUnit_tag, cloneSrc, 696);
OFFSET_ASSERT(appResrcUnit_tag, cloneRef, 704);
OFFSET_ASSERT(appResrcUnit_tag, unk2c4, 708);
OFFSET_ASSERT(appResrcUnit_tag, next, 712);
OFFSET_ASSERT(appResrcUnit_tag, prev, 720);

struct appResrcVec32_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(appResrcVec32_tag, 12);
OFFSET_ASSERT(appResrcVec32_tag, x, 0);
OFFSET_ASSERT(appResrcVec32_tag, y, 4);
OFFSET_ASSERT(appResrcVec32_tag, z, 8);

struct appResrcVec4_tag
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
SIZE_ASSERT(appResrcVec4_tag, 16);
OFFSET_ASSERT(appResrcVec4_tag, x, 0);
OFFSET_ASSERT(appResrcVec4_tag, y, 4);
OFFSET_ASSERT(appResrcVec4_tag, z, 8);
OFFSET_ASSERT(appResrcVec4_tag, w, 12);

struct appResrc_DF2770_ret_t
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(appResrc_DF2770_ret_t, 17);
OFFSET_ASSERT(appResrc_DF2770_ret_t, unk0, 0);
OFFSET_ASSERT(appResrc_DF2770_ret_t, flags, 16);

struct appResrc_DF55C0_ret_t_C68_t
{
    appResrc_DF55C0_ret_t_C68_t_0_t *pList;
    u8 unk8[56];
    s16 listNum;
    u8 pad_42[6];
};
SIZE_ASSERT(appResrc_DF55C0_ret_t_C68_t, 72);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t, pList, 0);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t, unk8, 8);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t, listNum, 64);

struct appResrc_DF55C0_ret_t_C68_t_0_t
{
    u8 unk0[4];
    u8 idx;
};
SIZE_ASSERT(appResrc_DF55C0_ret_t_C68_t_0_t, 5);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t_0_t, unk0, 0);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t_0_t, idx, 4);

struct appResrc_E081F0_ret_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(appResrc_E081F0_ret_t, 17);
OFFSET_ASSERT(appResrc_E081F0_ret_t, unk0, 0);
OFFSET_ASSERT(appResrc_E081F0_ret_t, unk10, 16);

struct appResrc_E0B1B0_ret_t
{
    u8 unk0[8];
    s32 value;
};
SIZE_ASSERT(appResrc_E0B1B0_ret_t, 12);
OFFSET_ASSERT(appResrc_E0B1B0_ret_t, unk0, 0);
OFFSET_ASSERT(appResrc_E0B1B0_ret_t, value, 8);

struct fldBGObj_tag
{
    s64 resId;
    u8 body[736];
    s32 objFlags;
    u8 pad_2ec[4];
};
SIZE_ASSERT(fldBGObj_tag, 752);
OFFSET_ASSERT(fldBGObj_tag, resId, 0);
OFFSET_ASSERT(fldBGObj_tag, body, 8);
OFFSET_ASSERT(fldBGObj_tag, objFlags, 744);

struct frFontResrc_tag
{
    s64 fileId;
    u8 unk8[8];
    u8 flags;
    u8 unk11[63];
    s32 width;
    s32 size;
    s32 count;
    f32 scale;
    s32 index;
    s32 mode;
    u8 type;
    u8 ready;
    u8 loaded;
    u8 unk6b[1];
    s32 slot;
};
SIZE_ASSERT(frFontResrc_tag, 112);
OFFSET_ASSERT(frFontResrc_tag, fileId, 0);
OFFSET_ASSERT(frFontResrc_tag, unk8, 8);
OFFSET_ASSERT(frFontResrc_tag, flags, 16);
OFFSET_ASSERT(frFontResrc_tag, unk11, 17);
OFFSET_ASSERT(frFontResrc_tag, width, 80);
OFFSET_ASSERT(frFontResrc_tag, size, 84);
OFFSET_ASSERT(frFontResrc_tag, count, 88);
OFFSET_ASSERT(frFontResrc_tag, scale, 92);
OFFSET_ASSERT(frFontResrc_tag, index, 96);
OFFSET_ASSERT(frFontResrc_tag, mode, 100);
OFFSET_ASSERT(frFontResrc_tag, type, 104);
OFFSET_ASSERT(frFontResrc_tag, ready, 105);
OFFSET_ASSERT(frFontResrc_tag, loaded, 106);
OFFSET_ASSERT(frFontResrc_tag, unk6b, 107);
OFFSET_ASSERT(frFontResrc_tag, slot, 108);

struct resrcFieldObjectTable_tag
{
    u8 entries[64];
    s16 count;
};
SIZE_ASSERT(resrcFieldObjectTable_tag, 66);
OFFSET_ASSERT(resrcFieldObjectTable_tag, entries, 0);
OFFSET_ASSERT(resrcFieldObjectTable_tag, count, 64);

struct resrcFieldWork_tag
{
    s64 resId;
    u8 header[64];
    s64 pFlag;
    u8 objectData[5784];
    s64 pSndMan;
};
SIZE_ASSERT(resrcFieldWork_tag, 5872);
OFFSET_ASSERT(resrcFieldWork_tag, resId, 0);
OFFSET_ASSERT(resrcFieldWork_tag, header, 8);
OFFSET_ASSERT(resrcFieldWork_tag, pFlag, 72);
OFFSET_ASSERT(resrcFieldWork_tag, objectData, 80);
OFFSET_ASSERT(resrcFieldWork_tag, pSndMan, 5864);

struct resrcTaskWork_tag
{
    s64 resId;
    u8 objectData[760];
    u8 execBusy;
    u8 pad_301[7];
};
SIZE_ASSERT(resrcTaskWork_tag, 776);
OFFSET_ASSERT(resrcTaskWork_tag, resId, 0);
OFFSET_ASSERT(resrcTaskWork_tag, objectData, 8);
OFFSET_ASSERT(resrcTaskWork_tag, execBusy, 768);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcEplLoadAsync(void);
s64 appResrcLipsTableLoadUpdate(void);
s64 appResrcGetLipsTableEntry(s64 a1);
u32 appResrcAnimGetTrack_addId(u32 anim);
s64 appResrcModelEmoteAnimSet(appResrcUnit_tag *a0, u32 a1, long double a2, long double a3);
void appResrcUnitInitSoundPlayers(appResrcUnit_tag *result);
void appResrcUnitSetSoundBank(appResrcUnit_tag *result, s32 a1);
void appResrcUnitCreateFootstepPlayers(appResrcUnit_tag *result);
void appResrcUnitSetFootstepSeEnable(appResrcUnit_tag *a0, char a1);
void appResrcUnitSetFootstepEffectEnable(appResrcUnit_tag *a0, char a1);
void fldResrcSetScale(appResrcUnit_tag *a0, f32 a1);
appResrcUnit_tag *fldResrcResetScale(appResrcUnit_tag *a0);
void appResrcUnitSetFootstepEffect2Enable(appResrcUnit_tag *a0, char a1);
bool fldResrcIsReady(appResrcUnit_tag *a0);
s64 fldResrcGetSlot(appResrcUnit_tag *a0);
bool appResrcModelFootstepSetup(appResrcUnit_tag *a0);
s64 appResrcAnimResetTrack(appResrcFieldObjectTrack_tag *a0, s32 a1);
s64 appResrcModelFootstepUpdate(appResrcFootstep_tag *a0);
s64 frFontResrcStartLipSync(frFontResrc_tag *a0, char a1, long double a2, long double a3);
s64 appResrcModelLipSyncStop(appResrcUnit_tag *a0, long double a1, long double a2);
bool appResrcModelLipSyncCheckActive(appResrcUnit_tag *a0);
s64 appResrcModelLipSyncUpdate(appResrcUnit_tag *a0, long double a1, long double a2);
void appResrcFieldSetPartsSync(s64 a0);
u64 *appResrcFieldSetPartsFlag(appResrcUnit_tag *a0, s32 a1, char a2);
bool appResrcFieldGetPartsFlag(appResrcUnit_tag *a0, s32 a1);
s64 appResrcFieldCheckPartsMissing(appResrcField_tag *a0);
gfdMesh_tag *appResrcFieldGetPartsMesh(appResrcField_tag *a0, s32 a1);
s64 appResrcFieldSetReadRange(appResrcUnit_tag *a0, u16 a1, u16 a2);
s64 appResrcFieldClearReadRange(appResrcUnit_tag *a0);
s64 appResrcFieldSetReadSize(appResrcUnit_tag *a0, s32 a1, s32 a2);
void appResrcInitialze(void);
void appResrcUpdate(long double deltaTime);
bool appResrcAnimationCheckEnd(appResrcUnit_tag *a0, u32 a1);
s64 appResrcAnimationSet(appResrcUnit_tag *result, u32 a1, u32 a2, u32 a3, f32 a4, f32 a5);
gfdAnimController_tag *appResrcAdditionalAnimationSetTrack(appResrcUnit_tag *a0, u32 a1, u32 a2, u32 a3, f32 a4, f32 a5);
gfdAnimController_tag *appResrcAnimationSetSpeed(appResrcUnit_tag *a0, u32 a1, f32 a2);
appResrcMesh2_tag *appResrcGetMesh(appResrcUnit_tag *a0);
s64 appResrcRemove(appResrcUnit_tag *result);
appResrcHandle_tag *appResrcGetFirstByType(s64 type);
s64 appResrcGetFirst(s64 a1);
appResrcUnit_tag *appResrcSearchCustom(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
appResrcName_tag *appResrcGetLast(s64 a1);
s64 appResrcGetHighFlag(appResrcHandleA_tag *a0);
s64 appResrcCheckFieldTexFlagA(appResrcHandleB_tag *a0);
appResrcUnit_tag *appResrcSearchCustomEnabled(s32 a1, s32 a1_, s32 a3, s32 a4, s32 a5, s32 a6);
s64 appResrcCountNotReady(s64 a1);
appResrcUnit_tag *appResrcSearchSH(u32 sh);
s64 appResrcCheckAnyStat10(void);
s64 appResrcGetUID(void *a1, s64 a1_, void *a3, s64 a4);
appResrc_DF2770_ret_t *appResrcModelReplace(appResrcUnit_tag *a0, u8 a1);
appResrcVec32_tag *appResrcGetTranslateNode(appResrcUnit_tag *a0);
appResrcVec4_tag *appResrcGetRotateNode(appResrcUnit_tag *a0);
void appResrcUpdate_modelNpc(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_modelParty(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcSetTranslateNode(appResrcUnit_tag *pRes, _VmathVector3 *pTranslate);
s64 appResrcSetRotateNode(appResrcUnit_tag *a0, _VmathQuat *a1);
appResrcFieldMng_tag *appResrcFieldMngGet(void);
void appResrcObjectRelease(appResrcUnit_tag *result, char a1);
s64 appResrcModelKillTasks(appResrcModelWork_tag *a0);
s64 appResrcDetachMesh(appResrcUnit_tag *result);
u64 *appResrcObjectSetVisible(appResrcUnit_tag *a0, u8 a1);
u64 *appResrcObjectResetColor(appResrcUnit_tag *a0);
void appResrcModelSetColor(appResrcModelWorkColor_tag *pResrc, f32 r, f32 g, f32 b, f32 a);
void appResrcSetFieldSoundPause(appResrcUnit_tag *result, char a1);
u64 *appResrcObjectResetSpawn(appResrcUnit_tag *a0);
void appResrcModelSetFlag(appResrcModelWorkFlag_tag *a0, char a1);
s64 appResrcDetachNode(appResrcUnit_tag *result);
s64 appResrcRemoveAsync(appResrcUnit_tag *result);
s64 appResrcMarkRemove(appResrcUnit_tag *a0);
void appResrcModelFlushPending(void);
u32 GetFadeState(void);
s64 appResrcRemovePending(void);
gfdItemArray_tag *appResrcInitWork(appResrcUnit_tag *result, char a1);
appResrcUnit_tag *appResrcRequest(u16 type, u16 category, u16 uid, u16 major, u16 minor);
appResrcUnit_tag *appResrcRequestBase(u32 a0, char a1, u16 a2, s64 a3, u32 a4, u32 a5, u16 a6, appResrcAnimSet_tag *a7, u16 a8, u16 a9);
appResrcUnit_tag *appResrcRequestForm(u16 type, u16 category, u16 uid, u16 major, u8 minor, u8 sub);
s64 appResrcRequestForm2(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormDirect(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormDirect2(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9);
s64 appResrcRequestAwait(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
s64 appResrcAwait(appResrcUnit_tag *result);
appResrcUnit_tag *appResrcNpcListRequest2(u32 a0, char a1, u16 a2, u32 a3, u32 a4);
s64 appResrcNpcListRequest(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 gfdWidgetComponentListSearchByID(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 appResrcNpcListRequestDefault(void);
s64 appResrcNpcListRequestEvent(void);
s64 appResrcSetFlag4(appResrcUnit_tag *a0);
s64 appResrcRequestFormNpcModel(s32 resType, char arg2, u16 arg3, u32 arg4, u32 arg5, u32 arg6);
s64 appResrcRequestFormDirectAsync(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormActorModel(s32 resType, char arg2, u16 arg3, u32 arg4, u32 arg5, u32 arg6);
s64 appResrcRequestFormDirectResrc(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormResrc(s32 resType, char arg2, u16 arg3, u32 arg4, u32 arg5, u32 arg6);
s64 appResrcRequestFormDirectObj(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormDirectObjEx(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9);
s64 appResrcRequestFormCrowdObject(s32 resType, char arg2, u16 arg3, u32 arg4, u32 arg5, u32 arg6);
s64 appResrcRequestFormCrowdObjectEx(s32 resType, char arg2, u16 arg3, u32 arg4, u32 arg5, u32 arg6, appResrcAnimSet_tag *pForm);
s64 appResrcIncRefCount(appResrcUnit_tag *a0);
s64 appResrcAttachMeshDefault(s32 a0, appResrcUnit_tag *a1, char a2);
s64 appResrcAttachMesh(u32 a0, appResrcUnit_tag *a1, s32 a2, char a3);
u64 *appResrcFieldSetWeatherVisible(appResrcUnit_tag *a0, char a1);
char appResrcAttachNode(s32 sceneId, appResrcUnit_tag *pRes);
s64 appResrcSetRotate(appResrcUnit_tag *a0, f32 a1);
s64 appResrcGetNode(appResrcUnit_tag *a0);
s64 appResrcSetMeshNode(s64 a1, s64 a1_);
s64 appResrcUpdateMeshNode(appResrcUnit_tag *a0, char a1, f32 a2);
s64 appResrcSetVisible(appResrcUnit_tag *result, char a1);
s64 appResrcGetVisible_1(appResrcUnit_tag *a0);
void appResrcLightSetEnable(appResrcLightOwner_tag *a0, char a1);
s64 appResrcGetPhysicsSystem(appResrcUnit_tag *a0);
s64 appResrcGetPhysicsCollision(appResrcUnit_tag *a0, s64 a1);
s64 appResrcGetPhysicsObject(appResrcUnit_tag *a0, s64 a1);
s64 appResrcGetBulletSystemAdd(appResrcUnit_tag *a0);
s64 appResrcSetBulletDataObj(appResrcUnit_tag *a0, s64 a1);
gfdNode_tag *appResrcFindHelperID(appResrcUnit_tag *pRes, s32 helperID);
void appResrcMaterialFlagArrayCreate(appResrcMesh_tag *a0);
void appResrcMaterialFlagClear(appResrcUnit_tag *a0);
void appResrcClearMaterialFlag(appResrcModelWorkColor_tag *pResrc);
s64 appResrcQueuePause(appResrcUnit_tag *a0);
void appResrcMaterialUpdateFlags(appResrcPauseArgs_tag *a0, u8 a1, char a2);
s64 appResrcQueueRequest(appResrcUnit_tag *a0);
s64 appResrcGetVisible(appResrcUnit_tag *a0);
appResrcAnimInfo_tag *appResrcGetAnimInfoCurrent(appResrcUnit_tag *a0);
gfdAnimController_tag *appResrcGetAnimCtrl(appResrcUnit_tag *a0);
s64 appResrcGetBaseAnimationCount(appResrcUnit_tag *a0);
void appResrcAnimationSetWeight(appResrcUnit_tag *pRes, u32 track, f32 weight);
void appResrcAnimationSetNext(appResrcUnit_tag *pRes, u32 track, u32 anim, f32 blend, f32 weight, u32 flags);
s64 appResrcModelAnimNext(appResrcUnit_tag *a0, u32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
void appResrcModelAnimSetBlendRate(s64 pResrc, u32 a1, f32 a2);
s64 appResrcWeaponAnimationLink(appResrcUnit_tag *result, s32 a1);
gfdAnimController_tag *appResrcAdditionalAnimationSet(appResrcUnit_tag *a0, u32 a1, u32 a2, f32 a3, f32 a4);
void appResrcAdditionalAnimationSetTrackNext(appResrcUnit_tag *pRes, u32 track, u32 anim, f32 blend, f32 weight, u32 flags);
gfdAnimController_tag *appResrcAnimationClear(appResrcUnit_tag *a0, u32 a1, long double a2);
void appResrcAnimClearAll(appResrcUnit_tag *result);
s64 appResrcAnimationGetTranslation(appResrcUnit_tag *a0, _VmathVector3 *a1, _VmathQuat *a2, f32 a3);
appResrcTranslationDelta_tag *appResrcAnimationGetCurrentTranslationDelta(appResrcUnit_tag *a0);
s64 appResrcAnimationGetNumber(appResrcUnit_tag *a0, u32 a1);
s64 appResrcAnimationGetType(appResrcUnit_tag *a0, u32 a1);
f32 appResrcAnimationGetSpeed(appResrcUnit_tag *a0, u32 a1);
void appResrcGetBaseAdditionalAnimationCount(appResrcUnit_tag *a1, u32 a1_, f32 a3);
f32 appResrcAnimationGetWeight(appResrcUnit_tag *a0, u32 a1);
void appResrcAnimationSetCurrentTime(appResrcUnit_tag *result, u32 a1, f32 a3);
f32 appResrcAnimationGetCurrentTime(appResrcUnit_tag *a0, u32 a1);
f32 appResrcAnimationGetDuration(appResrcUnit_tag *a0, u32 a1);
void appResrcAnimationSetLoop(appResrcUnit_tag *a0, u32 a1, char a2);
s64 appResrcAnimationCheckLoop(appResrcUnit_tag *a0, u32 a1);
void appResrcAnimationPause(s64 a1, s64 a1_);
s64 appResrcAnimationCheckPause(appResrcUnit_tag *a0);
s64 appResrcAnimationCheckBlend(appResrcUnit_tag *a0, u32 a1);
s64 appResrcAnimationCheckSame(s64 pResrc, u32 animId, s64 id, f32 frame);
void appResrcSetNpcMovePoints(appResrcNpcMoveArgs_tag *a0, u32 *a1);
void appResrcSetNpcResId(appResrcNpcIdArgs_tag *a0, s32 a1);
bool appResrcNpcIsStale(appResrcNpcStateArgs_tag *a0);
s64 appResrcNpcUpdate(appResrcNpcArgs_tag *pResrc);
s64 appResrcFieldMngSyncNpcMesh(appResrcUnit_tag *a0);
s64 appResrcNpcSetParam(appResrcNpcArgs_tag *pResrc, s32 value);
void appResrcNpcSetTimeScale(appResrcNpcTimeArgs_tag *a0, f32 a1);
u64 *appResrcFieldMngSetNpcRiskFlower(appResrcUnit_tag *result, char a1);
void appResrcFieldSetTimeScale(appResrcFieldObjArgs_tag *pResrc, f32 timeScale);
s64 appResrcNpcPause(appResrcUnit_tag *a0, char a1);
void appResrcNpcSetVisible(appResrcNpcArgs_tag *a0, char a1);
void appResrcSetPauseFlag(appResrcModelWorkFlag_tag *a0, char a1);
u64 *appResrcCrowdPause(appResrcUnit_tag *a0, char a1);
s64 appResrcSetInterceptFlag(appResrcUnit_tag *a0, char a1);
u64 *appResrcSyncCtrlPosition(appResrcUnit_tag *a0);
u64 *appResrcFieldUnitSetState(appResrcUnit_tag *a0, s64 a1, char a2);
s64 appResrcFieldSetCarIntercept(appResrcField_t *a1);
s64 appResrcFieldEnableMove(appResrcUnit_tag *a0);
f32 appResrcFieldSetDispRange(appResrcUnit_tag *a0);
s64 appResrcFieldGetDispRange(appResrcFieldObjArgs_tag *a1);
u64 *appResrcFieldSetLookAtRate(appResrcUnit_tag *a0, s32 a1);
bool appResrcFieldCheckLookAtRate(appResrcUnit_tag *a0);
u64 *appResrcFieldSetResrcMan(appResrcUnit_tag *a0, char a1);
s64 appResrcSetCarIntercept(appResrcUnit_tag *a0, char a1);
appResrcUnit_tag *appResrcModelNpcGetResrcFromFbnIdx(s32 fbnIndex);
appResrcUnit_tag *appResrcSearchFieldNpc(s32 a1);
void appResrcFieldSetDataDivIndex(s32 div_idx);
s64 appResrcFieldUpdateDataDivIndex(appResrcUnit_tag *result, char a1);
s32 appResrcFieldGetDataDivIndex(void);
void appResrcFieldMngDivReadEnable(appResrcField_t *a0, char a1);
s64 appResrcFieldMngRequestEditObject(appResrcUnit_tag *result);
appResrcUnit_tag *appResrcFieldEnclosePnt(appResrcUnit_tag *pRes, _VmathVector3 *pPnt, s32 *pIndex, s32 *pMapIndex);
s64 appResrcFieldMngSyncEditObject(appResrcUnit_tag *a0);
s64 appResrcFieldMngRequestStealsObject(appResrcUnit_tag *result);
s64 appResrcFieldMngSyncStealsObject(appResrcUnit_tag *a0);
s64 appResrcFieldObjAdjust(appResrcUnit_tag *result);
s64 appResrcFieldMngRequestGimmickObject(appResrcUnit_tag *result);
s64 appResrcFieldMngSyncGimmickObject(appResrcUnit_tag *a0);
s64 appResrcFieldMngRequestCoverObject(appResrcUnit_tag *result);
s64 appResrcFieldMngSyncCoverObject(appResrcUnit_tag *a0);
u64 *appResrcFieldMngSeparateCoverpos(appResrcUnit_tag *result);
u64 *appResrcFieldMngSeparateSteals(appResrcUnit_tag *result);
s64 appResrcFieldMngRequestATDngTboxObject(appResrcUnit_tag *result);
void request_tboxobj_init(appResrcQueueEntry_tag *pQueue);
s64 request_tboxobj_check(s64 a0, appResrcReqSlot_tag *a1);
s64 appResrcFieldMngTboxObjectExit(appResrcFieldAsmMapObject_t *a0);
s64 appResrcFieldMngCollectEnemyPath(appResrcUnit_tag *result);
void appResrcFieldMngCollectEnemySpawn(appResrcUnit_tag *a0);
s64 appResrcFieldMngCollectLightPath(appResrcUnit_tag *result);
void appResrcFieldUpdateHit(appResrcFieldHitObject_t *a1);
fldNpc_tag *appResrcFieldSaveNpc(fldNpc_tag *a1);
s64 appResrcDungeonCreateCoverMesh(appResrcDungeonObject_t *a0);
s64 appResrcBltModelSetup(appResrcBltModel_tag *a0);
u64 *appResrcDungeonRemoveCoverMesh(appResrcDungeonCoverObject_t *a1);
s64 appResrcFieldCreateBulletSystem(appResrcUnit_tag *result);
void appResrcFieldRemoveBulletSystem(appResrcUnit_tag *a0);
s64 appResrcFieldObjectCreateBulletObject(appResrcUnit_tag *result);
void appResrcFieldObjectRemoveBulletObject(appResrcUnit_tag *a0);
s64 appResrcFieldCreateCoverMesh(appResrcFieldCoverObject_t *a0);
s64 appResrcBltPropSetup(appResrcBltProp_tag *a0);
s64 appResrcFieldRemoveCoverMesh(appResrcFieldCoverRemove_t *a0);
s64 appResrcFieldSetupBulletObject(appResrcUnit_tag *result);
s64 appResrcFieldRemoveBulletObject(appResrcUnit_tag *result);
char appResrcFieldSetGrassFunc(appResrcUnit_tag *pRes, gfdNode_tag *pNode);
char appResrcFieldSetCollideNode(appResrcUnit_tag *pRes, gfdNode_tag *pNode);
char appResrcFieldEraseCollideNode(appResrcUnit_tag *pRes, gfdNode_tag *pNode);
u64 *appResrcFieldMngCreateBulletSystem(appResrcUnit_tag *result);
void appResrcFieldMngRemoveBulletSystem(appResrcUnit_tag *a0);
char appResrcFieldMngCheckRayHit(appResrcUnit_tag *pRes, _VmathVector3 *pSPos, _VmathVector3 *pEPos, _VmathVector3 *pClsPos, _VmathVector3 *pNorm);
u64 *appResrcPartyCreateBulletSystem(appResrcUnit_tag *result, long double a1, long double a2);
void appResrcPartyRemoveBulletSystem(appResrcUnit_tag *a0);
appResrcBulletSystemWork_tag *appResrcSymbolCreateBulletSystem(appResrcBulletSystemWork_tag *result, long double a1, long double a3);
void appResrcSymbolRemoveBulletSystem(appResrcUnit_tag *a0);
s32 appResrcModelSetupMotionSE(appResrcUnit_tag *pRes, s32 type);
s64 appResrcSetModelMotionSE(appResrcUnit_tag *a0, char a1);
void appResrcSetLightContainer(gfdMeshLightContainer_t *a1);
s64 appResrcModelGetEquipWeaponID(appResrcModelRecord_t *a0);
void appResrcModelSetupWeapon(appResrcUnit_tag *pRes, s32 weapon);
s64 appResrcModelSetupWeapon_modelID(appResrcUnit_tag *result, u32 a1);
s64 appResrcModelRemoveWeapon(appResrcUnit_tag *result);
s64 appResrcCheckFieldTexFlagB(appResrcHandleC_tag *a0);
u64 *appResrcModelWeaponVisible(appResrcUnit_tag *result, char a1);
s64 appResrcModelGetWeaponVisible(appResrcUnit_tag *a0);
appResrcBlockA_tag *appResrcModelGetGunMesh_0(appResrcUnit_tag *a0, s32 a1);
s64 appResrcModelGetItemId(appResrcModelId_tag *a0);
void appResrcModelSetupGun(appResrcUnit_tag *pRes, s32 weapon);
s64 appResrcModelSetupGun_modelID(appResrcUnit_tag *result, u32 a1);
s64 appResrcModelRemoveGun(appResrcUnit_tag *result);
u64 *appResrcModelGunVisible(appResrcUnit_tag *result, char a1);
s64 appResrcModelGetGunVisible(appResrcUnit_tag *a0);
appResrcBlockB_tag *appResrcModelGetWeaponMesh(appResrcUnit_tag *a0, s32 a1);
void appResrcModelSetupItem(appResrcUnit_tag *pRes, s32 item, s32 item_minor);
void appResrcModelSetupItemSlot(appResrcUnit_tag *pRes, s32 item, s32 item_minor, u8 left_right);
void appResrcNop(void);
appResrcUnit_tag *appResrcModelGetItemSlot(appResrcUnit_tag *a0, u8 a1);
s64 appResrcModelGetItemModelID(appResrcUnit_tag *a0, u8 a1);
s64 appResrcModelGetItemVisible(appResrcUnit_tag *a0, u8 a1);
void appResrcModelItemVisible(appResrcUnit_tag *pRes, s32 item, char visible);
s64 appResrcModelDetachHelperObject(appResrcUnit_tag *a0, u8 a1);
s64 appResrcModelReplaceHelperObject(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
s64 appResrcModelAttachHelperObject(appResrcModelSlots_tag *a0, appResrcUnit_tag *a1);
u64 *appResrcModelRemoveItemLR(appResrcUnit_tag *result, u8 a1);
u64 *appResrcModelRemoveItem(appResrcUnit_tag *result);
s64 appResrcModelSetLoadedFlag(appResrcUnit_tag *a0);
void appResrcModelSetupAnimation(appResrcUnit_tag *pRes, s32 base, s32 add, s32 addadd);
s64 appResrcModelSetupBaseAnimation(appResrcUnit_tag *result, s32 a1);
s64 appResrcModelSetupEmoteAnimation(appResrcUnit_tag *result, char a1);
s64 appResrcModelSetupAdditionalAnimation(appResrcUnit_tag *result, s32 a1);
s64 appResrcModelSetupAdditionalAddAnimation(appResrcUnit_tag *result, s32 a1);
s64 appResrcModelChangeAnimation(appResrcUnit_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s64 appResrcModelSetBaseAnimType(appResrcUnit_tag *a0, char a1);
s64 appResrcModelSetAddAnimType(appResrcUnit_tag *a0, char a1);
void appResrcModelSetupAnimation_overRideType2(appResrcUnit_tag *pRes, s32 base_type, s32 base, s32 add_type, s32 add, s32 addadd_type, s32 addadd);
s64 appResrcModelSetupAnimation_commonFile(appResrcUnit_tag *result, s32 a1, s32 a2, s32 a3);
bool appResrcModelCheckCurrentAnimation(appResrcUnit_tag *a0, s32 a1, s16 a2, s16 a3, s16 a4);
void appResrcModelSetupAnimation_overRideType(appResrcUnit_tag *pRes, s32 type, s32 base, s32 add, s32 addadd);
char appResrcModelGetBaseAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType);
char appResrcModelGetAdditionalAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType);
char appResrcModelGetAdditionalAddAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType);
s64 appResrcModelResetCurrentBaseType(appResrcUnit_tag *a0);
bool appResrcModelCheckEmotion(appResrcUnit_tag *a0);
void appResrcModelGetEmoteAnimationFileName(appResrcUnit_tag *pRes, char *filename);
s64 appResrcModelGetCurrentBaseType(appResrcUnit_tag *a0);
s64 appResrcModelGetCurrentBaseAnim(appResrcUnit_tag *a0);
u64 *appResrcModelSetSwordTrack(appResrcUnit_tag *a0, char a1);
s64 appResrcModelRemoveAdditionalAnimationAll(appResrcUnit_tag *result, char a1);
void appResrcModelRemoveBaseAnimation(appResrcUnit_tag *pRes, s32 start, char Async);
void appResrcModelRemoveAdditionalAnimation(appResrcUnit_tag *pRes, s32 start, char Async);
mdlLookAtWork_s *appResrcModelGetLookAtHandle(appResrcUnit_tag *pRes);
s64 appResrcModelStartLookAt(appResrcUnit_tag *a0, mdlLookAtParam_t *a1);
void appResrcModelStartLookAtAngle(appResrcUnit_tag *pRes, u32 a_Flags, u32 a_SpeedType, f32 a_UpDownAngleDeg, f32 a_LeftRightAngleDeg);
appResrcSmallHeader_tag *appResrcModelResetLookAt(appResrcUnit_tag *result, s32 a1);
s64 appResrcModelResetLookAtEx(appResrcLookAtState_tag *a0, s32 a1, s32 a2);
s64 appResrcModelResetLookAtDirectEx(appResrcLookAtState_tag *a0, char a1, u32 a2);
void appResrcModelSetLookAtPos(appResrcUnit_tag *pRes, f32 x, f32 y, f32 z);
u64 *appResrcModelClearLookAt(appResrcUnit_tag *result);
u64 *appResrcModelSetLookAtFlag(appResrcUnit_tag *a0, char a1);
s64 appResrcModelSetLookAtParentMatrix(appResrcUnit_tag *a0);
s64 appResrcModelSetLookAtMotion(appResrcUnit_tag *result, s32 a1, s32 a2, char a3);
s64 appResrcSetVisibleFlag(appResrcUnit_tag *a0, char a1);
s64 appResrcBgEnvLinkAdd(appResrcUnit_tag *a0, s32 a1, s32 a2);
void appResrcBgEnvAddLinkAnim(appResrcBgEnv_tag *a0, s32 a1, s32 a2, s32 a3);
s64 appResrcBgEnvLinkClear(appResrcUnit_tag *a0);
void appResrcFieldObjSetGimmickCameraEnable(appResrcFieldObj3_tag *a0, char a1);
bool appResrcFieldObjCheckGimmickCameraEnable(fldBGObj_tag *a0);
void appResrcFieldObjUpdateNodeVisible(appResrcFieldObjFull_tag *a0);
void appResrcFieldObjUpdateMissionNodeVisible(gfdNode_tag *result);
u64 *appResrcModelSetAttachModel(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
u64 *appResrcFieldRequestChildObj(appResrcUnit_tag *a0, s32 a1);
s64 *appResrcFieldSetEnable(appResrcUnit_tag *a0, char a1);
s64 *appResrcFieldObjectAnimResetAll(appResrcUnit_tag *a0);
u64 *appResrcFieldRemoveAllConnectObj(appResrcUnit_tag *result);
s64 appResrcFieldMngSetUseFlag(appResrcUnit_tag *a0, char a1);
void appResrcSetEnable(s64 a0);
s64 appResrcIsFieldReady(void);
void appResrcFieldMngUpdateDngFilter(appResrcFieldMngDng_tag *a0);
gfdItemArray_tag *appResrcFieldMngGetResrcListByType(appResrcFieldMngObjs_tag *a0, s32 a1);
appResrc_E081F0_ret_t *appResrcFieldMngRequestObj(appResrcUnit_tag *a0, u16 a1);
s64 *appResrcNpcEntrySet(appResrcUnit_tag *a0, u16 a1, appResrcUnit_tag *a2);
s64 appResrcFieldConnectObj(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
u64 *appResrcNpcResetObjs(appResrcUnit_tag *a0);
s64 *appResrcNpcEntryFree(appResrcUnit_tag *a0);
s64 appResrcFieldNpcCreate(appResrcUnit_tag *a0);
s64 appResrcNpcEntrySetup(appResrcUnit_tag *a0);
u32 *appResrcFieldNpcLoadData(appResrcUnit_tag *a0);
bool appResrcFieldMngCheckUidReserved(appResrcFieldMngFlags_tag *a0);
s64 appResrcFieldTransformFBN(appResrcUnit_tag *result);
void appResrcFieldObjAdjustPosition(appResrcUnit_tag *a0);
s64 appResrcFieldObjGetConnectIndex(appResrcFieldObjRef_tag *a0);
void appResrcFieldUpdateObb(appResrcObbNode_tag *a0);
s64 appResrcFieldObj_arrayRemove(appResrcUnit_tag *result);
s64 appResrcFieldMngCollectConnectObjs(appResrcFieldMngConnect_tag *a0);
s64 appResrcFieldObjDisconnect(s64 a1);
s64 appResrcFieldConnectNpc(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
s64 appResrcFieldMngDisconnectObj(appResrcUnit_tag *a0, s64 a1);
u64 *appResrcLinkProcSetInput(appResrcUnit_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, f32 a6);
s64 appResrcFieldObjectReload(appResrcUnit_tag *a0);
s64 appResrcFieldObjectRemove(appResrcUnit_tag *a0);
s64 readModel(appResrcUnit_tag *a0);
s64 appResrcFieldObjectAttach(appResrcUnit_tag *a0);
s64 appResrcFieldObjectSetup(appResrcUnit_tag *a0);
void appResrcFieldObjectCreateBulletObjectArray(appResrcFieldMng2_tag *a0);
void appResrcFieldMngDebugRenderAtDngBox(appResrcUnit_tag *pRes);
appResrc_E0B1B0_ret_t *appResrcFieldSearchResHandle(appResrcUnit_tag *a0, u16 a1);
void appResrcLinkProcSetAnimStartTime(appResrcLinkProc_tag *a0, s64 a1);
void appResrcLinkProcSetAnimEndTime(appResrcLinkAnimEndUnit_tag *a0, s64 a1);
s32 appResrcFieldGetBoxDataNum(appResrcUnit_tag *pFld);
u64 *appResrcFieldMngEnableSndEnv(resrcFieldWork_tag *a1, char enable);
u64 *appResrcFieldSetVoiceBgmDisable(resrcFieldWork_tag *a1, char disable);
gfdTask_tag *appResrcFieldSoundSetup(gfdTask_tag *pTask);
s64 appResrcFieldSetTaskObj(appResrcUnit_tag *a0, s64 a1);
void appResrcFieldSetObjAlpha(appResrcUnit_tag *a0, s64 a1, s32 a2);
s64 appResrcFieldGetObjAlpha(appResrcUnit_tag *a0);
s64 appResrcFieldObjGetDoorType(appResrcUnit_tag *a0);
u64 *appResrcFieldSetMaterialColor(appResrcUnit_tag *result, u32 a1);
void appResrcFieldVisibleSetting(appResrcUnit_tag *pRes, u8 mode, char param);
void appResrcFieldObjUpdateVisible(appResrcUnit_tag *result, char a1);
u64 *appResrcFieldGetDngFilterTaskID(appResrcUnit_tag *result);
u64 *appResrcFieldGetAttachedNode(appResrcUnit_tag *a0);
s64 appResrcFieldCheckExitTimeDisp(void);
s64 appResrcFieldCheckSyncTimeDisp(void);
s64 appResrcFieldStartHitScript(appResrcUnit_tag *a0, s64 a1, s32 a2);
s64 appResrcFieldCheckHitScriptDone(void);
s64 appResrcFieldFindAnyObject(appResrcFieldObjectKey_tag *a0);
s64 appResrcFieldHitObb(appResrcUnit_tag *a0, _VmathVector3 *a1);
u64 *collectHierarchyRecursive_0(gfdItemArray_tag *result, appResrcCameraProperty_tag *a1, char a3);
void appResrcCameraSetScene(appResrcUnit_tag *pRes, s32 index, s32 sceneId);
void appResrcCameraReetSceneDeffault(s32 sceneId);
gfdNode_tag *appResrcCameraSetPosHelperID(appResrcUnit_tag *a0, appResrcUnit_tag *a1, u32 a2);
s64 appResrcFieldApplyNodeTransform(appResrcUnit_tag *a0, gfdNode_tag *a1, f32 *a2);
s64 appResrcFieldSetNodeTransform(appResrcUnit_tag *a0, gfdNode_tag *a1);
s64 appResrcScriptExec(appResrcUnit_tag *result, u32 a1);
bool appResrcScriptCheckExec(appResrcUnit_tag *a0);
bool appResrcFieldCheckScriptExec(resrcTaskWork_tag *a0);
void appResrcFieldClearScriptExec(resrcTaskWork_tag *a0);
gfdLight_tag *appResrcLightCreate(appResrcUnit_tag *pRes, u32 type);
void appResrcLightDestroy(appResrcRecord_tag *a0);
gfdLight_tag *appResrcLightGet(appResrcUnit_tag *a0);
void appResrcLightEnable(appResrcUnit_tag *a0, char a1);
s64 appResrcMovieSetLoop(appResrcUnit_tag *result, char a1);
void appResrcMovieSetABLoop(appResrcMovie_tag *a0, s32 a1, s32 a2, char a3);
s64 appResrcMoviePlay(appResrcUnit_tag *result);
s64 appResrcMovieStop(appResrcUnit_tag *result);
s64 appResrcMovieReset(appResrcUnit_tag *result);
u64 *appResrcMoviePause(appResrcUnit_tag *result);
void appResrcMovieSetFlag(appResrcUnit_tag *a0, char a1);
s64 appResrcMovieGetSeekState(appResrcMovieSeek_tag *a0);
s64 appResrcMovieIsEnd(appResrcMovie_tag *a0);
s64 appResrcMovieGetStateFlag(appResrcMovieState_tag *a0);
bool appResrcMovieIsReady(appResrcUnit_tag *a0);
void appResrcMovieSetupMovieTexture(appResrcUnit_tag *pRes, s32 texIndex);
s64 appResrcMovieLinkField(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
s64 appResrcMovieGetPlayerId(appResrcUnit_tag *a0);
void appResrcMovieSeekStart(appResrcMovie_tag *a0, s32 a1);
void appResrcMovieSetSpeed(appResrcUnit_tag *a0, s32 a1, s32 a2);
void appResrcMovieSetStartFrame(appResrcMovie_tag *a0, s32 a1);
s64 appResrcMovieGetFrame(appResrcMovie_tag *a0);
s64 appResrcMovieGetFrameTotal(appResrcMovie_tag *a0);
s64 appResrcMovieSeekPrepare(appResrcMovie_tag *a0);
s64 appResrcMovieStart(appResrcMovie_tag *a0);
void appResrcSetFlag4_0(appResrcFlags_tag *a0, char a1);
s64 appResrcSetHold(appResrcUnit_tag *a0, char a1);
s64 appResrcGetHold(appResrcUnit_tag *a0);
s64 appResrcHoldSetFlag8(appResrcUnit_tag *a0, char a1);
s64 appResrcHoldGetFlag8(appResrcHoldFlags_tag *a0);
s64 appResrcHoldSetFlag80(appResrcUnit_tag *a0, char a1);
s64 appResrcHoldSetFlag100(appResrcUnit_tag *a0, char a1);
bool appResrcCheckSceneRegistered(appResrcSceneObject_tag *a0);
s64 appResrcHoldSetParam(appResrcUnit_tag *a0, s32 a1);
s64 appResrcGetParam(appResrcParamHold_tag *a0);
s64 appResrcUpdateTaskUpdate(gfdTask_tag *id, long double deltaTime);
s64 appResrcUpdateTaskShutdown(gfdTask_tag *a0);
void appResrcUpdateTaskQueue(gfdTask_tag *id);
s64 appResrcHoldPrepareLoad(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_modelPersona(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_modelNpc(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_modelEnemy(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_modelSym(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_effect(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_fieldMng(appResrcUnit_tag *a0);
s64 appResrcMovePendingToActive(appResrcPendingHold_tag *a0);
appResrcUnit_tag *appResrcRequest_fieldObj(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_environment(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_weapon(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_item(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_texture(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_sprite(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_camera(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_eva(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_spline(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_movie(appResrcUnit_tag *a0);
appResrcUnit_tag *appResrcRequest_script(appResrcUnit_tag *a0);
s64 appResrcHoldLoadPak(appResrcLoadHold_tag *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 appResrcHoldCreateNode(appResrcNodeHold_tag *a0);
appResrcUnit_tag *appResrcRequest_modelParty(appResrcUnit_tag *a0);
gfdItemArray_tag *appResrcCopyItemArray(appResrcUnit_tag *a0, appResrcItemArraySrc_tag *a1);
u64 *appResrcGetLookAtWork(appResrcUnit_tag *a0);
void modelUILoad(appResrcModelUi_tag *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void appResrcUpdate_modelPersona(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_modelEnemy(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_modelSym(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_effect(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_fieldMng(appResrcUnit_tag *a0);
s64 appResrcUpdate_field(appResrcUnit_tag *result);
void appResrcUpdate_fieldObj(appResrcUnit_tag *a0, f32 a1);
void appResrcUpdate_environment(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_weapon(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcMeshUpdateLoad(appResrcMesh_tag *a0);
void appResrcUpdate_texture(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_sprite(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_camera(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_eva(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_spline(appResrcUnit_tag *pRes, f32 deltaTime);
void appResrcUpdate_movie(appResrcUnit_tag *pRes, f32 deltaTime);
s64 appResrcUpdate_script(appResrcUnit_tag *result);
void appResrcUpdate_evtcmr(appResrcUnit_tag *pRes, f32 deltaTime);
s64 appResrcFieldObjectSync(appResrcFieldObjectSource_tag *a0);
gfdNode_tag *appResrcStoreLookAtTranslate(gfdNode_tag *result);
s64 appResrcApplyLookAtTranslate(appResrcUnit_tag *a0);
void appResrcReleaseMeshAnim(appResrcMeshAnimRef_tag *a0);
void appMatrix4InvertCofactor(appResrcMatrix4Dst_tag *a0, appResrcMatrix4Src_tag *a1);
s64 appResrcGetFrameDiff(appResrcFrameSrcA_tag *a0, appResrcFrameSrcB_tag *a1);
s64 appResrcFieldObjectCreate(appResrcMng_tag *a0, s64 a1, void *a3, s64 a4);
void request_obj_init(appResrcUnit_tag *result);
s64 appResrcSlotSet(appResrcSlotTable_tag *a0, appResrcSlotReq_tag *a1);
s64 appResrcReqFlagApplyB(appResrcReqFlag_tag *a0);
void appResrcFieldObjRandomEffect(gfdEPL_tag *pEpl, appResrcTimer_tag *a1);
void appResrcFieldMngBoxObj_setupFlag(appResrcFieldObject_tag *pObj);
appResrcQueueEntry_tag *appResrcQueueRequestInsert(char *filename, void *init_func, void *check_func, void *exit_func, void *usrdata, s32 insert_idx);
void request_fbn_init(appResrcQueueEntry_tag *pQueue);
s64 request_fbn_check(s64 a0, appResrcSlotReq_tag *a1, f64 a2);
s64 appResrcReqFlagApplyExit(appResrcReqFlag_tag *a0);
s64 appResrcTexReadStart(appResrcReqSlot_tag *a0);
s64 appResrcTexReadFinish(s64 a0, appResrcReqSlot_tag *a1);
s64 appResrcReqFlagApplyA(appResrcReqA_tag *a0);
void request_field_init(appResrcQueueEntry_tag *pQueue);
s64 request_field_check(s64 a0, appResrcFieldCheckArg_tag *a1);
void request_field_exit(appResrcQueueEntry_tag *pQueue);
void request_disp_field_init(appResrcQueueEntry_tag *pQueue);
s64 request_disp_field_check(s64 a0, appResrcDispFieldCheckArg_tag *a1);
void request_disp_field_exit(appResrcQueueEntry_tag *pQueue);
void moviePlayerDrawCB(void *data, void *userdata);
s64 appResrcRemoveModelParty(appResrcUnit_tag *a0);
s64 appResrcDestroyModel(appResrcUnit_tag *a0);
s64 appResrcDestroyFieldObject(appResrcUnit_tag *a0);
s64 appResrcDestroyField(appResrcUnit_tag *a0);
s64 appResrcDestroyFieldUnit(appResrcUnit_tag *a0);
void appResrcRemove_effect(appResrcEffect_tag *a0);
s64 appResrcRemove_fieldMng(appResrcUnit_tag *a0);
gfdItemArray_tag *appResrcRemove_field(appResrcUnit_tag *a0);
s64 appResrcRemove_fieldObj(appResrcUnit_tag *a0);
s64 appResrcRemove_environment(appResrcUnit_tag *a0);
gfdNode_tag *appResrcRemove_weapon(appResrcUnit_tag *a0);
s64 appResrcRemove_item(appResrcUnit_tag *a0);
s64 appResrcRemove_texture(appResrcUnit_tag *a0);
s64 appResrcRemove_sprite(appResrcUnit_tag *a0);
gfdNode_tag *appResrcRemove_camera(appResrcUnit_tag *a0);
gfdTask_tag *appResrcRemove_eva(appResrcUnit_tag *a0);
fldCurve_tag *appResrcRemove_spline(appResrcSpline_tag *a0);
s64 appResrcRemove_movie(appResrcUnit_tag *result);
void appFreeBuffer2E8(appResrcObjBuf_tag *a0);
void appResrcPakFileFree(appResrcObjPak_tag *a0);
s64 appResrcObjListRemove(appResrcObjList_tag *a0);
s64 removeLookatHandleDelayed(s64 a1);
s64 appResrcMovieTaskUpdate(gfdTask_tag *a0, f32 a1);
s64 appResrcTaskWorkFree(gfdTask_tag *a0);
void appResrcFieldObjectAnimReset(appResrcFieldObjectAnim_tag *a0);
s64 appResrcTableFind(s64 a1, s64 a1_);
s64 appResrcReturnTrue(void);
void appResrcNop_0(void);
s64 appResrcTexReadTaskCreate(gfdTask_tag *a0, s64 a1, s32 a2, s32 a3, s32 a4, char a5);
s64 appResrcFieldTexLoadUpdate(appResrcFieldTexTask_tag *a0);
s64 appFreeWorkDataB(gfdTask_tag *a0);
bool appResrcTexReadIsDone(appResrcTexRead_tag *a0);
void appResrcTexReadRelease(appResrcTexReadRel_tag *a0);
gfdItemArray_tag *appResrcClearTextureArray(s64 a1, s32 a1_);
s64 appResrcTexturePakLoadJob(gfdJobWork_tag *a0);
#ifdef __cplusplus
}
#endif
