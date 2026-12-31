#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldProcHeat.h"

/// Size 0x10.
typedef struct fclButtonSpriteParam_tag
{
    u8 unk0[14]; ///< 0x0
    s16 buttonKind; ///< 0xE
} fclButtonSpriteParam;
SIZE_ASSERT(fclButtonSpriteParam, 16);
OFFSET_ASSERT(fclButtonSpriteParam, unk0, 0);
OFFSET_ASSERT(fclButtonSpriteParam, buttonKind, 14);

/// Size 0x170.
typedef struct fclCmbEquipListWork_tag
{
    u8 unk0[8]; ///< 0x0
    gfdTask *pMenuTask; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pData; ///< 0x20
    u8 unk28[24]; ///< 0x28
    s64 field_40; ///< 0x40
    u8 unk48[24]; ///< 0x48
    u64 *ppSlots; ///< 0x60
    u8 unk68[12]; ///< 0x68
    s32 mode; ///< 0x74
    s64 pDetailParam; ///< 0x78
    u8 unk80[232]; ///< 0x80
    fldCmbEquipListParam *pParam; ///< 0x168
} fclCmbEquipListWork;
SIZE_ASSERT(fclCmbEquipListWork, 368);
OFFSET_ASSERT(fclCmbEquipListWork, unk0, 0);
OFFSET_ASSERT(fclCmbEquipListWork, pMenuTask, 8);
OFFSET_ASSERT(fclCmbEquipListWork, unk10, 16);
OFFSET_ASSERT(fclCmbEquipListWork, pData, 32);
OFFSET_ASSERT(fclCmbEquipListWork, unk28, 40);
OFFSET_ASSERT(fclCmbEquipListWork, field_40, 64);
OFFSET_ASSERT(fclCmbEquipListWork, unk48, 72);
OFFSET_ASSERT(fclCmbEquipListWork, ppSlots, 96);
OFFSET_ASSERT(fclCmbEquipListWork, unk68, 104);
OFFSET_ASSERT(fclCmbEquipListWork, mode, 116);
OFFSET_ASSERT(fclCmbEquipListWork, pDetailParam, 120);
OFFSET_ASSERT(fclCmbEquipListWork, unk80, 128);
OFFSET_ASSERT(fclCmbEquipListWork, pParam, 360);

/// Size 0x8.
class fclCmbGallList
{
public:
    virtual ~fclCmbGallList();
    virtual s64 GetList();
};
SIZE_ASSERT(fclCmbGallList, 8);

/// Size 0x20.
typedef struct fclCmbIconDrawLayout_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} fclCmbIconDrawLayout_t;
SIZE_ASSERT(fclCmbIconDrawLayout_t, 32);
OFFSET_ASSERT(fclCmbIconDrawLayout_t, unk0, 0);
OFFSET_ASSERT(fclCmbIconDrawLayout_t, unk8, 8);
OFFSET_ASSERT(fclCmbIconDrawLayout_t, unk10, 16);
OFFSET_ASSERT(fclCmbIconDrawLayout_t, unk18, 24);

/// Size 0x10.
typedef struct fclCmbItemHelpTaskRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
} fclCmbItemHelpTaskRef;
SIZE_ASSERT(fclCmbItemHelpTaskRef, 16);
OFFSET_ASSERT(fclCmbItemHelpTaskRef, unk0, 0);
OFFSET_ASSERT(fclCmbItemHelpTaskRef, pTask, 8);

/// Size 0x170.
typedef struct fclCmbItemListWork_tag
{
    u8 unk0[360]; ///< 0x0
    fldCmbItemListParam *pParam; ///< 0x168
} fclCmbItemListWork;
SIZE_ASSERT(fclCmbItemListWork, 368);
OFFSET_ASSERT(fclCmbItemListWork, unk0, 0);
OFFSET_ASSERT(fclCmbItemListWork, pParam, 360);

/// Size 0x24.
typedef struct fclCmbListInputParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 slotIndex; ///< 0x20
} fclCmbListInputParam;
SIZE_ASSERT(fclCmbListInputParam, 36);
OFFSET_ASSERT(fclCmbListInputParam, unk0, 0);
OFFSET_ASSERT(fclCmbListInputParam, slotIndex, 32);

/// Size 0x58.
typedef struct fclCmbListInputState_tag
{
    u8 unk0[80]; ///< 0x0
    fclCmbListTaskRef *pTaskRef; ///< 0x50
} fclCmbListInputState;
SIZE_ASSERT(fclCmbListInputState, 88);
OFFSET_ASSERT(fclCmbListInputState, unk0, 0);
OFFSET_ASSERT(fclCmbListInputState, pTaskRef, 80);

/// Size 0x170.
typedef struct fclCmbListInputWork_tag
{
    fclCmbListInputState *pState; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[328]; ///< 0x10
    s16 listIndex; ///< 0x158
    u8 unk15a[14]; ///< 0x15A
    fclCmbListInputParam *pParam; ///< 0x168
} fclCmbListInputWork;
SIZE_ASSERT(fclCmbListInputWork, 368);
OFFSET_ASSERT(fclCmbListInputWork, pState, 0);
OFFSET_ASSERT(fclCmbListInputWork, pTask, 8);
OFFSET_ASSERT(fclCmbListInputWork, unk10, 16);
OFFSET_ASSERT(fclCmbListInputWork, listIndex, 344);
OFFSET_ASSERT(fclCmbListInputWork, unk15a, 346);
OFFSET_ASSERT(fclCmbListInputWork, pParam, 360);

/// Size 0x18.
typedef struct fclCmbListTaskRefLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbListTaskRefLink;
SIZE_ASSERT(fclCmbListTaskRefLink, 24);
OFFSET_ASSERT(fclCmbListTaskRefLink, unk0, 0);
OFFSET_ASSERT(fclCmbListTaskRefLink, unk10, 16);

/// Size 0x8.
typedef struct fclCmbListTaskRef_tag
{
    fclCmbListTaskRefLink *unk0; ///< 0x0
} fclCmbListTaskRef;
SIZE_ASSERT(fclCmbListTaskRef, 8);
OFFSET_ASSERT(fclCmbListTaskRef, unk0, 0);

/// Size 0x1B0.
typedef struct fclCmbListWipeWork_tag
{
    u8 unk0[408]; ///< 0x0
    s64 pListA; ///< 0x198
    s64 pListB; ///< 0x1A0
    s64 pListC; ///< 0x1A8
} fclCmbListWipeWork;
SIZE_ASSERT(fclCmbListWipeWork, 432);
OFFSET_ASSERT(fclCmbListWipeWork, unk0, 0);
OFFSET_ASSERT(fclCmbListWipeWork, pListA, 408);
OFFSET_ASSERT(fclCmbListWipeWork, pListB, 416);
OFFSET_ASSERT(fclCmbListWipeWork, pListC, 424);

/// Size 0x318.
typedef struct fclCmbRootDrawMenu_tag
{
    u8 menuState[786]; ///< 0x0
    u8 cursorPos; ///< 0x312
    u8 pageIndex; ///< 0x313
    u8 unk314[4]; ///< 0x314
} fclCmbRootDrawMenu;
SIZE_ASSERT(fclCmbRootDrawMenu, 792);
OFFSET_ASSERT(fclCmbRootDrawMenu, menuState, 0);
OFFSET_ASSERT(fclCmbRootDrawMenu, cursorPos, 786);
OFFSET_ASSERT(fclCmbRootDrawMenu, pageIndex, 787);
OFFSET_ASSERT(fclCmbRootDrawMenu, unk314, 788);

/// Size 0x1C.
typedef struct fclCmbRootItemMenuEntry_tag
{
    s32 cursor; ///< 0x0
    u8 unk4[20]; ///< 0x4
    s32 selected; ///< 0x18
} fclCmbRootItemMenuEntry;
SIZE_ASSERT(fclCmbRootItemMenuEntry, 28);
OFFSET_ASSERT(fclCmbRootItemMenuEntry, cursor, 0);
OFFSET_ASSERT(fclCmbRootItemMenuEntry, unk4, 4);
OFFSET_ASSERT(fclCmbRootItemMenuEntry, selected, 24);

/// Size 0x24.
typedef struct fclCmbRootItemMenuParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 index; ///< 0x20
} fclCmbRootItemMenuParam;
SIZE_ASSERT(fclCmbRootItemMenuParam, 36);
OFFSET_ASSERT(fclCmbRootItemMenuParam, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuParam, index, 32);

/// Size 0x10.
typedef struct fclCmbRootItemMenuPoint_tag
{
    u8 unk0[8]; ///< 0x0
    f32 unk8; ///< 0x8
    f32 unkc; ///< 0xC
} fclCmbRootItemMenuPoint;
SIZE_ASSERT(fclCmbRootItemMenuPoint, 16);
OFFSET_ASSERT(fclCmbRootItemMenuPoint, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuPoint, unk8, 8);
OFFSET_ASSERT(fclCmbRootItemMenuPoint, unkc, 12);

/// Size 0x8.
typedef struct fclCmbRootItemMenuPoints_tag
{
    fclCmbRootItemMenuPoint *unk0; ///< 0x0
} fclCmbRootItemMenuPoints;
SIZE_ASSERT(fclCmbRootItemMenuPoints, 8);
OFFSET_ASSERT(fclCmbRootItemMenuPoints, unk0, 0);

/// Size 0x24.
typedef struct fclCmbRootItemMenuScale_tag
{
    u8 unk0[32]; ///< 0x0
    f32 alpha; ///< 0x20
} fclCmbRootItemMenuScale;
SIZE_ASSERT(fclCmbRootItemMenuScale, 36);
OFFSET_ASSERT(fclCmbRootItemMenuScale, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuScale, alpha, 32);

/// Size 0x1C.
typedef struct fclCmbRootItemMenuVec_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
} fclCmbRootItemMenuVec;
SIZE_ASSERT(fclCmbRootItemMenuVec, 28);
OFFSET_ASSERT(fclCmbRootItemMenuVec, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuVec, posX, 16);
OFFSET_ASSERT(fclCmbRootItemMenuVec, posY, 20);
OFFSET_ASSERT(fclCmbRootItemMenuVec, posZ, 24);

/// Size 0x1E0.
typedef struct fclCmbRootItemMenuWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
    u8 unk10[344]; ///< 0x10
    fclCmbRootItemMenuParam *pParam; ///< 0x168
    u8 unk170[16]; ///< 0x170
    fclCmbRootItemMenuEntry *pEntry; ///< 0x180
    u8 unk188[40]; ///< 0x188
    s64 pData; ///< 0x1B0
    fclCmbRootItemMenuVec *pVec; ///< 0x1B8
    fclCmbRootItemMenuScale *pScale; ///< 0x1C0
    u8 unk1c8[16]; ///< 0x1C8
    fclCmbRootItemMenuPoints *pPoints; ///< 0x1D8
} fclCmbRootItemMenuWork;
SIZE_ASSERT(fclCmbRootItemMenuWork, 480);
OFFSET_ASSERT(fclCmbRootItemMenuWork, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuWork, pList, 8);
OFFSET_ASSERT(fclCmbRootItemMenuWork, unk10, 16);
OFFSET_ASSERT(fclCmbRootItemMenuWork, pParam, 360);
OFFSET_ASSERT(fclCmbRootItemMenuWork, unk170, 368);
OFFSET_ASSERT(fclCmbRootItemMenuWork, pEntry, 384);
OFFSET_ASSERT(fclCmbRootItemMenuWork, unk188, 392);
OFFSET_ASSERT(fclCmbRootItemMenuWork, pData, 432);
OFFSET_ASSERT(fclCmbRootItemMenuWork, pVec, 440);
OFFSET_ASSERT(fclCmbRootItemMenuWork, pScale, 448);
OFFSET_ASSERT(fclCmbRootItemMenuWork, unk1c8, 456);
OFFSET_ASSERT(fclCmbRootItemMenuWork, pPoints, 472);

/// Size 0x60.
typedef struct fclCmbRootMenuIconTable_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
} fclCmbRootMenuIconTable_t;
SIZE_ASSERT(fclCmbRootMenuIconTable_t, 96);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk0, 0);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk8, 8);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk10, 16);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk18, 24);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk20, 32);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk28, 40);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk30, 48);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk38, 56);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk40, 64);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk48, 72);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk50, 80);
OFFSET_ASSERT(fclCmbRootMenuIconTable_t, unk58, 88);

/// Size 0x6C.
typedef struct fclCmbSlotLayout_tag
{
    u8 unk0[40]; ///< 0x0
    s32 posX; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    s32 posY; ///< 0x38
    u8 unk3c[12]; ///< 0x3C
    s32 sizeX; ///< 0x48
    u8 unk4c[12]; ///< 0x4C
    s32 sizeY; ///< 0x58
    u8 unk5c[12]; ///< 0x5C
    s32 cellIdx; ///< 0x68
} fclCmbSlotLayout;
SIZE_ASSERT(fclCmbSlotLayout, 108);
OFFSET_ASSERT(fclCmbSlotLayout, unk0, 0);
OFFSET_ASSERT(fclCmbSlotLayout, posX, 40);
OFFSET_ASSERT(fclCmbSlotLayout, unk2c, 44);
OFFSET_ASSERT(fclCmbSlotLayout, posY, 56);
OFFSET_ASSERT(fclCmbSlotLayout, unk3c, 60);
OFFSET_ASSERT(fclCmbSlotLayout, sizeX, 72);
OFFSET_ASSERT(fclCmbSlotLayout, unk4c, 76);
OFFSET_ASSERT(fclCmbSlotLayout, sizeY, 88);
OFFSET_ASSERT(fclCmbSlotLayout, unk5c, 92);
OFFSET_ASSERT(fclCmbSlotLayout, cellIdx, 104);

/// Size 0x24.
typedef struct fclCombineWorkParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 entryIndex; ///< 0x20
} fclCombineWorkParam;
SIZE_ASSERT(fclCombineWorkParam, 36);
OFFSET_ASSERT(fclCombineWorkParam, unk0, 0);
OFFSET_ASSERT(fclCombineWorkParam, entryIndex, 32);

/// Size 0x1E8.
typedef struct fclCombineWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMsgTask; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s32 state; ///< 0x28
    u8 unk2c[316]; ///< 0x2C
    fclCombineWorkParam *pParam; ///< 0x168
    u8 unk170[24]; ///< 0x170
    s64 pFadeA; ///< 0x188
    s64 pFadeB; ///< 0x190
    s64 pFadeC; ///< 0x198
    s64 pFadeD; ///< 0x1A0
    s64 pFadeE; ///< 0x1A8
    u8 unk1b0[32]; ///< 0x1B0
    s64 pFadeWipes; ///< 0x1D0
    u8 unk1d8[12]; ///< 0x1D8
    s32 resultNum; ///< 0x1E4
} fclCombineWork;
SIZE_ASSERT(fclCombineWork, 488);
OFFSET_ASSERT(fclCombineWork, unk0, 0);
OFFSET_ASSERT(fclCombineWork, pMsgTask, 8);
OFFSET_ASSERT(fclCombineWork, unk10, 16);
OFFSET_ASSERT(fclCombineWork, state, 40);
OFFSET_ASSERT(fclCombineWork, unk2c, 44);
OFFSET_ASSERT(fclCombineWork, pParam, 360);
OFFSET_ASSERT(fclCombineWork, unk170, 368);
OFFSET_ASSERT(fclCombineWork, pFadeA, 392);
OFFSET_ASSERT(fclCombineWork, pFadeB, 400);
OFFSET_ASSERT(fclCombineWork, pFadeC, 408);
OFFSET_ASSERT(fclCombineWork, pFadeD, 416);
OFFSET_ASSERT(fclCombineWork, pFadeE, 424);
OFFSET_ASSERT(fclCombineWork, unk1b0, 432);
OFFSET_ASSERT(fclCombineWork, pFadeWipes, 464);
OFFSET_ASSERT(fclCombineWork, unk1d8, 472);
OFFSET_ASSERT(fclCombineWork, resultNum, 484);

/// Size 0x170.
typedef struct fclElectListParam_tag
{
    u8 unk0[344]; ///< 0x0
    s16 num; ///< 0x158
    u8 unk15a[14]; ///< 0x15A
    s64 pRange; ///< 0x168
} fclElectListParam;
SIZE_ASSERT(fclElectListParam, 368);
OFFSET_ASSERT(fclElectListParam, unk0, 0);
OFFSET_ASSERT(fclElectListParam, num, 344);
OFFSET_ASSERT(fclElectListParam, unk15a, 346);
OFFSET_ASSERT(fclElectListParam, pRange, 360);

/// Size 0x18.
typedef struct fclElectMouseAllocatorEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCallback; ///< 0x10
} fclElectMouseAllocatorEntry;
SIZE_ASSERT(fclElectMouseAllocatorEntry, 24);
OFFSET_ASSERT(fclElectMouseAllocatorEntry, unk0, 0);
OFFSET_ASSERT(fclElectMouseAllocatorEntry, pCallback, 16);

/// Size 0x8.
typedef struct fclElectMouseAllocator_tag
{
    fclElectMouseAllocatorEntry *pEntry; ///< 0x0
} fclElectMouseAllocator;
SIZE_ASSERT(fclElectMouseAllocator, 8);
OFFSET_ASSERT(fclElectMouseAllocator, pEntry, 0);

/// Size 0x10.
typedef struct fclElectMouseParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLayout; ///< 0x8
} fclElectMouseParam;
SIZE_ASSERT(fclElectMouseParam, 16);
OFFSET_ASSERT(fclElectMouseParam, unk0, 0);
OFFSET_ASSERT(fclElectMouseParam, pLayout, 8);

/// Size 0x11.
typedef struct fclElectMouseView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclElectMouseView;
SIZE_ASSERT(fclElectMouseView, 17);
OFFSET_ASSERT(fclElectMouseView, unk0, 0);
OFFSET_ASSERT(fclElectMouseView, unk10, 16);

/// Size 0x28.
typedef struct fclElectMouseWork_tag
{
    u8 unk0[8]; ///< 0x0
    fclElectMouseAllocator *pInputSource; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefObject; ///< 0x18
    fclElectMouseView *pView; ///< 0x20
} fclElectMouseWork;
SIZE_ASSERT(fclElectMouseWork, 40);
OFFSET_ASSERT(fclElectMouseWork, unk0, 0);
OFFSET_ASSERT(fclElectMouseWork, pInputSource, 8);
OFFSET_ASSERT(fclElectMouseWork, unk10, 16);
OFFSET_ASSERT(fclElectMouseWork, pRefObject, 24);
OFFSET_ASSERT(fclElectMouseWork, pView, 32);

/// Size 0x24.
typedef struct fclIconInfoExt_tag
{
    u8 unk0[32]; ///< 0x0
    f32 unk20; ///< 0x20
} fclIconInfoExt;
SIZE_ASSERT(fclIconInfoExt, 36);
OFFSET_ASSERT(fclIconInfoExt, unk0, 0);
OFFSET_ASSERT(fclIconInfoExt, unk20, 32);

/// Size 0x60.
typedef struct fclIconInfo_tag
{
    u8 unk0[4]; ///< 0x0
    s32 iconCount; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s16 iconKind; ///< 0xC
    s16 unke; ///< 0xE
    s64 unk10; ///< 0x10
    u8 unk18[16]; ///< 0x18
    fclIconInfoExt *unk28; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 unk38; ///< 0x38
    u8 unk40[24]; ///< 0x40
    s64 unk58; ///< 0x58
} fclIconInfo;
SIZE_ASSERT(fclIconInfo, 96);
OFFSET_ASSERT(fclIconInfo, unk0, 0);
OFFSET_ASSERT(fclIconInfo, iconCount, 4);
OFFSET_ASSERT(fclIconInfo, unk8, 8);
OFFSET_ASSERT(fclIconInfo, iconKind, 12);
OFFSET_ASSERT(fclIconInfo, unke, 14);
OFFSET_ASSERT(fclIconInfo, unk10, 16);
OFFSET_ASSERT(fclIconInfo, unk18, 24);
OFFSET_ASSERT(fclIconInfo, unk28, 40);
OFFSET_ASSERT(fclIconInfo, unk30, 48);
OFFSET_ASSERT(fclIconInfo, unk38, 56);
OFFSET_ASSERT(fclIconInfo, unk40, 64);
OFFSET_ASSERT(fclIconInfo, unk58, 88);

/// Size 0x1C.
typedef struct fldCmbCellDrawItem_tag
{
    u8 unk0[4]; ///< 0x0
    f32 alpha; ///< 0x4
    u8 unk8[16]; ///< 0x8
    f32 rotation; ///< 0x18
} fldCmbCellDrawItem;
SIZE_ASSERT(fldCmbCellDrawItem, 28);
OFFSET_ASSERT(fldCmbCellDrawItem, unk0, 0);
OFFSET_ASSERT(fldCmbCellDrawItem, alpha, 4);
OFFSET_ASSERT(fldCmbCellDrawItem, unk8, 8);
OFFSET_ASSERT(fldCmbCellDrawItem, rotation, 24);

/// Size 0x1B0.
typedef struct fldCmbCellDrawWork_tag
{
    datPersonaWork *field_0; ///< 0x0
    u8 unk8[48]; ///< 0x8
    s64 pDrawWork; ///< 0x38
    u8 unk40[296]; ///< 0x40
    s64 pPersonaSet; ///< 0x168
    u8 unk170[24]; ///< 0x170
    s64 pBlend; ///< 0x188
    fldCmbCellDrawItem *pItem; ///< 0x190
    s64 pFadeIn; ///< 0x198
    s64 pFadeOut; ///< 0x1A0
    s64 pSlide; ///< 0x1A8
} fldCmbCellDrawWork;
SIZE_ASSERT(fldCmbCellDrawWork, 432);
OFFSET_ASSERT(fldCmbCellDrawWork, field_0, 0);
OFFSET_ASSERT(fldCmbCellDrawWork, unk8, 8);
OFFSET_ASSERT(fldCmbCellDrawWork, pDrawWork, 56);
OFFSET_ASSERT(fldCmbCellDrawWork, unk40, 64);
OFFSET_ASSERT(fldCmbCellDrawWork, pPersonaSet, 360);
OFFSET_ASSERT(fldCmbCellDrawWork, unk170, 368);
OFFSET_ASSERT(fldCmbCellDrawWork, pBlend, 392);
OFFSET_ASSERT(fldCmbCellDrawWork, pItem, 400);
OFFSET_ASSERT(fldCmbCellDrawWork, pFadeIn, 408);
OFFSET_ASSERT(fldCmbCellDrawWork, pFadeOut, 416);
OFFSET_ASSERT(fldCmbCellDrawWork, pSlide, 424);

/// Size 0x24.
typedef struct fldCmbEquipListParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 index; ///< 0x20
} fldCmbEquipListParam;
SIZE_ASSERT(fldCmbEquipListParam, 36);
OFFSET_ASSERT(fldCmbEquipListParam, unk0, 0);
OFFSET_ASSERT(fldCmbEquipListParam, index, 32);

/// Size 0x24.
typedef struct fldCmbItemListParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 index; ///< 0x20
} fldCmbItemListParam;
SIZE_ASSERT(fldCmbItemListParam, 36);
OFFSET_ASSERT(fldCmbItemListParam, unk0, 0);
OFFSET_ASSERT(fldCmbItemListParam, index, 32);

/// Size 0x40.
typedef struct fldCmbLayoutEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
} fldCmbLayoutEntry;
SIZE_ASSERT(fldCmbLayoutEntry, 64);
OFFSET_ASSERT(fldCmbLayoutEntry, unk0, 0);
OFFSET_ASSERT(fldCmbLayoutEntry, unk8, 8);
OFFSET_ASSERT(fldCmbLayoutEntry, unk10, 16);
OFFSET_ASSERT(fldCmbLayoutEntry, unk18, 24);
OFFSET_ASSERT(fldCmbLayoutEntry, unk20, 32);
OFFSET_ASSERT(fldCmbLayoutEntry, unk28, 40);
OFFSET_ASSERT(fldCmbLayoutEntry, unk30, 48);
OFFSET_ASSERT(fldCmbLayoutEntry, unk38, 56);

/// Size 0x48.
typedef struct fldWipeSlideWork_tag
{
    u8 unk0[24]; ///< 0x0
    fldNpcList_t npcList; ///< 0x18
    u8 unk20[32]; ///< 0x20
    f32 posX; ///< 0x40
    f32 posY; ///< 0x44
} fldWipeSlideWork;
SIZE_ASSERT(fldWipeSlideWork, 72);
OFFSET_ASSERT(fldWipeSlideWork, unk0, 0);
OFFSET_ASSERT(fldWipeSlideWork, npcList, 24);
OFFSET_ASSERT(fldWipeSlideWork, unk20, 32);
OFFSET_ASSERT(fldWipeSlideWork, posX, 64);
OFFSET_ASSERT(fldWipeSlideWork, posY, 68);

/// Size 0x8.
class gameRefHolder
{
public:
    virtual ~gameRefHolder();
    virtual s64 GetInfo();
};
SIZE_ASSERT(gameRefHolder, 8);

/// Size 0x8.
class gameTaskTypeHolder
{
public:
    virtual ~gameTaskTypeHolder();
    virtual s64 GetInfo();
};
SIZE_ASSERT(gameTaskTypeHolder, 8);

extern "C" {
void fclCmbRootDrawIconPanel(fclIconInfo *pIcon, u32 id, fclTargetRef *pTarget, f32 x, f32 y);
s64 fclCombineHomeWipeStart(s64 a1);
void fclFadeRectDraw(fclFadeWork *a0, u8 *a1, u32 a2);
void fclCmbRootSetMaskStencil(s64 a1, s64 a2, s64 a3);
s64 fclCmbRootDrawRingStrip(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8);
s64 fclMeshLoadTask(gfdTask *a1) HIDDEN;
s64 fclCmbRootDrawMenuMain(fclCmbRootDrawMenu *a0, gfdMesh *a1);
void fclCmbSlotOffsetApplyList1(fclCmbSlotLayout *a0);
void fclCmbSlotOffsetApplyList2(fclCmbSlotLayout *a0);
void fclWipeListStartIn(s64 a1, f32 a2);
void fclWipeListStartOut(s64 a1, f32 a2);
void fclWipeListStartRandom(s64 a1, f32 a2);
void fclCmbCellWipeSlideOut(s64 a1, f32 a2);
void fclCmbCellWipeSlideInOut(s64 a1, f32 a2);
void fclCmbCellWipeFadeOut(s64 a1, f32 a2);
void fldWipeStartSlide(fldWipeSlideWork *a0, f32 a1);
void fldWipeStartSlideMirror(fldWipeSlideWork *a0, f32 a1);
void fclCmbRootMoversStartWipeIn(s64 a1, f32 a2);
void fclCmbRootMoversStartWipeOut(s64 a1, f32 a2);
void fclCmbRootSpreadRandomStart(s64 a1, f32 a2);
s64 fclUiListStartFadeWipes(s64 a1, s64 a2, f32 a3);
sprWork_s *fclIconSpriteInit(u32 a0, fclIconInfo *a1, char a2, u32 a3, s64 a4, f32 a5, f32 a6);
void fclButtonSpriteInit(u32 a0, fclButtonSpriteParam *a1, s16 a2, u32 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fclElectListCreate(fclListPanel *a0, fclElectListParam *a1);
u32 *fclElectMouseWorkCreate(fclElectMouseWork *a0, s32 a1, fclElectMouseParam *a2);
s32 fclCmbRootItemIsVisible(u32 itemId);
s64 fclCmbElectStart(s64 a1, s64 a2);
s64 fclCmbRandomListSetCreate(void);
s64 fclCmbMiscDrawEquipPersonaList(gfdTask *a1) HIDDEN;
s32 fclCmbElectCheckEnd(void);
void fclCombineDrawItem(fclCombineWork *a0, s32 a1);
s32 fclCmbListCheckInput(fclCmbListInputWork *a0, s32 a1, s32 *a2);
utlListNodeWork_s *fclCmbListWipeStartMain(fclCmbListWipeWork *pCmbListWipeWork, char a1);
utlListNodeWork_s *fclCmbListWipeStartSub(fclCmbListWipeWork *pCmbListWipeWork, char a1);
s64 fclCmbRootSetItemHelpMessage(fclCmbItemHelpTaskRef *a0, u16 a1);
s32 fclCmbRootGetPersonaRewardItem(datPersonaWork *a0);
void fclCmbRootDrawItemCell(s64 a0, fldCmbCellDrawWork *a1) HIDDEN;
void fclCombineUpdateFadeWipes(utlListWork_s ***a1);
void fclCmbRootDrawStencilMask(void);
void fclCmbRootDrawPersonaItemIcon(char a0, char a1, s32 a2, u32 a3, fclCmbEquipListWork *a4, s64 a5, long double a6, long double a7, long double a8, long double a9);
void fclCmbRootDrawItemEquipEntry(s32 a0, char a1, s32 a2, fclCmbItemListWork *a3, s64 a4, long double a5, long double a6, long double a7);
s64 fclCmbRootDrawItemDetail(s32 a0, u32 a1, u32 a2, s64 *a3, s64 a4, long double a5, long double a6, long double a7, long double a8);
s64 fclCmbRootDrawEquipOwner(s32 a1, s32 a2, s32 a3, void *a4, f32 a5, long double a6, long double a7);
void fclEquipDrawAttack(s32 a0, u32 a1, u16 a2, s32 a3, utlListWork_s ***a4, s64 a5, f32 a6, f32 a7, long double a8, f32 a9, long double a10, f32 a11);
void fclEquipDrawDefense(s32 a0, u32 a1, u16 a2, s32 a3, utlListWork_s ***a4, s64 a5, f32 a6, f32 a7, long double a8, f32 a9, long double a10, f32 a11);
void fclEquipDrawBulletMax(s32 a0, s32 a1, u16 a2, s64 a3, f32 a4, f32 a5, long double a6, f32 a7, long double a8, f32 a9);
void fclEquipDrawBonusOffset(s32 a0, u8 a1, s16 a2, s64 a3, f32 a4, f32 a5, long double a6, f32 a7, long double a8, f32 a9, f32 a10);
void fclEquipDrawBonus(s32 a0, u8 a1, s16 a2, s64 a3, f32 a4, f32 a5, long double a6, f32 a7, long double a8);
void fclEquipDrawCompareArrow(char a1, s32 a2, utlListWork_s ***a3, void *a4, f32 a5, f32 a6, long double a7, f32 a8, long double a9);
void fclCmbRootDrawItemNumber(u32 a0, u32 a1, u16 a2, s64 a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9);
void fclCmbRootDrawEquipStatAttack(s32 a1, s32 a2, u16 a3, s32 a4, utlListWork_s ***a5, void *a6, f32 a7, f32 a8, long double a9, f32 a10, long double a11, f32 a12);
void fclCmbRootDrawEquipStatDefense(s32 a1, s32 a2, u16 a3, s32 a4, utlListWork_s ***a5, void *a6, f32 a7, f32 a8, long double a9, f32 a10, long double a11, f32 a12);
s64 fclCmbRootDrawItemEquipMenu(s64 a0, fclCmbRootItemMenuWork *a1) HIDDEN;
extern u32 fclCmbIconDrawParams[4] HIDDEN;
extern u16 SUB_SOUND_CATEGORY_IDS[4] HIDDEN;
extern fldHitTarget fclCmbCellFrameLayout HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootMenuLayoutTable HIDDEN;
extern fldHitTarget fclCmbCellIconLayout HIDDEN;
extern fldHitTarget fclCmbCellTextLayout HIDDEN;
extern fldHitTarget fclCmbCellGaugeLayout HIDDEN;
extern fldHitTarget fclCmbCellCursorLayout HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootMenuPosTable HIDDEN;
extern fldHitTarget fclCmbCellEquipLayout HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootMenuColorTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootMenuScaleTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootMenuAnimTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootMenuFrameTable HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootMenuSpriteIdTable HIDDEN;
extern fclCmbIconDrawLayout_t fclCmbIconDrawLayout HIDDEN;
extern fldHitTarget fclCmbCellPersonaLayout HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootMenuTimingTable HIDDEN;
extern fldHitTarget fclCmbCellSkillLayout HIDDEN;
extern fldHitTarget fclCmbCellStatLayout HIDDEN;
extern fclMsPanelAnimTarget fclCmbRootItemMenuLayoutTable HIDDEN;
extern char fclCmbRootMenuSpriteIds[16] HIDDEN;
extern fclCmbRootMenuIconTable_t fclCmbRootMenuIconTable HIDDEN;
extern u32 fclIconSpriteIds[3] HIDDEN;
extern f32 fclElectListRect[8] HIDDEN;
extern f32 fclElectMouseRect[8] HIDDEN;
extern f32 fclCmbCellScrollOfs[6] HIDDEN;
extern fldQuadTableEntry fclCmbCellBackdropLayout HIDDEN;
extern fldQuadTableEntry fclCmbCellDetailLayout HIDDEN;
extern fldCmbLayoutEntry fclCmbRootOwnerTagLayout HIDDEN;
extern fldCmbLayoutEntry fclCmbRootOwnerMarkLayout HIDDEN;
extern u32 fclCmbRootSlotRecordIds[10] HIDDEN;
extern u32 fclEquipColorTable[12] HIDDEN;
extern fldQuadTableEntry fclCmbRootItemIconTable HIDDEN;
extern fldCmbLayoutEntry fclCmbItemEquipPoints HIDDEN;
extern u32 fclCmbCellSpriteIds[3] HIDDEN;
extern u32 fclCmbCellColorTable[11] HIDDEN;
extern u16 fclCmbEquipSlotTable[6] HIDDEN;
extern u16 fclCmbMiscAffinityElementIds[10] HIDDEN;
extern const char *gameRefHolderName;
extern f32 fclCmbCellAnchorPos[2] HIDDEN;
extern f32 fclCmbCellAnchorSize[2] HIDDEN;
extern f32 fclCmbCellAnchorOfs[2] HIDDEN;
extern f32 fclCmbCellAnchorScale[2] HIDDEN;
extern void *fclElectMouseL1Name HIDDEN;
extern void *fclElectMouseL1Keys HIDDEN;
extern void *fclElectMouseR1Name HIDDEN;
extern void *fclElectMouseR1Keys HIDDEN;
}
