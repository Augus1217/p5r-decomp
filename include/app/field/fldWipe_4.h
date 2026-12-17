#pragma once

#include "types.h"
#include "forward.h"

struct fldScrWipeVelvet_tag
{
    PAK_FILE *pPakFile;
    u8 unk8[80];
    s64 pMem;
    gfdTexture_tag *pTexture;
    u8 unk68[30];
    u8 pad_86[2];
};
SIZE_ASSERT(fldScrWipeVelvet_tag, 136);
OFFSET_ASSERT(fldScrWipeVelvet_tag, pPakFile, 0);
OFFSET_ASSERT(fldScrWipeVelvet_tag, unk8, 8);
OFFSET_ASSERT(fldScrWipeVelvet_tag, pMem, 88);
OFFSET_ASSERT(fldScrWipeVelvet_tag, pTexture, 96);
OFFSET_ASSERT(fldScrWipeVelvet_tag, unk68, 104);

struct fldWipeColor_tag
{
    u8 unk0[128];
    s32 color;
};
SIZE_ASSERT(fldWipeColor_tag, 132);
OFFSET_ASSERT(fldWipeColor_tag, unk0, 0);
OFFSET_ASSERT(fldWipeColor_tag, color, 128);

struct fldWipeDoorLoadChained_tag
{
    s64 pPak;
    u8 unk8[126];
    u8 pad_86[2];
};
SIZE_ASSERT(fldWipeDoorLoadChained_tag, 136);
OFFSET_ASSERT(fldWipeDoorLoadChained_tag, pPak, 0);
OFFSET_ASSERT(fldWipeDoorLoadChained_tag, unk8, 8);

struct fldWipeDoorLoadDelayed_tag
{
    s64 pPak;
    u8 unk8[126];
    u8 pad_86[2];
};
SIZE_ASSERT(fldWipeDoorLoadDelayed_tag, 136);
OFFSET_ASSERT(fldWipeDoorLoadDelayed_tag, pPak, 0);
OFFSET_ASSERT(fldWipeDoorLoadDelayed_tag, unk8, 8);

struct fldWipeDoorLoad_tag
{
    s64 pPak;
    u8 unk8[126];
    u8 pad_86[2];
};
SIZE_ASSERT(fldWipeDoorLoad_tag, 136);
OFFSET_ASSERT(fldWipeDoorLoad_tag, pPak, 0);
OFFSET_ASSERT(fldWipeDoorLoad_tag, unk8, 8);

struct fldWipeDrawParam_tag
{
    u8 unk0[8];
    s64 pTex;
};
SIZE_ASSERT(fldWipeDrawParam_tag, 16);
OFFSET_ASSERT(fldWipeDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fldWipeDrawParam_tag, pTex, 8);

struct fldWipeFadeParam_tag
{
    u8 unk0[112];
    f32 time;
    u8 unk74[16];
    u8 flags;
    u8 unk85[1];
    s16 mode;
};
SIZE_ASSERT(fldWipeFadeParam_tag, 136);
OFFSET_ASSERT(fldWipeFadeParam_tag, unk0, 0);
OFFSET_ASSERT(fldWipeFadeParam_tag, time, 112);
OFFSET_ASSERT(fldWipeFadeParam_tag, unk74, 116);
OFFSET_ASSERT(fldWipeFadeParam_tag, flags, 132);
OFFSET_ASSERT(fldWipeFadeParam_tag, unk85, 133);
OFFSET_ASSERT(fldWipeFadeParam_tag, mode, 134);

struct fldWipeIdle_tag
{
    u8 unk0[132];
    u8 stateFlags;
};
SIZE_ASSERT(fldWipeIdle_tag, 133);
OFFSET_ASSERT(fldWipeIdle_tag, unk0, 0);
OFFSET_ASSERT(fldWipeIdle_tag, stateFlags, 132);

struct fldWipeKeyLoadDelayed_tag
{
    s64 pReqPakFile;
    u8 unk8[126];
    u8 pad_86[2];
};
SIZE_ASSERT(fldWipeKeyLoadDelayed_tag, 136);
OFFSET_ASSERT(fldWipeKeyLoadDelayed_tag, pReqPakFile, 0);
OFFSET_ASSERT(fldWipeKeyLoadDelayed_tag, unk8, 8);

struct fldWipeKeyLoad_tag
{
    s64 pReqPakFile;
    u8 unk8[126];
    u8 pad_86[2];
};
SIZE_ASSERT(fldWipeKeyLoad_tag, 136);
OFFSET_ASSERT(fldWipeKeyLoad_tag, pReqPakFile, 0);
OFFSET_ASSERT(fldWipeKeyLoad_tag, unk8, 8);

struct fldWipeResources_tag
{
    s64 pPakFile;
    s64 pName;
    s64 pObject;
    s64 pNode;
    u8 unk20[8];
    s64 pMesh;
    s64 pChildNode;
    u8 unk38[8];
    s64 pSceneMesh;
    s64 pAttachNode;
    u8 unk50[8];
    s64 pHandle;
    s64 pTexName;
    s64 pCamera;
};
SIZE_ASSERT(fldWipeResources_tag, 112);
OFFSET_ASSERT(fldWipeResources_tag, pPakFile, 0);
OFFSET_ASSERT(fldWipeResources_tag, pName, 8);
OFFSET_ASSERT(fldWipeResources_tag, pObject, 16);
OFFSET_ASSERT(fldWipeResources_tag, pNode, 24);
OFFSET_ASSERT(fldWipeResources_tag, unk20, 32);
OFFSET_ASSERT(fldWipeResources_tag, pMesh, 40);
OFFSET_ASSERT(fldWipeResources_tag, pChildNode, 48);
OFFSET_ASSERT(fldWipeResources_tag, unk38, 56);
OFFSET_ASSERT(fldWipeResources_tag, pSceneMesh, 64);
OFFSET_ASSERT(fldWipeResources_tag, pAttachNode, 72);
OFFSET_ASSERT(fldWipeResources_tag, unk50, 80);
OFFSET_ASSERT(fldWipeResources_tag, pHandle, 88);
OFFSET_ASSERT(fldWipeResources_tag, pTexName, 96);
OFFSET_ASSERT(fldWipeResources_tag, pCamera, 104);

struct fldWipeSceneMesh_tag
{
    u8 unk0[80];
    s64 pCameraSet;
};
SIZE_ASSERT(fldWipeSceneMesh_tag, 88);
OFFSET_ASSERT(fldWipeSceneMesh_tag, unk0, 0);
OFFSET_ASSERT(fldWipeSceneMesh_tag, pCameraSet, 80);

struct fldWipeSceneWork_tag
{
    u8 unk0[8];
    s64 pTexture;
    s64 pMesh;
    s64 pNode;
    u8 unk20[8];
    s64 pAnimMesh;
    s64 pChildNode;
    u8 unk38[8];
    fldWipeSceneMesh_tag *pSceneMesh;
    s64 pAttachNode;
    u8 unk50[8];
    s64 unk58;
    s64 unk60;
    s64 pCamera;
    s32 time;
    f32 duration;
    f32 unk78;
    s32 phase;
    u8 unk80[6];
    s16 unk86;
    s32 initFlag;
    u8 pad_8c[4];
};
SIZE_ASSERT(fldWipeSceneWork_tag, 144);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk0, 0);
OFFSET_ASSERT(fldWipeSceneWork_tag, pTexture, 8);
OFFSET_ASSERT(fldWipeSceneWork_tag, pMesh, 16);
OFFSET_ASSERT(fldWipeSceneWork_tag, pNode, 24);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk20, 32);
OFFSET_ASSERT(fldWipeSceneWork_tag, pAnimMesh, 40);
OFFSET_ASSERT(fldWipeSceneWork_tag, pChildNode, 48);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk38, 56);
OFFSET_ASSERT(fldWipeSceneWork_tag, pSceneMesh, 64);
OFFSET_ASSERT(fldWipeSceneWork_tag, pAttachNode, 72);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk50, 80);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk58, 88);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk60, 96);
OFFSET_ASSERT(fldWipeSceneWork_tag, pCamera, 104);
OFFSET_ASSERT(fldWipeSceneWork_tag, time, 112);
OFFSET_ASSERT(fldWipeSceneWork_tag, duration, 116);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk78, 120);
OFFSET_ASSERT(fldWipeSceneWork_tag, phase, 124);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk80, 128);
OFFSET_ASSERT(fldWipeSceneWork_tag, unk86, 134);
OFFSET_ASSERT(fldWipeSceneWork_tag, initFlag, 136);

struct fldWipeTextureCapture_tag
{
    u8 unk0[8];
    s64 pTexture;
    u8 unk10[118];
    u8 pad_86[2];
};
SIZE_ASSERT(fldWipeTextureCapture_tag, 136);
OFFSET_ASSERT(fldWipeTextureCapture_tag, unk0, 0);
OFFSET_ASSERT(fldWipeTextureCapture_tag, pTexture, 8);
OFFSET_ASSERT(fldWipeTextureCapture_tag, unk10, 16);

struct fldWipeTimer_tag
{
    u8 unk0[112];
    s32 state;
    f32 duration;
    u8 unk78[12];
    s16 flags;
    u8 pad_86[2];
};
SIZE_ASSERT(fldWipeTimer_tag, 136);
OFFSET_ASSERT(fldWipeTimer_tag, unk0, 0);
OFFSET_ASSERT(fldWipeTimer_tag, state, 112);
OFFSET_ASSERT(fldWipeTimer_tag, duration, 116);
OFFSET_ASSERT(fldWipeTimer_tag, unk78, 120);
OFFSET_ASSERT(fldWipeTimer_tag, flags, 132);

struct fldWipeUpdateState_tag
{
    u8 unk0[16];
    s64 pMesh;
    u8 unk18[88];
    f32 elapsed;
    u8 unk74[4];
    f32 delta;
    u8 unk7c[8];
    s16 flags;
    s16 mode;
};
SIZE_ASSERT(fldWipeUpdateState_tag, 136);
OFFSET_ASSERT(fldWipeUpdateState_tag, unk0, 0);
OFFSET_ASSERT(fldWipeUpdateState_tag, pMesh, 16);
OFFSET_ASSERT(fldWipeUpdateState_tag, unk18, 24);
OFFSET_ASSERT(fldWipeUpdateState_tag, elapsed, 112);
OFFSET_ASSERT(fldWipeUpdateState_tag, unk74, 116);
OFFSET_ASSERT(fldWipeUpdateState_tag, delta, 120);
OFFSET_ASSERT(fldWipeUpdateState_tag, unk7c, 124);
OFFSET_ASSERT(fldWipeUpdateState_tag, flags, 132);
OFFSET_ASSERT(fldWipeUpdateState_tag, mode, 134);

struct fldWipeVelvet_tag
{
    s64 unk0;
    s64 unk8;
    s64 unk10;
    s64 unk18;
    u8 unk20[8];
    s64 unk28;
    s64 unk30;
    u8 unk38[8];
    s64 unk40;
    s64 unk48;
    u8 unk50[52];
    s16 flags;
    u8 pad_86[2];
};
SIZE_ASSERT(fldWipeVelvet_tag, 136);
OFFSET_ASSERT(fldWipeVelvet_tag, unk0, 0);
OFFSET_ASSERT(fldWipeVelvet_tag, unk8, 8);
OFFSET_ASSERT(fldWipeVelvet_tag, unk10, 16);
OFFSET_ASSERT(fldWipeVelvet_tag, unk18, 24);
OFFSET_ASSERT(fldWipeVelvet_tag, unk20, 32);
OFFSET_ASSERT(fldWipeVelvet_tag, unk28, 40);
OFFSET_ASSERT(fldWipeVelvet_tag, unk30, 48);
OFFSET_ASSERT(fldWipeVelvet_tag, unk38, 56);
OFFSET_ASSERT(fldWipeVelvet_tag, unk40, 64);
OFFSET_ASSERT(fldWipeVelvet_tag, unk48, 72);
OFFSET_ASSERT(fldWipeVelvet_tag, unk50, 80);
OFFSET_ASSERT(fldWipeVelvet_tag, flags, 132);

struct pakWipeVelvetTable_tag
{
    s32 numEntries;
    s32 state;
    u8 unk8[128];
    s32 dataSize;
    u8 unk8c[4];
    s16 version;
    u8 unk92[6];
    s64 pBuf;
    u8 unka0[16];
    s64 pCacheNode;
    u8 unkb8[4];
    s32 result;
    s32 loadCount;
    u8 isWiped;
    u8 unkc5[35];
    s32 slotIndex;
    u8 unkec[4];
    s64 pEntry;
    s64 pTail;
};
SIZE_ASSERT(pakWipeVelvetTable_tag, 256);
OFFSET_ASSERT(pakWipeVelvetTable_tag, numEntries, 0);
OFFSET_ASSERT(pakWipeVelvetTable_tag, state, 4);
OFFSET_ASSERT(pakWipeVelvetTable_tag, unk8, 8);
OFFSET_ASSERT(pakWipeVelvetTable_tag, dataSize, 136);
OFFSET_ASSERT(pakWipeVelvetTable_tag, unk8c, 140);
OFFSET_ASSERT(pakWipeVelvetTable_tag, version, 144);
OFFSET_ASSERT(pakWipeVelvetTable_tag, unk92, 146);
OFFSET_ASSERT(pakWipeVelvetTable_tag, pBuf, 152);
OFFSET_ASSERT(pakWipeVelvetTable_tag, unka0, 160);
OFFSET_ASSERT(pakWipeVelvetTable_tag, pCacheNode, 176);
OFFSET_ASSERT(pakWipeVelvetTable_tag, unkb8, 184);
OFFSET_ASSERT(pakWipeVelvetTable_tag, result, 188);
OFFSET_ASSERT(pakWipeVelvetTable_tag, loadCount, 192);
OFFSET_ASSERT(pakWipeVelvetTable_tag, isWiped, 196);
OFFSET_ASSERT(pakWipeVelvetTable_tag, unkc5, 197);
OFFSET_ASSERT(pakWipeVelvetTable_tag, slotIndex, 232);
OFFSET_ASSERT(pakWipeVelvetTable_tag, unkec, 236);
OFFSET_ASSERT(pakWipeVelvetTable_tag, pEntry, 240);
OFFSET_ASSERT(pakWipeVelvetTable_tag, pTail, 248);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldWipeGetSize(void);
void fldWipeCaptureTexture(fldWipeTextureCapture_tag *a0, long double a1);
s64 fldWipeQueueDraw_0(s64 a1, s64 a1_, s64 a3, s64 a4);
void fldWipeDrawQuad(s64 a0, fldWipeDrawParam_tag *a1);
gfdNode_tag *fldWipeVelvetLoad(pakWipeVelvetTable_tag **a1, long double a1_);
gfdNode_tag *fldWipeDoorLoad(fldWipeDoorLoad_tag *a0);
gfdNode_tag *fldWipeKeyLoad(fldWipeKeyLoad_tag *a0);
s64 fldWipeVelvetRequest(fldWipeVelvet_tag *velvet, long double unused);
gfdNode_tag *fldWipeKeyLoadDelayed(fldWipeKeyLoadDelayed_tag *a0);
gfdNode_tag *fldWipeDoorLoadDelayed(fldWipeDoorLoadDelayed_tag *a0);
gfdNode_tag *fldWipeDoorLoadChained(fldWipeDoorLoadChained_tag *a0);
s64 fldScrWipeVelvetPrepare(fldScrWipeVelvet_tag *a0);
s64 fldWipeColorInit(fldWipeColor_tag *a0);
void fldWipeSceneSetup(fldWipeSceneWork_tag *a0, f32 a1);
void fldWipeSceneAnimPlay(fldWipeSceneWork_tag *a0);
s64 fldWipeStart(fldWipeTimer_tag *a0, f32 a1);
bool fldWipeIsDone(fldWipeIdle_tag *a0);
void fldWipeUpdate(fldWipeUpdateState_tag *a0, u32 a1, f32 a2, char *a3, u32 a4);
void fldWipeFadeRender(s64 a0, fldWipeFadeParam_tag *a1);
void fldWipeRelease_0(fldWipeResources_tag *a0);
#ifdef __cplusplus
}
#endif
