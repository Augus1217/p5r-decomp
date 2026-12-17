#pragma once

#include "types.h"
#include "forward.h"

struct fclMusicPlayerSelectState_tag
{
    u8 unk0[48];
    s64 pValueSetA;
    s64 pValueSetB;
    u8 unk40[16];
    s64 pMenu;
};
SIZE_ASSERT(fclMusicPlayerSelectState_tag, 88);
OFFSET_ASSERT(fclMusicPlayerSelectState_tag, unk0, 0);
OFFSET_ASSERT(fclMusicPlayerSelectState_tag, pValueSetA, 48);
OFFSET_ASSERT(fclMusicPlayerSelectState_tag, pValueSetB, 56);
OFFSET_ASSERT(fclMusicPlayerSelectState_tag, unk40, 64);
OFFSET_ASSERT(fclMusicPlayerSelectState_tag, pMenu, 80);

struct fclMypalaceViewRef_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(fclMypalaceViewRef_tag, 8);
OFFSET_ASSERT(fclMypalaceViewRef_tag, pVtbl, 0);

#ifdef __cplusplus
struct fclSoundViewerAllocator_tag
{
    virtual ~fclSoundViewerAllocator_tag();
};
#else
struct fclSoundViewerAllocator_tag
{
    fclSoundViewerAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fclSoundViewerAllocator_tag, 8);

struct fclSoundViewerAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(fclSoundViewerAllocator_tag *, s64, s64);
};
SIZE_ASSERT(fclSoundViewerAllocator_tag_vtbl, 24);
OFFSET_ASSERT(fclSoundViewerAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(fclSoundViewerAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(fclSoundViewerAllocator_tag_vtbl, vf2, 16);

struct fclSoundViewerCountWork_tag
{
    u8 unk0[376];
    s16 stateFlags;
    s16 count;
    s16 initFlag;
    s16 loopCount;
    s16 doneFlag;
    s16 repeatCount;
    s16 readyFlag;
    s16 skipCount;
    u8 unk188[1208];
    s64 pSoundTable;
};
SIZE_ASSERT(fclSoundViewerCountWork_tag, 1608);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, unk0, 0);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, stateFlags, 376);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, count, 378);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, initFlag, 380);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, loopCount, 382);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, doneFlag, 384);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, repeatCount, 386);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, readyFlag, 388);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, skipCount, 390);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, unk188, 392);
OFFSET_ASSERT(fclSoundViewerCountWork_tag, pSoundTable, 1600);

struct fclSoundViewerPlayWork_tag
{
    u8 unk0[10];
    s16 trackStart;
    s16 trackEnd;
    u8 unke[354];
    s64 pTrackData;
    u8 unk178[1224];
    s64 pBgmTable;
};
SIZE_ASSERT(fclSoundViewerPlayWork_tag, 1608);
OFFSET_ASSERT(fclSoundViewerPlayWork_tag, unk0, 0);
OFFSET_ASSERT(fclSoundViewerPlayWork_tag, trackStart, 10);
OFFSET_ASSERT(fclSoundViewerPlayWork_tag, trackEnd, 12);
OFFSET_ASSERT(fclSoundViewerPlayWork_tag, unke, 14);
OFFSET_ASSERT(fclSoundViewerPlayWork_tag, pTrackData, 368);
OFFSET_ASSERT(fclSoundViewerPlayWork_tag, unk178, 376);
OFFSET_ASSERT(fclSoundViewerPlayWork_tag, pBgmTable, 1600);

struct fldAreaParam_tag
{
    u8 unk0[1];
    u8 flags;
    u8 unk2[8];
    s16 rowDelta;
    s16 rowBase;
    u8 unke[346];
    s64 pFlags;
    u8 unk170[1240];
    s64 pPanel;
    s64 pStampPanel;
    s64 pSprite;
    u8 unk660[48];
    s16 panelId;
    u8 unk692[698];
    s32 drawFlags;
};
SIZE_ASSERT(fldAreaParam_tag, 2384);
OFFSET_ASSERT(fldAreaParam_tag, unk0, 0);
OFFSET_ASSERT(fldAreaParam_tag, flags, 1);
OFFSET_ASSERT(fldAreaParam_tag, unk2, 2);
OFFSET_ASSERT(fldAreaParam_tag, rowDelta, 10);
OFFSET_ASSERT(fldAreaParam_tag, rowBase, 12);
OFFSET_ASSERT(fldAreaParam_tag, unke, 14);
OFFSET_ASSERT(fldAreaParam_tag, pFlags, 360);
OFFSET_ASSERT(fldAreaParam_tag, unk170, 368);
OFFSET_ASSERT(fldAreaParam_tag, pPanel, 1608);
OFFSET_ASSERT(fldAreaParam_tag, pStampPanel, 1616);
OFFSET_ASSERT(fldAreaParam_tag, pSprite, 1624);
OFFSET_ASSERT(fldAreaParam_tag, unk660, 1632);
OFFSET_ASSERT(fldAreaParam_tag, panelId, 1680);
OFFSET_ASSERT(fldAreaParam_tag, unk692, 1682);
OFFSET_ASSERT(fldAreaParam_tag, drawFlags, 2380);

struct fldDrawListItem_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fldDrawListItem_tag, 24);
OFFSET_ASSERT(fldDrawListItem_tag, unk0, 0);
OFFSET_ASSERT(fldDrawListItem_tag, unk10, 16);

struct fldDrawListItems_tag
{
    fldDrawListItem_tag *unk0;
};
SIZE_ASSERT(fldDrawListItems_tag, 8);
OFFSET_ASSERT(fldDrawListItems_tag, unk0, 0);

struct fldDrawList_tag
{
    u8 unk0[8];
    fldDrawListItems_tag *pItems;
    s64 unk10;
    s64 unk18;
    u8 unk20[8];
    s64 unk28;
    s64 pRefFirst;
    s64 pRefSecond;
    s64 pSelectItems;
    fldRefEntryObject_tag *pEntryObj;
    fldRefEntryList_tag *pEntryList;
    s16 listKind;
    u8 pad_5a[6];
};
SIZE_ASSERT(fldDrawList_tag, 96);
OFFSET_ASSERT(fldDrawList_tag, unk0, 0);
OFFSET_ASSERT(fldDrawList_tag, pItems, 8);
OFFSET_ASSERT(fldDrawList_tag, unk10, 16);
OFFSET_ASSERT(fldDrawList_tag, unk18, 24);
OFFSET_ASSERT(fldDrawList_tag, unk20, 32);
OFFSET_ASSERT(fldDrawList_tag, unk28, 40);
OFFSET_ASSERT(fldDrawList_tag, pRefFirst, 48);
OFFSET_ASSERT(fldDrawList_tag, pRefSecond, 56);
OFFSET_ASSERT(fldDrawList_tag, pSelectItems, 64);
OFFSET_ASSERT(fldDrawList_tag, pEntryObj, 72);
OFFSET_ASSERT(fldDrawList_tag, pEntryList, 80);
OFFSET_ASSERT(fldDrawList_tag, listKind, 88);

struct fldMypalaceDrawParam_tag
{
    u8 unk0[6320];
    s32 drawMode;
    u8 unk18b4[4];
    f32 fromX;
    f32 fromY;
    f32 fromZ;
    f32 fromW;
    f32 toX;
    f32 toY;
    f32 toZ;
    s32 easeMode;
    u8 unk18d8[40];
    s32 baseMode;
    u8 unk1904[4];
    f32 baseX;
    f32 baseY;
    f32 baseZ;
    f32 baseW;
    f32 offX;
    f32 offY;
    f32 offZ;
    u8 unk1924[52];
    f32 rangeMinX;
    f32 rangeMinY;
    f32 cenX;
    f32 cenY;
    f32 rangeMaxX;
    f32 rangeMaxY;
    f32 cenZ;
    u8 unk1974[12];
    f32 boxMinX;
    f32 boxMinY;
    f32 boxCenX;
    f32 boxCenY;
    f32 boxMaxX;
    f32 boxMaxY;
    f32 boxCenZ;
    u8 unk199c[12];
    f32 dimMinX;
    f32 dimMinY;
    f32 dimX;
    f32 dimY;
    f32 dimMaxX;
    f32 dimMaxY;
    f32 dimZ;
    u8 unk19c4[812];
    f32 lerpFromX;
    f32 lerpFromY;
    u8 unk1cf8[16];
    f32 alpha;
    u8 unk1d0c[652];
    f32 lerpToX;
    f32 lerpToY;
};
SIZE_ASSERT(fldMypalaceDrawParam_tag, 8096);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, drawMode, 6320);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk18b4, 6324);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, fromX, 6328);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, fromY, 6332);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, fromZ, 6336);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, fromW, 6340);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, toX, 6344);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, toY, 6348);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, toZ, 6352);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, easeMode, 6356);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk18d8, 6360);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, baseMode, 6400);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk1904, 6404);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, baseX, 6408);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, baseY, 6412);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, baseZ, 6416);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, baseW, 6420);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, offX, 6424);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, offY, 6428);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, offZ, 6432);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk1924, 6436);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, rangeMinX, 6488);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, rangeMinY, 6492);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, cenX, 6496);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, cenY, 6500);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, rangeMaxX, 6504);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, rangeMaxY, 6508);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, cenZ, 6512);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk1974, 6516);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, boxMinX, 6528);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, boxMinY, 6532);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, boxCenX, 6536);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, boxCenY, 6540);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, boxMaxX, 6544);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, boxMaxY, 6548);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, boxCenZ, 6552);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk199c, 6556);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, dimMinX, 6568);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, dimMinY, 6572);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, dimX, 6576);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, dimY, 6580);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, dimMaxX, 6584);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, dimMaxY, 6588);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, dimZ, 6592);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk19c4, 6596);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, lerpFromX, 7408);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, lerpFromY, 7412);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk1cf8, 7416);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, alpha, 7432);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, unk1d0c, 7436);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, lerpToX, 8088);
OFFSET_ASSERT(fldMypalaceDrawParam_tag, lerpToY, 8092);

struct fldMypalaceDrawView_tag
{
    u8 unk0[10];
    s16 id;
    s16 index;
    u8 unke[298];
    s64 pAnimEntry;
    u8 unk140[16];
    s64 pAnimEntryAlt;
    u8 unk158[1272];
    s64 pSprWork;
};
SIZE_ASSERT(fldMypalaceDrawView_tag, 1624);
OFFSET_ASSERT(fldMypalaceDrawView_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceDrawView_tag, id, 10);
OFFSET_ASSERT(fldMypalaceDrawView_tag, index, 12);
OFFSET_ASSERT(fldMypalaceDrawView_tag, unke, 14);
OFFSET_ASSERT(fldMypalaceDrawView_tag, pAnimEntry, 312);
OFFSET_ASSERT(fldMypalaceDrawView_tag, unk140, 320);
OFFSET_ASSERT(fldMypalaceDrawView_tag, pAnimEntryAlt, 336);
OFFSET_ASSERT(fldMypalaceDrawView_tag, unk158, 344);
OFFSET_ASSERT(fldMypalaceDrawView_tag, pSprWork, 1616);

struct fldMypalaceListParam_tag
{
    u8 unk0[5880];
    s32 listMode;
    u8 unk16fc[4];
    f32 startX;
    f32 startY;
    f32 scaleX;
    f32 scaleY;
    f32 endX;
    f32 endY;
    f32 offsetZ;
    s32 color;
    u8 unk1720[1248];
    f32 clipX;
    f32 clipY;
    u8 unk1c08[60];
    s32 subColor;
    u8 unk1c48[8];
    f32 innerX;
    f32 innerY;
    u8 unk1c58[32];
    f32 lineX;
    f32 lineY;
    u8 unk1c80[32];
    f32 tailX;
    f32 tailY;
};
SIZE_ASSERT(fldMypalaceListParam_tag, 7336);
OFFSET_ASSERT(fldMypalaceListParam_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceListParam_tag, listMode, 5880);
OFFSET_ASSERT(fldMypalaceListParam_tag, unk16fc, 5884);
OFFSET_ASSERT(fldMypalaceListParam_tag, startX, 5888);
OFFSET_ASSERT(fldMypalaceListParam_tag, startY, 5892);
OFFSET_ASSERT(fldMypalaceListParam_tag, scaleX, 5896);
OFFSET_ASSERT(fldMypalaceListParam_tag, scaleY, 5900);
OFFSET_ASSERT(fldMypalaceListParam_tag, endX, 5904);
OFFSET_ASSERT(fldMypalaceListParam_tag, endY, 5908);
OFFSET_ASSERT(fldMypalaceListParam_tag, offsetZ, 5912);
OFFSET_ASSERT(fldMypalaceListParam_tag, color, 5916);
OFFSET_ASSERT(fldMypalaceListParam_tag, unk1720, 5920);
OFFSET_ASSERT(fldMypalaceListParam_tag, clipX, 7168);
OFFSET_ASSERT(fldMypalaceListParam_tag, clipY, 7172);
OFFSET_ASSERT(fldMypalaceListParam_tag, unk1c08, 7176);
OFFSET_ASSERT(fldMypalaceListParam_tag, subColor, 7236);
OFFSET_ASSERT(fldMypalaceListParam_tag, unk1c48, 7240);
OFFSET_ASSERT(fldMypalaceListParam_tag, innerX, 7248);
OFFSET_ASSERT(fldMypalaceListParam_tag, innerY, 7252);
OFFSET_ASSERT(fldMypalaceListParam_tag, unk1c58, 7256);
OFFSET_ASSERT(fldMypalaceListParam_tag, lineX, 7288);
OFFSET_ASSERT(fldMypalaceListParam_tag, lineY, 7292);
OFFSET_ASSERT(fldMypalaceListParam_tag, unk1c80, 7296);
OFFSET_ASSERT(fldMypalaceListParam_tag, tailX, 7328);
OFFSET_ASSERT(fldMypalaceListParam_tag, tailY, 7332);

struct fldMypalaceListView_tag
{
    u8 unk0[8];
    s16 itemNum;
    u8 unka[102];
    s64 pAnimEntryA;
    s64 pAnimEntryB;
    s64 pAnimEntryC;
    s64 pAnimEntryD;
    u8 unk90[8];
    s64 pAnimEntryE;
    u8 unka0[1464];
    s64 pListParam;
    u8 unk660[84];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 speedX;
    f32 speedY;
    f32 quadUv;
    f32 unk6d8;
    f32 unk6dc;
    f32 unk6e0;
    f32 unk6e4;
    f32 unk6e8;
    f32 unk6ec;
    f32 unk6f0;
    s32 quadParam;
};
SIZE_ASSERT(fldMypalaceListView_tag, 1784);
OFFSET_ASSERT(fldMypalaceListView_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceListView_tag, itemNum, 8);
OFFSET_ASSERT(fldMypalaceListView_tag, unka, 10);
OFFSET_ASSERT(fldMypalaceListView_tag, pAnimEntryA, 112);
OFFSET_ASSERT(fldMypalaceListView_tag, pAnimEntryB, 120);
OFFSET_ASSERT(fldMypalaceListView_tag, pAnimEntryC, 128);
OFFSET_ASSERT(fldMypalaceListView_tag, pAnimEntryD, 136);
OFFSET_ASSERT(fldMypalaceListView_tag, unk90, 144);
OFFSET_ASSERT(fldMypalaceListView_tag, pAnimEntryE, 152);
OFFSET_ASSERT(fldMypalaceListView_tag, unka0, 160);
OFFSET_ASSERT(fldMypalaceListView_tag, pListParam, 1624);
OFFSET_ASSERT(fldMypalaceListView_tag, unk660, 1632);
OFFSET_ASSERT(fldMypalaceListView_tag, posX, 1716);
OFFSET_ASSERT(fldMypalaceListView_tag, posY, 1720);
OFFSET_ASSERT(fldMypalaceListView_tag, posZ, 1724);
OFFSET_ASSERT(fldMypalaceListView_tag, scaleX, 1728);
OFFSET_ASSERT(fldMypalaceListView_tag, scaleY, 1732);
OFFSET_ASSERT(fldMypalaceListView_tag, scaleZ, 1736);
OFFSET_ASSERT(fldMypalaceListView_tag, speedX, 1740);
OFFSET_ASSERT(fldMypalaceListView_tag, speedY, 1744);
OFFSET_ASSERT(fldMypalaceListView_tag, quadUv, 1748);
OFFSET_ASSERT(fldMypalaceListView_tag, unk6d8, 1752);
OFFSET_ASSERT(fldMypalaceListView_tag, unk6dc, 1756);
OFFSET_ASSERT(fldMypalaceListView_tag, unk6e0, 1760);
OFFSET_ASSERT(fldMypalaceListView_tag, unk6e4, 1764);
OFFSET_ASSERT(fldMypalaceListView_tag, unk6e8, 1768);
OFFSET_ASSERT(fldMypalaceListView_tag, unk6ec, 1772);
OFFSET_ASSERT(fldMypalaceListView_tag, unk6f0, 1776);
OFFSET_ASSERT(fldMypalaceListView_tag, quadParam, 1780);

struct fldMypalaceMenuField_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldMypalaceMenuField_tag, 32);
OFFSET_ASSERT(fldMypalaceMenuField_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceMenuField_tag, unk18, 24);

struct fldMypalaceMenuFields_tag
{
    fldMypalaceMenuField_tag *unk0;
};
SIZE_ASSERT(fldMypalaceMenuFields_tag, 8);
OFFSET_ASSERT(fldMypalaceMenuFields_tag, unk0, 0);

struct fldMypalaceMenuOwnerSlot_tag
{
    u8 unk0[24];
    s64 pUpdateFunc;
};
SIZE_ASSERT(fldMypalaceMenuOwnerSlot_tag, 32);
OFFSET_ASSERT(fldMypalaceMenuOwnerSlot_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceMenuOwnerSlot_tag, pUpdateFunc, 24);

struct fldMypalaceSoundViewerOwnerSlot_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldMypalaceSoundViewerOwnerSlot_tag, 32);
OFFSET_ASSERT(fldMypalaceSoundViewerOwnerSlot_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceSoundViewerOwnerSlot_tag, unk18, 24);

struct fldMypalaceSoundViewerParam_tag
{
    u8 unk0[1];
    u8 flags;
    u8 unk2[1606];
    s64 pBuf;
    u8 unk650[8];
    s64 pBank;
};
SIZE_ASSERT(fldMypalaceSoundViewerParam_tag, 1632);
OFFSET_ASSERT(fldMypalaceSoundViewerParam_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceSoundViewerParam_tag, flags, 1);
OFFSET_ASSERT(fldMypalaceSoundViewerParam_tag, unk2, 2);
OFFSET_ASSERT(fldMypalaceSoundViewerParam_tag, pBuf, 1608);
OFFSET_ASSERT(fldMypalaceSoundViewerParam_tag, unk650, 1616);
OFFSET_ASSERT(fldMypalaceSoundViewerParam_tag, pBank, 1624);

struct fldMypalaceSoundViewerPlayerSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldMypalaceSoundViewerPlayerSlot_tag, 16);
OFFSET_ASSERT(fldMypalaceSoundViewerPlayerSlot_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceSoundViewerPlayerSlot_tag, unk8, 8);

struct fldMypalaceSoundViewer_tag
{
    s64 slotId;
    royalMypalaceSoundViewerOwner_tag *pOwner;
    s64 soundId;
    royalMypalaceSoundViewerPlayer_tag *pPlayer;
};
SIZE_ASSERT(fldMypalaceSoundViewer_tag, 32);
OFFSET_ASSERT(fldMypalaceSoundViewer_tag, slotId, 0);
OFFSET_ASSERT(fldMypalaceSoundViewer_tag, pOwner, 8);
OFFSET_ASSERT(fldMypalaceSoundViewer_tag, soundId, 16);
OFFSET_ASSERT(fldMypalaceSoundViewer_tag, pPlayer, 24);

struct fldMypalaceView_tag
{
    s16 flags;
    u8 unk2[4];
    s16 mode;
    u8 unk8[6];
    s16 cursor;
    u8 unk10[8];
    s64 pIds;
    s64 pRotation;
    s64 pAnimIcon;
    s64 pAnimBg;
    s64 pAnimCursor;
    s64 pAnimBtn;
    s64 pAnimLabel;
    s64 pAnimFrame;
    s64 pAnimTitle;
    s64 pAnimHelp;
    s64 pAnimDesc;
    s64 pAnimSub;
    s64 pAnimList;
    s64 pAnimScroll;
    s64 pAnimFade;
    s64 pAnimGlow;
    u8 unk98[8];
    s64 pAnimPop;
    s64 pAnimPush;
    s64 pAnimSlide;
    s64 pAnimRoll;
    s64 pAnimWave;
    s64 pAnimSpin;
    s64 pAnimBlink;
    s64 pAnimPulse;
    s64 pAnimShake;
    s64 pAnimSettle;
    s64 pAnimBounce;
    s64 pAnimZoom;
    s64 pAnimPan;
    s64 pAnimTilt;
    s64 pAnimReveal;
    s64 pAnimHide;
    s64 pAnimEcho;
    s64 pAnimTrail;
    u8 unk130[8];
    s64 pAnimFlip;
    s64 pAnimMorph;
    s64 pAnimStretch;
    u8 unk150[8];
    s64 pAnimDrop;
    s64 pAnimLift;
    s64 pAnimGlint;
    u8 unk170[1224];
    s16 count;
    u8 unk63a[6];
    s64 pEntries;
    u8 unk648[16];
    s64 pIconPos;
    s64 numIcons;
    s64 pIconRes;
    s64 pBgRes;
    s64 pTextRes;
    s64 pBtnRes;
    s64 pExtraRes;
    s16 selIdx;
    u8 unk692[2];
    u8 dofEnabled;
    u8 unk695[3];
    f32 dofNearStart;
    f32 dofNearEnd;
    f32 dofFarStart;
    f32 dofFarEnd;
    f32 dofBlurScale;
    u8 pad_6ac[4];
};
SIZE_ASSERT(fldMypalaceView_tag, 1712);
OFFSET_ASSERT(fldMypalaceView_tag, flags, 0);
OFFSET_ASSERT(fldMypalaceView_tag, unk2, 2);
OFFSET_ASSERT(fldMypalaceView_tag, mode, 6);
OFFSET_ASSERT(fldMypalaceView_tag, unk8, 8);
OFFSET_ASSERT(fldMypalaceView_tag, cursor, 14);
OFFSET_ASSERT(fldMypalaceView_tag, unk10, 16);
OFFSET_ASSERT(fldMypalaceView_tag, pIds, 24);
OFFSET_ASSERT(fldMypalaceView_tag, pRotation, 32);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimIcon, 40);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimBg, 48);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimCursor, 56);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimBtn, 64);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimLabel, 72);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimFrame, 80);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimTitle, 88);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimHelp, 96);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimDesc, 104);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimSub, 112);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimList, 120);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimScroll, 128);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimFade, 136);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimGlow, 144);
OFFSET_ASSERT(fldMypalaceView_tag, unk98, 152);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimPop, 160);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimPush, 168);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimSlide, 176);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimRoll, 184);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimWave, 192);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimSpin, 200);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimBlink, 208);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimPulse, 216);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimShake, 224);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimSettle, 232);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimBounce, 240);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimZoom, 248);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimPan, 256);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimTilt, 264);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimReveal, 272);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimHide, 280);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimEcho, 288);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimTrail, 296);
OFFSET_ASSERT(fldMypalaceView_tag, unk130, 304);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimFlip, 312);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimMorph, 320);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimStretch, 328);
OFFSET_ASSERT(fldMypalaceView_tag, unk150, 336);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimDrop, 344);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimLift, 352);
OFFSET_ASSERT(fldMypalaceView_tag, pAnimGlint, 360);
OFFSET_ASSERT(fldMypalaceView_tag, unk170, 368);
OFFSET_ASSERT(fldMypalaceView_tag, count, 1592);
OFFSET_ASSERT(fldMypalaceView_tag, unk63a, 1594);
OFFSET_ASSERT(fldMypalaceView_tag, pEntries, 1600);
OFFSET_ASSERT(fldMypalaceView_tag, unk648, 1608);
OFFSET_ASSERT(fldMypalaceView_tag, pIconPos, 1624);
OFFSET_ASSERT(fldMypalaceView_tag, numIcons, 1632);
OFFSET_ASSERT(fldMypalaceView_tag, pIconRes, 1640);
OFFSET_ASSERT(fldMypalaceView_tag, pBgRes, 1648);
OFFSET_ASSERT(fldMypalaceView_tag, pTextRes, 1656);
OFFSET_ASSERT(fldMypalaceView_tag, pBtnRes, 1664);
OFFSET_ASSERT(fldMypalaceView_tag, pExtraRes, 1672);
OFFSET_ASSERT(fldMypalaceView_tag, selIdx, 1680);
OFFSET_ASSERT(fldMypalaceView_tag, unk692, 1682);
OFFSET_ASSERT(fldMypalaceView_tag, dofEnabled, 1684);
OFFSET_ASSERT(fldMypalaceView_tag, unk695, 1685);
OFFSET_ASSERT(fldMypalaceView_tag, dofNearStart, 1688);
OFFSET_ASSERT(fldMypalaceView_tag, dofNearEnd, 1692);
OFFSET_ASSERT(fldMypalaceView_tag, dofFarStart, 1696);
OFFSET_ASSERT(fldMypalaceView_tag, dofFarEnd, 1700);
OFFSET_ASSERT(fldMypalaceView_tag, dofBlurScale, 1704);

struct fldPanelBarWork_tag
{
    u8 unk0[2];
    s16 slot;
    s16 mode;
    s16 flag;
};
SIZE_ASSERT(fldPanelBarWork_tag, 8);
OFFSET_ASSERT(fldPanelBarWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelBarWork_tag, slot, 2);
OFFSET_ASSERT(fldPanelBarWork_tag, mode, 4);
OFFSET_ASSERT(fldPanelBarWork_tag, flag, 6);

struct fldRefEntryList_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldRefEntryList_tag, 17);
OFFSET_ASSERT(fldRefEntryList_tag, unk0, 0);
OFFSET_ASSERT(fldRefEntryList_tag, unk10, 16);

struct fldRefEntryObject_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldRefEntryObject_tag, 17);
OFFSET_ASSERT(fldRefEntryObject_tag, unk0, 0);
OFFSET_ASSERT(fldRefEntryObject_tag, unk10, 16);

struct royalMypalaceMenu_fields
{
    royalMypalaceMenuOwner_tag *m_pOwner;
    s64 m_pNode;
    s64 m_pBackup;
    u8 m_unk20[8];
    fldMypalaceMenuFields_tag *m_pFields;
    s64 m_pItem;
    s64 m_pSprite;
    s64 m_pFrame;
    s64 m_pCursor;
    s64 m_pTitle;
};
SIZE_ASSERT(royalMypalaceMenu_fields, 80);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pOwner, 0);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pNode, 8);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pBackup, 16);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_unk20, 24);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pFields, 32);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pItem, 40);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pSprite, 48);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pFrame, 56);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pCursor, 64);
OFFSET_ASSERT(royalMypalaceMenu_fields, m_pTitle, 72);

#ifdef __cplusplus
struct royalMypalaceMenu
{
    royalMypalaceMenu_fields fields;
    virtual ~royalMypalaceMenu();
};
#else
struct royalMypalaceMenu
{
    royalMypalaceMenu_vtbl *__vftable;
    royalMypalaceMenu_fields fields;
};
#endif
SIZE_ASSERT(royalMypalaceMenu, 88);
OFFSET_ASSERT(royalMypalaceMenu, fields, 8);

struct royalMypalaceMenuOwner_tag
{
    fldMypalaceMenuOwnerSlot_tag *pSlot;
};
SIZE_ASSERT(royalMypalaceMenuOwner_tag, 8);
OFFSET_ASSERT(royalMypalaceMenuOwner_tag, pSlot, 0);

struct royalMypalaceMenu_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*dtor_del)(void);
};
SIZE_ASSERT(royalMypalaceMenu_vtbl, 16);
OFFSET_ASSERT(royalMypalaceMenu_vtbl, dtor, 0);
OFFSET_ASSERT(royalMypalaceMenu_vtbl, dtor_del, 8);

#ifdef __cplusplus
struct royalMypalaceSoundViewer
{
    virtual ~royalMypalaceSoundViewer();
    royalMypalaceSoundViewer(fclSoundViewerAllocator_tag*a0);
};
#else
struct royalMypalaceSoundViewer
{
    royalMypalaceSoundViewer_vtbl *__vftable;
};
#endif
SIZE_ASSERT(royalMypalaceSoundViewer, 8);

struct royalMypalaceSoundViewerOwner_tag
{
    fldMypalaceSoundViewerOwnerSlot_tag *unk0;
};
SIZE_ASSERT(royalMypalaceSoundViewerOwner_tag, 8);
OFFSET_ASSERT(royalMypalaceSoundViewerOwner_tag, unk0, 0);

struct royalMypalaceSoundViewerPlayer_tag
{
    fldMypalaceSoundViewerPlayerSlot_tag *unk0;
};
SIZE_ASSERT(royalMypalaceSoundViewerPlayer_tag, 8);
OFFSET_ASSERT(royalMypalaceSoundViewerPlayer_tag, unk0, 0);

struct royalMypalaceSoundViewer_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(royalMypalaceSoundViewer_vtbl, 16);
OFFSET_ASSERT(royalMypalaceSoundViewer_vtbl, dtor, 0);
OFFSET_ASSERT(royalMypalaceSoundViewer_vtbl, dtor_del, 8);

struct subSoundViewerListWork_tag
{
    u8 unk0[8];
    s16 categoryIndex;
    u8 unka[2];
    s16 scrollPos;
    u8 unke[138];
    s64 unk98;
    u8 unka0[144];
    s64 unk130;
    u8 unk138[24];
    s64 unk150;
    u8 unk158[1248];
    s16 trackCount;
    u8 unk63a[6];
    s64 pBgmTable;
    u8 unk648[8];
    s64 unk650;
    s64 unk658;
};
SIZE_ASSERT(subSoundViewerListWork_tag, 1632);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk0, 0);
OFFSET_ASSERT(subSoundViewerListWork_tag, categoryIndex, 8);
OFFSET_ASSERT(subSoundViewerListWork_tag, unka, 10);
OFFSET_ASSERT(subSoundViewerListWork_tag, scrollPos, 12);
OFFSET_ASSERT(subSoundViewerListWork_tag, unke, 14);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk98, 152);
OFFSET_ASSERT(subSoundViewerListWork_tag, unka0, 160);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk130, 304);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk138, 312);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk150, 336);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk158, 344);
OFFSET_ASSERT(subSoundViewerListWork_tag, trackCount, 1592);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk63a, 1594);
OFFSET_ASSERT(subSoundViewerListWork_tag, pBgmTable, 1600);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk648, 1608);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk650, 1616);
OFFSET_ASSERT(subSoundViewerListWork_tag, unk658, 1624);

struct subSoundViewerPageWork_tag
{
    u8 unk0[160];
    s64 pObjLeft;
    s64 pObjCenter;
    s64 pObjRight;
    u8 unkb8[112];
    s64 pObjTitle;
    u8 unk130[8];
    s64 pIndexTable;
    u8 unk140[8];
    s64 pObjIcon;
    u8 unk150[1256];
    s16 itemCount;
    u8 pad_63a[6];
};
SIZE_ASSERT(subSoundViewerPageWork_tag, 1600);
OFFSET_ASSERT(subSoundViewerPageWork_tag, unk0, 0);
OFFSET_ASSERT(subSoundViewerPageWork_tag, pObjLeft, 160);
OFFSET_ASSERT(subSoundViewerPageWork_tag, pObjCenter, 168);
OFFSET_ASSERT(subSoundViewerPageWork_tag, pObjRight, 176);
OFFSET_ASSERT(subSoundViewerPageWork_tag, unkb8, 184);
OFFSET_ASSERT(subSoundViewerPageWork_tag, pObjTitle, 296);
OFFSET_ASSERT(subSoundViewerPageWork_tag, unk130, 304);
OFFSET_ASSERT(subSoundViewerPageWork_tag, pIndexTable, 312);
OFFSET_ASSERT(subSoundViewerPageWork_tag, unk140, 320);
OFFSET_ASSERT(subSoundViewerPageWork_tag, pObjIcon, 328);
OFFSET_ASSERT(subSoundViewerPageWork_tag, unk150, 336);
OFFSET_ASSERT(subSoundViewerPageWork_tag, itemCount, 1592);

struct subSoundViewerTrackWork_tag
{
    u8 unk0[12];
    s16 slotIdx;
    u8 unke[298];
    s64 pNote;
    u8 unk140[1272];
    s16 trackCount;
    u8 unk63a[30];
    s64 pLayout;
};
SIZE_ASSERT(subSoundViewerTrackWork_tag, 1632);
OFFSET_ASSERT(subSoundViewerTrackWork_tag, unk0, 0);
OFFSET_ASSERT(subSoundViewerTrackWork_tag, slotIdx, 12);
OFFSET_ASSERT(subSoundViewerTrackWork_tag, unke, 14);
OFFSET_ASSERT(subSoundViewerTrackWork_tag, pNote, 312);
OFFSET_ASSERT(subSoundViewerTrackWork_tag, unk140, 320);
OFFSET_ASSERT(subSoundViewerTrackWork_tag, trackCount, 1592);
OFFSET_ASSERT(subSoundViewerTrackWork_tag, unk63a, 1594);
OFFSET_ASSERT(subSoundViewerTrackWork_tag, pLayout, 1624);

#ifdef __cplusplus
extern "C" {
#endif
void fldMypalaceViewDetachRes(appResrcUnit_tag **a1);
void fldMypalaceViewAttachRes(appResrcUnit_tag **a1);
s64 subMypalaceViewRefGetHandle(fclMypalaceViewRef_tag *a0);
s64 fldListNodeGetUnit(fldListNode_tag *a0);
s64 subMusicPlayerSetMode(fldDrawList_tag *a0, u16 a1);
s64 subMusicPlayerInitListBindings(fldDrawList_tag *a0);
s64 subMusicPlayerInitYesNoBindings(fldDrawList_tag *a0);
s64 subMenuDraw(fldDrawList_tag *a0);
void subMusicPlayerUpdateSelectColors(fclMusicPlayerSelectState_tag *a0);
s64 fldSwitchBindingListAdd(void *a1, s64 a1_, s64 a3);
s64 fldInputListInitMenu(fldDrawList_tag *a0, s64 a1, s64 a2);
s64 fldInputListInitSlots(fldDrawList_tag *a0, s64 a1, s64 a2);
s64 subSoundViewerResrcTaskUpdate(gfdTask_tag *a0);
s64 fldTaskDestroyFreeWork(gfdTask_tag *a0);
void subSoundViewerStart(void);
s64 subSoundViewerTaskUpdate(gfdTask_tag *a0);
s64 fldPanelSearchTaskDestroy(gfdTask_tag *a0);
s64 fclScript_START_SOUND_VIEWER(void);
void fldMypalaceViewInit(fldMypalaceView_tag *a0, u16 a1);
void subSoundViewerCountTracks(fclSoundViewerCountWork_tag *a0);
void subSoundViewerBuildTrackList(subSoundViewerListWork_tag *a0);
utlListNodeWork_s *subSoundViewerPlaySelected(fclSoundViewerPlayWork_tag *a0);
s64 fldMypalaceDrawSoundViewer(s64 a1, fldMypalaceSoundViewerParam_tag *a1_);
void subAreaParamInit(s64 a0, fldAreaParam_tag *a1);
void fldMypalaceResetUiAnim(fldMypalaceView_tag *a0);
void fldMypalaceMakeRotation(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 subAreaListSort(utlListNodeWork_s *a1, u16 a1_, s32 a3);
utlListNodeWork_s *subAreaListAdd(utlListNodeWork_s *result, s16 a1, s16 a3);
utlListNodeWork_s *subAreaListFind(utlListNodeWork_s *result);
utlListNodeWork_s *subSoundViewerPageEnter(subSoundViewerPageWork_tag *a0, s16 a1);
utlListNodeWork_s *subSoundViewerNoteSpawn(subSoundViewerTrackWork_tag *a0, s16 a1);
s64 subSoundViewerNoteLaunch(s64 a1);
void fldMypalaceDrawSoundQuadBlend(s64 a0, fldPanelBarWork_tag *a1, fldPanelBarWork_tag *a2, long double a3, long double a4, f32 a5);
void fldMypalaceDrawSoundQuad(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f64 a8, f64 a9);
s64 fldMypalaceDrawListView(fldMypalaceListView_tag *a0, s64 a1, f32 a2, f32 a3);
void fldMypalaceDrawListEntry(fldMypalaceDrawView_tag *a0, u16 a1, fldMypalaceDrawParam_tag *a2, s64 a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8);
void fldMypalaceDrawListItem(f32 *a0, u8 a1, fldMypalaceListParam_tag *a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void subAreaTick(s64 a1, s64 a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
#ifdef __cplusplus
}
#endif
