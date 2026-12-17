#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/gfdPrimitive.h"

struct _fclCaptureMaskWork_t
{
    s16 timer;
    s16 flag;
};
SIZE_ASSERT(_fclCaptureMaskWork_t, 4);
OFFSET_ASSERT(_fclCaptureMaskWork_t, timer, 0);
OFFSET_ASSERT(_fclCaptureMaskWork_t, flag, 2);

struct _fclMoneyState_t
{
    s16 num;
    s16 alpha;
    s16 timer;
    u8 IsVisible;
    u8 unk7[1];
};
SIZE_ASSERT(_fclMoneyState_t, 8);
OFFSET_ASSERT(_fclMoneyState_t, num, 0);
OFFSET_ASSERT(_fclMoneyState_t, alpha, 2);
OFFSET_ASSERT(_fclMoneyState_t, timer, 4);
OFFSET_ASSERT(_fclMoneyState_t, IsVisible, 6);
OFFSET_ASSERT(_fclMoneyState_t, unk7, 7);

struct _fclMoneyWork_t
{
    s16 type;
    _fclMoneyState_t money[7];
    u8 baseAlpha;
    u8 unk3b[1];
    s16 baseTimer;
    u8 unk3e[2];
    f32 baseScl;
    s16 alphaTimer;
    u8 rewordAlpha;
    u8 unk47[1];
    s16 rewordDelAlpha;
    u8 unk4a[2];
};
SIZE_ASSERT(_fclMoneyWork_t, 76);
OFFSET_ASSERT(_fclMoneyWork_t, type, 0);
OFFSET_ASSERT(_fclMoneyWork_t, money, 2);
OFFSET_ASSERT(_fclMoneyWork_t, baseAlpha, 58);
OFFSET_ASSERT(_fclMoneyWork_t, unk3b, 59);
OFFSET_ASSERT(_fclMoneyWork_t, baseTimer, 60);
OFFSET_ASSERT(_fclMoneyWork_t, unk3e, 62);
OFFSET_ASSERT(_fclMoneyWork_t, baseScl, 64);
OFFSET_ASSERT(_fclMoneyWork_t, alphaTimer, 68);
OFFSET_ASSERT(_fclMoneyWork_t, rewordAlpha, 70);
OFFSET_ASSERT(_fclMoneyWork_t, unk47, 71);
OFFSET_ASSERT(_fclMoneyWork_t, rewordDelAlpha, 72);
OFFSET_ASSERT(_fclMoneyWork_t, unk4a, 74);

struct _fclPriceWork_t
{
    _fclMoneyWork_t price;
};
SIZE_ASSERT(_fclPriceWork_t, 76);
OFFSET_ASSERT(_fclPriceWork_t, price, 0);

struct _fclWeaponBuyConfWork_t
{
    s16 timer;
    s16 flag;
    s16 selectTimer;
    s16 siteTimer;
    s16 siteMoveTimer;
    s16 prevCursol;
    gfdCommonVec2_tag shakePos;
    gfdCommonVec2_tag shakePosPrev;
    s16 shakeMoveTimerX;
    s16 shakeMoveTimerY;
};
SIZE_ASSERT(_fclWeaponBuyConfWork_t, 32);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, selectTimer, 4);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, siteTimer, 6);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, siteMoveTimer, 8);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, prevCursol, 10);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, shakePos, 12);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, shakePosPrev, 20);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, shakeMoveTimerX, 28);
OFFSET_ASSERT(_fclWeaponBuyConfWork_t, shakeMoveTimerY, 30);

struct _fclWeaponBuyWork_t
{
    s16 timer;
    s16 flag;
};
SIZE_ASSERT(_fclWeaponBuyWork_t, 4);
OFFSET_ASSERT(_fclWeaponBuyWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponBuyWork_t, flag, 2);

struct _fclWeaponEquipSellWork_t
{
    s16 timer;
    s16 flag;
    s16 selectTimer;
    s16 siteTimer;
    s16 siteMoveTimer;
    s16 prevCursol;
    gfdCommonVec2_tag shakePos;
    gfdCommonVec2_tag shakePosPrev;
    s16 shakeMoveTimerX;
    s16 shakeMoveTimerY;
    s16 prevSellCursol;
    u8 unk22[2];
};
SIZE_ASSERT(_fclWeaponEquipSellWork_t, 36);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, selectTimer, 4);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, siteTimer, 6);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, siteMoveTimer, 8);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, prevCursol, 10);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, shakePos, 12);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, shakePosPrev, 20);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, shakeMoveTimerX, 28);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, shakeMoveTimerY, 30);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, prevSellCursol, 32);
OFFSET_ASSERT(_fclWeaponEquipSellWork_t, unk22, 34);

struct _fclWeaponEquipWork_t
{
    s16 timer;
    s16 flag;
    s16 beforeID;
    s16 afterID;
    s16 selectTimer;
    s16 siteTimer;
    s16 siteMoveTimer;
    s16 prevCursol;
    gfdCommonVec2_tag shakePos;
    gfdCommonVec2_tag shakePosPrev;
    s16 shakeMoveTimerX;
    s16 shakeMoveTimerY;
};
SIZE_ASSERT(_fclWeaponEquipWork_t, 36);
OFFSET_ASSERT(_fclWeaponEquipWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponEquipWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponEquipWork_t, beforeID, 4);
OFFSET_ASSERT(_fclWeaponEquipWork_t, afterID, 6);
OFFSET_ASSERT(_fclWeaponEquipWork_t, selectTimer, 8);
OFFSET_ASSERT(_fclWeaponEquipWork_t, siteTimer, 10);
OFFSET_ASSERT(_fclWeaponEquipWork_t, siteMoveTimer, 12);
OFFSET_ASSERT(_fclWeaponEquipWork_t, prevCursol, 14);
OFFSET_ASSERT(_fclWeaponEquipWork_t, shakePos, 16);
OFFSET_ASSERT(_fclWeaponEquipWork_t, shakePosPrev, 24);
OFFSET_ASSERT(_fclWeaponEquipWork_t, shakeMoveTimerX, 32);
OFFSET_ASSERT(_fclWeaponEquipWork_t, shakeMoveTimerY, 34);

struct _fclWeaponGunSiteWork_t
{
    s16 timer;
    s16 flag;
    s16 wait_time;
    s16 max_time;
};
SIZE_ASSERT(_fclWeaponGunSiteWork_t, 8);
OFFSET_ASSERT(_fclWeaponGunSiteWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponGunSiteWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponGunSiteWork_t, wait_time, 4);
OFFSET_ASSERT(_fclWeaponGunSiteWork_t, max_time, 6);

struct _fclWeaponHelpMsgWork_t
{
    s16 timer;
};
SIZE_ASSERT(_fclWeaponHelpMsgWork_t, 2);
OFFSET_ASSERT(_fclWeaponHelpMsgWork_t, timer, 0);

struct _fclWeaponHelpWork_t
{
    s16 timer;
    s16 flag;
    s16 newTimer;
    s16 arrowUpTimer;
    s16 arrowDownTimer;
    s16 rotTimer;
    s16 turnOverTimer;
    s16 prevState;
    u8 turnFlag;
    u8 equipSellFlag;
    u8 prevEquipFlag;
    u8 unk13[1];
    s16 prevItemID;
    s16 arrowUpAnimTimer;
    s16 arrowDownAnimTimer;
};
SIZE_ASSERT(_fclWeaponHelpWork_t, 26);
OFFSET_ASSERT(_fclWeaponHelpWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponHelpWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponHelpWork_t, newTimer, 4);
OFFSET_ASSERT(_fclWeaponHelpWork_t, arrowUpTimer, 6);
OFFSET_ASSERT(_fclWeaponHelpWork_t, arrowDownTimer, 8);
OFFSET_ASSERT(_fclWeaponHelpWork_t, rotTimer, 10);
OFFSET_ASSERT(_fclWeaponHelpWork_t, turnOverTimer, 12);
OFFSET_ASSERT(_fclWeaponHelpWork_t, prevState, 14);
OFFSET_ASSERT(_fclWeaponHelpWork_t, turnFlag, 16);
OFFSET_ASSERT(_fclWeaponHelpWork_t, equipSellFlag, 17);
OFFSET_ASSERT(_fclWeaponHelpWork_t, prevEquipFlag, 18);
OFFSET_ASSERT(_fclWeaponHelpWork_t, unk13, 19);
OFFSET_ASSERT(_fclWeaponHelpWork_t, prevItemID, 20);
OFFSET_ASSERT(_fclWeaponHelpWork_t, arrowUpAnimTimer, 22);
OFFSET_ASSERT(_fclWeaponHelpWork_t, arrowDownAnimTimer, 24);

struct _fclWeaponItemBaseWork_t
{
    s16 timer;
    s16 flag;
};
SIZE_ASSERT(_fclWeaponItemBaseWork_t, 4);
OFFSET_ASSERT(_fclWeaponItemBaseWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponItemBaseWork_t, flag, 2);

struct _fclWeaponItemWork_t
{
    s16 timer;
    s16 flag;
    s16 newTimer;
    s16 flashTimer;
    u8 fontSetFlag[8];
    s16 fontSetTimer[8];
    s16 iconTimer;
    u8 unk22[2];
    f32 newIconRot[8];
    s16 prevPCID;
    s16 iconDirect;
    f32 r1IconRot;
    f32 l1IconRot;
    s16 lrIconTimer;
    u8 lrIconFlag;
    u8 unk53[1];
    s16 cursorTimer;
    s16 cursorAnimTimer;
    s16 prevCursor;
    s16 prevPosNum;
    s16 cursorDirect;
    s16 weaponState;
    s16 weaponStatePrev;
    s16 weaponStateRight;
    s16 weaponStateRightPrev;
    s16 itemIDPrev;
    s16 kepState;
    s16 selectedAlphaTimer;
    s16 blackRectTimer;
    s16 noSellTimer;
    u8 noSellAlpha;
    u8 unk71[3];
};
SIZE_ASSERT(_fclWeaponItemWork_t, 116);
OFFSET_ASSERT(_fclWeaponItemWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponItemWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponItemWork_t, newTimer, 4);
OFFSET_ASSERT(_fclWeaponItemWork_t, flashTimer, 6);
OFFSET_ASSERT(_fclWeaponItemWork_t, fontSetFlag, 8);
OFFSET_ASSERT(_fclWeaponItemWork_t, fontSetTimer, 16);
OFFSET_ASSERT(_fclWeaponItemWork_t, iconTimer, 32);
OFFSET_ASSERT(_fclWeaponItemWork_t, unk22, 34);
OFFSET_ASSERT(_fclWeaponItemWork_t, newIconRot, 36);
OFFSET_ASSERT(_fclWeaponItemWork_t, prevPCID, 68);
OFFSET_ASSERT(_fclWeaponItemWork_t, iconDirect, 70);
OFFSET_ASSERT(_fclWeaponItemWork_t, r1IconRot, 72);
OFFSET_ASSERT(_fclWeaponItemWork_t, l1IconRot, 76);
OFFSET_ASSERT(_fclWeaponItemWork_t, lrIconTimer, 80);
OFFSET_ASSERT(_fclWeaponItemWork_t, lrIconFlag, 82);
OFFSET_ASSERT(_fclWeaponItemWork_t, unk53, 83);
OFFSET_ASSERT(_fclWeaponItemWork_t, cursorTimer, 84);
OFFSET_ASSERT(_fclWeaponItemWork_t, cursorAnimTimer, 86);
OFFSET_ASSERT(_fclWeaponItemWork_t, prevCursor, 88);
OFFSET_ASSERT(_fclWeaponItemWork_t, prevPosNum, 90);
OFFSET_ASSERT(_fclWeaponItemWork_t, cursorDirect, 92);
OFFSET_ASSERT(_fclWeaponItemWork_t, weaponState, 94);
OFFSET_ASSERT(_fclWeaponItemWork_t, weaponStatePrev, 96);
OFFSET_ASSERT(_fclWeaponItemWork_t, weaponStateRight, 98);
OFFSET_ASSERT(_fclWeaponItemWork_t, weaponStateRightPrev, 100);
OFFSET_ASSERT(_fclWeaponItemWork_t, itemIDPrev, 102);
OFFSET_ASSERT(_fclWeaponItemWork_t, kepState, 104);
OFFSET_ASSERT(_fclWeaponItemWork_t, selectedAlphaTimer, 106);
OFFSET_ASSERT(_fclWeaponItemWork_t, blackRectTimer, 108);
OFFSET_ASSERT(_fclWeaponItemWork_t, noSellTimer, 110);
OFFSET_ASSERT(_fclWeaponItemWork_t, noSellAlpha, 112);
OFFSET_ASSERT(_fclWeaponItemWork_t, unk71, 113);

struct _fclWeaponKHelpWork_t
{
    s16 flag;
    s16 timer;
    s16 inType;
    s16 outType;
};
SIZE_ASSERT(_fclWeaponKHelpWork_t, 8);
OFFSET_ASSERT(_fclWeaponKHelpWork_t, flag, 0);
OFFSET_ASSERT(_fclWeaponKHelpWork_t, timer, 2);
OFFSET_ASSERT(_fclWeaponKHelpWork_t, inType, 4);
OFFSET_ASSERT(_fclWeaponKHelpWork_t, outType, 6);

struct _fclWeaponMembListWork_t
{
    s16 timer[4];
    u8 fontSetFlag[4];
    s16 flag;
};
SIZE_ASSERT(_fclWeaponMembListWork_t, 14);
OFFSET_ASSERT(_fclWeaponMembListWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponMembListWork_t, fontSetFlag, 8);
OFFSET_ASSERT(_fclWeaponMembListWork_t, flag, 12);

struct _fclwTagWork_t
{
    s16 posTimer;
    s16 waitPosTime;
    s16 maxPosTime;
    s16 rotTimer;
    s16 waitRotTime;
    s16 maxRotTime;
    s32 pMoveType;
    s32 rMoveType;
    f32 posRatio;
    f32 rot;
    f32 shadowRot;
    f32 stPosRatio;
    f32 stRot;
    f32 stShadowRot;
    f32 edPosRatio;
    f32 edRot;
    f32 edShadowRot;
    f32 fixPosRatio;
    f32 fixRot;
    s16 alTimer;
    s16 alMaxTime;
    f32 alpha;
    f32 stAlpha;
    f32 edAlpha;
};
SIZE_ASSERT(_fclwTagWork_t, 80);
OFFSET_ASSERT(_fclwTagWork_t, posTimer, 0);
OFFSET_ASSERT(_fclwTagWork_t, waitPosTime, 2);
OFFSET_ASSERT(_fclwTagWork_t, maxPosTime, 4);
OFFSET_ASSERT(_fclwTagWork_t, rotTimer, 6);
OFFSET_ASSERT(_fclwTagWork_t, waitRotTime, 8);
OFFSET_ASSERT(_fclwTagWork_t, maxRotTime, 10);
OFFSET_ASSERT(_fclwTagWork_t, pMoveType, 12);
OFFSET_ASSERT(_fclwTagWork_t, rMoveType, 16);
OFFSET_ASSERT(_fclwTagWork_t, posRatio, 20);
OFFSET_ASSERT(_fclwTagWork_t, rot, 24);
OFFSET_ASSERT(_fclwTagWork_t, shadowRot, 28);
OFFSET_ASSERT(_fclwTagWork_t, stPosRatio, 32);
OFFSET_ASSERT(_fclwTagWork_t, stRot, 36);
OFFSET_ASSERT(_fclwTagWork_t, stShadowRot, 40);
OFFSET_ASSERT(_fclwTagWork_t, edPosRatio, 44);
OFFSET_ASSERT(_fclwTagWork_t, edRot, 48);
OFFSET_ASSERT(_fclwTagWork_t, edShadowRot, 52);
OFFSET_ASSERT(_fclwTagWork_t, fixPosRatio, 56);
OFFSET_ASSERT(_fclwTagWork_t, fixRot, 60);
OFFSET_ASSERT(_fclwTagWork_t, alTimer, 64);
OFFSET_ASSERT(_fclwTagWork_t, alMaxTime, 66);
OFFSET_ASSERT(_fclwTagWork_t, alpha, 68);
OFFSET_ASSERT(_fclwTagWork_t, stAlpha, 72);
OFFSET_ASSERT(_fclwTagWork_t, edAlpha, 76);

struct _fclwChainWork_t
{
    gfdCommonVec2_tag contPoint[5];
};
SIZE_ASSERT(_fclwChainWork_t, 40);
OFFSET_ASSERT(_fclwChainWork_t, contPoint, 0);

struct _fclWeaponMembWork_t
{
    s16 flag;
    s16 timer;
    s16 cursor;
    u8 unk6[2];
    _fclwTagWork_t tag[10];
    _fclwChainWork_t chain;
};
SIZE_ASSERT(_fclWeaponMembWork_t, 848);
OFFSET_ASSERT(_fclWeaponMembWork_t, flag, 0);
OFFSET_ASSERT(_fclWeaponMembWork_t, timer, 2);
OFFSET_ASSERT(_fclWeaponMembWork_t, cursor, 4);
OFFSET_ASSERT(_fclWeaponMembWork_t, unk6, 6);
OFFSET_ASSERT(_fclWeaponMembWork_t, tag, 8);
OFFSET_ASSERT(_fclWeaponMembWork_t, chain, 808);

struct _fclWeaponMoneyWork_t
{
    s32 diff;
};
SIZE_ASSERT(_fclWeaponMoneyWork_t, 4);
OFFSET_ASSERT(_fclWeaponMoneyWork_t, diff, 0);

struct _fclWeaponOrnamentWork_t
{
    s16 flag;
    s16 timer;
};
SIZE_ASSERT(_fclWeaponOrnamentWork_t, 4);
OFFSET_ASSERT(_fclWeaponOrnamentWork_t, flag, 0);
OFFSET_ASSERT(_fclWeaponOrnamentWork_t, timer, 2);

struct _fclWeaponSellConfWork_t
{
    s16 timer;
    s16 flag;
    s16 selectTimer;
    s16 siteTimer;
    s16 siteMoveTimer;
    s16 prevCursol;
    gfdCommonVec2_tag shakePos;
    gfdCommonVec2_tag shakePosPrev;
    s16 shakeMoveTimerX;
    s16 shakeMoveTimerY;
    s16 prevSellCursol;
    u8 unk22[2];
};
SIZE_ASSERT(_fclWeaponSellConfWork_t, 36);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, selectTimer, 4);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, siteTimer, 6);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, siteMoveTimer, 8);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, prevCursol, 10);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, shakePos, 12);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, shakePosPrev, 20);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, shakeMoveTimerX, 28);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, shakeMoveTimerY, 30);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, prevSellCursol, 32);
OFFSET_ASSERT(_fclWeaponSellConfWork_t, unk22, 34);

struct _fclWeaponSellNumWork_t
{
    s16 timer;
    s16 flag;
    s16 maxNum;
    s16 itemID;
    s32 price;
    s16 arrowUpTimer;
    s16 arrowDownTimer;
    s16 prevSellNum;
    s16 sellNum;
    s16 arrowUpAnimTimer;
    s16 arrowDownAnimTimer;
};
SIZE_ASSERT(_fclWeaponSellNumWork_t, 24);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, maxNum, 4);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, itemID, 6);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, price, 8);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, arrowUpTimer, 12);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, arrowDownTimer, 14);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, prevSellNum, 16);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, sellNum, 18);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, arrowUpAnimTimer, 20);
OFFSET_ASSERT(_fclWeaponSellNumWork_t, arrowDownAnimTimer, 22);

struct _fclWeaponSellWork_t
{
    s16 timer;
    s16 flag;
    s16 cursor;
    s16 cursorTimer;
    s16 arrowTimer;
    u8 unka[2];
    _fclwTagWork_t tag[6];
    _fclwChainWork_t chain;
};
SIZE_ASSERT(_fclWeaponSellWork_t, 532);
OFFSET_ASSERT(_fclWeaponSellWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponSellWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponSellWork_t, cursor, 4);
OFFSET_ASSERT(_fclWeaponSellWork_t, cursorTimer, 6);
OFFSET_ASSERT(_fclWeaponSellWork_t, arrowTimer, 8);
OFFSET_ASSERT(_fclWeaponSellWork_t, unka, 10);
OFFSET_ASSERT(_fclWeaponSellWork_t, tag, 12);
OFFSET_ASSERT(_fclWeaponSellWork_t, chain, 492);

struct _fclWeaponTopTagWork_t
{
    s16 flag;
    u8 unk2[2];
    gfdCommonVec2_tag fadePos[5];
    s16 alphaTimer[5];
    s16 timer[5];
    gfdCommonVec2_tag pos[5];
    f32 rot[5];
    f32 shadowRot[5];
    f32 onRot[5];
    f32 offRot[5];
    gfdCommonVec2_tag tergetPos[5];
    gfdCommonVec2_tag shadowPos[5];
    gfdCommonVec2_tag NoEntryPos[5];
    f32 randRot[5];
    s16 baseSprNum[5];
    s16 rewordSprNum[5];
    gfdRGBA_tag rgba[5];
    gfdRGBA_tag cursorRgba[5];
    u8 fallFlag[5];
    u8 unk185[1];
    s16 fallTimer[5];
    f32 fallRate[5];
    s32 prevCursor;
    s32 prev;
    s32 state;
    u8 fallAll;
    u8 shadowStart;
    u8 firstDrawFlag;
    u8 unk1b3[1];
    s16 shadowTimer;
    u8 unk1b6[2];
};
SIZE_ASSERT(_fclWeaponTopTagWork_t, 440);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, flag, 0);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, unk2, 2);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, fadePos, 4);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, alphaTimer, 44);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, timer, 54);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, pos, 64);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, rot, 104);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, shadowRot, 124);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, onRot, 144);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, offRot, 164);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, tergetPos, 184);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, shadowPos, 224);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, NoEntryPos, 264);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, randRot, 304);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, baseSprNum, 324);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, rewordSprNum, 334);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, rgba, 344);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, cursorRgba, 364);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, fallFlag, 384);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, unk185, 389);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, fallTimer, 390);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, fallRate, 400);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, prevCursor, 420);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, prev, 424);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, state, 428);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, fallAll, 432);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, shadowStart, 433);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, firstDrawFlag, 434);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, unk1b3, 435);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, shadowTimer, 436);
OFFSET_ASSERT(_fclWeaponTopTagWork_t, unk1b6, 438);

struct _fclWeaponTopWork_t
{
    s16 timer;
    s16 flag;
    s16 cursor;
    s16 curTimer;
    f32 ofsY;
};
SIZE_ASSERT(_fclWeaponTopWork_t, 12);
OFFSET_ASSERT(_fclWeaponTopWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponTopWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponTopWork_t, cursor, 4);
OFFSET_ASSERT(_fclWeaponTopWork_t, curTimer, 6);
OFFSET_ASSERT(_fclWeaponTopWork_t, ofsY, 8);

struct _fclWeaponTurnOverWork_t
{
    s16 timer;
    s16 rectTimer;
    s16 turnOverEndTimer;
    s16 prevState;
    u8 turnFlag;
    u8 reDrawFlag;
    u8 drawTimeFlag;
    u8 equipSellAfter;
    u8 equipSellFlag;
    u8 unkd[1];
};
SIZE_ASSERT(_fclWeaponTurnOverWork_t, 14);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, rectTimer, 2);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, turnOverEndTimer, 4);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, prevState, 6);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, turnFlag, 8);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, reDrawFlag, 9);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, drawTimeFlag, 10);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, equipSellAfter, 11);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, equipSellFlag, 12);
OFFSET_ASSERT(_fclWeaponTurnOverWork_t, unkd, 13);

union _fclWeaponWork_t_18_u
{
    u8 b[85512];
    s16 h[42756];
};
SIZE_ASSERT(_fclWeaponWork_t_18_u, 85512);
OFFSET_ASSERT(_fclWeaponWork_t_18_u, b, 0);
OFFSET_ASSERT(_fclWeaponWork_t_18_u, h, 0);

struct _fclWeaponWork_t
{
    _fclWeaponWork_t_0_t *hShopBase;
    s32 flag;
    s16 reserve;
    u8 unke[2];
    void *pFieldTexture;
    _fclWeaponWork_t_18_u netWork;
    _fclWeaponMoneyWork_t moneyWork;
    _fclWeaponTopWork_t topWork;
    _fclWeaponItemBaseWork_t itemBaseWork;
    _fclWeaponItemWork_t itemWork;
    _fclWeaponMembWork_t membWork;
    _fclWeaponBuyWork_t buyWork;
    u8 buyNameWork[8];
    _fclWeaponSellWork_t sellWork;
    _fclWeaponSellNumWork_t sellNumWork;
    _fclWeaponHelpWork_t helpWork;
    u8 unk1544a[2];
    _fclWeaponEquipWork_t equipWork;
    _fclWeaponKHelpWork_t kHelpWork;
    _fclWeaponBuyConfWork_t buyConfWork;
    _fclWeaponTopTagWork_t topTagWork;
    _fclMoneyWork_t moneyDrawWork;
    u8 curtainWork[4];
    _fclWeaponMembListWork_t membListWork;
    u8 unk156ae[2];
    _fclPriceWork_t priceWork;
    _fclWeaponHelpMsgWork_t helpMsgWork;
    _fclWeaponTurnOverWork_t turnOverWork;
    _fclCaptureMaskWork_t captureMaskWork;
    _fclWeaponGunSiteWork_t gunSiteWork;
    _fclWeaponEquipSellWork_t equipSellWork;
    _fclWeaponSellConfWork_t sellConfWork;
    _fclWeaponOrnamentWork_t ornamentWork;
    u8 unk15764[4];
    u8 bgChangeWork[15536];
    u8 tornNetWork[4];
    u8 unk1941c[4];
    void *pOutTex;
    s64 pBgTex[4];
};
SIZE_ASSERT(_fclWeaponWork_t, 103496);
OFFSET_ASSERT(_fclWeaponWork_t, hShopBase, 0);
OFFSET_ASSERT(_fclWeaponWork_t, flag, 8);
OFFSET_ASSERT(_fclWeaponWork_t, reserve, 12);
OFFSET_ASSERT(_fclWeaponWork_t, unke, 14);
OFFSET_ASSERT(_fclWeaponWork_t, pFieldTexture, 16);
OFFSET_ASSERT(_fclWeaponWork_t, netWork, 24);
OFFSET_ASSERT(_fclWeaponWork_t, moneyWork, 85536);
OFFSET_ASSERT(_fclWeaponWork_t, topWork, 85540);
OFFSET_ASSERT(_fclWeaponWork_t, itemBaseWork, 85552);
OFFSET_ASSERT(_fclWeaponWork_t, itemWork, 85556);
OFFSET_ASSERT(_fclWeaponWork_t, membWork, 85672);
OFFSET_ASSERT(_fclWeaponWork_t, buyWork, 86520);
OFFSET_ASSERT(_fclWeaponWork_t, buyNameWork, 86524);
OFFSET_ASSERT(_fclWeaponWork_t, sellWork, 86532);
OFFSET_ASSERT(_fclWeaponWork_t, sellNumWork, 87064);
OFFSET_ASSERT(_fclWeaponWork_t, helpWork, 87088);
OFFSET_ASSERT(_fclWeaponWork_t, unk1544a, 87114);
OFFSET_ASSERT(_fclWeaponWork_t, equipWork, 87116);
OFFSET_ASSERT(_fclWeaponWork_t, kHelpWork, 87152);
OFFSET_ASSERT(_fclWeaponWork_t, buyConfWork, 87160);
OFFSET_ASSERT(_fclWeaponWork_t, topTagWork, 87192);
OFFSET_ASSERT(_fclWeaponWork_t, moneyDrawWork, 87632);
OFFSET_ASSERT(_fclWeaponWork_t, curtainWork, 87708);
OFFSET_ASSERT(_fclWeaponWork_t, membListWork, 87712);
OFFSET_ASSERT(_fclWeaponWork_t, unk156ae, 87726);
OFFSET_ASSERT(_fclWeaponWork_t, priceWork, 87728);
OFFSET_ASSERT(_fclWeaponWork_t, helpMsgWork, 87804);
OFFSET_ASSERT(_fclWeaponWork_t, turnOverWork, 87806);
OFFSET_ASSERT(_fclWeaponWork_t, captureMaskWork, 87820);
OFFSET_ASSERT(_fclWeaponWork_t, gunSiteWork, 87824);
OFFSET_ASSERT(_fclWeaponWork_t, equipSellWork, 87832);
OFFSET_ASSERT(_fclWeaponWork_t, sellConfWork, 87868);
OFFSET_ASSERT(_fclWeaponWork_t, ornamentWork, 87904);
OFFSET_ASSERT(_fclWeaponWork_t, unk15764, 87908);
OFFSET_ASSERT(_fclWeaponWork_t, bgChangeWork, 87912);
OFFSET_ASSERT(_fclWeaponWork_t, tornNetWork, 103448);
OFFSET_ASSERT(_fclWeaponWork_t, unk1941c, 103452);
OFFSET_ASSERT(_fclWeaponWork_t, pOutTex, 103456);
OFFSET_ASSERT(_fclWeaponWork_t, pBgTex, 103464);

struct _fclWeaponWork_t_0_t
{
    u8 unk0[72];
    _fclWeaponWork_t_0_t_48_t *pSubWork;
};
SIZE_ASSERT(_fclWeaponWork_t_0_t, 80);
OFFSET_ASSERT(_fclWeaponWork_t_0_t, unk0, 0);
OFFSET_ASSERT(_fclWeaponWork_t_0_t, pSubWork, 72);

struct _fclWeaponWork_t_0_t_48_t
{
    u8 unk0[476];
    s32 state;
};
SIZE_ASSERT(_fclWeaponWork_t_0_t_48_t, 480);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, unk0, 0);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, state, 476);

struct fclSplinePointList_tag
{
    f32 dX;
    f32 dY;
    f32 tanX;
    f32 tanY;
    f32 tanNextX;
    f32 tanNextY;
    f32 tanLastX;
    f32 tanLastY;
    f32 lastDX;
    f32 lastDY;
};
SIZE_ASSERT(fclSplinePointList_tag, 40);
OFFSET_ASSERT(fclSplinePointList_tag, dX, 0);
OFFSET_ASSERT(fclSplinePointList_tag, dY, 4);
OFFSET_ASSERT(fclSplinePointList_tag, tanX, 8);
OFFSET_ASSERT(fclSplinePointList_tag, tanY, 12);
OFFSET_ASSERT(fclSplinePointList_tag, tanNextX, 16);
OFFSET_ASSERT(fclSplinePointList_tag, tanNextY, 20);
OFFSET_ASSERT(fclSplinePointList_tag, tanLastX, 24);
OFFSET_ASSERT(fclSplinePointList_tag, tanLastY, 28);
OFFSET_ASSERT(fclSplinePointList_tag, lastDX, 32);
OFFSET_ASSERT(fclSplinePointList_tag, lastDY, 36);

struct fclSplineSegmentLengths_tag
{
    u8 unk0[4];
    f32 lenFirst;
    f32 lenSecond;
    f32 lenThird;
};
SIZE_ASSERT(fclSplineSegmentLengths_tag, 16);
OFFSET_ASSERT(fclSplineSegmentLengths_tag, unk0, 0);
OFFSET_ASSERT(fclSplineSegmentLengths_tag, lenFirst, 4);
OFFSET_ASSERT(fclSplineSegmentLengths_tag, lenSecond, 8);
OFFSET_ASSERT(fclSplineSegmentLengths_tag, lenThird, 12);

struct fclWeaponAnimArg_tag
{
    u8 unk0[72];
    s64 pShop;
};
SIZE_ASSERT(fclWeaponAnimArg_tag, 80);
OFFSET_ASSERT(fclWeaponAnimArg_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponAnimArg_tag, pShop, 72);

struct fclWeaponAnimLayoutWork_tag
{
    s16 layoutId;
    s16 stepIndex;
    s16 stepCount;
    u8 unk6[1290];
    s16 firstMode;
    u8 unk512[2];
    s32 firstAnimId;
    u8 unk518[4];
    s32 firstIsActive;
    u8 unk520[4];
    f32 firstPosX;
    s32 firstIsDone;
    f32 firstPosY;
    u8 unk530[640];
    s16 secondMode;
    u8 unk7b2[2];
    s32 secondAnimId;
    u8 unk7b8[4];
    s32 secondIsActive;
    u8 unk7c0[4];
    f32 secondPosX;
    s32 secondIsDone;
    f32 secondPosY;
    u8 unk7d0[640];
    s16 thirdMode;
    u8 unka52[2];
    s32 thirdAnimId;
    u8 unka58[4];
    s32 thirdIsActive;
    u8 unka60[4];
    f32 thirdPosX;
    s32 thirdIsDone;
    f32 thirdPosY;
    u8 unka70[752];
    s16 fourthMode;
    u8 unkd62[2];
    s32 fourthAnimId;
    u8 unkd68[4];
    s32 fourthIsActive;
    u8 unkd70[4];
    f32 fourthPosX;
    s32 fourthIsDone;
    f32 fourthPosY;
    u8 unkd80[640];
    s16 fifthMode;
    u8 unk1002[2];
    s32 fifthAnimId;
    u8 unk1008[4];
    s32 fifthIsActive;
    u8 unk1010[4];
    f32 fifthPosX;
    s32 fifthIsDone;
    f32 fifthPosY;
    u8 unk1020[696];
    s16 sixthMode;
    u8 unk12da[2];
    s32 sixthAnimId;
    u8 unk12e0[4];
    s32 sixthIsActive;
    u8 unk12e8[4];
    f32 sixthPosX;
    s32 sixthIsDone;
    f32 sixthPosY;
    u8 unk12f8[640];
    s16 seventhMode;
    u8 unk157a[2];
    s32 seventhAnimId;
    u8 unk1580[4];
    s32 seventhIsActive;
    u8 unk1588[4];
    f32 seventhPosX;
    s32 seventhIsDone;
    f32 seventhPosY;
    u8 unk1598[696];
    s16 eighthMode;
    u8 unk1852[2];
    s32 eighthAnimId;
    u8 unk1858[4];
    s32 eighthIsActive;
    u8 unk1860[4];
    f32 eighthPosX;
    s32 eighthIsDone;
    f32 eighthPosY;
    u8 unk1870[640];
    s16 ninthMode;
    u8 unk1af2[2];
    s32 ninthAnimId;
    u8 unk1af8[4];
    s32 ninthIsActive;
    u8 unk1b00[4];
    f32 ninthPosX;
    s32 ninthIsDone;
    f32 ninthPosY;
    u8 unk1b10[696];
    s16 tenthMode;
    u8 unk1dca[2];
    s32 tenthAnimId;
    u8 unk1dd0[4];
    s32 tenthIsActive;
    u8 unk1dd8[4];
    f32 tenthPosX;
    s32 tenthIsDone;
    f32 tenthPosY;
    u8 unk1de8[644];
    s32 eleventhAnimId;
    u8 unk2070[4];
    s32 eleventhIsActive;
    u8 unk2078[4];
    f32 eleventhPosX;
    s32 eleventhIsDone;
    f32 eleventhPosY;
    u8 unk2088[644];
    s32 twelfthAnimId;
    u8 unk2310[4];
    s32 twelfthIsActive;
    u8 unk2318[4];
    f32 twelfthPosX;
    s32 twelfthIsDone;
    f32 twelfthPosY;
    u8 unk2328[24];
    s64 pNetRippleUpdate;
};
SIZE_ASSERT(fclWeaponAnimLayoutWork_tag, 9032);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, layoutId, 0);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, stepIndex, 2);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, stepCount, 4);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk6, 6);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, firstMode, 1296);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk512, 1298);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, firstAnimId, 1300);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk518, 1304);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, firstIsActive, 1308);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk520, 1312);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, firstPosX, 1316);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, firstIsDone, 1320);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, firstPosY, 1324);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk530, 1328);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, secondMode, 1968);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk7b2, 1970);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, secondAnimId, 1972);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk7b8, 1976);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, secondIsActive, 1980);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk7c0, 1984);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, secondPosX, 1988);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, secondIsDone, 1992);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, secondPosY, 1996);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk7d0, 2000);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, thirdMode, 2640);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unka52, 2642);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, thirdAnimId, 2644);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unka58, 2648);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, thirdIsActive, 2652);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unka60, 2656);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, thirdPosX, 2660);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, thirdIsDone, 2664);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, thirdPosY, 2668);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unka70, 2672);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fourthMode, 3424);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unkd62, 3426);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fourthAnimId, 3428);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unkd68, 3432);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fourthIsActive, 3436);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unkd70, 3440);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fourthPosX, 3444);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fourthIsDone, 3448);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fourthPosY, 3452);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unkd80, 3456);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fifthMode, 4096);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1002, 4098);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fifthAnimId, 4100);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1008, 4104);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fifthIsActive, 4108);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1010, 4112);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fifthPosX, 4116);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fifthIsDone, 4120);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, fifthPosY, 4124);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1020, 4128);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, sixthMode, 4824);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk12da, 4826);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, sixthAnimId, 4828);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk12e0, 4832);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, sixthIsActive, 4836);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk12e8, 4840);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, sixthPosX, 4844);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, sixthIsDone, 4848);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, sixthPosY, 4852);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk12f8, 4856);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, seventhMode, 5496);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk157a, 5498);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, seventhAnimId, 5500);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1580, 5504);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, seventhIsActive, 5508);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1588, 5512);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, seventhPosX, 5516);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, seventhIsDone, 5520);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, seventhPosY, 5524);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1598, 5528);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eighthMode, 6224);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1852, 6226);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eighthAnimId, 6228);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1858, 6232);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eighthIsActive, 6236);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1860, 6240);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eighthPosX, 6244);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eighthIsDone, 6248);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eighthPosY, 6252);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1870, 6256);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, ninthMode, 6896);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1af2, 6898);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, ninthAnimId, 6900);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1af8, 6904);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, ninthIsActive, 6908);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1b00, 6912);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, ninthPosX, 6916);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, ninthIsDone, 6920);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, ninthPosY, 6924);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1b10, 6928);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, tenthMode, 7624);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1dca, 7626);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, tenthAnimId, 7628);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1dd0, 7632);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, tenthIsActive, 7636);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1dd8, 7640);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, tenthPosX, 7644);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, tenthIsDone, 7648);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, tenthPosY, 7652);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk1de8, 7656);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eleventhAnimId, 8300);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk2070, 8304);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eleventhIsActive, 8308);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk2078, 8312);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eleventhPosX, 8316);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eleventhIsDone, 8320);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, eleventhPosY, 8324);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk2088, 8328);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, twelfthAnimId, 8972);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk2310, 8976);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, twelfthIsActive, 8980);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk2318, 8984);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, twelfthPosX, 8988);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, twelfthIsDone, 8992);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, twelfthPosY, 8996);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, unk2328, 9000);
OFFSET_ASSERT(fclWeaponAnimLayoutWork_tag, pNetRippleUpdate, 9024);

struct fclWeaponAnimParam_tag
{
    s16 entryId;
    u8 unk2[14];
    s16 baseId;
    s16 startStep;
    s32 entryNum;
};
SIZE_ASSERT(fclWeaponAnimParam_tag, 24);
OFFSET_ASSERT(fclWeaponAnimParam_tag, entryId, 0);
OFFSET_ASSERT(fclWeaponAnimParam_tag, unk2, 2);
OFFSET_ASSERT(fclWeaponAnimParam_tag, baseId, 16);
OFFSET_ASSERT(fclWeaponAnimParam_tag, startStep, 18);
OFFSET_ASSERT(fclWeaponAnimParam_tag, entryNum, 20);

struct fclWeaponAnimSyncSelect_tag
{
    s64 pWork;
};
SIZE_ASSERT(fclWeaponAnimSyncSelect_tag, 8);
OFFSET_ASSERT(fclWeaponAnimSyncSelect_tag, pWork, 0);

struct fclWeaponAnimWork_tag
{
    s16 entryId;
    s16 baseId;
    s16 startStep;
    u8 unk6[9018];
    s64 pNetRippleStep;
};
SIZE_ASSERT(fclWeaponAnimWork_tag, 9032);
OFFSET_ASSERT(fclWeaponAnimWork_tag, entryId, 0);
OFFSET_ASSERT(fclWeaponAnimWork_tag, baseId, 2);
OFFSET_ASSERT(fclWeaponAnimWork_tag, startStep, 4);
OFFSET_ASSERT(fclWeaponAnimWork_tag, unk6, 6);
OFFSET_ASSERT(fclWeaponAnimWork_tag, pNetRippleStep, 9024);

struct fclWeaponButtonGuideWork_tag
{
    s64 pTask;
    _B6733AC314D88DA0C444A622E59D68DE flags;
    u8 unkc[98724];
    f32 timer;
    u8 unk181b4[4];
};
SIZE_ASSERT(fclWeaponButtonGuideWork_tag, 98744);
OFFSET_ASSERT(fclWeaponButtonGuideWork_tag, pTask, 0);
OFFSET_ASSERT(fclWeaponButtonGuideWork_tag, flags, 8);
OFFSET_ASSERT(fclWeaponButtonGuideWork_tag, unkc, 12);
OFFSET_ASSERT(fclWeaponButtonGuideWork_tag, timer, 98736);
OFFSET_ASSERT(fclWeaponButtonGuideWork_tag, unk181b4, 98740);

struct fclWeaponBuyWork_tag
{
    s64 pTask;
    _B6733AC314D88DA0C444A622E59D68DE flags;
    u8 unkc[98420];
    s16 cursor;
    u8 unk18082[6];
};
SIZE_ASSERT(fclWeaponBuyWork_tag, 98440);
OFFSET_ASSERT(fclWeaponBuyWork_tag, pTask, 0);
OFFSET_ASSERT(fclWeaponBuyWork_tag, flags, 8);
OFFSET_ASSERT(fclWeaponBuyWork_tag, unkc, 12);
OFFSET_ASSERT(fclWeaponBuyWork_tag, cursor, 98432);
OFFSET_ASSERT(fclWeaponBuyWork_tag, unk18082, 98434);

struct fclWeaponCameraState_tag
{
    u8 unk0[72];
    s64 pCameraWork;
};
SIZE_ASSERT(fclWeaponCameraState_tag, 80);
OFFSET_ASSERT(fclWeaponCameraState_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponCameraState_tag, pCameraWork, 72);

struct fclWeaponChainPointEntry_tag
{
    u8 unk0[48];
    f32 offset;
    s32 index;
};
SIZE_ASSERT(fclWeaponChainPointEntry_tag, 56);
OFFSET_ASSERT(fclWeaponChainPointEntry_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponChainPointEntry_tag, offset, 48);
OFFSET_ASSERT(fclWeaponChainPointEntry_tag, index, 52);

struct fclWeaponChainPos_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(fclWeaponChainPos_tag, 8);
OFFSET_ASSERT(fclWeaponChainPos_tag, x, 0);
OFFSET_ASSERT(fclWeaponChainPos_tag, y, 4);

struct fclWeaponChainWork_tag
{
    s64 pAnimView;
    u8 unk8[176];
    f32 timer;
    u8 unkbc[24];
    f32 posX;
    f32 posY;
    u8 pad_dc[4];
};
SIZE_ASSERT(fclWeaponChainWork_tag, 224);
OFFSET_ASSERT(fclWeaponChainWork_tag, pAnimView, 0);
OFFSET_ASSERT(fclWeaponChainWork_tag, unk8, 8);
OFFSET_ASSERT(fclWeaponChainWork_tag, timer, 184);
OFFSET_ASSERT(fclWeaponChainWork_tag, unkbc, 188);
OFFSET_ASSERT(fclWeaponChainWork_tag, posX, 212);
OFFSET_ASSERT(fclWeaponChainWork_tag, posY, 216);

struct fclWeaponCursorTask_tag
{
    s64 pState;
    s32 flags;
    u8 unkc[4];
};
SIZE_ASSERT(fclWeaponCursorTask_tag, 16);
OFFSET_ASSERT(fclWeaponCursorTask_tag, pState, 0);
OFFSET_ASSERT(fclWeaponCursorTask_tag, flags, 8);
OFFSET_ASSERT(fclWeaponCursorTask_tag, unkc, 12);

struct fclWeaponDigitsWork_tag
{
    u8 unk0[74];
    s16 unk4a;
    s16 unk4c;
    u8 unk4e[430];
    s16 unk1fc;
    u8 unk1fe[1914];
    s64 pSprWork;
    u8 unk980[32];
};
SIZE_ASSERT(fclWeaponDigitsWork_tag, 2464);
OFFSET_ASSERT(fclWeaponDigitsWork_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponDigitsWork_tag, unk4a, 74);
OFFSET_ASSERT(fclWeaponDigitsWork_tag, unk4c, 76);
OFFSET_ASSERT(fclWeaponDigitsWork_tag, unk4e, 78);
OFFSET_ASSERT(fclWeaponDigitsWork_tag, unk1fc, 508);
OFFSET_ASSERT(fclWeaponDigitsWork_tag, unk1fe, 510);
OFFSET_ASSERT(fclWeaponDigitsWork_tag, pSprWork, 2424);
OFFSET_ASSERT(fclWeaponDigitsWork_tag, unk980, 2432);

struct fclWeaponDrawContext_tag
{
    fclWeaponDrawParams_tag *pParams;
};
SIZE_ASSERT(fclWeaponDrawContext_tag, 8);
OFFSET_ASSERT(fclWeaponDrawContext_tag, pParams, 0);

struct fclWeaponDrawParams_tag
{
    u8 unk0[72];
    fclWeaponDrawShared_tag *pShared;
};
SIZE_ASSERT(fclWeaponDrawParams_tag, 80);
OFFSET_ASSERT(fclWeaponDrawParams_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponDrawParams_tag, pShared, 72);

struct fclWeaponDrawShared_tag
{
    u8 unk0[2424];
    fclWeaponDrawSlot_tag *unk978;
};
SIZE_ASSERT(fclWeaponDrawShared_tag, 2432);
OFFSET_ASSERT(fclWeaponDrawShared_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponDrawShared_tag, unk978, 2424);

struct fclWeaponDrawSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fclWeaponDrawSlot_tag, 16);
OFFSET_ASSERT(fclWeaponDrawSlot_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponDrawSlot_tag, unk8, 8);

struct fclWeaponDrawState_tag
{
    u8 unk0[8];
    s32 flags;
};
SIZE_ASSERT(fclWeaponDrawState_tag, 12);
OFFSET_ASSERT(fclWeaponDrawState_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponDrawState_tag, flags, 8);

struct fclWeaponEffectTask_tag
{
    s64 pMode;
    u8 unk8[3];
    u8 flags;
    u8 unkc[4];
};
SIZE_ASSERT(fclWeaponEffectTask_tag, 16);
OFFSET_ASSERT(fclWeaponEffectTask_tag, pMode, 0);
OFFSET_ASSERT(fclWeaponEffectTask_tag, unk8, 8);
OFFSET_ASSERT(fclWeaponEffectTask_tag, flags, 11);
OFFSET_ASSERT(fclWeaponEffectTask_tag, unkc, 12);

struct fclWeaponEffectWork_tag
{
    u8 unk0[160];
    f32 scale;
    f32 startVal;
    f32 endVal;
};
SIZE_ASSERT(fclWeaponEffectWork_tag, 172);
OFFSET_ASSERT(fclWeaponEffectWork_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponEffectWork_tag, scale, 160);
OFFSET_ASSERT(fclWeaponEffectWork_tag, startVal, 164);
OFFSET_ASSERT(fclWeaponEffectWork_tag, endVal, 168);

struct fclWeaponEquipWork_tag
{
    s64 pOwner;
    _B6733AC314D88DA0C444A622E59D68DE flags;
    u8 unkc[4];
};
SIZE_ASSERT(fclWeaponEquipWork_tag, 16);
OFFSET_ASSERT(fclWeaponEquipWork_tag, pOwner, 0);
OFFSET_ASSERT(fclWeaponEquipWork_tag, flags, 8);
OFFSET_ASSERT(fclWeaponEquipWork_tag, unkc, 12);

struct fclWeaponItemDrawParam_tag
{
    u8 unk0[72];
    s64 pAnimView;
};
SIZE_ASSERT(fclWeaponItemDrawParam_tag, 80);
OFFSET_ASSERT(fclWeaponItemDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponItemDrawParam_tag, pAnimView, 72);

struct fclWeaponItemDrawWork_tag
{
    fclWeaponItemDrawParam_tag *pParam;
    u8 unk8[3];
    u8 flags;
    u8 unkc[95712];
    f32 timer;
    s16 stateBits;
    u8 unk175f2[22630];
    u8 phase;
    u8 unk1ce59[7];
};
SIZE_ASSERT(fclWeaponItemDrawWork_tag, 118368);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, pParam, 0);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, unk8, 8);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, flags, 11);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, unkc, 12);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, timer, 95724);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, stateBits, 95728);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, unk175f2, 95730);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, phase, 118360);
OFFSET_ASSERT(fclWeaponItemDrawWork_tag, unk1ce59, 118361);

struct fclWeaponLayoutTask_tag
{
    s64 pWork;
};
SIZE_ASSERT(fclWeaponLayoutTask_tag, 8);
OFFSET_ASSERT(fclWeaponLayoutTask_tag, pWork, 0);

struct fclWeaponListCursorExt_tag
{
    u8 unk0[72];
    fclWeaponMenuListState_tag *pMenuState;
};
SIZE_ASSERT(fclWeaponListCursorExt_tag, 80);
OFFSET_ASSERT(fclWeaponListCursorExt_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponListCursorExt_tag, pMenuState, 72);

struct fclWeaponListCursorGrayWork_tag
{
    u8 unk0[11];
    u8 flags;
};
SIZE_ASSERT(fclWeaponListCursorGrayWork_tag, 12);
OFFSET_ASSERT(fclWeaponListCursorGrayWork_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponListCursorGrayWork_tag, flags, 11);

struct fclWeaponListCursorWork_tag
{
    fclWeaponListCursorExt_tag *pExt;
    u8 unk8[3];
    u8 flags;
    u8 pad_c[4];
};
SIZE_ASSERT(fclWeaponListCursorWork_tag, 16);
OFFSET_ASSERT(fclWeaponListCursorWork_tag, pExt, 0);
OFFSET_ASSERT(fclWeaponListCursorWork_tag, unk8, 8);
OFFSET_ASSERT(fclWeaponListCursorWork_tag, flags, 11);

struct fclWeaponLoadSyncTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fclWeaponLoadSyncTask_tag, 80);
OFFSET_ASSERT(fclWeaponLoadSyncTask_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponLoadSyncTask_tag, pWork, 72);

struct fclWeaponLoadTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fclWeaponLoadTask_tag, 80);
OFFSET_ASSERT(fclWeaponLoadTask_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponLoadTask_tag, pWork, 72);

struct fclWeaponMainInput_tag
{
    u8 unk0[10];
    u8 unka;
    u8 unkb[5];
};
SIZE_ASSERT(fclWeaponMainInput_tag, 16);
OFFSET_ASSERT(fclWeaponMainInput_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponMainInput_tag, unka, 10);
OFFSET_ASSERT(fclWeaponMainInput_tag, unkb, 11);

struct fclWeaponMembWork_tag
{
    s64 pWork;
};
SIZE_ASSERT(fclWeaponMembWork_tag, 8);
OFFSET_ASSERT(fclWeaponMembWork_tag, pWork, 0);

struct fclWeaponMenuListState_tag
{
    u8 unk0[4];
    s16 cursorPos;
};
SIZE_ASSERT(fclWeaponMenuListState_tag, 6);
OFFSET_ASSERT(fclWeaponMenuListState_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponMenuListState_tag, cursorPos, 4);

struct fclWeaponMenuParent_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fclWeaponMenuParent_tag, 80);
OFFSET_ASSERT(fclWeaponMenuParent_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponMenuParent_tag, pWork, 72);

struct fclWeaponNetBufferTail_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fclWeaponNetBufferTail_tag, 16);
OFFSET_ASSERT(fclWeaponNetBufferTail_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetBufferTail_tag, unk8, 8);

struct fclWeaponNetBuffer_tag
{
    u8 unk0[2424];
    fclWeaponNetBufferTail_tag *pTail;
};
SIZE_ASSERT(fclWeaponNetBuffer_tag, 2432);
OFFSET_ASSERT(fclWeaponNetBuffer_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetBuffer_tag, pTail, 2424);

struct fclWeaponNetDelayed_tag
{
    u8 unk0[8];
    f32 timer;
    f32 duration;
    s32 nodeIndex;
    u8 unk14[3];
    u8 flags;
};
SIZE_ASSERT(fclWeaponNetDelayed_tag, 24);
OFFSET_ASSERT(fclWeaponNetDelayed_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetDelayed_tag, timer, 8);
OFFSET_ASSERT(fclWeaponNetDelayed_tag, duration, 12);
OFFSET_ASSERT(fclWeaponNetDelayed_tag, nodeIndex, 16);
OFFSET_ASSERT(fclWeaponNetDelayed_tag, unk14, 20);
OFFSET_ASSERT(fclWeaponNetDelayed_tag, flags, 23);

struct fclWeaponNetNeighborsPool_tag
{
    u8 unk0[23];
    u8 flags;
};
SIZE_ASSERT(fclWeaponNetNeighborsPool_tag, 24);
OFFSET_ASSERT(fclWeaponNetNeighborsPool_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetNeighborsPool_tag, flags, 23);

struct fclWeaponNetNeighbors_tag
{
    u8 unk0[4];
    s32 roundIndex;
    u8 unk8[4];
    f32 timer;
    u8 unk10[4];
    f32 duration;
};
SIZE_ASSERT(fclWeaponNetNeighbors_tag, 24);
OFFSET_ASSERT(fclWeaponNetNeighbors_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetNeighbors_tag, roundIndex, 4);
OFFSET_ASSERT(fclWeaponNetNeighbors_tag, unk8, 8);
OFFSET_ASSERT(fclWeaponNetNeighbors_tag, timer, 12);
OFFSET_ASSERT(fclWeaponNetNeighbors_tag, unk10, 16);
OFFSET_ASSERT(fclWeaponNetNeighbors_tag, duration, 20);

struct fclWeaponNetNodePool_tag
{
    u8 unk0[23];
    u8 flags;
};
SIZE_ASSERT(fclWeaponNetNodePool_tag, 24);
OFFSET_ASSERT(fclWeaponNetNodePool_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetNodePool_tag, flags, 23);

struct fclWeaponNetNode_tag
{
    u8 unk0[4];
    s32 roundIndex;
    s32 slotIndex;
    f32 timer;
    u8 unk10[4];
    f32 duration;
};
SIZE_ASSERT(fclWeaponNetNode_tag, 24);
OFFSET_ASSERT(fclWeaponNetNode_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetNode_tag, roundIndex, 4);
OFFSET_ASSERT(fclWeaponNetNode_tag, slotIndex, 8);
OFFSET_ASSERT(fclWeaponNetNode_tag, timer, 12);
OFFSET_ASSERT(fclWeaponNetNode_tag, unk10, 16);
OFFSET_ASSERT(fclWeaponNetNode_tag, duration, 20);

struct fclWeaponNetRippleWork_tag
{
    u8 unk0[2];
    u8 pad_2[6];
    f64 nodeState;
    f64 nodeTimer;
};
SIZE_ASSERT(fclWeaponNetRippleWork_tag, 24);
OFFSET_ASSERT(fclWeaponNetRippleWork_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetRippleWork_tag, nodeState, 8);
OFFSET_ASSERT(fclWeaponNetRippleWork_tag, nodeTimer, 16);

struct fclWeaponNetState_tag
{
    u8 unk0[72];
    fclWeaponNetBuffer_tag *pBuffer;
};
SIZE_ASSERT(fclWeaponNetState_tag, 80);
OFFSET_ASSERT(fclWeaponNetState_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNetState_tag, pBuffer, 72);

struct fclWeaponNetWork_tag
{
    fclWeaponNetState_tag *pState;
    s32 layoutIdx;
    u8 pad_c[4];
};
SIZE_ASSERT(fclWeaponNetWork_tag, 16);
OFFSET_ASSERT(fclWeaponNetWork_tag, pState, 0);
OFFSET_ASSERT(fclWeaponNetWork_tag, layoutIdx, 8);

struct fclWeaponNumberDrawWork_tag
{
    u8 unk0[4];
    s16 unk4;
    s16 unk6;
    u8 unk8[32];
    s64 unk28;
    u8 unk30[10];
    s16 unk3a;
    s16 unk3c;
    u8 unk3e[12];
    s16 unk4a;
    s16 unk4c;
    u8 unk4e[398];
    s32 unk1dc;
    u8 unk1e0[28];
    s16 unk1fc;
    u8 unk1fe[2];
    s16 unk200;
    u8 unk202[1910];
    s64 pSpr;
    u8 unk980[34];
    s16 unk9a2;
    u8 unk9a4[17];
    u8 unk9b5;
    u8 unk9b6[5];
    u8 pad_9bb[5];
};
SIZE_ASSERT(fclWeaponNumberDrawWork_tag, 2496);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk4, 4);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk6, 6);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk8, 8);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk28, 40);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk30, 48);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk3a, 58);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk3c, 60);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk3e, 62);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk4a, 74);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk4c, 76);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk4e, 78);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk1dc, 476);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk1e0, 480);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk1fc, 508);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk1fe, 510);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk200, 512);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk202, 514);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, pSpr, 2424);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk980, 2432);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk9a2, 2466);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk9a4, 2468);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk9b5, 2485);
OFFSET_ASSERT(fclWeaponNumberDrawWork_tag, unk9b6, 2486);

struct fclWeaponOwnedCountWork_tag
{
    u8 unk0[4];
    s16 mode;
    u8 unk6[498];
    s16 ownedNum;
    u8 unk1fa[14];
    s16 itemId;
    u8 unk20a[6];
};
SIZE_ASSERT(fclWeaponOwnedCountWork_tag, 528);
OFFSET_ASSERT(fclWeaponOwnedCountWork_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponOwnedCountWork_tag, mode, 4);
OFFSET_ASSERT(fclWeaponOwnedCountWork_tag, unk6, 6);
OFFSET_ASSERT(fclWeaponOwnedCountWork_tag, ownedNum, 504);
OFFSET_ASSERT(fclWeaponOwnedCountWork_tag, unk1fa, 506);
OFFSET_ASSERT(fclWeaponOwnedCountWork_tag, itemId, 520);
OFFSET_ASSERT(fclWeaponOwnedCountWork_tag, unk20a, 522);

struct fclWeaponSellWork_tag
{
    s64 pOwner;
    u8 sellFlags;
    u8 unk9[7];
};
SIZE_ASSERT(fclWeaponSellWork_tag, 16);
OFFSET_ASSERT(fclWeaponSellWork_tag, pOwner, 0);
OFFSET_ASSERT(fclWeaponSellWork_tag, sellFlags, 8);
OFFSET_ASSERT(fclWeaponSellWork_tag, unk9, 9);

struct fclWeaponShuffleWork_tag
{
    fclWeaponMenuParent_tag *pParent;
};
SIZE_ASSERT(fclWeaponShuffleWork_tag, 8);
OFFSET_ASSERT(fclWeaponShuffleWork_tag, pParent, 0);

struct fclWeaponStatusWork_tag
{
    s64 pTask;
    s32 flags;
    u8 unkc[98380];
    s16 cursor;
    u8 unk1805a[6];
};
SIZE_ASSERT(fclWeaponStatusWork_tag, 98400);
OFFSET_ASSERT(fclWeaponStatusWork_tag, pTask, 0);
OFFSET_ASSERT(fclWeaponStatusWork_tag, flags, 8);
OFFSET_ASSERT(fclWeaponStatusWork_tag, unkc, 12);
OFFSET_ASSERT(fclWeaponStatusWork_tag, cursor, 98392);
OFFSET_ASSERT(fclWeaponStatusWork_tag, unk1805a, 98394);

struct fclWeaponStockCountWork_tag
{
    u8 unk0[2424];
    s64 pSpriteList;
};
SIZE_ASSERT(fclWeaponStockCountWork_tag, 2432);
OFFSET_ASSERT(fclWeaponStockCountWork_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponStockCountWork_tag, pSpriteList, 2424);

struct fclWeaponTaskRef_tag
{
    s64 pTask;
    s32 flags;
    u8 unkc[4];
};
SIZE_ASSERT(fclWeaponTaskRef_tag, 16);
OFFSET_ASSERT(fclWeaponTaskRef_tag, pTask, 0);
OFFSET_ASSERT(fclWeaponTaskRef_tag, flags, 8);
OFFSET_ASSERT(fclWeaponTaskRef_tag, unkc, 12);

struct fclWeaponTornNetParam_tag
{
    u8 unk0[72];
    s64 pUserData;
};
SIZE_ASSERT(fclWeaponTornNetParam_tag, 80);
OFFSET_ASSERT(fclWeaponTornNetParam_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponTornNetParam_tag, pUserData, 72);

struct fclWeaponTornNetWork_tag
{
    fclWeaponTornNetParam_tag *pParam;
    u8 unk8[4];
    u8 pad_c[4];
};
SIZE_ASSERT(fclWeaponTornNetWork_tag, 16);
OFFSET_ASSERT(fclWeaponTornNetWork_tag, pParam, 0);
OFFSET_ASSERT(fclWeaponTornNetWork_tag, unk8, 8);

struct fclWeaponTrailParam_tag
{
    u8 unk0[48];
    f32 width;
    s32 points;
};
SIZE_ASSERT(fclWeaponTrailParam_tag, 56);
OFFSET_ASSERT(fclWeaponTrailParam_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponTrailParam_tag, width, 48);
OFFSET_ASSERT(fclWeaponTrailParam_tag, points, 52);

struct fclWeaponTutorialParam_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fclWeaponTutorialParam_tag, 80);
OFFSET_ASSERT(fclWeaponTutorialParam_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponTutorialParam_tag, pWork, 72);

struct fclWeaponTutorialWork_tag
{
    fclWeaponTutorialParam_tag *pParam;
};
SIZE_ASSERT(fclWeaponTutorialWork_tag, 8);
OFFSET_ASSERT(fclWeaponTutorialWork_tag, pParam, 0);

struct fclWeaponWork_tag
{
    u8 unk0[100242];
    s16 index;
    u8 unk18794[9076];
    s16 slot;
    s16 level;
    s16 count;
    u8 unk1ab0e[9018];
    s64 updateFunc;
    u8 unk1ce50[318936];
    s16 unk6ac28;
    u8 unk6ac2a[6];
};
SIZE_ASSERT(fclWeaponWork_tag, 437296);
OFFSET_ASSERT(fclWeaponWork_tag, unk0, 0);
OFFSET_ASSERT(fclWeaponWork_tag, index, 100242);
OFFSET_ASSERT(fclWeaponWork_tag, unk18794, 100244);
OFFSET_ASSERT(fclWeaponWork_tag, slot, 109320);
OFFSET_ASSERT(fclWeaponWork_tag, level, 109322);
OFFSET_ASSERT(fclWeaponWork_tag, count, 109324);
OFFSET_ASSERT(fclWeaponWork_tag, unk1ab0e, 109326);
OFFSET_ASSERT(fclWeaponWork_tag, updateFunc, 118344);
OFFSET_ASSERT(fclWeaponWork_tag, unk1ce50, 118352);
OFFSET_ASSERT(fclWeaponWork_tag, unk6ac28, 437288);
OFFSET_ASSERT(fclWeaponWork_tag, unk6ac2a, 437290);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclWeaponStartEx(gfdTask_tag *a0);
s64 fclWeaponAnimStart(fclWeaponAnimArg_tag *a0);
s64 fclWeaponCameraUpdate(fclWeaponCameraState_tag *a0);
s32 fclWeaponCursor(fclWeaponTaskRef_tag *a0);
s64 fclWeaponCheckItemAvailable(void);
s64 fclWeaponLoadStart(fclWeaponLoadTask_tag *a0);
s64 fclWeaponLoadSync(fclWeaponLoadSyncTask_tag *a0);
s64 fclWeaponMain(gfdTask_tag *id, f32 deltaTime);
void fclWeaponDell(gfdTask_tag *id);
char fclWeaponCheckEnd(void);
gfdTask_tag *fclWeaponTopTagStart(gfdTask_tag *result, s32 a1);
void fclWeaponBaseMoneyStart(_fclWeaponWork_t *pWork, s16 state);
void fclWeaponAnimSelect(fclWeaponAnimSyncSelect_tag *a0, s16 a1);
void fclWeaponEffectInit(fclWeaponEffectTask_tag *a0);
void fclWeaponLayoutInit(fclWeaponLayoutTask_tag *a0, s32 a1);
f32 fclWeaponCursorInit(fclWeaponCursorTask_tag *a0);
s64 fclWeaponItemInit(void *a0);
gfdTask_tag *fclWeaponItemUpdate(gfdTask_tag *result);
void fclWeaponSparkInit(s64 a1);
void fclWeaponEquipInfoSet(void *a0);
void fclWeaponListInit(fclWeaponWork_tag *a0);
void fclWeaponNetAlwaysAnimeStart(_fclWeaponWork_t *pWork, s32 type);
void fclWeaponCaptureMaskStart(_fclWeaponWork_t *pWork);
void fclWeaponAnimSetStart(fclWeaponTaskRef_tag *a0, u32 a1, s64 a2);
s64 fclWeaponTrailInit(char *a0, u16 a1, s32 a2, fclWeaponTrailParam_tag *a3, f32 a4);
s64 fclWeaponNetRippleUpdate(fclWeaponNetRippleWork_tag *a0);
void fclWeaponNetRippleNode(fclWeaponNetNode_tag *a0, fclWeaponNetNodePool_tag *a1);
s64 fclWeaponCheckOddFlag(s64 a1, s64 a1_);
void fclWeaponNetRippleNeighbors(fclWeaponNetNeighbors_tag *a0, fclWeaponNetNeighborsPool_tag *a1);
s64 fclWeaponNetRippleDelayed(fclWeaponNetDelayed_tag *a0, char a1);
void fclWeaponAnimWorkInit(fclWeaponAnimWork_tag *a0, fclWeaponAnimParam_tag *a1);
f32 fclWeaponAnimLayoutInit(fclWeaponAnimLayoutWork_tag *a0, u16 *a1);
s64 fclWeaponNetRippleStep(fclWeaponNetRippleWork_tag *a0);
void fclWeaponTagMoveAcuteInit(s64 a0, s64 a1, s64 a2, fclWeaponTrailParam_tag *a3);
void fclWeaponTagMoveStart(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10, s64 a11, s64 a12, fclWeaponChainPointEntry_tag *a12_, fclWeaponChainPointEntry_tag *a13, f32 a15);
void fclWeaponRenderLowerModelCallback(void *pData, void *pUserData);
s64 fclWeaponMainUpdate(s64 a1, fclWeaponMainInput_tag *a1_);
void fclWeaponChainDrawMain(fclWeaponChainWork_tag *a0);
s64 fclWeaponBackGradientDraw(fclWeaponDrawState_tag *a0, u16 a1, s16 a2, s16 a3, long double a4, f64 a5, f64 a6, long double a7, long double a8);
void fclWeaponNetMaskPartsDraw(s32 a1, u8 a1_, u8 a3, u8 a4, void *a5, f32 a6, f32 a7, f32 a8);
void fclWeaponBuyWindowDraw(_fclWeaponWork_t *pWork);
s64 fclWeaponMembDrawMain(fclWeaponMembWork_tag *a0);
void fclWeaponEquipDrawMain(fclWeaponEquipWork_tag *a0);
s64 fclWeaponItemDrawMain(fclWeaponItemDrawWork_tag *a0);
s64 fclWeaponStatusDraw(fclWeaponStatusWork_tag *a0);
s64 fclWeaponBuyListDraw(fclWeaponBuyWork_tag *a0);
s64 fclWeaponSellDrawMain(fclWeaponSellWork_tag *a0);
void fclTopTitleBaseSet(_fclWeaponWork_t *pWork, f32 centerX, f32 centerY, f32 depth, f32 rotate, s32 state);
void fclWeaponHelpTextDraw(fclWeaponEffectWork_tag *a0);
void fclOrnamentBaseDraw(s64 a1, s64 a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void fclWeaponNumDraw(void *a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11);
void fclWeaponNetDraw(fclWeaponNetWork_tag *a0);
f32 fclWeaponDigitsDraw(fclWeaponDigitsWork_tag *a0, s32 a1, s32 a2, s32 a3, u16 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, long double a10, long double a11, f32 a12);
void fclWeaponStockCountDraw(fclWeaponStockCountWork_tag *a0, u16 a1, u16 a2, char a3, f32 a4, f32 a5);
void fclWeaponTornNetDrawMain(fclWeaponTornNetWork_tag *a0);
void fclWeaponBackCurtainDraw(fclWeaponTornNetWork_tag *a0, f32 a1);
void fclWeaponButtonGuideDraw(fclWeaponButtonGuideWork_tag *a0, char a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15);
void fclWeaponRingDraw(void *a0, u32 a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void fclWeaponBgFadeDraw(fclWeaponTornNetWork_tag *a0, f32 a1);
void fclWeaponAnimSyncUpdate(fclWeaponTornNetWork_tag *a0, f32 a1);
void fclWeaponEquipSellItemDraw(_fclWeaponWork_t *pWork, f32 movePos);
f64 fclWeaponItemPriceEx(fclWeaponAnimSyncSelect_tag *a0, s64 a1, s64 a3, f32 a4, f32 a5, f64 a6, f32 a7);
s64 fclWeaponGetOwnedCount(fclWeaponOwnedCountWork_tag *a0, s64 a1, s64 a3);
void fclWeaponPriceDraw(s16 *a0, u32 a1, u32 a2, s32 a3, f32 a4, f32 a5);
__n128 fclWeaponItemPlateDraw(u32 *a0, s32 a1, gfdCommonVec2_tag *a2, u32 a3, u32 a4, u32 a5, u16 a6, long double a7, long double a8, f32 a9);
void fclWeaponListCursorDraw(fclWeaponListCursorWork_tag *a0, s16 a1, u8 a2, u8 a3, u8 a4, u8 a5, char a6, f32 a7);
void fclWeaponListCursorGrayDraw(fclWeaponListCursorGrayWork_tag *a0, s16 a1, u8 a2, f32 a3);
void fclWeaponShuffleInit(fclWeaponShuffleWork_tag *a0, f32 a1);
void fclWeaponNumDrawSell(fclWeaponNumberDrawWork_tag *a0, u16 a1, s64 a2, char a3, f32 a4, f32 a5);
s64 fclWeaponDrawEquipDetail(fclWeaponDrawContext_tag *a0, u32 a1, s32 a2, char a3, long double a4, long double a5, long double a6);
void fclWeaponTutorialUpdate(fclWeaponTutorialWork_tag *a0, s32 a1, s32 a2, char a3, f32 a4, f32 a5, f32 a6);
void fclWeaponChainDraw(s64 a1, s64 a1_, f32 a3, f32 a4, f32 a5, f32 a6);
void fclWeaponGetChainPosFromRatio(f32 *a0, fclWeaponChainPos_tag *a1, f32 a2);
s64 shdRandom(s64 a1, s64 a1_);
f32 fclSplineCalcSegments(fclSplinePointList_tag *a0, fclSplineSegmentLengths_tag *a1, fclSplinePointList_tag *a2);
void nxSwkbdOpen(u8 *a1, u8 *a1_, s64 a3, s64 a4, s32 a5);
#ifdef __cplusplus
}
#endif
