#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct fldCullingFlags_tag
{
    u8 unk0[8]; ///< 0x0
    s32 maxCount; ///< 0x8
} fldCullingFlags_t;
SIZE_ASSERT(fldCullingFlags_t, 12);
OFFSET_ASSERT(fldCullingFlags_t, unk0, 0);
OFFSET_ASSERT(fldCullingFlags_t, maxCount, 8);

/// Size 0x18.
typedef struct fldCullingLightPlane_tag
{
    f32 normalX; ///< 0x0
    f32 normalY; ///< 0x4
    f32 normalZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 distance; ///< 0x10
    u8 unk14[4]; ///< 0x14
} fldCullingLightPlane;
SIZE_ASSERT(fldCullingLightPlane, 24);
OFFSET_ASSERT(fldCullingLightPlane, normalX, 0);
OFFSET_ASSERT(fldCullingLightPlane, normalY, 4);
OFFSET_ASSERT(fldCullingLightPlane, normalZ, 8);
OFFSET_ASSERT(fldCullingLightPlane, unkc, 12);
OFFSET_ASSERT(fldCullingLightPlane, distance, 16);
OFFSET_ASSERT(fldCullingLightPlane, unk14, 20);

/// Size 0x14.
typedef struct fldCullingMeshItem_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
} fldCullingMeshItem;
SIZE_ASSERT(fldCullingMeshItem, 20);
OFFSET_ASSERT(fldCullingMeshItem, unk0, 0);
OFFSET_ASSERT(fldCullingMeshItem, flags, 16);

/// Size 0x10.
typedef struct fldCullingMeshTarget_tag
{
    s64 pRes; ///< 0x0
    s64 pNode; ///< 0x8
} fldCullingMeshTarget;
SIZE_ASSERT(fldCullingMeshTarget, 16);
OFFSET_ASSERT(fldCullingMeshTarget, pRes, 0);
OFFSET_ASSERT(fldCullingMeshTarget, pNode, 8);

/// Size 0x4C.
typedef struct fldCullingOcclusionBox_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
    f32 scaleZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 axisX; ///< 0x20
    f32 axisY; ///< 0x24
    f32 axisZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 sizeX; ///< 0x30
    f32 sizeY; ///< 0x34
    f32 sizeZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 marginX; ///< 0x40
    f32 marginY; ///< 0x44
    f32 marginZ; ///< 0x48
} fldCullingOcclusionBox;
SIZE_ASSERT(fldCullingOcclusionBox, 76);
OFFSET_ASSERT(fldCullingOcclusionBox, posX, 0);
OFFSET_ASSERT(fldCullingOcclusionBox, posY, 4);
OFFSET_ASSERT(fldCullingOcclusionBox, posZ, 8);
OFFSET_ASSERT(fldCullingOcclusionBox, unkc, 12);
OFFSET_ASSERT(fldCullingOcclusionBox, scaleX, 16);
OFFSET_ASSERT(fldCullingOcclusionBox, scaleY, 20);
OFFSET_ASSERT(fldCullingOcclusionBox, scaleZ, 24);
OFFSET_ASSERT(fldCullingOcclusionBox, unk1c, 28);
OFFSET_ASSERT(fldCullingOcclusionBox, axisX, 32);
OFFSET_ASSERT(fldCullingOcclusionBox, axisY, 36);
OFFSET_ASSERT(fldCullingOcclusionBox, axisZ, 40);
OFFSET_ASSERT(fldCullingOcclusionBox, unk2c, 44);
OFFSET_ASSERT(fldCullingOcclusionBox, sizeX, 48);
OFFSET_ASSERT(fldCullingOcclusionBox, sizeY, 52);
OFFSET_ASSERT(fldCullingOcclusionBox, sizeZ, 56);
OFFSET_ASSERT(fldCullingOcclusionBox, unk3c, 60);
OFFSET_ASSERT(fldCullingOcclusionBox, marginX, 64);
OFFSET_ASSERT(fldCullingOcclusionBox, marginY, 68);
OFFSET_ASSERT(fldCullingOcclusionBox, marginZ, 72);

/// Size 0x7878.
typedef struct fldCullingScene_tag
{
    s64 header; ///< 0x0
    u64 *gridTable[396]; ///< 0x8
    s64 pSet; ///< 0xC68
    u8 unkc70[27648]; ///< 0xC70
    s64 pBgMng; ///< 0x7870
} fldCullingScene;
SIZE_ASSERT(fldCullingScene, 30840);
OFFSET_ASSERT(fldCullingScene, header, 0);
OFFSET_ASSERT(fldCullingScene, gridTable, 8);
OFFSET_ASSERT(fldCullingScene, pSet, 3176);
OFFSET_ASSERT(fldCullingScene, unkc70, 3184);
OFFSET_ASSERT(fldCullingScene, pBgMng, 30832);

/// Size 0xA0.
typedef struct fldMaskObject_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pNode; ///< 0x8
    u8 unk10[128]; ///< 0x10
    s64 pNext; ///< 0x90
    s64 pChild; ///< 0x98
} fldMaskObject_t;
SIZE_ASSERT(fldMaskObject_t, 160);
OFFSET_ASSERT(fldMaskObject_t, flags, 0);
OFFSET_ASSERT(fldMaskObject_t, unk2, 2);
OFFSET_ASSERT(fldMaskObject_t, pNode, 8);
OFFSET_ASSERT(fldMaskObject_t, unk10, 16);
OFFSET_ASSERT(fldMaskObject_t, pNext, 144);
OFFSET_ASSERT(fldMaskObject_t, pChild, 152);

#ifdef __cplusplus
extern "C" {
#endif
char fldCullingBGObjCheck(appResrcUnit *pRes);
s64 fldCullingDungeonCheck(s64 a1);
s64 fldCullingBGMngCallback(appResrcUnit *result);
s64 fldCullingReset(appResrcUnit *result);
void fldCullingApplyMeshCulled(fldCullingScene *a0, fldCullingFlags_t *a1, void *a2);
void resrcSetVisible(appResrcUnit *pRes, char flag, s32 index);
char fldCullingCharaFlag102(appResrcUnit *pRes);
char charaResrcCulling(appResrcUnit *pRes, u16 flag);
char fldCullingCharaFlag208(appResrcUnit *pRes);
void fldCullingMeshSubmit(fldCullingMeshItem *a0);
void fldCullingSyncCallback(void) HIDDEN;
s64 fldCullingMeshEffect(fldCullingMeshTarget *a0) HIDDEN;
s64 fldCullingFieldCheck(s64 a1);
void fldCullingBGMaskSetup(appResrcUnit *pRes, void *pData, s32 size);
void fldCullingSetBGRefNode(appResrcUnit *pRes, gfdNode *pNode);
void fldCullingSetEnable(char enable);
void fldCullingUpdateFlag(void);
void fldCullingRequestUpdate(void);
void fldCullingSetFlag(void);
char getProjOBB(collisOBB_t *pDst, collisOBB_t *pSrc, _VmathVector3 *pLightVec, fldCullingLightPlane *a3);
void fldCullingNop(void);
void objectHierarchyCulling(fldMaskData_t *pMask, fldMaskObject_t *pMaskObj, _VmathVector3 *pEye, _VmathVector3 *pLightVec, _VmathVector3 *pFootPos, char checkEnable, char shadowEnable) HIDDEN;
s32 fldCullingBoxOcclusionTest(fldCullingOcclusionBox *a0, f32 a1, f32 a2);
void fldCullingResrcSetPaused(appResrcUnit *pRes, u32 paused);
extern u8 fldCullingFlags HIDDEN;
#ifdef __cplusplus
}
#endif
