#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"

/// Size 0x2A8.
typedef struct fldMainWorkPanelMask_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pScene; ///< 0x2A0
} fldMainWorkPanelMask;
SIZE_ASSERT(fldMainWorkPanelMask, 680);
OFFSET_ASSERT(fldMainWorkPanelMask, unk0, 0);
OFFSET_ASSERT(fldMainWorkPanelMask, pScene, 672);

/// Size 0x48.
typedef struct fldPanelMapAnim_tag
{
    u8 unk0[16]; ///< 0x0
    f32 ratio; ///< 0x10
    f32 elapsed; ///< 0x14
    f32 duration; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s32 unk28; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    f32 speed; ///< 0x38
    u8 unk3c[8]; ///< 0x3C
    f32 unk44; ///< 0x44
} fldPanelMapAnim;
SIZE_ASSERT(fldPanelMapAnim, 72);
OFFSET_ASSERT(fldPanelMapAnim, unk0, 0);
OFFSET_ASSERT(fldPanelMapAnim, ratio, 16);
OFFSET_ASSERT(fldPanelMapAnim, elapsed, 20);
OFFSET_ASSERT(fldPanelMapAnim, duration, 24);
OFFSET_ASSERT(fldPanelMapAnim, unk1c, 28);
OFFSET_ASSERT(fldPanelMapAnim, unk28, 40);
OFFSET_ASSERT(fldPanelMapAnim, unk2c, 44);
OFFSET_ASSERT(fldPanelMapAnim, speed, 56);
OFFSET_ASSERT(fldPanelMapAnim, unk3c, 60);
OFFSET_ASSERT(fldPanelMapAnim, unk44, 68);

/// Size 0x8.
typedef struct fldPanelMapDrawOwner_tag
{
    s64 pOwner; ///< 0x0
} fldPanelMapDrawOwner;
SIZE_ASSERT(fldPanelMapDrawOwner, 8);
OFFSET_ASSERT(fldPanelMapDrawOwner, pOwner, 0);

/// Size 0x50.
typedef struct fldPanelMapFadeLinkNode_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelMapFadeMainWork *pFadeMain; ///< 0x48
} fldPanelMapFadeLinkNode;
SIZE_ASSERT(fldPanelMapFadeLinkNode, 80);
OFFSET_ASSERT(fldPanelMapFadeLinkNode, unk0, 0);
OFFSET_ASSERT(fldPanelMapFadeLinkNode, pFadeMain, 72);

/// Size 0x8.
typedef struct fldPanelMapFadeLink_tag
{
    fldPanelMapFadeLinkNode *pNode; ///< 0x0
} fldPanelMapFadeLink;
SIZE_ASSERT(fldPanelMapFadeLink, 8);
OFFSET_ASSERT(fldPanelMapFadeLink, pNode, 0);

/// Size 0x2A8.
typedef struct fldPanelMapFadeMainWork_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pFadeScene; ///< 0x2A0
} fldPanelMapFadeMainWork;
SIZE_ASSERT(fldPanelMapFadeMainWork, 680);
OFFSET_ASSERT(fldPanelMapFadeMainWork, unk0, 0);
OFFSET_ASSERT(fldPanelMapFadeMainWork, pFadeScene, 672);

#ifdef __cplusplus
/// Size 0x8.
class fldPanelMapHandler
{
public:
    virtual ~fldPanelMapHandler();
    virtual s64 PanelMapGetMapData();
};
SIZE_ASSERT(fldPanelMapHandler, 8);
#endif

/// Size 0x80.
typedef struct fldPanelMapIconParam_tag
{
    s64 pOwner; ///< 0x0
    u8 unk8[116]; ///< 0x8
    f32 scale; ///< 0x7C
} fldPanelMapIconParam;
SIZE_ASSERT(fldPanelMapIconParam, 128);
OFFSET_ASSERT(fldPanelMapIconParam, pOwner, 0);
OFFSET_ASSERT(fldPanelMapIconParam, unk8, 8);
OFFSET_ASSERT(fldPanelMapIconParam, scale, 124);

/// Size 0x8.
typedef struct fldPanelMapIconSize_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} fldPanelMapIconSize;
SIZE_ASSERT(fldPanelMapIconSize, 8);
OFFSET_ASSERT(fldPanelMapIconSize, posX, 0);
OFFSET_ASSERT(fldPanelMapIconSize, posY, 4);

/// Size 0x8.
typedef struct fldPanelMapIconUV_tag
{
    f32 unk0; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldPanelMapIconUV;
SIZE_ASSERT(fldPanelMapIconUV, 8);
OFFSET_ASSERT(fldPanelMapIconUV, unk0, 0);
OFFSET_ASSERT(fldPanelMapIconUV, unk4, 4);

/// Size 0x280.
typedef struct fldPanelMapIconWork_tag
{
    s64 pSprite; ///< 0x0
    u8 unk8[16]; ///< 0x8
    u8 flags; ///< 0x18
    u8 unk19[115]; ///< 0x19
    f32 drawX; ///< 0x8C
    f32 drawY; ///< 0x90
    u8 unk94[116]; ///< 0x94
    f32 basePosX; ///< 0x108
    f32 basePosY; ///< 0x10C
    u8 unk110[356]; ///< 0x110
    f32 anchorX; ///< 0x274
    f32 anchorY; ///< 0x278
    u8 unk27c[4]; ///< 0x27C
} fldPanelMapIconWork;
SIZE_ASSERT(fldPanelMapIconWork, 640);
OFFSET_ASSERT(fldPanelMapIconWork, pSprite, 0);
OFFSET_ASSERT(fldPanelMapIconWork, unk8, 8);
OFFSET_ASSERT(fldPanelMapIconWork, flags, 24);
OFFSET_ASSERT(fldPanelMapIconWork, unk19, 25);
OFFSET_ASSERT(fldPanelMapIconWork, drawX, 140);
OFFSET_ASSERT(fldPanelMapIconWork, drawY, 144);
OFFSET_ASSERT(fldPanelMapIconWork, unk94, 148);
OFFSET_ASSERT(fldPanelMapIconWork, basePosX, 264);
OFFSET_ASSERT(fldPanelMapIconWork, basePosY, 268);
OFFSET_ASSERT(fldPanelMapIconWork, unk110, 272);
OFFSET_ASSERT(fldPanelMapIconWork, anchorX, 628);
OFFSET_ASSERT(fldPanelMapIconWork, anchorY, 632);
OFFSET_ASSERT(fldPanelMapIconWork, unk27c, 636);

/// Size 0xC.
typedef struct fldPanelMapPosEntry_tag
{
    f32 posX; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 posY; ///< 0x8
} fldPanelMapPosEntry;
SIZE_ASSERT(fldPanelMapPosEntry, 12);
OFFSET_ASSERT(fldPanelMapPosEntry, posX, 0);
OFFSET_ASSERT(fldPanelMapPosEntry, unk4, 4);
OFFSET_ASSERT(fldPanelMapPosEntry, posY, 8);

/// Size 0x638.
typedef struct fldPanelMapQuadOwner_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 pTask; ///< 0x630
} fldPanelMapQuadOwner;
SIZE_ASSERT(fldPanelMapQuadOwner, 1592);
OFFSET_ASSERT(fldPanelMapQuadOwner, unk0, 0);
OFFSET_ASSERT(fldPanelMapQuadOwner, pTask, 1584);

/// Size 0x30.
typedef struct fldPanelMapQuadVertex_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 texScaleX; ///< 0x8
    s32 color; ///< 0xC
    f32 texU; ///< 0x10
    f32 texV; ///< 0x14
    f32 clipX; ///< 0x18
    f32 clipY; ///< 0x1C
    s32 texScaleY; ///< 0x20
    s32 colorSub; ///< 0x24
    f32 clipW; ///< 0x28
    f32 clipH; ///< 0x2C
} fldPanelMapQuadVertex;
SIZE_ASSERT(fldPanelMapQuadVertex, 48);
OFFSET_ASSERT(fldPanelMapQuadVertex, posX, 0);
OFFSET_ASSERT(fldPanelMapQuadVertex, posY, 4);
OFFSET_ASSERT(fldPanelMapQuadVertex, texScaleX, 8);
OFFSET_ASSERT(fldPanelMapQuadVertex, color, 12);
OFFSET_ASSERT(fldPanelMapQuadVertex, texU, 16);
OFFSET_ASSERT(fldPanelMapQuadVertex, texV, 20);
OFFSET_ASSERT(fldPanelMapQuadVertex, clipX, 24);
OFFSET_ASSERT(fldPanelMapQuadVertex, clipY, 28);
OFFSET_ASSERT(fldPanelMapQuadVertex, texScaleY, 32);
OFFSET_ASSERT(fldPanelMapQuadVertex, colorSub, 36);
OFFSET_ASSERT(fldPanelMapQuadVertex, clipW, 40);
OFFSET_ASSERT(fldPanelMapQuadVertex, clipH, 44);

/// Size 0x1C.
typedef struct fldPanelMapRecord_tag
{
    u8 unk0[16]; ///< 0x0
    s32 kind; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 flags; ///< 0x18
} fldPanelMapRecord;
SIZE_ASSERT(fldPanelMapRecord, 28);
OFFSET_ASSERT(fldPanelMapRecord, unk0, 0);
OFFSET_ASSERT(fldPanelMapRecord, kind, 16);
OFFSET_ASSERT(fldPanelMapRecord, unk14, 20);
OFFSET_ASSERT(fldPanelMapRecord, flags, 24);

/// Size 0x148.
typedef struct fldPanelMapSymbolParam_tag
{
    s64 pSprite; ///< 0x0
    s64 pWork; ///< 0x8
    u8 unk10[10]; ///< 0x10
    u8 flags; ///< 0x1A
    u8 isHidden; ///< 0x1B
    u8 unk1c[244]; ///< 0x1C
    f32 scale; ///< 0x110
    u8 unk114[28]; ///< 0x114
    f32 alpha; ///< 0x130
    u8 unk134[4]; ///< 0x134
    s32 index; ///< 0x138
    f32 posX; ///< 0x13C
    f32 posY; ///< 0x140
    u8 pad_144[4]; ///< 0x144
} fldPanelMapSymbolParam;
SIZE_ASSERT(fldPanelMapSymbolParam, 328);
OFFSET_ASSERT(fldPanelMapSymbolParam, pSprite, 0);
OFFSET_ASSERT(fldPanelMapSymbolParam, pWork, 8);
OFFSET_ASSERT(fldPanelMapSymbolParam, unk10, 16);
OFFSET_ASSERT(fldPanelMapSymbolParam, flags, 26);
OFFSET_ASSERT(fldPanelMapSymbolParam, isHidden, 27);
OFFSET_ASSERT(fldPanelMapSymbolParam, unk1c, 28);
OFFSET_ASSERT(fldPanelMapSymbolParam, scale, 272);
OFFSET_ASSERT(fldPanelMapSymbolParam, unk114, 276);
OFFSET_ASSERT(fldPanelMapSymbolParam, alpha, 304);
OFFSET_ASSERT(fldPanelMapSymbolParam, unk134, 308);
OFFSET_ASSERT(fldPanelMapSymbolParam, index, 312);
OFFSET_ASSERT(fldPanelMapSymbolParam, posX, 316);
OFFSET_ASSERT(fldPanelMapSymbolParam, posY, 320);

/// Size 0x50.
typedef struct fldPanelMapUpdate_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelMapFadeLink *pFadeLink; ///< 0x48
} fldPanelMapUpdate;
SIZE_ASSERT(fldPanelMapUpdate, 80);
OFFSET_ASSERT(fldPanelMapUpdate, unk0, 0);
OFFSET_ASSERT(fldPanelMapUpdate, pFadeLink, 72);

/// Size 0x4F0.
typedef struct fldPanelMapView_tag
{
    s64 pOwner; ///< 0x0
    s64 pWorkSub; ///< 0x8
    u8 unk10[8]; ///< 0x10
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x18
    u8 unk1c[48]; ///< 0x1C
    u8 mode; ///< 0x4C
    u8 unk4d[3]; ///< 0x4D
    _C3AD596546F8B2B617B3DDAC6587CCD2 zoom; ///< 0x50
    f32 radius; ///< 0x54
    u8 unk58[8]; ///< 0x58
    f32 margin; ///< 0x60
    u8 unk64[8]; ///< 0x64
    f32 posX; ///< 0x6C
    u8 dirX; ///< 0x70
    u8 unk71[3]; ///< 0x71
    f32 posY; ///< 0x74
    u8 dirY; ///< 0x78
    u8 unk79[3]; ///< 0x79
    f32 iconAngle; ///< 0x7C
    f32 phase; ///< 0x80
    f32 bob; ///< 0x84
    _B6733AC314D88DA0C444A622E59D68DE drawFlags; ///< 0x88
    f32 centerX; ///< 0x8C
    f32 centerY; ///< 0x90
    u8 unk94[8]; ///< 0x94
    f32 extent; ///< 0x9C
    f32 accel; ///< 0xA0
    u8 unka4[8]; ///< 0xA4
    f32 speed; ///< 0xAC
    u8 unkb0[16]; ///< 0xB0
    f32 rotCos; ///< 0xC0
    f32 rotSin; ///< 0xC4
    s32 frame; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 rotSinNeg; ///< 0xD0
    f32 rotCosAlt; ///< 0xD4
    s32 animFrame; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s64 pTarget; ///< 0xE0
    s32 baseScale; ///< 0xE8
    u8 unkec[28]; ///< 0xEC
    f32 viewX; ///< 0x108
    f32 viewY; ///< 0x10C
    f32 wobble; ///< 0x110
    f32 lastScroll; ///< 0x114
    u8 unk118[4]; ///< 0x118
    _C3AD596546F8B2B617B3DDAC6587CCD2 wobbleTime; ///< 0x11C
    s32 vecIndex; ///< 0x120
    u8 unk124[4]; ///< 0x124
    s64 pList; ///< 0x128
    u8 unk130[8]; ///< 0x130
    s32 ready; ///< 0x138
    u8 unk13c[310]; ///< 0x13C
    u8 listOffset; ///< 0x272
    u8 iconOff; ///< 0x273
    f32 uvX; ///< 0x274
    f32 uvY; ///< 0x278
    f32 rotAngle; ///< 0x27C
    u8 unk280[616]; ///< 0x280
    f32 unk4e8; ///< 0x4E8
    u8 unk4ec[4]; ///< 0x4EC
} fldPanelMapView;
SIZE_ASSERT(fldPanelMapView, 1264);
OFFSET_ASSERT(fldPanelMapView, pOwner, 0);
OFFSET_ASSERT(fldPanelMapView, pWorkSub, 8);
OFFSET_ASSERT(fldPanelMapView, unk10, 16);
OFFSET_ASSERT(fldPanelMapView, flags, 24);
OFFSET_ASSERT(fldPanelMapView, unk1c, 28);
OFFSET_ASSERT(fldPanelMapView, mode, 76);
OFFSET_ASSERT(fldPanelMapView, unk4d, 77);
OFFSET_ASSERT(fldPanelMapView, zoom, 80);
OFFSET_ASSERT(fldPanelMapView, radius, 84);
OFFSET_ASSERT(fldPanelMapView, unk58, 88);
OFFSET_ASSERT(fldPanelMapView, margin, 96);
OFFSET_ASSERT(fldPanelMapView, unk64, 100);
OFFSET_ASSERT(fldPanelMapView, posX, 108);
OFFSET_ASSERT(fldPanelMapView, dirX, 112);
OFFSET_ASSERT(fldPanelMapView, unk71, 113);
OFFSET_ASSERT(fldPanelMapView, posY, 116);
OFFSET_ASSERT(fldPanelMapView, dirY, 120);
OFFSET_ASSERT(fldPanelMapView, unk79, 121);
OFFSET_ASSERT(fldPanelMapView, iconAngle, 124);
OFFSET_ASSERT(fldPanelMapView, phase, 128);
OFFSET_ASSERT(fldPanelMapView, bob, 132);
OFFSET_ASSERT(fldPanelMapView, drawFlags, 136);
OFFSET_ASSERT(fldPanelMapView, centerX, 140);
OFFSET_ASSERT(fldPanelMapView, centerY, 144);
OFFSET_ASSERT(fldPanelMapView, unk94, 148);
OFFSET_ASSERT(fldPanelMapView, extent, 156);
OFFSET_ASSERT(fldPanelMapView, accel, 160);
OFFSET_ASSERT(fldPanelMapView, unka4, 164);
OFFSET_ASSERT(fldPanelMapView, speed, 172);
OFFSET_ASSERT(fldPanelMapView, unkb0, 176);
OFFSET_ASSERT(fldPanelMapView, rotCos, 192);
OFFSET_ASSERT(fldPanelMapView, rotSin, 196);
OFFSET_ASSERT(fldPanelMapView, frame, 200);
OFFSET_ASSERT(fldPanelMapView, unkcc, 204);
OFFSET_ASSERT(fldPanelMapView, rotSinNeg, 208);
OFFSET_ASSERT(fldPanelMapView, rotCosAlt, 212);
OFFSET_ASSERT(fldPanelMapView, animFrame, 216);
OFFSET_ASSERT(fldPanelMapView, unkdc, 220);
OFFSET_ASSERT(fldPanelMapView, pTarget, 224);
OFFSET_ASSERT(fldPanelMapView, baseScale, 232);
OFFSET_ASSERT(fldPanelMapView, unkec, 236);
OFFSET_ASSERT(fldPanelMapView, viewX, 264);
OFFSET_ASSERT(fldPanelMapView, viewY, 268);
OFFSET_ASSERT(fldPanelMapView, wobble, 272);
OFFSET_ASSERT(fldPanelMapView, lastScroll, 276);
OFFSET_ASSERT(fldPanelMapView, unk118, 280);
OFFSET_ASSERT(fldPanelMapView, wobbleTime, 284);
OFFSET_ASSERT(fldPanelMapView, vecIndex, 288);
OFFSET_ASSERT(fldPanelMapView, unk124, 292);
OFFSET_ASSERT(fldPanelMapView, pList, 296);
OFFSET_ASSERT(fldPanelMapView, unk130, 304);
OFFSET_ASSERT(fldPanelMapView, ready, 312);
OFFSET_ASSERT(fldPanelMapView, unk13c, 316);
OFFSET_ASSERT(fldPanelMapView, listOffset, 626);
OFFSET_ASSERT(fldPanelMapView, iconOff, 627);
OFFSET_ASSERT(fldPanelMapView, uvX, 628);
OFFSET_ASSERT(fldPanelMapView, uvY, 632);
OFFSET_ASSERT(fldPanelMapView, rotAngle, 636);
OFFSET_ASSERT(fldPanelMapView, unk280, 640);
OFFSET_ASSERT(fldPanelMapView, unk4e8, 1256);
OFFSET_ASSERT(fldPanelMapView, unk4ec, 1260);

/// Size 0x50.
typedef struct fldPanelMap_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelMapRecord *pRecord; ///< 0x48
} fldPanelMap;
SIZE_ASSERT(fldPanelMap, 80);
OFFSET_ASSERT(fldPanelMap, unk0, 0);
OFFSET_ASSERT(fldPanelMap, pRecord, 72);

/// Size 0x11.
typedef struct fldPanelRoadmapBindingRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldPanelRoadmapBindingRef;
SIZE_ASSERT(fldPanelRoadmapBindingRef, 17);
OFFSET_ASSERT(fldPanelRoadmapBindingRef, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapBindingRef, enabled, 16);

/// Size 0x10.
typedef struct fldPanelRoadmapBindingSrc_tag
{
    u8 kind; ///< 0x0
    u8 unk1[7]; ///< 0x1
    fldPanelRoadmapBindingRef *pRef; ///< 0x8
} fldPanelRoadmapBindingSrc;
SIZE_ASSERT(fldPanelRoadmapBindingSrc, 16);
OFFSET_ASSERT(fldPanelRoadmapBindingSrc, kind, 0);
OFFSET_ASSERT(fldPanelRoadmapBindingSrc, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapBindingSrc, pRef, 8);

/// Size 0x60.
typedef struct fldPanelRoadmapBinding_tag
{
    u8 kindA; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pRefA; ///< 0x8
    u8 kindB; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pRefB; ///< 0x18
    u8 kindC; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pRefC; ///< 0x28
    u8 kindD; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pRefD; ///< 0x38
    u8 kindE; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 pRefE; ///< 0x48
    u8 kindF; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 pRefF; ///< 0x58
} fldPanelRoadmapBinding;
SIZE_ASSERT(fldPanelRoadmapBinding, 96);
OFFSET_ASSERT(fldPanelRoadmapBinding, kindA, 0);
OFFSET_ASSERT(fldPanelRoadmapBinding, unk1, 1);
OFFSET_ASSERT(fldPanelRoadmapBinding, pRefA, 8);
OFFSET_ASSERT(fldPanelRoadmapBinding, kindB, 16);
OFFSET_ASSERT(fldPanelRoadmapBinding, unk11, 17);
OFFSET_ASSERT(fldPanelRoadmapBinding, pRefB, 24);
OFFSET_ASSERT(fldPanelRoadmapBinding, kindC, 32);
OFFSET_ASSERT(fldPanelRoadmapBinding, unk21, 33);
OFFSET_ASSERT(fldPanelRoadmapBinding, pRefC, 40);
OFFSET_ASSERT(fldPanelRoadmapBinding, kindD, 48);
OFFSET_ASSERT(fldPanelRoadmapBinding, unk31, 49);
OFFSET_ASSERT(fldPanelRoadmapBinding, pRefD, 56);
OFFSET_ASSERT(fldPanelRoadmapBinding, kindE, 64);
OFFSET_ASSERT(fldPanelRoadmapBinding, unk41, 65);
OFFSET_ASSERT(fldPanelRoadmapBinding, pRefE, 72);
OFFSET_ASSERT(fldPanelRoadmapBinding, kindF, 80);
OFFSET_ASSERT(fldPanelRoadmapBinding, unk51, 81);
OFFSET_ASSERT(fldPanelRoadmapBinding, pRefF, 88);

/// Size 0x14.
typedef struct fldPanelRoadmapCell_tag
{
    u8 unk0[16]; ///< 0x0
    s32 slotIdx; ///< 0x10
} fldPanelRoadmapCell;
SIZE_ASSERT(fldPanelRoadmapCell, 20);
OFFSET_ASSERT(fldPanelRoadmapCell, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapCell, slotIdx, 16);

/// Size 0x80.
typedef struct fldPanelRoadmapKeys_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSource; ///< 0x8
    u8 unk10[96]; ///< 0x10
    s64 pRef; ///< 0x70
    u8 unk78[1]; ///< 0x78
    u8 pad_79[7]; ///< 0x79
} fldPanelRoadmapKeys;
SIZE_ASSERT(fldPanelRoadmapKeys, 128);
OFFSET_ASSERT(fldPanelRoadmapKeys, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapKeys, pSource, 8);
OFFSET_ASSERT(fldPanelRoadmapKeys, unk10, 16);
OFFSET_ASSERT(fldPanelRoadmapKeys, pRef, 112);
OFFSET_ASSERT(fldPanelRoadmapKeys, unk78, 120);

/// Size 0xDF8.
typedef struct fldPanelRoadmap_tag
{
    u8 unk0[8]; ///< 0x0
    void *pAllocator; ///< 0x8
    s32 mode; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 param; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 parts; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s64 unk40; ///< 0x40
    u8 unk48[32]; ///< 0x48
    PAK_FILE *pPak; ///< 0x68
    void *pRefCounted; ///< 0x70
    s64 isActive; ///< 0x78
    s64 pIndexTable; ///< 0x80
    s64 pRegions; ///< 0x88
    s64 pSlots; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    s64 pParts; ///< 0xA8
    s64 unkb0; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 objs; ///< 0xC0
    u8 unkc8[8]; ///< 0xC8
    fldPanelRoadmapCell *pCell; ///< 0xD0
    u8 unkd8[16]; ///< 0xD8
    s32 slotIndex; ///< 0xE8
    s32 unkec; ///< 0xEC
    s64 unkf0; ///< 0xF0
    f32 unkf8; ///< 0xF8
    f32 unkfc; ///< 0xFC
    u8 unk100[28]; ///< 0x100
    f32 unk11c; ///< 0x11C
    u8 unk120[8]; ///< 0x120
    s64 unk128; ///< 0x128
    u8 unk130[4]; ///< 0x130
    s32 unk134; ///< 0x134
    u8 unk138[36]; ///< 0x138
    s32 unk15c; ///< 0x15C
    u8 unk160[148]; ///< 0x160
    s32 unk1f4; ///< 0x1F4
    u8 unk1f8[48]; ///< 0x1F8
    f32 unk228; ///< 0x228
    u8 unk22c[20]; ///< 0x22C
    s32 unk240; ///< 0x240
    u8 unk244[4]; ///< 0x244
    s64 unk248; ///< 0x248
    u8 unk250[144]; ///< 0x250
    s64 work; ///< 0x2E0
    s16 placeMajorNo; ///< 0x2E8
    s16 placeMinorNo; ///< 0x2EA
    u8 unk2ec[6]; ///< 0x2EC
    s16 tableIndex; ///< 0x2F2
    u8 unk2f4[116]; ///< 0x2F4
    s64 unk368; ///< 0x368
    u8 out[2688]; ///< 0x370
    s16 unkdf0; ///< 0xDF0
    u8 pad_df2[6]; ///< 0xDF2
} fldPanelRoadmap_t;
SIZE_ASSERT(fldPanelRoadmap_t, 3576);
OFFSET_ASSERT(fldPanelRoadmap_t, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmap_t, pAllocator, 8);
OFFSET_ASSERT(fldPanelRoadmap_t, mode, 16);
OFFSET_ASSERT(fldPanelRoadmap_t, unk14, 20);
OFFSET_ASSERT(fldPanelRoadmap_t, param, 24);
OFFSET_ASSERT(fldPanelRoadmap_t, unk20, 32);
OFFSET_ASSERT(fldPanelRoadmap_t, parts, 40);
OFFSET_ASSERT(fldPanelRoadmap_t, unk30, 48);
OFFSET_ASSERT(fldPanelRoadmap_t, unk40, 64);
OFFSET_ASSERT(fldPanelRoadmap_t, unk48, 72);
OFFSET_ASSERT(fldPanelRoadmap_t, pPak, 104);
OFFSET_ASSERT(fldPanelRoadmap_t, pRefCounted, 112);
OFFSET_ASSERT(fldPanelRoadmap_t, isActive, 120);
OFFSET_ASSERT(fldPanelRoadmap_t, pIndexTable, 128);
OFFSET_ASSERT(fldPanelRoadmap_t, pRegions, 136);
OFFSET_ASSERT(fldPanelRoadmap_t, pSlots, 144);
OFFSET_ASSERT(fldPanelRoadmap_t, unk98, 152);
OFFSET_ASSERT(fldPanelRoadmap_t, unka0, 160);
OFFSET_ASSERT(fldPanelRoadmap_t, pParts, 168);
OFFSET_ASSERT(fldPanelRoadmap_t, unkb0, 176);
OFFSET_ASSERT(fldPanelRoadmap_t, unkb8, 184);
OFFSET_ASSERT(fldPanelRoadmap_t, objs, 192);
OFFSET_ASSERT(fldPanelRoadmap_t, unkc8, 200);
OFFSET_ASSERT(fldPanelRoadmap_t, pCell, 208);
OFFSET_ASSERT(fldPanelRoadmap_t, unkd8, 216);
OFFSET_ASSERT(fldPanelRoadmap_t, slotIndex, 232);
OFFSET_ASSERT(fldPanelRoadmap_t, unkec, 236);
OFFSET_ASSERT(fldPanelRoadmap_t, unkf0, 240);
OFFSET_ASSERT(fldPanelRoadmap_t, unkf8, 248);
OFFSET_ASSERT(fldPanelRoadmap_t, unkfc, 252);
OFFSET_ASSERT(fldPanelRoadmap_t, unk100, 256);
OFFSET_ASSERT(fldPanelRoadmap_t, unk11c, 284);
OFFSET_ASSERT(fldPanelRoadmap_t, unk120, 288);
OFFSET_ASSERT(fldPanelRoadmap_t, unk128, 296);
OFFSET_ASSERT(fldPanelRoadmap_t, unk130, 304);
OFFSET_ASSERT(fldPanelRoadmap_t, unk134, 308);
OFFSET_ASSERT(fldPanelRoadmap_t, unk138, 312);
OFFSET_ASSERT(fldPanelRoadmap_t, unk15c, 348);
OFFSET_ASSERT(fldPanelRoadmap_t, unk160, 352);
OFFSET_ASSERT(fldPanelRoadmap_t, unk1f4, 500);
OFFSET_ASSERT(fldPanelRoadmap_t, unk1f8, 504);
OFFSET_ASSERT(fldPanelRoadmap_t, unk228, 552);
OFFSET_ASSERT(fldPanelRoadmap_t, unk22c, 556);
OFFSET_ASSERT(fldPanelRoadmap_t, unk240, 576);
OFFSET_ASSERT(fldPanelRoadmap_t, unk244, 580);
OFFSET_ASSERT(fldPanelRoadmap_t, unk248, 584);
OFFSET_ASSERT(fldPanelRoadmap_t, unk250, 592);
OFFSET_ASSERT(fldPanelRoadmap_t, work, 736);
OFFSET_ASSERT(fldPanelRoadmap_t, placeMajorNo, 744);
OFFSET_ASSERT(fldPanelRoadmap_t, placeMinorNo, 746);
OFFSET_ASSERT(fldPanelRoadmap_t, unk2ec, 748);
OFFSET_ASSERT(fldPanelRoadmap_t, tableIndex, 754);
OFFSET_ASSERT(fldPanelRoadmap_t, unk2f4, 756);
OFFSET_ASSERT(fldPanelRoadmap_t, unk368, 872);
OFFSET_ASSERT(fldPanelRoadmap_t, out, 880);
OFFSET_ASSERT(fldPanelRoadmap_t, unkdf0, 3568);

/// Size 0x8.
struct sub_BE97C4_ret_t
{
    sub_BE97C4_ret_t_0_t *pDrawState; ///< 0x0
};
SIZE_ASSERT(sub_BE97C4_ret_t, 8);
OFFSET_ASSERT(sub_BE97C4_ret_t, pDrawState, 0);

/// Size 0x11.
struct sub_BE97C4_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(sub_BE97C4_ret_t_0_t, 17);
OFFSET_ASSERT(sub_BE97C4_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_BE97C4_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelMapRingDraw(f32 radiusX, f32 radiusY);
s64 fldPanelRoadmapLoadStep(gfdTask *a1);
s64 fldLmapFree(gfdTask *a0);
u32 *fldPanelMapLmapRelease(u32 **lmap);
void fldPanelRoadmapInputSetup(fldPanelRoadmap_t *roadmap);
u32 *fldPanelRoadmapKeysSetup(fldPanelRoadmapKeys *a0);
sub_BE97C4_ret_t *fldPanelMapGetSubWork(s64 a1);
u32 *fldPanelRoadmapBindingCopy(fldPanelRoadmapBinding *a0, fldPanelRoadmapBindingSrc *a1);
gfdTask *fldPanelMapCreate(gfdTask *a0);
s64 _fldPanelMapUpdate(gfdTask *id, f32 deltaTime);
void fldPanelMapShutdown(gfdTask *id);
s64 fldPanelMapReadSync(gfdTask *a1);
void fldPanelMapMaskFadeStartEx(fldPanelMapUpdate *a0, u8 a1, s64 a2, u8 a3);
bool fldPanelMapIsIdle(fldPanelMap *a0);
s64 fldPanelMapGetPartsInfo(gfdTask *a1);
s64 fldPanelMapInitRoadmapState(gfdTask *a0, u64 a1);
s64 fldPanelMapReset(gfdTask *a0);
s64 fldPanelMapRequestEntry(gfdTask *result);
s64 fldPanelMapStartEntry(gfdTask *a0);
s64 fldPanelMapRequestExit(gfdTask *result);
s64 fldPanelMapRequestExitRapid(gfdTask *a0);
void fldPanelMapRequestChange(gfdTask *a_id, u16 a_major, u16 a_minor);
void fldPanelMapChangeParts(s64 a1, s64 a1_);
f32 fldPanelMapInitView(void);
gfdTask *fldPanelMapIsVisible(void);
gfdTask *fldPanelMapGetTask(void);
gfdTask *fldPanelMapRequestSlide(u64 a0, u64 a1);
gfdTask *fldPanelMapClearParts(void);
s64 fldPanelMapGetMapData(void);
void fldPanelMapRenderWhole(s64 a0, void *a1);
s64 fldPanelMapDrawSymbols(s64 a0, fldPanelMapSymbolParam *a1);
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH);
s64 fldPanelMapUpdateAll(fldPanelMapView *a0);
f32 wholeMap_update(fldPanelMapIconParam *a0, fldPanelMapPosEntry *a1, fldPanelMapIconSize *a2, char a3);
s64 fldPanelMapDrawMaskTexture(fldPanelMapDrawOwner *a0);
s64 fldPanelMapSetSprite(sprWork_s *a0, s32 a1, u32 a2, char a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, long double a11, f32 a12, s64 a13, s64 a14, s64 a15, fldPanelMapIconUV *a16);
void fldPanelMapMakeIconQuad(fldPanelMapQuadOwner *a0, fldPanelMapQuadVertex *a1, f32 *a2, s32 a3, s32 a4, s32 a5, char a6, f32 a7);
void fldPanelMapDrawIcon(fldPanelMapIconWork *a0, u32 a1, f32 *a2, f32 *a3, u32 a4, char a5, f32 a6);
s64 fldPanelMapFindUnitInMask(fldMainWorkPanelMask *a0, f32 *a1);
s64 fldPanelMapCheckUnitInMask(fldMainWorkPanelMask *a0, f32 *a1);
void fldPanelMapDrawMarker(fldPanelMapQuadOwner *a0, f32 *a1, u32 a2);
void mapAnim_update(fldPanelMapAnim *a0, void *a1);
#ifdef __cplusplus
}
#endif
