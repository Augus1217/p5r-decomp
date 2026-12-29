#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x58.
typedef struct fclMusicPlayerSelectState_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pValueSetA; ///< 0x30
    s64 pValueSetB; ///< 0x38
    u8 unk40[16]; ///< 0x40
    s64 pMenu; ///< 0x50
} fclMusicPlayerSelectState;
SIZE_ASSERT(fclMusicPlayerSelectState, 88);
OFFSET_ASSERT(fclMusicPlayerSelectState, unk0, 0);
OFFSET_ASSERT(fclMusicPlayerSelectState, pValueSetA, 48);
OFFSET_ASSERT(fclMusicPlayerSelectState, pValueSetB, 56);
OFFSET_ASSERT(fclMusicPlayerSelectState, unk40, 64);
OFFSET_ASSERT(fclMusicPlayerSelectState, pMenu, 80);

/// Size 0x8.
typedef struct fclMypalaceViewRef_tag
{
    s64 pVtbl; ///< 0x0
} fclMypalaceViewRef;
SIZE_ASSERT(fclMypalaceViewRef, 8);
OFFSET_ASSERT(fclMypalaceViewRef, pVtbl, 0);

/// Size 0x8.
typedef struct fclSkillEntryCompare_tag
{
    s16 entryId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 sortSub; ///< 0x4
    s8 flags; ///< 0x6
    u8 unk7[1]; ///< 0x7
} fclSkillEntryCompare;
SIZE_ASSERT(fclSkillEntryCompare, 8);
OFFSET_ASSERT(fclSkillEntryCompare, entryId, 0);
OFFSET_ASSERT(fclSkillEntryCompare, unk2, 2);
OFFSET_ASSERT(fclSkillEntryCompare, sortSub, 4);
OFFSET_ASSERT(fclSkillEntryCompare, flags, 6);
OFFSET_ASSERT(fclSkillEntryCompare, unk7, 7);

/// Size 0x8.
class fclSoundViewerAllocator_tag
{
public:
    virtual ~fclSoundViewerAllocator_tag();
};
SIZE_ASSERT(fclSoundViewerAllocator, 8);

/// Size 0x648.
typedef struct fclSoundViewerCountWork_tag
{
    u8 unk0[376]; ///< 0x0
    s16 stateFlags; ///< 0x178
    s16 count; ///< 0x17A
    s16 initFlag; ///< 0x17C
    s16 loopCount; ///< 0x17E
    s16 doneFlag; ///< 0x180
    s16 repeatCount; ///< 0x182
    s16 readyFlag; ///< 0x184
    s16 skipCount; ///< 0x186
    u8 unk188[1208]; ///< 0x188
    s64 pSoundTable; ///< 0x640
} fclSoundViewerCountWork;
SIZE_ASSERT(fclSoundViewerCountWork, 1608);
OFFSET_ASSERT(fclSoundViewerCountWork, unk0, 0);
OFFSET_ASSERT(fclSoundViewerCountWork, stateFlags, 376);
OFFSET_ASSERT(fclSoundViewerCountWork, count, 378);
OFFSET_ASSERT(fclSoundViewerCountWork, initFlag, 380);
OFFSET_ASSERT(fclSoundViewerCountWork, loopCount, 382);
OFFSET_ASSERT(fclSoundViewerCountWork, doneFlag, 384);
OFFSET_ASSERT(fclSoundViewerCountWork, repeatCount, 386);
OFFSET_ASSERT(fclSoundViewerCountWork, readyFlag, 388);
OFFSET_ASSERT(fclSoundViewerCountWork, skipCount, 390);
OFFSET_ASSERT(fclSoundViewerCountWork, unk188, 392);
OFFSET_ASSERT(fclSoundViewerCountWork, pSoundTable, 1600);

/// Size 0x648.
typedef struct fclSoundViewerPlayWork_tag
{
    u8 unk0[10]; ///< 0x0
    s16 trackStart; ///< 0xA
    s16 trackEnd; ///< 0xC
    u8 unke[354]; ///< 0xE
    cmpUiAnimObjectState *pTrackData; ///< 0x170
    u8 unk178[1224]; ///< 0x178
    u16 *pBgmTable; ///< 0x640
} fclSoundViewerPlayWork;
SIZE_ASSERT(fclSoundViewerPlayWork, 1608);
OFFSET_ASSERT(fclSoundViewerPlayWork, unk0, 0);
OFFSET_ASSERT(fclSoundViewerPlayWork, trackStart, 10);
OFFSET_ASSERT(fclSoundViewerPlayWork, trackEnd, 12);
OFFSET_ASSERT(fclSoundViewerPlayWork, unke, 14);
OFFSET_ASSERT(fclSoundViewerPlayWork, pTrackData, 368);
OFFSET_ASSERT(fclSoundViewerPlayWork, unk178, 376);
OFFSET_ASSERT(fclSoundViewerPlayWork, pBgmTable, 1600);

/// Size 0x950.
typedef struct fldAreaParam_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[8]; ///< 0x2
    s16 rowDelta; ///< 0xA
    s16 rowBase; ///< 0xC
    u8 unke[346]; ///< 0xE
    s64 pFlags; ///< 0x168
    u8 unk170[1240]; ///< 0x170
    s64 pPanel; ///< 0x648
    s64 pStampPanel; ///< 0x650
    s64 pSprite; ///< 0x658
    u8 unk660[48]; ///< 0x660
    s16 panelId; ///< 0x690
    u8 unk692[698]; ///< 0x692
    s32 drawFlags; ///< 0x94C
} fldAreaParam;
SIZE_ASSERT(fldAreaParam, 2384);
OFFSET_ASSERT(fldAreaParam, unk0, 0);
OFFSET_ASSERT(fldAreaParam, flags, 1);
OFFSET_ASSERT(fldAreaParam, unk2, 2);
OFFSET_ASSERT(fldAreaParam, rowDelta, 10);
OFFSET_ASSERT(fldAreaParam, rowBase, 12);
OFFSET_ASSERT(fldAreaParam, unke, 14);
OFFSET_ASSERT(fldAreaParam, pFlags, 360);
OFFSET_ASSERT(fldAreaParam, unk170, 368);
OFFSET_ASSERT(fldAreaParam, pPanel, 1608);
OFFSET_ASSERT(fldAreaParam, pStampPanel, 1616);
OFFSET_ASSERT(fldAreaParam, pSprite, 1624);
OFFSET_ASSERT(fldAreaParam, unk660, 1632);
OFFSET_ASSERT(fldAreaParam, panelId, 1680);
OFFSET_ASSERT(fldAreaParam, unk692, 1682);
OFFSET_ASSERT(fldAreaParam, drawFlags, 2380);

/// Size 0x18.
typedef struct fldDrawListItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fldDrawListItem;
SIZE_ASSERT(fldDrawListItem, 24);
OFFSET_ASSERT(fldDrawListItem, unk0, 0);
OFFSET_ASSERT(fldDrawListItem, unk10, 16);

/// Size 0x8.
typedef struct fldDrawListItems_tag
{
    fldDrawListItem *unk0; ///< 0x0
} fldDrawListItems;
SIZE_ASSERT(fldDrawListItems, 8);
OFFSET_ASSERT(fldDrawListItems, unk0, 0);

/// Size 0x60.
typedef struct fldDrawList_tag
{
    u8 unk0[8]; ///< 0x0
    fldDrawListItems *pItems; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    s64 pRefFirst; ///< 0x30
    s64 pRefSecond; ///< 0x38
    s64 pSelectItems; ///< 0x40
    fldRefEntryObject *pEntryObj; ///< 0x48
    fldRefEntryList *pEntryList; ///< 0x50
    s16 listKind; ///< 0x58
    u8 pad_5a[6]; ///< 0x5A
} fldDrawList;
SIZE_ASSERT(fldDrawList, 96);
OFFSET_ASSERT(fldDrawList, unk0, 0);
OFFSET_ASSERT(fldDrawList, pItems, 8);
OFFSET_ASSERT(fldDrawList, unk10, 16);
OFFSET_ASSERT(fldDrawList, unk18, 24);
OFFSET_ASSERT(fldDrawList, unk20, 32);
OFFSET_ASSERT(fldDrawList, unk28, 40);
OFFSET_ASSERT(fldDrawList, pRefFirst, 48);
OFFSET_ASSERT(fldDrawList, pRefSecond, 56);
OFFSET_ASSERT(fldDrawList, pSelectItems, 64);
OFFSET_ASSERT(fldDrawList, pEntryObj, 72);
OFFSET_ASSERT(fldDrawList, pEntryList, 80);
OFFSET_ASSERT(fldDrawList, listKind, 88);

/// Size 0x1FA0.
typedef struct fldMypalaceDrawParam_tag
{
    u8 unk0[6320]; ///< 0x0
    s32 drawMode; ///< 0x18B0
    u8 unk18b4[4]; ///< 0x18B4
    f32 fromX; ///< 0x18B8
    f32 fromY; ///< 0x18BC
    f32 fromZ; ///< 0x18C0
    f32 fromW; ///< 0x18C4
    f32 toX; ///< 0x18C8
    f32 toY; ///< 0x18CC
    f32 toZ; ///< 0x18D0
    s32 easeMode; ///< 0x18D4
    u8 unk18d8[40]; ///< 0x18D8
    s32 baseMode; ///< 0x1900
    u8 unk1904[4]; ///< 0x1904
    f32 baseX; ///< 0x1908
    f32 baseY; ///< 0x190C
    f32 baseZ; ///< 0x1910
    f32 baseW; ///< 0x1914
    f32 offX; ///< 0x1918
    f32 offY; ///< 0x191C
    f32 offZ; ///< 0x1920
    u8 unk1924[52]; ///< 0x1924
    f32 rangeMinX; ///< 0x1958
    f32 rangeMinY; ///< 0x195C
    f32 cenX; ///< 0x1960
    f32 cenY; ///< 0x1964
    f32 rangeMaxX; ///< 0x1968
    f32 rangeMaxY; ///< 0x196C
    f32 cenZ; ///< 0x1970
    u8 unk1974[12]; ///< 0x1974
    f32 boxMinX; ///< 0x1980
    f32 boxMinY; ///< 0x1984
    f32 boxCenX; ///< 0x1988
    f32 boxCenY; ///< 0x198C
    f32 boxMaxX; ///< 0x1990
    f32 boxMaxY; ///< 0x1994
    f32 boxCenZ; ///< 0x1998
    u8 unk199c[12]; ///< 0x199C
    f32 dimMinX; ///< 0x19A8
    f32 dimMinY; ///< 0x19AC
    f32 dimX; ///< 0x19B0
    f32 dimY; ///< 0x19B4
    f32 dimMaxX; ///< 0x19B8
    f32 dimMaxY; ///< 0x19BC
    f32 dimZ; ///< 0x19C0
    u8 unk19c4[812]; ///< 0x19C4
    f32 lerpFromX; ///< 0x1CF0
    f32 lerpFromY; ///< 0x1CF4
    u8 unk1cf8[16]; ///< 0x1CF8
    f32 alpha; ///< 0x1D08
    u8 unk1d0c[652]; ///< 0x1D0C
    f32 lerpToX; ///< 0x1F98
    f32 lerpToY; ///< 0x1F9C
} fldMypalaceDrawParam;
SIZE_ASSERT(fldMypalaceDrawParam, 8096);
OFFSET_ASSERT(fldMypalaceDrawParam, unk0, 0);
OFFSET_ASSERT(fldMypalaceDrawParam, drawMode, 6320);
OFFSET_ASSERT(fldMypalaceDrawParam, unk18b4, 6324);
OFFSET_ASSERT(fldMypalaceDrawParam, fromX, 6328);
OFFSET_ASSERT(fldMypalaceDrawParam, fromY, 6332);
OFFSET_ASSERT(fldMypalaceDrawParam, fromZ, 6336);
OFFSET_ASSERT(fldMypalaceDrawParam, fromW, 6340);
OFFSET_ASSERT(fldMypalaceDrawParam, toX, 6344);
OFFSET_ASSERT(fldMypalaceDrawParam, toY, 6348);
OFFSET_ASSERT(fldMypalaceDrawParam, toZ, 6352);
OFFSET_ASSERT(fldMypalaceDrawParam, easeMode, 6356);
OFFSET_ASSERT(fldMypalaceDrawParam, unk18d8, 6360);
OFFSET_ASSERT(fldMypalaceDrawParam, baseMode, 6400);
OFFSET_ASSERT(fldMypalaceDrawParam, unk1904, 6404);
OFFSET_ASSERT(fldMypalaceDrawParam, baseX, 6408);
OFFSET_ASSERT(fldMypalaceDrawParam, baseY, 6412);
OFFSET_ASSERT(fldMypalaceDrawParam, baseZ, 6416);
OFFSET_ASSERT(fldMypalaceDrawParam, baseW, 6420);
OFFSET_ASSERT(fldMypalaceDrawParam, offX, 6424);
OFFSET_ASSERT(fldMypalaceDrawParam, offY, 6428);
OFFSET_ASSERT(fldMypalaceDrawParam, offZ, 6432);
OFFSET_ASSERT(fldMypalaceDrawParam, unk1924, 6436);
OFFSET_ASSERT(fldMypalaceDrawParam, rangeMinX, 6488);
OFFSET_ASSERT(fldMypalaceDrawParam, rangeMinY, 6492);
OFFSET_ASSERT(fldMypalaceDrawParam, cenX, 6496);
OFFSET_ASSERT(fldMypalaceDrawParam, cenY, 6500);
OFFSET_ASSERT(fldMypalaceDrawParam, rangeMaxX, 6504);
OFFSET_ASSERT(fldMypalaceDrawParam, rangeMaxY, 6508);
OFFSET_ASSERT(fldMypalaceDrawParam, cenZ, 6512);
OFFSET_ASSERT(fldMypalaceDrawParam, unk1974, 6516);
OFFSET_ASSERT(fldMypalaceDrawParam, boxMinX, 6528);
OFFSET_ASSERT(fldMypalaceDrawParam, boxMinY, 6532);
OFFSET_ASSERT(fldMypalaceDrawParam, boxCenX, 6536);
OFFSET_ASSERT(fldMypalaceDrawParam, boxCenY, 6540);
OFFSET_ASSERT(fldMypalaceDrawParam, boxMaxX, 6544);
OFFSET_ASSERT(fldMypalaceDrawParam, boxMaxY, 6548);
OFFSET_ASSERT(fldMypalaceDrawParam, boxCenZ, 6552);
OFFSET_ASSERT(fldMypalaceDrawParam, unk199c, 6556);
OFFSET_ASSERT(fldMypalaceDrawParam, dimMinX, 6568);
OFFSET_ASSERT(fldMypalaceDrawParam, dimMinY, 6572);
OFFSET_ASSERT(fldMypalaceDrawParam, dimX, 6576);
OFFSET_ASSERT(fldMypalaceDrawParam, dimY, 6580);
OFFSET_ASSERT(fldMypalaceDrawParam, dimMaxX, 6584);
OFFSET_ASSERT(fldMypalaceDrawParam, dimMaxY, 6588);
OFFSET_ASSERT(fldMypalaceDrawParam, dimZ, 6592);
OFFSET_ASSERT(fldMypalaceDrawParam, unk19c4, 6596);
OFFSET_ASSERT(fldMypalaceDrawParam, lerpFromX, 7408);
OFFSET_ASSERT(fldMypalaceDrawParam, lerpFromY, 7412);
OFFSET_ASSERT(fldMypalaceDrawParam, unk1cf8, 7416);
OFFSET_ASSERT(fldMypalaceDrawParam, alpha, 7432);
OFFSET_ASSERT(fldMypalaceDrawParam, unk1d0c, 7436);
OFFSET_ASSERT(fldMypalaceDrawParam, lerpToX, 8088);
OFFSET_ASSERT(fldMypalaceDrawParam, lerpToY, 8092);

/// Size 0x658.
typedef struct fldMypalaceDrawView_tag
{
    u8 unk0[10]; ///< 0x0
    s16 id; ///< 0xA
    s16 index; ///< 0xC
    u8 unke[298]; ///< 0xE
    s64 pAnimEntry; ///< 0x138
    u8 unk140[16]; ///< 0x140
    s64 pAnimEntryAlt; ///< 0x150
    u8 unk158[48]; ///< 0x158
    u8 entryList[1224]; ///< 0x188
    s64 pSprWork; ///< 0x650
} fldMypalaceDrawView;
SIZE_ASSERT(fldMypalaceDrawView, 1624);
OFFSET_ASSERT(fldMypalaceDrawView, unk0, 0);
OFFSET_ASSERT(fldMypalaceDrawView, id, 10);
OFFSET_ASSERT(fldMypalaceDrawView, index, 12);
OFFSET_ASSERT(fldMypalaceDrawView, unke, 14);
OFFSET_ASSERT(fldMypalaceDrawView, pAnimEntry, 312);
OFFSET_ASSERT(fldMypalaceDrawView, unk140, 320);
OFFSET_ASSERT(fldMypalaceDrawView, pAnimEntryAlt, 336);
OFFSET_ASSERT(fldMypalaceDrawView, unk158, 344);
OFFSET_ASSERT(fldMypalaceDrawView, entryList, 392);
OFFSET_ASSERT(fldMypalaceDrawView, pSprWork, 1616);

/// Size 0x1CA8.
typedef struct fldMypalaceListParam_tag
{
    u8 unk0[5880]; ///< 0x0
    s32 listMode; ///< 0x16F8
    u8 unk16fc[4]; ///< 0x16FC
    f32 startX; ///< 0x1700
    f32 startY; ///< 0x1704
    f32 scaleX; ///< 0x1708
    f32 scaleY; ///< 0x170C
    f32 endX; ///< 0x1710
    f32 endY; ///< 0x1714
    f32 offsetZ; ///< 0x1718
    s32 color; ///< 0x171C
    u8 unk1720[1248]; ///< 0x1720
    f32 clipX; ///< 0x1C00
    f32 clipY; ///< 0x1C04
    u8 unk1c08[60]; ///< 0x1C08
    s32 subColor; ///< 0x1C44
    u8 unk1c48[8]; ///< 0x1C48
    f32 innerX; ///< 0x1C50
    f32 innerY; ///< 0x1C54
    u8 unk1c58[32]; ///< 0x1C58
    f32 lineX; ///< 0x1C78
    f32 lineY; ///< 0x1C7C
    u8 unk1c80[32]; ///< 0x1C80
    f32 tailX; ///< 0x1CA0
    f32 tailY; ///< 0x1CA4
} fldMypalaceListParam;
SIZE_ASSERT(fldMypalaceListParam, 7336);
OFFSET_ASSERT(fldMypalaceListParam, unk0, 0);
OFFSET_ASSERT(fldMypalaceListParam, listMode, 5880);
OFFSET_ASSERT(fldMypalaceListParam, unk16fc, 5884);
OFFSET_ASSERT(fldMypalaceListParam, startX, 5888);
OFFSET_ASSERT(fldMypalaceListParam, startY, 5892);
OFFSET_ASSERT(fldMypalaceListParam, scaleX, 5896);
OFFSET_ASSERT(fldMypalaceListParam, scaleY, 5900);
OFFSET_ASSERT(fldMypalaceListParam, endX, 5904);
OFFSET_ASSERT(fldMypalaceListParam, endY, 5908);
OFFSET_ASSERT(fldMypalaceListParam, offsetZ, 5912);
OFFSET_ASSERT(fldMypalaceListParam, color, 5916);
OFFSET_ASSERT(fldMypalaceListParam, unk1720, 5920);
OFFSET_ASSERT(fldMypalaceListParam, clipX, 7168);
OFFSET_ASSERT(fldMypalaceListParam, clipY, 7172);
OFFSET_ASSERT(fldMypalaceListParam, unk1c08, 7176);
OFFSET_ASSERT(fldMypalaceListParam, subColor, 7236);
OFFSET_ASSERT(fldMypalaceListParam, unk1c48, 7240);
OFFSET_ASSERT(fldMypalaceListParam, innerX, 7248);
OFFSET_ASSERT(fldMypalaceListParam, innerY, 7252);
OFFSET_ASSERT(fldMypalaceListParam, unk1c58, 7256);
OFFSET_ASSERT(fldMypalaceListParam, lineX, 7288);
OFFSET_ASSERT(fldMypalaceListParam, lineY, 7292);
OFFSET_ASSERT(fldMypalaceListParam, unk1c80, 7296);
OFFSET_ASSERT(fldMypalaceListParam, tailX, 7328);
OFFSET_ASSERT(fldMypalaceListParam, tailY, 7332);

/// Size 0x6F8.
typedef struct fldMypalaceListView_tag
{
    u8 unk0[8]; ///< 0x0
    s16 itemNum; ///< 0x8
    u8 unka[102]; ///< 0xA
    s64 pAnimEntryA; ///< 0x70
    s64 pAnimEntryB; ///< 0x78
    s64 pAnimEntryC; ///< 0x80
    s64 pAnimEntryD; ///< 0x88
    u8 unk90[8]; ///< 0x90
    s64 pAnimEntryE; ///< 0x98
    u8 unka0[1464]; ///< 0xA0
    s64 pListParam; ///< 0x658
    u8 unk660[84]; ///< 0x660
    f32 posX; ///< 0x6B4
    f32 posY; ///< 0x6B8
    f32 posZ; ///< 0x6BC
    f32 scaleX; ///< 0x6C0
    f32 scaleY; ///< 0x6C4
    f32 scaleZ; ///< 0x6C8
    f32 speedX; ///< 0x6CC
    f32 speedY; ///< 0x6D0
    f32 quadUv; ///< 0x6D4
    f32 unk6d8; ///< 0x6D8
    f32 unk6dc; ///< 0x6DC
    f32 unk6e0; ///< 0x6E0
    f32 unk6e4; ///< 0x6E4
    f32 unk6e8; ///< 0x6E8
    f32 unk6ec; ///< 0x6EC
    f32 unk6f0; ///< 0x6F0
    s32 quadParam; ///< 0x6F4
} fldMypalaceListView;
SIZE_ASSERT(fldMypalaceListView, 1784);
OFFSET_ASSERT(fldMypalaceListView, unk0, 0);
OFFSET_ASSERT(fldMypalaceListView, itemNum, 8);
OFFSET_ASSERT(fldMypalaceListView, unka, 10);
OFFSET_ASSERT(fldMypalaceListView, pAnimEntryA, 112);
OFFSET_ASSERT(fldMypalaceListView, pAnimEntryB, 120);
OFFSET_ASSERT(fldMypalaceListView, pAnimEntryC, 128);
OFFSET_ASSERT(fldMypalaceListView, pAnimEntryD, 136);
OFFSET_ASSERT(fldMypalaceListView, unk90, 144);
OFFSET_ASSERT(fldMypalaceListView, pAnimEntryE, 152);
OFFSET_ASSERT(fldMypalaceListView, unka0, 160);
OFFSET_ASSERT(fldMypalaceListView, pListParam, 1624);
OFFSET_ASSERT(fldMypalaceListView, unk660, 1632);
OFFSET_ASSERT(fldMypalaceListView, posX, 1716);
OFFSET_ASSERT(fldMypalaceListView, posY, 1720);
OFFSET_ASSERT(fldMypalaceListView, posZ, 1724);
OFFSET_ASSERT(fldMypalaceListView, scaleX, 1728);
OFFSET_ASSERT(fldMypalaceListView, scaleY, 1732);
OFFSET_ASSERT(fldMypalaceListView, scaleZ, 1736);
OFFSET_ASSERT(fldMypalaceListView, speedX, 1740);
OFFSET_ASSERT(fldMypalaceListView, speedY, 1744);
OFFSET_ASSERT(fldMypalaceListView, quadUv, 1748);
OFFSET_ASSERT(fldMypalaceListView, unk6d8, 1752);
OFFSET_ASSERT(fldMypalaceListView, unk6dc, 1756);
OFFSET_ASSERT(fldMypalaceListView, unk6e0, 1760);
OFFSET_ASSERT(fldMypalaceListView, unk6e4, 1764);
OFFSET_ASSERT(fldMypalaceListView, unk6e8, 1768);
OFFSET_ASSERT(fldMypalaceListView, unk6ec, 1772);
OFFSET_ASSERT(fldMypalaceListView, unk6f0, 1776);
OFFSET_ASSERT(fldMypalaceListView, quadParam, 1780);

/// Size 0x20.
typedef struct fldMypalaceMenuField_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldMypalaceMenuField;
SIZE_ASSERT(fldMypalaceMenuField, 32);
OFFSET_ASSERT(fldMypalaceMenuField, unk0, 0);
OFFSET_ASSERT(fldMypalaceMenuField, unk18, 24);

/// Size 0x8.
typedef struct fldMypalaceMenuFields_tag
{
    fldMypalaceMenuField *unk0; ///< 0x0
} fldMypalaceMenuFields;
SIZE_ASSERT(fldMypalaceMenuFields, 8);
OFFSET_ASSERT(fldMypalaceMenuFields, unk0, 0);

/// Size 0x20.
typedef struct fldMypalaceMenuOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pUpdateFunc; ///< 0x18
} fldMypalaceMenuOwnerSlot;
SIZE_ASSERT(fldMypalaceMenuOwnerSlot, 32);
OFFSET_ASSERT(fldMypalaceMenuOwnerSlot, unk0, 0);
OFFSET_ASSERT(fldMypalaceMenuOwnerSlot, pUpdateFunc, 24);

/// Size 0x20.
typedef struct fldMypalaceSoundViewerOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldMypalaceSoundViewerOwnerSlot;
SIZE_ASSERT(fldMypalaceSoundViewerOwnerSlot, 32);
OFFSET_ASSERT(fldMypalaceSoundViewerOwnerSlot, unk0, 0);
OFFSET_ASSERT(fldMypalaceSoundViewerOwnerSlot, unk18, 24);

/// Size 0x660.
typedef struct fldMypalaceSoundViewerParam_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[1606]; ///< 0x2
    s64 pBuf; ///< 0x648
    u8 unk650[8]; ///< 0x650
    s64 pBank; ///< 0x658
} fldMypalaceSoundViewerParam;
SIZE_ASSERT(fldMypalaceSoundViewerParam, 1632);
OFFSET_ASSERT(fldMypalaceSoundViewerParam, unk0, 0);
OFFSET_ASSERT(fldMypalaceSoundViewerParam, flags, 1);
OFFSET_ASSERT(fldMypalaceSoundViewerParam, unk2, 2);
OFFSET_ASSERT(fldMypalaceSoundViewerParam, pBuf, 1608);
OFFSET_ASSERT(fldMypalaceSoundViewerParam, unk650, 1616);
OFFSET_ASSERT(fldMypalaceSoundViewerParam, pBank, 1624);

/// Size 0x10.
typedef struct fldMypalaceSoundViewerPlayerSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fldMypalaceSoundViewerPlayerSlot;
SIZE_ASSERT(fldMypalaceSoundViewerPlayerSlot, 16);
OFFSET_ASSERT(fldMypalaceSoundViewerPlayerSlot, unk0, 0);
OFFSET_ASSERT(fldMypalaceSoundViewerPlayerSlot, unk8, 8);

/// Size 0x20.
typedef struct fldMypalaceSoundViewer_tag
{
    s64 slotId; ///< 0x0
    royalMypalaceSoundViewerOwner *pOwner; ///< 0x8
    s64 soundId; ///< 0x10
    royalMypalaceSoundViewerPlayer *pPlayer; ///< 0x18
} fldMypalaceSoundViewer;
SIZE_ASSERT(fldMypalaceSoundViewer, 32);
OFFSET_ASSERT(fldMypalaceSoundViewer, slotId, 0);
OFFSET_ASSERT(fldMypalaceSoundViewer, pOwner, 8);
OFFSET_ASSERT(fldMypalaceSoundViewer, soundId, 16);
OFFSET_ASSERT(fldMypalaceSoundViewer, pPlayer, 24);

/// Size 0x8.
typedef struct fldMypalaceViewValue_tag
{
    s16 flagIndex; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 stateIndex; ///< 0x4
    u8 unk6[2]; ///< 0x6
} fldMypalaceViewValue;
SIZE_ASSERT(fldMypalaceViewValue, 8);
OFFSET_ASSERT(fldMypalaceViewValue, flagIndex, 0);
OFFSET_ASSERT(fldMypalaceViewValue, unk2, 2);
OFFSET_ASSERT(fldMypalaceViewValue, stateIndex, 4);
OFFSET_ASSERT(fldMypalaceViewValue, unk6, 6);

/// Size 0x6B0.
typedef struct fldMypalaceView_tag
{
    s16 flags; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s16 mode; ///< 0x6
    u8 unk8[6]; ///< 0x8
    s16 cursor; ///< 0xE
    u8 unk10[8]; ///< 0x10
    s64 pIds; ///< 0x18
    s64 pRotation; ///< 0x20
    s64 pAnimIcon; ///< 0x28
    s64 pAnimBg; ///< 0x30
    s64 pAnimCursor; ///< 0x38
    s64 pAnimBtn; ///< 0x40
    s64 pAnimLabel; ///< 0x48
    s64 pAnimFrame; ///< 0x50
    s64 pAnimTitle; ///< 0x58
    s64 pAnimHelp; ///< 0x60
    s64 pAnimDesc; ///< 0x68
    s64 pAnimSub; ///< 0x70
    s64 pAnimList; ///< 0x78
    s64 pAnimScroll; ///< 0x80
    s64 pAnimFade; ///< 0x88
    s64 pAnimGlow; ///< 0x90
    u8 unk98[8]; ///< 0x98
    s64 pAnimPop; ///< 0xA0
    s64 pAnimPush; ///< 0xA8
    s64 pAnimSlide; ///< 0xB0
    s64 pAnimRoll; ///< 0xB8
    s64 pAnimWave; ///< 0xC0
    s64 pAnimSpin; ///< 0xC8
    s64 pAnimBlink; ///< 0xD0
    s64 pAnimPulse; ///< 0xD8
    s64 pAnimShake; ///< 0xE0
    s64 pAnimSettle; ///< 0xE8
    s64 pAnimBounce; ///< 0xF0
    s64 pAnimZoom; ///< 0xF8
    s64 pAnimPan; ///< 0x100
    s64 pAnimTilt; ///< 0x108
    s64 pAnimReveal; ///< 0x110
    s64 pAnimHide; ///< 0x118
    s64 pAnimEcho; ///< 0x120
    s64 pAnimTrail; ///< 0x128
    u8 unk130[8]; ///< 0x130
    s64 pAnimFlip; ///< 0x138
    s64 pAnimMorph; ///< 0x140
    s64 pAnimStretch; ///< 0x148
    u8 unk150[8]; ///< 0x150
    s64 pAnimDrop; ///< 0x158
    s64 pAnimLift; ///< 0x160
    s64 pAnimGlint; ///< 0x168
    u8 unk170[1224]; ///< 0x170
    s16 count; ///< 0x638
    u8 unk63a[6]; ///< 0x63A
    s64 pEntries; ///< 0x640
    u8 unk648[16]; ///< 0x648
    s64 pIconPos; ///< 0x658
    s64 numIcons; ///< 0x660
    s64 pIconRes; ///< 0x668
    s64 pBgRes; ///< 0x670
    s64 pTextRes; ///< 0x678
    s64 pBtnRes; ///< 0x680
    s64 pExtraRes; ///< 0x688
    s16 selIdx; ///< 0x690
    u8 unk692[2]; ///< 0x692
    u8 dofEnabled; ///< 0x694
    u8 unk695[3]; ///< 0x695
    f32 dofNearStart; ///< 0x698
    f32 dofNearEnd; ///< 0x69C
    f32 dofFarStart; ///< 0x6A0
    f32 dofFarEnd; ///< 0x6A4
    f32 dofBlurScale; ///< 0x6A8
    u8 pad_6ac[4]; ///< 0x6AC
} fldMypalaceView;
SIZE_ASSERT(fldMypalaceView, 1712);
OFFSET_ASSERT(fldMypalaceView, flags, 0);
OFFSET_ASSERT(fldMypalaceView, unk2, 2);
OFFSET_ASSERT(fldMypalaceView, mode, 6);
OFFSET_ASSERT(fldMypalaceView, unk8, 8);
OFFSET_ASSERT(fldMypalaceView, cursor, 14);
OFFSET_ASSERT(fldMypalaceView, unk10, 16);
OFFSET_ASSERT(fldMypalaceView, pIds, 24);
OFFSET_ASSERT(fldMypalaceView, pRotation, 32);
OFFSET_ASSERT(fldMypalaceView, pAnimIcon, 40);
OFFSET_ASSERT(fldMypalaceView, pAnimBg, 48);
OFFSET_ASSERT(fldMypalaceView, pAnimCursor, 56);
OFFSET_ASSERT(fldMypalaceView, pAnimBtn, 64);
OFFSET_ASSERT(fldMypalaceView, pAnimLabel, 72);
OFFSET_ASSERT(fldMypalaceView, pAnimFrame, 80);
OFFSET_ASSERT(fldMypalaceView, pAnimTitle, 88);
OFFSET_ASSERT(fldMypalaceView, pAnimHelp, 96);
OFFSET_ASSERT(fldMypalaceView, pAnimDesc, 104);
OFFSET_ASSERT(fldMypalaceView, pAnimSub, 112);
OFFSET_ASSERT(fldMypalaceView, pAnimList, 120);
OFFSET_ASSERT(fldMypalaceView, pAnimScroll, 128);
OFFSET_ASSERT(fldMypalaceView, pAnimFade, 136);
OFFSET_ASSERT(fldMypalaceView, pAnimGlow, 144);
OFFSET_ASSERT(fldMypalaceView, unk98, 152);
OFFSET_ASSERT(fldMypalaceView, pAnimPop, 160);
OFFSET_ASSERT(fldMypalaceView, pAnimPush, 168);
OFFSET_ASSERT(fldMypalaceView, pAnimSlide, 176);
OFFSET_ASSERT(fldMypalaceView, pAnimRoll, 184);
OFFSET_ASSERT(fldMypalaceView, pAnimWave, 192);
OFFSET_ASSERT(fldMypalaceView, pAnimSpin, 200);
OFFSET_ASSERT(fldMypalaceView, pAnimBlink, 208);
OFFSET_ASSERT(fldMypalaceView, pAnimPulse, 216);
OFFSET_ASSERT(fldMypalaceView, pAnimShake, 224);
OFFSET_ASSERT(fldMypalaceView, pAnimSettle, 232);
OFFSET_ASSERT(fldMypalaceView, pAnimBounce, 240);
OFFSET_ASSERT(fldMypalaceView, pAnimZoom, 248);
OFFSET_ASSERT(fldMypalaceView, pAnimPan, 256);
OFFSET_ASSERT(fldMypalaceView, pAnimTilt, 264);
OFFSET_ASSERT(fldMypalaceView, pAnimReveal, 272);
OFFSET_ASSERT(fldMypalaceView, pAnimHide, 280);
OFFSET_ASSERT(fldMypalaceView, pAnimEcho, 288);
OFFSET_ASSERT(fldMypalaceView, pAnimTrail, 296);
OFFSET_ASSERT(fldMypalaceView, unk130, 304);
OFFSET_ASSERT(fldMypalaceView, pAnimFlip, 312);
OFFSET_ASSERT(fldMypalaceView, pAnimMorph, 320);
OFFSET_ASSERT(fldMypalaceView, pAnimStretch, 328);
OFFSET_ASSERT(fldMypalaceView, unk150, 336);
OFFSET_ASSERT(fldMypalaceView, pAnimDrop, 344);
OFFSET_ASSERT(fldMypalaceView, pAnimLift, 352);
OFFSET_ASSERT(fldMypalaceView, pAnimGlint, 360);
OFFSET_ASSERT(fldMypalaceView, unk170, 368);
OFFSET_ASSERT(fldMypalaceView, count, 1592);
OFFSET_ASSERT(fldMypalaceView, unk63a, 1594);
OFFSET_ASSERT(fldMypalaceView, pEntries, 1600);
OFFSET_ASSERT(fldMypalaceView, unk648, 1608);
OFFSET_ASSERT(fldMypalaceView, pIconPos, 1624);
OFFSET_ASSERT(fldMypalaceView, numIcons, 1632);
OFFSET_ASSERT(fldMypalaceView, pIconRes, 1640);
OFFSET_ASSERT(fldMypalaceView, pBgRes, 1648);
OFFSET_ASSERT(fldMypalaceView, pTextRes, 1656);
OFFSET_ASSERT(fldMypalaceView, pBtnRes, 1664);
OFFSET_ASSERT(fldMypalaceView, pExtraRes, 1672);
OFFSET_ASSERT(fldMypalaceView, selIdx, 1680);
OFFSET_ASSERT(fldMypalaceView, unk692, 1682);
OFFSET_ASSERT(fldMypalaceView, dofEnabled, 1684);
OFFSET_ASSERT(fldMypalaceView, unk695, 1685);
OFFSET_ASSERT(fldMypalaceView, dofNearStart, 1688);
OFFSET_ASSERT(fldMypalaceView, dofNearEnd, 1692);
OFFSET_ASSERT(fldMypalaceView, dofFarStart, 1696);
OFFSET_ASSERT(fldMypalaceView, dofFarEnd, 1700);
OFFSET_ASSERT(fldMypalaceView, dofBlurScale, 1704);

/// Size 0x8.
typedef struct fldPanelBarWork_tag
{
    s16 colorSetIndex; ///< 0x0
    s16 slot; ///< 0x2
    s16 mode; ///< 0x4
    s16 flag; ///< 0x6
} fldPanelBarWork;
SIZE_ASSERT(fldPanelBarWork, 8);
OFFSET_ASSERT(fldPanelBarWork, colorSetIndex, 0);
OFFSET_ASSERT(fldPanelBarWork, slot, 2);
OFFSET_ASSERT(fldPanelBarWork, mode, 4);
OFFSET_ASSERT(fldPanelBarWork, flag, 6);

/// Size 0x11.
typedef struct fldRefEntryList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldRefEntryList;
SIZE_ASSERT(fldRefEntryList, 17);
OFFSET_ASSERT(fldRefEntryList, unk0, 0);
OFFSET_ASSERT(fldRefEntryList, unk10, 16);

/// Size 0x11.
typedef struct fldRefEntryObject_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldRefEntryObject;
SIZE_ASSERT(fldRefEntryObject, 17);
OFFSET_ASSERT(fldRefEntryObject, unk0, 0);
OFFSET_ASSERT(fldRefEntryObject, unk10, 16);

/// Size 0x58.
class royalMypalaceMenu
{
public:
    royalMypalaceMenuOwner *m_pOwner; ///< 0x8
    s64 m_pNode; ///< 0x10
    s64 m_pBackup; ///< 0x18
    s32 m_Flags; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    fldMypalaceMenuFields *m_pFields; ///< 0x28
    s64 m_pItem; ///< 0x30
    s64 m_pSprite; ///< 0x38
    s64 m_pFrame; ///< 0x40
    s64 m_pCursor; ///< 0x48
    s64 m_pTitle; ///< 0x50

    virtual ~royalMypalaceMenu();
};
SIZE_ASSERT(royalMypalaceMenu, 88);
OFFSET_ASSERT(royalMypalaceMenu, m_pOwner, 8);
OFFSET_ASSERT(royalMypalaceMenu, m_pNode, 16);
OFFSET_ASSERT(royalMypalaceMenu, m_pBackup, 24);
OFFSET_ASSERT(royalMypalaceMenu, m_Flags, 32);
OFFSET_ASSERT(royalMypalaceMenu, m_unk24, 36);
OFFSET_ASSERT(royalMypalaceMenu, m_pFields, 40);
OFFSET_ASSERT(royalMypalaceMenu, m_pItem, 48);
OFFSET_ASSERT(royalMypalaceMenu, m_pSprite, 56);
OFFSET_ASSERT(royalMypalaceMenu, m_pFrame, 64);
OFFSET_ASSERT(royalMypalaceMenu, m_pCursor, 72);
OFFSET_ASSERT(royalMypalaceMenu, m_pTitle, 80);

/// Size 0x8.
typedef struct royalMypalaceMenuOwner_tag
{
    fldMypalaceMenuOwnerSlot *pSlot; ///< 0x0
} royalMypalaceMenuOwner;
SIZE_ASSERT(royalMypalaceMenuOwner, 8);
OFFSET_ASSERT(royalMypalaceMenuOwner, pSlot, 0);

/// Size 0x8.
class royalMypalaceSoundViewer
{
public:
    virtual ~royalMypalaceSoundViewer();
    royalMypalaceSoundViewer(fclSoundViewerAllocator *a0);
};
SIZE_ASSERT(royalMypalaceSoundViewer, 8);

/// Size 0x8.
typedef struct royalMypalaceSoundViewerOwner_tag
{
    fldMypalaceSoundViewerOwnerSlot *unk0; ///< 0x0
} royalMypalaceSoundViewerOwner;
SIZE_ASSERT(royalMypalaceSoundViewerOwner, 8);
OFFSET_ASSERT(royalMypalaceSoundViewerOwner, unk0, 0);

/// Size 0x8.
typedef struct royalMypalaceSoundViewerPlayer_tag
{
    fldMypalaceSoundViewerPlayerSlot *unk0; ///< 0x0
} royalMypalaceSoundViewerPlayer;
SIZE_ASSERT(royalMypalaceSoundViewerPlayer, 8);
OFFSET_ASSERT(royalMypalaceSoundViewerPlayer, unk0, 0);

/// Size 0x660.
typedef struct subSoundViewerListWork_tag
{
    u8 unk0[8]; ///< 0x0
    s16 categoryIndex; ///< 0x8
    s16 trackIndex; ///< 0xA
    s16 scrollPos; ///< 0xC
    u8 unke[138]; ///< 0xE
    s64 unk98; ///< 0x98
    u8 unka0[144]; ///< 0xA0
    s64 unk130; ///< 0x130
    u8 unk138[24]; ///< 0x138
    s64 unk150; ///< 0x150
    u8 unk158[50]; ///< 0x158
    fclSkillEntryCompare entry; ///< 0x18A
    u8 unk192[1190]; ///< 0x192
    s16 trackCount; ///< 0x638
    u8 unk63a[6]; ///< 0x63A
    s64 pBgmTable; ///< 0x640
    u8 unk648[8]; ///< 0x648
    s64 unk650; ///< 0x650
    s64 unk658; ///< 0x658
} subSoundViewerListWork;
SIZE_ASSERT(subSoundViewerListWork, 1632);
OFFSET_ASSERT(subSoundViewerListWork, unk0, 0);
OFFSET_ASSERT(subSoundViewerListWork, categoryIndex, 8);
OFFSET_ASSERT(subSoundViewerListWork, trackIndex, 10);
OFFSET_ASSERT(subSoundViewerListWork, scrollPos, 12);
OFFSET_ASSERT(subSoundViewerListWork, unke, 14);
OFFSET_ASSERT(subSoundViewerListWork, unk98, 152);
OFFSET_ASSERT(subSoundViewerListWork, unka0, 160);
OFFSET_ASSERT(subSoundViewerListWork, unk130, 304);
OFFSET_ASSERT(subSoundViewerListWork, unk138, 312);
OFFSET_ASSERT(subSoundViewerListWork, unk150, 336);
OFFSET_ASSERT(subSoundViewerListWork, unk158, 344);
OFFSET_ASSERT(subSoundViewerListWork, entry, 394);
OFFSET_ASSERT(subSoundViewerListWork, unk192, 402);
OFFSET_ASSERT(subSoundViewerListWork, trackCount, 1592);
OFFSET_ASSERT(subSoundViewerListWork, unk63a, 1594);
OFFSET_ASSERT(subSoundViewerListWork, pBgmTable, 1600);
OFFSET_ASSERT(subSoundViewerListWork, unk648, 1608);
OFFSET_ASSERT(subSoundViewerListWork, unk650, 1616);
OFFSET_ASSERT(subSoundViewerListWork, unk658, 1624);

/// Size 0x640.
typedef struct subSoundViewerPageWork_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pObjLeft; ///< 0xA0
    s64 pObjCenter; ///< 0xA8
    s64 pObjRight; ///< 0xB0
    u8 unkb8[56]; ///< 0xB8
    cmpUiAnimObjectState *pObjStates[7]; ///< 0xF0
    s64 pObjTitle; ///< 0x128
    u8 unk130[8]; ///< 0x130
    s64 pIndexTable; ///< 0x138
    u8 unk140[8]; ///< 0x140
    s64 pObjIcon; ///< 0x148
    u8 unk150[1256]; ///< 0x150
    s16 itemCount; ///< 0x638
    u8 pad_63a[6]; ///< 0x63A
} subSoundViewerPageWork;
SIZE_ASSERT(subSoundViewerPageWork, 1600);
OFFSET_ASSERT(subSoundViewerPageWork, unk0, 0);
OFFSET_ASSERT(subSoundViewerPageWork, pObjLeft, 160);
OFFSET_ASSERT(subSoundViewerPageWork, pObjCenter, 168);
OFFSET_ASSERT(subSoundViewerPageWork, pObjRight, 176);
OFFSET_ASSERT(subSoundViewerPageWork, unkb8, 184);
OFFSET_ASSERT(subSoundViewerPageWork, pObjStates, 240);
OFFSET_ASSERT(subSoundViewerPageWork, pObjTitle, 296);
OFFSET_ASSERT(subSoundViewerPageWork, unk130, 304);
OFFSET_ASSERT(subSoundViewerPageWork, pIndexTable, 312);
OFFSET_ASSERT(subSoundViewerPageWork, unk140, 320);
OFFSET_ASSERT(subSoundViewerPageWork, pObjIcon, 328);
OFFSET_ASSERT(subSoundViewerPageWork, unk150, 336);
OFFSET_ASSERT(subSoundViewerPageWork, itemCount, 1592);

/// Size 0x660.
typedef struct subSoundViewerTrackWork_tag
{
    u8 unk0[12]; ///< 0x0
    s16 slotIdx; ///< 0xC
    u8 unke[298]; ///< 0xE
    s64 pNote; ///< 0x138
    u8 unk140[1272]; ///< 0x140
    s16 trackCount; ///< 0x638
    u8 unk63a[30]; ///< 0x63A
    s64 pLayout; ///< 0x658
} subSoundViewerTrackWork;
SIZE_ASSERT(subSoundViewerTrackWork, 1632);
OFFSET_ASSERT(subSoundViewerTrackWork, unk0, 0);
OFFSET_ASSERT(subSoundViewerTrackWork, slotIdx, 12);
OFFSET_ASSERT(subSoundViewerTrackWork, unke, 14);
OFFSET_ASSERT(subSoundViewerTrackWork, pNote, 312);
OFFSET_ASSERT(subSoundViewerTrackWork, unk140, 320);
OFFSET_ASSERT(subSoundViewerTrackWork, trackCount, 1592);
OFFSET_ASSERT(subSoundViewerTrackWork, unk63a, 1594);
OFFSET_ASSERT(subSoundViewerTrackWork, pLayout, 1624);

extern "C" {
void fldMypalaceViewDetachRes(appResrcUnit **ppRes);
void fldMypalaceViewAttachRes(appResrcUnit **ppRes);
s64 subMypalaceViewRefGetHandle(fclMypalaceViewRef *pRef);
s64 fldListNodeGetUnit(fldListNode *pNode);
s64 subMusicPlayerSetMode(fldDrawList *a0, u16 a1);
s64 subMusicPlayerInitListBindings(fldDrawList *a0);
s64 subMusicPlayerInitYesNoBindings(fldDrawList *a0);
s64 subMenuDraw(fldDrawList *a0);
void subMusicPlayerUpdateSelectColors(fclMusicPlayerSelectState *a0);
s64 fldSwitchBindingListAdd(void *a1, s64 a2, s64 a3);
s64 fldInputListInitMenu(fldDrawList *a0, s64 a1, s64 a2);
s64 fldInputListInitSlots(fldDrawList *a0, s64 a1, s64 a2);
s64 subSoundViewerResrcTaskUpdate(gfdTask *a0) HIDDEN;
s64 fldTaskDestroyFreeWork(gfdTask *a0) HIDDEN;
void subSoundViewerStart(void);
s64 subSoundViewerTaskUpdate(gfdTask *a0) HIDDEN;
s64 fldPanelSearchTaskDestroy(gfdTask *a0) HIDDEN;
s64 fclScript_START_SOUND_VIEWER(void);
void fldMypalaceViewInit(fldMypalaceView *a0, u16 a1);
void subSoundViewerCountTracks(fclSoundViewerCountWork *a0);
void subSoundViewerBuildTrackList(subSoundViewerListWork *a0);
void subSoundViewerPlaySelected(fclSoundViewerPlayWork *pWork);
s64 fldMypalaceDrawSoundViewer(s64 a1, fldMypalaceSoundViewerParam *a2) HIDDEN;
void subAreaParamInit(s64 a0, fldAreaParam *a1) HIDDEN;
void fldMypalaceResetUiAnim(fldMypalaceView *a0);
void fldMypalaceMakeRotation(s64 a1, s64 a2, s64 a3, s64 a4);
s32 subAreaListSort(utlListNodeWork_s *a1, u16 a2, s32 a3);
utlListNodeWork_s *subAreaListAdd(utlListNodeWork_s *result, s16 a1, s16 a3);
utlListNodeWork_s *subAreaListFind(utlListNodeWork_s *result);
utlListNodeWork_s *subSoundViewerPageEnter(subSoundViewerPageWork *a0, s16 a1);
utlListNodeWork_s *subSoundViewerNoteSpawn(subSoundViewerTrackWork *a0, s16 a1);
s64 subSoundViewerNoteLaunch(s64 a1);
void fldMypalaceDrawSoundQuadBlend(s64 a0, fldPanelBarWork *a1, fldPanelBarWork *a2, long double a3, long double a4, f32 a5);
void fldMypalaceDrawSoundQuad(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f64 a8, f64 a9);
s64 fldMypalaceDrawListView(fldMypalaceListView *a0, s64 a1, f32 a2, f32 a3);
void fldMypalaceDrawListEntry(fldMypalaceDrawView *a0, u16 a1, fldMypalaceDrawParam *a2, s64 a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8);
void fldMypalaceDrawListItem(f32 *a0, u8 a1, fldMypalaceListParam *a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void subAreaTick(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
extern s16 fldMypalaceSoundIds[4] HIDDEN;
extern fclMsPanelAnimTarget SUB_MUSIC_LIST_COLORS_A HIDDEN;
extern fclMsPanelAnimTarget SUB_MUSIC_LIST_COLORS_B HIDDEN;
extern fclMsPanelAnimTarget SUB_MUSIC_LIST_COLORS_C HIDDEN;
extern fclMsPanelAnimTarget SUB_MUSIC_LIST_COLORS_D HIDDEN;
extern f32 subImageViewerFadeC[8] HIDDEN;
extern s16 fldMypalaceEntryIndices[7] HIDDEN;
extern u32 fldMypalaceSoundParams[3] HIDDEN;
extern fldLayoutEntry fldMypalaceEntryLayout HIDDEN;
extern fldMypalaceViewValue fldMypalaceViewState HIDDEN;
extern s16 fldMypalaceImageIds[4] HIDDEN;
extern s16 fldMypalaceMenuIds[20] HIDDEN;
extern fldMypalaceViewValue fldMypalaceViewFlags HIDDEN;
extern s16 fldMypalaceFrameIds[36] HIDDEN;
extern void *fldMypalaceViewObject HIDDEN;
extern void *subSoundViewerTask HIDDEN;
extern void *subMusicPlayerYesEntryName HIDDEN;
extern void *subMusicPlayerYesEntryKeys HIDDEN;
extern void *subMusicPlayerNoEntryName HIDDEN;
extern void *subMusicPlayerNoEntryKeys HIDDEN;
extern void *subBindNameA HIDDEN;
extern void *subBindNameB HIDDEN;
extern void *subBindNameC HIDDEN;
extern void *subBindNameD HIDDEN;
}
