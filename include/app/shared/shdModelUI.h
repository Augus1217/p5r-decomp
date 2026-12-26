#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
union __n64
{
    u64 n64_u64[1]; ///< 0x0
    u32 n64_u32[2]; ///< 0x0
    u16 n64_u16[4]; ///< 0x0
    u8 n64_u8[8]; ///< 0x0
    s64 n64_i64[1]; ///< 0x0
    s32 n64_i32[2]; ///< 0x0
    s16 n64_i16[4]; ///< 0x0
    s8 n64_i8[8]; ///< 0x0
    f32 n64_f32[2]; ///< 0x0
    f64 n64_f64[1]; ///< 0x0
};
SIZE_ASSERT(__n64, 8);
OFFSET_ASSERT(__n64, n64_u64, 0);
OFFSET_ASSERT(__n64, n64_u32, 0);
OFFSET_ASSERT(__n64, n64_u16, 0);
OFFSET_ASSERT(__n64, n64_u8, 0);
OFFSET_ASSERT(__n64, n64_i64, 0);
OFFSET_ASSERT(__n64, n64_i32, 0);
OFFSET_ASSERT(__n64, n64_i16, 0);
OFFSET_ASSERT(__n64, n64_i8, 0);
OFFSET_ASSERT(__n64, n64_f32, 0);
OFFSET_ASSERT(__n64, n64_f64, 0);

/// Size 0x50.
typedef struct cmpBGMaskState_tag
{
    u8 unk0[72]; ///< 0x0
    cmpBGModel *pModel; ///< 0x48
} cmpBGMaskState;
SIZE_ASSERT(cmpBGMaskState, 80);
OFFSET_ASSERT(cmpBGMaskState, unk0, 0);
OFFSET_ASSERT(cmpBGMaskState, pModel, 72);

/// Size 0x80.
typedef struct cmpBGModel_tag
{
    u8 unk0[112]; ///< 0x0
    s32 modelId; ///< 0x70
    s32 posX; ///< 0x74
    s32 posY; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
} cmpBGModel;
SIZE_ASSERT(cmpBGModel, 128);
OFFSET_ASSERT(cmpBGModel, unk0, 0);
OFFSET_ASSERT(cmpBGModel, modelId, 112);
OFFSET_ASSERT(cmpBGModel, posX, 116);
OFFSET_ASSERT(cmpBGModel, posY, 120);
OFFSET_ASSERT(cmpBGModel, unk7c, 124);

/// Size 0x89F8.
typedef struct shdModelUIDefCamPos_tag
{
    s64 posXY; ///< 0x0
    s32 posZ; ///< 0x8
    u8 extraData[35308]; ///< 0xC
} shdModelUIDefCamPos;
SIZE_ASSERT(shdModelUIDefCamPos, 35320);
OFFSET_ASSERT(shdModelUIDefCamPos, posXY, 0);
OFFSET_ASSERT(shdModelUIDefCamPos, posZ, 8);
OFFSET_ASSERT(shdModelUIDefCamPos, extraData, 12);

/// Size 0x50.
typedef struct shdModelUIHandle2_tag
{
    u8 header[72]; ///< 0x0
    s64 pWork; ///< 0x48
} shdModelUIHandle2;
SIZE_ASSERT(shdModelUIHandle2, 80);
OFFSET_ASSERT(shdModelUIHandle2, header, 0);
OFFSET_ASSERT(shdModelUIHandle2, pWork, 72);

/// Size 0x50.
typedef struct shdModelUIHandleVisible_tag
{
    u8 unk0[72]; ///< 0x0
    shdModelUIWork3 *pWork; ///< 0x48
} shdModelUIHandleVisible;
SIZE_ASSERT(shdModelUIHandleVisible, 80);
OFFSET_ASSERT(shdModelUIHandleVisible, unk0, 0);
OFFSET_ASSERT(shdModelUIHandleVisible, pWork, 72);

/// Size 0x50.
typedef struct shdModelUIHandle_tag
{
    u8 unk0[72]; ///< 0x0
    shdModelUIWork3 *pWork; ///< 0x48
} shdModelUIHandle;
SIZE_ASSERT(shdModelUIHandle, 80);
OFFSET_ASSERT(shdModelUIHandle, unk0, 0);
OFFSET_ASSERT(shdModelUIHandle, pWork, 72);

/// Size 0x50.
typedef struct shdModelUIMeshAnime_tag
{
    u8 flags[4]; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    s64 unk4; ///< 0x8
    u8 pMesh[4]; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    s64 unk10; ///< 0x18
    u8 unk18[32]; ///< 0x20
    s64 pUser; ///< 0x40
    s64 unk40; ///< 0x48
} shdModelUIMeshAnime;
SIZE_ASSERT(shdModelUIMeshAnime, 80);
OFFSET_ASSERT(shdModelUIMeshAnime, flags, 0);
OFFSET_ASSERT(shdModelUIMeshAnime, unk4, 8);
OFFSET_ASSERT(shdModelUIMeshAnime, pMesh, 16);
OFFSET_ASSERT(shdModelUIMeshAnime, unk10, 24);
OFFSET_ASSERT(shdModelUIMeshAnime, unk18, 32);
OFFSET_ASSERT(shdModelUIMeshAnime, pUser, 64);
OFFSET_ASSERT(shdModelUIMeshAnime, unk40, 72);

/// Size 0x10.
typedef struct shdModelUIQuat_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 w; ///< 0xC
} shdModelUIQuat;
SIZE_ASSERT(shdModelUIQuat, 16);
OFFSET_ASSERT(shdModelUIQuat, x, 0);
OFFSET_ASSERT(shdModelUIQuat, y, 4);
OFFSET_ASSERT(shdModelUIQuat, z, 8);
OFFSET_ASSERT(shdModelUIQuat, w, 12);

/// Size 0x2E8.
typedef struct shdModelUIWork3_tag
{
    u8 unk0[736]; ///< 0x0
    s64 pMeshState; ///< 0x2E0
} shdModelUIWork3;
SIZE_ASSERT(shdModelUIWork3, 744);
OFFSET_ASSERT(shdModelUIWork3, unk0, 0);
OFFSET_ASSERT(shdModelUIWork3, pMeshState, 736);

#ifdef __cplusplus
extern "C" {
#endif
s64 shdModelUIProc(shdModelUIHandle *a0, __n128 a1, int16x4_t a3, f64 a4, f64 a5) HIDDEN;
void shdModelUIDelete(gfdTask *id) HIDDEN;
gfdTask *shdModelUIStart(gfdTask *parent);
void shdModelUIEnd(gfdTask *id);
void shdModelUILoadStart(gfdTask *id, char *mFileName, u32 mColor, char *mLineFileName, u32 mLineColor, char *mAnimePackName, char *aFileName, u32 animeNum);
char shdModelUILoadSync(gfdTask *id);
void shdModelUIDataLoad(s64 a0, s32 a1, s64 a2, s16 a3, shdModelUIWork3 *a4);
void shdModelUICloneStart(gfdTask *id, gfdMesh *pMainMesh, u32 mColor, gfdMesh *pLineMesh, u32 mLineColor, void *pAnimeData, s32 aAnimeSize, u32 animeNum);
char shdModelUICloneSync(gfdTask *id);
void shdModelUIRegist(gfdTask *id);
void mUICameraUpdate(f32 *result, u32 *a1);
char shdModelUIRegistSync(gfdTask *id);
void modelUIClear(shdModelUIHandle *a0);
s64 shdModelUIAnimeSet(shdModelUIHandle *a0, s32 a1);
void mUIAnimationEnd(void *a1, void *a2, s64 a3);
s64 shdModelUIAnimeSetEnd(shdModelUIMeshAnime *a0, s64 a1);
char shdModelUIAnimeSync(gfdTask *id);
bool shdModelUICheckMotionEnd(shdModelUIHandle *a0);
s32 shdModelUICheckAnimeNearEnd(shdModelUIHandle *a0);
void shdModelUIAnimeStartImd(gfdTask *id, s32 animeID);
s32 shdModelUIGetAnimeFlag(shdModelUIHandle *a0, s32 a1);
void modelUISetVisible(shdModelUIHandle *a0, char a1);
s32 shdModelUICheckVisible(shdModelUIHandleVisible *a0);
void shdModelUIMaskStart(void);
void shdModelUIMaskEnd(void);
void cmpBGSetColor(cmpBGMaskState *bg, u32 rgba);
void shdModelUISetDefCameraMain(void);
s64 shdModelUISetDefCamera(f64 a1, f64 a2, f64 a3, f64 a4);
void modelUICameraSet(s32 id, f32 x, f32 y, f32 z, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void shdModelUIGetDefCameraPos(shdModelUIDefCamPos *pPos);
void shdModelUISetPos(shdModelUIHandle2 *a0, u32 *a1);
void shdModelUISetGeometryVisibleByNodeName(gfdMesh *pMesh, char *pNodeName, char visible);
s32 shdModelUIGetNodeMatrix(gfdMesh *a0, char *pNodeName, _VmathMatrix4 *pOut);
s64 shdModelUIGetCameraRot(u32 a0, f32 *a1, shdModelUIQuat *a2);
s64 shdModelUIGetPatternData(shdModelUIHandle *a0, char a1);
void shdModelUIAnimePlay(shdModelUIMeshAnime *a0, u32 a1);
s64 mUIModelUpdate(void *a1);
void shdModelUIRenderBeforeCallback(void *pData, void *pUserdata) HIDDEN;
void shdModelUIRenderAfterCallback(void *pData, void *pUserdata) HIDDEN;
#ifdef __cplusplus
}
#endif
