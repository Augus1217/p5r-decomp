#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1D8.
typedef struct fldCtxFirstState_tag
{
    u8 unk0[464]; ///< 0x0
    s64 unk1d0; ///< 0x1D0
} fldCtxFirstState;
SIZE_ASSERT(fldCtxFirstState, 472);
OFFSET_ASSERT(fldCtxFirstState, unk0, 0);
OFFSET_ASSERT(fldCtxFirstState, unk1d0, 464);

/// Size 0x340.
typedef struct fldCtxLargeBlock_tag
{
    u8 unk0[824]; ///< 0x0
    fldCtxLargeBlock *pNext; ///< 0x338
} fldCtxLargeBlock;
SIZE_ASSERT(fldCtxLargeBlock, 832);
OFFSET_ASSERT(fldCtxLargeBlock, unk0, 0);
OFFSET_ASSERT(fldCtxLargeBlock, pNext, 824);

/// Size 0x58.
typedef struct fldCtxListHead_tag
{
    u8 unk0[80]; ///< 0x0
    fldCtxListNode *unk50; ///< 0x50
} fldCtxListHead;
SIZE_ASSERT(fldCtxListHead, 88);
OFFSET_ASSERT(fldCtxListHead, unk0, 0);
OFFSET_ASSERT(fldCtxListHead, unk50, 80);

/// Size 0x18.
typedef struct fldCtxListItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fldCtxListItem;
SIZE_ASSERT(fldCtxListItem, 24);
OFFSET_ASSERT(fldCtxListItem, unk0, 0);
OFFSET_ASSERT(fldCtxListItem, unk10, 16);

/// Size 0x8.
typedef struct fldCtxListNode_tag
{
    fldCtxListItem *unk0; ///< 0x0
} fldCtxListNode;
SIZE_ASSERT(fldCtxListNode, 8);
OFFSET_ASSERT(fldCtxListNode, unk0, 0);

/// Size 0x1D8.
typedef struct fldCtxSecondState_tag
{
    u8 unk0[464]; ///< 0x0
    s64 unk1d0; ///< 0x1D0
} fldCtxSecondState;
SIZE_ASSERT(fldCtxSecondState, 472);
OFFSET_ASSERT(fldCtxSecondState, unk0, 0);
OFFSET_ASSERT(fldCtxSecondState, unk1d0, 464);

/// Size 0x10B8.
typedef struct fldCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 unk38; ///< 0x38
    u8 unk40[272]; ///< 0x40
    s64 unk150; ///< 0x150
    u8 unk158[40]; ///< 0x158
    s64 pObjInst; ///< 0x180
    u8 unk188[2424]; ///< 0x188
    u8 stateFlags; ///< 0xB00
    u8 unkb01[7]; ///< 0xB01
    s32 mode; ///< 0xB08
    u8 unkb0c[28]; ///< 0xB0C
    fldLayer *pLayerList; ///< 0xB28
    u8 unkb30[16]; ///< 0xB30
    fldCtxLargeBlock *pLargeBlockList; ///< 0xB40
    u8 unkb48[664]; ///< 0xB48
    fldCtxFirstState *unkde0; ///< 0xDE0
    fldCtxSecondState *unkde8; ///< 0xDE8
    fldCtxListHead *unkdf0; ///< 0xDF0
    u8 unkdf8[660]; ///< 0xDF8
    s32 level; ///< 0x108C
    u8 unk1090[32]; ///< 0x1090
    s64 pChild; ///< 0x10B0
} fldCtx;
SIZE_ASSERT(fldCtx, 4280);
OFFSET_ASSERT(fldCtx, unk0, 0);
OFFSET_ASSERT(fldCtx, unk38, 56);
OFFSET_ASSERT(fldCtx, unk40, 64);
OFFSET_ASSERT(fldCtx, unk150, 336);
OFFSET_ASSERT(fldCtx, unk158, 344);
OFFSET_ASSERT(fldCtx, pObjInst, 384);
OFFSET_ASSERT(fldCtx, unk188, 392);
OFFSET_ASSERT(fldCtx, stateFlags, 2816);
OFFSET_ASSERT(fldCtx, unkb01, 2817);
OFFSET_ASSERT(fldCtx, mode, 2824);
OFFSET_ASSERT(fldCtx, unkb0c, 2828);
OFFSET_ASSERT(fldCtx, pLayerList, 2856);
OFFSET_ASSERT(fldCtx, unkb30, 2864);
OFFSET_ASSERT(fldCtx, pLargeBlockList, 2880);
OFFSET_ASSERT(fldCtx, unkb48, 2888);
OFFSET_ASSERT(fldCtx, unkde0, 3552);
OFFSET_ASSERT(fldCtx, unkde8, 3560);
OFFSET_ASSERT(fldCtx, unkdf0, 3568);
OFFSET_ASSERT(fldCtx, unkdf8, 3576);
OFFSET_ASSERT(fldCtx, level, 4236);
OFFSET_ASSERT(fldCtx, unk1090, 4240);
OFFSET_ASSERT(fldCtx, pChild, 4272);

/// Size 0x338.
typedef struct fldLayer_tag
{
    u8 unk0[712]; ///< 0x0
    fldLayer *pNext; ///< 0x2C8
    u8 unk2d0[64]; ///< 0x2D0
    fldSpdObject *pDrawLinks; ///< 0x310
    u8 unk318[8]; ///< 0x318
    fldSpdObject *pDrawLinksSub; ///< 0x320
    u8 unk328[8]; ///< 0x328
    fldSpdObject *pDrawLinksAux; ///< 0x330
} fldLayer;
SIZE_ASSERT(fldLayer, 824);
OFFSET_ASSERT(fldLayer, unk0, 0);
OFFSET_ASSERT(fldLayer, pNext, 712);
OFFSET_ASSERT(fldLayer, unk2d0, 720);
OFFSET_ASSERT(fldLayer, pDrawLinks, 784);
OFFSET_ASSERT(fldLayer, unk318, 792);
OFFSET_ASSERT(fldLayer, pDrawLinksSub, 800);
OFFSET_ASSERT(fldLayer, unk328, 808);
OFFSET_ASSERT(fldLayer, pDrawLinksAux, 816);

/// Size 0x300.
typedef struct fldObj_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 unk4; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 unkc; ///< 0xC
    f32 unk10; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 unk1c; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    f32 unk24; ///< 0x24
    u8 unk28[4]; ///< 0x28
    u8 unk2c; ///< 0x2C
    u8 unk2d; ///< 0x2D
    u8 unk2e; ///< 0x2E
    u8 pad_2f[1]; ///< 0x2F
    f64 unk2f; ///< 0x30
    u8 unk30[36]; ///< 0x38
    f32 unk54; ///< 0x5C
    f32 unk58; ///< 0x60
    u8 unk5c[56]; ///< 0x64
    s32 unk94; ///< 0x9C
    s32 unk98; ///< 0xA0
    u8 unk9c[252]; ///< 0xA4
    void *pData; ///< 0x1A0
    s64 unk1a0; ///< 0x1A8
    s64 unk1a8; ///< 0x1B0
    s32 unk1b0; ///< 0x1B8
    u8 unk1b4[4]; ///< 0x1BC
    s64 unk1b8; ///< 0x1C0
    u8 unk1c0[8]; ///< 0x1C8
    s64 unk1c8; ///< 0x1D0
    s64 unk1d0; ///< 0x1D8
    u8 unk1d8[208]; ///< 0x1E0
    s64 unk2a8; ///< 0x2B0
    u8 unk2b0[24]; ///< 0x2B8
    fldObj *pBase; ///< 0x2D0
    s64 pRef; ///< 0x2D8
    s32 pSpdLoadChildren; ///< 0x2E0
    u8 unk2dc[4]; ///< 0x2E4
    s64 pSub; ///< 0x2E8
    fldObj *pChildSlots; ///< 0x2F0
    s64 unk2f0; ///< 0x2F8
} fldObj;
SIZE_ASSERT(fldObj, 768);
OFFSET_ASSERT(fldObj, flags, 0);
OFFSET_ASSERT(fldObj, unk1, 1);
OFFSET_ASSERT(fldObj, unk4, 4);
OFFSET_ASSERT(fldObj, unk8, 8);
OFFSET_ASSERT(fldObj, unkc, 12);
OFFSET_ASSERT(fldObj, unk10, 16);
OFFSET_ASSERT(fldObj, unk14, 20);
OFFSET_ASSERT(fldObj, unk1c, 28);
OFFSET_ASSERT(fldObj, unk20, 32);
OFFSET_ASSERT(fldObj, unk24, 36);
OFFSET_ASSERT(fldObj, unk28, 40);
OFFSET_ASSERT(fldObj, unk2c, 44);
OFFSET_ASSERT(fldObj, unk2d, 45);
OFFSET_ASSERT(fldObj, unk2e, 46);
OFFSET_ASSERT(fldObj, unk2f, 48);
OFFSET_ASSERT(fldObj, unk30, 56);
OFFSET_ASSERT(fldObj, unk54, 92);
OFFSET_ASSERT(fldObj, unk58, 96);
OFFSET_ASSERT(fldObj, unk5c, 100);
OFFSET_ASSERT(fldObj, unk94, 156);
OFFSET_ASSERT(fldObj, unk98, 160);
OFFSET_ASSERT(fldObj, unk9c, 164);
OFFSET_ASSERT(fldObj, pData, 416);
OFFSET_ASSERT(fldObj, unk1a0, 424);
OFFSET_ASSERT(fldObj, unk1a8, 432);
OFFSET_ASSERT(fldObj, unk1b0, 440);
OFFSET_ASSERT(fldObj, unk1b4, 444);
OFFSET_ASSERT(fldObj, unk1b8, 448);
OFFSET_ASSERT(fldObj, unk1c0, 456);
OFFSET_ASSERT(fldObj, unk1c8, 464);
OFFSET_ASSERT(fldObj, unk1d0, 472);
OFFSET_ASSERT(fldObj, unk1d8, 480);
OFFSET_ASSERT(fldObj, unk2a8, 688);
OFFSET_ASSERT(fldObj, unk2b0, 696);
OFFSET_ASSERT(fldObj, pBase, 720);
OFFSET_ASSERT(fldObj, pRef, 728);
OFFSET_ASSERT(fldObj, pSpdLoadChildren, 736);
OFFSET_ASSERT(fldObj, unk2dc, 740);
OFFSET_ASSERT(fldObj, pSub, 744);
OFFSET_ASSERT(fldObj, pChildSlots, 752);
OFFSET_ASSERT(fldObj, unk2f0, 760);

/// Size 0x98.
typedef struct fldSpdKeyFrameEntry_tag
{
    u8 unk0[20]; ///< 0x0
    s32 endX; ///< 0x14
    s32 endY; ///< 0x18
    u8 unk1c[24]; ///< 0x1C
    s32 endZ; ///< 0x34
    u8 unk38[88]; ///< 0x38
    u32 flags; ///< 0x90
    u8 unk94[4]; ///< 0x94
} fldSpdKeyFrameEntry;
SIZE_ASSERT(fldSpdKeyFrameEntry, 152);
OFFSET_ASSERT(fldSpdKeyFrameEntry, unk0, 0);
OFFSET_ASSERT(fldSpdKeyFrameEntry, endX, 20);
OFFSET_ASSERT(fldSpdKeyFrameEntry, endY, 24);
OFFSET_ASSERT(fldSpdKeyFrameEntry, unk1c, 28);
OFFSET_ASSERT(fldSpdKeyFrameEntry, endZ, 52);
OFFSET_ASSERT(fldSpdKeyFrameEntry, unk38, 56);
OFFSET_ASSERT(fldSpdKeyFrameEntry, flags, 144);
OFFSET_ASSERT(fldSpdKeyFrameEntry, unk94, 148);

/// Size 0xA0.
typedef struct fldSpdKeyFrameRecord_tag
{
    u8 unk0[6]; ///< 0x0
    s16 frameId; ///< 0x6
    u8 unk8[150]; ///< 0x8
    s16 unk9e; ///< 0x9E
} fldSpdKeyFrameRecord;
SIZE_ASSERT(fldSpdKeyFrameRecord, 160);
OFFSET_ASSERT(fldSpdKeyFrameRecord, unk0, 0);
OFFSET_ASSERT(fldSpdKeyFrameRecord, frameId, 6);
OFFSET_ASSERT(fldSpdKeyFrameRecord, unk8, 8);
OFFSET_ASSERT(fldSpdKeyFrameRecord, unk9e, 158);

/// Size 0x340.
typedef struct fldSpdObjectData_tag
{
    u8 unk0[80]; ///< 0x0
    s32 dataKind; ///< 0x50
    u8 unk54[740]; ///< 0x54
    fldSpdObjectExtra *unk338; ///< 0x338
} fldSpdObjectData;
SIZE_ASSERT(fldSpdObjectData, 832);
OFFSET_ASSERT(fldSpdObjectData, unk0, 0);
OFFSET_ASSERT(fldSpdObjectData, dataKind, 80);
OFFSET_ASSERT(fldSpdObjectData, unk54, 84);
OFFSET_ASSERT(fldSpdObjectData, unk338, 824);

/// Size 0x348.
typedef struct fldSpdObjectExtra_tag
{
    u8 unk0[832]; ///< 0x0
    s64 unk340; ///< 0x340
} fldSpdObjectExtra;
SIZE_ASSERT(fldSpdObjectExtra, 840);
OFFSET_ASSERT(fldSpdObjectExtra, unk0, 0);
OFFSET_ASSERT(fldSpdObjectExtra, unk340, 832);

/// Size 0x408.
typedef struct fldSpdObjectInit_tag
{
    u8 unk0[4]; ///< 0x0
    s32 startIndex; ///< 0x4
    s32 curIndex; ///< 0x8
    u8 unkc[8]; ///< 0xC
    f32 spreadX; ///< 0x14
    f32 spreadY; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 spreadZ; ///< 0x20
    u8 unk24[64]; ///< 0x24
    f32 posX; ///< 0x64
    f32 posY; ///< 0x68
    f32 posZ; ///< 0x6C
    f32 rotX; ///< 0x70
    f32 rotY; ///< 0x74
    f32 rotZ; ///< 0x78
    f32 scaleX; ///< 0x7C
    f32 scaleY; ///< 0x80
    f32 scaleZ; ///< 0x84
    f32 speedX; ///< 0x88
    f32 speedY; ///< 0x8C
    f32 speedZ; ///< 0x90
    u8 unk94[268]; ///< 0x94
    fldSpdRandomDef *pDefHead; ///< 0x1A0
    fldSpdRandomKey *pKeys; ///< 0x1A8
    s32 objNum; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pSlots; ///< 0x1B8
    s32 slotNum; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    s64 pObjects; ///< 0x1C8
    u8 unk1d0[120]; ///< 0x1D0
    s32 parentIndex; ///< 0x248
    u8 unk24c[444]; ///< 0x24C
} fldSpdObjectInit;
SIZE_ASSERT(fldSpdObjectInit, 1032);
OFFSET_ASSERT(fldSpdObjectInit, unk0, 0);
OFFSET_ASSERT(fldSpdObjectInit, startIndex, 4);
OFFSET_ASSERT(fldSpdObjectInit, curIndex, 8);
OFFSET_ASSERT(fldSpdObjectInit, unkc, 12);
OFFSET_ASSERT(fldSpdObjectInit, spreadX, 20);
OFFSET_ASSERT(fldSpdObjectInit, spreadY, 24);
OFFSET_ASSERT(fldSpdObjectInit, unk1c, 28);
OFFSET_ASSERT(fldSpdObjectInit, spreadZ, 32);
OFFSET_ASSERT(fldSpdObjectInit, unk24, 36);
OFFSET_ASSERT(fldSpdObjectInit, posX, 100);
OFFSET_ASSERT(fldSpdObjectInit, posY, 104);
OFFSET_ASSERT(fldSpdObjectInit, posZ, 108);
OFFSET_ASSERT(fldSpdObjectInit, rotX, 112);
OFFSET_ASSERT(fldSpdObjectInit, rotY, 116);
OFFSET_ASSERT(fldSpdObjectInit, rotZ, 120);
OFFSET_ASSERT(fldSpdObjectInit, scaleX, 124);
OFFSET_ASSERT(fldSpdObjectInit, scaleY, 128);
OFFSET_ASSERT(fldSpdObjectInit, scaleZ, 132);
OFFSET_ASSERT(fldSpdObjectInit, speedX, 136);
OFFSET_ASSERT(fldSpdObjectInit, speedY, 140);
OFFSET_ASSERT(fldSpdObjectInit, speedZ, 144);
OFFSET_ASSERT(fldSpdObjectInit, unk94, 148);
OFFSET_ASSERT(fldSpdObjectInit, pDefHead, 416);
OFFSET_ASSERT(fldSpdObjectInit, pKeys, 424);
OFFSET_ASSERT(fldSpdObjectInit, objNum, 432);
OFFSET_ASSERT(fldSpdObjectInit, unk1b4, 436);
OFFSET_ASSERT(fldSpdObjectInit, pSlots, 440);
OFFSET_ASSERT(fldSpdObjectInit, slotNum, 448);
OFFSET_ASSERT(fldSpdObjectInit, unk1c4, 452);
OFFSET_ASSERT(fldSpdObjectInit, pObjects, 456);
OFFSET_ASSERT(fldSpdObjectInit, unk1d0, 464);
OFFSET_ASSERT(fldSpdObjectInit, parentIndex, 584);
OFFSET_ASSERT(fldSpdObjectInit, unk24c, 588);

/// Size 0x2F8.
typedef struct fldSpdObjectList_tag
{
    u8 unk0[416]; ///< 0x0
    s64 pObjDef; ///< 0x1A0
    u8 unk1a8[288]; ///< 0x1A8
    s64 pNext; ///< 0x2C8
    s64 pObjects; ///< 0x2D0
    s32 objNum; ///< 0x2D8
    u8 unk2dc[12]; ///< 0x2DC
    s64 pSibling; ///< 0x2E8
    s64 pSiblingList; ///< 0x2F0
} fldSpdObjectList;
SIZE_ASSERT(fldSpdObjectList, 760);
OFFSET_ASSERT(fldSpdObjectList, unk0, 0);
OFFSET_ASSERT(fldSpdObjectList, pObjDef, 416);
OFFSET_ASSERT(fldSpdObjectList, unk1a8, 424);
OFFSET_ASSERT(fldSpdObjectList, pNext, 712);
OFFSET_ASSERT(fldSpdObjectList, pObjects, 720);
OFFSET_ASSERT(fldSpdObjectList, objNum, 728);
OFFSET_ASSERT(fldSpdObjectList, unk2dc, 732);
OFFSET_ASSERT(fldSpdObjectList, pSibling, 744);
OFFSET_ASSERT(fldSpdObjectList, pSiblingList, 752);

/// Size 0x348.
typedef struct fldSpdObject_tag
{
    s32 flags; ///< 0x0
    s32 curFrame; ///< 0x4
    s32 frameBase; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    f32 offsetX; ///< 0x14
    f32 offsetY; ///< 0x18
    f32 posZ; ///< 0x1C
    f32 offsetZ; ///< 0x20
    s32 scaleX; ///< 0x24
    s32 scaleY; ///< 0x28
    u8 axisFlagX; ///< 0x2C
    u8 axisFlagY; ///< 0x2D
    u8 axisFlagZ; ///< 0x2E
    u8 counter; ///< 0x2F
    s32 velX; ///< 0x30
    s32 velY; ///< 0x34
    s32 velZ; ///< 0x38
    f32 accX; ///< 0x3C
    f32 accY; ///< 0x40
    f32 dampX; ///< 0x44
    f32 dampY; ///< 0x48
    f32 accZ; ///< 0x4C
    f32 damping; ///< 0x50
    u8 unk54[68]; ///< 0x54
    s32 keyIndex; ///< 0x98
    u8 unk9c[260]; ///< 0x9C
    s64 pDef; ///< 0x1A0
    s64 pKeys; ///< 0x1A8
    s32 objNum; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pSlots; ///< 0x1B8
    u8 unk1c0[8]; ///< 0x1C0
    s64 pObjects; ///< 0x1C8
    u8 unk1d0[24]; ///< 0x1D0
    fldSpdKeyFrameEntry *pObject; ///< 0x1E8
    s32 materialNum; ///< 0x1F0
    u8 unk1f4[84]; ///< 0x1F4
    s32 animSlot; ///< 0x248
    s32 animState; ///< 0x24C
    s32 animFrame; ///< 0x250
    s32 animNo; ///< 0x254
    f32 animTime; ///< 0x258
    u8 unk25c[64]; ///< 0x25C
    s32 attachIndex; ///< 0x29C
    s32 jointIndex; ///< 0x2A0
    f32 animDelta; ///< 0x2A4
    fldSpdObjectData *pData; ///< 0x2A8
    u8 unk2b0[8]; ///< 0x2B0
    s64 pAttach; ///< 0x2B8
    u8 unk2c0[8]; ///< 0x2C0
    s64 pOwner; ///< 0x2C8
    u8 unk2d0[104]; ///< 0x2D0
    s64 pNext; ///< 0x338
    fldSpdObject *pList; ///< 0x340
} fldSpdObject;
SIZE_ASSERT(fldSpdObject, 840);
OFFSET_ASSERT(fldSpdObject, flags, 0);
OFFSET_ASSERT(fldSpdObject, curFrame, 4);
OFFSET_ASSERT(fldSpdObject, frameBase, 8);
OFFSET_ASSERT(fldSpdObject, posX, 12);
OFFSET_ASSERT(fldSpdObject, posY, 16);
OFFSET_ASSERT(fldSpdObject, offsetX, 20);
OFFSET_ASSERT(fldSpdObject, offsetY, 24);
OFFSET_ASSERT(fldSpdObject, posZ, 28);
OFFSET_ASSERT(fldSpdObject, offsetZ, 32);
OFFSET_ASSERT(fldSpdObject, scaleX, 36);
OFFSET_ASSERT(fldSpdObject, scaleY, 40);
OFFSET_ASSERT(fldSpdObject, axisFlagX, 44);
OFFSET_ASSERT(fldSpdObject, axisFlagY, 45);
OFFSET_ASSERT(fldSpdObject, axisFlagZ, 46);
OFFSET_ASSERT(fldSpdObject, counter, 47);
OFFSET_ASSERT(fldSpdObject, velX, 48);
OFFSET_ASSERT(fldSpdObject, velY, 52);
OFFSET_ASSERT(fldSpdObject, velZ, 56);
OFFSET_ASSERT(fldSpdObject, accX, 60);
OFFSET_ASSERT(fldSpdObject, accY, 64);
OFFSET_ASSERT(fldSpdObject, dampX, 68);
OFFSET_ASSERT(fldSpdObject, dampY, 72);
OFFSET_ASSERT(fldSpdObject, accZ, 76);
OFFSET_ASSERT(fldSpdObject, damping, 80);
OFFSET_ASSERT(fldSpdObject, unk54, 84);
OFFSET_ASSERT(fldSpdObject, keyIndex, 152);
OFFSET_ASSERT(fldSpdObject, unk9c, 156);
OFFSET_ASSERT(fldSpdObject, pDef, 416);
OFFSET_ASSERT(fldSpdObject, pKeys, 424);
OFFSET_ASSERT(fldSpdObject, objNum, 432);
OFFSET_ASSERT(fldSpdObject, unk1b4, 436);
OFFSET_ASSERT(fldSpdObject, pSlots, 440);
OFFSET_ASSERT(fldSpdObject, unk1c0, 448);
OFFSET_ASSERT(fldSpdObject, pObjects, 456);
OFFSET_ASSERT(fldSpdObject, unk1d0, 464);
OFFSET_ASSERT(fldSpdObject, pObject, 488);
OFFSET_ASSERT(fldSpdObject, materialNum, 496);
OFFSET_ASSERT(fldSpdObject, unk1f4, 500);
OFFSET_ASSERT(fldSpdObject, animSlot, 584);
OFFSET_ASSERT(fldSpdObject, animState, 588);
OFFSET_ASSERT(fldSpdObject, animFrame, 592);
OFFSET_ASSERT(fldSpdObject, animNo, 596);
OFFSET_ASSERT(fldSpdObject, animTime, 600);
OFFSET_ASSERT(fldSpdObject, unk25c, 604);
OFFSET_ASSERT(fldSpdObject, attachIndex, 668);
OFFSET_ASSERT(fldSpdObject, jointIndex, 672);
OFFSET_ASSERT(fldSpdObject, animDelta, 676);
OFFSET_ASSERT(fldSpdObject, pData, 680);
OFFSET_ASSERT(fldSpdObject, unk2b0, 688);
OFFSET_ASSERT(fldSpdObject, pAttach, 696);
OFFSET_ASSERT(fldSpdObject, unk2c0, 704);
OFFSET_ASSERT(fldSpdObject, pOwner, 712);
OFFSET_ASSERT(fldSpdObject, unk2d0, 720);
OFFSET_ASSERT(fldSpdObject, pNext, 824);
OFFSET_ASSERT(fldSpdObject, pList, 832);

/// Size 0x92.
typedef struct fldSpdParentBlock_tag
{
    u8 unk0[145]; ///< 0x0
    u8 flags; ///< 0x91
} fldSpdParentBlock;
SIZE_ASSERT(fldSpdParentBlock, 146);
OFFSET_ASSERT(fldSpdParentBlock, unk0, 0);
OFFSET_ASSERT(fldSpdParentBlock, flags, 145);

/// Size 0x1A8.
typedef struct fldSpdParentLink_tag
{
    u8 unk0[416]; ///< 0x0
    fldSpdParentBlock *pBlock; ///< 0x1A0
} fldSpdParentLink;
SIZE_ASSERT(fldSpdParentLink, 424);
OFFSET_ASSERT(fldSpdParentLink, unk0, 0);
OFFSET_ASSERT(fldSpdParentLink, pBlock, 416);

/// Size 0x340.
typedef struct fldSpdPlayerBodyData_tag
{
    u8 unk0[824]; ///< 0x0
    s64 pBody; ///< 0x338
} fldSpdPlayerBodyData;
SIZE_ASSERT(fldSpdPlayerBodyData, 832);
OFFSET_ASSERT(fldSpdPlayerBodyData, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerBodyData, pBody, 824);

/// Size 0xB88.
typedef struct fldSpdPlayerBody_tag
{
    u8 unk0[384]; ///< 0x0
    s64 pTrack; ///< 0x180
    fldSpdKeyFrameRecord *pKeyFrame; ///< 0x188
    s32 keyFrameNum; ///< 0x190
    u8 unk194[4]; ///< 0x194
    s64 pMaterialIndex; ///< 0x198
    u8 unk1a0[2400]; ///< 0x1A0
    s32 flags; ///< 0xB00
    s32 dataIdx; ///< 0xB04
    s32 state; ///< 0xB08
    f32 posOffset; ///< 0xB0C
    s32 frameBegin; ///< 0xB10
    s32 frameLen; ///< 0xB14
    u8 unkb18[16]; ///< 0xB18
    fldSpdObjectList *pObjList; ///< 0xB28
    u8 unkb30[16]; ///< 0xB30
    s64 pLink; ///< 0xB40
    fldSpdPlayerBodyData *pData; ///< 0xB48
    s32(*pfnCheck)(s64, fldSpdObject *); ///< 0xB50
    s64 pfnApply; ///< 0xB58
    s64 pfnPrepare; ///< 0xB60
    u8 unkb68[8]; ///< 0xB68
    s64 pfnPost; ///< 0xB70
    u8 unkb78[8]; ///< 0xB78
    s64 pCtx; ///< 0xB80
} fldSpdPlayerBody;
SIZE_ASSERT(fldSpdPlayerBody, 2952);
OFFSET_ASSERT(fldSpdPlayerBody, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerBody, pTrack, 384);
OFFSET_ASSERT(fldSpdPlayerBody, pKeyFrame, 392);
OFFSET_ASSERT(fldSpdPlayerBody, keyFrameNum, 400);
OFFSET_ASSERT(fldSpdPlayerBody, unk194, 404);
OFFSET_ASSERT(fldSpdPlayerBody, pMaterialIndex, 408);
OFFSET_ASSERT(fldSpdPlayerBody, unk1a0, 416);
OFFSET_ASSERT(fldSpdPlayerBody, flags, 2816);
OFFSET_ASSERT(fldSpdPlayerBody, dataIdx, 2820);
OFFSET_ASSERT(fldSpdPlayerBody, state, 2824);
OFFSET_ASSERT(fldSpdPlayerBody, posOffset, 2828);
OFFSET_ASSERT(fldSpdPlayerBody, frameBegin, 2832);
OFFSET_ASSERT(fldSpdPlayerBody, frameLen, 2836);
OFFSET_ASSERT(fldSpdPlayerBody, unkb18, 2840);
OFFSET_ASSERT(fldSpdPlayerBody, pObjList, 2856);
OFFSET_ASSERT(fldSpdPlayerBody, unkb30, 2864);
OFFSET_ASSERT(fldSpdPlayerBody, pLink, 2880);
OFFSET_ASSERT(fldSpdPlayerBody, pData, 2888);
OFFSET_ASSERT(fldSpdPlayerBody, pfnCheck, 2896);
OFFSET_ASSERT(fldSpdPlayerBody, pfnApply, 2904);
OFFSET_ASSERT(fldSpdPlayerBody, pfnPrepare, 2912);
OFFSET_ASSERT(fldSpdPlayerBody, unkb68, 2920);
OFFSET_ASSERT(fldSpdPlayerBody, pfnPost, 2928);
OFFSET_ASSERT(fldSpdPlayerBody, unkb78, 2936);
OFFSET_ASSERT(fldSpdPlayerBody, pCtx, 2944);

/// Size 0xB0C.
typedef struct fldSpdPlayerBusy_tag
{
    u8 unk0[2824]; ///< 0x0
    s32 state; ///< 0xB08
} fldSpdPlayerBusy;
SIZE_ASSERT(fldSpdPlayerBusy, 2828);
OFFSET_ASSERT(fldSpdPlayerBusy, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerBusy, state, 2824);

/// Size 0xB88.
typedef struct fldSpdPlayerCallbacks_tag
{
    u8 unk0[2896]; ///< 0x0
    s64 pfnCheck; ///< 0xB50
    s64 pfnApply; ///< 0xB58
    s64 pfnPrepare; ///< 0xB60
    u8 unkb68[8]; ///< 0xB68
    s64 pfnPost; ///< 0xB70
    u8 unkb78[8]; ///< 0xB78
    s64 pCtx; ///< 0xB80
} fldSpdPlayerCallbacks;
SIZE_ASSERT(fldSpdPlayerCallbacks, 2952);
OFFSET_ASSERT(fldSpdPlayerCallbacks, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerCallbacks, pfnCheck, 2896);
OFFSET_ASSERT(fldSpdPlayerCallbacks, pfnApply, 2904);
OFFSET_ASSERT(fldSpdPlayerCallbacks, pfnPrepare, 2912);
OFFSET_ASSERT(fldSpdPlayerCallbacks, unkb68, 2920);
OFFSET_ASSERT(fldSpdPlayerCallbacks, pfnPost, 2928);
OFFSET_ASSERT(fldSpdPlayerCallbacks, unkb78, 2936);
OFFSET_ASSERT(fldSpdPlayerCallbacks, pCtx, 2944);

/// Size 0xB08.
typedef struct fldSpdPlayerFlag_tag
{
    u8 unk0[2816]; ///< 0x0
    s32 flags; ///< 0xB00
    u8 unkb04[4]; ///< 0xB04
} fldSpdPlayerFlag;
SIZE_ASSERT(fldSpdPlayerFlag, 2824);
OFFSET_ASSERT(fldSpdPlayerFlag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerFlag, flags, 2816);
OFFSET_ASSERT(fldSpdPlayerFlag, unkb04, 2820);

/// Size 0xB08.
typedef struct fldSpdPlayerSetup_tag
{
    u8 unk0[384]; ///< 0x0
    s64 pSetupData; ///< 0x180
    s64 pKeyHeader; ///< 0x188
    s32 keyNum; ///< 0x190
    u8 unk194[4]; ///< 0x194
    s64 pMaterialIndex; ///< 0x198
    u8 unk1a0[2404]; ///< 0x1A0
    s32 dataIdx; ///< 0xB04
} fldSpdPlayerSetup;
SIZE_ASSERT(fldSpdPlayerSetup, 2824);
OFFSET_ASSERT(fldSpdPlayerSetup, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerSetup, pSetupData, 384);
OFFSET_ASSERT(fldSpdPlayerSetup, pKeyHeader, 392);
OFFSET_ASSERT(fldSpdPlayerSetup, keyNum, 400);
OFFSET_ASSERT(fldSpdPlayerSetup, unk194, 404);
OFFSET_ASSERT(fldSpdPlayerSetup, pMaterialIndex, 408);
OFFSET_ASSERT(fldSpdPlayerSetup, unk1a0, 416);
OFFSET_ASSERT(fldSpdPlayerSetup, dataIdx, 2820);

/// Size 0xB10.
typedef struct fldSpdPlayerState_tag
{
    u8 unk0[2824]; ///< 0x0
    s32 state; ///< 0xB08
    u8 unkb0c[4]; ///< 0xB0C
} fldSpdPlayerState;
SIZE_ASSERT(fldSpdPlayerState, 2832);
OFFSET_ASSERT(fldSpdPlayerState, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerState, state, 2824);
OFFSET_ASSERT(fldSpdPlayerState, unkb0c, 2828);

/// Size 0x68.
typedef struct fldSpdRandomDef_tag
{
    u8 kind; ///< 0x0
    u8 unk1[35]; ///< 0x1
    f32 randMin; ///< 0x24
    f32 randMax; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    f32 randScale; ///< 0x38
    u8 unk3c[40]; ///< 0x3C
    s16 mode; ///< 0x64
    u8 unk66[2]; ///< 0x66
} fldSpdRandomDef;
SIZE_ASSERT(fldSpdRandomDef, 104);
OFFSET_ASSERT(fldSpdRandomDef, kind, 0);
OFFSET_ASSERT(fldSpdRandomDef, unk1, 1);
OFFSET_ASSERT(fldSpdRandomDef, randMin, 36);
OFFSET_ASSERT(fldSpdRandomDef, randMax, 40);
OFFSET_ASSERT(fldSpdRandomDef, unk2c, 44);
OFFSET_ASSERT(fldSpdRandomDef, randScale, 56);
OFFSET_ASSERT(fldSpdRandomDef, unk3c, 60);
OFFSET_ASSERT(fldSpdRandomDef, mode, 100);
OFFSET_ASSERT(fldSpdRandomDef, unk66, 102);

/// Size 0x40.
typedef struct fldSpdRandomKey_tag
{
    u8 unk0[36]; ///< 0x0
    f32 randX; ///< 0x24
    f32 randY; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    f32 randScale; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldSpdRandomKey;
SIZE_ASSERT(fldSpdRandomKey, 64);
OFFSET_ASSERT(fldSpdRandomKey, unk0, 0);
OFFSET_ASSERT(fldSpdRandomKey, randX, 36);
OFFSET_ASSERT(fldSpdRandomKey, randY, 40);
OFFSET_ASSERT(fldSpdRandomKey, unk2c, 44);
OFFSET_ASSERT(fldSpdRandomKey, randScale, 56);
OFFSET_ASSERT(fldSpdRandomKey, unk3c, 60);

/// Size 0xB80.
typedef struct fldWork_tag
{
    u8 unk0[2936]; ///< 0x0
    s64 pCtx; ///< 0xB78
} fldWork;
SIZE_ASSERT(fldWork, 2944);
OFFSET_ASSERT(fldWork, unk0, 0);
OFFSET_ASSERT(fldWork, pCtx, 2936);

#ifdef __cplusplus
extern "C" {
#endif
void fldSpdSetCallback(fldSpdPlayerCallbacks *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
fldWork *fldWorkSetLink(fldWork *work, fldCtx *ctx);
void fldSpdSetFlag10(fldSpdPlayerFlag *a0);
void fldSpdSetFlag20(fldSpdPlayerFlag *a0);
s32 fldSpdLoadUpdate(void *a0);
f32 fldSpdInitObject(fldSpdPlayerSetup *a0, fldSpdObjectInit *a1);
void fldSpdStartAll(fldSpdPlayerBody *a0, s32 a1, s32 a2);
void padResetTargetTaskID(void *pWork);
bool fldSpdRequestStart(fldSpdPlayerState *player);
bool fldObjIsMultiple(fldCtx *a0);
void fldSpdUpdate(fldSpdPlayerBody *a0, f32 a1);
void fldSpdLinkObject(fldSpdPlayerBody *a0, fldSpdObject *a1, f32 *a2, fldSpdParentLink *a3);
void fldSpdUpdateList(fldSpdPlayerBody *a0, f32 a1);
void fldObjDrawChildren(fldCtx *ctx, fldObj *a1);
void fldObjDraw(fldCtx *a0, fldObj *a1, char a2);
void fldDrawLayers(fldCtx *a0);
void fldSpdStartObject(fldSpdPlayerBody *a0, fldSpdObject *a1, u32 a2, s32 a3);
s32 fldSpdCheckDone(fldSpdPlayerDone *a0);
bool fldSpdCheckBusy(fldSpdPlayerBusy *a0);
void fldSpdEndAllAnim(fldSpdPlayerBody *a0);
void fldSpdEndObjectAnim(fldSpdPlayerBody *a0, fldSpdObject *a1);
#ifdef __cplusplus
}
#endif
