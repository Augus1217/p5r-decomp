#pragma once

#include "types.h"
#include "forward.h"

struct fldIconEntryTail_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(fldIconEntryTail_tag, 16);
OFFSET_ASSERT(fldIconEntryTail_tag, unk0, 0);
OFFSET_ASSERT(fldIconEntryTail_tag, pNext, 8);

struct fldIconEntry_tag
{
    fldIconEntryTail_tag *pTail;
    f32 width;
    f32 height;
    u8 unk10[8];
    f32 pivotX;
    f32 pivotY;
};
SIZE_ASSERT(fldIconEntry_tag, 32);
OFFSET_ASSERT(fldIconEntry_tag, pTail, 0);
OFFSET_ASSERT(fldIconEntry_tag, width, 8);
OFFSET_ASSERT(fldIconEntry_tag, height, 12);
OFFSET_ASSERT(fldIconEntry_tag, unk10, 16);
OFFSET_ASSERT(fldIconEntry_tag, pivotX, 24);
OFFSET_ASSERT(fldIconEntry_tag, pivotY, 28);

struct sprBatch_tag
{
    u8 unk0[16];
    s32 cmdA;
    s32 cmdB;
    s32 cmdLo;
    s32 cmdHi;
    s32 cmdC;
    s32 cmdD;
    s32 cmdE;
    s32 cmdF;
    u8 unk30[80];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk8c[4];
    s32 scaleX;
    s32 scaleY;
    s32 rotX;
    u8 unk9c[4];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unkac[4];
    s32 pivotX;
    s32 pivotY;
    s32 pivotZ;
    u8 unkbc[4];
    s32 posW;
    s32 rotY;
    s32 alpha;
    s32 rotZ;
};
SIZE_ASSERT(sprBatch_tag, 208);
OFFSET_ASSERT(sprBatch_tag, unk0, 0);
OFFSET_ASSERT(sprBatch_tag, cmdA, 16);
OFFSET_ASSERT(sprBatch_tag, cmdB, 20);
OFFSET_ASSERT(sprBatch_tag, cmdLo, 24);
OFFSET_ASSERT(sprBatch_tag, cmdHi, 28);
OFFSET_ASSERT(sprBatch_tag, cmdC, 32);
OFFSET_ASSERT(sprBatch_tag, cmdD, 36);
OFFSET_ASSERT(sprBatch_tag, cmdE, 40);
OFFSET_ASSERT(sprBatch_tag, cmdF, 44);
OFFSET_ASSERT(sprBatch_tag, unk30, 48);
OFFSET_ASSERT(sprBatch_tag, posX, 128);
OFFSET_ASSERT(sprBatch_tag, posY, 132);
OFFSET_ASSERT(sprBatch_tag, posZ, 136);
OFFSET_ASSERT(sprBatch_tag, unk8c, 140);
OFFSET_ASSERT(sprBatch_tag, scaleX, 144);
OFFSET_ASSERT(sprBatch_tag, scaleY, 148);
OFFSET_ASSERT(sprBatch_tag, rotX, 152);
OFFSET_ASSERT(sprBatch_tag, unk9c, 156);
OFFSET_ASSERT(sprBatch_tag, dirX, 160);
OFFSET_ASSERT(sprBatch_tag, dirY, 164);
OFFSET_ASSERT(sprBatch_tag, dirZ, 168);
OFFSET_ASSERT(sprBatch_tag, unkac, 172);
OFFSET_ASSERT(sprBatch_tag, pivotX, 176);
OFFSET_ASSERT(sprBatch_tag, pivotY, 180);
OFFSET_ASSERT(sprBatch_tag, pivotZ, 184);
OFFSET_ASSERT(sprBatch_tag, unkbc, 188);
OFFSET_ASSERT(sprBatch_tag, posW, 192);
OFFSET_ASSERT(sprBatch_tag, rotY, 196);
OFFSET_ASSERT(sprBatch_tag, alpha, 200);
OFFSET_ASSERT(sprBatch_tag, rotZ, 204);

struct sprFileInfo_tag
{
    u8 unk0[16];
    s32 fileId;
};
SIZE_ASSERT(sprFileInfo_tag, 20);
OFFSET_ASSERT(sprFileInfo_tag, unk0, 0);
OFFSET_ASSERT(sprFileInfo_tag, fileId, 16);

struct sprHandleFiles_tag
{
    u8 flags;
    u8 unk1[15];
    s64 pFileInfo;
    s64 pFileEntries;
    s32 entryCount;
    u8 unk24[4];
};
SIZE_ASSERT(sprHandleFiles_tag, 40);
OFFSET_ASSERT(sprHandleFiles_tag, flags, 0);
OFFSET_ASSERT(sprHandleFiles_tag, unk1, 1);
OFFSET_ASSERT(sprHandleFiles_tag, pFileInfo, 16);
OFFSET_ASSERT(sprHandleFiles_tag, pFileEntries, 24);
OFFSET_ASSERT(sprHandleFiles_tag, entryCount, 32);
OFFSET_ASSERT(sprHandleFiles_tag, unk24, 36);

struct sprMainHandleSet_tag
{
    s32 flags;
    u8 unk4[12];
    s64 pFile;
    s64 pSprites;
    s32 spriteCount;
    u8 unk24[4];
};
SIZE_ASSERT(sprMainHandleSet_tag, 40);
OFFSET_ASSERT(sprMainHandleSet_tag, flags, 0);
OFFSET_ASSERT(sprMainHandleSet_tag, unk4, 4);
OFFSET_ASSERT(sprMainHandleSet_tag, pFile, 16);
OFFSET_ASSERT(sprMainHandleSet_tag, pSprites, 24);
OFFSET_ASSERT(sprMainHandleSet_tag, spriteCount, 32);
OFFSET_ASSERT(sprMainHandleSet_tag, unk24, 36);

struct sprMainList_tag
{
    u8 unk0[8];
    s64 pHead;
    s64 pTail;
};
SIZE_ASSERT(sprMainList_tag, 24);
OFFSET_ASSERT(sprMainList_tag, unk0, 0);
OFFSET_ASSERT(sprMainList_tag, pHead, 8);
OFFSET_ASSERT(sprMainList_tag, pTail, 16);

struct sprMainMatrix_tag
{
    f32 xAxisX;
    f32 xAxisY;
    f32 xAxisZ;
    u8 unkc[4];
    f32 yAxisX;
    f32 yAxisY;
    f32 yAxisZ;
    u8 unk1c[4];
    f32 zAxisX;
    f32 zAxisY;
    f32 zAxisZ;
    u8 unk2c[4];
    f32 transX;
    f32 transY;
    f32 transZ;
};
SIZE_ASSERT(sprMainMatrix_tag, 60);
OFFSET_ASSERT(sprMainMatrix_tag, xAxisX, 0);
OFFSET_ASSERT(sprMainMatrix_tag, xAxisY, 4);
OFFSET_ASSERT(sprMainMatrix_tag, xAxisZ, 8);
OFFSET_ASSERT(sprMainMatrix_tag, unkc, 12);
OFFSET_ASSERT(sprMainMatrix_tag, yAxisX, 16);
OFFSET_ASSERT(sprMainMatrix_tag, yAxisY, 20);
OFFSET_ASSERT(sprMainMatrix_tag, yAxisZ, 24);
OFFSET_ASSERT(sprMainMatrix_tag, unk1c, 28);
OFFSET_ASSERT(sprMainMatrix_tag, zAxisX, 32);
OFFSET_ASSERT(sprMainMatrix_tag, zAxisY, 36);
OFFSET_ASSERT(sprMainMatrix_tag, zAxisZ, 40);
OFFSET_ASSERT(sprMainMatrix_tag, unk2c, 44);
OFFSET_ASSERT(sprMainMatrix_tag, transX, 48);
OFFSET_ASSERT(sprMainMatrix_tag, transY, 52);
OFFSET_ASSERT(sprMainMatrix_tag, transZ, 56);

struct sprMainQuadHeader_tag
{
    f32 posX;
    f32 posY;
    f32 srcWidth;
    f32 srcHeight;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1c;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2c;
    f32 originX;
    f32 originY;
    f32 scaledWidth;
    f32 scaledHeight;
    u8 unk40[64];
    s32 cornerPosX0;
    s32 cornerPosY0;
    s32 unk88;
    u8 unk8c[4];
    s32 unk90;
    s32 unk94;
    s32 unk98;
    u8 unk9c[4];
    s32 unka0;
    s32 unka4;
    s32 unka8;
    u8 unkac[4];
    s32 unkb0;
    s32 unkb4;
    s32 unkb8;
    u8 unkbc[4];
    s32 texLeft;
    s32 texTop;
    s32 texRight;
    s32 texBottom;
};
SIZE_ASSERT(sprMainQuadHeader_tag, 208);
OFFSET_ASSERT(sprMainQuadHeader_tag, posX, 0);
OFFSET_ASSERT(sprMainQuadHeader_tag, posY, 4);
OFFSET_ASSERT(sprMainQuadHeader_tag, srcWidth, 8);
OFFSET_ASSERT(sprMainQuadHeader_tag, srcHeight, 12);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk10, 16);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk14, 20);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk18, 24);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk1c, 28);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk20, 32);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk24, 36);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk28, 40);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk2c, 44);
OFFSET_ASSERT(sprMainQuadHeader_tag, originX, 48);
OFFSET_ASSERT(sprMainQuadHeader_tag, originY, 52);
OFFSET_ASSERT(sprMainQuadHeader_tag, scaledWidth, 56);
OFFSET_ASSERT(sprMainQuadHeader_tag, scaledHeight, 60);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk40, 64);
OFFSET_ASSERT(sprMainQuadHeader_tag, cornerPosX0, 128);
OFFSET_ASSERT(sprMainQuadHeader_tag, cornerPosY0, 132);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk88, 136);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk8c, 140);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk90, 144);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk94, 148);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk98, 152);
OFFSET_ASSERT(sprMainQuadHeader_tag, unk9c, 156);
OFFSET_ASSERT(sprMainQuadHeader_tag, unka0, 160);
OFFSET_ASSERT(sprMainQuadHeader_tag, unka4, 164);
OFFSET_ASSERT(sprMainQuadHeader_tag, unka8, 168);
OFFSET_ASSERT(sprMainQuadHeader_tag, unkac, 172);
OFFSET_ASSERT(sprMainQuadHeader_tag, unkb0, 176);
OFFSET_ASSERT(sprMainQuadHeader_tag, unkb4, 180);
OFFSET_ASSERT(sprMainQuadHeader_tag, unkb8, 184);
OFFSET_ASSERT(sprMainQuadHeader_tag, unkbc, 188);
OFFSET_ASSERT(sprMainQuadHeader_tag, texLeft, 192);
OFFSET_ASSERT(sprMainQuadHeader_tag, texTop, 196);
OFFSET_ASSERT(sprMainQuadHeader_tag, texRight, 200);
OFFSET_ASSERT(sprMainQuadHeader_tag, texBottom, 204);

struct sprMainQuad_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 posW;
    s32 topLeftX;
    s32 topLeftY;
    s32 topRightX;
    s32 topRightY;
    s32 botLeftX;
    s32 botLeftY;
    s32 botRightX;
    s32 botRightY;
    f32 originX;
    f32 originY;
    f32 extentX;
    f32 extentY;
    f32 uvAx;
    f32 uvAy;
    f32 uvBx;
    u8 unk4c[4];
    f32 uvCx;
    f32 uvCy;
    f32 uvDx;
    u8 unk5c[4];
    f32 uvEx;
    f32 uvEy;
    f32 uvFx;
    u8 unk6c[4];
    f32 uvGx;
    f32 uvGy;
    f32 uvHx;
    u8 unk7c[4];
    s32 cornerPosX0;
    s32 cornerPosY0;
    s32 cornerPosZ0;
    u8 unk8c[4];
    s32 cornerPosX1;
    s32 cornerPosY1;
    s32 cornerPosZ1;
    u8 unk9c[4];
    s32 cornerPosX2;
    s32 cornerPosY2;
    s32 cornerPosZ2;
    u8 unkac[4];
    s32 cornerPosX3;
    s32 cornerPosY3;
    s32 cornerPosZ3;
    u8 unkbc[4];
    s32 texLeft;
    s32 texTop;
    s32 texRight;
    s32 texBottom;
    u8 unkd0[624];
};
SIZE_ASSERT(sprMainQuad_tag, 832);
OFFSET_ASSERT(sprMainQuad_tag, posX, 0);
OFFSET_ASSERT(sprMainQuad_tag, posY, 4);
OFFSET_ASSERT(sprMainQuad_tag, posZ, 8);
OFFSET_ASSERT(sprMainQuad_tag, posW, 12);
OFFSET_ASSERT(sprMainQuad_tag, topLeftX, 16);
OFFSET_ASSERT(sprMainQuad_tag, topLeftY, 20);
OFFSET_ASSERT(sprMainQuad_tag, topRightX, 24);
OFFSET_ASSERT(sprMainQuad_tag, topRightY, 28);
OFFSET_ASSERT(sprMainQuad_tag, botLeftX, 32);
OFFSET_ASSERT(sprMainQuad_tag, botLeftY, 36);
OFFSET_ASSERT(sprMainQuad_tag, botRightX, 40);
OFFSET_ASSERT(sprMainQuad_tag, botRightY, 44);
OFFSET_ASSERT(sprMainQuad_tag, originX, 48);
OFFSET_ASSERT(sprMainQuad_tag, originY, 52);
OFFSET_ASSERT(sprMainQuad_tag, extentX, 56);
OFFSET_ASSERT(sprMainQuad_tag, extentY, 60);
OFFSET_ASSERT(sprMainQuad_tag, uvAx, 64);
OFFSET_ASSERT(sprMainQuad_tag, uvAy, 68);
OFFSET_ASSERT(sprMainQuad_tag, uvBx, 72);
OFFSET_ASSERT(sprMainQuad_tag, unk4c, 76);
OFFSET_ASSERT(sprMainQuad_tag, uvCx, 80);
OFFSET_ASSERT(sprMainQuad_tag, uvCy, 84);
OFFSET_ASSERT(sprMainQuad_tag, uvDx, 88);
OFFSET_ASSERT(sprMainQuad_tag, unk5c, 92);
OFFSET_ASSERT(sprMainQuad_tag, uvEx, 96);
OFFSET_ASSERT(sprMainQuad_tag, uvEy, 100);
OFFSET_ASSERT(sprMainQuad_tag, uvFx, 104);
OFFSET_ASSERT(sprMainQuad_tag, unk6c, 108);
OFFSET_ASSERT(sprMainQuad_tag, uvGx, 112);
OFFSET_ASSERT(sprMainQuad_tag, uvGy, 116);
OFFSET_ASSERT(sprMainQuad_tag, uvHx, 120);
OFFSET_ASSERT(sprMainQuad_tag, unk7c, 124);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosX0, 128);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosY0, 132);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosZ0, 136);
OFFSET_ASSERT(sprMainQuad_tag, unk8c, 140);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosX1, 144);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosY1, 148);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosZ1, 152);
OFFSET_ASSERT(sprMainQuad_tag, unk9c, 156);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosX2, 160);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosY2, 164);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosZ2, 168);
OFFSET_ASSERT(sprMainQuad_tag, unkac, 172);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosX3, 176);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosY3, 180);
OFFSET_ASSERT(sprMainQuad_tag, cornerPosZ3, 184);
OFFSET_ASSERT(sprMainQuad_tag, unkbc, 188);
OFFSET_ASSERT(sprMainQuad_tag, texLeft, 192);
OFFSET_ASSERT(sprMainQuad_tag, texTop, 196);
OFFSET_ASSERT(sprMainQuad_tag, texRight, 200);
OFFSET_ASSERT(sprMainQuad_tag, texBottom, 204);
OFFSET_ASSERT(sprMainQuad_tag, unkd0, 208);

struct sprMainRoadmapData_tag
{
    u8 unk0[48];
    s64 pNode;
};
SIZE_ASSERT(sprMainRoadmapData_tag, 56);
OFFSET_ASSERT(sprMainRoadmapData_tag, unk0, 0);
OFFSET_ASSERT(sprMainRoadmapData_tag, pNode, 48);

struct sprMainScreenInfo_tag
{
    u8 unk0[24];
    s64 ppResourceSize;
    s32 num;
    u8 unk24[964];
    s64 pResourceSize;
};
SIZE_ASSERT(sprMainScreenInfo_tag, 1008);
OFFSET_ASSERT(sprMainScreenInfo_tag, unk0, 0);
OFFSET_ASSERT(sprMainScreenInfo_tag, ppResourceSize, 24);
OFFSET_ASSERT(sprMainScreenInfo_tag, num, 32);
OFFSET_ASSERT(sprMainScreenInfo_tag, unk24, 36);
OFFSET_ASSERT(sprMainScreenInfo_tag, pResourceSize, 1000);

struct sprMainSpriteBufferNarrow_tag
{
    u8 unk0[64];
    s64 pNext;
};
SIZE_ASSERT(sprMainSpriteBufferNarrow_tag, 72);
OFFSET_ASSERT(sprMainSpriteBufferNarrow_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteBufferNarrow_tag, pNext, 64);

struct sprMainSpriteBufferSet_tag
{
    s32 flags;
    u8 unk4[4];
    s64 pBuffer;
    s64 pBufferAlt;
    s64 pBufferBackup;
    u8 unk20[32];
    sprMainSpriteBufferWide_tag *pWide;
    sprMainSpriteBufferNarrow_tag *pNarrow;
};
SIZE_ASSERT(sprMainSpriteBufferSet_tag, 80);
OFFSET_ASSERT(sprMainSpriteBufferSet_tag, flags, 0);
OFFSET_ASSERT(sprMainSpriteBufferSet_tag, unk4, 4);
OFFSET_ASSERT(sprMainSpriteBufferSet_tag, pBuffer, 8);
OFFSET_ASSERT(sprMainSpriteBufferSet_tag, pBufferAlt, 16);
OFFSET_ASSERT(sprMainSpriteBufferSet_tag, pBufferBackup, 24);
OFFSET_ASSERT(sprMainSpriteBufferSet_tag, unk20, 32);
OFFSET_ASSERT(sprMainSpriteBufferSet_tag, pWide, 64);
OFFSET_ASSERT(sprMainSpriteBufferSet_tag, pNarrow, 72);

struct sprMainSpriteBufferWide_tag
{
    u8 unk0[72];
    s64 pNext;
};
SIZE_ASSERT(sprMainSpriteBufferWide_tag, 80);
OFFSET_ASSERT(sprMainSpriteBufferWide_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteBufferWide_tag, pNext, 72);

struct sprMainSpriteColorBlock_tag
{
    u8 unk0[16];
    s32 handle;
    u8 unk14[76];
    s32 mode;
    u8 unk64[348];
    s32 colorR;
    s32 colorG;
    s32 colorB;
    s32 colorA;
    u8 unk1d0[192];
    s32 shadowR;
    s32 shadowG;
    s32 shadowB;
    s32 shadowA;
    u8 unk2a0[192];
    s32 edgeR;
    s32 edgeG;
    s32 edgeB;
    s32 edgeA;
    u8 unk370[192];
    s32 glowR;
    s32 glowG;
    s32 glowB;
    s32 glowA;
    u8 unk440[192];
    s32 rimR;
    s32 rimG;
    s32 rimB;
    s32 rimA;
};
SIZE_ASSERT(sprMainSpriteColorBlock_tag, 1296);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, handle, 16);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, unk14, 20);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, mode, 96);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, unk64, 100);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, colorR, 448);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, colorG, 452);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, colorB, 456);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, colorA, 460);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, unk1d0, 464);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, shadowR, 656);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, shadowG, 660);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, shadowB, 664);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, shadowA, 668);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, unk2a0, 672);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, edgeR, 864);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, edgeG, 868);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, edgeB, 872);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, edgeA, 876);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, unk370, 880);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, glowR, 1072);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, glowG, 1076);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, glowB, 1080);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, glowA, 1084);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, unk440, 1088);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, rimR, 1280);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, rimG, 1284);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, rimB, 1288);
OFFSET_ASSERT(sprMainSpriteColorBlock_tag, rimA, 1292);

struct sprMainSpriteCopySource_tag
{
    u8 unk0[24];
    s64 pSprites;
    s32 spriteCount;
    u8 unk24[4];
};
SIZE_ASSERT(sprMainSpriteCopySource_tag, 40);
OFFSET_ASSERT(sprMainSpriteCopySource_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteCopySource_tag, pSprites, 24);
OFFSET_ASSERT(sprMainSpriteCopySource_tag, spriteCount, 32);
OFFSET_ASSERT(sprMainSpriteCopySource_tag, unk24, 36);

struct sprMainSpriteInfo_tag
{
    u8 unk0[208];
    s64 pSpriteData;
    s64 pSpriteSize;
    s64 pSpriteBase;
    s64 pSpriteBuffer;
    s64 pIconEntry;
};
SIZE_ASSERT(sprMainSpriteInfo_tag, 248);
OFFSET_ASSERT(sprMainSpriteInfo_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteInfo_tag, pSpriteData, 208);
OFFSET_ASSERT(sprMainSpriteInfo_tag, pSpriteSize, 216);
OFFSET_ASSERT(sprMainSpriteInfo_tag, pSpriteBase, 224);
OFFSET_ASSERT(sprMainSpriteInfo_tag, pSpriteBuffer, 232);
OFFSET_ASSERT(sprMainSpriteInfo_tag, pIconEntry, 240);

struct sprMainSpriteInstance_tag
{
    u8 unk0[1000];
    s64 pResource;
};
SIZE_ASSERT(sprMainSpriteInstance_tag, 1008);
OFFSET_ASSERT(sprMainSpriteInstance_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteInstance_tag, pResource, 1000);

struct sprMainSpriteListNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(sprMainSpriteListNode_tag, 16);
OFFSET_ASSERT(sprMainSpriteListNode_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteListNode_tag, pNext, 8);

struct sprMainSpriteList_tag
{
    u8 unk0[24];
    s64 pEntries;
    s32 num;
    u8 unk24[4];
};
SIZE_ASSERT(sprMainSpriteList_tag, 40);
OFFSET_ASSERT(sprMainSpriteList_tag, unk0, 0);
OFFSET_ASSERT(sprMainSpriteList_tag, pEntries, 24);
OFFSET_ASSERT(sprMainSpriteList_tag, num, 32);
OFFSET_ASSERT(sprMainSpriteList_tag, unk24, 36);

struct sprMainSpriteState_tag
{
    s32 flags;
    u8 unk4[76];
    f32 curX;
    f32 curY;
    f32 curZ;
    f32 curAngle;
    u8 unk60[160];
    f32 targetX;
    f32 targetY;
    f32 targetZ;
    f32 targetAngle;
    u8 unk110[32];
    f32 goalX;
    f32 goalY;
    f32 goalZ;
    f32 goalAngle;
    u8 unk140[976];
    f32 lastTargetX;
    f32 lastTargetY;
    f32 lastTargetZ;
    f32 lastTargetAngle;
    f32 lastGoalX;
    f32 lastGoalY;
    f32 lastGoalZ;
    f32 lastGoalAngle;
    f32 lastCurX;
    f32 lastCurY;
    f32 lastCurZ;
    f32 lastCurAngle;
};
SIZE_ASSERT(sprMainSpriteState_tag, 1344);
OFFSET_ASSERT(sprMainSpriteState_tag, flags, 0);
OFFSET_ASSERT(sprMainSpriteState_tag, unk4, 4);
OFFSET_ASSERT(sprMainSpriteState_tag, curX, 80);
OFFSET_ASSERT(sprMainSpriteState_tag, curY, 84);
OFFSET_ASSERT(sprMainSpriteState_tag, curZ, 88);
OFFSET_ASSERT(sprMainSpriteState_tag, curAngle, 92);
OFFSET_ASSERT(sprMainSpriteState_tag, unk60, 96);
OFFSET_ASSERT(sprMainSpriteState_tag, targetX, 256);
OFFSET_ASSERT(sprMainSpriteState_tag, targetY, 260);
OFFSET_ASSERT(sprMainSpriteState_tag, targetZ, 264);
OFFSET_ASSERT(sprMainSpriteState_tag, targetAngle, 268);
OFFSET_ASSERT(sprMainSpriteState_tag, unk110, 272);
OFFSET_ASSERT(sprMainSpriteState_tag, goalX, 304);
OFFSET_ASSERT(sprMainSpriteState_tag, goalY, 308);
OFFSET_ASSERT(sprMainSpriteState_tag, goalZ, 312);
OFFSET_ASSERT(sprMainSpriteState_tag, goalAngle, 316);
OFFSET_ASSERT(sprMainSpriteState_tag, unk140, 320);
OFFSET_ASSERT(sprMainSpriteState_tag, lastTargetX, 1296);
OFFSET_ASSERT(sprMainSpriteState_tag, lastTargetY, 1300);
OFFSET_ASSERT(sprMainSpriteState_tag, lastTargetZ, 1304);
OFFSET_ASSERT(sprMainSpriteState_tag, lastTargetAngle, 1308);
OFFSET_ASSERT(sprMainSpriteState_tag, lastGoalX, 1312);
OFFSET_ASSERT(sprMainSpriteState_tag, lastGoalY, 1316);
OFFSET_ASSERT(sprMainSpriteState_tag, lastGoalZ, 1320);
OFFSET_ASSERT(sprMainSpriteState_tag, lastGoalAngle, 1324);
OFFSET_ASSERT(sprMainSpriteState_tag, lastCurX, 1328);
OFFSET_ASSERT(sprMainSpriteState_tag, lastCurY, 1332);
OFFSET_ASSERT(sprMainSpriteState_tag, lastCurZ, 1336);
OFFSET_ASSERT(sprMainSpriteState_tag, lastCurAngle, 1340);

struct sprMainSpriteTexBlock_tag
{
    s32 flags;
    u8 unk4[12];
    s32 spriteId;
    s32 spriteGroup;
    u8 unk18[32];
    s64 texHandle;
    s32 blendSrc;
    s32 blendDst;
    u8 unk48[8];
    f32 clipLeft;
    f32 clipTop;
    f32 clipRight;
    f32 clipBottom;
    u8 unk60[1272];
    s32 batchIndex;
    u8 enabled;
    u8 minFilter;
    u8 magFilter;
    u8 unk55f[1];
};
SIZE_ASSERT(sprMainSpriteTexBlock_tag, 1376);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, flags, 0);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, unk4, 4);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, spriteId, 16);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, spriteGroup, 20);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, unk18, 24);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, texHandle, 56);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, blendSrc, 64);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, blendDst, 68);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, unk48, 72);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, clipLeft, 80);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, clipTop, 84);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, clipRight, 88);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, clipBottom, 92);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, unk60, 96);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, batchIndex, 1368);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, enabled, 1372);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, minFilter, 1373);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, magFilter, 1374);
OFFSET_ASSERT(sprMainSpriteTexBlock_tag, unk55f, 1375);

struct sprMainSprite_tag
{
    u8 unk0[32];
    s32 spriteId;
    u8 unk24[4];
};
SIZE_ASSERT(sprMainSprite_tag, 40);
OFFSET_ASSERT(sprMainSprite_tag, unk0, 0);
OFFSET_ASSERT(sprMainSprite_tag, spriteId, 32);
OFFSET_ASSERT(sprMainSprite_tag, unk24, 36);

struct sprMainVector3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(sprMainVector3_tag, 12);
OFFSET_ASSERT(sprMainVector3_tag, x, 0);
OFFSET_ASSERT(sprMainVector3_tag, y, 4);
OFFSET_ASSERT(sprMainVector3_tag, z, 8);

struct sprPanelQuickRoadmapSprA_tag
{
    u8 unk0[1000];
    sprMainRoadmapData_tag *pRoadmapData;
};
SIZE_ASSERT(sprPanelQuickRoadmapSprA_tag, 1008);
OFFSET_ASSERT(sprPanelQuickRoadmapSprA_tag, unk0, 0);
OFFSET_ASSERT(sprPanelQuickRoadmapSprA_tag, pRoadmapData, 1000);

struct sprPanelQuickRoadmapSprB_tag
{
    u8 unk0[24];
    s64 pEntries;
    s32 entryNum;
    u8 unk24[964];
    s64 pEntry;
};
SIZE_ASSERT(sprPanelQuickRoadmapSprB_tag, 1008);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB_tag, unk0, 0);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB_tag, pEntries, 24);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB_tag, entryNum, 32);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB_tag, unk24, 36);
OFFSET_ASSERT(sprPanelQuickRoadmapSprB_tag, pEntry, 1000);

struct sprPanelSearchObjSpriteBatch_tag
{
    s32 flags;
    u8 unk4[4];
    s64 pVertices;
    s64 pVertexSources;
    s64 pBuffer;
    s32 vertexNum;
    s32 stride;
    u8 unk28[8];
    s64 pUserData;
    s32 batchId;
    u8 pad_3c[4];
};
SIZE_ASSERT(sprPanelSearchObjSpriteBatch_tag, 64);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, flags, 0);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, unk4, 4);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, pVertices, 8);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, pVertexSources, 16);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, pBuffer, 24);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, vertexNum, 32);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, stride, 36);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, unk28, 40);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, pUserData, 48);
OFFSET_ASSERT(sprPanelSearchObjSpriteBatch_tag, batchId, 56);

struct sprPanelSearchObjSpriteSet_tag
{
    s32 flags;
    u8 unk4[4];
    s64 pVertexBuf;
    s64 pVertexMem;
    s64 pIndexBuf;
    s32 num;
    u8 unk24[4];
    s64 pSprites;
    s64 pParams;
    u8 unk38[8];
    s64 pSlots;
    s64 pDraw;
};
SIZE_ASSERT(sprPanelSearchObjSpriteSet_tag, 80);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, flags, 0);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, unk4, 4);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, pVertexBuf, 8);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, pVertexMem, 16);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, pIndexBuf, 24);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, num, 32);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, unk24, 36);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, pSprites, 40);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, pParams, 48);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, unk38, 56);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, pSlots, 64);
OFFSET_ASSERT(sprPanelSearchObjSpriteSet_tag, pDraw, 72);

struct sprSpriteList_tag
{
    u8 unk0[24];
    s64 pSprites;
    s32 spriteCount;
    u8 unk24[964];
    s64 pCurrent;
};
SIZE_ASSERT(sprSpriteList_tag, 1008);
OFFSET_ASSERT(sprSpriteList_tag, unk0, 0);
OFFSET_ASSERT(sprSpriteList_tag, pSprites, 24);
OFFSET_ASSERT(sprSpriteList_tag, spriteCount, 32);
OFFSET_ASSERT(sprSpriteList_tag, unk24, 36);
OFFSET_ASSERT(sprSpriteList_tag, pCurrent, 1000);

struct sprWork_s
{
    s32 spriteId;
    u8 unk4[4];
    s64 pListNext;
    u8 unk10[8];
    s64 pSprites;
    s32 spriteCount;
    u8 unk24[98];
    u8 barShowHp;
    u8 barShowSp;
    u8 barShowAtk;
    u8 barShowDef;
    u8 barShowExp;
    u8 unk8b;
    u8 unk8c[316];
    s64 pPosList;
    u8 unk1d0[84];
    s16 unk224;
    u8 unk226[450];
    s64 pCurrent;
    u8 unk3f0[1416];
    s64 unk978;
    u8 unk980[180];
    u8 unka34;
    u8 unka35[67];
    u8 unka78;
    u8 unka79[314119];
    u8 panelActive;
    u8 unk4d581[19];
    u8 isDisabled;
    u8 unk4d595[47];
    f32 gaugeRatio;
    u8 unk4d5c8[16];
    f32 scrollX;
    f32 scrollY;
};
SIZE_ASSERT(sprWork_s, 316896);
OFFSET_ASSERT(sprWork_s, spriteId, 0);
OFFSET_ASSERT(sprWork_s, unk4, 4);
OFFSET_ASSERT(sprWork_s, pListNext, 8);
OFFSET_ASSERT(sprWork_s, unk10, 16);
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

struct sub_CD58B0_ret_t
{
    u8 unk0[22];
    s16 fileId;
};
SIZE_ASSERT(sub_CD58B0_ret_t, 24);
OFFSET_ASSERT(sub_CD58B0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CD58B0_ret_t, fileId, 22);

#ifdef __cplusplus
extern "C" {
#endif
s64 sprMainIsHandleValid(s64 a1);
s64 sprMainGetFileName(s64 a1);
sub_CD58B0_ret_t *sprMainGetFileInfo(u32 a1);
s64 sprMainFindSpriteHandle(s64 a1, s64 a1_);
s64 sprMainGetSpriteEntry(u64 *a1, u64 *a1_, u64 *a3, u32 a4, s32 a5);
sprWork_s *sprCreateHandleFromPath(char *a_strFilePath);
sprMainList_tag *sprMainCreateHandle(s64 path);
sprWork_s *sprCreateHandleFromData(char *a_strFileName, void *a_pFileData, u32 a_FileSize);
sprWork_s *sprCreateHandleClone(sprWork_s *a_hSpriteSrc);
bool sprMainListIsEmpty(sprMainSpriteListNode_tag *a0);
void sprDestroyHandle__(sprWork_s *a_hSprite);
s64 sprMainCheckHandleReady(sprWork_s *a0);
s64 sprMainGetSpriteId(sprMainSprite_tag *a0);
s64 sprMainGetSpriteIdFromIndex(sprMainSpriteList_tag *a0, s32 a1);
s64 sprGetSpriteIndexFromID(sprSpriteList_tag *a0, s32 a1);
char sprInitSpriteFromIndex(sprWork_s *a_hSprite, s32 a_SpriteIndex);
s64 sprMainSelectSpriteReset(sprWork_s *a0, s32 a1);
s64 sprMainSelectSpriteById(sprSpriteList_tag *a0, s32 a1);
u32 sprGetSpriteID(sprWork_s *a_hSprite);
f32 sprGetResourceTexPosX(sprMainSpriteInstance_tag *a0);
f32 sprGetResourceTexPosY(sprMainSpriteInstance_tag *a0);
f32 sprGetResourceTexWidth(sprWork_s *a_hSprite);
long double sprMainGetResourceWidth(sprWork_s *a0, s32 a1);
fldIconEntry_tag *sprMainGetSpriteInfo(fldIconEntry_tag *result, sprMainSpriteInfo_tag *a1);
f32 sprMainGetResourceTexPosZ(sprPanelQuickRoadmapSprA_tag *a0);
long double sprMainGetPanelResourceWidth(sprPanelQuickRoadmapSprB_tag *a0, s32 a1);
void sprMainNoop(void);
f32 sprMainSelectSpriteNoResult(sprSpriteList_tag *a0, s32 a1);
f32 sprGetResourceTexHeight(sprWork_s *a_hSprite);
f32 sprGetResourceScrPosX(sprMainSpriteInstance_tag *a0);
f32 sprGetResourceScrPosY(sprMainSpriteInstance_tag *a0);
f32 sprMainGetResourceScrWidth(sprMainSpriteInstance_tag *a0);
f32 sprMainGetResourceScrHeight(sprMainSpriteInstance_tag *a0);
f32 sprGetTexPosX(sprMainSpriteInstance_tag *a0);
s64 sprSetTexPosX(sprMainSpriteInstance_tag *a0, f32 a1);
f32 sprGetTexPosY(sprMainSpriteInstance_tag *a0);
s64 sprSetTexPosY(sprMainSpriteInstance_tag *a0, f32 a1);
f32 sprGetTexWidth(sprWork_s *a_hSprite);
s64 sprSetTexWidth(sprWork_s *a0, f32 a1);
f32 sprGetTexHeight(sprWork_s *a_hSprite);
s64 sprSetTexHeight(sprWork_s *a0, f32 a1);
f32 sprGetTexUV(sprWork_s *a_hSprite, u32 a_VertexIndex, u32 a_UVIndex);
f32 sprGetScrPosX(sprMainSpriteInstance_tag *a0);
f32 sprGetScrPosY(sprMainSpriteInstance_tag *a0);
char sprSetRenderPrio(sprWork_s *a_hSprite, u32 a_RenderPrio, char a_bRender3D);
s64 sprMainSetBasePosAll(sprWork_s *a0, f32 a1, f32 a2);
s64 sprMainSetVertexPos(sprMainSpriteInstance_tag *a0, f32 a1, f32 a2, f32 a3);
s64 sprMainSetBasePos(sprWork_s *a0, f32 a1, f32 a2);
s64 sprMainSetRotBasePosXY(sprMainSpriteInstance_tag *a0, f32 a1, f32 a2);
char sprSetBasePosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY);
s64 sprMainSetRotBase(sprMainSpriteInstance_tag *a0, f32 a1, f32 a2, f32 a3);
s64 sprMainSetRotBasePos(sprMainSpriteInstance_tag *a0, f32 a1, f32 a2, f32 a3);
char sprSetPosBasePosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY);
f32 sprMainGetVertexPosX(sprMainSpriteInstance_tag *a0, u32 a1);
f32 sprMainGetVertexPosY(sprMainSpriteInstance_tag *a0, u32 a1);
f32 sprMainGetCornerPosX(sprMainSpriteInstance_tag *a0, u32 a1);
f32 sprMainGetCornerPosY(sprMainSpriteInstance_tag *a0, u32 a1);
s64 sprSetPosX(sprMainSpriteInstance_tag *a0, f32 a1);
char sprSetPosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY);
char sprSetPos(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY, f32 a_PosZ);
char sprSetRotDegZ(sprWork_s *a_hSprite, f32 a_RotDegZ);
char sprSetRotDeg(sprWork_s *a_hSprite, f32 a_RotDegX, f32 a_RotDegY, f32 a_RotDegZ);
s64 sprSetScrWidth(sprWork_s *a0, u32 a1);
s64 sprSetScrHeight(sprWork_s *a0, u32 a1);
char sprSetScaleRatio(sprWork_s *a_hSprite, f32 a_ScaleRatioW, f32 a_ScaleRatioH);
s64 sprSetVertexColor(sprMainSpriteInstance_tag *a0, u64 a1, gfdRGBA_tag *a2, long double a3);
s32 *sprInitSprite_0(sprWork_s *a0, s64 a1);
char sprSetRenderEnvFlag(sprWork_s *a_hSprite, char a_bRequest);
s64 sprMainSetFlipHorizontalFlag(sprWork_s *a0, char a1);
s64 sprSetFlipVerticalFlag(sprMainSpriteInstance_tag *a0, char a1);
gfdTexture_tag *sprGetTexture(sprWork_s *a_hSprite);
char sprInitSprite(sprWork_s *a_hSprite, u32 a_SpriteID);
void sprMainSetSpriteParams(sprSpriteList_tag *a0, s32 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void j_sprMainSetSpriteParams(void *a1, s32 a1_, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 sprMainCheckRender3D(sprMainSpriteInstance_tag *a0);
s64 sprMainGetHandleStretchLength(sprMainSpriteInstance_tag *a0);
long double sprMainGetSpriteListResourceWidth(sprSpriteList_tag *a0, s32 a1);
long double sprMainGetSpriteListResourceHeight(sprSpriteList_tag *a0, s32 a1);
s64 sprMainSetSpriteBlendMode(sprWork_s *a0, s32 a1, s32 a2);
s64 sprMainSetSpriteFilterMode(sprSpriteList_tag *a0, s32 a1, s32 a2);
s64 sprMainSetSpriteOverlayColor(sprPanelQuickRoadmapSprB_tag *a0, s32 a1, u32 a2);
s64 sprMainSetSpriteBlendOp(sprSpriteList_tag *a0, s32 a1, s32 a2);
s64 sprMainSetSpriteFlag(sprPanelQuickRoadmapSprB_tag *a0, s32 a1, s32 a2);
s64 sprMainToggleSpriteFlagById(sprPanelQuickRoadmapSprB_tag *a0, s32 a1, s32 a2);
s64 sprMainSetSpriteFlipById(sprPanelQuickRoadmapSprB_tag *a0, s32 a1, char a2, char a3, char a4);
s64 sprMainSpriteBatchCreate(s64 a1);
s64 sprMainSpriteBatchDestroy(s64 a1);
void sprMainReleaseBuffers(sprMainSpriteBufferSet_tag *a0);
void sprMainSpriteSetAttach(sprPanelSearchObjSpriteSet_tag *a0, char a1);
void sprMainSpriteSetMarkDirty(u32 *a0);
void sprMainSpriteBatchDraw(sprPanelSearchObjSpriteBatch_tag *a0);
void sprMainSpriteBatchTransform(sprPanelSearchObjSpriteBatch_tag *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 sprMainDrawSpriteThunk(void);
s64 sprMainDrawSpriteBasicThunk(void);
void sprMainWorkDestroy(sprHandleFiles_tag *a1);
void j_sprMainSetSpriteParams_0(void *a1, s32 a1_, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
long double sprMainGetSpriteIdResourceWidth(sprMainScreenInfo_tag *a0, s32 a1);
long double sprMainGetSpriteIdResourceHeight(sprMainScreenInfo_tag *a0, s32 a1);
sprWork_s *sprCreateHandleRef(sprWork_s *a_hSpriteRef);
void sprMainInitHandleSprites(sprMainHandleSet_tag *a0);
void sprMainCopySpriteParams(f32 *a0, sprMainSpriteCopySource_tag *a1);
void sprFileInfoDestroy(sprFileInfo_tag *a1);
s64 sprMainUpdateSpriteTransform(s32 *a1);
f32 *sprMainCalcQuadVertices(sprMainQuad_tag *a0, sprMainVector3_tag *a1, sprMainVector3_tag *a2, sprMainMatrix_tag *a3, s16 a4, f32 a5, f32 a6);
void sprMainSyncSpriteParams(sprMainSpriteState_tag *a0);
void sprHandleFilesFree(sprHandleFiles_tag *a0);
s64 sprMainSetSpriteColorAll(sprMainSpriteColorBlock_tag *a0, s32 a1);
void sprMainDrawSprite(sprMainSpriteTexBlock_tag *a0, _VmathMatrix4 *a1);
s64 sprRenderSpriteCmd(sprMainQuad_tag *a0, s64 a1, s64 a2, s64 a3);
void sprBatchAddSprite(sprBatch_tag *a0, u32 a1, s64 a2, s32 a3);
f32 *sprMainCalcFitQuad(sprMainQuadHeader_tag *a0, void *a1, f32 *a2, u32 *a3, char a4, f32 a5, f32 a6);
s64 sprMainInitSpriteRender(s64 a1);
s64 sprOtAddSprite(s64 a1, s64 a1_);
s64 sprOtDrawSprite(s64 a1, s64 a1_);
void sprDrawSpriteAt(void *a1, s32 a1_, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void sprDrawSpriteAtEx(void *a1, s32 a1_, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
#ifdef __cplusplus
}
#endif
