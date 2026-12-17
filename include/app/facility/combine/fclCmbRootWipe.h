#pragma once

#include "types.h"
#include "forward.h"

struct fclButtonSpriteParam_tag
{
    u8 unk0[14];
    s16 buttonKind;
};
SIZE_ASSERT(fclButtonSpriteParam_tag, 16);
OFFSET_ASSERT(fclButtonSpriteParam_tag, unk0, 0);
OFFSET_ASSERT(fclButtonSpriteParam_tag, buttonKind, 14);

struct fclCmbEquipListWork_tag
{
    u8 unk0[360];
    fldCmbEquipListParam_tag *pParam;
};
SIZE_ASSERT(fclCmbEquipListWork_tag, 368);
OFFSET_ASSERT(fclCmbEquipListWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbEquipListWork_tag, pParam, 360);

#ifdef __cplusplus
struct fclCmbGallList
{
    virtual ~fclCmbGallList();
    virtual s64 GetList();
};
#else
struct fclCmbGallList
{
    fclCmbGallList_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fclCmbGallList, 8);

struct fclCmbGallList_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetList)(void);
};
SIZE_ASSERT(fclCmbGallList_vtbl, 24);
OFFSET_ASSERT(fclCmbGallList_vtbl, dtor, 0);
OFFSET_ASSERT(fclCmbGallList_vtbl, dtor_del, 8);
OFFSET_ASSERT(fclCmbGallList_vtbl, GetList, 16);

struct fclCmbItemHelpTaskRef_tag
{
    u8 unk0[8];
    s64 pTask;
};
SIZE_ASSERT(fclCmbItemHelpTaskRef_tag, 16);
OFFSET_ASSERT(fclCmbItemHelpTaskRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbItemHelpTaskRef_tag, pTask, 8);

struct fclCmbItemListWork_tag
{
    u8 unk0[360];
    fldCmbItemListParam_tag *pParam;
};
SIZE_ASSERT(fclCmbItemListWork_tag, 368);
OFFSET_ASSERT(fclCmbItemListWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbItemListWork_tag, pParam, 360);

struct fclCmbListInputParam_tag
{
    u8 unk0[32];
    s32 slotIndex;
};
SIZE_ASSERT(fclCmbListInputParam_tag, 36);
OFFSET_ASSERT(fclCmbListInputParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListInputParam_tag, slotIndex, 32);

struct fclCmbListInputState_tag
{
    u8 unk0[80];
    fclCmbListTaskRef_tag *pTaskRef;
};
SIZE_ASSERT(fclCmbListInputState_tag, 88);
OFFSET_ASSERT(fclCmbListInputState_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListInputState_tag, pTaskRef, 80);

struct fclCmbListInputWork_tag
{
    fclCmbListInputState_tag *pState;
    s64 pTask;
    u8 unk10[328];
    s16 listIndex;
    u8 unk15a[14];
    fclCmbListInputParam_tag *pParam;
};
SIZE_ASSERT(fclCmbListInputWork_tag, 368);
OFFSET_ASSERT(fclCmbListInputWork_tag, pState, 0);
OFFSET_ASSERT(fclCmbListInputWork_tag, pTask, 8);
OFFSET_ASSERT(fclCmbListInputWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbListInputWork_tag, listIndex, 344);
OFFSET_ASSERT(fclCmbListInputWork_tag, unk15a, 346);
OFFSET_ASSERT(fclCmbListInputWork_tag, pParam, 360);

struct fclCmbListTaskRefLink_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbListTaskRefLink_tag, 24);
OFFSET_ASSERT(fclCmbListTaskRefLink_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListTaskRefLink_tag, unk10, 16);

struct fclCmbListTaskRef_tag
{
    fclCmbListTaskRefLink_tag *unk0;
};
SIZE_ASSERT(fclCmbListTaskRef_tag, 8);
OFFSET_ASSERT(fclCmbListTaskRef_tag, unk0, 0);

struct fclCmbListWipeWork_tag
{
    u8 unk0[408];
    s64 pListA;
    s64 pListB;
    s64 pListC;
};
SIZE_ASSERT(fclCmbListWipeWork_tag, 432);
OFFSET_ASSERT(fclCmbListWipeWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListWipeWork_tag, pListA, 408);
OFFSET_ASSERT(fclCmbListWipeWork_tag, pListB, 416);
OFFSET_ASSERT(fclCmbListWipeWork_tag, pListC, 424);

struct fclCmbRootDrawMenu_tag
{
    u8 menuState[786];
    u8 cursorPos;
    u8 pageIndex;
    u8 unk314[4];
};
SIZE_ASSERT(fclCmbRootDrawMenu_tag, 792);
OFFSET_ASSERT(fclCmbRootDrawMenu_tag, menuState, 0);
OFFSET_ASSERT(fclCmbRootDrawMenu_tag, cursorPos, 786);
OFFSET_ASSERT(fclCmbRootDrawMenu_tag, pageIndex, 787);
OFFSET_ASSERT(fclCmbRootDrawMenu_tag, unk314, 788);

struct fclCmbRootItemMenuEntry_tag
{
    s32 cursor;
    u8 unk4[20];
    s32 selected;
};
SIZE_ASSERT(fclCmbRootItemMenuEntry_tag, 28);
OFFSET_ASSERT(fclCmbRootItemMenuEntry_tag, cursor, 0);
OFFSET_ASSERT(fclCmbRootItemMenuEntry_tag, unk4, 4);
OFFSET_ASSERT(fclCmbRootItemMenuEntry_tag, selected, 24);

struct fclCmbRootItemMenuParam_tag
{
    u8 unk0[32];
    s32 index;
};
SIZE_ASSERT(fclCmbRootItemMenuParam_tag, 36);
OFFSET_ASSERT(fclCmbRootItemMenuParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuParam_tag, index, 32);

struct fclCmbRootItemMenuPoint_tag
{
    u8 unk0[8];
    f32 unk8;
    f32 unkc;
};
SIZE_ASSERT(fclCmbRootItemMenuPoint_tag, 16);
OFFSET_ASSERT(fclCmbRootItemMenuPoint_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuPoint_tag, unk8, 8);
OFFSET_ASSERT(fclCmbRootItemMenuPoint_tag, unkc, 12);

struct fclCmbRootItemMenuPoints_tag
{
    fclCmbRootItemMenuPoint_tag *unk0;
};
SIZE_ASSERT(fclCmbRootItemMenuPoints_tag, 8);
OFFSET_ASSERT(fclCmbRootItemMenuPoints_tag, unk0, 0);

struct fclCmbRootItemMenuScale_tag
{
    u8 unk0[32];
    f32 alpha;
};
SIZE_ASSERT(fclCmbRootItemMenuScale_tag, 36);
OFFSET_ASSERT(fclCmbRootItemMenuScale_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuScale_tag, alpha, 32);

struct fclCmbRootItemMenuVec_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(fclCmbRootItemMenuVec_tag, 28);
OFFSET_ASSERT(fclCmbRootItemMenuVec_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuVec_tag, posX, 16);
OFFSET_ASSERT(fclCmbRootItemMenuVec_tag, posY, 20);
OFFSET_ASSERT(fclCmbRootItemMenuVec_tag, posZ, 24);

struct fclCmbRootItemMenuWork_tag
{
    u8 unk0[8];
    s64 pList;
    u8 unk10[344];
    fclCmbRootItemMenuParam_tag *pParam;
    u8 unk170[16];
    fclCmbRootItemMenuEntry_tag *pEntry;
    u8 unk188[40];
    s64 pData;
    fclCmbRootItemMenuVec_tag *pVec;
    fclCmbRootItemMenuScale_tag *pScale;
    u8 unk1c8[16];
    fclCmbRootItemMenuPoints_tag *pPoints;
};
SIZE_ASSERT(fclCmbRootItemMenuWork_tag, 480);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, pList, 8);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, pParam, 360);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, unk170, 368);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, pEntry, 384);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, unk188, 392);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, pData, 432);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, pVec, 440);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, pScale, 448);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, unk1c8, 456);
OFFSET_ASSERT(fclCmbRootItemMenuWork_tag, pPoints, 472);

struct fclCmbSlotLayout_tag
{
    u8 unk0[40];
    s32 posX;
    u8 unk2c[12];
    s32 posY;
    u8 unk3c[12];
    s32 sizeX;
    u8 unk4c[12];
    s32 sizeY;
    u8 unk5c[12];
    s32 cellIdx;
};
SIZE_ASSERT(fclCmbSlotLayout_tag, 108);
OFFSET_ASSERT(fclCmbSlotLayout_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSlotLayout_tag, posX, 40);
OFFSET_ASSERT(fclCmbSlotLayout_tag, unk2c, 44);
OFFSET_ASSERT(fclCmbSlotLayout_tag, posY, 56);
OFFSET_ASSERT(fclCmbSlotLayout_tag, unk3c, 60);
OFFSET_ASSERT(fclCmbSlotLayout_tag, sizeX, 72);
OFFSET_ASSERT(fclCmbSlotLayout_tag, unk4c, 76);
OFFSET_ASSERT(fclCmbSlotLayout_tag, sizeY, 88);
OFFSET_ASSERT(fclCmbSlotLayout_tag, unk5c, 92);
OFFSET_ASSERT(fclCmbSlotLayout_tag, cellIdx, 104);

struct fclCombineWorkParam_tag
{
    u8 unk0[32];
    s32 entryIndex;
};
SIZE_ASSERT(fclCombineWorkParam_tag, 36);
OFFSET_ASSERT(fclCombineWorkParam_tag, unk0, 0);
OFFSET_ASSERT(fclCombineWorkParam_tag, entryIndex, 32);

struct fclCombineWork_tag
{
    u8 unk0[8];
    s64 pMsgTask;
    u8 unk10[24];
    s32 state;
    u8 unk2c[316];
    fclCombineWorkParam_tag *pParam;
    u8 unk170[24];
    s64 pFadeA;
    s64 pFadeB;
    s64 pFadeC;
    s64 pFadeD;
    s64 pFadeE;
    u8 unk1b0[32];
    s64 pFadeWipes;
    u8 unk1d8[12];
    s32 resultNum;
};
SIZE_ASSERT(fclCombineWork_tag, 488);
OFFSET_ASSERT(fclCombineWork_tag, unk0, 0);
OFFSET_ASSERT(fclCombineWork_tag, pMsgTask, 8);
OFFSET_ASSERT(fclCombineWork_tag, unk10, 16);
OFFSET_ASSERT(fclCombineWork_tag, state, 40);
OFFSET_ASSERT(fclCombineWork_tag, unk2c, 44);
OFFSET_ASSERT(fclCombineWork_tag, pParam, 360);
OFFSET_ASSERT(fclCombineWork_tag, unk170, 368);
OFFSET_ASSERT(fclCombineWork_tag, pFadeA, 392);
OFFSET_ASSERT(fclCombineWork_tag, pFadeB, 400);
OFFSET_ASSERT(fclCombineWork_tag, pFadeC, 408);
OFFSET_ASSERT(fclCombineWork_tag, pFadeD, 416);
OFFSET_ASSERT(fclCombineWork_tag, pFadeE, 424);
OFFSET_ASSERT(fclCombineWork_tag, unk1b0, 432);
OFFSET_ASSERT(fclCombineWork_tag, pFadeWipes, 464);
OFFSET_ASSERT(fclCombineWork_tag, unk1d8, 472);
OFFSET_ASSERT(fclCombineWork_tag, resultNum, 484);

struct fclElectListParam_tag
{
    u8 unk0[344];
    s16 num;
    u8 unk15a[14];
    s64 pRange;
};
SIZE_ASSERT(fclElectListParam_tag, 368);
OFFSET_ASSERT(fclElectListParam_tag, unk0, 0);
OFFSET_ASSERT(fclElectListParam_tag, num, 344);
OFFSET_ASSERT(fclElectListParam_tag, unk15a, 346);
OFFSET_ASSERT(fclElectListParam_tag, pRange, 360);

struct fclElectMouseAllocatorEntry_tag
{
    u8 unk0[16];
    s64 pCallback;
};
SIZE_ASSERT(fclElectMouseAllocatorEntry_tag, 24);
OFFSET_ASSERT(fclElectMouseAllocatorEntry_tag, unk0, 0);
OFFSET_ASSERT(fclElectMouseAllocatorEntry_tag, pCallback, 16);

struct fclElectMouseAllocator_tag
{
    fclElectMouseAllocatorEntry_tag *pEntry;
};
SIZE_ASSERT(fclElectMouseAllocator_tag, 8);
OFFSET_ASSERT(fclElectMouseAllocator_tag, pEntry, 0);

struct fclElectMouseParam_tag
{
    u8 unk0[8];
    s64 pLayout;
};
SIZE_ASSERT(fclElectMouseParam_tag, 16);
OFFSET_ASSERT(fclElectMouseParam_tag, unk0, 0);
OFFSET_ASSERT(fclElectMouseParam_tag, pLayout, 8);

struct fclElectMouseView_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclElectMouseView_tag, 17);
OFFSET_ASSERT(fclElectMouseView_tag, unk0, 0);
OFFSET_ASSERT(fclElectMouseView_tag, unk10, 16);

struct fclElectMouseWork_tag
{
    u8 unk0[8];
    fclElectMouseAllocator_tag *pInputSource;
    u8 unk10[8];
    s64 pRefObject;
    fclElectMouseView_tag *pView;
};
SIZE_ASSERT(fclElectMouseWork_tag, 40);
OFFSET_ASSERT(fclElectMouseWork_tag, unk0, 0);
OFFSET_ASSERT(fclElectMouseWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclElectMouseWork_tag, unk10, 16);
OFFSET_ASSERT(fclElectMouseWork_tag, pRefObject, 24);
OFFSET_ASSERT(fclElectMouseWork_tag, pView, 32);

struct fclIconInfoExt_tag
{
    u8 unk0[32];
    f32 unk20;
};
SIZE_ASSERT(fclIconInfoExt_tag, 36);
OFFSET_ASSERT(fclIconInfoExt_tag, unk0, 0);
OFFSET_ASSERT(fclIconInfoExt_tag, unk20, 32);

struct fclIconInfo_tag
{
    u8 unk0[4];
    s32 iconCount;
    u8 unk8[4];
    s16 iconKind;
    s16 unke;
    s64 unk10;
    u8 unk18[16];
    fclIconInfoExt_tag *unk28;
    u8 unk30[8];
    s64 unk38;
    u8 unk40[24];
    s64 unk58;
};
SIZE_ASSERT(fclIconInfo_tag, 96);
OFFSET_ASSERT(fclIconInfo_tag, unk0, 0);
OFFSET_ASSERT(fclIconInfo_tag, iconCount, 4);
OFFSET_ASSERT(fclIconInfo_tag, unk8, 8);
OFFSET_ASSERT(fclIconInfo_tag, iconKind, 12);
OFFSET_ASSERT(fclIconInfo_tag, unke, 14);
OFFSET_ASSERT(fclIconInfo_tag, unk10, 16);
OFFSET_ASSERT(fclIconInfo_tag, unk18, 24);
OFFSET_ASSERT(fclIconInfo_tag, unk28, 40);
OFFSET_ASSERT(fclIconInfo_tag, unk30, 48);
OFFSET_ASSERT(fclIconInfo_tag, unk38, 56);
OFFSET_ASSERT(fclIconInfo_tag, unk40, 64);
OFFSET_ASSERT(fclIconInfo_tag, unk58, 88);

struct fldCmbCellDrawItem_tag
{
    u8 unk0[24];
    f32 rotation;
};
SIZE_ASSERT(fldCmbCellDrawItem_tag, 28);
OFFSET_ASSERT(fldCmbCellDrawItem_tag, unk0, 0);
OFFSET_ASSERT(fldCmbCellDrawItem_tag, rotation, 24);

struct fldCmbCellDrawWork_tag
{
    u8 unk0[360];
    s64 pPersonaSet;
    u8 unk170[24];
    s64 pBlend;
    fldCmbCellDrawItem_tag *pItem;
    s64 pFadeIn;
    s64 pFadeOut;
    s64 pSlide;
};
SIZE_ASSERT(fldCmbCellDrawWork_tag, 432);
OFFSET_ASSERT(fldCmbCellDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fldCmbCellDrawWork_tag, pPersonaSet, 360);
OFFSET_ASSERT(fldCmbCellDrawWork_tag, unk170, 368);
OFFSET_ASSERT(fldCmbCellDrawWork_tag, pBlend, 392);
OFFSET_ASSERT(fldCmbCellDrawWork_tag, pItem, 400);
OFFSET_ASSERT(fldCmbCellDrawWork_tag, pFadeIn, 408);
OFFSET_ASSERT(fldCmbCellDrawWork_tag, pFadeOut, 416);
OFFSET_ASSERT(fldCmbCellDrawWork_tag, pSlide, 424);

struct fldCmbEquipListParam_tag
{
    u8 unk0[32];
    s32 index;
};
SIZE_ASSERT(fldCmbEquipListParam_tag, 36);
OFFSET_ASSERT(fldCmbEquipListParam_tag, unk0, 0);
OFFSET_ASSERT(fldCmbEquipListParam_tag, index, 32);

struct fldCmbItemListParam_tag
{
    u8 unk0[32];
    s32 index;
};
SIZE_ASSERT(fldCmbItemListParam_tag, 36);
OFFSET_ASSERT(fldCmbItemListParam_tag, unk0, 0);
OFFSET_ASSERT(fldCmbItemListParam_tag, index, 32);

struct fldWipeSlideWork_tag
{
    u8 unk0[64];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(fldWipeSlideWork_tag, 72);
OFFSET_ASSERT(fldWipeSlideWork_tag, unk0, 0);
OFFSET_ASSERT(fldWipeSlideWork_tag, posX, 64);
OFFSET_ASSERT(fldWipeSlideWork_tag, posY, 68);

#ifdef __cplusplus
struct gameRefHolder
{
    virtual ~gameRefHolder();
    virtual s64 GetInfo();
};
#else
struct gameRefHolder
{
    gameRefHolder_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameRefHolder, 8);

struct gameRefHolder_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInfo)(void);
};
SIZE_ASSERT(gameRefHolder_vtbl, 24);
OFFSET_ASSERT(gameRefHolder_vtbl, dtor, 0);
OFFSET_ASSERT(gameRefHolder_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameRefHolder_vtbl, GetInfo, 16);

#ifdef __cplusplus
struct gameTaskTypeHolder
{
    virtual ~gameTaskTypeHolder();
    virtual s64 GetInfo();
};
#else
struct gameTaskTypeHolder
{
    gameTaskTypeHolder_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameTaskTypeHolder, 8);

struct gameTaskTypeHolder_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInfo)(void);
};
SIZE_ASSERT(gameTaskTypeHolder_vtbl, 24);
OFFSET_ASSERT(gameTaskTypeHolder_vtbl, dtor, 0);
OFFSET_ASSERT(gameTaskTypeHolder_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameTaskTypeHolder_vtbl, GetInfo, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fclCmbRootDrawIconPanel(fclIconInfo_tag *a0, u32 a1, s64 a2, f32 a3, f32 a4);
s64 fclCombineHomeWipeStart(s64 a1);
void fclFadeRectDraw(fclFadeWork_tag *a0, u8 *a1, u32 a2);
void fclCmbRootSetMaskStencil(s64 a1, s64 a1_, s64 a3);
s64 fclCmbRootDrawRingStrip(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8);
s64 fclMeshLoadTask(gfdTask_tag *a1);
s64 fclCmbRootDrawMenuMain(fclCmbRootDrawMenu_tag *a0, gfdMesh_tag *a1);
void fclCmbSlotOffsetApplyList1(fclCmbSlotLayout_tag *a0);
void fclCmbSlotOffsetApplyList2(fclCmbSlotLayout_tag *a0);
void fclWipeListStartIn(s64 a1, f32 a1_);
void fclWipeListStartOut(s64 a1, f32 a1_);
void fclWipeListStartRandom(s64 a1, f32 a1_);
void fclCmbCellWipeSlideOut(s64 a1, f32 a1_);
void fclCmbCellWipeSlideInOut(s64 a1, f32 a1_);
void fclCmbCellWipeFadeOut(s64 a1, f32 a1_);
void fldWipeStartSlide(fldWipeSlideWork_tag *a0, f32 a1);
void fldWipeStartSlideMirror(fldWipeSlideWork_tag *a0, f32 a1);
void fclCmbRootMoversStartWipeIn(s64 a1, f32 a1_);
void fclCmbRootMoversStartWipeOut(s64 a1, f32 a1_);
void fclCmbRootSpreadRandomStart(s64 a1, f32 a1_);
s64 fclUiListStartFadeWipes(s64 a1, s64 a1_, f32 a3);
sprWork_s *fclIconSpriteInit(u32 a0, fclIconInfo_tag *a1, char a2, u32 a3, s64 a4, f32 a5, f32 a6);
void fclButtonSpriteInit(u32 a0, fclButtonSpriteParam_tag *a1, s16 a2, u32 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fclElectListCreate(fclListPanel_tag *a0, fclElectListParam_tag *a1);
u32 *fclElectMouseWorkCreate(fclElectMouseWork_tag *a0, s32 a1, fclElectMouseParam_tag *a2);
s64 fclCmbRootItemIsVisible(s64 itemId);
s64 fclCmbElectStart(s64 a1, s64 a1_);
s64 fclCmbRandomListSetCreate(void);
s64 fclCmbMiscDrawEquipPersonaList(gfdTask_tag *a1);
s64 fclCmbElectCheckEnd(void);
void fclCombineDrawItem(fclCombineWork_tag *a0, s32 a1);
s64 fclCmbListCheckInput(fclCmbListInputWork_tag *a0, s32 a1, s32 *a2);
utlListNodeWork_s *fclCmbListWipeStartMain(fclCmbListWipeWork_tag *a0, char a1);
utlListNodeWork_s *fclCmbListWipeStartSub(fclCmbListWipeWork_tag *a0, char a1);
s64 fclCmbRootSetItemHelpMessage(fclCmbItemHelpTaskRef_tag *a0, u16 a1);
s64 fclCmbRootGetPersonaRewardItem(datPersonaWork_tag *a0);
void fclCmbRootDrawItemCell(s64 a0, fldCmbCellDrawWork_tag *a1);
void fclCombineUpdateFadeWipes(utlListWork_s ***a1);
void fclCmbRootDrawStencilMask(void);
void fclCmbRootDrawPersonaItemIcon(char a0, char a1, s32 a2, u32 a3, fclCmbEquipListWork_tag *a4, s64 a5, long double a6, long double a7, long double a8, long double a9);
void fclCmbRootDrawItemEquipEntry(s32 a0, char a1, s32 a2, fclCmbItemListWork_tag *a3, s64 a4, long double a5, long double a6, long double a7);
s64 fclCmbRootDrawItemDetail(s32 a0, u32 a1, u32 a2, s64 *a3, s64 a4, long double a5, long double a6, long double a7, long double a8);
s64 fclCmbRootDrawEquipOwner(s32 a1, s32 a1_, s32 a3, void *a4, f32 a5, long double a6, long double a7);
void fclEquipDrawAttack(s32 a0, u32 a1, u16 a2, s32 a3, utlListWork_s ***a4, s64 a5, f32 a6, f32 a7, long double a8, f32 a9, long double a10, f32 a11);
void fclEquipDrawDefense(s32 a0, u32 a1, u16 a2, s32 a3, utlListWork_s ***a4, s64 a5, f32 a6, f32 a7, long double a8, f32 a9, long double a10, f32 a11);
void fclEquipDrawBulletMax(s32 a0, s32 a1, u16 a2, s64 a3, f32 a4, f32 a5, long double a6, f32 a7, long double a8, f32 a9);
void fclEquipDrawBonusOffset(s32 a0, u8 a1, s16 a2, s64 a3, f32 a4, f32 a5, long double a6, f32 a7, long double a8, f32 a9, f32 a10);
void fclEquipDrawBonus(s32 a0, u8 a1, s16 a2, s64 a3, f32 a4, f32 a5, long double a6, f32 a7, long double a8);
void fclEquipDrawCompareArrow(char a1, s32 a1_, utlListWork_s ***a3, void *a4, f32 a5, f32 a6, long double a7, f32 a8, long double a9);
void fclCmbRootDrawItemNumber(u32 a0, u32 a1, u16 a2, s64 a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9);
void fclCmbRootDrawEquipStatAttack(s32 a1, s32 a1_, u16 a3, s32 a4, utlListWork_s ***a5, void *a6, f32 a7, f32 a8, long double a9, f32 a10, long double a11, f32 a12);
void fclCmbRootDrawEquipStatDefense(s32 a1, s32 a1_, u16 a3, s32 a4, utlListWork_s ***a5, void *a6, f32 a7, f32 a8, long double a9, f32 a10, long double a11, f32 a12);
s64 fclCmbRootDrawItemEquipMenu(s64 a0, fclCmbRootItemMenuWork_tag *a1);
#ifdef __cplusplus
}
#endif
