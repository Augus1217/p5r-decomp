#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"

/// Size 0x1F30.
typedef struct evtCutInAnimMeshState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
    u8 unk14[56]; ///< 0x11
    u8 pad_49[3]; ///< 0x49
    s32 voiceId; ///< 0x4C
    u8 unk50[40]; ///< 0x50
    s64 pMesh; ///< 0x78
    u8 unk80[136]; ///< 0x80
    s64 pAnimMesh; ///< 0x108
    u8 unk110[7708]; ///< 0x110
    s32 blendWeight; ///< 0x1F2C
} evtCutInAnimMeshState;
SIZE_ASSERT(evtCutInAnimMeshState, 7984);
OFFSET_ASSERT(evtCutInAnimMeshState, unk0, 0);
OFFSET_ASSERT(evtCutInAnimMeshState, flags, 16);
OFFSET_ASSERT(evtCutInAnimMeshState, unk14, 17);
OFFSET_ASSERT(evtCutInAnimMeshState, voiceId, 76);
OFFSET_ASSERT(evtCutInAnimMeshState, unk50, 80);
OFFSET_ASSERT(evtCutInAnimMeshState, pMesh, 120);
OFFSET_ASSERT(evtCutInAnimMeshState, unk80, 128);
OFFSET_ASSERT(evtCutInAnimMeshState, pAnimMesh, 264);
OFFSET_ASSERT(evtCutInAnimMeshState, unk110, 272);
OFFSET_ASSERT(evtCutInAnimMeshState, blendWeight, 7980);

/// Size 0x58.
typedef struct evtCutInAnimMesh_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMesh; ///< 0x8
    u8 unk10[64]; ///< 0x10
    f32 animTime; ///< 0x50
    u8 pad_54[4]; ///< 0x54
} evtCutInAnimMesh;
SIZE_ASSERT(evtCutInAnimMesh, 88);
OFFSET_ASSERT(evtCutInAnimMesh, unk0, 0);
OFFSET_ASSERT(evtCutInAnimMesh, pMesh, 8);
OFFSET_ASSERT(evtCutInAnimMesh, unk10, 16);
OFFSET_ASSERT(evtCutInAnimMesh, animTime, 80);

/// Size 0x24.
struct evtCutInCharGroup_t
{
    s32 Num; ///< 0x0
    s32 CharID[8]; ///< 0x4
};
SIZE_ASSERT(evtCutInCharGroup_t, 36);
OFFSET_ASSERT(evtCutInCharGroup_t, Num, 0);
OFFSET_ASSERT(evtCutInCharGroup_t, CharID, 4);

/// Size 0x1F20.
typedef struct evtCutInDrawWork_tag
{
    u8 unk0[20]; ///< 0x0
    f32 scale; ///< 0x14
    u8 unk18[96]; ///< 0x18
    s64 pMesh; ///< 0x78
    u8 unk80[8]; ///< 0x80
    f32 posX; ///< 0x88
    f32 posY; ///< 0x8C
    u8 unk90[7184]; ///< 0x90
    s32 cellNum; ///< 0x1CA0
    u8 unk1ca4[72]; ///< 0x1CA4
    f32 curFrame; ///< 0x1CEC
    u8 unk1cf0[472]; ///< 0x1CF0
    s64 pScene; ///< 0x1EC8
    u8 unk1ed0[8]; ///< 0x1ED0
    s64 pSceneMesh; ///< 0x1ED8
    s64 pNode; ///< 0x1EE0
    gfdCommonVec2 screenPos; ///< 0x1EE8
    f32 depth; ///< 0x1EF0
    u8 unk1ef4[12]; ///< 0x1EF4
    _VmathQuat rotateQuat; ///< 0x1F00
    u8 enabled; ///< 0x1F10
    u8 unk1f11[11]; ///< 0x1F11
    f32 timeScale; ///< 0x1F1C
} evtCutInDrawWork;
SIZE_ASSERT(evtCutInDrawWork, 7968);
OFFSET_ASSERT(evtCutInDrawWork, unk0, 0);
OFFSET_ASSERT(evtCutInDrawWork, scale, 20);
OFFSET_ASSERT(evtCutInDrawWork, unk18, 24);
OFFSET_ASSERT(evtCutInDrawWork, pMesh, 120);
OFFSET_ASSERT(evtCutInDrawWork, unk80, 128);
OFFSET_ASSERT(evtCutInDrawWork, posX, 136);
OFFSET_ASSERT(evtCutInDrawWork, posY, 140);
OFFSET_ASSERT(evtCutInDrawWork, unk90, 144);
OFFSET_ASSERT(evtCutInDrawWork, cellNum, 7328);
OFFSET_ASSERT(evtCutInDrawWork, unk1ca4, 7332);
OFFSET_ASSERT(evtCutInDrawWork, curFrame, 7404);
OFFSET_ASSERT(evtCutInDrawWork, unk1cf0, 7408);
OFFSET_ASSERT(evtCutInDrawWork, pScene, 7880);
OFFSET_ASSERT(evtCutInDrawWork, unk1ed0, 7888);
OFFSET_ASSERT(evtCutInDrawWork, pSceneMesh, 7896);
OFFSET_ASSERT(evtCutInDrawWork, pNode, 7904);
OFFSET_ASSERT(evtCutInDrawWork, screenPos, 7912);
OFFSET_ASSERT(evtCutInDrawWork, depth, 7920);
OFFSET_ASSERT(evtCutInDrawWork, unk1ef4, 7924);
OFFSET_ASSERT(evtCutInDrawWork, rotateQuat, 7936);
OFFSET_ASSERT(evtCutInDrawWork, enabled, 7952);
OFFSET_ASSERT(evtCutInDrawWork, unk1f11, 7953);
OFFSET_ASSERT(evtCutInDrawWork, timeScale, 7964);

/// Size 0x18.
typedef struct evtCutInFaceCell_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 ratio; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pTexture; ///< 0x10
} evtCutInFaceCell;
SIZE_ASSERT(evtCutInFaceCell, 24);
OFFSET_ASSERT(evtCutInFaceCell, posX, 0);
OFFSET_ASSERT(evtCutInFaceCell, posY, 4);
OFFSET_ASSERT(evtCutInFaceCell, ratio, 8);
OFFSET_ASSERT(evtCutInFaceCell, unkc, 12);
OFFSET_ASSERT(evtCutInFaceCell, pTexture, 16);

/// Size 0x1CF0.
typedef struct evtCutInFaceWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 blockIdx; ///< 0x18
    s32 entryIdx; ///< 0x1C
    u8 unk20[704]; ///< 0x20
    u8 faceEntries[6668]; ///< 0x2E0
    f32 curFrame; ///< 0x1CEC
} evtCutInFaceWork;
SIZE_ASSERT(evtCutInFaceWork, 7408);
OFFSET_ASSERT(evtCutInFaceWork, unk0, 0);
OFFSET_ASSERT(evtCutInFaceWork, blockIdx, 24);
OFFSET_ASSERT(evtCutInFaceWork, entryIdx, 28);
OFFSET_ASSERT(evtCutInFaceWork, unk20, 32);
OFFSET_ASSERT(evtCutInFaceWork, faceEntries, 736);
OFFSET_ASSERT(evtCutInFaceWork, curFrame, 7404);

/// Size 0x44.
struct evtCutInParam_t
{
    s32 FrameType; ///< 0x0
    s32 PosType; ///< 0x4
    evtCutInCharGroup_t CharGroup; ///< 0x8
    s32 EmotType; ///< 0x2C
    s32 AnimType; ///< 0x30
    s32 OfsX; ///< 0x34
    s32 OfsY; ///< 0x38
    f32 OfsZ; ///< 0x3C
    f32 OfsScl; ///< 0x40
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

/// Size 0x68.
typedef struct evtCutInScreenTextureArg_tag
{
    u8 unk0[96]; ///< 0x0
    gfdTexture *pTexture; ///< 0x60
} evtCutInScreenTextureArg;
SIZE_ASSERT(evtCutInScreenTextureArg, 104);
OFFSET_ASSERT(evtCutInScreenTextureArg, unk0, 0);
OFFSET_ASSERT(evtCutInScreenTextureArg, pTexture, 96);

/// Size 0x1F38.
typedef struct evtCutInSkipWork_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
    u8 unk11[7967]; ///< 0x11
    f32 skipTimer; ///< 0x1F30
    u8 unk1f34[4]; ///< 0x1F34
} evtCutInSkipWork;
SIZE_ASSERT(evtCutInSkipWork, 7992);
OFFSET_ASSERT(evtCutInSkipWork, unk0, 0);
OFFSET_ASSERT(evtCutInSkipWork, flags, 16);
OFFSET_ASSERT(evtCutInSkipWork, unk11, 17);
OFFSET_ASSERT(evtCutInSkipWork, skipTimer, 7984);
OFFSET_ASSERT(evtCutInSkipWork, unk1f34, 7988);

/// Size 0x10.
typedef struct evtCutInState_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} evtCutInState;
SIZE_ASSERT(evtCutInState, 16);
OFFSET_ASSERT(evtCutInState, unk0, 0);
OFFSET_ASSERT(evtCutInState, unk8, 8);

/// Size 0x20.
typedef struct evtCutInTableKey_tag
{
    u8 unk0[24]; ///< 0x0
    s32 rowIndex; ///< 0x18
    s32 baseIndex; ///< 0x1C
} evtCutInTableKey;
SIZE_ASSERT(evtCutInTableKey, 32);
OFFSET_ASSERT(evtCutInTableKey, unk0, 0);
OFFSET_ASSERT(evtCutInTableKey, rowIndex, 24);
OFFSET_ASSERT(evtCutInTableKey, baseIndex, 28);

#ifdef __cplusplus
extern "C" {
#endif
void evtCutInDrawScreenTexture(void *pPacket, evtCutInScreenTextureArg *pArg) HIDDEN;
void evtCutInSetCurrentCutInID(u32 id);
evtCutIn_s *evtCutInStart(s32 Flag, evtCutInParam_t *pParam);
gfdTask *SearchCutInTaskID(u32 CutInID, s32 FrameID, s32 Index);
void evtCutInStop(s32 FrameID, s32 Mode);
void evtCutInStopMasked(s64 mask, s64 flags);
void evtCutInRequestEndAll(void);
s32 evtCutInIsAllIdle(void);
char evtCutInCheckEnd(void);
void evtCutInSetScaleType(s32 FrameID, s32 ScaleType);
void evtCutInLipStart(s32 FrameID, s32 Flag);
void evtCutInLipStop(s32 FrameID, s32 Flag);
void evtCutInLipStopAll(void);
void evtCutInRequestEPL(s32 FrameID, s32 ReqNo, s32 Mode);
s32 evtCutInHasTask(s64 cutInId);
s32 evtCutInIsBusy(void);
s64 cmmCommand_CUTIN_START(void);
s64 evtCutInRequest(s32 kind, s32 id, s32 arg2, s32 arg3, s32 arg4, s32 type, s32 major, s32 minor, s32 flag);
s64 cmmCommand_CUTIN_START2(void);
s64 cmmCommand_CUTIN_START3(void);
s64 cmmCommand_CUTIN_START4(void);
s32 scrCommand_EVT_CUTIN_STOP(void);
s32 evtCutInNormalizeType(s32 type);
void evtCutInResetRate(void);
s64 evtCutInTask(gfdTask *id, f32 deltaTime) HIDDEN;
void evtCutInShutdown(gfdTask *id) HIDDEN;
s32 SearchTableDataFromFrameID(evtCutInTableKey *a0, s64 a1);
void MeshInit(void *a1, s64 a2, s64 a3, s64 a4);
void MeshSyncCallback(gfdMesh *pMesh, void *pUserData) HIDDEN;
void evtCutInDraw(s64 a0, evtCutInDrawWork *a1) HIDDEN;
void evtCutInClearDepth(u32 color, f32 depth);
void FaceDraw(evtCutInFaceCell *a0, evtCutInFaceWork *a1, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7);
void DrawPrimSprite2D(f32 X, f32 Y, f32 Z, f32 CX, f32 CY, f32 Scale, f32 Angle, u32 RGBA, gfdTexture *pTex, gfdRect *pUV, u32 Prio);
void evtCutInClearDepthFar(void) HIDDEN;
void evtCutInAnimUpdate(evtCutInAnimMeshState *a0, evtCutInAnimMesh *a1);
s32 evtCutInCheckSkip(evtCutInSkipWork *a0);
extern const char evtCutInIdFormat[0] HIDDEN;
extern evtCutInState evtCutInDrawState HIDDEN;
extern s32 PositionTypeMaxTable[16] HIDDEN;
extern u32 EVT_CUTIN_POS_TYPE_TABLE[113] HIDDEN;
extern u64 EVT_CUTIN_FACE_SLOT_TABLE[3] HIDDEN;
extern u32 gCurrentCutInID HIDDEN;
extern s32 gCutInTaskCnt HIDDEN;
#ifdef __cplusplus
}
#endif
