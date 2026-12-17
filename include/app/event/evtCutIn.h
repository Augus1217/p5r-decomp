#pragma once

#include "types.h"
#include "forward.h"

struct evtCutInAnimMeshState_tag
{
    u8 unk0[16];
    u8 flags;
    u8 unk14[56];
    u8 pad_49[3];
    s32 voiceId;
    u8 unk50[40];
    s64 pMesh;
    u8 unk80[136];
    s64 pAnimMesh;
    u8 unk110[7708];
    s32 blendWeight;
};
SIZE_ASSERT(evtCutInAnimMeshState_tag, 7984);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, unk0, 0);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, flags, 16);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, unk14, 17);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, voiceId, 76);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, unk50, 80);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, pMesh, 120);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, unk80, 128);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, pAnimMesh, 264);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, unk110, 272);
OFFSET_ASSERT(evtCutInAnimMeshState_tag, blendWeight, 7980);

struct evtCutInAnimMesh_tag
{
    u8 unk0[8];
    s64 pMesh;
    u8 unk10[64];
    f32 animTime;
    u8 pad_54[4];
};
SIZE_ASSERT(evtCutInAnimMesh_tag, 88);
OFFSET_ASSERT(evtCutInAnimMesh_tag, unk0, 0);
OFFSET_ASSERT(evtCutInAnimMesh_tag, pMesh, 8);
OFFSET_ASSERT(evtCutInAnimMesh_tag, unk10, 16);
OFFSET_ASSERT(evtCutInAnimMesh_tag, animTime, 80);

struct evtCutInCharGroup_t
{
    s32 Num;
    s32 CharID[8];
};
SIZE_ASSERT(evtCutInCharGroup_t, 36);
OFFSET_ASSERT(evtCutInCharGroup_t, Num, 0);
OFFSET_ASSERT(evtCutInCharGroup_t, CharID, 4);

struct evtCutInDrawWork_tag
{
    u8 unk0[20];
    f32 scale;
    u8 unk18[96];
    s64 pMesh;
    u8 unk80[8];
    f32 posX;
    f32 posY;
    u8 unk90[7184];
    s32 cellNum;
    u8 unk1ca4[72];
    f32 curFrame;
    u8 unk1cf0[472];
    s64 pScene;
    u8 unk1ed0[8];
    s64 pSceneMesh;
    s64 pNode;
    u8 unk1ee8[8];
    f32 depth;
    u8 unk1ef4[28];
    u8 enabled;
    u8 unk1f11[11];
    f32 timeScale;
};
SIZE_ASSERT(evtCutInDrawWork_tag, 7968);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk0, 0);
OFFSET_ASSERT(evtCutInDrawWork_tag, scale, 20);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk18, 24);
OFFSET_ASSERT(evtCutInDrawWork_tag, pMesh, 120);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk80, 128);
OFFSET_ASSERT(evtCutInDrawWork_tag, posX, 136);
OFFSET_ASSERT(evtCutInDrawWork_tag, posY, 140);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk90, 144);
OFFSET_ASSERT(evtCutInDrawWork_tag, cellNum, 7328);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk1ca4, 7332);
OFFSET_ASSERT(evtCutInDrawWork_tag, curFrame, 7404);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk1cf0, 7408);
OFFSET_ASSERT(evtCutInDrawWork_tag, pScene, 7880);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk1ed0, 7888);
OFFSET_ASSERT(evtCutInDrawWork_tag, pSceneMesh, 7896);
OFFSET_ASSERT(evtCutInDrawWork_tag, pNode, 7904);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk1ee8, 7912);
OFFSET_ASSERT(evtCutInDrawWork_tag, depth, 7920);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk1ef4, 7924);
OFFSET_ASSERT(evtCutInDrawWork_tag, enabled, 7952);
OFFSET_ASSERT(evtCutInDrawWork_tag, unk1f11, 7953);
OFFSET_ASSERT(evtCutInDrawWork_tag, timeScale, 7964);

struct evtCutInFaceCell_tag
{
    f32 posX;
    f32 posY;
    f32 ratio;
    u8 unkc[4];
    s64 pTexture;
};
SIZE_ASSERT(evtCutInFaceCell_tag, 24);
OFFSET_ASSERT(evtCutInFaceCell_tag, posX, 0);
OFFSET_ASSERT(evtCutInFaceCell_tag, posY, 4);
OFFSET_ASSERT(evtCutInFaceCell_tag, ratio, 8);
OFFSET_ASSERT(evtCutInFaceCell_tag, unkc, 12);
OFFSET_ASSERT(evtCutInFaceCell_tag, pTexture, 16);

struct evtCutInFaceWork_tag
{
    u8 unk0[24];
    s32 blockIdx;
    s32 entryIdx;
    u8 unk20[7372];
    f32 curFrame;
};
SIZE_ASSERT(evtCutInFaceWork_tag, 7408);
OFFSET_ASSERT(evtCutInFaceWork_tag, unk0, 0);
OFFSET_ASSERT(evtCutInFaceWork_tag, blockIdx, 24);
OFFSET_ASSERT(evtCutInFaceWork_tag, entryIdx, 28);
OFFSET_ASSERT(evtCutInFaceWork_tag, unk20, 32);
OFFSET_ASSERT(evtCutInFaceWork_tag, curFrame, 7404);

struct evtCutInParam_t
{
    s32 FrameType;
    s32 PosType;
    evtCutInCharGroup_t CharGroup;
    s32 EmotType;
    s32 AnimType;
    s32 OfsX;
    s32 OfsY;
    f32 OfsZ;
    f32 OfsScl;
};
SIZE_ASSERT(evtCutInParam_t, 68);
OFFSET_ASSERT(evtCutInParam_t, FrameType, 0);
OFFSET_ASSERT(evtCutInParam_t, PosType, 4);
OFFSET_ASSERT(evtCutInParam_t, CharGroup, 8);
OFFSET_ASSERT(evtCutInParam_t, EmotType, 44);
OFFSET_ASSERT(evtCutInParam_t, AnimType, 48);
OFFSET_ASSERT(evtCutInParam_t, OfsX, 52);
OFFSET_ASSERT(evtCutInParam_t, OfsY, 56);
OFFSET_ASSERT(evtCutInParam_t, OfsZ, 60);
OFFSET_ASSERT(evtCutInParam_t, OfsScl, 64);

struct evtCutInScreenTextureArg_tag
{
    u8 unk0[96];
    s64 pTexture;
};
SIZE_ASSERT(evtCutInScreenTextureArg_tag, 104);
OFFSET_ASSERT(evtCutInScreenTextureArg_tag, unk0, 0);
OFFSET_ASSERT(evtCutInScreenTextureArg_tag, pTexture, 96);

struct evtCutInSkipWork_tag
{
    u8 unk0[16];
    u8 flags;
    u8 unk11[7967];
    f32 skipTimer;
    u8 unk1f34[4];
};
SIZE_ASSERT(evtCutInSkipWork_tag, 7992);
OFFSET_ASSERT(evtCutInSkipWork_tag, unk0, 0);
OFFSET_ASSERT(evtCutInSkipWork_tag, flags, 16);
OFFSET_ASSERT(evtCutInSkipWork_tag, unk11, 17);
OFFSET_ASSERT(evtCutInSkipWork_tag, skipTimer, 7984);
OFFSET_ASSERT(evtCutInSkipWork_tag, unk1f34, 7988);

struct evtCutInTableKey_tag
{
    u8 unk0[24];
    s32 rowIndex;
    s32 baseIndex;
};
SIZE_ASSERT(evtCutInTableKey_tag, 32);
OFFSET_ASSERT(evtCutInTableKey_tag, unk0, 0);
OFFSET_ASSERT(evtCutInTableKey_tag, rowIndex, 24);
OFFSET_ASSERT(evtCutInTableKey_tag, baseIndex, 28);

#ifdef __cplusplus
extern "C" {
#endif
void evtCutInDrawScreenTexture(long double a0, f64 a1, f64 a2, f64 a3, f64 a4, long double a5, s64 a6, evtCutInScreenTextureArg_tag *a7);
void evtCutInSetCurrentCutInID(u32 id);
evtCutIn_s *evtCutInStart(s32 Flag, evtCutInParam_t *pParam);
gfdTask_tag *SearchCutInTaskID(u32 CutInID, s32 FrameID, s32 Index);
void evtCutInStop(s32 FrameID, s32 Mode);
void evtCutInStopMasked(s64 mask, s64 flags);
void evtCutInRequestEndAll(void);
s64 evtCutInIsAllIdle(void);
char evtCutInCheckEnd(void);
void evtCutInSetScaleType(s32 FrameID, s32 ScaleType);
void evtCutInLipStart(s32 FrameID, s32 Flag);
void evtCutInLipStop(s32 FrameID, s32 Flag);
void evtCutInLipStopAll(void);
void evtCutInRequestEPL(s32 FrameID, s32 ReqNo, s32 Mode);
s64 evtCutInHasTask(s64 cutInId);
s64 evtCutInIsBusy(void);
s64 cmmCommand_CUTIN_START(void);
s64 evtCutInRequest(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9);
s64 cmmCommand_CUTIN_START2(void);
s64 cmmCommand_CUTIN_START3(void);
s64 cmmCommand_CUTIN_START4(void);
s32 scrCommand_EVT_CUTIN_STOP(void);
s64 evtCutInNormalizeType(s64 type);
void evtCutInResetRate(void);
s64 evtCutInTask(gfdTask_tag *id, f32 deltaTime);
void evtCutInShutdown(gfdTask_tag *id);
s64 SearchTableDataFromFrameID(evtCutInTableKey_tag *a0, s64 a1);
void MeshInit(void *a1, s64 a1_, s64 a3, s64 a4);
void MeshSyncCallback(gfdMesh_tag *pMesh, void *pUserData);
void evtCutInDraw(s64 a0, evtCutInDrawWork_tag *a1);
void evtCutInClearDepth(u32 color, f32 depth);
void FaceDraw(evtCutInFaceCell_tag *a0, evtCutInFaceWork_tag *a1, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7);
void DrawPrimSprite2D(f32 X, f32 Y, f32 Z, f32 CX, f32 CY, f32 Scale, f32 Angle, u32 RGBA, gfdTexture_tag *pTex, gfdRect_tag *pUV, u32 Prio);
s64 evtCutInClearDepthFar(void);
void evtCutInAnimUpdate(evtCutInAnimMeshState_tag *a0, evtCutInAnimMesh_tag *a1);
s64 evtCutInCheckSkip(evtCutInSkipWork_tag *a0);
#ifdef __cplusplus
}
#endif
