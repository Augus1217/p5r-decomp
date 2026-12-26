#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldIconEntryTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} fldIconEntryTail;
SIZE_ASSERT(fldIconEntryTail, 16);
OFFSET_ASSERT(fldIconEntryTail, unk0, 0);
OFFSET_ASSERT(fldIconEntryTail, pNext, 8);

/// Size 0x20.
typedef struct fldIconEntry_tag
{
    fldIconEntryTail *pTail; ///< 0x0
    f32 width; ///< 0x8
    f32 height; ///< 0xC
    u32 fileId; ///< 0x10
    s32 spriteId; ///< 0x14
    f32 pivotX; ///< 0x18
    f32 pivotY; ///< 0x1C
} fldIconEntry;
SIZE_ASSERT(fldIconEntry, 32);
OFFSET_ASSERT(fldIconEntry, pTail, 0);
OFFSET_ASSERT(fldIconEntry, width, 8);
OFFSET_ASSERT(fldIconEntry, height, 12);
OFFSET_ASSERT(fldIconEntry, fileId, 16);
OFFSET_ASSERT(fldIconEntry, spriteId, 20);
OFFSET_ASSERT(fldIconEntry, pivotX, 24);
OFFSET_ASSERT(fldIconEntry, pivotY, 28);

/// Size 0xD0.
typedef struct sprBatch_tag
{
    u8 unk0[16]; ///< 0x0
    s32 cmdA; ///< 0x10
    s32 cmdB; ///< 0x14
    s32 cmdLo; ///< 0x18
    s32 cmdHi; ///< 0x1C
    s32 cmdC; ///< 0x20
    s32 cmdD; ///< 0x24
    s32 cmdE; ///< 0x28
    s32 cmdF; ///< 0x2C
    u8 unk30[80]; ///< 0x30
    s32 posX; ///< 0x80
    s32 posY; ///< 0x84
    s32 posZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s32 scaleX; ///< 0x90
    s32 scaleY; ///< 0x94
    s32 rotX; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s32 dirX; ///< 0xA0
    s32 dirY; ///< 0xA4
    s32 dirZ; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 pivotX; ///< 0xB0
    s32 pivotY; ///< 0xB4
    s32 pivotZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 posW; ///< 0xC0
    s32 rotY; ///< 0xC4
    s32 alpha; ///< 0xC8
    s32 rotZ; ///< 0xCC
} sprBatch;
SIZE_ASSERT(sprBatch, 208);
OFFSET_ASSERT(sprBatch, unk0, 0);
OFFSET_ASSERT(sprBatch, cmdA, 16);
OFFSET_ASSERT(sprBatch, cmdB, 20);
OFFSET_ASSERT(sprBatch, cmdLo, 24);
OFFSET_ASSERT(sprBatch, cmdHi, 28);
OFFSET_ASSERT(sprBatch, cmdC, 32);
OFFSET_ASSERT(sprBatch, cmdD, 36);
OFFSET_ASSERT(sprBatch, cmdE, 40);
OFFSET_ASSERT(sprBatch, cmdF, 44);
OFFSET_ASSERT(sprBatch, unk30, 48);
OFFSET_ASSERT(sprBatch, posX, 128);
OFFSET_ASSERT(sprBatch, posY, 132);
OFFSET_ASSERT(sprBatch, posZ, 136);
OFFSET_ASSERT(sprBatch, unk8c, 140);
OFFSET_ASSERT(sprBatch, scaleX, 144);
OFFSET_ASSERT(sprBatch, scaleY, 148);
OFFSET_ASSERT(sprBatch, rotX, 152);
OFFSET_ASSERT(sprBatch, unk9c, 156);
OFFSET_ASSERT(sprBatch, dirX, 160);
OFFSET_ASSERT(sprBatch, dirY, 164);
OFFSET_ASSERT(sprBatch, dirZ, 168);
OFFSET_ASSERT(sprBatch, unkac, 172);
OFFSET_ASSERT(sprBatch, pivotX, 176);
OFFSET_ASSERT(sprBatch, pivotY, 180);
OFFSET_ASSERT(sprBatch, pivotZ, 184);
OFFSET_ASSERT(sprBatch, unkbc, 188);
OFFSET_ASSERT(sprBatch, posW, 192);
OFFSET_ASSERT(sprBatch, rotY, 196);
OFFSET_ASSERT(sprBatch, alpha, 200);
OFFSET_ASSERT(sprBatch, rotZ, 204);

/// Size 0x14.
typedef struct sprFileInfo_tag
{
    u8 unk0[16]; ///< 0x0
    s32 fileId; ///< 0x10
} sprFileInfo;
SIZE_ASSERT(sprFileInfo, 20);
OFFSET_ASSERT(sprFileInfo, unk0, 0);
OFFSET_ASSERT(sprFileInfo, fileId, 16);

/// Size 0x28.
typedef struct sprHandleFiles_tag
{
    u8 flags; ///< 0x0
    u8 unk1[15]; ///< 0x1
    s64 pFileInfo; ///< 0x10
    s64 pFileEntries; ///< 0x18
    s32 entryCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
} sprHandleFiles;
SIZE_ASSERT(sprHandleFiles, 40);
OFFSET_ASSERT(sprHandleFiles, flags, 0);
OFFSET_ASSERT(sprHandleFiles, unk1, 1);
OFFSET_ASSERT(sprHandleFiles, pFileInfo, 16);
OFFSET_ASSERT(sprHandleFiles, pFileEntries, 24);
OFFSET_ASSERT(sprHandleFiles, entryCount, 32);
OFFSET_ASSERT(sprHandleFiles, unk24, 36);

/// Size 0x28.
typedef struct sprMainHandleSet_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s64 pFile; ///< 0x10
    s64 pSprites; ///< 0x18
    s32 spriteCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
} sprMainHandleSet;
SIZE_ASSERT(sprMainHandleSet, 40);
OFFSET_ASSERT(sprMainHandleSet, flags, 0);
OFFSET_ASSERT(sprMainHandleSet, unk4, 4);
OFFSET_ASSERT(sprMainHandleSet, pFile, 16);
OFFSET_ASSERT(sprMainHandleSet, pSprites, 24);
OFFSET_ASSERT(sprMainHandleSet, spriteCount, 32);
OFFSET_ASSERT(sprMainHandleSet, unk24, 36);

/// Size 0x18.
typedef struct sprMainList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
    s64 pTail; ///< 0x10
} sprMainList;
SIZE_ASSERT(sprMainList, 24);
OFFSET_ASSERT(sprMainList, unk0, 0);
OFFSET_ASSERT(sprMainList, pHead, 8);
OFFSET_ASSERT(sprMainList, pTail, 16);

/// Size 0x3C.
typedef struct sprMainMatrix_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    f32 xAxisW; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    f32 yAxisW; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 transX; ///< 0x30
    f32 transY; ///< 0x34
    f32 transZ; ///< 0x38
} sprMainMatrix;
SIZE_ASSERT(sprMainMatrix, 60);
OFFSET_ASSERT(sprMainMatrix, xAxisX, 0);
OFFSET_ASSERT(sprMainMatrix, xAxisY, 4);
OFFSET_ASSERT(sprMainMatrix, xAxisZ, 8);
OFFSET_ASSERT(sprMainMatrix, xAxisW, 12);
OFFSET_ASSERT(sprMainMatrix, yAxisX, 16);
OFFSET_ASSERT(sprMainMatrix, yAxisY, 20);
OFFSET_ASSERT(sprMainMatrix, yAxisZ, 24);
OFFSET_ASSERT(sprMainMatrix, yAxisW, 28);
OFFSET_ASSERT(sprMainMatrix, zAxisX, 32);
OFFSET_ASSERT(sprMainMatrix, zAxisY, 36);
OFFSET_ASSERT(sprMainMatrix, zAxisZ, 40);
OFFSET_ASSERT(sprMainMatrix, unk2c, 44);
OFFSET_ASSERT(sprMainMatrix, transX, 48);
OFFSET_ASSERT(sprMainMatrix, transY, 52);
OFFSET_ASSERT(sprMainMatrix, transZ, 56);

/// Size 0xD0.
typedef struct sprMainQuadHeader_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 srcWidth; ///< 0x8
    f32 srcHeight; ///< 0xC
    s32 unk10; ///< 0x10
    s32 unk14; ///< 0x14
    s32 unk18; ///< 0x18
    s32 unk1c; ///< 0x1C
    s32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
    s32 unk28; ///< 0x28
    s32 unk2c; ///< 0x2C
    f32 originX; ///< 0x30
    f32 originY; ///< 0x34
    f32 scaledWidth; ///< 0x38
    f32 scaledHeight; ///< 0x3C
    u8 unk40[64]; ///< 0x40
    s32 cornerPosX0; ///< 0x80
    s32 cornerPosY0; ///< 0x84
    s32 unk88; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s32 unk90; ///< 0x90
    s32 unk94; ///< 0x94
    s32 unk98; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s32 unka0; ///< 0xA0
    s32 unka4; ///< 0xA4
    s32 unka8; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 unkb0; ///< 0xB0
    s32 unkb4; ///< 0xB4
    s32 unkb8; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 texLeft; ///< 0xC0
    s32 texTop; ///< 0xC4
    s32 texRight; ///< 0xC8
    s32 texBottom; ///< 0xCC
} sprMainQuadHeader;
SIZE_ASSERT(sprMainQuadHeader, 208);
OFFSET_ASSERT(sprMainQuadHeader, posX, 0);
OFFSET_ASSERT(sprMainQuadHeader, posY, 4);
OFFSET_ASSERT(sprMainQuadHeader, srcWidth, 8);
OFFSET_ASSERT(sprMainQuadHeader, srcHeight, 12);
OFFSET_ASSERT(sprMainQuadHeader, unk10, 16);
OFFSET_ASSERT(sprMainQuadHeader, unk14, 20);
OFFSET_ASSERT(sprMainQuadHeader, unk18, 24);
OFFSET_ASSERT(sprMainQuadHeader, unk1c, 28);
OFFSET_ASSERT(sprMainQuadHeader, unk20, 32);
OFFSET_ASSERT(sprMainQuadHeader, unk24, 36);
OFFSET_ASSERT(sprMainQuadHeader, unk28, 40);
OFFSET_ASSERT(sprMainQuadHeader, unk2c, 44);
OFFSET_ASSERT(sprMainQuadHeader, originX, 48);
OFFSET_ASSERT(sprMainQuadHeader, originY, 52);
OFFSET_ASSERT(sprMainQuadHeader, scaledWidth, 56);
OFFSET_ASSERT(sprMainQuadHeader, scaledHeight, 60);
OFFSET_ASSERT(sprMainQuadHeader, unk40, 64);
OFFSET_ASSERT(sprMainQuadHeader, cornerPosX0, 128);
OFFSET_ASSERT(sprMainQuadHeader, cornerPosY0, 132);
OFFSET_ASSERT(sprMainQuadHeader, unk88, 136);
OFFSET_ASSERT(sprMainQuadHeader, unk8c, 140);
OFFSET_ASSERT(sprMainQuadHeader, unk90, 144);
OFFSET_ASSERT(sprMainQuadHeader, unk94, 148);
OFFSET_ASSERT(sprMainQuadHeader, unk98, 152);
OFFSET_ASSERT(sprMainQuadHeader, unk9c, 156);
OFFSET_ASSERT(sprMainQuadHeader, unka0, 160);
OFFSET_ASSERT(sprMainQuadHeader, unka4, 164);
OFFSET_ASSERT(sprMainQuadHeader, unka8, 168);
OFFSET_ASSERT(sprMainQuadHeader, unkac, 172);
OFFSET_ASSERT(sprMainQuadHeader, unkb0, 176);
OFFSET_ASSERT(sprMainQuadHeader, unkb4, 180);
OFFSET_ASSERT(sprMainQuadHeader, unkb8, 184);
OFFSET_ASSERT(sprMainQuadHeader, unkbc, 188);
OFFSET_ASSERT(sprMainQuadHeader, texLeft, 192);
OFFSET_ASSERT(sprMainQuadHeader, texTop, 196);
OFFSET_ASSERT(sprMainQuadHeader, texRight, 200);
OFFSET_ASSERT(sprMainQuadHeader, texBottom, 204);

/// Size 0x340.
typedef struct sprMainQuad_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 posW; ///< 0xC
    s32 topLeftX; ///< 0x10
    s32 topLeftY; ///< 0x14
    s32 topRightX; ///< 0x18
    s32 topRightY; ///< 0x1C
    s32 botLeftX; ///< 0x20
    s32 botLeftY; ///< 0x24
    s32 botRightX; ///< 0x28
    s32 botRightY; ///< 0x2C
    f32 originX; ///< 0x30
    f32 originY; ///< 0x34
    f32 extentX; ///< 0x38
    f32 extentY; ///< 0x3C
    f32 uvAx; ///< 0x40
    f32 uvAy; ///< 0x44
    f32 uvBx; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 uvCx; ///< 0x50
    f32 uvCy; ///< 0x54
    f32 uvDx; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 uvEx; ///< 0x60
    f32 uvEy; ///< 0x64
    f32 uvFx; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 uvGx; ///< 0x70
    f32 uvGy; ///< 0x74
    f32 uvHx; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 cornerPosX0; ///< 0x80
    s32 cornerPosY0; ///< 0x84
    s32 cornerPosZ0; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s32 cornerPosX1; ///< 0x90
    s32 cornerPosY1; ///< 0x94
    s32 cornerPosZ1; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s32 cornerPosX2; ///< 0xA0
    s32 cornerPosY2; ///< 0xA4
    s32 cornerPosZ2; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 cornerPosX3; ///< 0xB0
    s32 cornerPosY3; ///< 0xB4
    s32 cornerPosZ3; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 texLeft; ///< 0xC0
    s32 texTop; ///< 0xC4
    s32 texRight; ///< 0xC8
    s32 texBottom; ///< 0xCC
    u8 unkd0[624]; ///< 0xD0
} sprMainQuad;
SIZE_ASSERT(sprMainQuad, 832);
OFFSET_ASSERT(sprMainQuad, posX, 0);
OFFSET_ASSERT(sprMainQuad, posY, 4);
OFFSET_ASSERT(sprMainQuad, posZ, 8);
OFFSET_ASSERT(sprMainQuad, posW, 12);
OFFSET_ASSERT(sprMainQuad, topLeftX, 16);
OFFSET_ASSERT(sprMainQuad, topLeftY, 20);
OFFSET_ASSERT(sprMainQuad, topRightX, 24);
OFFSET_ASSERT(sprMainQuad, topRightY, 28);
OFFSET_ASSERT(sprMainQuad, botLeftX, 32);
OFFSET_ASSERT(sprMainQuad, botLeftY, 36);
OFFSET_ASSERT(sprMainQuad, botRightX, 40);
OFFSET_ASSERT(sprMainQuad, botRightY, 44);
OFFSET_ASSERT(sprMainQuad, originX, 48);
OFFSET_ASSERT(sprMainQuad, originY, 52);
OFFSET_ASSERT(sprMainQuad, extentX, 56);
OFFSET_ASSERT(sprMainQuad, extentY, 60);
OFFSET_ASSERT(sprMainQuad, uvAx, 64);
OFFSET_ASSERT(sprMainQuad, uvAy, 68);
OFFSET_ASSERT(sprMainQuad, uvBx, 72);
OFFSET_ASSERT(sprMainQuad, unk4c, 76);
OFFSET_ASSERT(sprMainQuad, uvCx, 80);
OFFSET_ASSERT(sprMainQuad, uvCy, 84);
OFFSET_ASSERT(sprMainQuad, uvDx, 88);
OFFSET_ASSERT(sprMainQuad, unk5c, 92);
OFFSET_ASSERT(sprMainQuad, uvEx, 96);
OFFSET_ASSERT(sprMainQuad, uvEy, 100);
OFFSET_ASSERT(sprMainQuad, uvFx, 104);
OFFSET_ASSERT(sprMainQuad, unk6c, 108);
OFFSET_ASSERT(sprMainQuad, uvGx, 112);
OFFSET_ASSERT(sprMainQuad, uvGy, 116);
OFFSET_ASSERT(sprMainQuad, uvHx, 120);
OFFSET_ASSERT(sprMainQuad, unk7c, 124);
OFFSET_ASSERT(sprMainQuad, cornerPosX0, 128);
OFFSET_ASSERT(sprMainQuad, cornerPosY0, 132);
OFFSET_ASSERT(sprMainQuad, cornerPosZ0, 136);
OFFSET_ASSERT(sprMainQuad, unk8c, 140);
OFFSET_ASSERT(sprMainQuad, cornerPosX1, 144);
OFFSET_ASSERT(sprMainQuad, cornerPosY1, 148);
OFFSET_ASSERT(sprMainQuad, cornerPosZ1, 152);
OFFSET_ASSERT(sprMainQuad, unk9c, 156);
OFFSET_ASSERT(sprMainQuad, cornerPosX2, 160);
OFFSET_ASSERT(sprMainQuad, cornerPosY2, 164);
OFFSET_ASSERT(sprMainQuad, cornerPosZ2, 168);
OFFSET_ASSERT(sprMainQuad, unkac, 172);
OFFSET_ASSERT(sprMainQuad, cornerPosX3, 176);
OFFSET_ASSERT(sprMainQuad, cornerPosY3, 180);
OFFSET_ASSERT(sprMainQuad, cornerPosZ3, 184);
OFFSET_ASSERT(sprMainQuad, unkbc, 188);
OFFSET_ASSERT(sprMainQuad, texLeft, 192);
OFFSET_ASSERT(sprMainQuad, texTop, 196);
OFFSET_ASSERT(sprMainQuad, texRight, 200);
OFFSET_ASSERT(sprMainQuad, texBottom, 204);
OFFSET_ASSERT(sprMainQuad, unkd0, 208);

/// Size 0x38.
typedef struct sprMainRoadmapData_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pNode; ///< 0x30
} sprMainRoadmapData;
SIZE_ASSERT(sprMainRoadmapData, 56);
OFFSET_ASSERT(sprMainRoadmapData, unk0, 0);
OFFSET_ASSERT(sprMainRoadmapData, pNode, 48);

/// Size 0x3F0.
typedef struct sprMainScreenInfo_tag
{
    u8 unk0[24]; ///< 0x0
    s64 ppResourceSize; ///< 0x18
    s32 num; ///< 0x20
    u8 unk24[964]; ///< 0x24
    s64 pResourceSize; ///< 0x3E8
} sprMainScreenInfo;
SIZE_ASSERT(sprMainScreenInfo, 1008);
OFFSET_ASSERT(sprMainScreenInfo, unk0, 0);
OFFSET_ASSERT(sprMainScreenInfo, ppResourceSize, 24);
OFFSET_ASSERT(sprMainScreenInfo, num, 32);
OFFSET_ASSERT(sprMainScreenInfo, unk24, 36);
OFFSET_ASSERT(sprMainScreenInfo, pResourceSize, 1000);

/// Size 0x48.
typedef struct sprMainSpriteBufferNarrow_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pNext; ///< 0x40
} sprMainSpriteBufferNarrow;
SIZE_ASSERT(sprMainSpriteBufferNarrow, 72);
OFFSET_ASSERT(sprMainSpriteBufferNarrow, unk0, 0);
OFFSET_ASSERT(sprMainSpriteBufferNarrow, pNext, 64);

/// Size 0x50.
typedef struct sprMainSpriteBufferSet_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pBuffer; ///< 0x8
    s64 pBufferAlt; ///< 0x10
    s64 pBufferBackup; ///< 0x18
    u8 unk20[32]; ///< 0x20
    sprMainSpriteBufferWide *pWide; ///< 0x40
    sprMainSpriteBufferNarrow *pNarrow; ///< 0x48
} sprMainSpriteBufferSet;
SIZE_ASSERT(sprMainSpriteBufferSet, 80);
OFFSET_ASSERT(sprMainSpriteBufferSet, flags, 0);
OFFSET_ASSERT(sprMainSpriteBufferSet, unk4, 4);
OFFSET_ASSERT(sprMainSpriteBufferSet, pBuffer, 8);
OFFSET_ASSERT(sprMainSpriteBufferSet, pBufferAlt, 16);
OFFSET_ASSERT(sprMainSpriteBufferSet, pBufferBackup, 24);
OFFSET_ASSERT(sprMainSpriteBufferSet, unk20, 32);
OFFSET_ASSERT(sprMainSpriteBufferSet, pWide, 64);
OFFSET_ASSERT(sprMainSpriteBufferSet, pNarrow, 72);

/// Size 0x50.
typedef struct sprMainSpriteBufferWide_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pNext; ///< 0x48
} sprMainSpriteBufferWide;
SIZE_ASSERT(sprMainSpriteBufferWide, 80);
OFFSET_ASSERT(sprMainSpriteBufferWide, unk0, 0);
OFFSET_ASSERT(sprMainSpriteBufferWide, pNext, 72);

/// Size 0x510.
typedef struct sprMainSpriteColorBlock_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 handle; ///< 0x10
    u8 unk14[76]; ///< 0x14
    s32 mode; ///< 0x60
    u8 unk64[348]; ///< 0x64
    s32 colorR; ///< 0x1C0
    s32 colorG; ///< 0x1C4
    s32 colorB; ///< 0x1C8
    s32 colorA; ///< 0x1CC
    u8 unk1d0[192]; ///< 0x1D0
    s32 shadowR; ///< 0x290
    s32 shadowG; ///< 0x294
    s32 shadowB; ///< 0x298
    s32 shadowA; ///< 0x29C
    u8 unk2a0[192]; ///< 0x2A0
    s32 edgeR; ///< 0x360
    s32 edgeG; ///< 0x364
    s32 edgeB; ///< 0x368
    s32 edgeA; ///< 0x36C
    u8 unk370[192]; ///< 0x370
    s32 glowR; ///< 0x430
    s32 glowG; ///< 0x434
    s32 glowB; ///< 0x438
    s32 glowA; ///< 0x43C
    u8 unk440[192]; ///< 0x440
    s32 rimR; ///< 0x500
    s32 rimG; ///< 0x504
    s32 rimB; ///< 0x508
    s32 rimA; ///< 0x50C
} sprMainSpriteColorBlock;
SIZE_ASSERT(sprMainSpriteColorBlock, 1296);
OFFSET_ASSERT(sprMainSpriteColorBlock, flags, 0);
OFFSET_ASSERT(sprMainSpriteColorBlock, unk4, 4);
OFFSET_ASSERT(sprMainSpriteColorBlock, handle, 16);
OFFSET_ASSERT(sprMainSpriteColorBlock, unk14, 20);
OFFSET_ASSERT(sprMainSpriteColorBlock, mode, 96);
OFFSET_ASSERT(sprMainSpriteColorBlock, unk64, 100);
OFFSET_ASSERT(sprMainSpriteColorBlock, colorR, 448);
OFFSET_ASSERT(sprMainSpriteColorBlock, colorG, 452);
OFFSET_ASSERT(sprMainSpriteColorBlock, colorB, 456);
OFFSET_ASSERT(sprMainSpriteColorBlock, colorA, 460);
OFFSET_ASSERT(sprMainSpriteColorBlock, unk1d0, 464);
OFFSET_ASSERT(sprMainSpriteColorBlock, shadowR, 656);
OFFSET_ASSERT(sprMainSpriteColorBlock, shadowG, 660);
OFFSET_ASSERT(sprMainSpriteColorBlock, shadowB, 664);
OFFSET_ASSERT(sprMainSpriteColorBlock, shadowA, 668);
OFFSET_ASSERT(sprMainSpriteColorBlock, unk2a0, 672);
OFFSET_ASSERT(sprMainSpriteColorBlock, edgeR, 864);
OFFSET_ASSERT(sprMainSpriteColorBlock, edgeG, 868);
OFFSET_ASSERT(sprMainSpriteColorBlock, edgeB, 872);
OFFSET_ASSERT(sprMainSpriteColorBlock, edgeA, 876);
OFFSET_ASSERT(sprMainSpriteColorBlock, unk370, 880);
OFFSET_ASSERT(sprMainSpriteColorBlock, glowR, 1072);
OFFSET_ASSERT(sprMainSpriteColorBlock, glowG, 1076);
OFFSET_ASSERT(sprMainSpriteColorBlock, glowB, 1080);
OFFSET_ASSERT(sprMainSpriteColorBlock, glowA, 1084);
OFFSET_ASSERT(sprMainSpriteColorBlock, unk440, 1088);
OFFSET_ASSERT(sprMainSpriteColorBlock, rimR, 1280);
OFFSET_ASSERT(sprMainSpriteColorBlock, rimG, 1284);
OFFSET_ASSERT(sprMainSpriteColorBlock, rimB, 1288);
OFFSET_ASSERT(sprMainSpriteColorBlock, rimA, 1292);

/// Size 0x28.
typedef struct sprMainSpriteCopySource_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pSprites; ///< 0x18
    s32 spriteCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
} sprMainSpriteCopySource;
SIZE_ASSERT(sprMainSpriteCopySource, 40);
OFFSET_ASSERT(sprMainSpriteCopySource, unk0, 0);
OFFSET_ASSERT(sprMainSpriteCopySource, pSprites, 24);
OFFSET_ASSERT(sprMainSpriteCopySource, spriteCount, 32);
OFFSET_ASSERT(sprMainSpriteCopySource, unk24, 36);

/// Size 0xF8.
typedef struct sprMainSpriteInfo_tag
{
    u8 unk0[16]; ///< 0x0
    s64 addr; ///< 0x10
    s32 srcOffset; ///< 0x18
    s32 srcSize; ///< 0x1C
    s32 layer; ///< 0x20
    s32 srcWidth; ///< 0x24
    s32 srcHeight; ///< 0x28
    s32 mask; ///< 0x2C
    s32 scrPosX; ///< 0x30
    s32 scrPosY; ///< 0x34
    u32 scrWidth; ///< 0x38
    u32 scrHeight; ///< 0x3C
    u8 unk40[64]; ///< 0x40
    s64 id; ///< 0x80
    s32 mode; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 pAux; ///< 0x90
    s32 kind; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s64 pTarget; ///< 0xA0
    s32 weight; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s64 pUserData; ///< 0xB0
    s32 sortKey; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 size; ///< 0xC0
    s32 index; ///< 0xC4
    s32 extentY; ///< 0xC8
    s32 extentX; ///< 0xCC
    s64 pSpriteData; ///< 0xD0
    s64 pSpriteSize; ///< 0xD8
    s64 pSpriteBase; ///< 0xE0
    s64 pSpriteBuffer; ///< 0xE8
    s64 pIconEntry; ///< 0xF0
} sprMainSpriteInfo;
SIZE_ASSERT(sprMainSpriteInfo, 248);
OFFSET_ASSERT(sprMainSpriteInfo, unk0, 0);
OFFSET_ASSERT(sprMainSpriteInfo, addr, 16);
OFFSET_ASSERT(sprMainSpriteInfo, srcOffset, 24);
OFFSET_ASSERT(sprMainSpriteInfo, srcSize, 28);
OFFSET_ASSERT(sprMainSpriteInfo, layer, 32);
OFFSET_ASSERT(sprMainSpriteInfo, srcWidth, 36);
OFFSET_ASSERT(sprMainSpriteInfo, srcHeight, 40);
OFFSET_ASSERT(sprMainSpriteInfo, mask, 44);
OFFSET_ASSERT(sprMainSpriteInfo, scrPosX, 48);
OFFSET_ASSERT(sprMainSpriteInfo, scrPosY, 52);
OFFSET_ASSERT(sprMainSpriteInfo, scrWidth, 56);
OFFSET_ASSERT(sprMainSpriteInfo, scrHeight, 60);
OFFSET_ASSERT(sprMainSpriteInfo, unk40, 64);
OFFSET_ASSERT(sprMainSpriteInfo, id, 128);
OFFSET_ASSERT(sprMainSpriteInfo, mode, 136);
OFFSET_ASSERT(sprMainSpriteInfo, unk8c, 140);
OFFSET_ASSERT(sprMainSpriteInfo, pAux, 144);
OFFSET_ASSERT(sprMainSpriteInfo, kind, 152);
OFFSET_ASSERT(sprMainSpriteInfo, unk9c, 156);
OFFSET_ASSERT(sprMainSpriteInfo, pTarget, 160);
OFFSET_ASSERT(sprMainSpriteInfo, weight, 168);
OFFSET_ASSERT(sprMainSpriteInfo, unkac, 172);
OFFSET_ASSERT(sprMainSpriteInfo, pUserData, 176);
OFFSET_ASSERT(sprMainSpriteInfo, sortKey, 184);
OFFSET_ASSERT(sprMainSpriteInfo, unkbc, 188);
OFFSET_ASSERT(sprMainSpriteInfo, size, 192);
OFFSET_ASSERT(sprMainSpriteInfo, index, 196);
OFFSET_ASSERT(sprMainSpriteInfo, extentY, 200);
OFFSET_ASSERT(sprMainSpriteInfo, extentX, 204);
OFFSET_ASSERT(sprMainSpriteInfo, pSpriteData, 208);
OFFSET_ASSERT(sprMainSpriteInfo, pSpriteSize, 216);
OFFSET_ASSERT(sprMainSpriteInfo, pSpriteBase, 224);
OFFSET_ASSERT(sprMainSpriteInfo, pSpriteBuffer, 232);
OFFSET_ASSERT(sprMainSpriteInfo, pIconEntry, 240);

/// Size 0x3F0.
typedef struct sprMainSpriteInstance_tag
{
    u8 unk0[1000]; ///< 0x0
    s64 pResource; ///< 0x3E8
} sprMainSpriteInstance;
SIZE_ASSERT(sprMainSpriteInstance, 1008);
OFFSET_ASSERT(sprMainSpriteInstance, unk0, 0);
OFFSET_ASSERT(sprMainSpriteInstance, pResource, 1000);

/// Size 0x10.
typedef struct sprMainSpriteListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} sprMainSpriteListNode;
SIZE_ASSERT(sprMainSpriteListNode, 16);
OFFSET_ASSERT(sprMainSpriteListNode, unk0, 0);
OFFSET_ASSERT(sprMainSpriteListNode, pNext, 8);

/// Size 0x28.
typedef struct sprMainSpriteList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pEntries; ///< 0x18
    s32 num; ///< 0x20
    u8 unk24[4]; ///< 0x24
} sprMainSpriteList;
SIZE_ASSERT(sprMainSpriteList, 40);
OFFSET_ASSERT(sprMainSpriteList, unk0, 0);
OFFSET_ASSERT(sprMainSpriteList, pEntries, 24);
OFFSET_ASSERT(sprMainSpriteList, num, 32);
OFFSET_ASSERT(sprMainSpriteList, unk24, 36);

/// Size 0x40.
typedef struct sprMainSpriteResource_tag
{
    u8 unk0[56]; ///< 0x0
    f32 rectX; ///< 0x38
    f32 rectY; ///< 0x3C
} sprMainSpriteResource;
SIZE_ASSERT(sprMainSpriteResource, 64);
OFFSET_ASSERT(sprMainSpriteResource, unk0, 0);
OFFSET_ASSERT(sprMainSpriteResource, rectX, 56);
OFFSET_ASSERT(sprMainSpriteResource, rectY, 60);

/// Size 0x540.
typedef struct sprMainSpriteState_tag
{
    s32 flags; ///< 0x0
    u8 unk4[76]; ///< 0x4
    f32 curX; ///< 0x50
    f32 curY; ///< 0x54
    f32 curZ; ///< 0x58
    f32 curAngle; ///< 0x5C
    u8 unk60[160]; ///< 0x60
    f32 targetX; ///< 0x100
    f32 targetY; ///< 0x104
    f32 targetZ; ///< 0x108
    f32 targetAngle; ///< 0x10C
    u8 unk110[32]; ///< 0x110
    f32 goalX; ///< 0x130
    f32 goalY; ///< 0x134
    f32 goalZ; ///< 0x138
    f32 goalAngle; ///< 0x13C
    u8 unk140[144]; ///< 0x140
    u8 cacheBuf[832]; ///< 0x1D0
    f32 lastTargetX; ///< 0x510
    f32 lastTargetY; ///< 0x514
    f32 lastTargetZ; ///< 0x518
    f32 lastTargetAngle; ///< 0x51C
    f32 lastGoalX; ///< 0x520
    f32 lastGoalY; ///< 0x524
    f32 lastGoalZ; ///< 0x528
    f32 lastGoalAngle; ///< 0x52C
    f32 lastCurX; ///< 0x530
    f32 lastCurY; ///< 0x534
    f32 lastCurZ; ///< 0x538
    f32 lastCurAngle; ///< 0x53C
} sprMainSpriteState;
SIZE_ASSERT(sprMainSpriteState, 1344);
OFFSET_ASSERT(sprMainSpriteState, flags, 0);
OFFSET_ASSERT(sprMainSpriteState, unk4, 4);
OFFSET_ASSERT(sprMainSpriteState, curX, 80);
OFFSET_ASSERT(sprMainSpriteState, curY, 84);
OFFSET_ASSERT(sprMainSpriteState, curZ, 88);
OFFSET_ASSERT(sprMainSpriteState, curAngle, 92);
OFFSET_ASSERT(sprMainSpriteState, unk60, 96);
OFFSET_ASSERT(sprMainSpriteState, targetX, 256);
OFFSET_ASSERT(sprMainSpriteState, targetY, 260);
OFFSET_ASSERT(sprMainSpriteState, targetZ, 264);
OFFSET_ASSERT(sprMainSpriteState, targetAngle, 268);
OFFSET_ASSERT(sprMainSpriteState, unk110, 272);
OFFSET_ASSERT(sprMainSpriteState, goalX, 304);
OFFSET_ASSERT(sprMainSpriteState, goalY, 308);
OFFSET_ASSERT(sprMainSpriteState, goalZ, 312);
OFFSET_ASSERT(sprMainSpriteState, goalAngle, 316);
OFFSET_ASSERT(sprMainSpriteState, unk140, 320);
OFFSET_ASSERT(sprMainSpriteState, cacheBuf, 464);
OFFSET_ASSERT(sprMainSpriteState, lastTargetX, 1296);
OFFSET_ASSERT(sprMainSpriteState, lastTargetY, 1300);
OFFSET_ASSERT(sprMainSpriteState, lastTargetZ, 1304);
OFFSET_ASSERT(sprMainSpriteState, lastTargetAngle, 1308);
OFFSET_ASSERT(sprMainSpriteState, lastGoalX, 1312);
OFFSET_ASSERT(sprMainSpriteState, lastGoalY, 1316);
OFFSET_ASSERT(sprMainSpriteState, lastGoalZ, 1320);
OFFSET_ASSERT(sprMainSpriteState, lastGoalAngle, 1324);
OFFSET_ASSERT(sprMainSpriteState, lastCurX, 1328);
OFFSET_ASSERT(sprMainSpriteState, lastCurY, 1332);
OFFSET_ASSERT(sprMainSpriteState, lastCurZ, 1336);
OFFSET_ASSERT(sprMainSpriteState, lastCurAngle, 1340);

/// Size 0x560.
typedef struct sprMainSpriteTexBlock_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 spriteId; ///< 0x10
    s32 spriteGroup; ///< 0x14
    u8 unk18[32]; ///< 0x18
    s64 texHandle; ///< 0x38
    s32 blendSrc; ///< 0x40
    s32 blendDst; ///< 0x44
    u8 unk48[8]; ///< 0x48
    f32 clipLeft; ///< 0x50
    f32 clipTop; ///< 0x54
    f32 clipRight; ///< 0x58
    f32 clipBottom; ///< 0x5C
    u8 unk60[160]; ///< 0x60
    sprMainQuad quad; ///< 0x100
    u8 unk440[280]; ///< 0x440
    s32 batchIndex; ///< 0x558
    u8 enabled; ///< 0x55C
    u8 minFilter; ///< 0x55D
    u8 magFilter; ///< 0x55E
    u8 unk55f[1]; ///< 0x55F
} sprMainSpriteTexBlock;
SIZE_ASSERT(sprMainSpriteTexBlock, 1376);
OFFSET_ASSERT(sprMainSpriteTexBlock, flags, 0);
OFFSET_ASSERT(sprMainSpriteTexBlock, unk4, 4);
OFFSET_ASSERT(sprMainSpriteTexBlock, spriteId, 16);
OFFSET_ASSERT(sprMainSpriteTexBlock, spriteGroup, 20);
OFFSET_ASSERT(sprMainSpriteTexBlock, unk18, 24);
OFFSET_ASSERT(sprMainSpriteTexBlock, texHandle, 56);
OFFSET_ASSERT(sprMainSpriteTexBlock, blendSrc, 64);
OFFSET_ASSERT(sprMainSpriteTexBlock, blendDst, 68);
OFFSET_ASSERT(sprMainSpriteTexBlock, unk48, 72);
OFFSET_ASSERT(sprMainSpriteTexBlock, clipLeft, 80);
OFFSET_ASSERT(sprMainSpriteTexBlock, clipTop, 84);
OFFSET_ASSERT(sprMainSpriteTexBlock, clipRight, 88);
OFFSET_ASSERT(sprMainSpriteTexBlock, clipBottom, 92);
OFFSET_ASSERT(sprMainSpriteTexBlock, unk60, 96);
OFFSET_ASSERT(sprMainSpriteTexBlock, quad, 256);
OFFSET_ASSERT(sprMainSpriteTexBlock, unk440, 1088);
OFFSET_ASSERT(sprMainSpriteTexBlock, batchIndex, 1368);
OFFSET_ASSERT(sprMainSpriteTexBlock, enabled, 1372);
OFFSET_ASSERT(sprMainSpriteTexBlock, minFilter, 1373);
OFFSET_ASSERT(sprMainSpriteTexBlock, magFilter, 1374);
OFFSET_ASSERT(sprMainSpriteTexBlock, unk55f, 1375);

/// Size 0x28.
typedef struct sprMainSprite_tag
{
    u8 unk0[32]; ///< 0x0
    s32 spriteId; ///< 0x20
    u8 unk24[4]; ///< 0x24
} sprMainSprite;
SIZE_ASSERT(sprMainSprite, 40);
OFFSET_ASSERT(sprMainSprite, unk0, 0);
OFFSET_ASSERT(sprMainSprite, spriteId, 32);
OFFSET_ASSERT(sprMainSprite, unk24, 36);

/// Size 0xC.
typedef struct sprMainVector3_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} sprMainVector3;
SIZE_ASSERT(sprMainVector3, 12);
OFFSET_ASSERT(sprMainVector3, x, 0);
OFFSET_ASSERT(sprMainVector3, y, 4);
OFFSET_ASSERT(sprMainVector3, z, 8);

/// Size 0x3F0.
typedef struct sprPanelQuickRoadmapSprA_tag
{
    u8 unk0[1000]; ///< 0x0
    sprMainRoadmapData *pRoadmapData; ///< 0x3E8
} sprPanelQuickRoadmapSprA;
SIZE_ASSERT(sprPanelQuickRoadmapSprA, 1008);
OFFSET_ASSERT(sprPanelQuickRoadmapSprA, unk0, 0);
OFFSET_ASSERT(sprPanelQuickRoadmapSprA, pRoadmapData, 1000);

/// Size 0x3F0.
typedef struct sprPanelQuickRoadmapSprB_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pEntries; ///< 0x18
    s32 entryNum; ///< 0x20
    u8 unk24[964]; ///< 0x24
    s64 pEntry; ///< 0x3E8
} sprPanelQuickRoadmapSprB;
SIZE_ASSERT(sprPanelQuickRoadmapSprB, 1008);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB, unk0, 0);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB, pEntries, 24);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB, entryNum, 32);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB, unk24, 36);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB, pEntry, 1000);

/// Size 0x3C.
typedef struct PACKED sprPanelSearchObjSpriteBatch_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    gfdIm2DVertex *pVertices; ///< 0x8
    s64 pVertexSources; ///< 0x10
    void *pBuffer; ///< 0x18
    s32 vertexNum; ///< 0x20
    s32 stride; ///< 0x24
    s32 bufId; ///< 0x28
    s32 bufSize; ///< 0x2C
    s64 pUserData; ///< 0x30
    s32 batchId; ///< 0x38
} sprPanelSearchObjSpriteBatch;
SIZE_ASSERT(sprPanelSearchObjSpriteBatch, 60);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, flags, 0);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, unk4, 4);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, pVertices, 8);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, pVertexSources, 16);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, pBuffer, 24);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, vertexNum, 32);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, stride, 36);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, bufId, 40);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, bufSize, 44);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, pUserData, 48);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch, batchId, 56);

/// Size 0x50.
typedef struct sprPanelSearchObjSpriteSet_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pVertexBuf; ///< 0x8
    s64 pVertexMem; ///< 0x10
    s64 pIndexBuf; ///< 0x18
    s32 num; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pSprites; ///< 0x28
    s64 pParams; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pSlots; ///< 0x40
    s64 pDraw; ///< 0x48
} sprPanelSearchObjSpriteSet;
SIZE_ASSERT(sprPanelSearchObjSpriteSet, 80);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, flags, 0);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, unk4, 4);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, pVertexBuf, 8);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, pVertexMem, 16);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, pIndexBuf, 24);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, num, 32);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, unk24, 36);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, pSprites, 40);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, pParams, 48);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, unk38, 56);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, pSlots, 64);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet, pDraw, 72);

/// Size 0x3F0.
typedef struct sprSpriteList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pSprites; ///< 0x18
    s32 spriteCount; ///< 0x20
    u8 unk24[964]; ///< 0x24
    s64 pCurrent; ///< 0x3E8
} sprSpriteList;
SIZE_ASSERT(sprSpriteList, 1008);
OFFSET_ASSERT(sprSpriteList, unk0, 0);
OFFSET_ASSERT(sprSpriteList, pSprites, 24);
OFFSET_ASSERT(sprSpriteList, spriteCount, 32);
OFFSET_ASSERT(sprSpriteList, unk24, 36);
OFFSET_ASSERT(sprSpriteList, pCurrent, 1000);

/// Size 0x4D5E0.
struct sprWork_s
{
    s32 spriteId; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pListNext; ///< 0x8
    void *pSpriteRef; ///< 0x10
    s64 pSprites; ///< 0x18
    s32 spriteCount; ///< 0x20
    u8 unk24[98]; ///< 0x24
    u8 barShowHp; ///< 0x86
    u8 barShowSp; ///< 0x87
    u8 barShowAtk; ///< 0x88
    u8 barShowDef; ///< 0x89
    u8 barShowExp; ///< 0x8A
    u8 unk8b; ///< 0x8B
    u8 unk8c[316]; ///< 0x8C
    s64 pPosList; ///< 0x1C8
    u8 unk1d0[84]; ///< 0x1D0
    s16 unk224; ///< 0x224
    u8 unk226[450]; ///< 0x226
    sprMainSpriteResource *pCurrent; ///< 0x3E8
    u8 unk3f0[1416]; ///< 0x3F0
    s64 unk978; ///< 0x978
    u8 unk980[180]; ///< 0x980
    u8 unka34; ///< 0xA34
    u8 unka35[67]; ///< 0xA35
    u8 unka78; ///< 0xA78
    u8 unka79[314119]; ///< 0xA79
    u8 panelActive; ///< 0x4D580
    u8 unk4d581[19]; ///< 0x4D581
    u8 isDisabled; ///< 0x4D594
    u8 unk4d595[47]; ///< 0x4D595
    f32 gaugeRatio; ///< 0x4D5C4
    u8 unk4d5c8[16]; ///< 0x4D5C8
    f32 scrollX; ///< 0x4D5D8
    f32 scrollY; ///< 0x4D5DC
};
SIZE_ASSERT(sprWork_s, 316896);
OFFSET_ASSERT(sprWork_s, spriteId, 0);
OFFSET_ASSERT(sprWork_s, unk4, 4);
OFFSET_ASSERT(sprWork_s, pListNext, 8);
OFFSET_ASSERT(sprWork_s, pSpriteRef, 16);
OFFSET_ASSERT(sprWork_s, pSprites, 24);
OFFSET_ASSERT(sprWork_s, spriteCount, 32);
OFFSET_ASSERT(sprWork_s, unk24, 36);
OFFSET_ASSERT(sprWork_s, barShowHp, 134);
OFFSET_ASSERT(sprWork_s, barShowSp, 135);
OFFSET_ASSERT(sprWork_s, barShowAtk, 136);
OFFSET_ASSERT(sprWork_s, barShowDef, 137);
OFFSET_ASSERT(sprWork_s, barShowExp, 138);
OFFSET_ASSERT(sprWork_s, unk8b, 139);
OFFSET_ASSERT(sprWork_s, unk8c, 140);
OFFSET_ASSERT(sprWork_s, pPosList, 456);
OFFSET_ASSERT(sprWork_s, unk1d0, 464);
OFFSET_ASSERT(sprWork_s, unk224, 548);
OFFSET_ASSERT(sprWork_s, unk226, 550);
OFFSET_ASSERT(sprWork_s, pCurrent, 1000);
OFFSET_ASSERT(sprWork_s, unk3f0, 1008);
OFFSET_ASSERT(sprWork_s, unk978, 2424);
OFFSET_ASSERT(sprWork_s, unk980, 2432);
OFFSET_ASSERT(sprWork_s, unka34, 2612);
OFFSET_ASSERT(sprWork_s, unka35, 2613);
OFFSET_ASSERT(sprWork_s, unka78, 2680);
OFFSET_ASSERT(sprWork_s, unka79, 2681);
OFFSET_ASSERT(sprWork_s, panelActive, 316800);
OFFSET_ASSERT(sprWork_s, unk4d581, 316801);
OFFSET_ASSERT(sprWork_s, isDisabled, 316820);
OFFSET_ASSERT(sprWork_s, unk4d595, 316821);
OFFSET_ASSERT(sprWork_s, gaugeRatio, 316868);
OFFSET_ASSERT(sprWork_s, unk4d5c8, 316872);
OFFSET_ASSERT(sprWork_s, scrollX, 316888);
OFFSET_ASSERT(sprWork_s, scrollY, 316892);

/// Size 0x18.
struct sub_CD58B0_ret_t
{
    void *pNext; ///< 0x0
    u8 unk8[14]; ///< 0x8
    s16 fileId; ///< 0x16
};
SIZE_ASSERT(sub_CD58B0_ret_t, 24);
OFFSET_ASSERT(sub_CD58B0_ret_t, pNext, 0);
OFFSET_ASSERT(sub_CD58B0_ret_t, unk8, 8);
OFFSET_ASSERT(sub_CD58B0_ret_t, fileId, 22);

#ifdef __cplusplus
extern "C" {
#endif
s32 sprMainIsHandleValid(s64 a1);
s64 sprMainGetFileName(s64 a1);
sub_CD58B0_ret_t *sprMainGetFileInfo(u32 a1);
s64 sprMainFindSpriteHandle(s64 a1, s64 a2);
s32 sprMainGetSpriteEntry(u64 *a1, u64 *a2, u64 *a3, u32 a4, s32 a5);
sprWork_s *sprCreateHandleFromPath(char *a_strFilePath);
sprMainList *sprMainCreateHandle(s64 path);
sprWork_s *sprCreateHandleFromData(char *a_strFileName, void *a_pFileData, u32 a_FileSize);
sprWork_s *sprCreateHandleClone(sprWork_s *a_hSpriteSrc);
bool sprMainListIsEmpty(sprMainSpriteListNode *a0);
void sprDestroyHandle__(sprWork_s *a_hSprite);
bool sprMainCheckHandleReady(sprWork_s *a_hSprite);
s32 sprMainGetSpriteId(sprMainSprite *a0);
s32 sprMainGetSpriteIdFromIndex(sprMainSpriteList *a0, s32 a1);
s32 sprGetSpriteIndexFromID(sprSpriteList *a0, s32 a1);
char sprInitSpriteFromIndex(sprWork_s *a_hSprite, s32 a_SpriteIndex);
s64 sprMainSelectSpriteReset(sprWork_s *a0, s32 a1);
s64 sprMainSelectSpriteById(sprSpriteList *a0, s32 a1);
u32 sprGetSpriteID(sprWork_s *a_hSprite);
f32 sprGetResourceTexPosX(sprMainSpriteInstance *a0);
f32 sprGetResourceTexPosY(sprMainSpriteInstance *a0);
f32 sprGetResourceTexWidth(sprWork_s *a_hSprite);
long double sprMainGetResourceWidth(sprWork_s *a0, s32 a1);
fldIconEntry *sprMainGetSpriteInfo(fldIconEntry *result, sprMainSpriteInfo *a1);
f32 sprMainGetResourceTexPosZ(sprPanelQuickRoadmapSprA *a0);
long double sprMainGetPanelResourceWidth(sprPanelQuickRoadmapSprB *a0, s32 a1);
f32 sprMainNoop(void);
f32 sprMainSelectSpriteNoResult(sprSpriteList *a0, s32 a1);
f32 sprGetResourceTexHeight(sprWork_s *a_hSprite);
f32 sprGetResourceScrPosX(sprMainSpriteInstance *a0);
f32 sprGetResourceScrPosY(sprMainSpriteInstance *a0);
f32 sprMainGetResourceScrWidth(sprMainSpriteInstance *a0);
f32 sprMainGetResourceScrHeight(sprMainSpriteInstance *a0);
f32 sprGetTexPosX(sprMainSpriteInstance *a0);
s64 sprSetTexPosX(sprMainSpriteInstance *a0, f32 a1);
f32 sprGetTexPosY(sprMainSpriteInstance *a0);
s64 sprSetTexPosY(sprMainSpriteInstance *a0, f32 a1);
f32 sprGetTexWidth(sprWork_s *a_hSprite);
s64 sprSetTexWidth(sprWork_s *a0, f32 a1);
f32 sprGetTexHeight(sprWork_s *a_hSprite);
s64 sprSetTexHeight(sprWork_s *a0, f32 a1);
f32 sprGetTexUV(sprWork_s *a_hSprite, u32 a_VertexIndex, u32 a_UVIndex);
f32 sprGetScrPosX(sprMainSpriteInstance *a0);
f32 sprGetScrPosY(sprMainSpriteInstance *a0);
char sprSetRenderPrio(sprWork_s *a_hSprite, u32 a_RenderPrio, char a_bRender3D);
s64 sprMainSetBasePosAll(sprWork_s *a0, f32 a1, f32 a2);
s64 sprMainSetVertexPos(sprMainSpriteInstance *a0, f32 a1, f32 a2, f32 a3);
s64 sprMainSetBasePos(sprWork_s *a0, f32 a1, f32 a2);
s64 sprMainSetRotBasePosXY(sprMainSpriteInstance *a0, f32 a1, f32 a2);
char sprSetBasePosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY);
s64 sprMainSetRotBase(sprMainSpriteInstance *a0, f32 a1, f32 a2, f32 a3);
s64 sprMainSetRotBasePos(sprMainSpriteInstance *a0, f32 a1, f32 a2, f32 a3);
char sprSetPosBasePosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY);
f32 sprMainGetVertexPosX(sprMainSpriteInstance *a0, u32 a1);
f32 sprMainGetVertexPosY(sprMainSpriteInstance *a0, u32 a1);
f32 sprMainGetCornerPosX(sprMainSpriteInstance *a0, u32 a1);
f32 sprMainGetCornerPosY(sprMainSpriteInstance *a0, u32 a1);
s64 sprSetPosX(sprMainSpriteInstance *a0, f32 a1);
char sprSetPosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY);
char sprSetPos(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY, f32 a_PosZ);
char sprSetRotDegZ(sprWork_s *a_hSprite, f32 a_RotDegZ);
char sprSetRotDeg(sprWork_s *a_hSprite, f32 a_RotDegX, f32 a_RotDegY, f32 a_RotDegZ);
s64 sprSetScrWidth(sprWork_s *a0, u32 a1);
s64 sprSetScrHeight(sprWork_s *a0, u32 a1);
char sprSetScaleRatio(sprWork_s *a_hSprite, f32 a_ScaleRatioW, f32 a_ScaleRatioH);
s64 sprSetVertexColor(sprMainSpriteInstance *a0, u64 a1, gfdRGBA *a2);
void sprInitSprite_0(sprWork_s *spr, s32 color);
char sprSetRenderEnvFlag(sprWork_s *a_hSprite, char a_bRequest);
s64 sprMainSetFlipHorizontalFlag(sprWork_s *a0, char a1);
s64 sprSetFlipVerticalFlag(sprMainSpriteInstance *a0, char a1);
gfdTexture *sprGetTexture(sprWork_s *a_hSprite);
char sprInitSprite(sprWork_s *a_hSprite);
void sprMainSetSpriteParams(sprSpriteList *a0, s32 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void j_sprMainSetSpriteParams(void *a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s32 sprMainCheckRender3D(sprMainSpriteInstance *a0);
s32 sprMainGetHandleStretchLength(sprMainSpriteInstance *a0);
long double sprMainGetSpriteListResourceWidth(sprSpriteList *a0, s32 a1);
long double sprMainGetSpriteListResourceHeight(sprSpriteList *a0, s32 a1);
s64 sprMainSetSpriteBlendMode(sprWork_s *a0, s32 a1, s32 a2);
s64 sprMainSetSpriteFilterMode(sprSpriteList *a0, s32 a1, s32 a2);
s64 sprMainSetSpriteOverlayColor(sprPanelQuickRoadmapSprB *a0, s32 a1, u32 a2);
s64 sprMainSetSpriteBlendOp(sprSpriteList *a0, s32 a1, s32 a2);
s64 sprMainSetSpriteFlag(sprPanelQuickRoadmapSprB *a0, s32 a1, s32 a2);
s64 sprMainToggleSpriteFlagById(sprPanelQuickRoadmapSprB *a0, s32 a1, s32 a2);
s64 sprMainSetSpriteFlipById(sprPanelQuickRoadmapSprB *a0, s32 a1, char a2, char a3, char a4);
s64 sprMainSpriteBatchCreate(s64 a1);
s64 sprMainSpriteBatchDestroy(s64 a1);
void sprMainReleaseBuffers(sprMainSpriteBufferSet *a0);
void sprMainSpriteSetAttach(sprPanelSearchObjSpriteSet *a0, char a1);
void sprMainSpriteSetMarkDirty(u32 *a0);
void sprMainSpriteBatchDraw(sprPanelSearchObjSpriteBatch *a0);
void sprMainSpriteBatchTransform(sprPanelSearchObjSpriteBatch *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 sprMainDrawSpriteThunk(void);
s64 sprMainDrawSpriteBasicThunk(void);
void sprMainWorkDestroy(sprHandleFiles *a1);
void j_sprMainSetSpriteParams_0(void *a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
long double sprMainGetSpriteIdResourceWidth(sprMainScreenInfo *a0, s32 a1);
long double sprMainGetSpriteIdResourceHeight(sprMainScreenInfo *a0, s32 a1);
sprWork_s *sprCreateHandleRef(sprWork_s *a_hSpriteRef);
void sprMainInitHandleSprites(sprMainHandleSet *a0);
void sprMainCopySpriteParams(f32 *a0, sprMainSpriteCopySource *a1);
void sprFileInfoDestroy(sprFileInfo *a1);
s64 sprMainUpdateSpriteTransform(s32 *a1);
f32 *sprMainCalcQuadVertices(sprMainQuad *a0, sprMainVector3 *a1, sprMainVector3 *a2, sprMainMatrix *a3, s16 a4, f32 a5, f32 a6);
void sprMainSyncSpriteParams(sprMainSpriteState *a0);
void sprHandleFilesFree(sprHandleFiles *a0);
s64 sprMainSetSpriteColorAll(sprMainSpriteColorBlock *a0, s32 a1);
void sprMainDrawSprite(sprMainSpriteTexBlock *a0, _VmathMatrix4 *a1);
s64 sprRenderSpriteCmd(sprMainQuad *a0, s64 a1, s64 a2, s64 a3);
void sprBatchAddSprite(sprBatch *a0, u32 a1, s64 a2, s32 a3);
f32 *sprMainCalcFitQuad(sprMainQuadHeader *a0, void *a1, f32 *a2, u32 *a3, char a4, f32 a5, f32 a6);
s64 sprMainInitSpriteRender(s64 a1);
s64 sprOtAddSprite(s64 a1, s64 a2);
s64 sprOtDrawSprite(s64 a1, s64 a2) HIDDEN;
void sprDrawSpriteAt(void *a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void sprDrawSpriteAtEx(void *a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
extern sprPanelSearchObjSpriteSet *sprMainSpriteSetListTail HIDDEN;
extern sprPanelSearchObjSpriteSet *sprMainSpriteSetListHead HIDDEN;
#ifdef __cplusplus
}
#endif
