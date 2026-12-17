#pragma once

#include "types.h"
#include "forward.h"

struct cmpCampMainWork_tag
{
    u8 unk0[80];
    s64 pListMenuView;
};
SIZE_ASSERT(cmpCampMainWork_tag, 88);
OFFSET_ASSERT(cmpCampMainWork_tag, unk0, 0);
OFFSET_ASSERT(cmpCampMainWork_tag, pListMenuView, 80);

struct cmpEquipDetailWork_tag
{
    u8 unk0[12];
    s32 state;
    s32 flags;
    s32 cursor;
    s32 scroll;
    s32 count;
    u8 unk20[8];
    s64 pItem;
    s32 itemId;
    f32 posX;
    f32 posY;
    s32 particleParam;
    f32 unk40;
    u8 unk44[160];
    s32 unke4;
    s32 unke8;
    f32 unkec;
    f32 unkf0;
    f32 unkf4;
    s32 pending;
    f32 timer;
    f32 duration;
    f32 slideX;
    u8 unk108[504];
    f32 animTime;
    f32 animDuration;
    u8 unk308[8];
    f32 velY;
    u8 pad_314[4];
};
SIZE_ASSERT(cmpEquipDetailWork_tag, 792);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unk0, 0);
OFFSET_ASSERT(cmpEquipDetailWork_tag, state, 12);
OFFSET_ASSERT(cmpEquipDetailWork_tag, flags, 16);
OFFSET_ASSERT(cmpEquipDetailWork_tag, cursor, 20);
OFFSET_ASSERT(cmpEquipDetailWork_tag, scroll, 24);
OFFSET_ASSERT(cmpEquipDetailWork_tag, count, 28);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unk20, 32);
OFFSET_ASSERT(cmpEquipDetailWork_tag, pItem, 40);
OFFSET_ASSERT(cmpEquipDetailWork_tag, itemId, 48);
OFFSET_ASSERT(cmpEquipDetailWork_tag, posX, 52);
OFFSET_ASSERT(cmpEquipDetailWork_tag, posY, 56);
OFFSET_ASSERT(cmpEquipDetailWork_tag, particleParam, 60);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unk40, 64);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unk44, 68);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unke4, 228);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unke8, 232);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unkec, 236);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unkf0, 240);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unkf4, 244);
OFFSET_ASSERT(cmpEquipDetailWork_tag, pending, 248);
OFFSET_ASSERT(cmpEquipDetailWork_tag, timer, 252);
OFFSET_ASSERT(cmpEquipDetailWork_tag, duration, 256);
OFFSET_ASSERT(cmpEquipDetailWork_tag, slideX, 260);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unk108, 264);
OFFSET_ASSERT(cmpEquipDetailWork_tag, animTime, 768);
OFFSET_ASSERT(cmpEquipDetailWork_tag, animDuration, 772);
OFFSET_ASSERT(cmpEquipDetailWork_tag, unk308, 776);
OFFSET_ASSERT(cmpEquipDetailWork_tag, velY, 784);

struct cmpFloatItem_tag
{
    u8 unk0[36];
    s32 stateFlags;
    u8 unk28[8];
    f32 inDuration;
    f32 outDuration;
    u8 unk38[3592];
    s16 drawFlags;
    s16 drawMode;
    u8 unke44[36];
    s64 pMesh;
    s64 pNode;
    u8 unke78[208];
    f32 animPos;
    f32 animLimit;
    f32 animTarget;
    u8 unkf54[8];
    u8 pad_f5c[4];
};
SIZE_ASSERT(cmpFloatItem_tag, 3936);
OFFSET_ASSERT(cmpFloatItem_tag, unk0, 0);
OFFSET_ASSERT(cmpFloatItem_tag, stateFlags, 36);
OFFSET_ASSERT(cmpFloatItem_tag, unk28, 40);
OFFSET_ASSERT(cmpFloatItem_tag, inDuration, 48);
OFFSET_ASSERT(cmpFloatItem_tag, outDuration, 52);
OFFSET_ASSERT(cmpFloatItem_tag, unk38, 56);
OFFSET_ASSERT(cmpFloatItem_tag, drawFlags, 3648);
OFFSET_ASSERT(cmpFloatItem_tag, drawMode, 3650);
OFFSET_ASSERT(cmpFloatItem_tag, unke44, 3652);
OFFSET_ASSERT(cmpFloatItem_tag, pMesh, 3688);
OFFSET_ASSERT(cmpFloatItem_tag, pNode, 3696);
OFFSET_ASSERT(cmpFloatItem_tag, unke78, 3704);
OFFSET_ASSERT(cmpFloatItem_tag, animPos, 3912);
OFFSET_ASSERT(cmpFloatItem_tag, animLimit, 3916);
OFFSET_ASSERT(cmpFloatItem_tag, animTarget, 3920);
OFFSET_ASSERT(cmpFloatItem_tag, unkf54, 3924);

struct cmpListMenuViewHolderRef_tag
{
    u8 unk0[16];
    cmpRefCountedObject_tag *pObject;
};
SIZE_ASSERT(cmpListMenuViewHolderRef_tag, 24);
OFFSET_ASSERT(cmpListMenuViewHolderRef_tag, unk0, 0);
OFFSET_ASSERT(cmpListMenuViewHolderRef_tag, pObject, 16);

struct cmpListMenuViewHolder_tag
{
    u8 unk0[16];
    s64 pResult;
};
SIZE_ASSERT(cmpListMenuViewHolder_tag, 24);
OFFSET_ASSERT(cmpListMenuViewHolder_tag, unk0, 0);
OFFSET_ASSERT(cmpListMenuViewHolder_tag, pResult, 16);

struct cmpListMenuViewInit_tag
{
    u8 unk0[40];
    s32 itemCount;
    u8 unk2c[740];
};
SIZE_ASSERT(cmpListMenuViewInit_tag, 784);
OFFSET_ASSERT(cmpListMenuViewInit_tag, unk0, 0);
OFFSET_ASSERT(cmpListMenuViewInit_tag, itemCount, 40);
OFFSET_ASSERT(cmpListMenuViewInit_tag, unk2c, 44);

struct cmpListMenuWork_tag
{
    u8 unk0[32];
    s32 state;
    u8 unk24[4];
    s64 pItems;
    s32 itemCount;
    u8 unk34[204];
    s64 frameTimer;
    s64 pageTimer;
    s64 pSelected;
    s64 pHover;
    s64 scale;
    s32 alpha;
    u8 pad_12c[4];
    s64 fadeTimer;
    s64 slideTimer;
    s64 offsetScale;
    s64 moveScale;
    s32 isOpen;
    u8 pad_154[4];
    s64 cursorX;
    s64 cursorY;
    s64 viewScale;
    s32 ticks;
    u8 pad_174[4];
    s64 posX;
    s64 posY;
    s64 sizeX;
    s64 sizeY;
    s64 pAnim;
    s32 focusIdx;
    u8 pad_1a4[4];
    s64 pIcon;
    s64 pText;
    s64 pBg;
    s64 colorR;
    s32 colorG;
    u8 pad_1cc[4];
    s64 colorB;
    s64 colorA;
    s64 pListBox;
    s64 pScroll;
    s32 scrollMax;
    u8 pad_1f4[4];
    s64 scrollPos;
    s64 pCursor;
    s64 pPreview;
    s32 pDetail;
    u8 pad_214[4];
    s64 detailScale;
    s64 detailX;
    s64 detailY;
    s64 pTitle;
    s32 titleFlag;
    s32 unk220;
    s32 pageNo;
    u8 pad_244[4];
    s64 pageCount;
    s64 pNext;
    s64 pPrev;
    s32 unk240;
    s32 pageScale;
    s32 pageWeight;
    u8 pad_26c[4];
    s64 pCallback;
    s64 pUserData;
    s64 pOwner;
    s32 rowH;
    s32 rowW;
    s32 rowSpacing;
    u8 pad_294[4];
    s64 pRowBuf;
    s64 pColBuf;
    s64 pIconBuf;
    s32 boxW;
    s32 boxH;
    s32 boxVisible;
    u8 pad_2bc[4];
    s64 pBoxTex;
    s64 pBoxFrame;
    s64 boxX;
    s32 boxY;
    s32 boxScale;
    s32 boxAlpha;
    u8 pad_2e4[4];
    s64 pTooltip;
    s64 pHelp;
    s64 pHelpText;
    s32 helpIdx;
    s32 helpY;
    s32 helpFlag;
    u8 pad_30c[4];
    s64 pSound;
    s64 unk2e4;
    s64 unk2ec;
    s32 unk2f4;
    s32 unk2f8;
    s32 unk2fc;
    f32 unk300;
    f32 unk304;
    u8 pad_33c[4];
    s64 unk308;
    s32 unk310;
    u8 pad_34c[4];
};
SIZE_ASSERT(cmpListMenuWork_tag, 848);
OFFSET_ASSERT(cmpListMenuWork_tag, unk0, 0);
OFFSET_ASSERT(cmpListMenuWork_tag, state, 32);
OFFSET_ASSERT(cmpListMenuWork_tag, unk24, 36);
OFFSET_ASSERT(cmpListMenuWork_tag, pItems, 40);
OFFSET_ASSERT(cmpListMenuWork_tag, itemCount, 48);
OFFSET_ASSERT(cmpListMenuWork_tag, unk34, 52);
OFFSET_ASSERT(cmpListMenuWork_tag, frameTimer, 256);
OFFSET_ASSERT(cmpListMenuWork_tag, pageTimer, 264);
OFFSET_ASSERT(cmpListMenuWork_tag, pSelected, 272);
OFFSET_ASSERT(cmpListMenuWork_tag, pHover, 280);
OFFSET_ASSERT(cmpListMenuWork_tag, scale, 288);
OFFSET_ASSERT(cmpListMenuWork_tag, alpha, 296);
OFFSET_ASSERT(cmpListMenuWork_tag, fadeTimer, 304);
OFFSET_ASSERT(cmpListMenuWork_tag, slideTimer, 312);
OFFSET_ASSERT(cmpListMenuWork_tag, offsetScale, 320);
OFFSET_ASSERT(cmpListMenuWork_tag, moveScale, 328);
OFFSET_ASSERT(cmpListMenuWork_tag, isOpen, 336);
OFFSET_ASSERT(cmpListMenuWork_tag, cursorX, 344);
OFFSET_ASSERT(cmpListMenuWork_tag, cursorY, 352);
OFFSET_ASSERT(cmpListMenuWork_tag, viewScale, 360);
OFFSET_ASSERT(cmpListMenuWork_tag, ticks, 368);
OFFSET_ASSERT(cmpListMenuWork_tag, posX, 376);
OFFSET_ASSERT(cmpListMenuWork_tag, posY, 384);
OFFSET_ASSERT(cmpListMenuWork_tag, sizeX, 392);
OFFSET_ASSERT(cmpListMenuWork_tag, sizeY, 400);
OFFSET_ASSERT(cmpListMenuWork_tag, pAnim, 408);
OFFSET_ASSERT(cmpListMenuWork_tag, focusIdx, 416);
OFFSET_ASSERT(cmpListMenuWork_tag, pIcon, 424);
OFFSET_ASSERT(cmpListMenuWork_tag, pText, 432);
OFFSET_ASSERT(cmpListMenuWork_tag, pBg, 440);
OFFSET_ASSERT(cmpListMenuWork_tag, colorR, 448);
OFFSET_ASSERT(cmpListMenuWork_tag, colorG, 456);
OFFSET_ASSERT(cmpListMenuWork_tag, colorB, 464);
OFFSET_ASSERT(cmpListMenuWork_tag, colorA, 472);
OFFSET_ASSERT(cmpListMenuWork_tag, pListBox, 480);
OFFSET_ASSERT(cmpListMenuWork_tag, pScroll, 488);
OFFSET_ASSERT(cmpListMenuWork_tag, scrollMax, 496);
OFFSET_ASSERT(cmpListMenuWork_tag, scrollPos, 504);
OFFSET_ASSERT(cmpListMenuWork_tag, pCursor, 512);
OFFSET_ASSERT(cmpListMenuWork_tag, pPreview, 520);
OFFSET_ASSERT(cmpListMenuWork_tag, pDetail, 528);
OFFSET_ASSERT(cmpListMenuWork_tag, detailScale, 536);
OFFSET_ASSERT(cmpListMenuWork_tag, detailX, 544);
OFFSET_ASSERT(cmpListMenuWork_tag, detailY, 552);
OFFSET_ASSERT(cmpListMenuWork_tag, pTitle, 560);
OFFSET_ASSERT(cmpListMenuWork_tag, titleFlag, 568);
OFFSET_ASSERT(cmpListMenuWork_tag, unk220, 572);
OFFSET_ASSERT(cmpListMenuWork_tag, pageNo, 576);
OFFSET_ASSERT(cmpListMenuWork_tag, pageCount, 584);
OFFSET_ASSERT(cmpListMenuWork_tag, pNext, 592);
OFFSET_ASSERT(cmpListMenuWork_tag, pPrev, 600);
OFFSET_ASSERT(cmpListMenuWork_tag, unk240, 608);
OFFSET_ASSERT(cmpListMenuWork_tag, pageScale, 612);
OFFSET_ASSERT(cmpListMenuWork_tag, pageWeight, 616);
OFFSET_ASSERT(cmpListMenuWork_tag, pCallback, 624);
OFFSET_ASSERT(cmpListMenuWork_tag, pUserData, 632);
OFFSET_ASSERT(cmpListMenuWork_tag, pOwner, 640);
OFFSET_ASSERT(cmpListMenuWork_tag, rowH, 648);
OFFSET_ASSERT(cmpListMenuWork_tag, rowW, 652);
OFFSET_ASSERT(cmpListMenuWork_tag, rowSpacing, 656);
OFFSET_ASSERT(cmpListMenuWork_tag, pRowBuf, 664);
OFFSET_ASSERT(cmpListMenuWork_tag, pColBuf, 672);
OFFSET_ASSERT(cmpListMenuWork_tag, pIconBuf, 680);
OFFSET_ASSERT(cmpListMenuWork_tag, boxW, 688);
OFFSET_ASSERT(cmpListMenuWork_tag, boxH, 692);
OFFSET_ASSERT(cmpListMenuWork_tag, boxVisible, 696);
OFFSET_ASSERT(cmpListMenuWork_tag, pBoxTex, 704);
OFFSET_ASSERT(cmpListMenuWork_tag, pBoxFrame, 712);
OFFSET_ASSERT(cmpListMenuWork_tag, boxX, 720);
OFFSET_ASSERT(cmpListMenuWork_tag, boxY, 728);
OFFSET_ASSERT(cmpListMenuWork_tag, boxScale, 732);
OFFSET_ASSERT(cmpListMenuWork_tag, boxAlpha, 736);
OFFSET_ASSERT(cmpListMenuWork_tag, pTooltip, 744);
OFFSET_ASSERT(cmpListMenuWork_tag, pHelp, 752);
OFFSET_ASSERT(cmpListMenuWork_tag, pHelpText, 760);
OFFSET_ASSERT(cmpListMenuWork_tag, helpIdx, 768);
OFFSET_ASSERT(cmpListMenuWork_tag, helpY, 772);
OFFSET_ASSERT(cmpListMenuWork_tag, helpFlag, 776);
OFFSET_ASSERT(cmpListMenuWork_tag, pSound, 784);
OFFSET_ASSERT(cmpListMenuWork_tag, unk2e4, 792);
OFFSET_ASSERT(cmpListMenuWork_tag, unk2ec, 800);
OFFSET_ASSERT(cmpListMenuWork_tag, unk2f4, 808);
OFFSET_ASSERT(cmpListMenuWork_tag, unk2f8, 812);
OFFSET_ASSERT(cmpListMenuWork_tag, unk2fc, 816);
OFFSET_ASSERT(cmpListMenuWork_tag, unk300, 820);
OFFSET_ASSERT(cmpListMenuWork_tag, unk304, 824);
OFFSET_ASSERT(cmpListMenuWork_tag, unk308, 832);
OFFSET_ASSERT(cmpListMenuWork_tag, unk310, 840);

struct cmpRefCountedObject_tag
{
    u8 unk0[16];
    u8 isShared;
};
SIZE_ASSERT(cmpRefCountedObject_tag, 17);
OFFSET_ASSERT(cmpRefCountedObject_tag, unk0, 0);
OFFSET_ASSERT(cmpRefCountedObject_tag, isShared, 16);

struct cmpSeq_tag
{
    u8 state;
    u8 unk1[23];
    s32 menuId;
    u8 unk1c[8];
    s32 flags;
    u8 unk28[12];
    s32 frameNum;
    u8 unk38[128];
    s16 frame;
    u8 unkba[10];
    s16 maxFrame;
    u8 unkc6[2];
    s64 pMsgTask;
    f32 posX;
    f32 posY;
    f32 scaleX;
    f32 scaleY;
    f32 angle;
    f32 alpha;
    s32 active;
    u8 unkec[12];
    f32 time;
    u8 unkfc[376];
    u8 pad_274[4];
    s64 pivotX;
    f32 pivotY;
    f32 pivotZ;
    f32 speedX;
    f32 lerpRate;
    s32 stateFlags;
    s16 unk290;
    u8 unk292[4];
    s16 unk296;
    s16 index;
    u8 unk29a[2];
    s32 sizeX;
    u8 pad_2a4[4];
    s64 boundsA;
    s32 boundsB;
    u8 pad_2b4[4];
    s64 boundsC;
    s64 unk2b4;
    u8 unk2bc[20];
    s32 offsetA;
    s64 viewIdx;
    s64 scrollX;
    s16 scrollY;
    u8 unk2e6[2];
    s32 curveData;
    f32 unk2ec;
    f32 unk2f0;
    u8 unk2f4[2880];
    f32 meshWork;
    f32 unke38;
    f32 pTexture;
    u8 unke40[2];
    s16 unke42;
    u8 unke44[4];
    u8 pad_e54[4];
    s64 pMesh;
    s64 pMeshAlt;
    s64 pSceneMesh;
    s64 pNode;
    s64 effectSlot;
    s64 unke70;
    u8 unke78[224];
    s32 unkf58;
    u8 unkf5c[20];
};
SIZE_ASSERT(cmpSeq_tag, 3968);
OFFSET_ASSERT(cmpSeq_tag, state, 0);
OFFSET_ASSERT(cmpSeq_tag, unk1, 1);
OFFSET_ASSERT(cmpSeq_tag, menuId, 24);
OFFSET_ASSERT(cmpSeq_tag, unk1c, 28);
OFFSET_ASSERT(cmpSeq_tag, flags, 36);
OFFSET_ASSERT(cmpSeq_tag, unk28, 40);
OFFSET_ASSERT(cmpSeq_tag, frameNum, 52);
OFFSET_ASSERT(cmpSeq_tag, unk38, 56);
OFFSET_ASSERT(cmpSeq_tag, frame, 184);
OFFSET_ASSERT(cmpSeq_tag, unkba, 186);
OFFSET_ASSERT(cmpSeq_tag, maxFrame, 196);
OFFSET_ASSERT(cmpSeq_tag, unkc6, 198);
OFFSET_ASSERT(cmpSeq_tag, pMsgTask, 200);
OFFSET_ASSERT(cmpSeq_tag, posX, 208);
OFFSET_ASSERT(cmpSeq_tag, posY, 212);
OFFSET_ASSERT(cmpSeq_tag, scaleX, 216);
OFFSET_ASSERT(cmpSeq_tag, scaleY, 220);
OFFSET_ASSERT(cmpSeq_tag, angle, 224);
OFFSET_ASSERT(cmpSeq_tag, alpha, 228);
OFFSET_ASSERT(cmpSeq_tag, active, 232);
OFFSET_ASSERT(cmpSeq_tag, unkec, 236);
OFFSET_ASSERT(cmpSeq_tag, time, 248);
OFFSET_ASSERT(cmpSeq_tag, unkfc, 252);
OFFSET_ASSERT(cmpSeq_tag, pivotX, 632);
OFFSET_ASSERT(cmpSeq_tag, pivotY, 640);
OFFSET_ASSERT(cmpSeq_tag, pivotZ, 644);
OFFSET_ASSERT(cmpSeq_tag, speedX, 648);
OFFSET_ASSERT(cmpSeq_tag, lerpRate, 652);
OFFSET_ASSERT(cmpSeq_tag, stateFlags, 656);
OFFSET_ASSERT(cmpSeq_tag, unk290, 660);
OFFSET_ASSERT(cmpSeq_tag, unk292, 662);
OFFSET_ASSERT(cmpSeq_tag, unk296, 666);
OFFSET_ASSERT(cmpSeq_tag, index, 668);
OFFSET_ASSERT(cmpSeq_tag, unk29a, 670);
OFFSET_ASSERT(cmpSeq_tag, sizeX, 672);
OFFSET_ASSERT(cmpSeq_tag, boundsA, 680);
OFFSET_ASSERT(cmpSeq_tag, boundsB, 688);
OFFSET_ASSERT(cmpSeq_tag, boundsC, 696);
OFFSET_ASSERT(cmpSeq_tag, unk2b4, 704);
OFFSET_ASSERT(cmpSeq_tag, unk2bc, 712);
OFFSET_ASSERT(cmpSeq_tag, offsetA, 732);
OFFSET_ASSERT(cmpSeq_tag, viewIdx, 736);
OFFSET_ASSERT(cmpSeq_tag, scrollX, 744);
OFFSET_ASSERT(cmpSeq_tag, scrollY, 752);
OFFSET_ASSERT(cmpSeq_tag, unk2e6, 754);
OFFSET_ASSERT(cmpSeq_tag, curveData, 756);
OFFSET_ASSERT(cmpSeq_tag, unk2ec, 760);
OFFSET_ASSERT(cmpSeq_tag, unk2f0, 764);
OFFSET_ASSERT(cmpSeq_tag, unk2f4, 768);
OFFSET_ASSERT(cmpSeq_tag, meshWork, 3648);
OFFSET_ASSERT(cmpSeq_tag, unke38, 3652);
OFFSET_ASSERT(cmpSeq_tag, pTexture, 3656);
OFFSET_ASSERT(cmpSeq_tag, unke40, 3660);
OFFSET_ASSERT(cmpSeq_tag, unke42, 3662);
OFFSET_ASSERT(cmpSeq_tag, unke44, 3664);
OFFSET_ASSERT(cmpSeq_tag, pMesh, 3672);
OFFSET_ASSERT(cmpSeq_tag, pMeshAlt, 3680);
OFFSET_ASSERT(cmpSeq_tag, pSceneMesh, 3688);
OFFSET_ASSERT(cmpSeq_tag, pNode, 3696);
OFFSET_ASSERT(cmpSeq_tag, effectSlot, 3704);
OFFSET_ASSERT(cmpSeq_tag, unke70, 3712);
OFFSET_ASSERT(cmpSeq_tag, unke78, 3720);
OFFSET_ASSERT(cmpSeq_tag, unkf58, 3944);
OFFSET_ASSERT(cmpSeq_tag, unkf5c, 3948);

struct cmpSkillObjectAllocSlot_tag
{
    u8 unk0[24];
    s64 pFunc;
};
SIZE_ASSERT(cmpSkillObjectAllocSlot_tag, 32);
OFFSET_ASSERT(cmpSkillObjectAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpSkillObjectAllocSlot_tag, pFunc, 24);

struct cmpSkillObjectAllocator_tag
{
    cmpSkillObjectAllocSlot_tag *pSlot;
};
SIZE_ASSERT(cmpSkillObjectAllocator_tag, 8);
OFFSET_ASSERT(cmpSkillObjectAllocator_tag, pSlot, 0);

struct cmpSkillObjectWork_tag
{
    s64 pVtbl;
    cmpSkillObjectAllocator_tag *pAllocator;
    s64 pResult;
    void *pStateA;
    s64 pRefA;
    s64 countA;
    void *pStateB;
    s64 pRefB;
    s64 countB;
    void *pStateC;
    s64 pRefC;
    s64 countC;
    void *pStateD;
    s64 pRefD;
    s64 countD;
    void *pStateE;
    s64 pRefE;
    s64 countE;
    void *pStateF;
    s64 pRefF;
    s64 countF;
};
SIZE_ASSERT(cmpSkillObjectWork_tag, 168);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pVtbl, 0);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pAllocator, 8);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pResult, 16);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pStateA, 24);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pRefA, 32);
OFFSET_ASSERT(cmpSkillObjectWork_tag, countA, 40);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pStateB, 48);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pRefB, 56);
OFFSET_ASSERT(cmpSkillObjectWork_tag, countB, 64);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pStateC, 72);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pRefC, 80);
OFFSET_ASSERT(cmpSkillObjectWork_tag, countC, 88);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pStateD, 96);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pRefD, 104);
OFFSET_ASSERT(cmpSkillObjectWork_tag, countD, 112);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pStateE, 120);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pRefE, 128);
OFFSET_ASSERT(cmpSkillObjectWork_tag, countE, 136);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pStateF, 144);
OFFSET_ASSERT(cmpSkillObjectWork_tag, pRefF, 152);
OFFSET_ASSERT(cmpSkillObjectWork_tag, countF, 160);

struct cmpStatusDetailState_tag
{
    u8 unk0[64];
    s64 pValues;
};
SIZE_ASSERT(cmpStatusDetailState_tag, 72);
OFFSET_ASSERT(cmpStatusDetailState_tag, unk0, 0);
OFFSET_ASSERT(cmpStatusDetailState_tag, pValues, 64);

struct cmpSystemCursorWork_tag
{
    u8 unk0[196];
    s16 scrollDir;
    u8 unkc6[50];
    f32 scrollPos;
    s32 scrollParam;
    s32 unk100;
    u8 unk104[160];
    s32 unk1a4;
    s32 unk1a8;
    f32 unk1ac;
    f32 unk1b0;
    f32 unk1b4;
    u8 unk1b8[188];
    s32 state;
    f32 pickX;
    f32 pickY;
    f32 pickW;
    f32 pickH;
    f32 pickFrame;
    s32 ease;
    u8 unk290[2980];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
};
SIZE_ASSERT(cmpSystemCursorWork_tag, 3648);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemCursorWork_tag, scrollDir, 196);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unkc6, 198);
OFFSET_ASSERT(cmpSystemCursorWork_tag, scrollPos, 248);
OFFSET_ASSERT(cmpSystemCursorWork_tag, scrollParam, 252);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk100, 256);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk104, 260);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk1a4, 420);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk1a8, 424);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk1ac, 428);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk1b0, 432);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk1b4, 436);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk1b8, 440);
OFFSET_ASSERT(cmpSystemCursorWork_tag, state, 628);
OFFSET_ASSERT(cmpSystemCursorWork_tag, pickX, 632);
OFFSET_ASSERT(cmpSystemCursorWork_tag, pickY, 636);
OFFSET_ASSERT(cmpSystemCursorWork_tag, pickW, 640);
OFFSET_ASSERT(cmpSystemCursorWork_tag, pickH, 644);
OFFSET_ASSERT(cmpSystemCursorWork_tag, pickFrame, 648);
OFFSET_ASSERT(cmpSystemCursorWork_tag, ease, 652);
OFFSET_ASSERT(cmpSystemCursorWork_tag, unk290, 656);
OFFSET_ASSERT(cmpSystemCursorWork_tag, offsetX, 3636);
OFFSET_ASSERT(cmpSystemCursorWork_tag, offsetY, 3640);
OFFSET_ASSERT(cmpSystemCursorWork_tag, offsetZ, 3644);

struct cmpSystemSeqArgs_tag
{
    u8 unk0[64];
    s64 pHost;
};
SIZE_ASSERT(cmpSystemSeqArgs_tag, 72);
OFFSET_ASSERT(cmpSystemSeqArgs_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqArgs_tag, pHost, 64);

struct cmpSystemSeqFlagPair_tag
{
    u8 unk0[72];
    s64 pFlag;
};
SIZE_ASSERT(cmpSystemSeqFlagPair_tag, 80);
OFFSET_ASSERT(cmpSystemSeqFlagPair_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqFlagPair_tag, pFlag, 72);

struct cmpSystemSeqFlagSource_tag
{
    u8 unk0[72];
    s64 pFlag;
};
SIZE_ASSERT(cmpSystemSeqFlagSource_tag, 80);
OFFSET_ASSERT(cmpSystemSeqFlagSource_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqFlagSource_tag, pFlag, 72);

struct cmpSystemSeqMeshSet_tag
{
    u8 unk0[3664];
    s64 pMeshA;
    s64 pMeshB;
    s64 pMeshC;
};
SIZE_ASSERT(cmpSystemSeqMeshSet_tag, 3688);
OFFSET_ASSERT(cmpSystemSeqMeshSet_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqMeshSet_tag, pMeshA, 3664);
OFFSET_ASSERT(cmpSystemSeqMeshSet_tag, pMeshB, 3672);
OFFSET_ASSERT(cmpSystemSeqMeshSet_tag, pMeshC, 3680);

struct cmpSystemSeqOnceState_tag
{
    u8 unk0[28];
    s32 isDone;
};
SIZE_ASSERT(cmpSystemSeqOnceState_tag, 32);
OFFSET_ASSERT(cmpSystemSeqOnceState_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqOnceState_tag, isDone, 28);

struct cmpSystemSeqRefCopy_tag
{
    u8 unk0[16];
    cmpSystemSeqRefNode_tag *pNode;
};
SIZE_ASSERT(cmpSystemSeqRefCopy_tag, 24);
OFFSET_ASSERT(cmpSystemSeqRefCopy_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqRefCopy_tag, pNode, 16);

struct cmpSystemSeqRefHolder_tag
{
    u8 unk0[16];
    s64 pRef;
};
SIZE_ASSERT(cmpSystemSeqRefHolder_tag, 24);
OFFSET_ASSERT(cmpSystemSeqRefHolder_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqRefHolder_tag, pRef, 16);

struct cmpSystemSeqRefNode_tag
{
    u8 unk0[16];
    u8 hasNext;
};
SIZE_ASSERT(cmpSystemSeqRefNode_tag, 17);
OFFSET_ASSERT(cmpSystemSeqRefNode_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqRefNode_tag, hasNext, 16);

struct cmpSystemSeqStoryAllocSlot_tag
{
    u8 unk0[24];
    s64 allocFunc;
};
SIZE_ASSERT(cmpSystemSeqStoryAllocSlot_tag, 32);
OFFSET_ASSERT(cmpSystemSeqStoryAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqStoryAllocSlot_tag, allocFunc, 24);

struct cmpSystemSeqStoryAllocator_tag
{
    cmpSystemSeqStoryAllocSlot_tag *pSlot;
};
SIZE_ASSERT(cmpSystemSeqStoryAllocator_tag, 8);
OFFSET_ASSERT(cmpSystemSeqStoryAllocator_tag, pSlot, 0);

struct cmpSystemSeqStoryObject_tag
{
    s64 pDesc;
    cmpSystemSeqStoryAllocator_tag *pAllocator;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
};
SIZE_ASSERT(cmpSystemSeqStoryObject_tag, 40);
OFFSET_ASSERT(cmpSystemSeqStoryObject_tag, pDesc, 0);
OFFSET_ASSERT(cmpSystemSeqStoryObject_tag, pAllocator, 8);
OFFSET_ASSERT(cmpSystemSeqStoryObject_tag, pRefA, 16);
OFFSET_ASSERT(cmpSystemSeqStoryObject_tag, pRefB, 24);
OFFSET_ASSERT(cmpSystemSeqStoryObject_tag, pRefC, 32);

struct cmpSystemSeqSubState_tag
{
    u8 unk0[3648];
    s16 flags;
};
SIZE_ASSERT(cmpSystemSeqSubState_tag, 3650);
OFFSET_ASSERT(cmpSystemSeqSubState_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqSubState_tag, flags, 3648);

#ifdef __cplusplus
extern "C" {
#endif
void cmpSystemSeqStoryInit(cmpSystemSeqStoryObject_tag *a0, s64 a1);
u32 *cmpListMenuViewCreate(s64 *a0, cmpListMenuViewInit_tag *a1);
u32 *cmpListMenuViewRelease(cmpListMenuViewHolder_tag *a0);
s64 cmpListMenuViewGetRef(cmpListMenuViewHolderRef_tag *a0, u64 *a1);
s64 cmpListMenuGetTaskStatePtr(s64 a1);
s64 cmpSystemSeqStartStoryProc(gfdTask_tag *a1);
s64 cmpListMenuTaskUpdate(gfdTask_tag *a1);
s64 cmpSystemSeqStoryFinish(gfdTask_tag *a0);
s64 cmpSystemSeqGetFlagBit0(cmpSystemSeqFlagSource_tag *a0);
s64 cmpSystemSeqGetFlagBit1(cmpSystemSeqFlagPair_tag *a0);
s64 cmpSystemSeqHasFlaggedSlot(void);
s64 cmpListMenuItemsInit(cmpListMenuWork_tag *a0);
s64 cmpListMenuSetState(cmpListMenuWork_tag *a0, s32 a1);
s64 cmpListMenuStartOpen(cmpListMenuWork_tag *a0);
s64 cmpListMenuSetIndex(cmpListMenuWork_tag *a0, s32 a1, u32 a2);
s64 cmpListMenuIsEnabled(void);
void cmpFreeBuffer28(cmpListMenuWork_tag *a0);
s64 cmpListMenuSelectItemPlay(cmpListMenuWork_tag *a0);
s64 cmpListMenuCheckSelectDone(void);
s64 cmpListMenuSelectItemApply(cmpListMenuWork_tag *a0);
u32 *cmpSystemSeqStoryTaskDestroy(cmpSystemSeqStoryObject_tag *a0);
s64 cmpSystemSeqStoryTaskFree(cmpSystemSeqStoryObject_tag *a0);
s64 cmpSystemSeqStoryGetTypeInfo(void);
void cmpEquipDetailDraw(s64 a0, cmpEquipDetailWork_tag *a1);
s64 cmpListMenuUpdate(u32 *a0, u8 *a1, u32 *a2, cmpCampMainWork_tag *a3);
void cmpSkillObjectInit(cmpSkillObjectWork_tag *a0, s64 a1);
f32 *cmpSystemSeqGetSlotPosition(f32 *result, u32 a1, s32 *a3);
sprWork_s *cmpRootSystemMenuInit(cmpRootMenuHost_tag *a0, s32 *a1);
u32 *cmpSystemSeqDetachRef(cmpSystemSeqRefHolder_tag *a0);
s64 cmpSystemSeqRetainArgRef(cmpSystemSeqRefCopy_tag *a0, u64 *a1);
sprWork_s *cmpSystemSeqInit(cmpSeq_tag *a0, s32 a1, cmpSystemSeqArgs_tag *a2);
s64 cmpSeqSetState(cmpSeq_tag *a0, s32 a1);
s64 cmpSystemSetCursorIndex(cmpSystemCursorWork_tag *a0, s32 a1, s16 a2);
s64 cmpSystemSeqSetStateOnce(cmpSystemSeqOnceState_tag *a0);
s64 cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet_tag *a0);
s64 cmpSystemSeqPollSubState(cmpSystemSeqSubState_tag *a0);
void cmpFloatItemUpdate(cmpFloatItem_tag *a0);
void cmpStatusTabUpdate(cmpPersonaMouseWork_tag *a1);
bool cmpPersonaMouseWorkIsFinished(cmpPersonaMouseWork_tag *a1);
void cmpStatusDetailUpdate(cmpPersonaMouseWork_tag *a1, cmpStatusDetailState_tag *a1_);
#ifdef __cplusplus
}
#endif
