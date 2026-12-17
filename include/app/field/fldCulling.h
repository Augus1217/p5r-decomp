#pragma once

#include "types.h"
#include "forward.h"

struct fldCullingFlags_tag
{
    u8 unk0[8];
    s32 maxCount;
};
SIZE_ASSERT(fldCullingFlags_tag, 12);
OFFSET_ASSERT(fldCullingFlags_tag, unk0, 0);
OFFSET_ASSERT(fldCullingFlags_tag, maxCount, 8);

struct fldCullingLightPlane_tag
{
    f32 normalX;
    f32 normalY;
    f32 normalZ;
    u8 unkc[4];
    f32 distance;
    u8 unk14[4];
};
SIZE_ASSERT(fldCullingLightPlane_tag, 24);
OFFSET_ASSERT(fldCullingLightPlane_tag, normalX, 0);
OFFSET_ASSERT(fldCullingLightPlane_tag, normalY, 4);
OFFSET_ASSERT(fldCullingLightPlane_tag, normalZ, 8);
OFFSET_ASSERT(fldCullingLightPlane_tag, unkc, 12);
OFFSET_ASSERT(fldCullingLightPlane_tag, distance, 16);
OFFSET_ASSERT(fldCullingLightPlane_tag, unk14, 20);

struct fldCullingMeshItem_tag
{
    u8 unk0[16];
    s32 flags;
};
SIZE_ASSERT(fldCullingMeshItem_tag, 20);
OFFSET_ASSERT(fldCullingMeshItem_tag, unk0, 0);
OFFSET_ASSERT(fldCullingMeshItem_tag, flags, 16);

struct fldCullingMeshTarget_tag
{
    s64 pRes;
    s64 pNode;
};
SIZE_ASSERT(fldCullingMeshTarget_tag, 16);
OFFSET_ASSERT(fldCullingMeshTarget_tag, pRes, 0);
OFFSET_ASSERT(fldCullingMeshTarget_tag, pNode, 8);

struct fldCullingOcclusionBox_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkc[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk1c[4];
    f32 axisX;
    f32 axisY;
    f32 axisZ;
    u8 unk2c[4];
    f32 sizeX;
    f32 sizeY;
    f32 sizeZ;
    u8 unk3c[4];
    f32 marginX;
    f32 marginY;
    f32 marginZ;
};
SIZE_ASSERT(fldCullingOcclusionBox_tag, 76);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, posX, 0);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, posY, 4);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, posZ, 8);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, unkc, 12);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, scaleX, 16);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, scaleY, 20);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, scaleZ, 24);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, unk1c, 28);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, axisX, 32);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, axisY, 36);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, axisZ, 40);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, unk2c, 44);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, sizeX, 48);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, sizeY, 52);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, sizeZ, 56);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, unk3c, 60);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, marginX, 64);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, marginY, 68);
OFFSET_ASSERT(fldCullingOcclusionBox_tag, marginZ, 72);

struct fldCullingScene_tag
{
    s64 header;
    u8 unk8[3168];
    s64 pSet;
    u8 unkc70[27648];
    s64 pBgMng;
};
SIZE_ASSERT(fldCullingScene_tag, 30840);
OFFSET_ASSERT(fldCullingScene_tag, header, 0);
OFFSET_ASSERT(fldCullingScene_tag, unk8, 8);
OFFSET_ASSERT(fldCullingScene_tag, pSet, 3176);
OFFSET_ASSERT(fldCullingScene_tag, unkc70, 3184);
OFFSET_ASSERT(fldCullingScene_tag, pBgMng, 30832);

struct fldMaskObject_tag
{
    s16 flags;
    u8 unk2[6];
    s64 pNode;
    u8 unk10[128];
    s64 pNext;
    s64 pChild;
};
SIZE_ASSERT(fldMaskObject_tag, 160);
OFFSET_ASSERT(fldMaskObject_tag, flags, 0);
OFFSET_ASSERT(fldMaskObject_tag, unk2, 2);
OFFSET_ASSERT(fldMaskObject_tag, pNode, 8);
OFFSET_ASSERT(fldMaskObject_tag, unk10, 16);
OFFSET_ASSERT(fldMaskObject_tag, pNext, 144);
OFFSET_ASSERT(fldMaskObject_tag, pChild, 152);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCullingBGObjCheck(s64 a1);
s64 fldCullingDungeonCheck(s64 a1);
s64 fldCullingBGMngCallback(appResrcUnit_tag *result);
s64 fldCullingReset(appResrcUnit_tag *result);
void fldCullingApplyMeshCulled(fldCullingScene_tag *a0, fldCullingFlags_tag *a1, void *a2);
void resrcSetVisible(appResrcUnit_tag *pRes, char flag, s32 index);
s64 fldCullingCharaFlag102(s64 a1);
char charaResrcCulling(appResrcUnit_tag *pRes, u16 flag);
s64 fldCullingCharaFlag208(s64 a1);
void fldCullingMeshSubmit(fldCullingMeshItem_tag *a0);
void fldCullingSyncCallback(void);
s64 fldCullingMeshEffect(fldCullingMeshTarget_tag *a0);
s64 fldCullingFieldCheck(s64 a1);
void fldCullingBGMaskSetup(appResrcUnit_tag *pRes, void *pData, s32 size);
void fldCullingSetBGRefNode(appResrcUnit_tag *pRes, gfdNode_tag *pNode);
void fldCullingSetEnable(char enable);
void fldCullingUpdateFlag(void);
void fldCullingRequestUpdate(void);
void fldCullingSetFlag(void);
char getProjOBB(collisOBB_tag *pDst, collisOBB_tag *pSrc, _VmathVector3 *pLightVec, fldCullingLightPlane_tag *a3);
void fldCullingNop(void);
void objectHierarchyCulling(fldMaskData_tag *pMask, fldMaskObject_tag *pMaskObj, _VmathVector3 *pEye, _VmathVector3 *pLightVec, _VmathVector3 *pFootPos, char checkEnable, char shadowEnable);
s64 fldCullingBoxOcclusionTest(fldCullingOcclusionBox_tag *a0, f32 a1, f32 a2);
s64 fldCullingResrcSetPaused(appResrcUnit_tag *a0, u64 a1);
#ifdef __cplusplus
}
#endif
