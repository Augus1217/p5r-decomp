#pragma once

#include "types.h"
#include "forward.h"

struct shdModelUIDefCamPos_tag
{
    s64 posXY;
    s32 posZ;
    u8 extraData[35308];
};
SIZE_ASSERT(shdModelUIDefCamPos_tag, 35320);
OFFSET_ASSERT(shdModelUIDefCamPos_tag, posXY, 0);
OFFSET_ASSERT(shdModelUIDefCamPos_tag, posZ, 8);
OFFSET_ASSERT(shdModelUIDefCamPos_tag, extraData, 12);

struct shdModelUIHandle2_tag
{
    u8 header[72];
    s64 pWork;
};
SIZE_ASSERT(shdModelUIHandle2_tag, 80);
OFFSET_ASSERT(shdModelUIHandle2_tag, header, 0);
OFFSET_ASSERT(shdModelUIHandle2_tag, pWork, 72);

struct shdModelUIHandleVisible_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(shdModelUIHandleVisible_tag, 80);
OFFSET_ASSERT(shdModelUIHandleVisible_tag, unk0, 0);
OFFSET_ASSERT(shdModelUIHandleVisible_tag, pWork, 72);

struct shdModelUIHandle_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(shdModelUIHandle_tag, 80);
OFFSET_ASSERT(shdModelUIHandle_tag, unk0, 0);
OFFSET_ASSERT(shdModelUIHandle_tag, pWork, 72);

struct shdModelUIMeshAnime_tag
{
    u8 flags[4];
    u8 pad_4[4];
    s64 unk4;
    u8 pMesh[4];
    u8 pad_14[4];
    s64 unk10;
    u8 unk18[32];
    s64 pUser;
    s64 unk40;
};
SIZE_ASSERT(shdModelUIMeshAnime_tag, 80);
OFFSET_ASSERT(shdModelUIMeshAnime_tag, flags, 0);
OFFSET_ASSERT(shdModelUIMeshAnime_tag, unk4, 8);
OFFSET_ASSERT(shdModelUIMeshAnime_tag, pMesh, 16);
OFFSET_ASSERT(shdModelUIMeshAnime_tag, unk10, 24);
OFFSET_ASSERT(shdModelUIMeshAnime_tag, unk18, 32);
OFFSET_ASSERT(shdModelUIMeshAnime_tag, pUser, 64);
OFFSET_ASSERT(shdModelUIMeshAnime_tag, unk40, 72);

struct shdModelUIQuat_tag
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
SIZE_ASSERT(shdModelUIQuat_tag, 16);
OFFSET_ASSERT(shdModelUIQuat_tag, x, 0);
OFFSET_ASSERT(shdModelUIQuat_tag, y, 4);
OFFSET_ASSERT(shdModelUIQuat_tag, z, 8);
OFFSET_ASSERT(shdModelUIQuat_tag, w, 12);

struct shdModelUIWork3_tag
{
    u8 unk0[736];
    s64 pMeshState;
};
SIZE_ASSERT(shdModelUIWork3_tag, 744);
OFFSET_ASSERT(shdModelUIWork3_tag, unk0, 0);
OFFSET_ASSERT(shdModelUIWork3_tag, pMeshState, 736);

#ifdef __cplusplus
extern "C" {
#endif
s64 shdModelUIProc(shdModelUIHandle_tag *a0, __n128 a1, int16x4_t a3, f64 a4, f64 a5);
void shdModelUIDelete(gfdTask_tag *id);
gfdTask_tag *shdModelUIStart(gfdTask_tag *parent);
void shdModelUIEnd(gfdTask_tag *id);
void shdModelUILoadStart(gfdTask_tag *id, char *mFileName, u32 mColor, char *mLineFileName, u32 mLineColor, char *mAnimePackName, char *aFileName, u32 animeNum);
char shdModelUILoadSync(gfdTask_tag *id);
void shdModelUIDataLoad(s64 a0, s32 a1, s64 a2, s16 a3, shdModelUIWork3_tag *a4);
void shdModelUICloneStart(gfdTask_tag *id, gfdMesh_tag *pMainMesh, u32 mColor, gfdMesh_tag *pLineMesh, u32 mLineColor, void *pAnimeData, s32 aAnimeSize, u32 animeNum);
char shdModelUICloneSync(gfdTask_tag *id);
void shdModelUIRegist(gfdTask_tag *id);
void mUICameraUpdate(f32 *result, u32 *a1, f64 a3, f64 a4, f64 a5, f64 a6);
char shdModelUIRegistSync(gfdTask_tag *id);
void modelUIClear(shdModelUIHandle_tag *a0);
s64 shdModelUIAnimeSet(shdModelUIHandle_tag *a0, s32 a1, int16x4_t a2);
void mUIAnimationEnd(void *a1, void *a1_, s64 a3);
s64 shdModelUIAnimeSetEnd(shdModelUIMeshAnime_tag *a0, s64 a1);
char shdModelUIAnimeSync(gfdTask_tag *id);
bool shdModelUICheckMotionEnd(shdModelUIHandle_tag *a0);
s64 shdModelUICheckAnimeNearEnd(shdModelUIHandle_tag *a0);
void shdModelUIAnimeStartImd(gfdTask_tag *id, s32 animeID);
s64 shdModelUIGetAnimeFlag(shdModelUIHandle_tag *a0, s32 a1);
void modelUISetVisible(shdModelUIHandle_tag *a0, char a1);
s64 shdModelUICheckVisible(shdModelUIHandleVisible_tag *a0);
void shdModelUIMaskStart(void);
void shdModelUIMaskEnd(void);
void shdModelUISetDefCameraMain(void);
s64 shdModelUISetDefCamera(f64 a1, f64 a1_, f64 a3, f64 a4);
void modelUICameraSet(s32 a0, f32 a1, f32 a2, f32 a3, f64 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void shdModelUIGetDefCameraPos(shdModelUIDefCamPos_tag *a0);
void shdModelUISetPos(shdModelUIHandle2_tag *a0, u32 *a1);
void shdModelUISetGeometryVisibleByNodeName(gfdMesh_tag *pMesh, char *pNodeName, char visible);
s64 shdModelUIGetNodeMatrix(gfdMesh_tag *a0, char *pNodeName, _VmathMatrix4 *pOut);
s64 shdModelUIGetCameraRot(u32 a0, f32 *a1, shdModelUIQuat_tag *a2);
s64 shdModelUIGetPatternData(shdModelUIHandle_tag *a0, char a1);
void shdModelUIAnimePlay(shdModelUIMeshAnime_tag *a0, u32 a1);
s64 mUIModelUpdate(void *a1);
void shdModelUIRenderBeforeCallback(void *pData, void *pUserdata);
void shdModelUIRenderAfterCallback(void *pData, void *pUserdata);
#ifdef __cplusplus
}
#endif
