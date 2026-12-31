#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x88.
typedef struct fldScrWipeVelvet_tag
{
    PAK_FILE *pPakFile; ///< 0x0
    u8 unk8[24]; ///< 0x8
    u8 flagTable[56]; ///< 0x20
    s64 pMem; ///< 0x58
    gfdTexture *pTexture; ///< 0x60
    u8 unk68[28]; ///< 0x68
    s16 flags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldScrWipeVelvet;
SIZE_ASSERT(fldScrWipeVelvet, 136);
OFFSET_ASSERT(fldScrWipeVelvet, pPakFile, 0);
OFFSET_ASSERT(fldScrWipeVelvet, unk8, 8);
OFFSET_ASSERT(fldScrWipeVelvet, flagTable, 32);
OFFSET_ASSERT(fldScrWipeVelvet, pMem, 88);
OFFSET_ASSERT(fldScrWipeVelvet, pTexture, 96);
OFFSET_ASSERT(fldScrWipeVelvet, unk68, 104);
OFFSET_ASSERT(fldScrWipeVelvet, flags, 132);

/// Size 0x84.
typedef struct fldWipeColor_tag
{
    u8 unk0[128]; ///< 0x0
    s32 color; ///< 0x80
} fldWipeColor;
SIZE_ASSERT(fldWipeColor, 132);
OFFSET_ASSERT(fldWipeColor, unk0, 0);
OFFSET_ASSERT(fldWipeColor, color, 128);

/// Size 0x88.
typedef struct fldWipeDoorLoadChained_tag
{
    s64 pPak; ///< 0x0
    u8 unk8[124]; ///< 0x8
    s16 loadFlags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldWipeDoorLoadChained_t;
SIZE_ASSERT(fldWipeDoorLoadChained_t, 136);
OFFSET_ASSERT(fldWipeDoorLoadChained_t, pPak, 0);
OFFSET_ASSERT(fldWipeDoorLoadChained_t, unk8, 8);
OFFSET_ASSERT(fldWipeDoorLoadChained_t, loadFlags, 132);

/// Size 0x88.
typedef struct fldWipeDoorLoadDelayed_tag
{
    s64 pPak; ///< 0x0
    u8 unk8[124]; ///< 0x8
    s16 loadFlags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldWipeDoorLoadDelayed_t;
SIZE_ASSERT(fldWipeDoorLoadDelayed_t, 136);
OFFSET_ASSERT(fldWipeDoorLoadDelayed_t, pPak, 0);
OFFSET_ASSERT(fldWipeDoorLoadDelayed_t, unk8, 8);
OFFSET_ASSERT(fldWipeDoorLoadDelayed_t, loadFlags, 132);

/// Size 0x88.
typedef struct fldWipeDoorLoad_tag
{
    s64 pPak; ///< 0x0
    u8 unk8[124]; ///< 0x8
    s16 loadFlags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldWipeDoorLoad_t;
SIZE_ASSERT(fldWipeDoorLoad_t, 136);
OFFSET_ASSERT(fldWipeDoorLoad_t, pPak, 0);
OFFSET_ASSERT(fldWipeDoorLoad_t, unk8, 8);
OFFSET_ASSERT(fldWipeDoorLoad_t, loadFlags, 132);

/// Size 0x10.
typedef struct fldWipeDrawParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTex; ///< 0x8
} fldWipeDrawParam;
SIZE_ASSERT(fldWipeDrawParam, 16);
OFFSET_ASSERT(fldWipeDrawParam, unk0, 0);
OFFSET_ASSERT(fldWipeDrawParam, pTex, 8);

/// Size 0x88.
typedef struct fldWipeFadeParam_tag
{
    u8 unk0[112]; ///< 0x0
    f32 time; ///< 0x70
    u8 unk74[16]; ///< 0x74
    u8 flags; ///< 0x84
    u8 unk85[1]; ///< 0x85
    s16 mode; ///< 0x86
} fldWipeFadeParam;
SIZE_ASSERT(fldWipeFadeParam, 136);
OFFSET_ASSERT(fldWipeFadeParam, unk0, 0);
OFFSET_ASSERT(fldWipeFadeParam, time, 112);
OFFSET_ASSERT(fldWipeFadeParam, unk74, 116);
OFFSET_ASSERT(fldWipeFadeParam, flags, 132);
OFFSET_ASSERT(fldWipeFadeParam, unk85, 133);
OFFSET_ASSERT(fldWipeFadeParam, mode, 134);

/// Size 0x85.
typedef struct fldWipeIdle_tag
{
    u8 unk0[132]; ///< 0x0
    u8 stateFlags; ///< 0x84
} fldWipeIdle;
SIZE_ASSERT(fldWipeIdle, 133);
OFFSET_ASSERT(fldWipeIdle, unk0, 0);
OFFSET_ASSERT(fldWipeIdle, stateFlags, 132);

/// Size 0x88.
typedef struct fldWipeKeyLoadDelayed_tag
{
    s64 pReqPakFile; ///< 0x0
    u8 unk8[124]; ///< 0x8
    s16 loadFlags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldWipeKeyLoadDelayed_t;
SIZE_ASSERT(fldWipeKeyLoadDelayed_t, 136);
OFFSET_ASSERT(fldWipeKeyLoadDelayed_t, pReqPakFile, 0);
OFFSET_ASSERT(fldWipeKeyLoadDelayed_t, unk8, 8);
OFFSET_ASSERT(fldWipeKeyLoadDelayed_t, loadFlags, 132);

/// Size 0x88.
typedef struct fldWipeKeyLoad_tag
{
    s64 pReqPakFile; ///< 0x0
    u8 unk8[124]; ///< 0x8
    s16 loadFlags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldWipeKeyLoad_t;
SIZE_ASSERT(fldWipeKeyLoad_t, 136);
OFFSET_ASSERT(fldWipeKeyLoad_t, pReqPakFile, 0);
OFFSET_ASSERT(fldWipeKeyLoad_t, unk8, 8);
OFFSET_ASSERT(fldWipeKeyLoad_t, loadFlags, 132);

/// Size 0x70.
typedef struct fldWipeResources_tag
{
    PAK_FILE *pPakFile; ///< 0x0
    gfdName *pName; ///< 0x8
    gfdMesh *pObject; ///< 0x10
    gfdNode *pNode; ///< 0x18
    s32 meshFlags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    gfdMesh *pMesh; ///< 0x28
    gfdNode *pChildNode; ///< 0x30
    s32 sceneMeshFlags; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    gfdMesh *pSceneMesh; ///< 0x40
    gfdNode *pAttachNode; ///< 0x48
    s32 handleFlags; ///< 0x50
    u8 unk54[4]; ///< 0x54
    plgHandle_t *pHandle; ///< 0x58
    gfdName *pTexName; ///< 0x60
    gfdCamera *pCamera; ///< 0x68
} fldWipeResources;
SIZE_ASSERT(fldWipeResources, 112);
OFFSET_ASSERT(fldWipeResources, pPakFile, 0);
OFFSET_ASSERT(fldWipeResources, pName, 8);
OFFSET_ASSERT(fldWipeResources, pObject, 16);
OFFSET_ASSERT(fldWipeResources, pNode, 24);
OFFSET_ASSERT(fldWipeResources, meshFlags, 32);
OFFSET_ASSERT(fldWipeResources, unk24, 36);
OFFSET_ASSERT(fldWipeResources, pMesh, 40);
OFFSET_ASSERT(fldWipeResources, pChildNode, 48);
OFFSET_ASSERT(fldWipeResources, sceneMeshFlags, 56);
OFFSET_ASSERT(fldWipeResources, unk3c, 60);
OFFSET_ASSERT(fldWipeResources, pSceneMesh, 64);
OFFSET_ASSERT(fldWipeResources, pAttachNode, 72);
OFFSET_ASSERT(fldWipeResources, handleFlags, 80);
OFFSET_ASSERT(fldWipeResources, unk54, 84);
OFFSET_ASSERT(fldWipeResources, pHandle, 88);
OFFSET_ASSERT(fldWipeResources, pTexName, 96);
OFFSET_ASSERT(fldWipeResources, pCamera, 104);

/// Size 0x58.
typedef struct fldWipeSceneMesh_tag
{
    u8 unk0[80]; ///< 0x0
    gfdCamera ***pCameraSet; ///< 0x50
} fldWipeSceneMesh;
SIZE_ASSERT(fldWipeSceneMesh, 88);
OFFSET_ASSERT(fldWipeSceneMesh, unk0, 0);
OFFSET_ASSERT(fldWipeSceneMesh, pCameraSet, 80);

/// Size 0x90.
typedef struct fldWipeSceneWork_tag
{
    u8 unk0[8]; ///< 0x0
    gfdTexture *pTexture; ///< 0x8
    gfdMesh *pMesh; ///< 0x10
    gfdNode *pNode; ///< 0x18
    s32 nodeFlags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    gfdMesh *pAnimMesh; ///< 0x28
    gfdNode *pChildNode; ///< 0x30
    s32 childFlags; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    fldWipeSceneMesh *pSceneMesh; ///< 0x40
    gfdNode *pAttachNode; ///< 0x48
    s32 attachFlags; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    gfdCamera *pCamera; ///< 0x68
    s32 time; ///< 0x70
    f32 duration; ///< 0x74
    f32 unk78; ///< 0x78
    s32 phase; ///< 0x7C
    u8 unk80[4]; ///< 0x80
    u16 loadFlags; ///< 0x84
    s16 unk86; ///< 0x86
    s32 initFlag; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
} fldWipeSceneWork;
SIZE_ASSERT(fldWipeSceneWork, 144);
OFFSET_ASSERT(fldWipeSceneWork, unk0, 0);
OFFSET_ASSERT(fldWipeSceneWork, pTexture, 8);
OFFSET_ASSERT(fldWipeSceneWork, pMesh, 16);
OFFSET_ASSERT(fldWipeSceneWork, pNode, 24);
OFFSET_ASSERT(fldWipeSceneWork, nodeFlags, 32);
OFFSET_ASSERT(fldWipeSceneWork, unk24, 36);
OFFSET_ASSERT(fldWipeSceneWork, pAnimMesh, 40);
OFFSET_ASSERT(fldWipeSceneWork, pChildNode, 48);
OFFSET_ASSERT(fldWipeSceneWork, childFlags, 56);
OFFSET_ASSERT(fldWipeSceneWork, unk3c, 60);
OFFSET_ASSERT(fldWipeSceneWork, pSceneMesh, 64);
OFFSET_ASSERT(fldWipeSceneWork, pAttachNode, 72);
OFFSET_ASSERT(fldWipeSceneWork, attachFlags, 80);
OFFSET_ASSERT(fldWipeSceneWork, unk54, 84);
OFFSET_ASSERT(fldWipeSceneWork, unk58, 88);
OFFSET_ASSERT(fldWipeSceneWork, unk60, 96);
OFFSET_ASSERT(fldWipeSceneWork, pCamera, 104);
OFFSET_ASSERT(fldWipeSceneWork, time, 112);
OFFSET_ASSERT(fldWipeSceneWork, duration, 116);
OFFSET_ASSERT(fldWipeSceneWork, unk78, 120);
OFFSET_ASSERT(fldWipeSceneWork, phase, 124);
OFFSET_ASSERT(fldWipeSceneWork, unk80, 128);
OFFSET_ASSERT(fldWipeSceneWork, loadFlags, 132);
OFFSET_ASSERT(fldWipeSceneWork, unk86, 134);
OFFSET_ASSERT(fldWipeSceneWork, initFlag, 136);
OFFSET_ASSERT(fldWipeSceneWork, unk8c, 140);

/// Size 0x88.
typedef struct fldWipeTextureCapture_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
    u8 unk10[116]; ///< 0x10
    s16 flags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldWipeTextureCapture;
SIZE_ASSERT(fldWipeTextureCapture, 136);
OFFSET_ASSERT(fldWipeTextureCapture, unk0, 0);
OFFSET_ASSERT(fldWipeTextureCapture, pTexture, 8);
OFFSET_ASSERT(fldWipeTextureCapture, unk10, 16);
OFFSET_ASSERT(fldWipeTextureCapture, flags, 132);

/// Size 0x88.
typedef struct fldWipeTimer_tag
{
    u8 unk0[112]; ///< 0x0
    s32 state; ///< 0x70
    f32 duration; ///< 0x74
    u8 unk78[12]; ///< 0x78
    s16 flags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldWipeTimer;
SIZE_ASSERT(fldWipeTimer, 136);
OFFSET_ASSERT(fldWipeTimer, unk0, 0);
OFFSET_ASSERT(fldWipeTimer, state, 112);
OFFSET_ASSERT(fldWipeTimer, duration, 116);
OFFSET_ASSERT(fldWipeTimer, unk78, 120);
OFFSET_ASSERT(fldWipeTimer, flags, 132);

/// Size 0x88.
typedef struct fldWipeUpdateState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pMesh; ///< 0x10
    u8 unk18[88]; ///< 0x18
    f32 elapsed; ///< 0x70
    u8 unk74[4]; ///< 0x74
    f32 delta; ///< 0x78
    u8 unk7c[8]; ///< 0x7C
    s16 flags; ///< 0x84
    s16 mode; ///< 0x86
} fldWipeUpdateState;
SIZE_ASSERT(fldWipeUpdateState, 136);
OFFSET_ASSERT(fldWipeUpdateState, unk0, 0);
OFFSET_ASSERT(fldWipeUpdateState, pMesh, 16);
OFFSET_ASSERT(fldWipeUpdateState, unk18, 24);
OFFSET_ASSERT(fldWipeUpdateState, elapsed, 112);
OFFSET_ASSERT(fldWipeUpdateState, unk74, 116);
OFFSET_ASSERT(fldWipeUpdateState, delta, 120);
OFFSET_ASSERT(fldWipeUpdateState, unk7c, 124);
OFFSET_ASSERT(fldWipeUpdateState, flags, 132);
OFFSET_ASSERT(fldWipeUpdateState, mode, 134);

/// Size 0x88.
typedef struct fldWipeVelvet_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    u8 unk50[52]; ///< 0x50
    s16 flags; ///< 0x84
    u8 pad_86[2]; ///< 0x86
} fldWipeVelvet;
SIZE_ASSERT(fldWipeVelvet, 136);
OFFSET_ASSERT(fldWipeVelvet, unk0, 0);
OFFSET_ASSERT(fldWipeVelvet, unk8, 8);
OFFSET_ASSERT(fldWipeVelvet, unk10, 16);
OFFSET_ASSERT(fldWipeVelvet, unk18, 24);
OFFSET_ASSERT(fldWipeVelvet, unk20, 32);
OFFSET_ASSERT(fldWipeVelvet, unk28, 40);
OFFSET_ASSERT(fldWipeVelvet, unk30, 48);
OFFSET_ASSERT(fldWipeVelvet, unk38, 56);
OFFSET_ASSERT(fldWipeVelvet, unk40, 64);
OFFSET_ASSERT(fldWipeVelvet, unk48, 72);
OFFSET_ASSERT(fldWipeVelvet, unk50, 80);
OFFSET_ASSERT(fldWipeVelvet, flags, 132);

/// Size 0x100.
typedef struct pakWipeVelvetTable_tag
{
    s32 numEntries; ///< 0x0
    s32 state; ///< 0x4
    char fileName[128]; ///< 0x8
    s32 dataSize; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s16 version; ///< 0x90
    u8 unk92[6]; ///< 0x92
    s64 pBuf; ///< 0x98
    u8 unka0[16]; ///< 0xA0
    s64 pCacheNode; ///< 0xB0
    u8 unkb8[4]; ///< 0xB8
    s32 result; ///< 0xBC
    s32 loadCount; ///< 0xC0
    u8 isWiped; ///< 0xC4
    u8 unkc5[35]; ///< 0xC5
    s32 slotIndex; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s64 pEntry; ///< 0xF0
    s64 pTail; ///< 0xF8
} pakWipeVelvetTable;
SIZE_ASSERT(pakWipeVelvetTable, 256);
OFFSET_ASSERT(pakWipeVelvetTable, numEntries, 0);
OFFSET_ASSERT(pakWipeVelvetTable, state, 4);
OFFSET_ASSERT(pakWipeVelvetTable, fileName, 8);
OFFSET_ASSERT(pakWipeVelvetTable, dataSize, 136);
OFFSET_ASSERT(pakWipeVelvetTable, unk8c, 140);
OFFSET_ASSERT(pakWipeVelvetTable, version, 144);
OFFSET_ASSERT(pakWipeVelvetTable, unk92, 146);
OFFSET_ASSERT(pakWipeVelvetTable, pBuf, 152);
OFFSET_ASSERT(pakWipeVelvetTable, unka0, 160);
OFFSET_ASSERT(pakWipeVelvetTable, pCacheNode, 176);
OFFSET_ASSERT(pakWipeVelvetTable, unkb8, 184);
OFFSET_ASSERT(pakWipeVelvetTable, result, 188);
OFFSET_ASSERT(pakWipeVelvetTable, loadCount, 192);
OFFSET_ASSERT(pakWipeVelvetTable, isWiped, 196);
OFFSET_ASSERT(pakWipeVelvetTable, unkc5, 197);
OFFSET_ASSERT(pakWipeVelvetTable, slotIndex, 232);
OFFSET_ASSERT(pakWipeVelvetTable, unkec, 236);
OFFSET_ASSERT(pakWipeVelvetTable, pEntry, 240);
OFFSET_ASSERT(pakWipeVelvetTable, pTail, 248);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldWipeGetSize(void);
void fldWipeCaptureTexture(fldWipeTextureCapture *pCapture, long double a1);
s64 fldWipeQueueDraw_0(s64 a1, s64 a2, s64 a3, s64 a4);
void fldWipeDrawQuad(s64 a0, fldWipeDrawParam *a1) HIDDEN;
gfdNode *fldWipeVelvetLoad(pakWipeVelvetTable **ppTable, long double a1);
gfdNode *fldWipeDoorLoad(fldWipeDoorLoad_t *pLoad);
gfdNode *fldWipeKeyLoad(fldWipeKeyLoad_t *pLoad);
gfdNode *fldWipeVelvetRequest(fldWipeVelvet *pVelvet, long double arg);
gfdNode *fldWipeKeyLoadDelayed(fldWipeKeyLoadDelayed_t *pLoad);
gfdNode *fldWipeDoorLoadDelayed(fldWipeDoorLoadDelayed_t *pLoad);
gfdNode *fldWipeDoorLoadChained(fldWipeDoorLoadChained_t *pLoad);
s64 fldScrWipeVelvetPrepare(fldScrWipeVelvet *a0);
s64 fldWipeColorInit(fldWipeColor *pColor);
void fldWipeSceneSetup(fldWipeSceneWork *pWork, f32 duration);
void fldWipeSceneAnimPlay(fldWipeSceneWork *pWork);
void fldWipeStart(fldWipeTimer *pTimer, f32 duration);
bool fldWipeIsDone(fldWipeIdle *pIdle);
void fldWipeUpdate(fldWipeUpdateState *a0, u32 a1, f32 a2, char *a3, u32 a4);
void fldWipeFadeRender(s64 a0, fldWipeFadeParam *a1) HIDDEN;
void fldWipeRelease_0(fldWipeResources *a0);
extern const char *fldWipeMeshPaths[3] HIDDEN;
#ifdef __cplusplus
}
#endif
