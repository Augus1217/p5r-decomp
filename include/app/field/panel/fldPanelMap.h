#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"

struct fldMainWorkPanelMask_tag
{
    u8 unk0[672];
    s64 pScene;
};
SIZE_ASSERT(fldMainWorkPanelMask_tag, 680);
OFFSET_ASSERT(fldMainWorkPanelMask_tag, unk0, 0);
OFFSET_ASSERT(fldMainWorkPanelMask_tag, pScene, 672);

struct fldPanelMapAnim_tag
{
    u8 unk0[40];
    s32 unk28;
    u8 unk2c[24];
    f32 unk44;
};
SIZE_ASSERT(fldPanelMapAnim_tag, 72);
OFFSET_ASSERT(fldPanelMapAnim_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapAnim_tag, unk28, 40);
OFFSET_ASSERT(fldPanelMapAnim_tag, unk2c, 44);
OFFSET_ASSERT(fldPanelMapAnim_tag, unk44, 68);

struct fldPanelMapDrawOwner_tag
{
    s64 pOwner;
};
SIZE_ASSERT(fldPanelMapDrawOwner_tag, 8);
OFFSET_ASSERT(fldPanelMapDrawOwner_tag, pOwner, 0);

struct fldPanelMapFadeLinkNode_tag
{
    u8 unk0[72];
    fldPanelMapFadeMainWork_tag *pFadeMain;
};
SIZE_ASSERT(fldPanelMapFadeLinkNode_tag, 80);
OFFSET_ASSERT(fldPanelMapFadeLinkNode_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapFadeLinkNode_tag, pFadeMain, 72);

struct fldPanelMapFadeLink_tag
{
    fldPanelMapFadeLinkNode_tag *pNode;
};
SIZE_ASSERT(fldPanelMapFadeLink_tag, 8);
OFFSET_ASSERT(fldPanelMapFadeLink_tag, pNode, 0);

struct fldPanelMapFadeMainWork_tag
{
    u8 unk0[672];
    s64 pFadeScene;
};
SIZE_ASSERT(fldPanelMapFadeMainWork_tag, 680);
OFFSET_ASSERT(fldPanelMapFadeMainWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapFadeMainWork_tag, pFadeScene, 672);

#ifdef __cplusplus
struct fldPanelMapHandler
{
    virtual ~fldPanelMapHandler();
};
#else
struct fldPanelMapHandler
{
    fldPanelMapHandler_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldPanelMapHandler, 8);

struct fldPanelMapHandler_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*PanelMapGetMapData)(void);
};
SIZE_ASSERT(fldPanelMapHandler_vtbl, 24);
OFFSET_ASSERT(fldPanelMapHandler_vtbl, dtor, 0);
OFFSET_ASSERT(fldPanelMapHandler_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldPanelMapHandler_vtbl, PanelMapGetMapData, 16);

struct fldPanelMapIconParam_tag
{
    s64 pOwner;
    u8 unk8[116];
    f32 scale;
};
SIZE_ASSERT(fldPanelMapIconParam_tag, 128);
OFFSET_ASSERT(fldPanelMapIconParam_tag, pOwner, 0);
OFFSET_ASSERT(fldPanelMapIconParam_tag, unk8, 8);
OFFSET_ASSERT(fldPanelMapIconParam_tag, scale, 124);

struct fldPanelMapIconSize_tag
{
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(fldPanelMapIconSize_tag, 8);
OFFSET_ASSERT(fldPanelMapIconSize_tag, posX, 0);
OFFSET_ASSERT(fldPanelMapIconSize_tag, posY, 4);

struct fldPanelMapIconUV_tag
{
    f32 unk0;
    u8 unk4[4];
};
SIZE_ASSERT(fldPanelMapIconUV_tag, 8);
OFFSET_ASSERT(fldPanelMapIconUV_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapIconUV_tag, unk4, 4);

struct fldPanelMapIconWork_tag
{
    s64 pSprite;
    u8 unk8[16];
    u8 flags;
    u8 unk19[115];
    f32 drawX;
    f32 drawY;
    u8 unk94[116];
    f32 basePosX;
    f32 basePosY;
    u8 unk110[356];
    f32 anchorX;
    f32 anchorY;
    u8 unk27c[4];
};
SIZE_ASSERT(fldPanelMapIconWork_tag, 640);
OFFSET_ASSERT(fldPanelMapIconWork_tag, pSprite, 0);
OFFSET_ASSERT(fldPanelMapIconWork_tag, unk8, 8);
OFFSET_ASSERT(fldPanelMapIconWork_tag, flags, 24);
OFFSET_ASSERT(fldPanelMapIconWork_tag, unk19, 25);
OFFSET_ASSERT(fldPanelMapIconWork_tag, drawX, 140);
OFFSET_ASSERT(fldPanelMapIconWork_tag, drawY, 144);
OFFSET_ASSERT(fldPanelMapIconWork_tag, unk94, 148);
OFFSET_ASSERT(fldPanelMapIconWork_tag, basePosX, 264);
OFFSET_ASSERT(fldPanelMapIconWork_tag, basePosY, 268);
OFFSET_ASSERT(fldPanelMapIconWork_tag, unk110, 272);
OFFSET_ASSERT(fldPanelMapIconWork_tag, anchorX, 628);
OFFSET_ASSERT(fldPanelMapIconWork_tag, anchorY, 632);
OFFSET_ASSERT(fldPanelMapIconWork_tag, unk27c, 636);

struct fldPanelMapPosEntry_tag
{
    f32 posX;
    u8 unk4[4];
    f32 posY;
};
SIZE_ASSERT(fldPanelMapPosEntry_tag, 12);
OFFSET_ASSERT(fldPanelMapPosEntry_tag, posX, 0);
OFFSET_ASSERT(fldPanelMapPosEntry_tag, unk4, 4);
OFFSET_ASSERT(fldPanelMapPosEntry_tag, posY, 8);

struct fldPanelMapQuadOwner_tag
{
    u8 unk0[1584];
    s64 pTask;
};
SIZE_ASSERT(fldPanelMapQuadOwner_tag, 1592);
OFFSET_ASSERT(fldPanelMapQuadOwner_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapQuadOwner_tag, pTask, 1584);

struct fldPanelMapQuadVertex_tag
{
    f32 posX;
    f32 posY;
    s32 texScaleX;
    s32 color;
    f32 texU;
    f32 texV;
    f32 clipX;
    f32 clipY;
    s32 texScaleY;
    s32 colorSub;
    f32 clipW;
    f32 clipH;
};
SIZE_ASSERT(fldPanelMapQuadVertex_tag, 48);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, posX, 0);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, posY, 4);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, texScaleX, 8);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, color, 12);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, texU, 16);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, texV, 20);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, clipX, 24);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, clipY, 28);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, texScaleY, 32);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, colorSub, 36);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, clipW, 40);
OFFSET_ASSERT(fldPanelMapQuadVertex_tag, clipH, 44);

struct fldPanelMapRecord_tag
{
    u8 unk0[16];
    s32 kind;
    u8 unk14[4];
    s32 flags;
};
SIZE_ASSERT(fldPanelMapRecord_tag, 28);
OFFSET_ASSERT(fldPanelMapRecord_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapRecord_tag, kind, 16);
OFFSET_ASSERT(fldPanelMapRecord_tag, unk14, 20);
OFFSET_ASSERT(fldPanelMapRecord_tag, flags, 24);

struct fldPanelMapSymbolParam_tag
{
    s64 pSprite;
    s64 pWork;
    u8 unk10[10];
    u8 flags;
    u8 isHidden;
    u8 unk1c[244];
    f32 scale;
    u8 unk114[28];
    f32 alpha;
    u8 unk134[4];
    s32 index;
    f32 posX;
    f32 posY;
    u8 pad_144[4];
};
SIZE_ASSERT(fldPanelMapSymbolParam_tag, 328);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, pSprite, 0);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, pWork, 8);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, unk10, 16);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, flags, 26);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, isHidden, 27);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, unk1c, 28);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, scale, 272);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, unk114, 276);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, alpha, 304);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, unk134, 308);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, index, 312);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, posX, 316);
OFFSET_ASSERT(fldPanelMapSymbolParam_tag, posY, 320);

struct fldPanelMapUpdate_tag
{
    u8 unk0[72];
    fldPanelMapFadeLink_tag *pFadeLink;
};
SIZE_ASSERT(fldPanelMapUpdate_tag, 80);
OFFSET_ASSERT(fldPanelMapUpdate_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapUpdate_tag, pFadeLink, 72);

struct fldPanelMapView_tag
{
    s64 pOwner;
    s64 pWorkSub;
    u8 unk10[8];
    _B6733AC314D88DA0C444A622E59D68DE flags;
    u8 unk1c[48];
    u8 mode;
    u8 unk4d[3];
    _C3AD596546F8B2B617B3DDAC6587CCD2 zoom;
    f32 radius;
    u8 unk58[8];
    f32 margin;
    u8 unk64[8];
    f32 posX;
    u8 dirX;
    u8 unk71[3];
    f32 posY;
    u8 dirY;
    u8 unk79[3];
    f32 iconAngle;
    f32 phase;
    f32 bob;
    _B6733AC314D88DA0C444A622E59D68DE drawFlags;
    f32 centerX;
    f32 centerY;
    u8 unk94[8];
    f32 extent;
    f32 accel;
    u8 unka4[8];
    f32 speed;
    u8 unkb0[16];
    f32 rotCos;
    f32 rotSin;
    s32 frame;
    u8 unkcc[4];
    f32 rotSinNeg;
    f32 rotCosAlt;
    s32 animFrame;
    u8 unkdc[4];
    s64 pTarget;
    s32 baseScale;
    u8 unkec[28];
    f32 viewX;
    f32 viewY;
    f32 wobble;
    f32 lastScroll;
    u8 unk118[4];
    _C3AD596546F8B2B617B3DDAC6587CCD2 wobbleTime;
    s32 vecIndex;
    u8 unk124[4];
    s64 pList;
    u8 unk130[8];
    s32 ready;
    u8 unk13c[310];
    u8 listOffset;
    u8 iconOff;
    f32 uvX;
    f32 uvY;
    f32 rotAngle;
    u8 unk280[616];
    f32 unk4e8;
    u8 unk4ec[4];
};
SIZE_ASSERT(fldPanelMapView_tag, 1264);
OFFSET_ASSERT(fldPanelMapView_tag, pOwner, 0);
OFFSET_ASSERT(fldPanelMapView_tag, pWorkSub, 8);
OFFSET_ASSERT(fldPanelMapView_tag, unk10, 16);
OFFSET_ASSERT(fldPanelMapView_tag, flags, 24);
OFFSET_ASSERT(fldPanelMapView_tag, unk1c, 28);
OFFSET_ASSERT(fldPanelMapView_tag, mode, 76);
OFFSET_ASSERT(fldPanelMapView_tag, unk4d, 77);
OFFSET_ASSERT(fldPanelMapView_tag, zoom, 80);
OFFSET_ASSERT(fldPanelMapView_tag, radius, 84);
OFFSET_ASSERT(fldPanelMapView_tag, unk58, 88);
OFFSET_ASSERT(fldPanelMapView_tag, margin, 96);
OFFSET_ASSERT(fldPanelMapView_tag, unk64, 100);
OFFSET_ASSERT(fldPanelMapView_tag, posX, 108);
OFFSET_ASSERT(fldPanelMapView_tag, dirX, 112);
OFFSET_ASSERT(fldPanelMapView_tag, unk71, 113);
OFFSET_ASSERT(fldPanelMapView_tag, posY, 116);
OFFSET_ASSERT(fldPanelMapView_tag, dirY, 120);
OFFSET_ASSERT(fldPanelMapView_tag, unk79, 121);
OFFSET_ASSERT(fldPanelMapView_tag, iconAngle, 124);
OFFSET_ASSERT(fldPanelMapView_tag, phase, 128);
OFFSET_ASSERT(fldPanelMapView_tag, bob, 132);
OFFSET_ASSERT(fldPanelMapView_tag, drawFlags, 136);
OFFSET_ASSERT(fldPanelMapView_tag, centerX, 140);
OFFSET_ASSERT(fldPanelMapView_tag, centerY, 144);
OFFSET_ASSERT(fldPanelMapView_tag, unk94, 148);
OFFSET_ASSERT(fldPanelMapView_tag, extent, 156);
OFFSET_ASSERT(fldPanelMapView_tag, accel, 160);
OFFSET_ASSERT(fldPanelMapView_tag, unka4, 164);
OFFSET_ASSERT(fldPanelMapView_tag, speed, 172);
OFFSET_ASSERT(fldPanelMapView_tag, unkb0, 176);
OFFSET_ASSERT(fldPanelMapView_tag, rotCos, 192);
OFFSET_ASSERT(fldPanelMapView_tag, rotSin, 196);
OFFSET_ASSERT(fldPanelMapView_tag, frame, 200);
OFFSET_ASSERT(fldPanelMapView_tag, unkcc, 204);
OFFSET_ASSERT(fldPanelMapView_tag, rotSinNeg, 208);
OFFSET_ASSERT(fldPanelMapView_tag, rotCosAlt, 212);
OFFSET_ASSERT(fldPanelMapView_tag, animFrame, 216);
OFFSET_ASSERT(fldPanelMapView_tag, unkdc, 220);
OFFSET_ASSERT(fldPanelMapView_tag, pTarget, 224);
OFFSET_ASSERT(fldPanelMapView_tag, baseScale, 232);
OFFSET_ASSERT(fldPanelMapView_tag, unkec, 236);
OFFSET_ASSERT(fldPanelMapView_tag, viewX, 264);
OFFSET_ASSERT(fldPanelMapView_tag, viewY, 268);
OFFSET_ASSERT(fldPanelMapView_tag, wobble, 272);
OFFSET_ASSERT(fldPanelMapView_tag, lastScroll, 276);
OFFSET_ASSERT(fldPanelMapView_tag, unk118, 280);
OFFSET_ASSERT(fldPanelMapView_tag, wobbleTime, 284);
OFFSET_ASSERT(fldPanelMapView_tag, vecIndex, 288);
OFFSET_ASSERT(fldPanelMapView_tag, unk124, 292);
OFFSET_ASSERT(fldPanelMapView_tag, pList, 296);
OFFSET_ASSERT(fldPanelMapView_tag, unk130, 304);
OFFSET_ASSERT(fldPanelMapView_tag, ready, 312);
OFFSET_ASSERT(fldPanelMapView_tag, unk13c, 316);
OFFSET_ASSERT(fldPanelMapView_tag, listOffset, 626);
OFFSET_ASSERT(fldPanelMapView_tag, iconOff, 627);
OFFSET_ASSERT(fldPanelMapView_tag, uvX, 628);
OFFSET_ASSERT(fldPanelMapView_tag, uvY, 632);
OFFSET_ASSERT(fldPanelMapView_tag, rotAngle, 636);
OFFSET_ASSERT(fldPanelMapView_tag, unk280, 640);
OFFSET_ASSERT(fldPanelMapView_tag, unk4e8, 1256);
OFFSET_ASSERT(fldPanelMapView_tag, unk4ec, 1260);

struct fldPanelMap_tag
{
    u8 unk0[72];
    fldPanelMapRecord_tag *pRecord;
};
SIZE_ASSERT(fldPanelMap_tag, 80);
OFFSET_ASSERT(fldPanelMap_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMap_tag, pRecord, 72);

struct fldPanelRoadmapBindingRef_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldPanelRoadmapBindingRef_tag, 17);
OFFSET_ASSERT(fldPanelRoadmapBindingRef_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapBindingRef_tag, enabled, 16);

struct fldPanelRoadmapBindingSrc_tag
{
    u8 kind;
    u8 unk1[7];
    fldPanelRoadmapBindingRef_tag *pRef;
};
SIZE_ASSERT(fldPanelRoadmapBindingSrc_tag, 16);
OFFSET_ASSERT(fldPanelRoadmapBindingSrc_tag, kind, 0);
OFFSET_ASSERT(fldPanelRoadmapBindingSrc_tag, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapBindingSrc_tag, pRef, 8);

struct fldPanelRoadmapBinding_tag
{
    u8 kindA;
    u8 unk1[7];
    s64 pRefA;
    u8 kindB;
    u8 unk11[7];
    s64 pRefB;
    u8 kindC;
    u8 unk21[7];
    s64 pRefC;
    u8 kindD;
    u8 unk31[7];
    s64 pRefD;
    u8 kindE;
    u8 unk41[7];
    s64 pRefE;
    u8 kindF;
    u8 unk51[7];
    s64 pRefF;
};
SIZE_ASSERT(fldPanelRoadmapBinding_tag, 96);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, kindA, 0);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, pRefA, 8);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, kindB, 16);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, unk11, 17);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, pRefB, 24);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, kindC, 32);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, unk21, 33);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, pRefC, 40);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, kindD, 48);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, unk31, 49);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, pRefD, 56);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, kindE, 64);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, unk41, 65);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, pRefE, 72);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, kindF, 80);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, unk51, 81);
OFFSET_ASSERT(fldPanelRoadmapBinding_tag, pRefF, 88);

struct fldPanelRoadmapCell_tag
{
    u8 unk0[16];
    s32 slotIdx;
};
SIZE_ASSERT(fldPanelRoadmapCell_tag, 20);
OFFSET_ASSERT(fldPanelRoadmapCell_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapCell_tag, slotIdx, 16);

struct fldPanelRoadmapKeys_tag
{
    u8 unk0[8];
    s64 pSource;
    u8 unk10[96];
    s64 pRef;
    u8 unk78[1];
    u8 pad_79[7];
};
SIZE_ASSERT(fldPanelRoadmapKeys_tag, 128);
OFFSET_ASSERT(fldPanelRoadmapKeys_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapKeys_tag, pSource, 8);
OFFSET_ASSERT(fldPanelRoadmapKeys_tag, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapKeys_tag, pRef, 112);
OFFSET_ASSERT(fldPanelRoadmapKeys_tag, unk78, 120);

struct fldPanelRoadmap_tag
{
    u8 unk0[16];
    s32 mode;
    u8 unk14[20];
    s64 parts;
    u8 unk30[16];
    s64 unk40;
    u8 unk48[48];
    s64 isActive;
    s64 pIndexTable;
    s64 pRegions;
    s64 pSlots;
    s64 unk98;
    s64 unka0;
    s64 pParts;
    s64 unkb0;
    s64 unkb8;
    s64 objs;
    u8 unkc8[8];
    fldPanelRoadmapCell_tag *pCell;
    u8 unkd8[16];
    s32 slotIndex;
    s32 unkec;
    s64 unkf0;
    f32 unkf8;
    f32 unkfc;
    u8 unk100[28];
    f32 unk11c;
    u8 unk120[8];
    s64 unk128;
    u8 unk130[4];
    s32 unk134;
    u8 unk138[36];
    s32 unk15c;
    u8 unk160[148];
    s32 unk1f4;
    u8 unk1f8[48];
    f32 unk228;
    u8 unk22c[20];
    s32 unk240;
    u8 unk244[4];
    s64 unk248;
    u8 unk250[144];
    s64 work;
    s16 placeMajorNo;
    s16 placeMinorNo;
    u8 unk2ec[6];
    s16 tableIndex;
    u8 unk2f4[116];
    s64 unk368;
    u8 out[2688];
    s16 unkdf0;
    u8 pad_df2[6];
};
SIZE_ASSERT(fldPanelRoadmap_tag, 3576);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmap_tag, mode, 16);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk14, 20);
OFFSET_ASSERT(fldPanelRoadmap_tag, parts, 40);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk30, 48);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk40, 64);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk48, 72);
OFFSET_ASSERT(fldPanelRoadmap_tag, isActive, 120);
OFFSET_ASSERT(fldPanelRoadmap_tag, pIndexTable, 128);
OFFSET_ASSERT(fldPanelRoadmap_tag, pRegions, 136);
OFFSET_ASSERT(fldPanelRoadmap_tag, pSlots, 144);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk98, 152);
OFFSET_ASSERT(fldPanelRoadmap_tag, unka0, 160);
OFFSET_ASSERT(fldPanelRoadmap_tag, pParts, 168);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkb0, 176);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkb8, 184);
OFFSET_ASSERT(fldPanelRoadmap_tag, objs, 192);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmap_tag, pCell, 208);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkd8, 216);
OFFSET_ASSERT(fldPanelRoadmap_tag, slotIndex, 232);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkec, 236);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkf0, 240);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkf8, 248);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkfc, 252);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk100, 256);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk11c, 284);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk120, 288);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk128, 296);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk130, 304);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk134, 308);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk138, 312);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk15c, 348);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk160, 352);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk1f4, 500);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk1f8, 504);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk228, 552);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk22c, 556);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk240, 576);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk244, 580);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk248, 584);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk250, 592);
OFFSET_ASSERT(fldPanelRoadmap_tag, work, 736);
OFFSET_ASSERT(fldPanelRoadmap_tag, placeMajorNo, 744);
OFFSET_ASSERT(fldPanelRoadmap_tag, placeMinorNo, 746);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk2ec, 748);
OFFSET_ASSERT(fldPanelRoadmap_tag, tableIndex, 754);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk2f4, 756);
OFFSET_ASSERT(fldPanelRoadmap_tag, unk368, 872);
OFFSET_ASSERT(fldPanelRoadmap_tag, out, 880);
OFFSET_ASSERT(fldPanelRoadmap_tag, unkdf0, 3568);

struct sub_BE97C4_ret_t
{
    sub_BE97C4_ret_t_0_t *pDrawState;
};
SIZE_ASSERT(sub_BE97C4_ret_t, 8);
OFFSET_ASSERT(sub_BE97C4_ret_t, pDrawState, 0);

struct sub_BE97C4_ret_t_0_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sub_BE97C4_ret_t_0_t, 17);
OFFSET_ASSERT(sub_BE97C4_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_BE97C4_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelMapRingDraw(f32 radiusX, f32 radiusY);
s64 fldPanelRoadmapLoadStep(gfdTask_tag *a1);
s64 fldLmapFree(gfdTask_tag *a0);
u32 *fldPanelMapLmapRelease(u32 **lmap);
void fldPanelRoadmapInputSetup(fldPanelRoadmap_tag *roadmap);
u32 *fldPanelRoadmapKeysSetup(fldPanelRoadmapKeys_tag *a0);
sub_BE97C4_ret_t *fldPanelMapGetSubWork(s64 a1);
u32 *fldPanelRoadmapBindingCopy(fldPanelRoadmapBinding_tag *a0, fldPanelRoadmapBindingSrc_tag *a1);
gfdTask_tag *fldPanelMapCreate(gfdTask_tag *a0);
s64 _fldPanelMapUpdate(gfdTask_tag *id, f32 deltaTime);
void fldPanelMapShutdown(gfdTask_tag *id);
s64 fldPanelMapReadSync(gfdTask_tag *a1);
void fldPanelMapMaskFadeStartEx(fldPanelMapUpdate_tag *a0, u8 a1, s64 a2, u8 a3);
bool fldPanelMapIsIdle(fldPanelMap_tag *a0);
s64 fldPanelMapGetPartsInfo(gfdTask_tag *a1);
s64 fldPanelMapInitRoadmapState(gfdTask_tag *a0, u64 a1);
s64 fldPanelMapReset(gfdTask_tag *a0);
s64 fldPanelMapRequestEntry(gfdTask_tag *result);
s64 fldPanelMapStartEntry(gfdTask_tag *a0);
s64 fldPanelMapRequestExit(gfdTask_tag *result);
s64 fldPanelMapRequestExitRapid(gfdTask_tag *a0);
void fldPanelMapRequestChange(gfdTask_tag *a_id, u16 a_major, u16 a_minor);
void fldPanelMapChangeParts(s64 a1, s64 a1_);
f32 fldPanelMapInitView(void);
gfdTask_tag *fldPanelMapIsVisible(void);
gfdTask_tag *fldPanelMapGetTask(void);
gfdTask_tag *fldPanelMapRequestSlide(u64 a0, u64 a1);
gfdTask_tag *fldPanelMapClearParts(void);
s64 fldPanelMapGetMapData(void);
void fldPanelMapRenderWhole(s64 a0, void *a1);
s64 fldPanelMapDrawSymbols(s64 a0, fldPanelMapSymbolParam_tag *a1);
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH);
s64 fldPanelMapUpdateAll(fldPanelMapView_tag *a0);
f32 wholeMap_update(fldPanelMapIconParam_tag *a0, fldPanelMapPosEntry_tag *a1, fldPanelMapIconSize_tag *a2, char a3);
s64 fldPanelMapDrawMaskTexture(fldPanelMapDrawOwner_tag *a0);
s64 fldPanelMapSetSprite(sprWork_s *a0, s32 a1, u32 a2, char a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, long double a11, f32 a12, s64 a13, s64 a14, s64 a15, fldPanelMapIconUV_tag *a16);
void fldPanelMapMakeIconQuad(fldPanelMapQuadOwner_tag *a0, fldPanelMapQuadVertex_tag *a1, f32 *a2, s32 a3, s32 a4, s32 a5, char a6, f32 a7);
void fldPanelMapDrawIcon(fldPanelMapIconWork_tag *a0, u32 a1, f32 *a2, f32 *a3, u32 a4, char a5, f32 a6);
s64 fldPanelMapFindUnitInMask(fldMainWorkPanelMask_tag *a0, f32 *a1);
s64 fldPanelMapCheckUnitInMask(fldMainWorkPanelMask_tag *a0, f32 *a1);
void fldPanelMapDrawMarker(fldPanelMapQuadOwner_tag *a0, f32 *a1, u32 a2);
void mapAnim_update(fldPanelMapAnim_tag *a0, void *a1);
#ifdef __cplusplus
}
#endif
