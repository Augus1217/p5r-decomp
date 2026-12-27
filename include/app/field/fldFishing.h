#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldProcHeat.h"
#include "target/core/src/math/gfdMath.h"

/// Size 0x18.
typedef struct fldAllocatorListNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} fldAllocatorListNode;
SIZE_ASSERT(fldAllocatorListNode, 24);
OFFSET_ASSERT(fldAllocatorListNode, unk0, 0);
OFFSET_ASSERT(fldAllocatorListNode, pNext, 16);

/// Size 0x8.
typedef struct fldAllocatorList_tag
{
    fldAllocatorListNode *pHead; ///< 0x0
} fldAllocatorList;
SIZE_ASSERT(fldAllocatorList, 8);
OFFSET_ASSERT(fldAllocatorList, pHead, 0);

/// Size 0x438.
typedef struct fldCameraView_tag
{
    u8 unk0[144]; ///< 0x0
    f32 posX; ///< 0x90
    f32 posY; ///< 0x94
    u8 unk98[72]; ///< 0x98
    s32 curIdx; ///< 0xE0
    u8 unke4[668]; ///< 0xE4
    s32 targetId; ///< 0x380
    s32 altTargetId; ///< 0x384
    fldNpcList_t npcList; ///< 0x388
    u8 unk390[164]; ///< 0x390
    u8 active; ///< 0x434
    u8 pad_435[3]; ///< 0x435
} fldCameraView;
SIZE_ASSERT(fldCameraView, 1080);
OFFSET_ASSERT(fldCameraView, unk0, 0);
OFFSET_ASSERT(fldCameraView, posX, 144);
OFFSET_ASSERT(fldCameraView, posY, 148);
OFFSET_ASSERT(fldCameraView, unk98, 152);
OFFSET_ASSERT(fldCameraView, curIdx, 224);
OFFSET_ASSERT(fldCameraView, unke4, 228);
OFFSET_ASSERT(fldCameraView, targetId, 896);
OFFSET_ASSERT(fldCameraView, altTargetId, 900);
OFFSET_ASSERT(fldCameraView, npcList, 904);
OFFSET_ASSERT(fldCameraView, unk390, 912);
OFFSET_ASSERT(fldCameraView, active, 1076);

/// Size 0x18.
typedef struct fldFishEplBoss_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplBoss;
SIZE_ASSERT(fldFishEplBoss, 24);
OFFSET_ASSERT(fldFishEplBoss, unk0, 0);
OFFSET_ASSERT(fldFishEplBoss, unk8, 8);
OFFSET_ASSERT(fldFishEplBoss, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplBubble_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplBubble;
SIZE_ASSERT(fldFishEplBubble, 24);
OFFSET_ASSERT(fldFishEplBubble, unk0, 0);
OFFSET_ASSERT(fldFishEplBubble, unk8, 8);
OFFSET_ASSERT(fldFishEplBubble, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplCatch_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplCatch;
SIZE_ASSERT(fldFishEplCatch, 24);
OFFSET_ASSERT(fldFishEplCatch, unk0, 0);
OFFSET_ASSERT(fldFishEplCatch, unk8, 8);
OFFSET_ASSERT(fldFishEplCatch, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplFlash_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplFlash;
SIZE_ASSERT(fldFishEplFlash, 24);
OFFSET_ASSERT(fldFishEplFlash, unk0, 0);
OFFSET_ASSERT(fldFishEplFlash, unk8, 8);
OFFSET_ASSERT(fldFishEplFlash, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplGlow_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplGlow;
SIZE_ASSERT(fldFishEplGlow, 24);
OFFSET_ASSERT(fldFishEplGlow, unk0, 0);
OFFSET_ASSERT(fldFishEplGlow, unk8, 8);
OFFSET_ASSERT(fldFishEplGlow, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplMedium_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplMedium;
SIZE_ASSERT(fldFishEplMedium, 24);
OFFSET_ASSERT(fldFishEplMedium, unk0, 0);
OFFSET_ASSERT(fldFishEplMedium, unk8, 8);
OFFSET_ASSERT(fldFishEplMedium, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplMiss_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplMiss;
SIZE_ASSERT(fldFishEplMiss, 24);
OFFSET_ASSERT(fldFishEplMiss, unk0, 0);
OFFSET_ASSERT(fldFishEplMiss, unk8, 8);
OFFSET_ASSERT(fldFishEplMiss, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplRare_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplRare;
SIZE_ASSERT(fldFishEplRare, 24);
OFFSET_ASSERT(fldFishEplRare, unk0, 0);
OFFSET_ASSERT(fldFishEplRare, unk8, 8);
OFFSET_ASSERT(fldFishEplRare, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplResult_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplResult;
SIZE_ASSERT(fldFishEplResult, 24);
OFFSET_ASSERT(fldFishEplResult, unk0, 0);
OFFSET_ASSERT(fldFishEplResult, unk8, 8);
OFFSET_ASSERT(fldFishEplResult, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplRipple_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplRipple;
SIZE_ASSERT(fldFishEplRipple, 24);
OFFSET_ASSERT(fldFishEplRipple, unk0, 0);
OFFSET_ASSERT(fldFishEplRipple, unk8, 8);
OFFSET_ASSERT(fldFishEplRipple, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplShine_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplShine;
SIZE_ASSERT(fldFishEplShine, 24);
OFFSET_ASSERT(fldFishEplShine, unk0, 0);
OFFSET_ASSERT(fldFishEplShine, unk8, 8);
OFFSET_ASSERT(fldFishEplShine, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplSmall_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplSmall;
SIZE_ASSERT(fldFishEplSmall, 24);
OFFSET_ASSERT(fldFishEplSmall, unk0, 0);
OFFSET_ASSERT(fldFishEplSmall, unk8, 8);
OFFSET_ASSERT(fldFishEplSmall, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplSpark_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplSpark;
SIZE_ASSERT(fldFishEplSpark, 24);
OFFSET_ASSERT(fldFishEplSpark, unk0, 0);
OFFSET_ASSERT(fldFishEplSpark, unk8, 8);
OFFSET_ASSERT(fldFishEplSpark, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplSplash_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplSplash;
SIZE_ASSERT(fldFishEplSplash, 24);
OFFSET_ASSERT(fldFishEplSplash, unk0, 0);
OFFSET_ASSERT(fldFishEplSplash, unk8, 8);
OFFSET_ASSERT(fldFishEplSplash, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplStream_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplStream;
SIZE_ASSERT(fldFishEplStream, 24);
OFFSET_ASSERT(fldFishEplStream, unk0, 0);
OFFSET_ASSERT(fldFishEplStream, unk8, 8);
OFFSET_ASSERT(fldFishEplStream, unk10, 16);

/// Size 0x18.
typedef struct fldFishEplWave_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldFishEplWave;
SIZE_ASSERT(fldFishEplWave, 24);
OFFSET_ASSERT(fldFishEplWave, unk0, 0);
OFFSET_ASSERT(fldFishEplWave, unk8, 8);
OFFSET_ASSERT(fldFishEplWave, unk10, 16);

/// Size 0x48.
typedef struct fldFishingFishLink_tag
{
    u8 unk0[40]; ///< 0x0
    s64 unk28; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s64 unk40; ///< 0x40
} fldFishingFishLink;
SIZE_ASSERT(fldFishingFishLink, 72);
OFFSET_ASSERT(fldFishingFishLink, unk0, 0);
OFFSET_ASSERT(fldFishingFishLink, unk28, 40);
OFFSET_ASSERT(fldFishingFishLink, unk30, 48);
OFFSET_ASSERT(fldFishingFishLink, unk40, 64);

/// Size 0xC0.
typedef struct fldFishingSceneMesh_tag
{
    fldFishingFishLink *pFishLink; ///< 0x0
    s64 handle; ///< 0x8
    s32 index; ///< 0x10
    s16 kind; ///< 0x14
    u8 unk16[2]; ///< 0x16
    f32 speed; ///< 0x18
    s32 waitFrames; ///< 0x1C
    s32 typeId; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 unk24; ///< 0x28
    f32 unk2c; ///< 0x30
    f32 unk30; ///< 0x34
    u8 unk34[28]; ///< 0x38
    s32 unk50; ///< 0x54
    s32 unk54; ///< 0x58
    s32 unk58; ///< 0x5C
    u8 unk5c[4]; ///< 0x60
    u8 pad_64[4]; ///< 0x64
    s64 unk60; ///< 0x68
    s64 pEplMesh; ///< 0x70
    s64 frameData; ///< 0x78
    s32 frameNum; ///< 0x80
    s32 flags; ///< 0x84
    s32 unk80; ///< 0x88
    u8 unk84; ///< 0x8C
    u8 unk85; ///< 0x8D
    u8 unk86; ///< 0x8E
    u8 unk87[25]; ///< 0x8F
    s32 unka0; ///< 0xA8
    s32 unka4; ///< 0xAC
    s32 pAuraData; ///< 0xB0
    s32 unkac; ///< 0xB4
    s64 unkb0; ///< 0xB8
} fldFishingSceneMesh;
SIZE_ASSERT(fldFishingSceneMesh, 192);
OFFSET_ASSERT(fldFishingSceneMesh, pFishLink, 0);
OFFSET_ASSERT(fldFishingSceneMesh, handle, 8);
OFFSET_ASSERT(fldFishingSceneMesh, index, 16);
OFFSET_ASSERT(fldFishingSceneMesh, kind, 20);
OFFSET_ASSERT(fldFishingSceneMesh, unk16, 22);
OFFSET_ASSERT(fldFishingSceneMesh, speed, 24);
OFFSET_ASSERT(fldFishingSceneMesh, waitFrames, 28);
OFFSET_ASSERT(fldFishingSceneMesh, typeId, 32);
OFFSET_ASSERT(fldFishingSceneMesh, unk24, 40);
OFFSET_ASSERT(fldFishingSceneMesh, unk2c, 48);
OFFSET_ASSERT(fldFishingSceneMesh, unk30, 52);
OFFSET_ASSERT(fldFishingSceneMesh, unk34, 56);
OFFSET_ASSERT(fldFishingSceneMesh, unk50, 84);
OFFSET_ASSERT(fldFishingSceneMesh, unk54, 88);
OFFSET_ASSERT(fldFishingSceneMesh, unk58, 92);
OFFSET_ASSERT(fldFishingSceneMesh, unk5c, 96);
OFFSET_ASSERT(fldFishingSceneMesh, unk60, 104);
OFFSET_ASSERT(fldFishingSceneMesh, pEplMesh, 112);
OFFSET_ASSERT(fldFishingSceneMesh, frameData, 120);
OFFSET_ASSERT(fldFishingSceneMesh, frameNum, 128);
OFFSET_ASSERT(fldFishingSceneMesh, flags, 132);
OFFSET_ASSERT(fldFishingSceneMesh, unk80, 136);
OFFSET_ASSERT(fldFishingSceneMesh, unk84, 140);
OFFSET_ASSERT(fldFishingSceneMesh, unk85, 141);
OFFSET_ASSERT(fldFishingSceneMesh, unk86, 142);
OFFSET_ASSERT(fldFishingSceneMesh, unk87, 143);
OFFSET_ASSERT(fldFishingSceneMesh, unka0, 168);
OFFSET_ASSERT(fldFishingSceneMesh, unka4, 172);
OFFSET_ASSERT(fldFishingSceneMesh, pAuraData, 176);
OFFSET_ASSERT(fldFishingSceneMesh, unkac, 180);
OFFSET_ASSERT(fldFishingSceneMesh, unkb0, 184);

/// Size 0x1C20.
typedef struct fldFishingSceneNode_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pObject; ///< 0x50
    u8 unk58[12]; ///< 0x58
    gfdRandState randState; ///< 0x64
    u8 unk74[42]; ///< 0x74
    s8 isInit; ///< 0x9E
    u8 unk9f[185]; ///< 0x9F
    s64 pMesh; ///< 0x158
    u8 unk160[32]; ///< 0x160
    s64 pSubObject; ///< 0x180
    u8 unk188[8]; ///< 0x188
    fldListLocalNode listNodeA; ///< 0x190
    fldListLocalNode listNodeB; ///< 0x198
    gfdMesh *meshTable[250]; ///< 0x1A0
    s64 pSceneMesh; ///< 0x970
    u8 unk978[8]; ///< 0x978
    s32 mode; ///< 0x980
    s32 phase; ///< 0x984
    s32 flags; ///< 0x988
    s32 status; ///< 0x98C
    s32 event; ///< 0x990
    s32 step; ///< 0x994
    s32 subStep; ///< 0x998
    s32 result; ///< 0x99C
    s32 pendingEvent; ///< 0x9A0
    s32 pendingResult; ///< 0x9A4
    u8 unk9a8[152]; ///< 0x9A8
    f32 rotX; ///< 0xA40
    f32 rotY; ///< 0xA44
    f32 rotZ; ///< 0xA48
    f32 rotW; ///< 0xA4C
    f32 prevRotX; ///< 0xA50
    f32 prevRotY; ///< 0xA54
    f32 prevRotZ; ///< 0xA58
    f32 prevRotW; ///< 0xA5C
    f32 posX; ///< 0xA60
    u8 unka64[4]; ///< 0xA64
    f32 posY; ///< 0xA68
    u8 unka6c[4524]; ///< 0xA6C
    s32 stage; ///< 0x1C18
    u8 pad_1c1c[4]; ///< 0x1C1C
} fldFishingSceneNode;
SIZE_ASSERT(fldFishingSceneNode, 7200);
OFFSET_ASSERT(fldFishingSceneNode, unk0, 0);
OFFSET_ASSERT(fldFishingSceneNode, pObject, 80);
OFFSET_ASSERT(fldFishingSceneNode, unk58, 88);
OFFSET_ASSERT(fldFishingSceneNode, randState, 100);
OFFSET_ASSERT(fldFishingSceneNode, unk74, 116);
OFFSET_ASSERT(fldFishingSceneNode, isInit, 158);
OFFSET_ASSERT(fldFishingSceneNode, unk9f, 159);
OFFSET_ASSERT(fldFishingSceneNode, pMesh, 344);
OFFSET_ASSERT(fldFishingSceneNode, unk160, 352);
OFFSET_ASSERT(fldFishingSceneNode, pSubObject, 384);
OFFSET_ASSERT(fldFishingSceneNode, unk188, 392);
OFFSET_ASSERT(fldFishingSceneNode, listNodeA, 400);
OFFSET_ASSERT(fldFishingSceneNode, listNodeB, 408);
OFFSET_ASSERT(fldFishingSceneNode, meshTable, 416);
OFFSET_ASSERT(fldFishingSceneNode, pSceneMesh, 2416);
OFFSET_ASSERT(fldFishingSceneNode, unk978, 2424);
OFFSET_ASSERT(fldFishingSceneNode, mode, 2432);
OFFSET_ASSERT(fldFishingSceneNode, phase, 2436);
OFFSET_ASSERT(fldFishingSceneNode, flags, 2440);
OFFSET_ASSERT(fldFishingSceneNode, status, 2444);
OFFSET_ASSERT(fldFishingSceneNode, event, 2448);
OFFSET_ASSERT(fldFishingSceneNode, step, 2452);
OFFSET_ASSERT(fldFishingSceneNode, subStep, 2456);
OFFSET_ASSERT(fldFishingSceneNode, result, 2460);
OFFSET_ASSERT(fldFishingSceneNode, pendingEvent, 2464);
OFFSET_ASSERT(fldFishingSceneNode, pendingResult, 2468);
OFFSET_ASSERT(fldFishingSceneNode, unk9a8, 2472);
OFFSET_ASSERT(fldFishingSceneNode, rotX, 2624);
OFFSET_ASSERT(fldFishingSceneNode, rotY, 2628);
OFFSET_ASSERT(fldFishingSceneNode, rotZ, 2632);
OFFSET_ASSERT(fldFishingSceneNode, rotW, 2636);
OFFSET_ASSERT(fldFishingSceneNode, prevRotX, 2640);
OFFSET_ASSERT(fldFishingSceneNode, prevRotY, 2644);
OFFSET_ASSERT(fldFishingSceneNode, prevRotZ, 2648);
OFFSET_ASSERT(fldFishingSceneNode, prevRotW, 2652);
OFFSET_ASSERT(fldFishingSceneNode, posX, 2656);
OFFSET_ASSERT(fldFishingSceneNode, unka64, 2660);
OFFSET_ASSERT(fldFishingSceneNode, posY, 2664);
OFFSET_ASSERT(fldFishingSceneNode, unka6c, 2668);
OFFSET_ASSERT(fldFishingSceneNode, stage, 7192);

/// Size 0x9A8.
typedef struct fldFishingSceneState_tag
{
    u8 unk0[2414]; ///< 0x0
    s8 isBusy; ///< 0x96E
    u8 unk96f[17]; ///< 0x96F
    s32 mode; ///< 0x980
    s32 phase; ///< 0x984
    s32 flags; ///< 0x988
    s32 status; ///< 0x98C
    s32 event; ///< 0x990
    s32 step; ///< 0x994
    s32 subStep; ///< 0x998
    s32 result; ///< 0x99C
    s32 pendingEvent; ///< 0x9A0
    s32 pendingResult; ///< 0x9A4
} fldFishingSceneState;
SIZE_ASSERT(fldFishingSceneState, 2472);
OFFSET_ASSERT(fldFishingSceneState, unk0, 0);
OFFSET_ASSERT(fldFishingSceneState, isBusy, 2414);
OFFSET_ASSERT(fldFishingSceneState, unk96f, 2415);
OFFSET_ASSERT(fldFishingSceneState, mode, 2432);
OFFSET_ASSERT(fldFishingSceneState, phase, 2436);
OFFSET_ASSERT(fldFishingSceneState, flags, 2440);
OFFSET_ASSERT(fldFishingSceneState, status, 2444);
OFFSET_ASSERT(fldFishingSceneState, event, 2448);
OFFSET_ASSERT(fldFishingSceneState, step, 2452);
OFFSET_ASSERT(fldFishingSceneState, subStep, 2456);
OFFSET_ASSERT(fldFishingSceneState, result, 2460);
OFFSET_ASSERT(fldFishingSceneState, pendingEvent, 2464);
OFFSET_ASSERT(fldFishingSceneState, pendingResult, 2468);

/// Size 0x28.
class fldFlagObject
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRefA; ///< 0x10
    utlRefCounted2 *m_pRefB; ///< 0x18
    utlRefCounted2 *m_pRefC; ///< 0x20

    virtual ~fldFlagObject();
    virtual s64 GetDataTable();

    static void operator delete(void *p);
};
SIZE_ASSERT(fldFlagObject, 40);
OFFSET_ASSERT(fldFlagObject, m_pAllocator, 8);
OFFSET_ASSERT(fldFlagObject, m_pRefA, 16);
OFFSET_ASSERT(fldFlagObject, m_pRefB, 24);
OFFSET_ASSERT(fldFlagObject, m_pRefC, 32);

/// Size 0x30.
typedef struct fldHandOwner_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
} fldHandOwner;
SIZE_ASSERT(fldHandOwner, 48);
OFFSET_ASSERT(fldHandOwner, unk0, 0);
OFFSET_ASSERT(fldHandOwner, pNode, 40);

/// Size 0x30.
typedef struct fldHandPoseSlot_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
} fldHandPoseSlot;
SIZE_ASSERT(fldHandPoseSlot, 48);
OFFSET_ASSERT(fldHandPoseSlot, unk0, 0);
OFFSET_ASSERT(fldHandPoseSlot, pNode, 40);

/// Size 0x3D8.
typedef struct fldHandPose_tag
{
    u8 unk0[100]; ///< 0x0
    f32 weight; ///< 0x64
    u8 unk68[56]; ///< 0x68
    fldHandPoseSlot *pSlot; ///< 0xA0
    s64 pNode; ///< 0xA8
    u8 unkb0[800]; ///< 0xB0
    u8 active; ///< 0x3D0
    u8 pad_3d1[7]; ///< 0x3D1
} fldHandPose;
SIZE_ASSERT(fldHandPose, 984);
OFFSET_ASSERT(fldHandPose, unk0, 0);
OFFSET_ASSERT(fldHandPose, weight, 100);
OFFSET_ASSERT(fldHandPose, unk68, 104);
OFFSET_ASSERT(fldHandPose, pSlot, 160);
OFFSET_ASSERT(fldHandPose, pNode, 168);
OFFSET_ASSERT(fldHandPose, unkb0, 176);
OFFSET_ASSERT(fldHandPose, active, 976);

/// Size 0x11.
typedef struct fldListItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldListItem;
SIZE_ASSERT(fldListItem, 17);
OFFSET_ASSERT(fldListItem, unk0, 0);
OFFSET_ASSERT(fldListItem, unk10, 16);

/// Size 0x12C0.
typedef struct fldListSource_tag
{
    u8 unk0[4796]; ///< 0x0
    s32 count; ///< 0x12BC
} fldListSource;
SIZE_ASSERT(fldListSource, 4800);
OFFSET_ASSERT(fldListSource, unk0, 0);
OFFSET_ASSERT(fldListSource, count, 4796);

/// Size 0x28.
typedef struct fldListState_tag
{
    u8 unk0[8]; ///< 0x0
    fldAllocatorList *pAllocList; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pObject; ///< 0x18
    fldListItem *pListItem; ///< 0x20
} fldListState;
SIZE_ASSERT(fldListState, 40);
OFFSET_ASSERT(fldListState, unk0, 0);
OFFSET_ASSERT(fldListState, pAllocList, 8);
OFFSET_ASSERT(fldListState, unk10, 16);
OFFSET_ASSERT(fldListState, pObject, 24);
OFFSET_ASSERT(fldListState, pListItem, 32);

/// Size 0x18.
typedef struct fldMinigameFishBaitRecord_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldMinigameFishBaitRecord;
SIZE_ASSERT(fldMinigameFishBaitRecord, 24);
OFFSET_ASSERT(fldMinigameFishBaitRecord, unk0, 0);
OFFSET_ASSERT(fldMinigameFishBaitRecord, unk8, 8);
OFFSET_ASSERT(fldMinigameFishBaitRecord, unk10, 16);

/// Size 0x18.
typedef struct fldMinigameFishBiteRecord_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldMinigameFishBiteRecord;
SIZE_ASSERT(fldMinigameFishBiteRecord, 24);
OFFSET_ASSERT(fldMinigameFishBiteRecord, unk0, 0);
OFFSET_ASSERT(fldMinigameFishBiteRecord, unk8, 8);
OFFSET_ASSERT(fldMinigameFishBiteRecord, unk10, 16);

/// Size 0x18.
typedef struct fldMinigameFishHookRecord_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldMinigameFishHookRecord;
SIZE_ASSERT(fldMinigameFishHookRecord, 24);
OFFSET_ASSERT(fldMinigameFishHookRecord, unk0, 0);
OFFSET_ASSERT(fldMinigameFishHookRecord, unk8, 8);
OFFSET_ASSERT(fldMinigameFishHookRecord, unk10, 16);

/// Size 0x18.
typedef struct fldMinigameFishReelRecord_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} fldMinigameFishReelRecord;
SIZE_ASSERT(fldMinigameFishReelRecord, 24);
OFFSET_ASSERT(fldMinigameFishReelRecord, unk0, 0);
OFFSET_ASSERT(fldMinigameFishReelRecord, unk8, 8);
OFFSET_ASSERT(fldMinigameFishReelRecord, unk10, 16);

/// Size 0x520.
typedef struct fldOverlayState_tag
{
    gfdMesh *pMesh; ///< 0x0
    gfdNode *pMeshNode; ///< 0x8
    u8 unk10[32]; ///< 0x10
    gfdMesh *pSubMesh; ///< 0x30
    gfdNode *pSubNode; ///< 0x38
    u8 isActive; ///< 0x40
    s8 isReset; ///< 0x41
    u8 unk42[2]; ///< 0x42
    f32 timerCur; ///< 0x44
    u8 unk48[2]; ///< 0x48
    s8 isDone; ///< 0x4A
    u8 unk4b[1]; ///< 0x4B
    f32 rateCur; ///< 0x4C
    u8 unk50[4]; ///< 0x50
    s8 isVisible; ///< 0x54
    u8 unk55[3]; ///< 0x55
    s32 state; ///< 0x58
    s32 subState; ///< 0x5C
    s32 mode; ///< 0x60
    f32 rotRad; ///< 0x64
    f32 rotDeg; ///< 0x68
    f32 speed; ///< 0x6C
    f32 rangeMin; ///< 0x70
    f32 rangeMax; ///< 0x74
    f32 tgtX; ///< 0x78
    f32 tgtY; ///< 0x7C
    s32 animId; ///< 0x80
    s32 frameCount; ///< 0x84
    u8 unk88[4]; ///< 0x88
    f32 prevRotRad; ///< 0x8C
    s64 stateKey; ///< 0x90
    s32 pendingAnimId; ///< 0x98
    u8 isAnimReady; ///< 0x9C
    u8 unk9d[15]; ///< 0x9D
    f32 rotSeedA; ///< 0xAC
    f32 angleSeedA; ///< 0xB0
    f32 distSeedA; ///< 0xB4
    gfdNode *pToggleNode; ///< 0xB8
    f32 baseRotX; ///< 0xC0
    f32 baseRotY; ///< 0xC4
    s32 pieceSel; ///< 0xC8
    s32 stepCount; ///< 0xCC
    gfdNode *pRefNode; ///< 0xD0
    s32 angleSeedAPrev; ///< 0xD8
    s32 statePrev; ///< 0xDC
    u32 pieceIdx; ///< 0xE0
    u8 pieceFlags; ///< 0xE4
    u8 unke5[15]; ///< 0xE5
    f32 rotSeedB; ///< 0xF4
    f32 angleSeedB; ///< 0xF8
    f32 distSeedB; ///< 0xFC
    f32 pieceScale; ///< 0x100
    f32 scaleRangeY; ///< 0x104
    f32 scaleRangeZ; ///< 0x108
    f32 scaleRangeW; ///< 0x10C
    s32 frameSeed; ///< 0x110
    s32 frameStep; ///< 0x114
    u8 unk118[4]; ///< 0x118
    s32 rotSeedBPrev; ///< 0x11C
    s32 angleSeedBPrev; ///< 0x120
    s32 stateCheck; ///< 0x124
    s32 frameSeedPrev; ///< 0x128
    u8 isBusy; ///< 0x12C
    u8 unk12d[2]; ///< 0x12D
    u8 isInitDone; ///< 0x12F
    f32 animStart; ///< 0x130
    f32 animLength; ///< 0x134
    u8 unk138[8]; ///< 0x138
    u8 isSet; ///< 0x140
    u8 unk141[15]; ///< 0x141
    s32 partCur; ///< 0x150
    s32 partAltCur; ///< 0x154
    u8 unk158[20]; ///< 0x158
    s32 animCur; ///< 0x16C
    s32 animStep; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s32 partPrev; ///< 0x178
    s32 partAltPrev; ///< 0x17C
    s32 animCheck; ///< 0x180
    s32 animPrev; ///< 0x184
    u8 unk188[268]; ///< 0x188
    s32 slotAEnable; ///< 0x294
    u32 slotAId; ///< 0x298
    s32 slotAValue; ///< 0x29C
    u8 unk2a0[20]; ///< 0x2A0
    s32 slotBEnable; ///< 0x2B4
    u32 slotBId; ///< 0x2B8
    s32 slotBValue; ///< 0x2BC
    u8 unk2c0[20]; ///< 0x2C0
    s32 slotCEnable; ///< 0x2D4
    u32 slotCId; ///< 0x2D8
    s32 slotCValue; ///< 0x2DC
    u8 unk2e0[20]; ///< 0x2E0
    s32 slotDEnable; ///< 0x2F4
    u32 slotDId; ///< 0x2F8
    s32 slotDValue; ///< 0x2FC
    u8 unk300[16]; ///< 0x300
    s32 calState; ///< 0x310
    s32 hasCal; ///< 0x314
    u32 calFlags; ///< 0x318
    s32 calCount; ///< 0x31C
    u8 unk320[16]; ///< 0x320
    f32 scaleX; ///< 0x330
    f32 scaleY; ///< 0x334
    f32 scaleZ; ///< 0x338
    u8 unk33c[4]; ///< 0x33C
    s8 isMoving; ///< 0x340
    u8 unk341[2]; ///< 0x341
    s8 isInit; ///< 0x343
    u8 unk344[44]; ///< 0x344
    s32 mask; ///< 0x370
    s32 counter; ///< 0x374
    u8 unk378[8]; ///< 0x378
    s32 dirIdx; ///< 0x380
    f32 posLimit; ///< 0x384
    s32 stepNum; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    f32 vecX; ///< 0x390
    f32 vecY; ///< 0x394
    s32 sinY; ///< 0x398
    u8 unk39c[4]; ///< 0x39C
    f32 vecBX; ///< 0x3A0
    f32 vecZ; ///< 0x3A4
    s32 dirX; ///< 0x3A8
    u8 unk3ac[4]; ///< 0x3AC
    s64 vecXy; ///< 0x3B0
    s32 dirY; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    f32 posX; ///< 0x3C0
    f32 posY; ///< 0x3C4
    f32 posZ; ///< 0x3C8
    u8 unk3cc[20]; ///< 0x3CC
    s8 isAuto; ///< 0x3E0
    u8 unk3e1[1]; ///< 0x3E1
    s8 isLoop; ///< 0x3E2
    u8 unk3e3[13]; ///< 0x3E3
    f32 dstX; ///< 0x3F0
    f32 dstY; ///< 0x3F4
    f32 dstZ; ///< 0x3F8
    u8 unk3fc[4]; ///< 0x3FC
    f32 velX; ///< 0x400
    f32 velY; ///< 0x404
    f32 velZ; ///< 0x408
    u8 unk40c[116]; ///< 0x40C
    gfdEPL *pEpl; ///< 0x480
    gfdNode *pNode; ///< 0x488
    u8 unk490[16]; ///< 0x490
    sndAppPlayer *pSndPlayer; ///< 0x4A0
    u8 unk4a8[8]; ///< 0x4A8
    f32 targetX; ///< 0x4B0
    f32 targetY; ///< 0x4B4
    f32 targetZ; ///< 0x4B8
    u8 unk4bc[4]; ///< 0x4BC
    s64 pSprWork; ///< 0x4C0
    u8 stickActive; ///< 0x4C8
    s8 isRun; ///< 0x4C9
    s8 isPaused; ///< 0x4CA
    s8 isShown; ///< 0x4CB
    f32 animTime; ///< 0x4CC
    f32 pulseTime; ///< 0x4D0
    f32 timeTotal; ///< 0x4D4
    f32 elapsed; ///< 0x4D8
    s8 isWaiting; ///< 0x4DC
    s8 isStop; ///< 0x4DD
    u8 unk4de[14]; ///< 0x4DE
    s32 slotA; ///< 0x4EC
    s32 slotB; ///< 0x4F0
    s32 slotC; ///< 0x4F4
    s32 slotD; ///< 0x4F8
    u8 unk4fc[6]; ///< 0x4FC
    s8 hitCount; ///< 0x502
    u8 unk503[13]; ///< 0x503
    f32 moveX; ///< 0x510
    f32 moveY; ///< 0x514
    f32 moveZ; ///< 0x518
    f32 moveSpd; ///< 0x51C
} fldOverlayState;
SIZE_ASSERT(fldOverlayState, 1312);
OFFSET_ASSERT(fldOverlayState, pMesh, 0);
OFFSET_ASSERT(fldOverlayState, pMeshNode, 8);
OFFSET_ASSERT(fldOverlayState, unk10, 16);
OFFSET_ASSERT(fldOverlayState, pSubMesh, 48);
OFFSET_ASSERT(fldOverlayState, pSubNode, 56);
OFFSET_ASSERT(fldOverlayState, isActive, 64);
OFFSET_ASSERT(fldOverlayState, isReset, 65);
OFFSET_ASSERT(fldOverlayState, unk42, 66);
OFFSET_ASSERT(fldOverlayState, timerCur, 68);
OFFSET_ASSERT(fldOverlayState, unk48, 72);
OFFSET_ASSERT(fldOverlayState, isDone, 74);
OFFSET_ASSERT(fldOverlayState, unk4b, 75);
OFFSET_ASSERT(fldOverlayState, rateCur, 76);
OFFSET_ASSERT(fldOverlayState, unk50, 80);
OFFSET_ASSERT(fldOverlayState, isVisible, 84);
OFFSET_ASSERT(fldOverlayState, unk55, 85);
OFFSET_ASSERT(fldOverlayState, state, 88);
OFFSET_ASSERT(fldOverlayState, subState, 92);
OFFSET_ASSERT(fldOverlayState, mode, 96);
OFFSET_ASSERT(fldOverlayState, rotRad, 100);
OFFSET_ASSERT(fldOverlayState, rotDeg, 104);
OFFSET_ASSERT(fldOverlayState, speed, 108);
OFFSET_ASSERT(fldOverlayState, rangeMin, 112);
OFFSET_ASSERT(fldOverlayState, rangeMax, 116);
OFFSET_ASSERT(fldOverlayState, tgtX, 120);
OFFSET_ASSERT(fldOverlayState, tgtY, 124);
OFFSET_ASSERT(fldOverlayState, animId, 128);
OFFSET_ASSERT(fldOverlayState, frameCount, 132);
OFFSET_ASSERT(fldOverlayState, unk88, 136);
OFFSET_ASSERT(fldOverlayState, prevRotRad, 140);
OFFSET_ASSERT(fldOverlayState, stateKey, 144);
OFFSET_ASSERT(fldOverlayState, pendingAnimId, 152);
OFFSET_ASSERT(fldOverlayState, isAnimReady, 156);
OFFSET_ASSERT(fldOverlayState, unk9d, 157);
OFFSET_ASSERT(fldOverlayState, rotSeedA, 172);
OFFSET_ASSERT(fldOverlayState, angleSeedA, 176);
OFFSET_ASSERT(fldOverlayState, distSeedA, 180);
OFFSET_ASSERT(fldOverlayState, pToggleNode, 184);
OFFSET_ASSERT(fldOverlayState, baseRotX, 192);
OFFSET_ASSERT(fldOverlayState, baseRotY, 196);
OFFSET_ASSERT(fldOverlayState, pieceSel, 200);
OFFSET_ASSERT(fldOverlayState, stepCount, 204);
OFFSET_ASSERT(fldOverlayState, pRefNode, 208);
OFFSET_ASSERT(fldOverlayState, angleSeedAPrev, 216);
OFFSET_ASSERT(fldOverlayState, statePrev, 220);
OFFSET_ASSERT(fldOverlayState, pieceIdx, 224);
OFFSET_ASSERT(fldOverlayState, pieceFlags, 228);
OFFSET_ASSERT(fldOverlayState, unke5, 229);
OFFSET_ASSERT(fldOverlayState, rotSeedB, 244);
OFFSET_ASSERT(fldOverlayState, angleSeedB, 248);
OFFSET_ASSERT(fldOverlayState, distSeedB, 252);
OFFSET_ASSERT(fldOverlayState, pieceScale, 256);
OFFSET_ASSERT(fldOverlayState, scaleRangeY, 260);
OFFSET_ASSERT(fldOverlayState, scaleRangeZ, 264);
OFFSET_ASSERT(fldOverlayState, scaleRangeW, 268);
OFFSET_ASSERT(fldOverlayState, frameSeed, 272);
OFFSET_ASSERT(fldOverlayState, frameStep, 276);
OFFSET_ASSERT(fldOverlayState, unk118, 280);
OFFSET_ASSERT(fldOverlayState, rotSeedBPrev, 284);
OFFSET_ASSERT(fldOverlayState, angleSeedBPrev, 288);
OFFSET_ASSERT(fldOverlayState, stateCheck, 292);
OFFSET_ASSERT(fldOverlayState, frameSeedPrev, 296);
OFFSET_ASSERT(fldOverlayState, isBusy, 300);
OFFSET_ASSERT(fldOverlayState, unk12d, 301);
OFFSET_ASSERT(fldOverlayState, isInitDone, 303);
OFFSET_ASSERT(fldOverlayState, animStart, 304);
OFFSET_ASSERT(fldOverlayState, animLength, 308);
OFFSET_ASSERT(fldOverlayState, unk138, 312);
OFFSET_ASSERT(fldOverlayState, isSet, 320);
OFFSET_ASSERT(fldOverlayState, unk141, 321);
OFFSET_ASSERT(fldOverlayState, partCur, 336);
OFFSET_ASSERT(fldOverlayState, partAltCur, 340);
OFFSET_ASSERT(fldOverlayState, unk158, 344);
OFFSET_ASSERT(fldOverlayState, animCur, 364);
OFFSET_ASSERT(fldOverlayState, animStep, 368);
OFFSET_ASSERT(fldOverlayState, unk174, 372);
OFFSET_ASSERT(fldOverlayState, partPrev, 376);
OFFSET_ASSERT(fldOverlayState, partAltPrev, 380);
OFFSET_ASSERT(fldOverlayState, animCheck, 384);
OFFSET_ASSERT(fldOverlayState, animPrev, 388);
OFFSET_ASSERT(fldOverlayState, unk188, 392);
OFFSET_ASSERT(fldOverlayState, slotAEnable, 660);
OFFSET_ASSERT(fldOverlayState, slotAId, 664);
OFFSET_ASSERT(fldOverlayState, slotAValue, 668);
OFFSET_ASSERT(fldOverlayState, unk2a0, 672);
OFFSET_ASSERT(fldOverlayState, slotBEnable, 692);
OFFSET_ASSERT(fldOverlayState, slotBId, 696);
OFFSET_ASSERT(fldOverlayState, slotBValue, 700);
OFFSET_ASSERT(fldOverlayState, unk2c0, 704);
OFFSET_ASSERT(fldOverlayState, slotCEnable, 724);
OFFSET_ASSERT(fldOverlayState, slotCId, 728);
OFFSET_ASSERT(fldOverlayState, slotCValue, 732);
OFFSET_ASSERT(fldOverlayState, unk2e0, 736);
OFFSET_ASSERT(fldOverlayState, slotDEnable, 756);
OFFSET_ASSERT(fldOverlayState, slotDId, 760);
OFFSET_ASSERT(fldOverlayState, slotDValue, 764);
OFFSET_ASSERT(fldOverlayState, unk300, 768);
OFFSET_ASSERT(fldOverlayState, calState, 784);
OFFSET_ASSERT(fldOverlayState, hasCal, 788);
OFFSET_ASSERT(fldOverlayState, calFlags, 792);
OFFSET_ASSERT(fldOverlayState, calCount, 796);
OFFSET_ASSERT(fldOverlayState, unk320, 800);
OFFSET_ASSERT(fldOverlayState, scaleX, 816);
OFFSET_ASSERT(fldOverlayState, scaleY, 820);
OFFSET_ASSERT(fldOverlayState, scaleZ, 824);
OFFSET_ASSERT(fldOverlayState, unk33c, 828);
OFFSET_ASSERT(fldOverlayState, isMoving, 832);
OFFSET_ASSERT(fldOverlayState, unk341, 833);
OFFSET_ASSERT(fldOverlayState, isInit, 835);
OFFSET_ASSERT(fldOverlayState, unk344, 836);
OFFSET_ASSERT(fldOverlayState, mask, 880);
OFFSET_ASSERT(fldOverlayState, counter, 884);
OFFSET_ASSERT(fldOverlayState, unk378, 888);
OFFSET_ASSERT(fldOverlayState, dirIdx, 896);
OFFSET_ASSERT(fldOverlayState, posLimit, 900);
OFFSET_ASSERT(fldOverlayState, stepNum, 904);
OFFSET_ASSERT(fldOverlayState, unk38c, 908);
OFFSET_ASSERT(fldOverlayState, vecX, 912);
OFFSET_ASSERT(fldOverlayState, vecY, 916);
OFFSET_ASSERT(fldOverlayState, sinY, 920);
OFFSET_ASSERT(fldOverlayState, unk39c, 924);
OFFSET_ASSERT(fldOverlayState, vecBX, 928);
OFFSET_ASSERT(fldOverlayState, vecZ, 932);
OFFSET_ASSERT(fldOverlayState, dirX, 936);
OFFSET_ASSERT(fldOverlayState, unk3ac, 940);
OFFSET_ASSERT(fldOverlayState, vecXy, 944);
OFFSET_ASSERT(fldOverlayState, dirY, 952);
OFFSET_ASSERT(fldOverlayState, unk3bc, 956);
OFFSET_ASSERT(fldOverlayState, posX, 960);
OFFSET_ASSERT(fldOverlayState, posY, 964);
OFFSET_ASSERT(fldOverlayState, posZ, 968);
OFFSET_ASSERT(fldOverlayState, unk3cc, 972);
OFFSET_ASSERT(fldOverlayState, isAuto, 992);
OFFSET_ASSERT(fldOverlayState, unk3e1, 993);
OFFSET_ASSERT(fldOverlayState, isLoop, 994);
OFFSET_ASSERT(fldOverlayState, unk3e3, 995);
OFFSET_ASSERT(fldOverlayState, dstX, 1008);
OFFSET_ASSERT(fldOverlayState, dstY, 1012);
OFFSET_ASSERT(fldOverlayState, dstZ, 1016);
OFFSET_ASSERT(fldOverlayState, unk3fc, 1020);
OFFSET_ASSERT(fldOverlayState, velX, 1024);
OFFSET_ASSERT(fldOverlayState, velY, 1028);
OFFSET_ASSERT(fldOverlayState, velZ, 1032);
OFFSET_ASSERT(fldOverlayState, unk40c, 1036);
OFFSET_ASSERT(fldOverlayState, pEpl, 1152);
OFFSET_ASSERT(fldOverlayState, pNode, 1160);
OFFSET_ASSERT(fldOverlayState, unk490, 1168);
OFFSET_ASSERT(fldOverlayState, pSndPlayer, 1184);
OFFSET_ASSERT(fldOverlayState, unk4a8, 1192);
OFFSET_ASSERT(fldOverlayState, targetX, 1200);
OFFSET_ASSERT(fldOverlayState, targetY, 1204);
OFFSET_ASSERT(fldOverlayState, targetZ, 1208);
OFFSET_ASSERT(fldOverlayState, unk4bc, 1212);
OFFSET_ASSERT(fldOverlayState, pSprWork, 1216);
OFFSET_ASSERT(fldOverlayState, stickActive, 1224);
OFFSET_ASSERT(fldOverlayState, isRun, 1225);
OFFSET_ASSERT(fldOverlayState, isPaused, 1226);
OFFSET_ASSERT(fldOverlayState, isShown, 1227);
OFFSET_ASSERT(fldOverlayState, animTime, 1228);
OFFSET_ASSERT(fldOverlayState, pulseTime, 1232);
OFFSET_ASSERT(fldOverlayState, timeTotal, 1236);
OFFSET_ASSERT(fldOverlayState, elapsed, 1240);
OFFSET_ASSERT(fldOverlayState, isWaiting, 1244);
OFFSET_ASSERT(fldOverlayState, isStop, 1245);
OFFSET_ASSERT(fldOverlayState, unk4de, 1246);
OFFSET_ASSERT(fldOverlayState, slotA, 1260);
OFFSET_ASSERT(fldOverlayState, slotB, 1264);
OFFSET_ASSERT(fldOverlayState, slotC, 1268);
OFFSET_ASSERT(fldOverlayState, slotD, 1272);
OFFSET_ASSERT(fldOverlayState, unk4fc, 1276);
OFFSET_ASSERT(fldOverlayState, hitCount, 1282);
OFFSET_ASSERT(fldOverlayState, unk503, 1283);
OFFSET_ASSERT(fldOverlayState, moveX, 1296);
OFFSET_ASSERT(fldOverlayState, moveY, 1300);
OFFSET_ASSERT(fldOverlayState, moveZ, 1304);
OFFSET_ASSERT(fldOverlayState, moveSpd, 1308);

/// Size 0x38.
typedef struct fldSubState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} fldSubState;
SIZE_ASSERT(fldSubState, 56);
OFFSET_ASSERT(fldSubState, unk0, 0);
OFFSET_ASSERT(fldSubState, unk8, 8);
OFFSET_ASSERT(fldSubState, unk10, 16);
OFFSET_ASSERT(fldSubState, unk18, 24);
OFFSET_ASSERT(fldSubState, unk20, 32);
OFFSET_ASSERT(fldSubState, unk28, 40);
OFFSET_ASSERT(fldSubState, unk30, 48);

/// Size 0x330.
typedef struct fldTriangleSet_tag
{
    u8 unk0[800]; ///< 0x0
    s64 pTriangles; ///< 0x320
    s32 triNum; ///< 0x328
    u8 pad_32c[4]; ///< 0x32C
} fldTriangleSet;
SIZE_ASSERT(fldTriangleSet, 816);
OFFSET_ASSERT(fldTriangleSet, unk0, 0);
OFFSET_ASSERT(fldTriangleSet, pTriangles, 800);
OFFSET_ASSERT(fldTriangleSet, triNum, 808);

extern "C" {
s64 fldFishingSceneRelease(gfdTask *a0) HIDDEN;
gfdTask *fldBattingSceneCreate(gfdTask *a0, fldListNode *a1);
void subParticleSpawn(s64 a0, s32 a1);
void fldCameraUpdateSceneView(fldCameraView *a0);
s64 subHandNodeUpdate(fldHandOwner *a0, fldHandPose *a1) HIDDEN;
void subOverlaySpriteUpdate(fldOverlayState *a0);
s32 subTriangleLineHit(fldTriangleSet *a0, f32 *a1, f32 *a2, f32 *a3, f32 *a4, bool *a5);
s64 subSpriteInitAt(sprWork_s *a0, s32 a1, f32 a2, f32 a3);
void subSpriteInitQuad(sprWork_s *pSprite, s64 a1, s64 a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6, u32 a7, f32 a8);
void fldFishingSpriteInitQuadColor(sprWork_s *pSprite, s64 a1, f32 *a2, u32 color);
s64 sprMainInitSpriteQuad(sprWork_s *a0, s32 a1, u32 a2, sprVec2 *a3, sprVec2 *a4, sprVec2 *a5, sprVec2 *a6, sprVec2 *a7, f32 a8, u32 a9, char a10, char a11, char a12);
void fldFishingSpriteInitQuadScaled(sprWork_s *pSprite, s32 a1, f32 *a2, f32 a3);
void fldFishingSpriteInitQuadPair(sprWork_s *pSprite, s32 a1, u32 a2, f32 *a3, f32 *a4, u32 a5, f32 a6);
void subSpriteInitQuadEx(sprWork_s *pSprite, s32 a1, u32 a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6, f32 *a7, f32 a8, u32 a9, char a10, char a11);
s64 subRenderG4Scaled(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
f64 fldFishingQuadWipeRender(s64 a1);
void subFishingInit(fldSelectHolder *a0);
u32 *subListViewInit(fldListState *a0, fldListSource *a1);
s64 fldFishingTaskUpdate(gfdTask *a0) HIDDEN;
void fldFishingTaskDestroy(gfdTask *pTask) HIDDEN;
gfdTask *fldFishingSceneCreate(gfdTask *a0, fldListNode *a1);
s32 subGetTableField(s32 field, u32 id);
s64 subGetDataTable(void);
s32 subGetWeatherIndex(s64 a1);
bool fldFishingCheckEntryTypes(fldFishingSceneState *a0);
void fldFishingFishInit(fldFishingSceneNode *a0, fldFishingSceneMesh *a1, s32 a2);
s32 fldFishingFishSlotUpdate(fldFishingSceneNode *a0);
extern fldMinigameFishBaitRecord royalMinigameFishEplBaitData HIDDEN;
extern fldMinigameCastRecord royalMinigameFishEplCastData HIDDEN;
extern fldMinigameFishHookRecord royalMinigameFishEplHookData HIDDEN;
extern fldMinigameFishBiteRecord royalMinigameFishEplBiteData HIDDEN;
extern fldMinigameFishReelRecord royalMinigameFishEplReelData HIDDEN;
extern fldFishEplSplash royalMinigameFishEplSplashData HIDDEN;
extern fldFishEplRipple royalMinigameFishEplRippleData HIDDEN;
extern fldFishEplWave royalMinigameFishEplWaveData HIDDEN;
extern fldFishEplCatch royalMinigameFishEplCatchData HIDDEN;
extern fldFishEplMiss royalMinigameFishEplMissData HIDDEN;
extern fldFishEplGlow royalMinigameFishEplGlowData HIDDEN;
extern fldFishEplSpark royalMinigameFishEplSparkData HIDDEN;
extern fldFishEplBubble royalMinigameFishEplBubbleData HIDDEN;
extern fldFishEplStream royalMinigameFishEplStreamData HIDDEN;
extern fldFishEplFlash royalMinigameFishEplFlashData HIDDEN;
extern fldFishEplShine royalMinigameFishEplShineData HIDDEN;
extern fldFishEplSmall royalMinigameFishEplSmallData HIDDEN;
extern fldFishEplMedium royalMinigameFishEplMediumData HIDDEN;
extern char royalMinigameFishEplLargeData[42] HIDDEN;
extern fldFishEplRare royalMinigameFishEplRareData HIDDEN;
extern fldFishEplBoss royalMinigameFishEplBossData HIDDEN;
extern fldFishEplResult royalMinigameFishEplResultData HIDDEN;
extern f32 SUB_PARTICLE_RANGE_MAX[3] HIDDEN;
extern f32 SUB_PARTICLE_RANGE_MIN[3] HIDDEN;
extern f32 subDefaultFloats[8] HIDDEN;
extern u32 subWeatherIconIds[6] HIDDEN;
extern const char *subNameString;
extern u16 *subValueTable HIDDEN;
extern fldSubState subState;
extern void *gameCounterData HIDDEN;
extern void *subFullscreenKey HIDDEN;
}
