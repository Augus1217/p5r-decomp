#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class appDeviceKeyMenu
{
public:
    virtual ~appDeviceKeyMenu();
    virtual const char *GetTitle();
};
SIZE_ASSERT(appDeviceKeyMenu, 8);
#endif

/// Size 0x100.
typedef struct appDeviceKeyMenuRefs_tag
{
    u8 unk0[8]; ///< 0x0
    utlRefCounted2 *pKeyRefA; ///< 0x8
    u8 unk10[8]; ///< 0x10
    utlRefCounted2 *pKeyRefB; ///< 0x18
    u8 unk20[8]; ///< 0x20
    utlRefCounted2 *pKeyRefC; ///< 0x28
    u8 unk30[8]; ///< 0x30
    utlRefCounted2 *pKeyRefD; ///< 0x38
    u8 unk40[8]; ///< 0x40
    utlRefCounted2 *pKeyRefE; ///< 0x48
    u8 unk50[8]; ///< 0x50
    utlRefCounted2 *pKeyRefF; ///< 0x58
    u8 unk60[8]; ///< 0x60
    utlRefCounted2 *pKeyRefG; ///< 0x68
    u8 unk70[8]; ///< 0x70
    utlRefCounted2 *pKeyRefH; ///< 0x78
    u8 unk80[8]; ///< 0x80
    utlRefCounted2 *pKeyRefI; ///< 0x88
    u8 unk90[8]; ///< 0x90
    utlRefCounted2 *pKeyRefJ; ///< 0x98
    u8 unka0[8]; ///< 0xA0
    utlRefCounted2 *pKeyRefK; ///< 0xA8
    u8 unkb0[8]; ///< 0xB0
    utlRefCounted2 *pKeyRefL; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    utlRefCounted2 *pKeyRefM; ///< 0xC8
    u8 unkd0[8]; ///< 0xD0
    utlRefCounted2 *pKeyRefN; ///< 0xD8
    u8 unke0[8]; ///< 0xE0
    utlRefCounted2 *pKeyRefO; ///< 0xE8
    u8 unkf0[8]; ///< 0xF0
    utlRefCounted2 *pKeyRefP; ///< 0xF8
} appDeviceKeyMenuRefs;
SIZE_ASSERT(appDeviceKeyMenuRefs, 256);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk0, 0);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefA, 8);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk10, 16);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefB, 24);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk20, 32);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefC, 40);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk30, 48);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefD, 56);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk40, 64);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefE, 72);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk50, 80);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefF, 88);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk60, 96);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefG, 104);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk70, 112);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefH, 120);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk80, 128);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefI, 136);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unk90, 144);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefJ, 152);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unka0, 160);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefK, 168);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unkb0, 176);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefL, 184);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unkc0, 192);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefM, 200);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unkd0, 208);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefN, 216);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unke0, 224);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefO, 232);
OFFSET_ASSERT(appDeviceKeyMenuRefs, unkf0, 240);
OFFSET_ASSERT(appDeviceKeyMenuRefs, pKeyRefP, 248);

/// Size 0x18.
typedef struct appKeysDialogState_tag
{
    u8 unk0[12]; ///< 0x0
    s32 flags; ///< 0xC
    s32 mode; ///< 0x10
    u8 unk14[4]; ///< 0x14
} appKeysDialogState;
SIZE_ASSERT(appKeysDialogState, 24);
OFFSET_ASSERT(appKeysDialogState, unk0, 0);
OFFSET_ASSERT(appKeysDialogState, flags, 12);
OFFSET_ASSERT(appKeysDialogState, mode, 16);
OFFSET_ASSERT(appKeysDialogState, unk14, 20);

/// Size 0x50.
typedef struct appKeysDialog_tag
{
    u8 unk0[72]; ///< 0x0
    appKeysDialogState *pState; ///< 0x48
} appKeysDialog;
SIZE_ASSERT(appKeysDialog, 80);
OFFSET_ASSERT(appKeysDialog, unk0, 0);
OFFSET_ASSERT(appKeysDialog, pState, 72);

/// Size 0x50.
typedef struct appMemoryCardCursorOwner_tag
{
    u8 unk0[72]; ///< 0x0
    appMemoryCardCursorState *pState; ///< 0x48
} appMemoryCardCursorOwner;
SIZE_ASSERT(appMemoryCardCursorOwner, 80);
OFFSET_ASSERT(appMemoryCardCursorOwner, unk0, 0);
OFFSET_ASSERT(appMemoryCardCursorOwner, pState, 72);

/// Size 0x1C48.
typedef struct appMemoryCardCursorState_tag
{
    u8 unk0[7192]; ///< 0x0
    s32 cursor; ///< 0x1C18
    u8 unk1c1c[36]; ///< 0x1C1C
    s32 page; ///< 0x1C40
    u8 unk1c44[4]; ///< 0x1C44
} appMemoryCardCursorState;
SIZE_ASSERT(appMemoryCardCursorState, 7240);
OFFSET_ASSERT(appMemoryCardCursorState, unk0, 0);
OFFSET_ASSERT(appMemoryCardCursorState, cursor, 7192);
OFFSET_ASSERT(appMemoryCardCursorState, unk1c1c, 7196);
OFFSET_ASSERT(appMemoryCardCursorState, page, 7232);
OFFSET_ASSERT(appMemoryCardCursorState, unk1c44, 7236);

/// Size 0x50.
typedef struct appMemoryCardPageOwner_tag
{
    u8 unk0[72]; ///< 0x0
    appMemoryCardPageState *pState; ///< 0x48
} appMemoryCardPageOwner;
SIZE_ASSERT(appMemoryCardPageOwner, 80);
OFFSET_ASSERT(appMemoryCardPageOwner, unk0, 0);
OFFSET_ASSERT(appMemoryCardPageOwner, pState, 72);

/// Size 0x1C48.
typedef struct appMemoryCardPageState_tag
{
    u8 unk0[7236]; ///< 0x0
    s32 page; ///< 0x1C44
} appMemoryCardPageState;
SIZE_ASSERT(appMemoryCardPageState, 7240);
OFFSET_ASSERT(appMemoryCardPageState, unk0, 0);
OFFSET_ASSERT(appMemoryCardPageState, page, 7236);

/// Size 0x50.
typedef struct appMemoryCardTitleCursorOwner_tag
{
    u8 unk0[72]; ///< 0x0
    appMemoryCardTitleCursorState *pState; ///< 0x48
} appMemoryCardTitleCursorOwner;
SIZE_ASSERT(appMemoryCardTitleCursorOwner, 80);
OFFSET_ASSERT(appMemoryCardTitleCursorOwner, unk0, 0);
OFFSET_ASSERT(appMemoryCardTitleCursorOwner, pState, 72);

/// Size 0x1C48.
typedef struct appMemoryCardTitleCursorState_tag
{
    u8 unk0[7192]; ///< 0x0
    s32 cursor; ///< 0x1C18
    u8 unk1c1c[36]; ///< 0x1C1C
    s32 page; ///< 0x1C40
    u8 unk1c44[4]; ///< 0x1C44
} appMemoryCardTitleCursorState;
SIZE_ASSERT(appMemoryCardTitleCursorState, 7240);
OFFSET_ASSERT(appMemoryCardTitleCursorState, unk0, 0);
OFFSET_ASSERT(appMemoryCardTitleCursorState, cursor, 7192);
OFFSET_ASSERT(appMemoryCardTitleCursorState, unk1c1c, 7196);
OFFSET_ASSERT(appMemoryCardTitleCursorState, page, 7232);
OFFSET_ASSERT(appMemoryCardTitleCursorState, unk1c44, 7236);

/// Size 0x30.
typedef struct appMenuDialogData_tag
{
    u8 unk0[24]; ///< 0x0
    u32 flags; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s32 result; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} appMenuDialogData;
SIZE_ASSERT(appMenuDialogData, 48);
OFFSET_ASSERT(appMenuDialogData, unk0, 0);
OFFSET_ASSERT(appMenuDialogData, flags, 24);
OFFSET_ASSERT(appMenuDialogData, unk1c, 28);
OFFSET_ASSERT(appMenuDialogData, result, 40);
OFFSET_ASSERT(appMenuDialogData, unk2c, 44);

/// Size 0x50.
typedef struct appMenuDialog_tag
{
    u8 unk0[72]; ///< 0x0
    appMenuDialogData *pState; ///< 0x48
} appMenuDialog;
SIZE_ASSERT(appMenuDialog, 80);
OFFSET_ASSERT(appMenuDialog, unk0, 0);
OFFSET_ASSERT(appMenuDialog, pState, 72);

/// Size 0x18.
typedef struct appSaveDataUiAllocatorBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnCall; ///< 0x10
} appSaveDataUiAllocatorBlock;
SIZE_ASSERT(appSaveDataUiAllocatorBlock, 24);
OFFSET_ASSERT(appSaveDataUiAllocatorBlock, unk0, 0);
OFFSET_ASSERT(appSaveDataUiAllocatorBlock, pfnCall, 16);

/// Size 0x8.
typedef struct appSaveDataUiAllocator_tag
{
    appSaveDataUiAllocatorBlock *pBlock; ///< 0x0
} appSaveDataUiAllocator;
SIZE_ASSERT(appSaveDataUiAllocator, 8);
OFFSET_ASSERT(appSaveDataUiAllocator, pBlock, 0);

/// Size 0x11.
typedef struct appSaveDataUiBinding_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
} appSaveDataUiBinding;
SIZE_ASSERT(appSaveDataUiBinding, 17);
OFFSET_ASSERT(appSaveDataUiBinding, unk0, 0);
OFFSET_ASSERT(appSaveDataUiBinding, isActive, 16);

/// Size 0x148.
typedef struct appSaveDataUiWork_tag
{
    s64 pVtable; ///< 0x0
    appSaveDataUiAllocator *pAllocator; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefObj; ///< 0x18
    appSaveDataUiBinding *pBinding; ///< 0x20
    u8 unk28[256]; ///< 0x28
    u8 mode; ///< 0x128
    u8 unk129[7]; ///< 0x129
    s64 pRefCounted; ///< 0x130
    u8 phase; ///< 0x138
    u8 unk139[7]; ///< 0x139
    s64 pRefCountedNext; ///< 0x140
} appSaveDataUiWork;
SIZE_ASSERT(appSaveDataUiWork, 328);
OFFSET_ASSERT(appSaveDataUiWork, pVtable, 0);
OFFSET_ASSERT(appSaveDataUiWork, pAllocator, 8);
OFFSET_ASSERT(appSaveDataUiWork, unk10, 16);
OFFSET_ASSERT(appSaveDataUiWork, pRefObj, 24);
OFFSET_ASSERT(appSaveDataUiWork, pBinding, 32);
OFFSET_ASSERT(appSaveDataUiWork, unk28, 40);
OFFSET_ASSERT(appSaveDataUiWork, mode, 296);
OFFSET_ASSERT(appSaveDataUiWork, unk129, 297);
OFFSET_ASSERT(appSaveDataUiWork, pRefCounted, 304);
OFFSET_ASSERT(appSaveDataUiWork, phase, 312);
OFFSET_ASSERT(appSaveDataUiWork, unk139, 313);
OFFSET_ASSERT(appSaveDataUiWork, pRefCountedNext, 320);

/// Size 0x2E8.
typedef struct appSaveMenuItem_tag
{
    u8 unk0[416]; ///< 0x0
    s64 pInfo; ///< 0x1A0
    u8 unk1a8[160]; ///< 0x1A8
    s32 state; ///< 0x248
    u8 unk24c[148]; ///< 0x24C
    appSaveMenuParentItem *pParent; ///< 0x2E0
} appSaveMenuItem;
SIZE_ASSERT(appSaveMenuItem, 744);
OFFSET_ASSERT(appSaveMenuItem, unk0, 0);
OFFSET_ASSERT(appSaveMenuItem, pInfo, 416);
OFFSET_ASSERT(appSaveMenuItem, unk1a8, 424);
OFFSET_ASSERT(appSaveMenuItem, state, 584);
OFFSET_ASSERT(appSaveMenuItem, unk24c, 588);
OFFSET_ASSERT(appSaveMenuItem, pParent, 736);

/// Size 0x12.
typedef struct appSaveMenuNavItemInfo_tag
{
    u8 unk0[17]; ///< 0x0
    u8 index; ///< 0x11
} appSaveMenuNavItemInfo;
SIZE_ASSERT(appSaveMenuNavItemInfo, 18);
OFFSET_ASSERT(appSaveMenuNavItemInfo, unk0, 0);
OFFSET_ASSERT(appSaveMenuNavItemInfo, index, 17);

/// Size 0x2E8.
typedef struct appSaveMenuNavItem_tag
{
    u8 unk0[416]; ///< 0x0
    appSaveMenuNavItemInfo *pInfo; ///< 0x1A0
    u8 unk1a8[248]; ///< 0x1A8
    s32 state; ///< 0x2A0
    u8 unk2a4[60]; ///< 0x2A4
    s64 pParent; ///< 0x2E0
} appSaveMenuNavItem;
SIZE_ASSERT(appSaveMenuNavItem, 744);
OFFSET_ASSERT(appSaveMenuNavItem, unk0, 0);
OFFSET_ASSERT(appSaveMenuNavItem, pInfo, 416);
OFFSET_ASSERT(appSaveMenuNavItem, unk1a8, 424);
OFFSET_ASSERT(appSaveMenuNavItem, state, 672);
OFFSET_ASSERT(appSaveMenuNavItem, unk2a4, 676);
OFFSET_ASSERT(appSaveMenuNavItem, pParent, 736);

/// Size 0xBE4.
typedef struct appSaveMenuNavState_tag
{
    u8 unk0[2820]; ///< 0x0
    s32 mode; ///< 0xB04
    u8 unkb08[128]; ///< 0xB08
    u8 isOpen; ///< 0xB88
    u8 unkb89[80]; ///< 0xB89
    u8 cursor; ///< 0xBD9
    u8 unkbda[4]; ///< 0xBDA
    u8 isLocked; ///< 0xBDE
    u8 unkbdf[1]; ///< 0xBDF
    s32 index; ///< 0xBE0
} appSaveMenuNavState;
SIZE_ASSERT(appSaveMenuNavState, 3044);
OFFSET_ASSERT(appSaveMenuNavState, unk0, 0);
OFFSET_ASSERT(appSaveMenuNavState, mode, 2820);
OFFSET_ASSERT(appSaveMenuNavState, unkb08, 2824);
OFFSET_ASSERT(appSaveMenuNavState, isOpen, 2952);
OFFSET_ASSERT(appSaveMenuNavState, unkb89, 2953);
OFFSET_ASSERT(appSaveMenuNavState, cursor, 3033);
OFFSET_ASSERT(appSaveMenuNavState, unkbda, 3034);
OFFSET_ASSERT(appSaveMenuNavState, isLocked, 3038);
OFFSET_ASSERT(appSaveMenuNavState, unkbdf, 3039);
OFFSET_ASSERT(appSaveMenuNavState, index, 3040);

/// Size 0x62.
typedef struct appSaveMenuParentItemData_tag
{
    u8 unk0[50]; ///< 0x0
    s8 flags; ///< 0x32
    u8 unk33[46]; ///< 0x33
    u8 index; ///< 0x61
} appSaveMenuParentItemData;
SIZE_ASSERT(appSaveMenuParentItemData, 98);
OFFSET_ASSERT(appSaveMenuParentItemData, unk0, 0);
OFFSET_ASSERT(appSaveMenuParentItemData, flags, 50);
OFFSET_ASSERT(appSaveMenuParentItemData, unk33, 51);
OFFSET_ASSERT(appSaveMenuParentItemData, index, 97);

/// Size 0x1A8.
typedef struct appSaveMenuParentItem_tag
{
    u8 unk0[416]; ///< 0x0
    appSaveMenuParentItemData *pData; ///< 0x1A0
} appSaveMenuParentItem;
SIZE_ASSERT(appSaveMenuParentItem, 424);
OFFSET_ASSERT(appSaveMenuParentItem, unk0, 0);
OFFSET_ASSERT(appSaveMenuParentItem, pData, 416);

/// Size 0xF.
typedef struct appSaveMenuSaveInfo_tag
{
    u8 unk0[14]; ///< 0x0
    u8 isValid; ///< 0xE
} appSaveMenuSaveInfo;
SIZE_ASSERT(appSaveMenuSaveInfo, 15);
OFFSET_ASSERT(appSaveMenuSaveInfo, unk0, 0);
OFFSET_ASSERT(appSaveMenuSaveInfo, isValid, 14);

/// Size 0xDC8.
typedef struct appSaveMenuSlotState_tag
{
    u8 unk0[2832]; ///< 0x0
    s64 slotBits; ///< 0xB10
    u8 unkb18[184]; ///< 0xB18
    s64 pSaveInfo; ///< 0xBD0
    u8 hasInfo; ///< 0xBD8
    u8 isEnabled; ///< 0xBD9
    u8 isActive; ///< 0xBDA
    u8 isDirty; ///< 0xBDB
    u8 unkbdc[1]; ///< 0xBDC
    u8 isDone; ///< 0xBDD
    u8 unkbde[2]; ///< 0xBDE
    s32 lastSlot; ///< 0xBE0
    u8 unkbe4[12]; ///< 0xBE4
    s64 menuCell; ///< 0xBF0
    u8 unkbf8[4]; ///< 0xBF8
    s32 uiFlags; ///< 0xBFC
    u8 unkc00[12]; ///< 0xC00
    s32 menuCursor; ///< 0xC0C
    u8 unkc10[4]; ///< 0xC10
    s32 menuScroll; ///< 0xC14
    u8 unkc18[12]; ///< 0xC18
    s32 menuTimer; ///< 0xC24
    u8 unkc28[4]; ///< 0xC28
    s32 menuFade; ///< 0xC2C
    u8 unkc30[12]; ///< 0xC30
    s32 menuAlpha; ///< 0xC3C
    u8 unkc40[4]; ///< 0xC40
    s32 menuPulse; ///< 0xC44
    u8 unkc48[12]; ///< 0xC48
    s32 menuTarget; ///< 0xC54
    u8 unkc58[4]; ///< 0xC58
    s32 menuPrev; ///< 0xC5C
    u8 unkc60[12]; ///< 0xC60
    s32 menuDelay; ///< 0xC6C
    u8 unkc70[4]; ///< 0xC70
    s32 menuWait; ///< 0xC74
    u8 unkc78[12]; ///< 0xC78
    s32 menuHold; ///< 0xC84
    u8 unkc88[4]; ///< 0xC88
    s32 menuRelease; ///< 0xC8C
    u8 unkc90[12]; ///< 0xC90
    s32 menuSpeed; ///< 0xC9C
    u8 unkca0[4]; ///< 0xCA0
    s32 menuAccel; ///< 0xCA4
    u8 unkca8[12]; ///< 0xCA8
    s32 menuOffset; ///< 0xCB4
    u8 unkcb8[4]; ///< 0xCB8
    s32 menuBlink; ///< 0xCBC
    u8 unkcc0[12]; ///< 0xCC0
    s32 menuIcon; ///< 0xCCC
    u8 unkcd0[4]; ///< 0xCD0
    s32 menuLabel; ///< 0xCD4
    u8 unkcd8[12]; ///< 0xCD8
    s32 menuFrame; ///< 0xCE4
    u8 unkce8[4]; ///< 0xCE8
    s32 menuPhase; ///< 0xCEC
    u8 unkcf0[12]; ///< 0xCF0
    s32 menuStep; ///< 0xCFC
    u8 unkd00[4]; ///< 0xD00
    s32 menuCount; ///< 0xD04
    u8 unkd08[12]; ///< 0xD08
    s32 menuMark; ///< 0xD14
    u8 unkd18[4]; ///< 0xD18
    s32 menuSort; ///< 0xD1C
    u8 unkd20[12]; ///< 0xD20
    s32 menuGroup; ///< 0xD2C
    u8 unkd30[4]; ///< 0xD30
    s32 menuTile; ///< 0xD34
    u8 unkd38[12]; ///< 0xD38
    s32 menuRow; ///< 0xD44
    u8 unkd48[4]; ///< 0xD48
    s32 menuCol; ///< 0xD4C
    u8 unkd50[12]; ///< 0xD50
    s32 menuWidth; ///< 0xD5C
    u8 unkd60[4]; ///< 0xD60
    s32 menuHeight; ///< 0xD64
    u8 unkd68[12]; ///< 0xD68
    s32 menuAnchor; ///< 0xD74
    u8 unkd78[4]; ///< 0xD78
    s32 menuLayer; ///< 0xD7C
    u8 unkd80[12]; ///< 0xD80
    s32 menuAlign; ///< 0xD8C
    u8 unkd90[4]; ///< 0xD90
    s32 menuSpacing; ///< 0xD94
    u8 unkd98[12]; ///< 0xD98
    s32 menuMargin; ///< 0xDA4
    u8 unkda8[4]; ///< 0xDA8
    s32 menuDepth; ///< 0xDAC
    u8 unkdb0[12]; ///< 0xDB0
    s32 menuGlow; ///< 0xDBC
    u8 unkdc0[4]; ///< 0xDC0
    s32 menuTint; ///< 0xDC4
} appSaveMenuSlotState;
SIZE_ASSERT(appSaveMenuSlotState, 3528);
OFFSET_ASSERT(appSaveMenuSlotState, unk0, 0);
OFFSET_ASSERT(appSaveMenuSlotState, slotBits, 2832);
OFFSET_ASSERT(appSaveMenuSlotState, unkb18, 2840);
OFFSET_ASSERT(appSaveMenuSlotState, pSaveInfo, 3024);
OFFSET_ASSERT(appSaveMenuSlotState, hasInfo, 3032);
OFFSET_ASSERT(appSaveMenuSlotState, isEnabled, 3033);
OFFSET_ASSERT(appSaveMenuSlotState, isActive, 3034);
OFFSET_ASSERT(appSaveMenuSlotState, isDirty, 3035);
OFFSET_ASSERT(appSaveMenuSlotState, unkbdc, 3036);
OFFSET_ASSERT(appSaveMenuSlotState, isDone, 3037);
OFFSET_ASSERT(appSaveMenuSlotState, unkbde, 3038);
OFFSET_ASSERT(appSaveMenuSlotState, lastSlot, 3040);
OFFSET_ASSERT(appSaveMenuSlotState, unkbe4, 3044);
OFFSET_ASSERT(appSaveMenuSlotState, menuCell, 3056);
OFFSET_ASSERT(appSaveMenuSlotState, unkbf8, 3064);
OFFSET_ASSERT(appSaveMenuSlotState, uiFlags, 3068);
OFFSET_ASSERT(appSaveMenuSlotState, unkc00, 3072);
OFFSET_ASSERT(appSaveMenuSlotState, menuCursor, 3084);
OFFSET_ASSERT(appSaveMenuSlotState, unkc10, 3088);
OFFSET_ASSERT(appSaveMenuSlotState, menuScroll, 3092);
OFFSET_ASSERT(appSaveMenuSlotState, unkc18, 3096);
OFFSET_ASSERT(appSaveMenuSlotState, menuTimer, 3108);
OFFSET_ASSERT(appSaveMenuSlotState, unkc28, 3112);
OFFSET_ASSERT(appSaveMenuSlotState, menuFade, 3116);
OFFSET_ASSERT(appSaveMenuSlotState, unkc30, 3120);
OFFSET_ASSERT(appSaveMenuSlotState, menuAlpha, 3132);
OFFSET_ASSERT(appSaveMenuSlotState, unkc40, 3136);
OFFSET_ASSERT(appSaveMenuSlotState, menuPulse, 3140);
OFFSET_ASSERT(appSaveMenuSlotState, unkc48, 3144);
OFFSET_ASSERT(appSaveMenuSlotState, menuTarget, 3156);
OFFSET_ASSERT(appSaveMenuSlotState, unkc58, 3160);
OFFSET_ASSERT(appSaveMenuSlotState, menuPrev, 3164);
OFFSET_ASSERT(appSaveMenuSlotState, unkc60, 3168);
OFFSET_ASSERT(appSaveMenuSlotState, menuDelay, 3180);
OFFSET_ASSERT(appSaveMenuSlotState, unkc70, 3184);
OFFSET_ASSERT(appSaveMenuSlotState, menuWait, 3188);
OFFSET_ASSERT(appSaveMenuSlotState, unkc78, 3192);
OFFSET_ASSERT(appSaveMenuSlotState, menuHold, 3204);
OFFSET_ASSERT(appSaveMenuSlotState, unkc88, 3208);
OFFSET_ASSERT(appSaveMenuSlotState, menuRelease, 3212);
OFFSET_ASSERT(appSaveMenuSlotState, unkc90, 3216);
OFFSET_ASSERT(appSaveMenuSlotState, menuSpeed, 3228);
OFFSET_ASSERT(appSaveMenuSlotState, unkca0, 3232);
OFFSET_ASSERT(appSaveMenuSlotState, menuAccel, 3236);
OFFSET_ASSERT(appSaveMenuSlotState, unkca8, 3240);
OFFSET_ASSERT(appSaveMenuSlotState, menuOffset, 3252);
OFFSET_ASSERT(appSaveMenuSlotState, unkcb8, 3256);
OFFSET_ASSERT(appSaveMenuSlotState, menuBlink, 3260);
OFFSET_ASSERT(appSaveMenuSlotState, unkcc0, 3264);
OFFSET_ASSERT(appSaveMenuSlotState, menuIcon, 3276);
OFFSET_ASSERT(appSaveMenuSlotState, unkcd0, 3280);
OFFSET_ASSERT(appSaveMenuSlotState, menuLabel, 3284);
OFFSET_ASSERT(appSaveMenuSlotState, unkcd8, 3288);
OFFSET_ASSERT(appSaveMenuSlotState, menuFrame, 3300);
OFFSET_ASSERT(appSaveMenuSlotState, unkce8, 3304);
OFFSET_ASSERT(appSaveMenuSlotState, menuPhase, 3308);
OFFSET_ASSERT(appSaveMenuSlotState, unkcf0, 3312);
OFFSET_ASSERT(appSaveMenuSlotState, menuStep, 3324);
OFFSET_ASSERT(appSaveMenuSlotState, unkd00, 3328);
OFFSET_ASSERT(appSaveMenuSlotState, menuCount, 3332);
OFFSET_ASSERT(appSaveMenuSlotState, unkd08, 3336);
OFFSET_ASSERT(appSaveMenuSlotState, menuMark, 3348);
OFFSET_ASSERT(appSaveMenuSlotState, unkd18, 3352);
OFFSET_ASSERT(appSaveMenuSlotState, menuSort, 3356);
OFFSET_ASSERT(appSaveMenuSlotState, unkd20, 3360);
OFFSET_ASSERT(appSaveMenuSlotState, menuGroup, 3372);
OFFSET_ASSERT(appSaveMenuSlotState, unkd30, 3376);
OFFSET_ASSERT(appSaveMenuSlotState, menuTile, 3380);
OFFSET_ASSERT(appSaveMenuSlotState, unkd38, 3384);
OFFSET_ASSERT(appSaveMenuSlotState, menuRow, 3396);
OFFSET_ASSERT(appSaveMenuSlotState, unkd48, 3400);
OFFSET_ASSERT(appSaveMenuSlotState, menuCol, 3404);
OFFSET_ASSERT(appSaveMenuSlotState, unkd50, 3408);
OFFSET_ASSERT(appSaveMenuSlotState, menuWidth, 3420);
OFFSET_ASSERT(appSaveMenuSlotState, unkd60, 3424);
OFFSET_ASSERT(appSaveMenuSlotState, menuHeight, 3428);
OFFSET_ASSERT(appSaveMenuSlotState, unkd68, 3432);
OFFSET_ASSERT(appSaveMenuSlotState, menuAnchor, 3444);
OFFSET_ASSERT(appSaveMenuSlotState, unkd78, 3448);
OFFSET_ASSERT(appSaveMenuSlotState, menuLayer, 3452);
OFFSET_ASSERT(appSaveMenuSlotState, unkd80, 3456);
OFFSET_ASSERT(appSaveMenuSlotState, menuAlign, 3468);
OFFSET_ASSERT(appSaveMenuSlotState, unkd90, 3472);
OFFSET_ASSERT(appSaveMenuSlotState, menuSpacing, 3476);
OFFSET_ASSERT(appSaveMenuSlotState, unkd98, 3480);
OFFSET_ASSERT(appSaveMenuSlotState, menuMargin, 3492);
OFFSET_ASSERT(appSaveMenuSlotState, unkda8, 3496);
OFFSET_ASSERT(appSaveMenuSlotState, menuDepth, 3500);
OFFSET_ASSERT(appSaveMenuSlotState, unkdb0, 3504);
OFFSET_ASSERT(appSaveMenuSlotState, menuGlow, 3516);
OFFSET_ASSERT(appSaveMenuSlotState, unkdc0, 3520);
OFFSET_ASSERT(appSaveMenuSlotState, menuTint, 3524);

/// Size 0x1A8.
typedef struct appSaveMenuSpriteData_tag
{
    u8 unk0[416]; ///< 0x0
    s64 pItem; ///< 0x1A0
} appSaveMenuSpriteData;
SIZE_ASSERT(appSaveMenuSpriteData, 424);
OFFSET_ASSERT(appSaveMenuSpriteData, unk0, 0);
OFFSET_ASSERT(appSaveMenuSpriteData, pItem, 416);

/// Size 0x2E8.
typedef struct appSaveMenuSpriteItem_tag
{
    u8 unk0[416]; ///< 0x0
    appSaveMenuSpriteSlot *pSlot; ///< 0x1A0
    u8 unk1a8[264]; ///< 0x1A8
    f32 scrollPos; ///< 0x2B0
    u8 unk2b4[44]; ///< 0x2B4
    appSaveMenuSpriteData *pData; ///< 0x2E0
} appSaveMenuSpriteItem;
SIZE_ASSERT(appSaveMenuSpriteItem, 744);
OFFSET_ASSERT(appSaveMenuSpriteItem, unk0, 0);
OFFSET_ASSERT(appSaveMenuSpriteItem, pSlot, 416);
OFFSET_ASSERT(appSaveMenuSpriteItem, unk1a8, 424);
OFFSET_ASSERT(appSaveMenuSpriteItem, scrollPos, 688);
OFFSET_ASSERT(appSaveMenuSpriteItem, unk2b4, 692);
OFFSET_ASSERT(appSaveMenuSpriteItem, pData, 736);

/// Size 0x8.
typedef struct appSaveMenuSpriteSlot_tag
{
    u8 unk0[6]; ///< 0x0
    s16 spriteId; ///< 0x6
} appSaveMenuSpriteSlot;
SIZE_ASSERT(appSaveMenuSpriteSlot, 8);
OFFSET_ASSERT(appSaveMenuSpriteSlot, unk0, 0);
OFFSET_ASSERT(appSaveMenuSpriteSlot, spriteId, 6);

/// Size 0xBE8.
typedef struct appSaveMenuSpriteState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pSpriteList; ///< 0x38
    u8 unk40[2764]; ///< 0x40
    f32 scrollOffset; ///< 0xB0C
    u8 unkb10[201]; ///< 0xB10
    u8 isVisible; ///< 0xBD9
    u8 unkbda[6]; ///< 0xBDA
    s32 selectedSlot; ///< 0xBE0
    u8 pad_be4[4]; ///< 0xBE4
} appSaveMenuSpriteState;
SIZE_ASSERT(appSaveMenuSpriteState, 3048);
OFFSET_ASSERT(appSaveMenuSpriteState, unk0, 0);
OFFSET_ASSERT(appSaveMenuSpriteState, pSpriteList, 56);
OFFSET_ASSERT(appSaveMenuSpriteState, unk40, 64);
OFFSET_ASSERT(appSaveMenuSpriteState, scrollOffset, 2828);
OFFSET_ASSERT(appSaveMenuSpriteState, unkb10, 2832);
OFFSET_ASSERT(appSaveMenuSpriteState, isVisible, 3033);
OFFSET_ASSERT(appSaveMenuSpriteState, unkbda, 3034);
OFFSET_ASSERT(appSaveMenuSpriteState, selectedSlot, 3040);

/// Size 0xDF0.
typedef struct appSaveMenuState_tag
{
    u8 unk0[2820]; ///< 0x0
    s32 mode; ///< 0xB04
    u8 unkb08[128]; ///< 0xB08
    u8 isReady; ///< 0xB88
    u8 unkb89[1]; ///< 0xB89
    u8 isConfirmed; ///< 0xB8A
    u8 unkb8b[69]; ///< 0xB8B
    appSaveMenuSaveInfo *pSaveInfo; ///< 0xBD0
    u8 unkbd8[4]; ///< 0xBD8
    u8 isPending; ///< 0xBDC
    u8 unkbdd[2]; ///< 0xBDD
    u8 isBusy; ///< 0xBDF
    u8 unkbe0[512]; ///< 0xBE0
    s64 pOwner; ///< 0xDE0
    s64 pTarget; ///< 0xDE8
} appSaveMenuState;
SIZE_ASSERT(appSaveMenuState, 3568);
OFFSET_ASSERT(appSaveMenuState, unk0, 0);
OFFSET_ASSERT(appSaveMenuState, mode, 2820);
OFFSET_ASSERT(appSaveMenuState, unkb08, 2824);
OFFSET_ASSERT(appSaveMenuState, isReady, 2952);
OFFSET_ASSERT(appSaveMenuState, unkb89, 2953);
OFFSET_ASSERT(appSaveMenuState, isConfirmed, 2954);
OFFSET_ASSERT(appSaveMenuState, unkb8b, 2955);
OFFSET_ASSERT(appSaveMenuState, pSaveInfo, 3024);
OFFSET_ASSERT(appSaveMenuState, unkbd8, 3032);
OFFSET_ASSERT(appSaveMenuState, isPending, 3036);
OFFSET_ASSERT(appSaveMenuState, unkbdd, 3037);
OFFSET_ASSERT(appSaveMenuState, isBusy, 3039);
OFFSET_ASSERT(appSaveMenuState, unkbe0, 3040);
OFFSET_ASSERT(appSaveMenuState, pOwner, 3552);
OFFSET_ASSERT(appSaveMenuState, pTarget, 3560);

/// Size 0xD30.
typedef struct appSaveSlotCounts_tag
{
    s32 cardNum; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 cardMax; ///< 0x8
    u8 unk10[208]; ///< 0x10
    s32 saveNum; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    s64 saveMax; ///< 0xE8
    u8 unkf0[208]; ///< 0xF0
    s32 itemNum; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    s64 itemMax; ///< 0x1C8
    u8 unk1d0[208]; ///< 0x1D0
    s32 wepNum; ///< 0x2A0
    u8 unk2a4[4]; ///< 0x2A4
    s64 wepMax; ///< 0x2A8
    u8 unk2b0[208]; ///< 0x2B0
    s32 armNum; ///< 0x380
    u8 unk384[4]; ///< 0x384
    s64 armMax; ///< 0x388
    u8 unk390[208]; ///< 0x390
    s32 accNum; ///< 0x460
    u8 unk464[4]; ///< 0x464
    s64 accMax; ///< 0x468
    u8 unk470[208]; ///< 0x470
    s32 persNum; ///< 0x540
    u8 unk544[4]; ///< 0x544
    s64 persMax; ///< 0x548
    u8 unk550[208]; ///< 0x550
    s32 skillNum; ///< 0x620
    u8 unk624[4]; ///< 0x624
    s64 skillMax; ///< 0x628
    u8 unk630[208]; ///< 0x630
    s32 buffNum; ///< 0x700
    u8 unk704[4]; ///< 0x704
    s64 buffMax; ///< 0x708
    u8 unk710[208]; ///< 0x710
    s32 debuffNum; ///< 0x7E0
    u8 unk7e4[4]; ///< 0x7E4
    s64 debuffMax; ///< 0x7E8
    u8 unk7f0[208]; ///< 0x7F0
    s32 bondNum; ///< 0x8C0
    u8 unk8c4[4]; ///< 0x8C4
    s64 bondMax; ///< 0x8C8
    u8 unk8d0[208]; ///< 0x8D0
    s32 taskNum; ///< 0x9A0
    u8 unk9a4[4]; ///< 0x9A4
    s64 taskMax; ///< 0x9A8
    u8 unk9b0[208]; ///< 0x9B0
    s32 mailNum; ///< 0xA80
    u8 unka84[4]; ///< 0xA84
    s64 mailMax; ///< 0xA88
    u8 unka90[208]; ///< 0xA90
    s32 kanjiNum; ///< 0xB60
    u8 unkb64[4]; ///< 0xB64
    s64 kanjiMax; ///< 0xB68
    u8 unkb70[208]; ///< 0xB70
    s32 roomNum; ///< 0xC40
    u8 unkc44[4]; ///< 0xC44
    s64 roomMax; ///< 0xC48
    u8 unkc50[208]; ///< 0xC50
    s32 stampNum; ///< 0xD20
    u8 unkd24[4]; ///< 0xD24
    s64 stampMax; ///< 0xD28
} appSaveSlotCounts;
SIZE_ASSERT(appSaveSlotCounts, 3376);
OFFSET_ASSERT(appSaveSlotCounts, cardNum, 0);
OFFSET_ASSERT(appSaveSlotCounts, unk4, 4);
OFFSET_ASSERT(appSaveSlotCounts, cardMax, 8);
OFFSET_ASSERT(appSaveSlotCounts, unk10, 16);
OFFSET_ASSERT(appSaveSlotCounts, saveNum, 224);
OFFSET_ASSERT(appSaveSlotCounts, unke4, 228);
OFFSET_ASSERT(appSaveSlotCounts, saveMax, 232);
OFFSET_ASSERT(appSaveSlotCounts, unkf0, 240);
OFFSET_ASSERT(appSaveSlotCounts, itemNum, 448);
OFFSET_ASSERT(appSaveSlotCounts, unk1c4, 452);
OFFSET_ASSERT(appSaveSlotCounts, itemMax, 456);
OFFSET_ASSERT(appSaveSlotCounts, unk1d0, 464);
OFFSET_ASSERT(appSaveSlotCounts, wepNum, 672);
OFFSET_ASSERT(appSaveSlotCounts, unk2a4, 676);
OFFSET_ASSERT(appSaveSlotCounts, wepMax, 680);
OFFSET_ASSERT(appSaveSlotCounts, unk2b0, 688);
OFFSET_ASSERT(appSaveSlotCounts, armNum, 896);
OFFSET_ASSERT(appSaveSlotCounts, unk384, 900);
OFFSET_ASSERT(appSaveSlotCounts, armMax, 904);
OFFSET_ASSERT(appSaveSlotCounts, unk390, 912);
OFFSET_ASSERT(appSaveSlotCounts, accNum, 1120);
OFFSET_ASSERT(appSaveSlotCounts, unk464, 1124);
OFFSET_ASSERT(appSaveSlotCounts, accMax, 1128);
OFFSET_ASSERT(appSaveSlotCounts, unk470, 1136);
OFFSET_ASSERT(appSaveSlotCounts, persNum, 1344);
OFFSET_ASSERT(appSaveSlotCounts, unk544, 1348);
OFFSET_ASSERT(appSaveSlotCounts, persMax, 1352);
OFFSET_ASSERT(appSaveSlotCounts, unk550, 1360);
OFFSET_ASSERT(appSaveSlotCounts, skillNum, 1568);
OFFSET_ASSERT(appSaveSlotCounts, unk624, 1572);
OFFSET_ASSERT(appSaveSlotCounts, skillMax, 1576);
OFFSET_ASSERT(appSaveSlotCounts, unk630, 1584);
OFFSET_ASSERT(appSaveSlotCounts, buffNum, 1792);
OFFSET_ASSERT(appSaveSlotCounts, unk704, 1796);
OFFSET_ASSERT(appSaveSlotCounts, buffMax, 1800);
OFFSET_ASSERT(appSaveSlotCounts, unk710, 1808);
OFFSET_ASSERT(appSaveSlotCounts, debuffNum, 2016);
OFFSET_ASSERT(appSaveSlotCounts, unk7e4, 2020);
OFFSET_ASSERT(appSaveSlotCounts, debuffMax, 2024);
OFFSET_ASSERT(appSaveSlotCounts, unk7f0, 2032);
OFFSET_ASSERT(appSaveSlotCounts, bondNum, 2240);
OFFSET_ASSERT(appSaveSlotCounts, unk8c4, 2244);
OFFSET_ASSERT(appSaveSlotCounts, bondMax, 2248);
OFFSET_ASSERT(appSaveSlotCounts, unk8d0, 2256);
OFFSET_ASSERT(appSaveSlotCounts, taskNum, 2464);
OFFSET_ASSERT(appSaveSlotCounts, unk9a4, 2468);
OFFSET_ASSERT(appSaveSlotCounts, taskMax, 2472);
OFFSET_ASSERT(appSaveSlotCounts, unk9b0, 2480);
OFFSET_ASSERT(appSaveSlotCounts, mailNum, 2688);
OFFSET_ASSERT(appSaveSlotCounts, unka84, 2692);
OFFSET_ASSERT(appSaveSlotCounts, mailMax, 2696);
OFFSET_ASSERT(appSaveSlotCounts, unka90, 2704);
OFFSET_ASSERT(appSaveSlotCounts, kanjiNum, 2912);
OFFSET_ASSERT(appSaveSlotCounts, unkb64, 2916);
OFFSET_ASSERT(appSaveSlotCounts, kanjiMax, 2920);
OFFSET_ASSERT(appSaveSlotCounts, unkb70, 2928);
OFFSET_ASSERT(appSaveSlotCounts, roomNum, 3136);
OFFSET_ASSERT(appSaveSlotCounts, unkc44, 3140);
OFFSET_ASSERT(appSaveSlotCounts, roomMax, 3144);
OFFSET_ASSERT(appSaveSlotCounts, unkc50, 3152);
OFFSET_ASSERT(appSaveSlotCounts, stampNum, 3360);
OFFSET_ASSERT(appSaveSlotCounts, unkd24, 3364);
OFFSET_ASSERT(appSaveSlotCounts, stampMax, 3368);

/// Size 0xBE4.
typedef struct appSaveSlotSelectState_tag
{
    u8 unk0[2952]; ///< 0x0
    u8 isActive; ///< 0xB88
    u8 unkb89[80]; ///< 0xB89
    u8 isSelected; ///< 0xBD9
    u8 unkbda[6]; ///< 0xBDA
    s32 selectState; ///< 0xBE0
} appSaveSlotSelectState;
SIZE_ASSERT(appSaveSlotSelectState, 3044);
OFFSET_ASSERT(appSaveSlotSelectState, unk0, 0);
OFFSET_ASSERT(appSaveSlotSelectState, isActive, 2952);
OFFSET_ASSERT(appSaveSlotSelectState, unkb89, 2953);
OFFSET_ASSERT(appSaveSlotSelectState, isSelected, 3033);
OFFSET_ASSERT(appSaveSlotSelectState, unkbda, 3034);
OFFSET_ASSERT(appSaveSlotSelectState, selectState, 3040);

/// Size 0x1C40.
typedef struct appSaveUiDrawCtx_tag
{
    u8 unk0[20]; ///< 0x0
    s32 drawPage; ///< 0x14
    u8 unk18[4016]; ///< 0x18
    s64 unkfc8; ///< 0xFC8
    u8 unkfd0[2424]; ///< 0xFD0
    u8 unk1948; ///< 0x1948
    u8 unk1949[7]; ///< 0x1949
    s32 unk1950; ///< 0x1950
    u8 unk1954[28]; ///< 0x1954
    s64 pEntryList; ///< 0x1970
    u8 unk1978[704]; ///< 0x1978
    appSaveUiDrawOwner *pOwner; ///< 0x1C38
} appSaveUiDrawCtx;
SIZE_ASSERT(appSaveUiDrawCtx, 7232);
OFFSET_ASSERT(appSaveUiDrawCtx, unk0, 0);
OFFSET_ASSERT(appSaveUiDrawCtx, drawPage, 20);
OFFSET_ASSERT(appSaveUiDrawCtx, unk18, 24);
OFFSET_ASSERT(appSaveUiDrawCtx, unkfc8, 4040);
OFFSET_ASSERT(appSaveUiDrawCtx, unkfd0, 4048);
OFFSET_ASSERT(appSaveUiDrawCtx, unk1948, 6472);
OFFSET_ASSERT(appSaveUiDrawCtx, unk1949, 6473);
OFFSET_ASSERT(appSaveUiDrawCtx, unk1950, 6480);
OFFSET_ASSERT(appSaveUiDrawCtx, unk1954, 6484);
OFFSET_ASSERT(appSaveUiDrawCtx, pEntryList, 6512);
OFFSET_ASSERT(appSaveUiDrawCtx, unk1978, 6520);
OFFSET_ASSERT(appSaveUiDrawCtx, pOwner, 7224);

/// Size 0x18.
typedef struct appSaveUiDrawItemRecord_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} appSaveUiDrawItemRecord;
SIZE_ASSERT(appSaveUiDrawItemRecord, 24);
OFFSET_ASSERT(appSaveUiDrawItemRecord, unk0, 0);
OFFSET_ASSERT(appSaveUiDrawItemRecord, unk10, 16);

/// Size 0x8.
typedef struct appSaveUiDrawOwnerList_tag
{
    appSaveUiDrawItemRecord *unk0; ///< 0x0
} appSaveUiDrawOwnerList;
SIZE_ASSERT(appSaveUiDrawOwnerList, 8);
OFFSET_ASSERT(appSaveUiDrawOwnerList, unk0, 0);

/// Size 0x58.
typedef struct appSaveUiDrawOwner_tag
{
    u8 unk0[80]; ///< 0x0
    appSaveUiDrawOwnerList *pOwnerList; ///< 0x50
} appSaveUiDrawOwner;
SIZE_ASSERT(appSaveUiDrawOwner, 88);
OFFSET_ASSERT(appSaveUiDrawOwner, unk0, 0);
OFFSET_ASSERT(appSaveUiDrawOwner, pOwnerList, 80);

/// Size 0x30.
typedef struct appTitleLoadData_tag
{
    u8 unk0[24]; ///< 0x0
    u32 flags; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s32 result; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} appTitleLoadData;
SIZE_ASSERT(appTitleLoadData, 48);
OFFSET_ASSERT(appTitleLoadData, unk0, 0);
OFFSET_ASSERT(appTitleLoadData, flags, 24);
OFFSET_ASSERT(appTitleLoadData, unk1c, 28);
OFFSET_ASSERT(appTitleLoadData, result, 40);
OFFSET_ASSERT(appTitleLoadData, unk2c, 44);

/// Size 0x50.
typedef struct appTitleLoad_tag
{
    u8 unk0[72]; ///< 0x0
    appTitleLoadData *pState; ///< 0x48
} appTitleLoad;
SIZE_ASSERT(appTitleLoad, 80);
OFFSET_ASSERT(appTitleLoad, unk0, 0);
OFFSET_ASSERT(appTitleLoad, pState, 72);

/// Size 0xB0C.
typedef struct fldSpdPlayerDone_tag
{
    u8 unk0[2816]; ///< 0x0
    u8 flags; ///< 0xB00
    u8 unkb01[7]; ///< 0xB01
    s32 state; ///< 0xB08
} fldSpdPlayerDone;
SIZE_ASSERT(fldSpdPlayerDone, 2828);
OFFSET_ASSERT(fldSpdPlayerDone, unk0, 0);
OFFSET_ASSERT(fldSpdPlayerDone, flags, 2816);
OFFSET_ASSERT(fldSpdPlayerDone, unkb01, 2817);
OFFSET_ASSERT(fldSpdPlayerDone, state, 2824);

/// Size 0x2E8.
typedef struct saveDataIO2MenuItem_tag
{
    u32 obj; ///< 0x0
    u8 unk4[43]; ///< 0x4
    u8 savedFlag; ///< 0x2F
    u8 unk30[100]; ///< 0x30
    s32 displayValue; ///< 0x94
    s32 mode; ///< 0x98
    char nameBuf[260]; ///< 0x9C
    s64 pItemInfo; ///< 0x1A0
    s64 pOption; ///< 0x1A8
    u8 unk1b0[8]; ///< 0x1B0
    s64 pExtra; ///< 0x1B8
    u8 unk1c0[288]; ///< 0x1C0
    s64 pParentItem; ///< 0x2E0
} saveDataIO2MenuItem;
SIZE_ASSERT(saveDataIO2MenuItem, 744);
OFFSET_ASSERT(saveDataIO2MenuItem, obj, 0);
OFFSET_ASSERT(saveDataIO2MenuItem, unk4, 4);
OFFSET_ASSERT(saveDataIO2MenuItem, savedFlag, 47);
OFFSET_ASSERT(saveDataIO2MenuItem, unk30, 48);
OFFSET_ASSERT(saveDataIO2MenuItem, displayValue, 148);
OFFSET_ASSERT(saveDataIO2MenuItem, mode, 152);
OFFSET_ASSERT(saveDataIO2MenuItem, nameBuf, 156);
OFFSET_ASSERT(saveDataIO2MenuItem, pItemInfo, 416);
OFFSET_ASSERT(saveDataIO2MenuItem, pOption, 424);
OFFSET_ASSERT(saveDataIO2MenuItem, unk1b0, 432);
OFFSET_ASSERT(saveDataIO2MenuItem, pExtra, 440);
OFFSET_ASSERT(saveDataIO2MenuItem, unk1c0, 448);
OFFSET_ASSERT(saveDataIO2MenuItem, pParentItem, 736);

/// Size 0xDD8.
typedef struct saveDataIO2MenuState_tag
{
    u8 unk0[2952]; ///< 0x0
    u8 active; ///< 0xB88
    u8 unkb89[71]; ///< 0xB89
    s64 pSaveInfo; ///< 0xBD0
    u8 unkbd8[1]; ///< 0xBD8
    u8 isOpen; ///< 0xBD9
    u8 isLocked; ///< 0xBDA
    u8 unkbdb[2]; ///< 0xBDB
    u8 isDirty; ///< 0xBDD
    u8 unkbde[2]; ///< 0xBDE
    f32 scrollPos; ///< 0xBE0
    u8 unkbe4[5]; ///< 0xBE4
    u8 savedFlagA; ///< 0xBE9
    u8 savedFlagB; ///< 0xBEA
    u8 objShownA; ///< 0xBEB
    u8 objShownB; ///< 0xBEC
    u8 unkbed[7]; ///< 0xBED
    u8 slots[476]; ///< 0xBF4
    s32 subState; ///< 0xDD0
    u8 pad_dd4[4]; ///< 0xDD4
} saveDataIO2MenuState;
SIZE_ASSERT(saveDataIO2MenuState, 3544);
OFFSET_ASSERT(saveDataIO2MenuState, unk0, 0);
OFFSET_ASSERT(saveDataIO2MenuState, active, 2952);
OFFSET_ASSERT(saveDataIO2MenuState, unkb89, 2953);
OFFSET_ASSERT(saveDataIO2MenuState, pSaveInfo, 3024);
OFFSET_ASSERT(saveDataIO2MenuState, unkbd8, 3032);
OFFSET_ASSERT(saveDataIO2MenuState, isOpen, 3033);
OFFSET_ASSERT(saveDataIO2MenuState, isLocked, 3034);
OFFSET_ASSERT(saveDataIO2MenuState, unkbdb, 3035);
OFFSET_ASSERT(saveDataIO2MenuState, isDirty, 3037);
OFFSET_ASSERT(saveDataIO2MenuState, unkbde, 3038);
OFFSET_ASSERT(saveDataIO2MenuState, scrollPos, 3040);
OFFSET_ASSERT(saveDataIO2MenuState, unkbe4, 3044);
OFFSET_ASSERT(saveDataIO2MenuState, savedFlagA, 3049);
OFFSET_ASSERT(saveDataIO2MenuState, savedFlagB, 3050);
OFFSET_ASSERT(saveDataIO2MenuState, objShownA, 3051);
OFFSET_ASSERT(saveDataIO2MenuState, objShownB, 3052);
OFFSET_ASSERT(saveDataIO2MenuState, unkbed, 3053);
OFFSET_ASSERT(saveDataIO2MenuState, slots, 3060);
OFFSET_ASSERT(saveDataIO2MenuState, subState, 3536);

#ifdef __cplusplus
extern "C" {
#endif
u32 *appSaveDataUiFreeRefs(appDeviceKeyMenuRefs *a0);
u32 *appSaveDataUiInit(appSaveDataUiWork *a0);
void appSaveDataUiSetSlotQuad(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5);
gfdTaskHandle *appSaveDataUiSaveStart(s32 a0);
s64 appSaveDataUiSaveUpdate(s64 a0, f32 a1) HIDDEN;
void saveRelease(gfdTask *id) HIDDEN;
s32 appMenuDialogIsDone(appMenuDialog *pDialog);
s32 appMenuDialogGetResult(appMenuDialog *pDialog);
void appMenuDialogSetConsumed(appMenuDialog *pDialog);
void appMemoryCardSetCursor(appMemoryCardCursorOwner *pOwner, s32 cursor);
void appMemoryCardSetPage(appMemoryCardPageOwner *a0, s32 a1);
gfdTaskHandle *appSaveDataUiLoadStart(s32 a0);
s64 appSaveDataUiLoadUpdate(s64 a0, f32 a1) HIDDEN;
void loadRelease(gfdTask *id) HIDDEN;
s32 appTitleLoadIsDone(appTitleLoad *pTitleLoad);
s32 appTitleLoadGetResult(appTitleLoad *pTitleLoad);
void appTitleLoadSetConsumed(appTitleLoad *pTitleLoad);
void appMemoryCardSetTitleCursor(appMemoryCardTitleCursorOwner *pOwner, s32 cursor);
void appMemoryCardSetTitlePage(appMemoryCardPageOwner *a0, s32 a1);
s32 appStorageGetSaveSlotSize(void);
s64 appMemoryCardGetBufferSize(void);
s64 appSaveDataCreateBuffer(u32 *a1);
s64 appSaveDataLoadBuffer(u32 *a1);
s32 appSaveSlotSelectLatest(appSaveSlotSelectState *a0, s32 *a1, u32 *a2, char a3, appSaveSlotCounts *a4);
bool appSaveMenuCheckItemEnabled(appSaveMenuState *a0, appSaveMenuItem *a1) HIDDEN;
s64 saveDataIO2UpdateItemValue(saveDataIO2MenuState *a0, saveDataIO2MenuItem *a1) HIDDEN;
s64 appSaveMenuCalcCursorMove(appSaveMenuNavState *a0, appSaveMenuNavItem *a1, s32 a2, s32 a3) HIDDEN;
s64 appSaveMenuDrawSlotSprite(appSaveMenuSpriteState *a0, appSaveMenuSpriteItem *a1, long double a2, f32 a3, long double a4) HIDDEN;
s64 appSaveMenuInitSlotFlags(appSaveMenuSlotState *a0, u32 *a1, char a2);
f32 appSaveMenuDrawSpriteRing(appSaveMenuSpriteState *a0, appSaveMenuSpriteItem *a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7);
void appSaveDataUiDrawSlotQuads(s64 a0, appSaveUiDrawCtx *a1) HIDDEN;
void appSaveUiDrawKeyHelpChildren(s64 a1, fldSpdPlayerDone *a2) HIDDEN;
void appSaveDataUiDrawSlotQuadsLate(s64 a0, appSaveUiDrawCtx *a1) HIDDEN;
void evtHelpTextInit(void);
s64 evtSystemSaveDataTaskStart(void);
s64 evtSaveTaskUpdate(gfdTask *a1) HIDDEN;
s64 evtSaveTaskFree(gfdTask *a0) HIDDEN;
gfdTask *evtAutoSaveStart(void);
s64 evtAutoSaveIsIdle(void);
s64 evtAutoSaveStartChecked(void);
gfdTaskHandle *appSystemSaveDataReadStart(void);
gfdTaskHandle *appSystemSaveDataWriteStart(void);
void appDrawDialSetup(char a1);
s32 appKeysGetResultState(appKeysDialog *a0);
s32 appMemoryCardGetWorkSize(void);
s64 appSaveDataCreateSystemBuffer(u32 *a1);
s64 appSaveDataLoadSystemBuffer(u32 *a1);
extern char saveDataIO2NameHiruma[7] HIDDEN;
extern const char saveDataIO2NameDayMark[0] HIDDEN;
extern const char saveDataIO2NameJournee[0] HIDDEN;
extern char saveDataIO2NameAfterSchoolKo[4] HIDDEN;
extern char saveDataIO2NameHakuten[7] HIDDEN;
extern u8 appSaveMenuSpriteRingFlags[12] HIDDEN;
extern const char *appDeviceKeyMenuKey;
extern const char *saveDataIO2NameSetA2 HIDDEN;
extern const char *saveDataIO2NameSetA3 HIDDEN;
extern const char *saveDataIO2NameSetA4 HIDDEN;
extern const char *saveDataIO2NameSetA5 HIDDEN;
extern const char *saveDataIO2NameSetA6 HIDDEN;
extern const char *saveDataIO2NameSetB2 HIDDEN;
extern const char *saveDataIO2NameSetB3 HIDDEN;
extern const char *saveDataIO2NameSetB4 HIDDEN;
extern const char *saveDataIO2NameSetB5 HIDDEN;
extern const char *saveDataIO2NameSetB6 HIDDEN;
extern const char *saveDataIO2NameSetC2 HIDDEN;
extern const char *saveDataIO2NameSetC3 HIDDEN;
extern const char *saveDataIO2NameSetC4 HIDDEN;
extern const char *saveDataIO2NameSetC5 HIDDEN;
extern const char *saveDataIO2NameSetC6 HIDDEN;
extern const char *saveDataIO2NameSetD2 HIDDEN;
extern const char *saveDataIO2NameSetD3 HIDDEN;
extern const char *saveDataIO2NameSetD4 HIDDEN;
extern const char *saveDataIO2NameSetD5 HIDDEN;
extern const char *saveDataIO2NameSetD6 HIDDEN;
extern const char *saveDataIO2NameSetE2 HIDDEN;
extern const char *saveDataIO2NameSetE3 HIDDEN;
extern const char *saveDataIO2NameSetE4 HIDDEN;
extern const char *saveDataIO2NameSetE5 HIDDEN;
extern const char *saveDataIO2NameSetE6 HIDDEN;
extern const char *saveDataIO2NameSetF2 HIDDEN;
extern const char *saveDataIO2NameSetF3 HIDDEN;
extern const char *saveDataIO2NameSetF4 HIDDEN;
extern const char *saveDataIO2NameSetF5 HIDDEN;
extern const char *saveDataIO2NameSetF6 HIDDEN;
extern const char *saveDataIO2NameSetG2 HIDDEN;
extern const char *saveDataIO2NameSetG3 HIDDEN;
extern const char *saveDataIO2NameSetG4 HIDDEN;
extern const char *saveDataIO2NameSetG5 HIDDEN;
extern const char *saveDataIO2NameSetG6 HIDDEN;
extern const char *saveDataIO2NameSetH2 HIDDEN;
extern const char *saveDataIO2NameSetH3 HIDDEN;
extern const char *saveDataIO2NameSetH4 HIDDEN;
extern const char *saveDataIO2NameSetH5 HIDDEN;
extern const char *saveDataIO2NameSetH6 HIDDEN;
extern const char *saveDataIO2NameSetI2 HIDDEN;
extern const char *saveDataIO2NameSetI3 HIDDEN;
extern const char *saveDataIO2NameSetI4 HIDDEN;
extern const char *saveDataIO2NameTimeLabelMorning HIDDEN;
extern const char *saveDataIO2NameTimeLabelNoon HIDDEN;
extern const char *saveDataIO2NameTimeLabelEve HIDDEN;
extern const char *saveDataIO2NameTimeLabelDusk HIDDEN;
extern const char *saveDataIO2NameTimeLabelLate HIDDEN;
extern const char *saveDataIO2NameSoir HIDDEN;
extern const char *saveDataIO2NameTardLeSoir HIDDEN;
extern const char *saveDataIO2NameMezzogiorno HIDDEN;
extern const char *saveDataIO2NamePomeriggio HIDDEN;
extern const char *saveDataIO2NameDopoScuola HIDDEN;
extern const char *saveDataIO2NameSera HIDDEN;
extern const char *saveDataIO2NameNotteFonda HIDDEN;
extern const char *saveDataIO2NameMittags HIDDEN;
extern const char *saveDataIO2NameNachmittags HIDDEN;
extern const char *saveDataIO2NameNachDerSchule HIDDEN;
extern const char *saveDataIO2NameAbends HIDDEN;
extern const char *saveDataIO2NameNachts HIDDEN;
extern const char *saveDataIO2NameTimeLabelRest HIDDEN;
extern const char *saveDataIO2NameTarde HIDDEN;
extern const char *saveDataIO2NameTimeLabelMidday HIDDEN;
extern const char *saveDataIO2NameNoche HIDDEN;
extern const char *saveDataIO2NameMadrugada HIDDEN;
extern const char *saveDataIO2NameLunchtime HIDDEN;
extern const char *saveDataIO2NameAfternoon HIDDEN;
extern const char *saveDataIO2NameAfterSchool HIDDEN;
extern const char *saveDataIO2NameEvening HIDDEN;
extern const char *saveDataIO2NameLateNight HIDDEN;
extern const char *saveDataIO2NameTimeLabelExtra HIDDEN;
extern const char *saveDataIO2NameTimeLabelOther HIDDEN;
extern const char *saveDataIO2MenuTextA HIDDEN;
extern const char *saveDataIO2MenuTextB HIDDEN;
extern const char *saveDataIO2MenuTextC HIDDEN;
extern const char *saveDataIO2MenuTextE HIDDEN;
extern const char *saveDataIO2MenuTextF HIDDEN;
extern const char *saveDataIO2MenuTextG HIDDEN;
extern const char *saveDataIO2MenuTextH HIDDEN;
extern const char *saveDataIO2MenuTextI HIDDEN;
extern const char *saveDataIO2MenuTextK HIDDEN;
extern const char *saveDataIO2MenuTextL HIDDEN;
extern const char *saveDataIO2MenuTextM HIDDEN;
extern const char *saveDataIO2MenuTextN HIDDEN;
extern const char *saveDataIO2MenuTextO HIDDEN;
extern void *appDeviceKeyMenuTitle HIDDEN;
extern void *evtHelpOkText HIDDEN;
extern void *evtHelpOkIcon HIDDEN;
extern void *evtHelpCancelText HIDDEN;
extern void *evtHelpCancelIcon HIDDEN;
extern gfdTask *evtAutoSaveTask HIDDEN;
extern void *evtCreateSysSaveTask HIDDEN;
#ifdef __cplusplus
}
#endif
