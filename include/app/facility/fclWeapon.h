#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/facility/fclShopBase.h"
#include "target/core/src/graphics/gfdPrimitive.h"

/// Size 0x4.
struct _fclCaptureMaskWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
};
SIZE_ASSERT(_fclCaptureMaskWork_t, 4);
OFFSET_ASSERT(_fclCaptureMaskWork_t, timer, 0);
OFFSET_ASSERT(_fclCaptureMaskWork_t, flag, 2);

/// Size 0x8.
struct _fclMoneyState_t
{
    s16 num; ///< 0x0
    s16 alpha; ///< 0x2
    s16 timer; ///< 0x4
    u8 IsVisible; ///< 0x6
    u8 unk7[1]; ///< 0x7
};
SIZE_ASSERT(_fclMoneyState_t, 8);
OFFSET_ASSERT(_fclMoneyState_t, num, 0);
OFFSET_ASSERT(_fclMoneyState_t, alpha, 2);
OFFSET_ASSERT(_fclMoneyState_t, timer, 4);
OFFSET_ASSERT(_fclMoneyState_t, IsVisible, 6);
OFFSET_ASSERT(_fclMoneyState_t, unk7, 7);

/// Size 0x4C.
struct _fclMoneyWork_t
{
    s16 type; ///< 0x0
    _fclMoneyState_t money[7]; ///< 0x2
    u8 baseAlpha; ///< 0x3A
    u8 unk3b[1]; ///< 0x3B
    s16 baseTimer; ///< 0x3C
    u8 unk3e[2]; ///< 0x3E
    f32 baseScl; ///< 0x40
    s16 alphaTimer; ///< 0x44
    u8 rewordAlpha; ///< 0x46
    u8 unk47[1]; ///< 0x47
    s16 rewordDelAlpha; ///< 0x48
    u8 unk4a[2]; ///< 0x4A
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

/// Size 0x4C.
struct _fclPriceWork_t
{
    _fclMoneyWork_t price; ///< 0x0
};
SIZE_ASSERT(_fclPriceWork_t, 76);
OFFSET_ASSERT(_fclPriceWork_t, price, 0);

/// Size 0x20.
struct _fclWeaponBuyConfWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 selectTimer; ///< 0x4
    s16 siteTimer; ///< 0x6
    s16 siteMoveTimer; ///< 0x8
    s16 prevCursol; ///< 0xA
    gfdCommonVec2 shakePos; ///< 0xC
    gfdCommonVec2 shakePosPrev; ///< 0x14
    s16 shakeMoveTimerX; ///< 0x1C
    s16 shakeMoveTimerY; ///< 0x1E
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

/// Size 0x4.
struct _fclWeaponBuyWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
};
SIZE_ASSERT(_fclWeaponBuyWork_t, 4);
OFFSET_ASSERT(_fclWeaponBuyWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponBuyWork_t, flag, 2);

/// Size 0x24.
struct _fclWeaponEquipSellWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 selectTimer; ///< 0x4
    s16 siteTimer; ///< 0x6
    s16 siteMoveTimer; ///< 0x8
    s16 prevCursol; ///< 0xA
    gfdCommonVec2 shakePos; ///< 0xC
    gfdCommonVec2 shakePosPrev; ///< 0x14
    s16 shakeMoveTimerX; ///< 0x1C
    s16 shakeMoveTimerY; ///< 0x1E
    s16 prevSellCursol; ///< 0x20
    u8 unk22[2]; ///< 0x22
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

/// Size 0x24.
struct _fclWeaponEquipWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 beforeID; ///< 0x4
    s16 afterID; ///< 0x6
    s16 selectTimer; ///< 0x8
    s16 siteTimer; ///< 0xA
    s16 siteMoveTimer; ///< 0xC
    s16 prevCursol; ///< 0xE
    gfdCommonVec2 shakePos; ///< 0x10
    gfdCommonVec2 shakePosPrev; ///< 0x18
    s16 shakeMoveTimerX; ///< 0x20
    s16 shakeMoveTimerY; ///< 0x22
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

/// Size 0x8.
struct _fclWeaponGunSiteWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 wait_time; ///< 0x4
    s16 max_time; ///< 0x6
};
SIZE_ASSERT(_fclWeaponGunSiteWork_t, 8);
OFFSET_ASSERT(_fclWeaponGunSiteWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponGunSiteWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponGunSiteWork_t, wait_time, 4);
OFFSET_ASSERT(_fclWeaponGunSiteWork_t, max_time, 6);

/// Size 0x2.
struct _fclWeaponHelpMsgWork_t
{
    s16 timer; ///< 0x0
};
SIZE_ASSERT(_fclWeaponHelpMsgWork_t, 2);
OFFSET_ASSERT(_fclWeaponHelpMsgWork_t, timer, 0);

/// Size 0x1A.
struct _fclWeaponHelpWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 newTimer; ///< 0x4
    s16 arrowUpTimer; ///< 0x6
    s16 arrowDownTimer; ///< 0x8
    s16 rotTimer; ///< 0xA
    s16 turnOverTimer; ///< 0xC
    s16 prevState; ///< 0xE
    u8 turnFlag; ///< 0x10
    u8 equipSellFlag; ///< 0x11
    u8 prevEquipFlag; ///< 0x12
    u8 unk13[1]; ///< 0x13
    s16 prevItemID; ///< 0x14
    s16 arrowUpAnimTimer; ///< 0x16
    s16 arrowDownAnimTimer; ///< 0x18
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

/// Size 0x4.
struct _fclWeaponItemBaseWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
};
SIZE_ASSERT(_fclWeaponItemBaseWork_t, 4);
OFFSET_ASSERT(_fclWeaponItemBaseWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponItemBaseWork_t, flag, 2);

/// Size 0x74.
struct _fclWeaponItemWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 newTimer; ///< 0x4
    s16 flashTimer; ///< 0x6
    u8 fontSetFlag[8]; ///< 0x8
    s16 fontSetTimer[8]; ///< 0x10
    s16 iconTimer; ///< 0x20
    u8 unk22[2]; ///< 0x22
    f32 newIconRot[8]; ///< 0x24
    s16 prevPCID; ///< 0x44
    s16 iconDirect; ///< 0x46
    f32 r1IconRot; ///< 0x48
    f32 l1IconRot; ///< 0x4C
    s16 lrIconTimer; ///< 0x50
    u8 lrIconFlag; ///< 0x52
    u8 unk53[1]; ///< 0x53
    s16 cursorTimer; ///< 0x54
    s16 cursorAnimTimer; ///< 0x56
    s16 prevCursor; ///< 0x58
    s16 prevPosNum; ///< 0x5A
    s16 cursorDirect; ///< 0x5C
    s16 weaponState; ///< 0x5E
    s16 weaponStatePrev; ///< 0x60
    s16 weaponStateRight; ///< 0x62
    s16 weaponStateRightPrev; ///< 0x64
    s16 itemIDPrev; ///< 0x66
    s16 kepState; ///< 0x68
    s16 selectedAlphaTimer; ///< 0x6A
    s16 blackRectTimer; ///< 0x6C
    s16 noSellTimer; ///< 0x6E
    u8 noSellAlpha; ///< 0x70
    u8 unk71[3]; ///< 0x71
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

/// Size 0x8.
struct _fclWeaponKHelpWork_t
{
    s16 flag; ///< 0x0
    s16 timer; ///< 0x2
    s16 inType; ///< 0x4
    s16 outType; ///< 0x6
};
SIZE_ASSERT(_fclWeaponKHelpWork_t, 8);
OFFSET_ASSERT(_fclWeaponKHelpWork_t, flag, 0);
OFFSET_ASSERT(_fclWeaponKHelpWork_t, timer, 2);
OFFSET_ASSERT(_fclWeaponKHelpWork_t, inType, 4);
OFFSET_ASSERT(_fclWeaponKHelpWork_t, outType, 6);

/// Size 0xE.
struct _fclWeaponMembListWork_t
{
    s16 timer[4]; ///< 0x0
    u8 fontSetFlag[4]; ///< 0x8
    s16 flag; ///< 0xC
};
SIZE_ASSERT(_fclWeaponMembListWork_t, 14);
OFFSET_ASSERT(_fclWeaponMembListWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponMembListWork_t, fontSetFlag, 8);
OFFSET_ASSERT(_fclWeaponMembListWork_t, flag, 12);

/// Size 0x50.
struct _fclwTagWork_t
{
    s16 posTimer; ///< 0x0
    s16 waitPosTime; ///< 0x2
    s16 maxPosTime; ///< 0x4
    s16 rotTimer; ///< 0x6
    s16 waitRotTime; ///< 0x8
    s16 maxRotTime; ///< 0xA
    s32 pMoveType; ///< 0xC
    s32 rMoveType; ///< 0x10
    f32 posRatio; ///< 0x14
    f32 rot; ///< 0x18
    f32 shadowRot; ///< 0x1C
    f32 stPosRatio; ///< 0x20
    f32 stRot; ///< 0x24
    f32 stShadowRot; ///< 0x28
    f32 edPosRatio; ///< 0x2C
    f32 edRot; ///< 0x30
    f32 edShadowRot; ///< 0x34
    f32 fixPosRatio; ///< 0x38
    f32 fixRot; ///< 0x3C
    s16 alTimer; ///< 0x40
    s16 alMaxTime; ///< 0x42
    f32 alpha; ///< 0x44
    f32 stAlpha; ///< 0x48
    f32 edAlpha; ///< 0x4C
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

/// Size 0x28.
struct _fclwChainWork_t
{
    gfdCommonVec2 contPoint[5]; ///< 0x0
};
SIZE_ASSERT(_fclwChainWork_t, 40);
OFFSET_ASSERT(_fclwChainWork_t, contPoint, 0);

/// Size 0x350.
struct _fclWeaponMembWork_t
{
    s16 flag; ///< 0x0
    s16 timer; ///< 0x2
    s16 cursor; ///< 0x4
    u8 unk6[2]; ///< 0x6
    _fclwTagWork_t tag[10]; ///< 0x8
    _fclwChainWork_t chain; ///< 0x328
};
SIZE_ASSERT(_fclWeaponMembWork_t, 848);
OFFSET_ASSERT(_fclWeaponMembWork_t, flag, 0);
OFFSET_ASSERT(_fclWeaponMembWork_t, timer, 2);
OFFSET_ASSERT(_fclWeaponMembWork_t, cursor, 4);
OFFSET_ASSERT(_fclWeaponMembWork_t, unk6, 6);
OFFSET_ASSERT(_fclWeaponMembWork_t, tag, 8);
OFFSET_ASSERT(_fclWeaponMembWork_t, chain, 808);

/// Size 0x4.
struct _fclWeaponMoneyWork_t
{
    s32 diff; ///< 0x0
};
SIZE_ASSERT(_fclWeaponMoneyWork_t, 4);
OFFSET_ASSERT(_fclWeaponMoneyWork_t, diff, 0);

/// Size 0x4.
struct _fclWeaponOrnamentWork_t
{
    s16 flag; ///< 0x0
    s16 timer; ///< 0x2
};
SIZE_ASSERT(_fclWeaponOrnamentWork_t, 4);
OFFSET_ASSERT(_fclWeaponOrnamentWork_t, flag, 0);
OFFSET_ASSERT(_fclWeaponOrnamentWork_t, timer, 2);

/// Size 0x24.
struct _fclWeaponSellConfWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 selectTimer; ///< 0x4
    s16 siteTimer; ///< 0x6
    s16 siteMoveTimer; ///< 0x8
    s16 prevCursol; ///< 0xA
    gfdCommonVec2 shakePos; ///< 0xC
    gfdCommonVec2 shakePosPrev; ///< 0x14
    s16 shakeMoveTimerX; ///< 0x1C
    s16 shakeMoveTimerY; ///< 0x1E
    s16 prevSellCursol; ///< 0x20
    u8 unk22[2]; ///< 0x22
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

/// Size 0x18.
struct _fclWeaponSellNumWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 maxNum; ///< 0x4
    s16 itemID; ///< 0x6
    s32 price; ///< 0x8
    s16 arrowUpTimer; ///< 0xC
    s16 arrowDownTimer; ///< 0xE
    s16 prevSellNum; ///< 0x10
    s16 sellNum; ///< 0x12
    s16 arrowUpAnimTimer; ///< 0x14
    s16 arrowDownAnimTimer; ///< 0x16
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

/// Size 0x214.
struct _fclWeaponSellWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 cursor; ///< 0x4
    s16 cursorTimer; ///< 0x6
    s16 arrowTimer; ///< 0x8
    u8 unka[2]; ///< 0xA
    _fclwTagWork_t tag[6]; ///< 0xC
    _fclwChainWork_t chain; ///< 0x1EC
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

/// Size 0x1B8.
struct _fclWeaponTopTagWork_t
{
    s16 flag; ///< 0x0
    u8 unk2[2]; ///< 0x2
    gfdCommonVec2 fadePos[5]; ///< 0x4
    s16 alphaTimer[5]; ///< 0x2C
    s16 timer[5]; ///< 0x36
    gfdCommonVec2 pos[5]; ///< 0x40
    f32 rot[5]; ///< 0x68
    f32 shadowRot[5]; ///< 0x7C
    f32 onRot[5]; ///< 0x90
    f32 offRot[5]; ///< 0xA4
    gfdCommonVec2 tergetPos[5]; ///< 0xB8
    gfdCommonVec2 shadowPos[5]; ///< 0xE0
    gfdCommonVec2 NoEntryPos[5]; ///< 0x108
    f32 randRot[5]; ///< 0x130
    s16 baseSprNum[5]; ///< 0x144
    s16 rewordSprNum[5]; ///< 0x14E
    gfdRGBA rgba[5]; ///< 0x158
    gfdRGBA cursorRgba[5]; ///< 0x16C
    u8 fallFlag[5]; ///< 0x180
    u8 unk185[1]; ///< 0x185
    s16 fallTimer[5]; ///< 0x186
    f32 fallRate[5]; ///< 0x190
    s32 prevCursor; ///< 0x1A4
    s32 prev; ///< 0x1A8
    s32 state; ///< 0x1AC
    u8 fallAll; ///< 0x1B0
    u8 shadowStart; ///< 0x1B1
    u8 firstDrawFlag; ///< 0x1B2
    u8 unk1b3[1]; ///< 0x1B3
    s16 shadowTimer; ///< 0x1B4
    u8 unk1b6[2]; ///< 0x1B6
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

/// Size 0xC.
struct _fclWeaponTopWork_t
{
    s16 timer; ///< 0x0
    s16 flag; ///< 0x2
    s16 cursor; ///< 0x4
    s16 curTimer; ///< 0x6
    f32 ofsY; ///< 0x8
};
SIZE_ASSERT(_fclWeaponTopWork_t, 12);
OFFSET_ASSERT(_fclWeaponTopWork_t, timer, 0);
OFFSET_ASSERT(_fclWeaponTopWork_t, flag, 2);
OFFSET_ASSERT(_fclWeaponTopWork_t, cursor, 4);
OFFSET_ASSERT(_fclWeaponTopWork_t, curTimer, 6);
OFFSET_ASSERT(_fclWeaponTopWork_t, ofsY, 8);

/// Size 0xE.
struct _fclWeaponTurnOverWork_t
{
    s16 timer; ///< 0x0
    s16 rectTimer; ///< 0x2
    s16 turnOverEndTimer; ///< 0x4
    s16 prevState; ///< 0x6
    u8 turnFlag; ///< 0x8
    u8 reDrawFlag; ///< 0x9
    u8 drawTimeFlag; ///< 0xA
    u8 equipSellAfter; ///< 0xB
    u8 equipSellFlag; ///< 0xC
    u8 unkd[1]; ///< 0xD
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

/// Size 0x14E08.
union _fclWeaponWork_t_18_u
{
    u8 b[85512]; ///< 0x0
    s16 h[42756]; ///< 0x0
};
SIZE_ASSERT(_fclWeaponWork_t_18_u, 85512);
OFFSET_ASSERT(_fclWeaponWork_t_18_u, b, 0);
OFFSET_ASSERT(_fclWeaponWork_t_18_u, h, 0);

/// Size 0x19448.
struct _fclWeaponWork_t
{
    _fclWeaponWork_t_0_t *hShopBase; ///< 0x0
    s32 flag; ///< 0x8
    s16 reserve; ///< 0xC
    u8 unke[2]; ///< 0xE
    void *pFieldTexture; ///< 0x10
    _fclWeaponWork_t_18_u netWork; ///< 0x18
    _fclWeaponMoneyWork_t moneyWork; ///< 0x14E20
    _fclWeaponTopWork_t topWork; ///< 0x14E24
    _fclWeaponItemBaseWork_t itemBaseWork; ///< 0x14E30
    _fclWeaponItemWork_t itemWork; ///< 0x14E34
    _fclWeaponMembWork_t membWork; ///< 0x14EA8
    _fclWeaponBuyWork_t buyWork; ///< 0x151F8
    u8 buyNameWork[8]; ///< 0x151FC
    _fclWeaponSellWork_t sellWork; ///< 0x15204
    _fclWeaponSellNumWork_t sellNumWork; ///< 0x15418
    _fclWeaponHelpWork_t helpWork; ///< 0x15430
    u8 unk1544a[2]; ///< 0x1544A
    _fclWeaponEquipWork_t equipWork; ///< 0x1544C
    _fclWeaponKHelpWork_t kHelpWork; ///< 0x15470
    _fclWeaponBuyConfWork_t buyConfWork; ///< 0x15478
    _fclWeaponTopTagWork_t topTagWork; ///< 0x15498
    _fclMoneyWork_t moneyDrawWork; ///< 0x15650
    u8 curtainWork[4]; ///< 0x1569C
    _fclWeaponMembListWork_t membListWork; ///< 0x156A0
    u8 unk156ae[2]; ///< 0x156AE
    _fclPriceWork_t priceWork; ///< 0x156B0
    _fclWeaponHelpMsgWork_t helpMsgWork; ///< 0x156FC
    _fclWeaponTurnOverWork_t turnOverWork; ///< 0x156FE
    _fclCaptureMaskWork_t captureMaskWork; ///< 0x1570C
    _fclWeaponGunSiteWork_t gunSiteWork; ///< 0x15710
    _fclWeaponEquipSellWork_t equipSellWork; ///< 0x15718
    _fclWeaponSellConfWork_t sellConfWork; ///< 0x1573C
    _fclWeaponOrnamentWork_t ornamentWork; ///< 0x15760
    u8 unk15764[4]; ///< 0x15764
    u8 bgChangeWork[15536]; ///< 0x15768
    u8 tornNetWork[4]; ///< 0x19418
    u8 unk1941c[4]; ///< 0x1941C
    void *pOutTex; ///< 0x19420
    s64 pBgTex[4]; ///< 0x19428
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

/// Size 0x50.
struct _fclWeaponWork_t_0_t
{
    u8 unk0[72]; ///< 0x0
    _fclWeaponWork_t_0_t_48_t *pSubWork; ///< 0x48
};
SIZE_ASSERT(_fclWeaponWork_t_0_t, 80);
OFFSET_ASSERT(_fclWeaponWork_t_0_t, unk0, 0);
OFFSET_ASSERT(_fclWeaponWork_t_0_t, pSubWork, 72);

/// Size 0x8.
typedef struct fclWeaponMainMarkView_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
} fclWeaponMainMarkView;
SIZE_ASSERT(fclWeaponMainMarkView, 8);
OFFSET_ASSERT(fclWeaponMainMarkView, flags, 0);
OFFSET_ASSERT(fclWeaponMainMarkView, unk2, 2);

/// Size 0x1E0.
struct _fclWeaponWork_t_0_t_48_t
{
    u8 unk0[4]; ///< 0x0
    s16 weaponType; ///< 0x4
    u16 weaponSubtype; ///< 0x6
    u8 unk8[18]; ///< 0x8
    fclWeaponMainMarkView markView; ///< 0x1A
    u8 unk22[14]; ///< 0x22
    u64 *pResData; ///< 0x30
    u8 unk38[12]; ///< 0x38
    u8 isActive; ///< 0x44
    u8 unk45[1]; ///< 0x45
    s16 markIndex; ///< 0x46
    _fclShopBaseItemWork_t itemList; ///< 0x48
    u8 unk88[340]; ///< 0x88
    s32 state; ///< 0x1DC
};
SIZE_ASSERT(_fclWeaponWork_t_0_t_48_t, 480);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, unk0, 0);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, weaponType, 4);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, weaponSubtype, 6);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, unk8, 8);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, markView, 26);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, unk22, 34);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, pResData, 48);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, unk38, 56);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, isActive, 68);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, unk45, 69);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, markIndex, 70);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, itemList, 72);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, unk88, 136);
OFFSET_ASSERT(_fclWeaponWork_t_0_t_48_t, state, 476);

/// Size 0x28.
typedef struct fclSplinePointList_tag
{
    f32 dX; ///< 0x0
    f32 dY; ///< 0x4
    f32 tanX; ///< 0x8
    f32 tanY; ///< 0xC
    f32 tanNextX; ///< 0x10
    f32 tanNextY; ///< 0x14
    f32 tanLastX; ///< 0x18
    f32 tanLastY; ///< 0x1C
    f32 lastDX; ///< 0x20
    f32 lastDY; ///< 0x24
} fclSplinePointList;
SIZE_ASSERT(fclSplinePointList, 40);
OFFSET_ASSERT(fclSplinePointList, dX, 0);
OFFSET_ASSERT(fclSplinePointList, dY, 4);
OFFSET_ASSERT(fclSplinePointList, tanX, 8);
OFFSET_ASSERT(fclSplinePointList, tanY, 12);
OFFSET_ASSERT(fclSplinePointList, tanNextX, 16);
OFFSET_ASSERT(fclSplinePointList, tanNextY, 20);
OFFSET_ASSERT(fclSplinePointList, tanLastX, 24);
OFFSET_ASSERT(fclSplinePointList, tanLastY, 28);
OFFSET_ASSERT(fclSplinePointList, lastDX, 32);
OFFSET_ASSERT(fclSplinePointList, lastDY, 36);

/// Size 0x10.
typedef struct fclSplineSegmentLengths_tag
{
    f32 lenStart; ///< 0x0
    f32 lenFirst; ///< 0x4
    f32 lenSecond; ///< 0x8
    f32 lenThird; ///< 0xC
} fclSplineSegmentLengths;
SIZE_ASSERT(fclSplineSegmentLengths, 16);
OFFSET_ASSERT(fclSplineSegmentLengths, lenStart, 0);
OFFSET_ASSERT(fclSplineSegmentLengths, lenFirst, 4);
OFFSET_ASSERT(fclSplineSegmentLengths, lenSecond, 8);
OFFSET_ASSERT(fclSplineSegmentLengths, lenThird, 12);

/// Size 0x50.
typedef struct fclWeaponAnimArg_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pShop; ///< 0x48
} fclWeaponAnimArg;
SIZE_ASSERT(fclWeaponAnimArg, 80);
OFFSET_ASSERT(fclWeaponAnimArg, unk0, 0);
OFFSET_ASSERT(fclWeaponAnimArg, pShop, 72);

/// Size 0x2348.
typedef struct fclWeaponAnimLayoutWork_tag
{
    s16 layoutId; ///< 0x0
    s16 stepIndex; ///< 0x2
    s16 stepCount; ///< 0x4
    u8 unk6[1290]; ///< 0x6
    s16 firstMode; ///< 0x510
    u8 unk512[2]; ///< 0x512
    s32 firstAnimId; ///< 0x514
    u8 unk518[4]; ///< 0x518
    s32 firstIsActive; ///< 0x51C
    u8 unk520[4]; ///< 0x520
    f32 firstPosX; ///< 0x524
    s32 firstIsDone; ///< 0x528
    f32 firstPosY; ///< 0x52C
    u8 unk530[640]; ///< 0x530
    s16 secondMode; ///< 0x7B0
    u8 unk7b2[2]; ///< 0x7B2
    s32 secondAnimId; ///< 0x7B4
    u8 unk7b8[4]; ///< 0x7B8
    s32 secondIsActive; ///< 0x7BC
    u8 unk7c0[4]; ///< 0x7C0
    f32 secondPosX; ///< 0x7C4
    s32 secondIsDone; ///< 0x7C8
    f32 secondPosY; ///< 0x7CC
    u8 unk7d0[640]; ///< 0x7D0
    s16 thirdMode; ///< 0xA50
    u8 unka52[2]; ///< 0xA52
    s32 thirdAnimId; ///< 0xA54
    u8 unka58[4]; ///< 0xA58
    s32 thirdIsActive; ///< 0xA5C
    u8 unka60[4]; ///< 0xA60
    f32 thirdPosX; ///< 0xA64
    s32 thirdIsDone; ///< 0xA68
    f32 thirdPosY; ///< 0xA6C
    u8 unka70[752]; ///< 0xA70
    s16 fourthMode; ///< 0xD60
    u8 unkd62[2]; ///< 0xD62
    s32 fourthAnimId; ///< 0xD64
    u8 unkd68[4]; ///< 0xD68
    s32 fourthIsActive; ///< 0xD6C
    u8 unkd70[4]; ///< 0xD70
    f32 fourthPosX; ///< 0xD74
    s32 fourthIsDone; ///< 0xD78
    f32 fourthPosY; ///< 0xD7C
    u8 unkd80[640]; ///< 0xD80
    s16 fifthMode; ///< 0x1000
    u8 unk1002[2]; ///< 0x1002
    s32 fifthAnimId; ///< 0x1004
    u8 unk1008[4]; ///< 0x1008
    s32 fifthIsActive; ///< 0x100C
    u8 unk1010[4]; ///< 0x1010
    f32 fifthPosX; ///< 0x1014
    s32 fifthIsDone; ///< 0x1018
    f32 fifthPosY; ///< 0x101C
    u8 unk1020[696]; ///< 0x1020
    s16 sixthMode; ///< 0x12D8
    u8 unk12da[2]; ///< 0x12DA
    s32 sixthAnimId; ///< 0x12DC
    u8 unk12e0[4]; ///< 0x12E0
    s32 sixthIsActive; ///< 0x12E4
    u8 unk12e8[4]; ///< 0x12E8
    f32 sixthPosX; ///< 0x12EC
    s32 sixthIsDone; ///< 0x12F0
    f32 sixthPosY; ///< 0x12F4
    u8 unk12f8[640]; ///< 0x12F8
    s16 seventhMode; ///< 0x1578
    u8 unk157a[2]; ///< 0x157A
    s32 seventhAnimId; ///< 0x157C
    u8 unk1580[4]; ///< 0x1580
    s32 seventhIsActive; ///< 0x1584
    u8 unk1588[4]; ///< 0x1588
    f32 seventhPosX; ///< 0x158C
    s32 seventhIsDone; ///< 0x1590
    f32 seventhPosY; ///< 0x1594
    u8 unk1598[696]; ///< 0x1598
    s16 eighthMode; ///< 0x1850
    u8 unk1852[2]; ///< 0x1852
    s32 eighthAnimId; ///< 0x1854
    u8 unk1858[4]; ///< 0x1858
    s32 eighthIsActive; ///< 0x185C
    u8 unk1860[4]; ///< 0x1860
    f32 eighthPosX; ///< 0x1864
    s32 eighthIsDone; ///< 0x1868
    f32 eighthPosY; ///< 0x186C
    u8 unk1870[640]; ///< 0x1870
    s16 ninthMode; ///< 0x1AF0
    u8 unk1af2[2]; ///< 0x1AF2
    s32 ninthAnimId; ///< 0x1AF4
    u8 unk1af8[4]; ///< 0x1AF8
    s32 ninthIsActive; ///< 0x1AFC
    u8 unk1b00[4]; ///< 0x1B00
    f32 ninthPosX; ///< 0x1B04
    s32 ninthIsDone; ///< 0x1B08
    f32 ninthPosY; ///< 0x1B0C
    u8 unk1b10[696]; ///< 0x1B10
    s16 tenthMode; ///< 0x1DC8
    u8 unk1dca[2]; ///< 0x1DCA
    s32 tenthAnimId; ///< 0x1DCC
    u8 unk1dd0[4]; ///< 0x1DD0
    s32 tenthIsActive; ///< 0x1DD4
    u8 unk1dd8[4]; ///< 0x1DD8
    f32 tenthPosX; ///< 0x1DDC
    s32 tenthIsDone; ///< 0x1DE0
    f32 tenthPosY; ///< 0x1DE4
    u8 unk1de8[644]; ///< 0x1DE8
    s32 eleventhAnimId; ///< 0x206C
    u8 unk2070[4]; ///< 0x2070
    s32 eleventhIsActive; ///< 0x2074
    u8 unk2078[4]; ///< 0x2078
    f32 eleventhPosX; ///< 0x207C
    s32 eleventhIsDone; ///< 0x2080
    f32 eleventhPosY; ///< 0x2084
    u8 unk2088[644]; ///< 0x2088
    s32 twelfthAnimId; ///< 0x230C
    u8 unk2310[4]; ///< 0x2310
    s32 twelfthIsActive; ///< 0x2314
    u8 unk2318[4]; ///< 0x2318
    f32 twelfthPosX; ///< 0x231C
    s32 twelfthIsDone; ///< 0x2320
    f32 twelfthPosY; ///< 0x2324
    u8 unk2328[24]; ///< 0x2328
    s64 pNetRippleUpdate; ///< 0x2340
} fclWeaponAnimLayoutWork;
SIZE_ASSERT(fclWeaponAnimLayoutWork, 9032);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, layoutId, 0);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, stepIndex, 2);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, stepCount, 4);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk6, 6);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, firstMode, 1296);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk512, 1298);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, firstAnimId, 1300);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk518, 1304);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, firstIsActive, 1308);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk520, 1312);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, firstPosX, 1316);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, firstIsDone, 1320);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, firstPosY, 1324);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk530, 1328);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, secondMode, 1968);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk7b2, 1970);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, secondAnimId, 1972);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk7b8, 1976);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, secondIsActive, 1980);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk7c0, 1984);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, secondPosX, 1988);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, secondIsDone, 1992);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, secondPosY, 1996);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk7d0, 2000);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, thirdMode, 2640);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unka52, 2642);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, thirdAnimId, 2644);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unka58, 2648);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, thirdIsActive, 2652);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unka60, 2656);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, thirdPosX, 2660);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, thirdIsDone, 2664);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, thirdPosY, 2668);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unka70, 2672);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fourthMode, 3424);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unkd62, 3426);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fourthAnimId, 3428);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unkd68, 3432);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fourthIsActive, 3436);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unkd70, 3440);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fourthPosX, 3444);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fourthIsDone, 3448);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fourthPosY, 3452);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unkd80, 3456);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fifthMode, 4096);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1002, 4098);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fifthAnimId, 4100);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1008, 4104);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fifthIsActive, 4108);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1010, 4112);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fifthPosX, 4116);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fifthIsDone, 4120);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, fifthPosY, 4124);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1020, 4128);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, sixthMode, 4824);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk12da, 4826);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, sixthAnimId, 4828);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk12e0, 4832);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, sixthIsActive, 4836);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk12e8, 4840);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, sixthPosX, 4844);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, sixthIsDone, 4848);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, sixthPosY, 4852);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk12f8, 4856);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, seventhMode, 5496);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk157a, 5498);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, seventhAnimId, 5500);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1580, 5504);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, seventhIsActive, 5508);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1588, 5512);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, seventhPosX, 5516);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, seventhIsDone, 5520);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, seventhPosY, 5524);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1598, 5528);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eighthMode, 6224);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1852, 6226);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eighthAnimId, 6228);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1858, 6232);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eighthIsActive, 6236);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1860, 6240);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eighthPosX, 6244);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eighthIsDone, 6248);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eighthPosY, 6252);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1870, 6256);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, ninthMode, 6896);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1af2, 6898);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, ninthAnimId, 6900);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1af8, 6904);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, ninthIsActive, 6908);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1b00, 6912);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, ninthPosX, 6916);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, ninthIsDone, 6920);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, ninthPosY, 6924);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1b10, 6928);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, tenthMode, 7624);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1dca, 7626);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, tenthAnimId, 7628);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1dd0, 7632);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, tenthIsActive, 7636);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1dd8, 7640);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, tenthPosX, 7644);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, tenthIsDone, 7648);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, tenthPosY, 7652);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk1de8, 7656);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eleventhAnimId, 8300);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk2070, 8304);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eleventhIsActive, 8308);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk2078, 8312);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eleventhPosX, 8316);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eleventhIsDone, 8320);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, eleventhPosY, 8324);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk2088, 8328);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, twelfthAnimId, 8972);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk2310, 8976);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, twelfthIsActive, 8980);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk2318, 8984);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, twelfthPosX, 8988);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, twelfthIsDone, 8992);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, twelfthPosY, 8996);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, unk2328, 9000);
OFFSET_ASSERT(fclWeaponAnimLayoutWork, pNetRippleUpdate, 9024);

/// Size 0x18.
typedef struct fclWeaponAnimParam_tag
{
    s16 entryId; ///< 0x0
    u8 unk2[14]; ///< 0x2
    s16 baseId; ///< 0x10
    s16 startStep; ///< 0x12
    s32 entryNum; ///< 0x14
} fclWeaponAnimParam;
SIZE_ASSERT(fclWeaponAnimParam, 24);
OFFSET_ASSERT(fclWeaponAnimParam, entryId, 0);
OFFSET_ASSERT(fclWeaponAnimParam, unk2, 2);
OFFSET_ASSERT(fclWeaponAnimParam, baseId, 16);
OFFSET_ASSERT(fclWeaponAnimParam, startStep, 18);
OFFSET_ASSERT(fclWeaponAnimParam, entryNum, 20);

/// Size 0x8.
typedef struct fclWeaponAnimSyncSelect_tag
{
    s64 pWork; ///< 0x0
} fclWeaponAnimSyncSelect;
SIZE_ASSERT(fclWeaponAnimSyncSelect, 8);
OFFSET_ASSERT(fclWeaponAnimSyncSelect, pWork, 0);

/// Size 0x2348.
typedef struct fclWeaponAnimWork_tag
{
    s16 entryId; ///< 0x0
    s16 baseId; ///< 0x2
    s16 startStep; ///< 0x4
    u8 unk6[2]; ///< 0x6
    u8 animData[9016]; ///< 0x8
    s64 pNetRippleStep; ///< 0x2340
} fclWeaponAnimWork;
SIZE_ASSERT(fclWeaponAnimWork, 9032);
OFFSET_ASSERT(fclWeaponAnimWork, entryId, 0);
OFFSET_ASSERT(fclWeaponAnimWork, baseId, 2);
OFFSET_ASSERT(fclWeaponAnimWork, startStep, 4);
OFFSET_ASSERT(fclWeaponAnimWork, unk6, 6);
OFFSET_ASSERT(fclWeaponAnimWork, animData, 8);
OFFSET_ASSERT(fclWeaponAnimWork, pNetRippleStep, 9024);

/// Size 0x181B8.
typedef struct fclWeaponButtonGuideWork_tag
{
    s64 pTask; ///< 0x0
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x8
    u8 unkc[98724]; ///< 0xC
    f32 timer; ///< 0x181B0
    u8 unk181b4[4]; ///< 0x181B4
} fclWeaponButtonGuideWork;
SIZE_ASSERT(fclWeaponButtonGuideWork, 98744);
OFFSET_ASSERT(fclWeaponButtonGuideWork, pTask, 0);
OFFSET_ASSERT(fclWeaponButtonGuideWork, flags, 8);
OFFSET_ASSERT(fclWeaponButtonGuideWork, unkc, 12);
OFFSET_ASSERT(fclWeaponButtonGuideWork, timer, 98736);
OFFSET_ASSERT(fclWeaponButtonGuideWork, unk181b4, 98740);

/// Size 0x6C0.
typedef struct fclWeaponBuyPageView_tag
{
    s16 numValue; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 drawNum; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 bulletNum; ///< 0x8
    u8 unka[544]; ///< 0xA
    s16 flags; ///< 0x22A
    u8 unk22c[1166]; ///< 0x22C
    s16 slotIdx; ///< 0x6BA
    u8 unk6bc[4]; ///< 0x6BC
} fclWeaponBuyPageView;
SIZE_ASSERT(fclWeaponBuyPageView, 1728);
OFFSET_ASSERT(fclWeaponBuyPageView, numValue, 0);
OFFSET_ASSERT(fclWeaponBuyPageView, unk2, 2);
OFFSET_ASSERT(fclWeaponBuyPageView, drawNum, 4);
OFFSET_ASSERT(fclWeaponBuyPageView, unk6, 6);
OFFSET_ASSERT(fclWeaponBuyPageView, bulletNum, 8);
OFFSET_ASSERT(fclWeaponBuyPageView, unka, 10);
OFFSET_ASSERT(fclWeaponBuyPageView, flags, 554);
OFFSET_ASSERT(fclWeaponBuyPageView, unk22c, 556);
OFFSET_ASSERT(fclWeaponBuyPageView, slotIdx, 1722);
OFFSET_ASSERT(fclWeaponBuyPageView, unk6bc, 1724);

/// Size 0xAC.
typedef struct fclWeaponEffectWork_tag
{
    u8 unk0[132]; ///< 0x0
    f32 duration; ///< 0x84
    u8 unk88[24]; ///< 0x88
    f32 scale; ///< 0xA0
    f32 startVal; ///< 0xA4
    f32 endVal; ///< 0xA8
} fclWeaponEffectWork;
SIZE_ASSERT(fclWeaponEffectWork, 172);
OFFSET_ASSERT(fclWeaponEffectWork, unk0, 0);
OFFSET_ASSERT(fclWeaponEffectWork, duration, 132);
OFFSET_ASSERT(fclWeaponEffectWork, unk88, 136);
OFFSET_ASSERT(fclWeaponEffectWork, scale, 160);
OFFSET_ASSERT(fclWeaponEffectWork, startVal, 164);
OFFSET_ASSERT(fclWeaponEffectWork, endVal, 168);

/// Size 0x18088.
typedef struct fclWeaponBuyWork_tag
{
    s64 pTask; ///< 0x0
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x8
    u8 unkc[20076]; ///< 0xC
    fclWeaponEffectWork effectWork; ///< 0x4E78
    u8 unk4f24[75586]; ///< 0x4F24
    fclWeaponBuyPageView pageView; ///< 0x17666
    u8 unk17d26[858]; ///< 0x17D26
    s16 cursor; ///< 0x18080
    u8 unk18082[6]; ///< 0x18082
} fclWeaponBuyWork;
SIZE_ASSERT(fclWeaponBuyWork, 98440);
OFFSET_ASSERT(fclWeaponBuyWork, pTask, 0);
OFFSET_ASSERT(fclWeaponBuyWork, flags, 8);
OFFSET_ASSERT(fclWeaponBuyWork, unkc, 12);
OFFSET_ASSERT(fclWeaponBuyWork, effectWork, 20088);
OFFSET_ASSERT(fclWeaponBuyWork, unk4f24, 20260);
OFFSET_ASSERT(fclWeaponBuyWork, pageView, 95846);
OFFSET_ASSERT(fclWeaponBuyWork, unk17d26, 97574);
OFFSET_ASSERT(fclWeaponBuyWork, cursor, 98432);
OFFSET_ASSERT(fclWeaponBuyWork, unk18082, 98434);

/// Size 0x50.
typedef struct fclWeaponCameraState_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pCameraWork; ///< 0x48
} fclWeaponCameraState;
SIZE_ASSERT(fclWeaponCameraState, 80);
OFFSET_ASSERT(fclWeaponCameraState, unk0, 0);
OFFSET_ASSERT(fclWeaponCameraState, pCameraWork, 72);

/// Size 0x38.
typedef struct fclWeaponChainPointEntry_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    u8 unk8[24]; ///< 0x8
    f32 vecX; ///< 0x20
    f32 vecY; ///< 0x24
    u8 unk28[8]; ///< 0x28
    f32 offset; ///< 0x30
    s32 index; ///< 0x34
} fclWeaponChainPointEntry;
SIZE_ASSERT(fclWeaponChainPointEntry, 56);
OFFSET_ASSERT(fclWeaponChainPointEntry, posX, 0);
OFFSET_ASSERT(fclWeaponChainPointEntry, posY, 4);
OFFSET_ASSERT(fclWeaponChainPointEntry, unk8, 8);
OFFSET_ASSERT(fclWeaponChainPointEntry, vecX, 32);
OFFSET_ASSERT(fclWeaponChainPointEntry, vecY, 36);
OFFSET_ASSERT(fclWeaponChainPointEntry, unk28, 40);
OFFSET_ASSERT(fclWeaponChainPointEntry, offset, 48);
OFFSET_ASSERT(fclWeaponChainPointEntry, index, 52);

/// Size 0x8.
typedef struct fclWeaponChainPos_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} fclWeaponChainPos;
SIZE_ASSERT(fclWeaponChainPos, 8);
OFFSET_ASSERT(fclWeaponChainPos, x, 0);
OFFSET_ASSERT(fclWeaponChainPos, y, 4);

/// Size 0xE0.
typedef struct fclWeaponChainWork_tag
{
    s64 pAnimView; ///< 0x0
    u8 stateFlags; ///< 0x8
    u8 unk9[43]; ///< 0x9
    f32 scale; ///< 0x34
    u8 unk38[120]; ///< 0x38
    u8 chainFlags; ///< 0xB0
    u8 unkb1[7]; ///< 0xB1
    f32 timer; ///< 0xB8
    u8 unkbc[24]; ///< 0xBC
    f32 posX; ///< 0xD4
    f32 posY; ///< 0xD8
    u8 pad_dc[4]; ///< 0xDC
} fclWeaponChainWork;
SIZE_ASSERT(fclWeaponChainWork, 224);
OFFSET_ASSERT(fclWeaponChainWork, pAnimView, 0);
OFFSET_ASSERT(fclWeaponChainWork, stateFlags, 8);
OFFSET_ASSERT(fclWeaponChainWork, unk9, 9);
OFFSET_ASSERT(fclWeaponChainWork, scale, 52);
OFFSET_ASSERT(fclWeaponChainWork, unk38, 56);
OFFSET_ASSERT(fclWeaponChainWork, chainFlags, 176);
OFFSET_ASSERT(fclWeaponChainWork, unkb1, 177);
OFFSET_ASSERT(fclWeaponChainWork, timer, 184);
OFFSET_ASSERT(fclWeaponChainWork, unkbc, 188);
OFFSET_ASSERT(fclWeaponChainWork, posX, 212);
OFFSET_ASSERT(fclWeaponChainWork, posY, 216);

/// Size 0x10.
typedef struct fclWeaponCursorTask_tag
{
    s64 pState; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fclWeaponCursorTask;
SIZE_ASSERT(fclWeaponCursorTask, 16);
OFFSET_ASSERT(fclWeaponCursorTask, pState, 0);
OFFSET_ASSERT(fclWeaponCursorTask, flags, 8);
OFFSET_ASSERT(fclWeaponCursorTask, unkc, 12);

/// Size 0x9A0.
typedef struct fclWeaponDigitsWork_tag
{
    u8 unk0[74]; ///< 0x0
    s16 unk4a; ///< 0x4A
    s16 unk4c; ///< 0x4C
    u8 unk4e[430]; ///< 0x4E
    s16 unk1fc; ///< 0x1FC
    u8 unk1fe[1914]; ///< 0x1FE
    s64 pSprWork; ///< 0x978
    u8 unk980[32]; ///< 0x980
} fclWeaponDigitsWork;
SIZE_ASSERT(fclWeaponDigitsWork, 2464);
OFFSET_ASSERT(fclWeaponDigitsWork, unk0, 0);
OFFSET_ASSERT(fclWeaponDigitsWork, unk4a, 74);
OFFSET_ASSERT(fclWeaponDigitsWork, unk4c, 76);
OFFSET_ASSERT(fclWeaponDigitsWork, unk4e, 78);
OFFSET_ASSERT(fclWeaponDigitsWork, unk1fc, 508);
OFFSET_ASSERT(fclWeaponDigitsWork, unk1fe, 510);
OFFSET_ASSERT(fclWeaponDigitsWork, pSprWork, 2424);
OFFSET_ASSERT(fclWeaponDigitsWork, unk980, 2432);

/// Size 0x8.
typedef struct fclWeaponDrawContext_tag
{
    fclWeaponDrawParams *pParams; ///< 0x0
} fclWeaponDrawContext;
SIZE_ASSERT(fclWeaponDrawContext, 8);
OFFSET_ASSERT(fclWeaponDrawContext, pParams, 0);

/// Size 0x50.
typedef struct fclWeaponDrawParams_tag
{
    u8 unk0[72]; ///< 0x0
    fclWeaponDrawShared *pShared; ///< 0x48
} fclWeaponDrawParams;
SIZE_ASSERT(fclWeaponDrawParams, 80);
OFFSET_ASSERT(fclWeaponDrawParams, unk0, 0);
OFFSET_ASSERT(fclWeaponDrawParams, pShared, 72);

/// Size 0x980.
typedef struct fclWeaponDrawShared_tag
{
    u8 unk0[2424]; ///< 0x0
    fclWeaponDrawSlot *unk978; ///< 0x978
} fclWeaponDrawShared;
SIZE_ASSERT(fclWeaponDrawShared, 2432);
OFFSET_ASSERT(fclWeaponDrawShared, unk0, 0);
OFFSET_ASSERT(fclWeaponDrawShared, unk978, 2424);

/// Size 0x10.
typedef struct fclWeaponDrawSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fclWeaponDrawSlot;
SIZE_ASSERT(fclWeaponDrawSlot, 16);
OFFSET_ASSERT(fclWeaponDrawSlot, unk0, 0);
OFFSET_ASSERT(fclWeaponDrawSlot, unk8, 8);

/// Size 0xC.
typedef struct fclWeaponDrawState_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
} fclWeaponDrawState;
SIZE_ASSERT(fclWeaponDrawState, 12);
OFFSET_ASSERT(fclWeaponDrawState, unk0, 0);
OFFSET_ASSERT(fclWeaponDrawState, flags, 8);

/// Size 0x10.
typedef struct fclWeaponEffectTask_tag
{
    s64 pMode; ///< 0x0
    u8 unk8[3]; ///< 0x8
    u8 flags; ///< 0xB
    u8 unkc[4]; ///< 0xC
} fclWeaponEffectTask;
SIZE_ASSERT(fclWeaponEffectTask, 16);
OFFSET_ASSERT(fclWeaponEffectTask, pMode, 0);
OFFSET_ASSERT(fclWeaponEffectTask, unk8, 8);
OFFSET_ASSERT(fclWeaponEffectTask, flags, 11);
OFFSET_ASSERT(fclWeaponEffectTask, unkc, 12);

/// Size 0x10.
typedef struct fclWeaponEquipWork_tag
{
    s64 pOwner; ///< 0x0
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fclWeaponEquipWork;
SIZE_ASSERT(fclWeaponEquipWork, 16);
OFFSET_ASSERT(fclWeaponEquipWork, pOwner, 0);
OFFSET_ASSERT(fclWeaponEquipWork, flags, 8);
OFFSET_ASSERT(fclWeaponEquipWork, unkc, 12);

/// Size 0x50.
typedef struct fclWeaponItemDrawParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pAnimView; ///< 0x48
} fclWeaponItemDrawParam;
SIZE_ASSERT(fclWeaponItemDrawParam, 80);
OFFSET_ASSERT(fclWeaponItemDrawParam, unk0, 0);
OFFSET_ASSERT(fclWeaponItemDrawParam, pAnimView, 72);

/// Size 0x1CE60.
typedef struct fclWeaponItemDrawWork_tag
{
    fclWeaponItemDrawParam *pParam; ///< 0x0
    u8 unk8[3]; ///< 0x8
    u8 flags; ///< 0xB
    u8 unkc[95712]; ///< 0xC
    f32 timer; ///< 0x175EC
    s16 stateBits; ///< 0x175F0
    u8 unk175f2[22630]; ///< 0x175F2
    u8 phase; ///< 0x1CE58
    u8 unk1ce59[7]; ///< 0x1CE59
} fclWeaponItemDrawWork;
SIZE_ASSERT(fclWeaponItemDrawWork, 118368);
OFFSET_ASSERT(fclWeaponItemDrawWork, pParam, 0);
OFFSET_ASSERT(fclWeaponItemDrawWork, unk8, 8);
OFFSET_ASSERT(fclWeaponItemDrawWork, flags, 11);
OFFSET_ASSERT(fclWeaponItemDrawWork, unkc, 12);
OFFSET_ASSERT(fclWeaponItemDrawWork, timer, 95724);
OFFSET_ASSERT(fclWeaponItemDrawWork, stateBits, 95728);
OFFSET_ASSERT(fclWeaponItemDrawWork, unk175f2, 95730);
OFFSET_ASSERT(fclWeaponItemDrawWork, phase, 118360);
OFFSET_ASSERT(fclWeaponItemDrawWork, unk1ce59, 118361);

/// Size 0x8.
typedef struct fclWeaponLayoutTask_tag
{
    s64 pWork; ///< 0x0
} fclWeaponLayoutTask;
SIZE_ASSERT(fclWeaponLayoutTask, 8);
OFFSET_ASSERT(fclWeaponLayoutTask, pWork, 0);

/// Size 0x50.
typedef struct fclWeaponListCursorExt_tag
{
    u8 unk0[72]; ///< 0x0
    fclWeaponMenuListState *pMenuState; ///< 0x48
} fclWeaponListCursorExt;
SIZE_ASSERT(fclWeaponListCursorExt, 80);
OFFSET_ASSERT(fclWeaponListCursorExt, unk0, 0);
OFFSET_ASSERT(fclWeaponListCursorExt, pMenuState, 72);

/// Size 0xC.
typedef struct fclWeaponListCursorGrayWork_tag
{
    u8 unk0[8]; ///< 0x0
    u8 stateFlags; ///< 0x8
    u8 unk9[2]; ///< 0x9
    u8 flags; ///< 0xB
} fclWeaponListCursorGrayWork;
SIZE_ASSERT(fclWeaponListCursorGrayWork, 12);
OFFSET_ASSERT(fclWeaponListCursorGrayWork, unk0, 0);
OFFSET_ASSERT(fclWeaponListCursorGrayWork, stateFlags, 8);
OFFSET_ASSERT(fclWeaponListCursorGrayWork, unk9, 9);
OFFSET_ASSERT(fclWeaponListCursorGrayWork, flags, 11);

/// Size 0x10.
typedef struct fclWeaponListCursorWork_tag
{
    fclWeaponListCursorExt *pExt; ///< 0x0
    u8 unk8[3]; ///< 0x8
    u8 flags; ///< 0xB
    u8 pad_c[4]; ///< 0xC
} fclWeaponListCursorWork;
SIZE_ASSERT(fclWeaponListCursorWork, 16);
OFFSET_ASSERT(fclWeaponListCursorWork, pExt, 0);
OFFSET_ASSERT(fclWeaponListCursorWork, unk8, 8);
OFFSET_ASSERT(fclWeaponListCursorWork, flags, 11);

/// Size 0x50.
typedef struct fclWeaponLoadSyncTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fclWeaponLoadSyncTask;
SIZE_ASSERT(fclWeaponLoadSyncTask, 80);
OFFSET_ASSERT(fclWeaponLoadSyncTask, unk0, 0);
OFFSET_ASSERT(fclWeaponLoadSyncTask, pWork, 72);

/// Size 0x50.
typedef struct fclWeaponLoadTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fclWeaponLoadTask;
SIZE_ASSERT(fclWeaponLoadTask, 80);
OFFSET_ASSERT(fclWeaponLoadTask, unk0, 0);
OFFSET_ASSERT(fclWeaponLoadTask, pWork, 72);

/// Size 0x10.
typedef struct fclWeaponMainInput_tag
{
    u8 unk0[10]; ///< 0x0
    u8 unka; ///< 0xA
    u8 unkb[5]; ///< 0xB
} fclWeaponMainInput;
SIZE_ASSERT(fclWeaponMainInput, 16);
OFFSET_ASSERT(fclWeaponMainInput, unk0, 0);
OFFSET_ASSERT(fclWeaponMainInput, unka, 10);
OFFSET_ASSERT(fclWeaponMainInput, unkb, 11);

/// Size 0x8.
typedef struct fclWeaponMembWork_tag
{
    s64 pWork; ///< 0x0
} fclWeaponMembWork;
SIZE_ASSERT(fclWeaponMembWork, 8);
OFFSET_ASSERT(fclWeaponMembWork, pWork, 0);

/// Size 0x6.
typedef struct fclWeaponMenuListState_tag
{
    u8 unk0[4]; ///< 0x0
    s16 cursorPos; ///< 0x4
} fclWeaponMenuListState;
SIZE_ASSERT(fclWeaponMenuListState, 6);
OFFSET_ASSERT(fclWeaponMenuListState, unk0, 0);
OFFSET_ASSERT(fclWeaponMenuListState, cursorPos, 4);

/// Size 0x50.
typedef struct fclWeaponMenuParent_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fclWeaponMenuParent;
SIZE_ASSERT(fclWeaponMenuParent, 80);
OFFSET_ASSERT(fclWeaponMenuParent, unk0, 0);
OFFSET_ASSERT(fclWeaponMenuParent, pWork, 72);

/// Size 0x10.
typedef struct fclWeaponNetBufferTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fclWeaponNetBufferTail;
SIZE_ASSERT(fclWeaponNetBufferTail, 16);
OFFSET_ASSERT(fclWeaponNetBufferTail, unk0, 0);
OFFSET_ASSERT(fclWeaponNetBufferTail, unk8, 8);

/// Size 0x980.
typedef struct fclWeaponNetBuffer_tag
{
    u8 unk0[2424]; ///< 0x0
    fclWeaponNetBufferTail *pTail; ///< 0x978
} fclWeaponNetBuffer;
SIZE_ASSERT(fclWeaponNetBuffer, 2432);
OFFSET_ASSERT(fclWeaponNetBuffer, unk0, 0);
OFFSET_ASSERT(fclWeaponNetBuffer, pTail, 2424);

/// Size 0x18.
typedef struct fclWeaponNetDelayed_tag
{
    u8 unk0[8]; ///< 0x0
    f32 timer; ///< 0x8
    f32 duration; ///< 0xC
    s32 nodeIndex; ///< 0x10
    u8 unk14[3]; ///< 0x14
    u8 flags; ///< 0x17
} fclWeaponNetDelayed;
SIZE_ASSERT(fclWeaponNetDelayed, 24);
OFFSET_ASSERT(fclWeaponNetDelayed, unk0, 0);
OFFSET_ASSERT(fclWeaponNetDelayed, timer, 8);
OFFSET_ASSERT(fclWeaponNetDelayed, duration, 12);
OFFSET_ASSERT(fclWeaponNetDelayed, nodeIndex, 16);
OFFSET_ASSERT(fclWeaponNetDelayed, unk14, 20);
OFFSET_ASSERT(fclWeaponNetDelayed, flags, 23);

/// Size 0x18.
typedef struct fclWeaponNetNeighborsPool_tag
{
    u8 unk0[23]; ///< 0x0
    u8 flags; ///< 0x17
} fclWeaponNetNeighborsPool;
SIZE_ASSERT(fclWeaponNetNeighborsPool, 24);
OFFSET_ASSERT(fclWeaponNetNeighborsPool, unk0, 0);
OFFSET_ASSERT(fclWeaponNetNeighborsPool, flags, 23);

/// Size 0x18.
typedef struct fclWeaponNetNeighbors_tag
{
    s16 stateFlags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 roundIndex; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 timer; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 duration; ///< 0x14
} fclWeaponNetNeighbors;
SIZE_ASSERT(fclWeaponNetNeighbors, 24);
OFFSET_ASSERT(fclWeaponNetNeighbors, stateFlags, 0);
OFFSET_ASSERT(fclWeaponNetNeighbors, unk2, 2);
OFFSET_ASSERT(fclWeaponNetNeighbors, roundIndex, 4);
OFFSET_ASSERT(fclWeaponNetNeighbors, unk8, 8);
OFFSET_ASSERT(fclWeaponNetNeighbors, timer, 12);
OFFSET_ASSERT(fclWeaponNetNeighbors, unk10, 16);
OFFSET_ASSERT(fclWeaponNetNeighbors, duration, 20);

/// Size 0x18.
typedef struct fclWeaponNetNodePool_tag
{
    u8 unk0[23]; ///< 0x0
    u8 flags; ///< 0x17
} fclWeaponNetNodePool;
SIZE_ASSERT(fclWeaponNetNodePool, 24);
OFFSET_ASSERT(fclWeaponNetNodePool, unk0, 0);
OFFSET_ASSERT(fclWeaponNetNodePool, flags, 23);

/// Size 0x18.
typedef struct fclWeaponNetNode_tag
{
    s16 stateFlags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 roundIndex; ///< 0x4
    s32 slotIndex; ///< 0x8
    f32 timer; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 duration; ///< 0x14
} fclWeaponNetNode;
SIZE_ASSERT(fclWeaponNetNode, 24);
OFFSET_ASSERT(fclWeaponNetNode, stateFlags, 0);
OFFSET_ASSERT(fclWeaponNetNode, unk2, 2);
OFFSET_ASSERT(fclWeaponNetNode, roundIndex, 4);
OFFSET_ASSERT(fclWeaponNetNode, slotIndex, 8);
OFFSET_ASSERT(fclWeaponNetNode, timer, 12);
OFFSET_ASSERT(fclWeaponNetNode, unk10, 16);
OFFSET_ASSERT(fclWeaponNetNode, duration, 20);

/// Size 0x18.
typedef struct fclWeaponNetRippleWork_tag
{
    u8 unk0[2]; ///< 0x0
    u8 pad_2[6]; ///< 0x2
    f64 nodeState; ///< 0x8
    f64 nodeTimer; ///< 0x10
} fclWeaponNetRippleWork;
SIZE_ASSERT(fclWeaponNetRippleWork, 24);
OFFSET_ASSERT(fclWeaponNetRippleWork, unk0, 0);
OFFSET_ASSERT(fclWeaponNetRippleWork, nodeState, 8);
OFFSET_ASSERT(fclWeaponNetRippleWork, nodeTimer, 16);

/// Size 0x50.
typedef struct fclWeaponNetState_tag
{
    u8 unk0[72]; ///< 0x0
    fclWeaponNetBuffer *pBuffer; ///< 0x48
} fclWeaponNetState;
SIZE_ASSERT(fclWeaponNetState, 80);
OFFSET_ASSERT(fclWeaponNetState, unk0, 0);
OFFSET_ASSERT(fclWeaponNetState, pBuffer, 72);

/// Size 0x10.
typedef struct fclWeaponNetWork_tag
{
    fclWeaponNetState *pState; ///< 0x0
    s32 layoutIdx; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} fclWeaponNetWork;
SIZE_ASSERT(fclWeaponNetWork, 16);
OFFSET_ASSERT(fclWeaponNetWork, pState, 0);
OFFSET_ASSERT(fclWeaponNetWork, layoutIdx, 8);

/// Size 0x9C0.
typedef struct fclWeaponNumberDrawWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 unk4; ///< 0x4
    s16 unk6; ///< 0x6
    u8 unk8[32]; ///< 0x8
    s64 unk28; ///< 0x28
    u8 unk30[10]; ///< 0x30
    s16 unk3a; ///< 0x3A
    s16 unk3c; ///< 0x3C
    u8 unk3e[12]; ///< 0x3E
    s16 unk4a; ///< 0x4A
    s16 unk4c; ///< 0x4C
    u8 unk4e[398]; ///< 0x4E
    s32 unk1dc; ///< 0x1DC
    u8 unk1e0[28]; ///< 0x1E0
    s16 unk1fc; ///< 0x1FC
    u8 unk1fe[2]; ///< 0x1FE
    s16 unk200; ///< 0x200
    u8 unk202[1910]; ///< 0x202
    s64 pSpr; ///< 0x978
    u8 unk980[34]; ///< 0x980
    s16 unk9a2; ///< 0x9A2
    u8 unk9a4[17]; ///< 0x9A4
    u8 unk9b5; ///< 0x9B5
    u8 unk9b6[5]; ///< 0x9B6
    u8 pad_9bb[5]; ///< 0x9BB
} fclWeaponNumberDrawWork;
SIZE_ASSERT(fclWeaponNumberDrawWork, 2496);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk0, 0);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk4, 4);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk6, 6);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk8, 8);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk28, 40);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk30, 48);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk3a, 58);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk3c, 60);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk3e, 62);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk4a, 74);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk4c, 76);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk4e, 78);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk1dc, 476);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk1e0, 480);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk1fc, 508);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk1fe, 510);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk200, 512);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk202, 514);
OFFSET_ASSERT(fclWeaponNumberDrawWork, pSpr, 2424);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk980, 2432);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk9a2, 2466);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk9a4, 2468);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk9b5, 2485);
OFFSET_ASSERT(fclWeaponNumberDrawWork, unk9b6, 2486);

/// Size 0x210.
typedef struct fclWeaponOwnedCountWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
    u8 unk6[476]; ///< 0x6
    u16 ownedItemList[11]; ///< 0x1E2
    s16 ownedNum; ///< 0x1F8
    u8 unk1fa[14]; ///< 0x1FA
    s16 itemId; ///< 0x208
    u8 unk20a[6]; ///< 0x20A
} fclWeaponOwnedCountWork;
SIZE_ASSERT(fclWeaponOwnedCountWork, 528);
OFFSET_ASSERT(fclWeaponOwnedCountWork, unk0, 0);
OFFSET_ASSERT(fclWeaponOwnedCountWork, mode, 4);
OFFSET_ASSERT(fclWeaponOwnedCountWork, unk6, 6);
OFFSET_ASSERT(fclWeaponOwnedCountWork, ownedItemList, 482);
OFFSET_ASSERT(fclWeaponOwnedCountWork, ownedNum, 504);
OFFSET_ASSERT(fclWeaponOwnedCountWork, unk1fa, 506);
OFFSET_ASSERT(fclWeaponOwnedCountWork, itemId, 520);
OFFSET_ASSERT(fclWeaponOwnedCountWork, unk20a, 522);

/// Size 0x10.
typedef struct fclWeaponSellWork_tag
{
    s64 pOwner; ///< 0x0
    u8 sellFlags; ///< 0x8
    u8 unk9[7]; ///< 0x9
} fclWeaponSellWork;
SIZE_ASSERT(fclWeaponSellWork, 16);
OFFSET_ASSERT(fclWeaponSellWork, pOwner, 0);
OFFSET_ASSERT(fclWeaponSellWork, sellFlags, 8);
OFFSET_ASSERT(fclWeaponSellWork, unk9, 9);

/// Size 0x8.
typedef struct fclWeaponShuffleWork_tag
{
    fclWeaponMenuParent *pParent; ///< 0x0
} fclWeaponShuffleWork;
SIZE_ASSERT(fclWeaponShuffleWork, 8);
OFFSET_ASSERT(fclWeaponShuffleWork, pParent, 0);

/// Size 0x68.
typedef struct fclWeaponStatusRootView_tag
{
    u8 unk0[100]; ///< 0x0
    f32 offsetY; ///< 0x64
} fclWeaponStatusRootView;
SIZE_ASSERT(fclWeaponStatusRootView, 104);
OFFSET_ASSERT(fclWeaponStatusRootView, unk0, 0);
OFFSET_ASSERT(fclWeaponStatusRootView, offsetY, 100);

/// Size 0x18060.
typedef struct fclWeaponStatusWork_tag
{
    s64 pTask; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[1700]; ///< 0xC
    fclWeaponStatusRootView rootView; ///< 0x6B0
    u8 unk718[18312]; ///< 0x718
    fclWeaponEffectWork effectWork; ///< 0x4EA0
    u8 unk4f4c[75546]; ///< 0x4F4C
    u16 listIdx; ///< 0x17666
    u8 unk17668[2]; ///< 0x17668
    u16 categoryIdx; ///< 0x1766A
    u8 unk1766c[2]; ///< 0x1766C
    u16 dispWeaponNum; ///< 0x1766E
    u8 unk17670[2536]; ///< 0x17670
    s16 cursor; ///< 0x18058
    u8 unk1805a[6]; ///< 0x1805A
} fclWeaponStatusWork;
SIZE_ASSERT(fclWeaponStatusWork, 98400);
OFFSET_ASSERT(fclWeaponStatusWork, pTask, 0);
OFFSET_ASSERT(fclWeaponStatusWork, flags, 8);
OFFSET_ASSERT(fclWeaponStatusWork, unkc, 12);
OFFSET_ASSERT(fclWeaponStatusWork, rootView, 1712);
OFFSET_ASSERT(fclWeaponStatusWork, unk718, 1816);
OFFSET_ASSERT(fclWeaponStatusWork, effectWork, 20128);
OFFSET_ASSERT(fclWeaponStatusWork, unk4f4c, 20300);
OFFSET_ASSERT(fclWeaponStatusWork, listIdx, 95846);
OFFSET_ASSERT(fclWeaponStatusWork, unk17668, 95848);
OFFSET_ASSERT(fclWeaponStatusWork, categoryIdx, 95850);
OFFSET_ASSERT(fclWeaponStatusWork, unk1766c, 95852);
OFFSET_ASSERT(fclWeaponStatusWork, dispWeaponNum, 95854);
OFFSET_ASSERT(fclWeaponStatusWork, unk17670, 95856);
OFFSET_ASSERT(fclWeaponStatusWork, cursor, 98392);
OFFSET_ASSERT(fclWeaponStatusWork, unk1805a, 98394);

/// Size 0x980.
typedef struct fclWeaponStockCountWork_tag
{
    u8 unk0[2424]; ///< 0x0
    s64 pSpriteList; ///< 0x978
} fclWeaponStockCountWork;
SIZE_ASSERT(fclWeaponStockCountWork, 2432);
OFFSET_ASSERT(fclWeaponStockCountWork, unk0, 0);
OFFSET_ASSERT(fclWeaponStockCountWork, pSpriteList, 2424);

/// Size 0x10.
typedef struct fclWeaponTaskRef_tag
{
    s64 pTask; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fclWeaponTaskRef;
SIZE_ASSERT(fclWeaponTaskRef, 16);
OFFSET_ASSERT(fclWeaponTaskRef, pTask, 0);
OFFSET_ASSERT(fclWeaponTaskRef, flags, 8);
OFFSET_ASSERT(fclWeaponTaskRef, unkc, 12);

/// Size 0x50.
typedef struct fclWeaponTornNetParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pUserData; ///< 0x48
} fclWeaponTornNetParam;
SIZE_ASSERT(fclWeaponTornNetParam, 80);
OFFSET_ASSERT(fclWeaponTornNetParam, unk0, 0);
OFFSET_ASSERT(fclWeaponTornNetParam, pUserData, 72);

/// Size 0x10.
typedef struct fclWeaponTornNetWork_tag
{
    fclWeaponTornNetParam *pParam; ///< 0x0
    u8 stateBits; ///< 0x8
    u8 unk9[1]; ///< 0x9
    s8 flags; ///< 0xA
    s8 stateFlags; ///< 0xB
    u8 pad_c[4]; ///< 0xC
} fclWeaponTornNetWork;
SIZE_ASSERT(fclWeaponTornNetWork, 16);
OFFSET_ASSERT(fclWeaponTornNetWork, pParam, 0);
OFFSET_ASSERT(fclWeaponTornNetWork, stateBits, 8);
OFFSET_ASSERT(fclWeaponTornNetWork, unk9, 9);
OFFSET_ASSERT(fclWeaponTornNetWork, flags, 10);
OFFSET_ASSERT(fclWeaponTornNetWork, stateFlags, 11);

/// Size 0x38.
typedef struct fclWeaponTrailParam_tag
{
    f32 startX; ///< 0x0
    f32 startY; ///< 0x4
    u8 unk8[24]; ///< 0x8
    f32 endX; ///< 0x20
    f32 endY; ///< 0x24
    u8 unk28[8]; ///< 0x28
    f32 width; ///< 0x30
    s32 points; ///< 0x34
} fclWeaponTrailParam;
SIZE_ASSERT(fclWeaponTrailParam, 56);
OFFSET_ASSERT(fclWeaponTrailParam, startX, 0);
OFFSET_ASSERT(fclWeaponTrailParam, startY, 4);
OFFSET_ASSERT(fclWeaponTrailParam, unk8, 8);
OFFSET_ASSERT(fclWeaponTrailParam, endX, 32);
OFFSET_ASSERT(fclWeaponTrailParam, endY, 36);
OFFSET_ASSERT(fclWeaponTrailParam, unk28, 40);
OFFSET_ASSERT(fclWeaponTrailParam, width, 48);
OFFSET_ASSERT(fclWeaponTrailParam, points, 52);

/// Size 0x50.
typedef struct fclWeaponTutorialParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fclWeaponTutorialParam;
SIZE_ASSERT(fclWeaponTutorialParam, 80);
OFFSET_ASSERT(fclWeaponTutorialParam, unk0, 0);
OFFSET_ASSERT(fclWeaponTutorialParam, pWork, 72);

/// Size 0x8.
typedef struct fclWeaponTutorialWork_tag
{
    fclWeaponTutorialParam *pParam; ///< 0x0
} fclWeaponTutorialWork;
SIZE_ASSERT(fclWeaponTutorialWork, 8);
OFFSET_ASSERT(fclWeaponTutorialWork, pParam, 0);

/// Size 0x6AC30.
typedef struct fclWeaponWork_tag
{
    u8 unk0[100242]; ///< 0x0
    s16 index; ///< 0x18792
    u8 unk18794[9076]; ///< 0x18794
    s16 slot; ///< 0x1AB08
    s16 level; ///< 0x1AB0A
    s16 count; ///< 0x1AB0C
    u8 unk1ab0e[2]; ///< 0x1AB0E
    u8 workBuf[9016]; ///< 0x1AB10
    s64 updateFunc; ///< 0x1CE48
    u8 unk1ce50[318936]; ///< 0x1CE50
    s16 unk6ac28; ///< 0x6AC28
    u8 unk6ac2a[6]; ///< 0x6AC2A
} fclWeaponWork;
SIZE_ASSERT(fclWeaponWork, 437296);
OFFSET_ASSERT(fclWeaponWork, unk0, 0);
OFFSET_ASSERT(fclWeaponWork, index, 100242);
OFFSET_ASSERT(fclWeaponWork, unk18794, 100244);
OFFSET_ASSERT(fclWeaponWork, slot, 109320);
OFFSET_ASSERT(fclWeaponWork, level, 109322);
OFFSET_ASSERT(fclWeaponWork, count, 109324);
OFFSET_ASSERT(fclWeaponWork, unk1ab0e, 109326);
OFFSET_ASSERT(fclWeaponWork, workBuf, 109328);
OFFSET_ASSERT(fclWeaponWork, updateFunc, 118344);
OFFSET_ASSERT(fclWeaponWork, unk1ce50, 118352);
OFFSET_ASSERT(fclWeaponWork, unk6ac28, 437288);
OFFSET_ASSERT(fclWeaponWork, unk6ac2a, 437290);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclWeaponStartEx(gfdTask *a0);
s64 fclWeaponAnimStart(fclWeaponAnimArg *a0);
s64 fclWeaponCameraUpdate(fclWeaponCameraState *a0);
s32 fclWeaponCursor(fclWeaponTaskRef *a0);
s64 fclWeaponCheckItemAvailable(void);
s64 fclWeaponLoadStart(fclWeaponLoadTask *a0);
s64 fclWeaponLoadSync(fclWeaponLoadSyncTask *a0);
s64 fclWeaponMain(gfdTask *id, f32 deltaTime) HIDDEN;
void fclWeaponDell(gfdTask *id) HIDDEN;
char fclWeaponCheckEnd(void);
gfdTask *fclWeaponTopTagStart(gfdTask *result, s32 a1);
void fclWeaponBaseMoneyStart(_fclWeaponWork_t *pWork, s16 state);
void fclWeaponAnimSelect(fclWeaponAnimSyncSelect *a0, s16 a1);
void fclWeaponEffectInit(fclWeaponEffectTask *a0);
void fclWeaponLayoutInit(fclWeaponLayoutTask *a0, s32 a1);
f32 fclWeaponCursorInit(fclWeaponCursorTask *a0);
s64 fclWeaponItemInit(void *a0);
gfdTask *fclWeaponItemUpdate(gfdTask *result);
void fclWeaponSparkInit(s64 a1);
void fclWeaponEquipInfoSet(void *a0);
void fclWeaponListInit(fclWeaponWork *a0);
void fclWeaponNetAlwaysAnimeStart(_fclWeaponWork_t *pWork, s32 type);
void fclWeaponCaptureMaskStart(_fclWeaponWork_t *pWork);
void fclWeaponAnimSetStart(fclWeaponTaskRef *a0, u32 a1, s64 a2);
s64 fclWeaponTrailInit(char *a0, u16 a1, s32 a2, fclWeaponTrailParam *a3, f32 a4);
s64 fclWeaponNetRippleUpdate(fclWeaponNetRippleWork *a0) HIDDEN;
void fclWeaponNetRippleNode(fclWeaponNetNode *a0, fclWeaponNetNodePool *a1) HIDDEN;
s32 fclWeaponCheckOddFlag(s64 a1, s32 flags) HIDDEN;
void fclWeaponNetRippleNeighbors(fclWeaponNetNeighbors *a0, fclWeaponNetNeighborsPool *a1) HIDDEN;
s64 fclWeaponNetRippleDelayed(fclWeaponNetDelayed *a0, char a1) HIDDEN;
void fclWeaponAnimWorkInit(fclWeaponAnimWork *a0, fclWeaponAnimParam *a1);
f32 fclWeaponAnimLayoutInit(fclWeaponAnimLayoutWork *a0, u16 *a1);
s64 fclWeaponNetRippleStep(fclWeaponNetRippleWork *a0) HIDDEN;
void fclWeaponTagMoveAcuteInit(s64 a0, s64 a1, s64 a2, fclWeaponTrailParam *a3);
void fclWeaponTagMoveStart(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10, s64 a11, s64 a12, fclWeaponChainPointEntry *a13, fclWeaponChainPointEntry *a14, f32 a15);
void fclWeaponRenderLowerModelCallback(void *pData, void *pUserData) HIDDEN;
s64 fclWeaponMainUpdate(s64 a1, fclWeaponMainInput *a2) HIDDEN;
void fclWeaponChainDrawMain(fclWeaponChainWork *a0);
s64 fclWeaponBackGradientDraw(fclWeaponDrawState *a0, u16 a1, s16 a2, s16 a3, long double a4, f64 a5);
void fclWeaponNetMaskPartsDraw(s32 a1, u8 a2, u8 a3, u8 a4, void *a5, f32 a6, f32 a7, f32 a8);
void fclWeaponBuyWindowDraw(_fclWeaponWork_t *pWork);
s64 fclWeaponMembDrawMain(fclWeaponMembWork *a0);
void fclWeaponEquipDrawMain(fclWeaponEquipWork *a0);
s64 fclWeaponItemDrawMain(fclWeaponItemDrawWork *a0);
s64 fclWeaponStatusDraw(fclWeaponStatusWork *a0);
s64 fclWeaponBuyListDraw(fclWeaponBuyWork *a0);
s64 fclWeaponSellDrawMain(fclWeaponSellWork *a0);
void fclTopTitleBaseSet(_fclWeaponWork_t *pWork, f32 centerX, f32 centerY, f32 depth, f32 rotate, s32 state);
void fclWeaponHelpTextDraw(fclWeaponEffectWork *a0);
void fclOrnamentBaseDraw(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void fclWeaponNumDraw(void *a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11);
void fclWeaponNetDraw(fclWeaponNetWork *a0);
f32 fclWeaponDigitsDraw(fclWeaponDigitsWork *a0, s32 a1, s32 a2, s32 a3, u16 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, long double a10, long double a11, f32 a12);
void fclWeaponStockCountDraw(fclWeaponStockCountWork *a0, u16 a1, u16 a2, char a3, f32 a4, f32 a5);
void fclWeaponTornNetDrawMain(fclWeaponTornNetWork *a0);
void fclWeaponBackCurtainDraw(fclWeaponTornNetWork *a0, f32 a1);
void fclWeaponButtonGuideDraw(fclWeaponButtonGuideWork *a0, char a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void fclWeaponRingDraw(void *a0, u32 a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void fclWeaponBgFadeDraw(fclWeaponTornNetWork *a0, f32 a1);
void fclWeaponAnimSyncUpdate(fclWeaponTornNetWork *a0, f32 a1);
void fclWeaponEquipSellItemDraw(_fclWeaponWork_t *pWork, f32 movePos);
f64 fclWeaponItemPriceEx(fclWeaponAnimSyncSelect *a0, s64 a1, s64 a3, f32 a4, f32 a5, f64 a6, f32 a7);
s32 fclWeaponGetOwnedCount(fclWeaponOwnedCountWork *a0, s64 a1, s64 a3);
void fclWeaponPriceDraw(s16 *a0, u32 a1, u32 a2, s32 a3, f32 a4, f32 a5);
__n128 fclWeaponItemPlateDraw(u32 *a0, s32 a1, gfdCommonVec2 *a2, u32 a3, u32 a4, u32 a5, u16 a6, long double a7, long double a8, f32 a9);
void fclWeaponListCursorDraw(fclWeaponListCursorWork *a0, s16 a1, u8 a2, u8 a3, u8 a4, u8 a5, char a6, f32 a7);
void fclWeaponListCursorGrayDraw(fclWeaponListCursorGrayWork *a0, s16 a1, u8 a2, f32 a3);
void fclWeaponShuffleInit(fclWeaponShuffleWork *a0, f32 a1);
void fclWeaponNumDrawSell(fclWeaponNumberDrawWork *a0, u16 a1, s64 a2, char a3, f32 a4, f32 a5);
s64 fclWeaponDrawEquipDetail(fclWeaponDrawContext *a0, u32 a1, s32 a2, char a3, long double a4, long double a5, long double a6);
void fclWeaponTutorialUpdate(fclWeaponTutorialWork *a0, s32 a1, s32 a2, char a3, f32 a4, f32 a5, f32 a6);
void fclWeaponChainDraw(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void fclWeaponGetChainPosFromRatio(f32 *a0, fclWeaponChainPos *a1, f32 a2);
s32 shdRandom(s64 a1, s64 a2);
f32 fclSplineCalcSegments(fclSplinePointList *a0, fclSplineSegmentLengths *a1, fclSplinePointList *a2);
void nxSwkbdOpen(u8 *a1, u8 *a2, s64 a3, s64 a4, s32 a5);
extern fclMsPanelAnimTarget fclWeaponIconRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponPageRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponColorTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponCursorRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponLabelRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponNumberRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponTagRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponHelpRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponNetRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponBuyWindowLayout HIDDEN;
extern fclMsPanelAnimTarget fclWeaponChainRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponBuyRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponSellRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponEquipRectTable HIDDEN;
extern fclMsPanelAnimTarget fclWeaponStatusRectTable HIDDEN;
extern f32 fclWeaponTopTagBlendFrom[12] HIDDEN;
extern f32 fclWeaponTopTagBlendTo[12] HIDDEN;
extern f32 fclWeaponTopTagAltBlendFrom[10] HIDDEN;
extern f32 fclWeaponTopTagAltBlendTo[10] HIDDEN;
extern s32 FCLW_NET_MASK_ROUND_ID[161][8] HIDDEN;
extern s32 fclWeaponNetIndexTable[96] HIDDEN;
extern u8 fclWeaponDigitColorTable[4] HIDDEN;
extern f32 fclWeaponNetOffset[3] HIDDEN;
extern f32 fclWeaponChainCurvePoints[12] HIDDEN;
extern u16 fclWeaponChainCurveIndices[12] HIDDEN;
extern void(*fclWeaponStartExFuncTable[16])(void) HIDDEN;
extern gfdCommonVec2 membTagPosTable_MEMBLIST[12] HIDDEN;
extern f32 fclWeaponTrailParamTable[24] HIDDEN;
extern f32 fclWeaponTagMoveTable[24] HIDDEN;
extern gfdCommonVec2 membTagPosTable_FADE_OUT[12] HIDDEN;
extern fclWeaponChainPointEntry fclWeaponChainPointTable HIDDEN;
extern gfdCommonVec2 membTagPosTable_FROM_ITEM[2][12] HIDDEN;
extern gfdCommonVec2 membChainPosTable[7][5] HIDDEN;
extern char *fclWeaponTaskName HIDDEN;
extern u16 underLineTimer;
extern s16 itemTypeNum;
extern f32 fclWeaponBuyWindowRate;
#ifdef __cplusplus
}
#endif
