#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct appDeviceKeyMenu
{
    virtual ~appDeviceKeyMenu();
    virtual const char *GetTitle();
};
#else
struct appDeviceKeyMenu
{
    appDeviceKeyMenu_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appDeviceKeyMenu, 8);

struct appDeviceKeyMenuRefs_tag
{
    u8 unk0[8];
    s64 pKeyRefA;
    u8 unk10[8];
    s64 pKeyRefB;
    u8 unk20[8];
    s64 pKeyRefC;
    u8 unk30[8];
    s64 pKeyRefD;
    u8 unk40[8];
    s64 pKeyRefE;
    u8 unk50[8];
    s64 pKeyRefF;
    u8 unk60[8];
    s64 pKeyRefG;
    u8 unk70[8];
    s64 pKeyRefH;
    u8 unk80[8];
    s64 pKeyRefI;
    u8 unk90[8];
    s64 pKeyRefJ;
    u8 unka0[8];
    s64 pKeyRefK;
    u8 unkb0[8];
    s64 pKeyRefL;
    u8 unkc0[8];
    s64 pKeyRefM;
    u8 unkd0[8];
    s64 pKeyRefN;
    u8 unke0[8];
    s64 pKeyRefO;
    u8 unkf0[8];
    s64 pKeyRefP;
};
SIZE_ASSERT(appDeviceKeyMenuRefs_tag, 256);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk0, 0);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefA, 8);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk10, 16);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefB, 24);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk20, 32);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefC, 40);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk30, 48);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefD, 56);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk40, 64);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefE, 72);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk50, 80);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefF, 88);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk60, 96);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefG, 104);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk70, 112);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefH, 120);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk80, 128);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefI, 136);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unk90, 144);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefJ, 152);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unka0, 160);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefK, 168);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unkb0, 176);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefL, 184);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unkc0, 192);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefM, 200);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unkd0, 208);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefN, 216);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unke0, 224);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefO, 232);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, unkf0, 240);
OFFSET_ASSERT(appDeviceKeyMenuRefs_tag, pKeyRefP, 248);

struct appDeviceKeyMenu_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetTitle)(void);
};
SIZE_ASSERT(appDeviceKeyMenu_vtbl, 24);
OFFSET_ASSERT(appDeviceKeyMenu_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceKeyMenu_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceKeyMenu_vtbl, GetTitle, 16);

struct appKeysDialog_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(appKeysDialog_tag, 80);
OFFSET_ASSERT(appKeysDialog_tag, unk0, 0);
OFFSET_ASSERT(appKeysDialog_tag, pState, 72);

struct appMemoryCardCursorOwner_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(appMemoryCardCursorOwner_tag, 80);
OFFSET_ASSERT(appMemoryCardCursorOwner_tag, unk0, 0);
OFFSET_ASSERT(appMemoryCardCursorOwner_tag, pState, 72);

struct appMemoryCardPageOwner_tag
{
    u8 unk0[72];
    appMemoryCardPageState_tag *pState;
};
SIZE_ASSERT(appMemoryCardPageOwner_tag, 80);
OFFSET_ASSERT(appMemoryCardPageOwner_tag, unk0, 0);
OFFSET_ASSERT(appMemoryCardPageOwner_tag, pState, 72);

struct appMemoryCardPageState_tag
{
    u8 unk0[7236];
    s32 page;
};
SIZE_ASSERT(appMemoryCardPageState_tag, 7240);
OFFSET_ASSERT(appMemoryCardPageState_tag, unk0, 0);
OFFSET_ASSERT(appMemoryCardPageState_tag, page, 7236);

struct appMemoryCardTitleCursorOwner_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(appMemoryCardTitleCursorOwner_tag, 80);
OFFSET_ASSERT(appMemoryCardTitleCursorOwner_tag, unk0, 0);
OFFSET_ASSERT(appMemoryCardTitleCursorOwner_tag, pState, 72);

struct appMenuDialogData_tag
{
};

struct appMenuDialog_tag
{
    u8 unk0[72];
    appMenuDialogData_tag *pState;
};
SIZE_ASSERT(appMenuDialog_tag, 80);
OFFSET_ASSERT(appMenuDialog_tag, unk0, 0);
OFFSET_ASSERT(appMenuDialog_tag, pState, 72);

struct appSaveDataUiAllocatorBlock_tag
{
    u8 unk0[16];
    s64 pfnCall;
};
SIZE_ASSERT(appSaveDataUiAllocatorBlock_tag, 24);
OFFSET_ASSERT(appSaveDataUiAllocatorBlock_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataUiAllocatorBlock_tag, pfnCall, 16);

struct appSaveDataUiAllocator_tag
{
    appSaveDataUiAllocatorBlock_tag *pBlock;
};
SIZE_ASSERT(appSaveDataUiAllocator_tag, 8);
OFFSET_ASSERT(appSaveDataUiAllocator_tag, pBlock, 0);

struct appSaveDataUiBinding_tag
{
    u8 unk0[16];
    u8 isActive;
};
SIZE_ASSERT(appSaveDataUiBinding_tag, 17);
OFFSET_ASSERT(appSaveDataUiBinding_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataUiBinding_tag, isActive, 16);

struct appSaveDataUiWork_tag
{
    u8 unk0[8];
    appSaveDataUiAllocator_tag *pAllocator;
    u8 unk10[8];
    s64 pRefObj;
    appSaveDataUiBinding_tag *pBinding;
    u8 unk28[256];
    u8 mode;
    u8 unk129[7];
    s64 pRefCounted;
    u8 phase;
    u8 unk139[7];
    s64 pRefCountedNext;
};
SIZE_ASSERT(appSaveDataUiWork_tag, 328);
OFFSET_ASSERT(appSaveDataUiWork_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataUiWork_tag, pAllocator, 8);
OFFSET_ASSERT(appSaveDataUiWork_tag, unk10, 16);
OFFSET_ASSERT(appSaveDataUiWork_tag, pRefObj, 24);
OFFSET_ASSERT(appSaveDataUiWork_tag, pBinding, 32);
OFFSET_ASSERT(appSaveDataUiWork_tag, unk28, 40);
OFFSET_ASSERT(appSaveDataUiWork_tag, mode, 296);
OFFSET_ASSERT(appSaveDataUiWork_tag, unk129, 297);
OFFSET_ASSERT(appSaveDataUiWork_tag, pRefCounted, 304);
OFFSET_ASSERT(appSaveDataUiWork_tag, phase, 312);
OFFSET_ASSERT(appSaveDataUiWork_tag, unk139, 313);
OFFSET_ASSERT(appSaveDataUiWork_tag, pRefCountedNext, 320);

struct appSaveMenuItem_tag
{
    u8 unk0[416];
    s64 pInfo;
    u8 unk1a8[160];
    s32 state;
    u8 unk24c[148];
    appSaveMenuParentItem_tag *pParent;
};
SIZE_ASSERT(appSaveMenuItem_tag, 744);
OFFSET_ASSERT(appSaveMenuItem_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuItem_tag, pInfo, 416);
OFFSET_ASSERT(appSaveMenuItem_tag, unk1a8, 424);
OFFSET_ASSERT(appSaveMenuItem_tag, state, 584);
OFFSET_ASSERT(appSaveMenuItem_tag, unk24c, 588);
OFFSET_ASSERT(appSaveMenuItem_tag, pParent, 736);

struct appSaveMenuNavItemInfo_tag
{
    u8 unk0[17];
    u8 index;
};
SIZE_ASSERT(appSaveMenuNavItemInfo_tag, 18);
OFFSET_ASSERT(appSaveMenuNavItemInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuNavItemInfo_tag, index, 17);

struct appSaveMenuNavItem_tag
{
    u8 unk0[416];
    appSaveMenuNavItemInfo_tag *pInfo;
    u8 unk1a8[248];
    s32 state;
    u8 unk2a4[60];
    s64 pParent;
};
SIZE_ASSERT(appSaveMenuNavItem_tag, 744);
OFFSET_ASSERT(appSaveMenuNavItem_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuNavItem_tag, pInfo, 416);
OFFSET_ASSERT(appSaveMenuNavItem_tag, unk1a8, 424);
OFFSET_ASSERT(appSaveMenuNavItem_tag, state, 672);
OFFSET_ASSERT(appSaveMenuNavItem_tag, unk2a4, 676);
OFFSET_ASSERT(appSaveMenuNavItem_tag, pParent, 736);

struct appSaveMenuNavState_tag
{
    u8 unk0[2820];
    s32 mode;
    u8 unkb08[128];
    u8 isOpen;
    u8 unkb89[80];
    u8 cursor;
    u8 unkbda[4];
    u8 isLocked;
    u8 unkbdf[1];
    s32 index;
};
SIZE_ASSERT(appSaveMenuNavState_tag, 3044);
OFFSET_ASSERT(appSaveMenuNavState_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuNavState_tag, mode, 2820);
OFFSET_ASSERT(appSaveMenuNavState_tag, unkb08, 2824);
OFFSET_ASSERT(appSaveMenuNavState_tag, isOpen, 2952);
OFFSET_ASSERT(appSaveMenuNavState_tag, unkb89, 2953);
OFFSET_ASSERT(appSaveMenuNavState_tag, cursor, 3033);
OFFSET_ASSERT(appSaveMenuNavState_tag, unkbda, 3034);
OFFSET_ASSERT(appSaveMenuNavState_tag, isLocked, 3038);
OFFSET_ASSERT(appSaveMenuNavState_tag, unkbdf, 3039);
OFFSET_ASSERT(appSaveMenuNavState_tag, index, 3040);

struct appSaveMenuParentItemData_tag
{
    u8 unk0[97];
    u8 index;
};
SIZE_ASSERT(appSaveMenuParentItemData_tag, 98);
OFFSET_ASSERT(appSaveMenuParentItemData_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuParentItemData_tag, index, 97);

struct appSaveMenuParentItem_tag
{
    u8 unk0[416];
    appSaveMenuParentItemData_tag *pData;
};
SIZE_ASSERT(appSaveMenuParentItem_tag, 424);
OFFSET_ASSERT(appSaveMenuParentItem_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuParentItem_tag, pData, 416);

struct appSaveMenuSaveInfo_tag
{
    u8 unk0[14];
    u8 isValid;
};
SIZE_ASSERT(appSaveMenuSaveInfo_tag, 15);
OFFSET_ASSERT(appSaveMenuSaveInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuSaveInfo_tag, isValid, 14);

struct appSaveMenuSlotState_tag
{
    u8 unk0[2832];
    s64 slotBits;
    u8 unkb18[184];
    s64 pSaveInfo;
    u8 hasInfo;
    u8 isEnabled;
    u8 isActive;
    u8 isDirty;
    u8 unkbdc[1];
    u8 isDone;
    u8 unkbde[2];
    s32 lastSlot;
    u8 unkbe4[24];
    s32 uiFlags;
    u8 unkc00[12];
    s32 menuCursor;
    u8 unkc10[4];
    s32 menuScroll;
    u8 unkc18[12];
    s32 menuTimer;
    u8 unkc28[4];
    s32 menuFade;
    u8 unkc30[12];
    s32 menuAlpha;
    u8 unkc40[4];
    s32 menuPulse;
    u8 unkc48[12];
    s32 menuTarget;
    u8 unkc58[4];
    s32 menuPrev;
    u8 unkc60[12];
    s32 menuDelay;
    u8 unkc70[4];
    s32 menuWait;
    u8 unkc78[12];
    s32 menuHold;
    u8 unkc88[4];
    s32 menuRelease;
    u8 unkc90[12];
    s32 menuSpeed;
    u8 unkca0[4];
    s32 menuAccel;
    u8 unkca8[12];
    s32 menuOffset;
    u8 unkcb8[4];
    s32 menuBlink;
    u8 unkcc0[12];
    s32 menuIcon;
    u8 unkcd0[4];
    s32 menuLabel;
    u8 unkcd8[12];
    s32 menuFrame;
    u8 unkce8[4];
    s32 menuPhase;
    u8 unkcf0[12];
    s32 menuStep;
    u8 unkd00[4];
    s32 menuCount;
    u8 unkd08[12];
    s32 menuMark;
    u8 unkd18[4];
    s32 menuSort;
    u8 unkd20[12];
    s32 menuGroup;
    u8 unkd30[4];
    s32 menuTile;
    u8 unkd38[12];
    s32 menuRow;
    u8 unkd48[4];
    s32 menuCol;
    u8 unkd50[12];
    s32 menuWidth;
    u8 unkd60[4];
    s32 menuHeight;
    u8 unkd68[12];
    s32 menuAnchor;
    u8 unkd78[4];
    s32 menuLayer;
    u8 unkd80[12];
    s32 menuAlign;
    u8 unkd90[4];
    s32 menuSpacing;
    u8 unkd98[12];
    s32 menuMargin;
    u8 unkda8[4];
    s32 menuDepth;
    u8 unkdb0[12];
    s32 menuGlow;
    u8 unkdc0[4];
    s32 menuTint;
};
SIZE_ASSERT(appSaveMenuSlotState_tag, 3528);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuSlotState_tag, slotBits, 2832);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkb18, 2840);
OFFSET_ASSERT(appSaveMenuSlotState_tag, pSaveInfo, 3024);
OFFSET_ASSERT(appSaveMenuSlotState_tag, hasInfo, 3032);
OFFSET_ASSERT(appSaveMenuSlotState_tag, isEnabled, 3033);
OFFSET_ASSERT(appSaveMenuSlotState_tag, isActive, 3034);
OFFSET_ASSERT(appSaveMenuSlotState_tag, isDirty, 3035);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkbdc, 3036);
OFFSET_ASSERT(appSaveMenuSlotState_tag, isDone, 3037);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkbde, 3038);
OFFSET_ASSERT(appSaveMenuSlotState_tag, lastSlot, 3040);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkbe4, 3044);
OFFSET_ASSERT(appSaveMenuSlotState_tag, uiFlags, 3068);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc00, 3072);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuCursor, 3084);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc10, 3088);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuScroll, 3092);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc18, 3096);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuTimer, 3108);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc28, 3112);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuFade, 3116);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc30, 3120);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuAlpha, 3132);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc40, 3136);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuPulse, 3140);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc48, 3144);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuTarget, 3156);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc58, 3160);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuPrev, 3164);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc60, 3168);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuDelay, 3180);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc70, 3184);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuWait, 3188);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc78, 3192);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuHold, 3204);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc88, 3208);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuRelease, 3212);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkc90, 3216);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuSpeed, 3228);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkca0, 3232);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuAccel, 3236);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkca8, 3240);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuOffset, 3252);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkcb8, 3256);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuBlink, 3260);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkcc0, 3264);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuIcon, 3276);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkcd0, 3280);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuLabel, 3284);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkcd8, 3288);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuFrame, 3300);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkce8, 3304);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuPhase, 3308);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkcf0, 3312);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuStep, 3324);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd00, 3328);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuCount, 3332);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd08, 3336);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuMark, 3348);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd18, 3352);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuSort, 3356);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd20, 3360);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuGroup, 3372);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd30, 3376);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuTile, 3380);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd38, 3384);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuRow, 3396);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd48, 3400);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuCol, 3404);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd50, 3408);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuWidth, 3420);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd60, 3424);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuHeight, 3428);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd68, 3432);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuAnchor, 3444);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd78, 3448);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuLayer, 3452);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd80, 3456);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuAlign, 3468);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd90, 3472);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuSpacing, 3476);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkd98, 3480);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuMargin, 3492);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkda8, 3496);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuDepth, 3500);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkdb0, 3504);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuGlow, 3516);
OFFSET_ASSERT(appSaveMenuSlotState_tag, unkdc0, 3520);
OFFSET_ASSERT(appSaveMenuSlotState_tag, menuTint, 3524);

struct appSaveMenuSpriteData_tag
{
    u8 unk0[416];
    s64 pItem;
};
SIZE_ASSERT(appSaveMenuSpriteData_tag, 424);
OFFSET_ASSERT(appSaveMenuSpriteData_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuSpriteData_tag, pItem, 416);

struct appSaveMenuSpriteItem_tag
{
    u8 unk0[416];
    appSaveMenuSpriteSlot_tag *pSlot;
    u8 unk1a8[264];
    f32 scrollPos;
    u8 unk2b4[44];
    appSaveMenuSpriteData_tag *pData;
};
SIZE_ASSERT(appSaveMenuSpriteItem_tag, 744);
OFFSET_ASSERT(appSaveMenuSpriteItem_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuSpriteItem_tag, pSlot, 416);
OFFSET_ASSERT(appSaveMenuSpriteItem_tag, unk1a8, 424);
OFFSET_ASSERT(appSaveMenuSpriteItem_tag, scrollPos, 688);
OFFSET_ASSERT(appSaveMenuSpriteItem_tag, unk2b4, 692);
OFFSET_ASSERT(appSaveMenuSpriteItem_tag, pData, 736);

struct appSaveMenuSpriteSlot_tag
{
    u8 unk0[6];
    s16 spriteId;
};
SIZE_ASSERT(appSaveMenuSpriteSlot_tag, 8);
OFFSET_ASSERT(appSaveMenuSpriteSlot_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuSpriteSlot_tag, spriteId, 6);

struct appSaveMenuSpriteState_tag
{
    u8 unk0[56];
    s64 pSpriteList;
    u8 unk40[2969];
    u8 isVisible;
    u8 unkbda[6];
    s32 selectedSlot;
    u8 pad_be4[4];
};
SIZE_ASSERT(appSaveMenuSpriteState_tag, 3048);
OFFSET_ASSERT(appSaveMenuSpriteState_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuSpriteState_tag, pSpriteList, 56);
OFFSET_ASSERT(appSaveMenuSpriteState_tag, unk40, 64);
OFFSET_ASSERT(appSaveMenuSpriteState_tag, isVisible, 3033);
OFFSET_ASSERT(appSaveMenuSpriteState_tag, unkbda, 3034);
OFFSET_ASSERT(appSaveMenuSpriteState_tag, selectedSlot, 3040);

struct appSaveMenuState_tag
{
    u8 unk0[2820];
    s32 mode;
    u8 unkb08[128];
    u8 isReady;
    u8 unkb89[1];
    u8 isConfirmed;
    u8 unkb8b[69];
    appSaveMenuSaveInfo_tag *pSaveInfo;
    u8 unkbd8[4];
    u8 isPending;
    u8 unkbdd[2];
    u8 isBusy;
    u8 unkbe0[512];
    s64 pOwner;
    s64 pTarget;
};
SIZE_ASSERT(appSaveMenuState_tag, 3568);
OFFSET_ASSERT(appSaveMenuState_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuState_tag, mode, 2820);
OFFSET_ASSERT(appSaveMenuState_tag, unkb08, 2824);
OFFSET_ASSERT(appSaveMenuState_tag, isReady, 2952);
OFFSET_ASSERT(appSaveMenuState_tag, unkb89, 2953);
OFFSET_ASSERT(appSaveMenuState_tag, isConfirmed, 2954);
OFFSET_ASSERT(appSaveMenuState_tag, unkb8b, 2955);
OFFSET_ASSERT(appSaveMenuState_tag, pSaveInfo, 3024);
OFFSET_ASSERT(appSaveMenuState_tag, unkbd8, 3032);
OFFSET_ASSERT(appSaveMenuState_tag, isPending, 3036);
OFFSET_ASSERT(appSaveMenuState_tag, unkbdd, 3037);
OFFSET_ASSERT(appSaveMenuState_tag, isBusy, 3039);
OFFSET_ASSERT(appSaveMenuState_tag, unkbe0, 3040);
OFFSET_ASSERT(appSaveMenuState_tag, pOwner, 3552);
OFFSET_ASSERT(appSaveMenuState_tag, pTarget, 3560);

struct appSaveSlotCounts_tag
{
    s32 cardNum;
    u8 unk4[4];
    s64 cardMax;
    u8 unk10[208];
    s32 saveNum;
    u8 unke4[4];
    s64 saveMax;
    u8 unkf0[208];
    s32 itemNum;
    u8 unk1c4[4];
    s64 itemMax;
    u8 unk1d0[208];
    s32 wepNum;
    u8 unk2a4[4];
    s64 wepMax;
    u8 unk2b0[208];
    s32 armNum;
    u8 unk384[4];
    s64 armMax;
    u8 unk390[208];
    s32 accNum;
    u8 unk464[4];
    s64 accMax;
    u8 unk470[208];
    s32 persNum;
    u8 unk544[4];
    s64 persMax;
    u8 unk550[208];
    s32 skillNum;
    u8 unk624[4];
    s64 skillMax;
    u8 unk630[208];
    s32 buffNum;
    u8 unk704[4];
    s64 buffMax;
    u8 unk710[208];
    s32 debuffNum;
    u8 unk7e4[4];
    s64 debuffMax;
    u8 unk7f0[208];
    s32 bondNum;
    u8 unk8c4[4];
    s64 bondMax;
    u8 unk8d0[208];
    s32 taskNum;
    u8 unk9a4[4];
    s64 taskMax;
    u8 unk9b0[208];
    s32 mailNum;
    u8 unka84[4];
    s64 mailMax;
    u8 unka90[208];
    s32 kanjiNum;
    u8 unkb64[4];
    s64 kanjiMax;
    u8 unkb70[208];
    s32 roomNum;
    u8 unkc44[4];
    s64 roomMax;
    u8 unkc50[208];
    s32 stampNum;
    u8 unkd24[4];
    s64 stampMax;
};
SIZE_ASSERT(appSaveSlotCounts_tag, 3376);
OFFSET_ASSERT(appSaveSlotCounts_tag, cardNum, 0);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk4, 4);
OFFSET_ASSERT(appSaveSlotCounts_tag, cardMax, 8);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk10, 16);
OFFSET_ASSERT(appSaveSlotCounts_tag, saveNum, 224);
OFFSET_ASSERT(appSaveSlotCounts_tag, unke4, 228);
OFFSET_ASSERT(appSaveSlotCounts_tag, saveMax, 232);
OFFSET_ASSERT(appSaveSlotCounts_tag, unkf0, 240);
OFFSET_ASSERT(appSaveSlotCounts_tag, itemNum, 448);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk1c4, 452);
OFFSET_ASSERT(appSaveSlotCounts_tag, itemMax, 456);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk1d0, 464);
OFFSET_ASSERT(appSaveSlotCounts_tag, wepNum, 672);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk2a4, 676);
OFFSET_ASSERT(appSaveSlotCounts_tag, wepMax, 680);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk2b0, 688);
OFFSET_ASSERT(appSaveSlotCounts_tag, armNum, 896);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk384, 900);
OFFSET_ASSERT(appSaveSlotCounts_tag, armMax, 904);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk390, 912);
OFFSET_ASSERT(appSaveSlotCounts_tag, accNum, 1120);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk464, 1124);
OFFSET_ASSERT(appSaveSlotCounts_tag, accMax, 1128);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk470, 1136);
OFFSET_ASSERT(appSaveSlotCounts_tag, persNum, 1344);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk544, 1348);
OFFSET_ASSERT(appSaveSlotCounts_tag, persMax, 1352);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk550, 1360);
OFFSET_ASSERT(appSaveSlotCounts_tag, skillNum, 1568);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk624, 1572);
OFFSET_ASSERT(appSaveSlotCounts_tag, skillMax, 1576);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk630, 1584);
OFFSET_ASSERT(appSaveSlotCounts_tag, buffNum, 1792);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk704, 1796);
OFFSET_ASSERT(appSaveSlotCounts_tag, buffMax, 1800);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk710, 1808);
OFFSET_ASSERT(appSaveSlotCounts_tag, debuffNum, 2016);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk7e4, 2020);
OFFSET_ASSERT(appSaveSlotCounts_tag, debuffMax, 2024);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk7f0, 2032);
OFFSET_ASSERT(appSaveSlotCounts_tag, bondNum, 2240);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk8c4, 2244);
OFFSET_ASSERT(appSaveSlotCounts_tag, bondMax, 2248);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk8d0, 2256);
OFFSET_ASSERT(appSaveSlotCounts_tag, taskNum, 2464);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk9a4, 2468);
OFFSET_ASSERT(appSaveSlotCounts_tag, taskMax, 2472);
OFFSET_ASSERT(appSaveSlotCounts_tag, unk9b0, 2480);
OFFSET_ASSERT(appSaveSlotCounts_tag, mailNum, 2688);
OFFSET_ASSERT(appSaveSlotCounts_tag, unka84, 2692);
OFFSET_ASSERT(appSaveSlotCounts_tag, mailMax, 2696);
OFFSET_ASSERT(appSaveSlotCounts_tag, unka90, 2704);
OFFSET_ASSERT(appSaveSlotCounts_tag, kanjiNum, 2912);
OFFSET_ASSERT(appSaveSlotCounts_tag, unkb64, 2916);
OFFSET_ASSERT(appSaveSlotCounts_tag, kanjiMax, 2920);
OFFSET_ASSERT(appSaveSlotCounts_tag, unkb70, 2928);
OFFSET_ASSERT(appSaveSlotCounts_tag, roomNum, 3136);
OFFSET_ASSERT(appSaveSlotCounts_tag, unkc44, 3140);
OFFSET_ASSERT(appSaveSlotCounts_tag, roomMax, 3144);
OFFSET_ASSERT(appSaveSlotCounts_tag, unkc50, 3152);
OFFSET_ASSERT(appSaveSlotCounts_tag, stampNum, 3360);
OFFSET_ASSERT(appSaveSlotCounts_tag, unkd24, 3364);
OFFSET_ASSERT(appSaveSlotCounts_tag, stampMax, 3368);

struct appSaveSlotSelectState_tag
{
    u8 unk0[2952];
    u8 isActive;
    u8 unkb89[80];
    u8 isSelected;
    u8 unkbda[6];
    s32 selectState;
};
SIZE_ASSERT(appSaveSlotSelectState_tag, 3044);
OFFSET_ASSERT(appSaveSlotSelectState_tag, unk0, 0);
OFFSET_ASSERT(appSaveSlotSelectState_tag, isActive, 2952);
OFFSET_ASSERT(appSaveSlotSelectState_tag, unkb89, 2953);
OFFSET_ASSERT(appSaveSlotSelectState_tag, isSelected, 3033);
OFFSET_ASSERT(appSaveSlotSelectState_tag, unkbda, 3034);
OFFSET_ASSERT(appSaveSlotSelectState_tag, selectState, 3040);

struct appSaveUiDrawCtx_tag
{
    u8 unk0[20];
    s32 drawPage;
    u8 unk18[4016];
    s64 unkfc8;
    u8 unkfd0[2424];
    u8 unk1948;
    u8 unk1949[7];
    s32 unk1950;
    u8 unk1954[28];
    s64 pEntryList;
    u8 unk1978[704];
    appSaveUiDrawOwner_tag *pOwner;
};
SIZE_ASSERT(appSaveUiDrawCtx_tag, 7232);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unk0, 0);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, drawPage, 20);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unk18, 24);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unkfc8, 4040);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unkfd0, 4048);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unk1948, 6472);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unk1949, 6473);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unk1950, 6480);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unk1954, 6484);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, pEntryList, 6512);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, unk1978, 6520);
OFFSET_ASSERT(appSaveUiDrawCtx_tag, pOwner, 7224);

struct appSaveUiDrawItemRecord_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(appSaveUiDrawItemRecord_tag, 24);
OFFSET_ASSERT(appSaveUiDrawItemRecord_tag, unk0, 0);
OFFSET_ASSERT(appSaveUiDrawItemRecord_tag, unk10, 16);

struct appSaveUiDrawOwnerList_tag
{
    appSaveUiDrawItemRecord_tag *unk0;
};
SIZE_ASSERT(appSaveUiDrawOwnerList_tag, 8);
OFFSET_ASSERT(appSaveUiDrawOwnerList_tag, unk0, 0);

struct appSaveUiDrawOwner_tag
{
    u8 unk0[80];
    appSaveUiDrawOwnerList_tag *pOwnerList;
};
SIZE_ASSERT(appSaveUiDrawOwner_tag, 88);
OFFSET_ASSERT(appSaveUiDrawOwner_tag, unk0, 0);
OFFSET_ASSERT(appSaveUiDrawOwner_tag, pOwnerList, 80);

struct appTitleLoadData_tag
{
};

struct appTitleLoad_tag
{
    u8 unk0[72];
    appTitleLoadData_tag *pState;
};
SIZE_ASSERT(appTitleLoad_tag, 80);
OFFSET_ASSERT(appTitleLoad_tag, unk0, 0);
OFFSET_ASSERT(appTitleLoad_tag, pState, 72);

struct fldSpdPlayerDone_tag
{
    u8 unk0[2816];
    u8 flags;
    u8 unkb01[7];
    s32 state;
};
SIZE_ASSERT(fldSpdPlayerDone_tag, 2828);
OFFSET_ASSERT(fldSpdPlayerDone_tag, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerDone_tag, flags, 2816);
OFFSET_ASSERT(fldSpdPlayerDone_tag, unkb01, 2817);
OFFSET_ASSERT(fldSpdPlayerDone_tag, state, 2824);

struct saveDataIO2MenuItem_tag
{
    u8 unk0[47];
    u8 savedFlag;
    u8 unk30[100];
    s32 displayValue;
    s32 mode;
    u8 unk9c[260];
    s64 pItemInfo;
    s64 pOption;
    u8 unk1b0[8];
    s64 pExtra;
    u8 unk1c0[288];
    s64 pParentItem;
};
SIZE_ASSERT(saveDataIO2MenuItem_tag, 744);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, unk0, 0);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, savedFlag, 47);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, unk30, 48);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, displayValue, 148);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, mode, 152);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, unk9c, 156);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, pItemInfo, 416);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, pOption, 424);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, unk1b0, 432);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, pExtra, 440);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, unk1c0, 448);
OFFSET_ASSERT(saveDataIO2MenuItem_tag, pParentItem, 736);

struct saveDataIO2MenuState_tag
{
    u8 unk0[2952];
    u8 active;
    u8 unkb89[71];
    s64 pSaveInfo;
    u8 unkbd8[1];
    u8 isOpen;
    u8 isLocked;
    u8 unkbdb[2];
    u8 isDirty;
    u8 unkbde[2];
    f32 scrollPos;
    u8 unkbe4[5];
    u8 savedFlagA;
    u8 savedFlagB;
    u8 objShownA;
    u8 objShownB;
    u8 unkbed[483];
    s32 subState;
    u8 pad_dd4[4];
};
SIZE_ASSERT(saveDataIO2MenuState_tag, 3544);
OFFSET_ASSERT(saveDataIO2MenuState_tag, unk0, 0);
OFFSET_ASSERT(saveDataIO2MenuState_tag, active, 2952);
OFFSET_ASSERT(saveDataIO2MenuState_tag, unkb89, 2953);
OFFSET_ASSERT(saveDataIO2MenuState_tag, pSaveInfo, 3024);
OFFSET_ASSERT(saveDataIO2MenuState_tag, unkbd8, 3032);
OFFSET_ASSERT(saveDataIO2MenuState_tag, isOpen, 3033);
OFFSET_ASSERT(saveDataIO2MenuState_tag, isLocked, 3034);
OFFSET_ASSERT(saveDataIO2MenuState_tag, unkbdb, 3035);
OFFSET_ASSERT(saveDataIO2MenuState_tag, isDirty, 3037);
OFFSET_ASSERT(saveDataIO2MenuState_tag, unkbde, 3038);
OFFSET_ASSERT(saveDataIO2MenuState_tag, scrollPos, 3040);
OFFSET_ASSERT(saveDataIO2MenuState_tag, unkbe4, 3044);
OFFSET_ASSERT(saveDataIO2MenuState_tag, savedFlagA, 3049);
OFFSET_ASSERT(saveDataIO2MenuState_tag, savedFlagB, 3050);
OFFSET_ASSERT(saveDataIO2MenuState_tag, objShownA, 3051);
OFFSET_ASSERT(saveDataIO2MenuState_tag, objShownB, 3052);
OFFSET_ASSERT(saveDataIO2MenuState_tag, unkbed, 3053);
OFFSET_ASSERT(saveDataIO2MenuState_tag, subState, 3536);

#ifdef __cplusplus
extern "C" {
#endif
u32 *appSaveDataUiFreeRefs(appDeviceKeyMenuRefs_tag *a0);
u32 *appSaveDataUiInit(appSaveDataUiWork_tag *a0);
void appSaveDataUiSetSlotQuad(s64 a1, s64 a1_, f32 a3, f32 a4, f32 a5);
void saveRelease(gfdTask_tag *id);
s64 appMenuDialogIsDone(appMenuDialog_tag *a0);
s64 appMenuDialogGetResult(appMenuDialog_tag *a0);
void appMenuDialogSetConsumed(appMenuDialog_tag *a0);
void appMemoryCardSetCursor(appMemoryCardCursorOwner_tag *a0, s32 a1);
void appMemoryCardSetPage(appMemoryCardPageOwner_tag *a0, s32 a1);
void loadRelease(gfdTask_tag *id);
s64 appTitleLoadIsDone(appTitleLoad_tag *a0);
s64 appTitleLoadGetResult(appTitleLoad_tag *a0);
void appTitleLoadSetConsumed(appTitleLoad_tag *a0);
void appMemoryCardSetTitleCursor(appMemoryCardTitleCursorOwner_tag *a0, s32 a1);
void appMemoryCardSetTitlePage(appMemoryCardPageOwner_tag *a0, s32 a1);
s64 appStorageGetSaveSlotSize(void);
s64 appMemoryCardGetBufferSize(void);
s64 appSaveDataCreateBuffer(u32 *a1);
s64 appSaveDataLoadBuffer(u32 *a1);
s64 appSaveSlotSelectLatest(appSaveSlotSelectState_tag *a0, s32 *a1, u32 *a2, char a3, appSaveSlotCounts_tag *a4);
bool appSaveMenuCheckItemEnabled(appSaveMenuState_tag *a0, appSaveMenuItem_tag *a1);
s64 saveDataIO2UpdateItemValue(saveDataIO2MenuState_tag *a0, saveDataIO2MenuItem_tag *a1);
s64 appSaveMenuCalcCursorMove(appSaveMenuNavState_tag *a0, appSaveMenuNavItem_tag *a1, s32 a2, s32 a3);
s64 appSaveMenuDrawSlotSprite(appSaveMenuSpriteState_tag *a0, appSaveMenuSpriteItem_tag *a1, long double a2, f32 a3, long double a4);
s64 appSaveMenuInitSlotFlags(appSaveMenuSlotState_tag *a0, u32 *a1, char a2);
f32 appSaveMenuDrawSpriteRing(appSaveMenuSpriteState_tag *a0, appSaveMenuSpriteItem_tag *a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7);
void appSaveDataUiDrawSlotQuads(s64 a0, appSaveUiDrawCtx_tag *a1);
void appSaveUiDrawKeyHelpChildren(s64 a1, fldSpdPlayerDone_tag *a1_);
void appSaveDataUiDrawSlotQuadsLate(s64 a0, appSaveUiDrawCtx_tag *a1);
void evtHelpTextInit(void);
s64 evtSystemSaveDataTaskStart(void);
s64 evtSaveTaskUpdate(gfdTask_tag *a1);
s64 evtSaveTaskFree(gfdTask_tag *a0);
gfdTask_tag *evtAutoSaveStart(void);
s64 evtAutoSaveIsIdle(void);
s64 evtAutoSaveStartChecked(void);
void appDrawDialSetup(char a1);
s64 appKeysGetResultState(appKeysDialog_tag *a0);
s64 appMemoryCardGetWorkSize(void);
s64 appSaveDataCreateSystemBuffer(u32 *a1);
s64 appSaveDataLoadSystemBuffer(u32 *a1);
#ifdef __cplusplus
}
#endif
