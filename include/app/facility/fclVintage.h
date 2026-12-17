#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct fclShopArcanaDrawWork_tag
{
    u8 unk0[2336];
    s64 pSprWork;
};
SIZE_ASSERT(fclShopArcanaDrawWork_tag, 2344);
OFFSET_ASSERT(fclShopArcanaDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopArcanaDrawWork_tag, pSprWork, 2336);

struct fclShopArcanaWork_tag
{
    u8 unk0[5268];
    f32 animTime;
    f32 animPhase;
    f32 unk149c;
};
SIZE_ASSERT(fclShopArcanaWork_tag, 5280);
OFFSET_ASSERT(fclShopArcanaWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopArcanaWork_tag, animTime, 5268);
OFFSET_ASSERT(fclShopArcanaWork_tag, animPhase, 5272);
OFFSET_ASSERT(fclShopArcanaWork_tag, unk149c, 5276);

struct fclVintageShopAllocatorLink_tag
{
    u8 unk0[16];
    s64 pAllocFn;
};
SIZE_ASSERT(fclVintageShopAllocatorLink_tag, 24);
OFFSET_ASSERT(fclVintageShopAllocatorLink_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopAllocatorLink_tag, pAllocFn, 16);

struct fclVintageShopAllocator_tag
{
    fclVintageShopAllocatorLink_tag *pLink;
};
SIZE_ASSERT(fclVintageShopAllocator_tag, 8);
OFFSET_ASSERT(fclVintageShopAllocator_tag, pLink, 0);

struct fclVintageShopBindingObject_tag
{
    u8 unk0[16];
    u8 isBound;
};
SIZE_ASSERT(fclVintageShopBindingObject_tag, 17);
OFFSET_ASSERT(fclVintageShopBindingObject_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopBindingObject_tag, isBound, 16);

struct fclVintageShopCountSelectList_tag
{
    u8 unk0[3668];
    s32 listCount;
};
SIZE_ASSERT(fclVintageShopCountSelectList_tag, 3672);
OFFSET_ASSERT(fclVintageShopCountSelectList_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopCountSelectList_tag, listCount, 3668);

struct fclVintageShopDrawParam_tag
{
    u8 unk0[2460];
    s32 mode;
    u8 unk9a0[1208];
    s16 shiftX;
    u8 unke5a[2];
    s16 shiftY;
    u8 unke5e[582];
    f32 rate;
};
SIZE_ASSERT(fclVintageShopDrawParam_tag, 4264);
OFFSET_ASSERT(fclVintageShopDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopDrawParam_tag, mode, 2460);
OFFSET_ASSERT(fclVintageShopDrawParam_tag, unk9a0, 2464);
OFFSET_ASSERT(fclVintageShopDrawParam_tag, shiftX, 3672);
OFFSET_ASSERT(fclVintageShopDrawParam_tag, unke5a, 3674);
OFFSET_ASSERT(fclVintageShopDrawParam_tag, shiftY, 3676);
OFFSET_ASSERT(fclVintageShopDrawParam_tag, unke5e, 3678);
OFFSET_ASSERT(fclVintageShopDrawParam_tag, rate, 4260);

struct fclVintageShopDrawState_tag
{
    u8 unk0[4];
    s16 quadIndex;
    u8 unk6[2];
    s32 unk8;
    u8 unkc[4];
    s16 unk10;
    s16 unk12;
    u8 unk14[4];
    f32 scrollX;
    f32 scrollY;
    u8 unk20[188];
    s32 unkdc;
    f32 unke0;
    u8 unke4[8];
    s32 phase;
    u8 unkf0[2184];
    s32 step;
};
SIZE_ASSERT(fclVintageShopDrawState_tag, 2428);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopDrawState_tag, quadIndex, 4);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unk6, 6);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unk8, 8);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unkc, 12);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unk10, 16);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unk12, 18);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unk14, 20);
OFFSET_ASSERT(fclVintageShopDrawState_tag, scrollX, 24);
OFFSET_ASSERT(fclVintageShopDrawState_tag, scrollY, 28);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unk20, 32);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unkdc, 220);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unke0, 224);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unke4, 228);
OFFSET_ASSERT(fclVintageShopDrawState_tag, phase, 236);
OFFSET_ASSERT(fclVintageShopDrawState_tag, unkf0, 240);
OFFSET_ASSERT(fclVintageShopDrawState_tag, step, 2424);

struct fclVintageShopDrawWork_tag
{
    u8 unk0[8];
    s32 unk8;
    u8 unkc[4];
    s16 unk10;
    s16 unk12;
    u8 unk14[4];
    f32 unk18;
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk1c;
    u8 unk20[188];
    s32 unkdc;
    f32 unke0;
    s32 unke4;
    u8 unke8[4];
    s32 unkec;
    u8 unkf0[2184];
    s32 unk978;
    u8 unk97c[4];
};
SIZE_ASSERT(fclVintageShopDrawWork_tag, 2432);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk8, 8);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unkc, 12);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk10, 16);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk12, 18);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk14, 20);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk18, 24);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk1c, 28);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk20, 32);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unkdc, 220);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unke0, 224);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unke4, 228);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unke8, 232);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unkec, 236);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unkf0, 240);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk978, 2424);
OFFSET_ASSERT(fclVintageShopDrawWork_tag, unk97c, 2428);

struct fclVintageShopItemListWork_tag
{
    u8 unk0[2468];
    s16 itemId;
    u8 unk9a6[2];
    s32 totalPrice;
    s32 itemValue;
    u8 unk9b0[8];
    s32 needUpdate;
    u8 unk9bc[1176];
    s32 listCount;
    s16 scrollPos;
    u8 unke5a[206];
    s16 numRows;
    u8 pad_f2a[2];
};
SIZE_ASSERT(fclVintageShopItemListWork_tag, 3884);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, itemId, 2468);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, unk9a6, 2470);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, totalPrice, 2472);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, itemValue, 2476);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, unk9b0, 2480);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, needUpdate, 2488);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, unk9bc, 2492);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, listCount, 3668);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, scrollPos, 3672);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, unke5a, 3674);
OFFSET_ASSERT(fclVintageShopItemListWork_tag, numRows, 3880);

struct fclVintageShopListObject_tag
{
    u8 unk0[16];
    u8 isBound;
};
SIZE_ASSERT(fclVintageShopListObject_tag, 17);
OFFSET_ASSERT(fclVintageShopListObject_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopListObject_tag, isBound, 16);

struct fclVintageShopNumSelectPanel_tag
{
    u8 unk0[4520];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(fclVintageShopNumSelectPanel_tag, 4528);
OFFSET_ASSERT(fclVintageShopNumSelectPanel_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopNumSelectPanel_tag, posX, 4520);
OFFSET_ASSERT(fclVintageShopNumSelectPanel_tag, posY, 4524);

struct fclVintageShopParticleWork_tag
{
    u8 unk0[4256];
    s32 lifetime;
    u8 unk10a4[4];
    s32 maxDist;
    u8 unk10ac[16];
    s32 baseSize;
    u8 unk10c0[4];
    s32 speed;
};
SIZE_ASSERT(fclVintageShopParticleWork_tag, 4296);
OFFSET_ASSERT(fclVintageShopParticleWork_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopParticleWork_tag, lifetime, 4256);
OFFSET_ASSERT(fclVintageShopParticleWork_tag, unk10a4, 4260);
OFFSET_ASSERT(fclVintageShopParticleWork_tag, maxDist, 4264);
OFFSET_ASSERT(fclVintageShopParticleWork_tag, unk10ac, 4268);
OFFSET_ASSERT(fclVintageShopParticleWork_tag, baseSize, 4284);
OFFSET_ASSERT(fclVintageShopParticleWork_tag, unk10c0, 4288);
OFFSET_ASSERT(fclVintageShopParticleWork_tag, speed, 4292);

struct fclVintageShopSelectView_tag
{
    u8 unk0[8];
    fclVintageShopAllocator_tag *pAllocator;
    s32 state;
    u8 unk14[8];
    s32 selIndex;
    u8 isActive;
    u8 isVisible;
    u8 unk22[6];
    s64 pItems;
    fclVintageShopListObject_tag *pList;
    fclVintageShopBindingObject_tag *pBinding;
    void *pTalkList;
    s64 pendingCmd;
    u8 unk50[16];
    void *pCmdList;
    s64 pendingInput;
};
SIZE_ASSERT(fclVintageShopSelectView_tag, 112);
OFFSET_ASSERT(fclVintageShopSelectView_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopSelectView_tag, pAllocator, 8);
OFFSET_ASSERT(fclVintageShopSelectView_tag, state, 16);
OFFSET_ASSERT(fclVintageShopSelectView_tag, unk14, 20);
OFFSET_ASSERT(fclVintageShopSelectView_tag, selIndex, 28);
OFFSET_ASSERT(fclVintageShopSelectView_tag, isActive, 32);
OFFSET_ASSERT(fclVintageShopSelectView_tag, isVisible, 33);
OFFSET_ASSERT(fclVintageShopSelectView_tag, unk22, 34);
OFFSET_ASSERT(fclVintageShopSelectView_tag, pItems, 40);
OFFSET_ASSERT(fclVintageShopSelectView_tag, pList, 48);
OFFSET_ASSERT(fclVintageShopSelectView_tag, pBinding, 56);
OFFSET_ASSERT(fclVintageShopSelectView_tag, pTalkList, 64);
OFFSET_ASSERT(fclVintageShopSelectView_tag, pendingCmd, 72);
OFFSET_ASSERT(fclVintageShopSelectView_tag, unk50, 80);
OFFSET_ASSERT(fclVintageShopSelectView_tag, pCmdList, 96);
OFFSET_ASSERT(fclVintageShopSelectView_tag, pendingInput, 104);

struct fclVintageShopSlideLoopWork_tag
{
    u8 unk0[4792];
    f32 curAlpha;
    f32 curScale;
    f32 fromAlpha;
    f32 fromScale;
    u8 unk12c8[8];
    f32 curX;
    f32 curY;
    f32 fromX;
    f32 fromY;
    u8 unk12e0[72];
    f32 timer;
    f32 fadeTimer;
    f32 timeMax;
    f32 fadeTimeMax;
};
SIZE_ASSERT(fclVintageShopSlideLoopWork_tag, 4920);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, curAlpha, 4792);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, curScale, 4796);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, fromAlpha, 4800);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, fromScale, 4804);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, unk12c8, 4808);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, curX, 4816);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, curY, 4820);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, fromX, 4824);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, fromY, 4828);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, unk12e0, 4832);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, timer, 4904);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, fadeTimer, 4908);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, timeMax, 4912);
OFFSET_ASSERT(fclVintageShopSlideLoopWork_tag, fadeTimeMax, 4916);

struct fclVintageShopSlideWork_tag
{
    u8 unk0[4600];
    f32 blendX;
    f32 blendY;
    s32 targetX;
    s32 prevX;
    s32 stepY;
    s32 isMoving;
    u8 unk1210[16];
    f32 moveTimer;
    f32 moveTimeMax;
    u8 unk1228[8];
    f32 delay;
    u8 unk1234[132];
    f32 curAlpha;
    f32 curScale;
    f32 fromAlpha;
    f32 fromScale;
    u8 unk12c8[8];
    f32 curX;
    f32 curY;
    f32 fromX;
    f32 fromY;
    u8 unk12e0[72];
    f32 timer;
    f32 fadeTimer;
    f32 timeMax;
    f32 fadeTimeMax;
};
SIZE_ASSERT(fclVintageShopSlideWork_tag, 4920);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, unk0, 0);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, blendX, 4600);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, blendY, 4604);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, targetX, 4608);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, prevX, 4612);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, stepY, 4616);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, isMoving, 4620);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, unk1210, 4624);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, moveTimer, 4640);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, moveTimeMax, 4644);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, unk1228, 4648);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, delay, 4656);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, unk1234, 4660);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, curAlpha, 4792);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, curScale, 4796);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, fromAlpha, 4800);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, fromScale, 4804);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, unk12c8, 4808);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, curX, 4816);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, curY, 4820);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, fromX, 4824);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, fromY, 4828);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, unk12e0, 4832);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, timer, 4904);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, fadeTimer, 4908);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, timeMax, 4912);
OFFSET_ASSERT(fclVintageShopSlideWork_tag, fadeTimeMax, 4916);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fclVintageShopSelectInit(fclVintageShopSelectView_tag *a0);
u32 *fclVintageShopCountSelectInit(fclVintageShopSelectView_tag *a0, fclVintageShopCountSelectList_tag *a1);
u32 *fclVintageShopNumSelectInit(fclVintageShopSelectView_tag *a0, fclVintageShopNumSelectPanel_tag *a1);
u32 *fclVintageShopConfirmSelectInit(fclVintageShopSelectView_tag *a0);
f32 fclShopArcanaDraw(fclShopArcanaWork_tag *a0, fclShopArcanaDrawWork_tag *a1, u8 a2);
s64 fclVintageShopUpdate(gfdTask_tag *a1);
s64 fclVintageShopEnd(gfdTask_tag *a0);
s64 fclVintageShopStart(void);
s64 fclVintageShopGetResult(void);
s64 fclVintageShopGetSellNum(void);
s64 fclVintageShopBuildItemList(fclVintageShopItemListWork_tag *a0);
s64 fclVintageShopAkumaTaskUpdate(gfdTask_tag *a1);
s64 fclVintageShopRelease(gfdTask_tag *a0);
s64 fclVintageShopDrawMain(s64 a0, fclVintageShopDrawWork_tag *a1);
s64 fclVintageShopAnimUpdate(fclPsTitleAnimWork_tag *a0);
void fclVintageShopGetSlotOffset(fclVintageShopDrawState_tag *a0, s32 a1, char a2, fclVintageShopQuadOffset_tag *a3);
void fclVintageShopDrawFrame(fclVintageShopDrawState_tag *a0, fclVintageShopDrawParam_tag *a1, u32 a2, s32 a3);
s64 fclVintageShopDrawNameLabel(s64 a1, f32 a1_, f32 a3, f32 a4);
void fclVintageShopDrawSlotList(fclVintageShopDrawState_tag *a0, s32 a1);
s64 fclVintageShopUpdateSlide(fclVintageShopSlideWork_tag *a0);
void fclVintageShopUpdateSlideLoop(fclVintageShopSlideLoopWork_tag *a0);
void fclVintageShopUpdateParticles(fclVintageShopParticleWork_tag *a0);
void fclVintageShopInitKeyHelp(void);
#ifdef __cplusplus
}
#endif
