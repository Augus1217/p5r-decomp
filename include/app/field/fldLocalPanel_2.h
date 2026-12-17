#pragma once

#include "types.h"
#include "forward.h"

struct fldFooterPanel_tag
{
    u8 unk0[128];
    s64 pNext;
};
SIZE_ASSERT(fldFooterPanel_tag, 136);
OFFSET_ASSERT(fldFooterPanel_tag, unk0, 0);
OFFSET_ASSERT(fldFooterPanel_tag, pNext, 128);

struct fldLocalEffectExtra_tag
{
    u8 unk0[16];
    s32 offset;
};
SIZE_ASSERT(fldLocalEffectExtra_tag, 20);
OFFSET_ASSERT(fldLocalEffectExtra_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEffectExtra_tag, offset, 16);

struct fldLocalEffectWork_tag
{
    u8 unk0[4];
    s32 entryIdx;
    s32 enableBits;
    s32 disableBits;
    s32 stateBits;
    u8 unk14[4];
    s64 userData;
    s64 lastValue;
    u8 unk28[4];
    s32 maxCount;
    u8 unk30[4];
    s32 phase;
    u8 unk38[16];
    fldLocalEffectExtra_tag *pExtra;
    u8 unk50[48];
    s64 pSprite;
    s64 pEntries;
    u8 unk90[400];
    s32 entryCount;
    s16 flags;
    u8 unk226[2];
    s64 spdInit;
    f32 dirX;
    f32 dirY;
    f32 moveX;
    f32 moveY;
    s64 elapsed;
    u8 isActive;
    u8 unk249[3];
    f32 angleDeg;
    u8 unk250[304];
    s64 pParentTask;
    u8 unk388[136];
    s32 particleNum;
    u8 unk414[164];
    s64 pDrawFunc;
    s64 pSelf;
};
SIZE_ASSERT(fldLocalEffectWork_tag, 1224);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEffectWork_tag, entryIdx, 4);
OFFSET_ASSERT(fldLocalEffectWork_tag, enableBits, 8);
OFFSET_ASSERT(fldLocalEffectWork_tag, disableBits, 12);
OFFSET_ASSERT(fldLocalEffectWork_tag, stateBits, 16);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk14, 20);
OFFSET_ASSERT(fldLocalEffectWork_tag, userData, 24);
OFFSET_ASSERT(fldLocalEffectWork_tag, lastValue, 32);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk28, 40);
OFFSET_ASSERT(fldLocalEffectWork_tag, maxCount, 44);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk30, 48);
OFFSET_ASSERT(fldLocalEffectWork_tag, phase, 52);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk38, 56);
OFFSET_ASSERT(fldLocalEffectWork_tag, pExtra, 72);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk50, 80);
OFFSET_ASSERT(fldLocalEffectWork_tag, pSprite, 128);
OFFSET_ASSERT(fldLocalEffectWork_tag, pEntries, 136);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk90, 144);
OFFSET_ASSERT(fldLocalEffectWork_tag, entryCount, 544);
OFFSET_ASSERT(fldLocalEffectWork_tag, flags, 548);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk226, 550);
OFFSET_ASSERT(fldLocalEffectWork_tag, spdInit, 552);
OFFSET_ASSERT(fldLocalEffectWork_tag, dirX, 560);
OFFSET_ASSERT(fldLocalEffectWork_tag, dirY, 564);
OFFSET_ASSERT(fldLocalEffectWork_tag, moveX, 568);
OFFSET_ASSERT(fldLocalEffectWork_tag, moveY, 572);
OFFSET_ASSERT(fldLocalEffectWork_tag, elapsed, 576);
OFFSET_ASSERT(fldLocalEffectWork_tag, isActive, 584);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk249, 585);
OFFSET_ASSERT(fldLocalEffectWork_tag, angleDeg, 588);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk250, 592);
OFFSET_ASSERT(fldLocalEffectWork_tag, pParentTask, 896);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk388, 904);
OFFSET_ASSERT(fldLocalEffectWork_tag, particleNum, 1040);
OFFSET_ASSERT(fldLocalEffectWork_tag, unk414, 1044);
OFFSET_ASSERT(fldLocalEffectWork_tag, pDrawFunc, 1208);
OFFSET_ASSERT(fldLocalEffectWork_tag, pSelf, 1216);

struct fldLocalMenuCursorWork_tag
{
    u8 unk0[136];
    s64 pEntries;
};
SIZE_ASSERT(fldLocalMenuCursorWork_tag, 144);
OFFSET_ASSERT(fldLocalMenuCursorWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMenuCursorWork_tag, pEntries, 136);

struct fldLocalMenuInputFlags_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldLocalMenuInputFlags_tag, 17);
OFFSET_ASSERT(fldLocalMenuInputFlags_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMenuInputFlags_tag, unk10, 16);

struct fldLocalMenuInputHandleEntry_tag
{
    u8 unk0[16];
    s64 pHandler;
};
SIZE_ASSERT(fldLocalMenuInputHandleEntry_tag, 24);
OFFSET_ASSERT(fldLocalMenuInputHandleEntry_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMenuInputHandleEntry_tag, pHandler, 16);

struct fldLocalMenuInputHandle_tag
{
    fldLocalMenuInputHandleEntry_tag *pEntry;
};
SIZE_ASSERT(fldLocalMenuInputHandle_tag, 8);
OFFSET_ASSERT(fldLocalMenuInputHandle_tag, pEntry, 0);

struct fldLocalMenuInputRefEntry_tag
{
    u8 unk0[16];
    s64 pProcess;
    s64 pRelease;
};
SIZE_ASSERT(fldLocalMenuInputRefEntry_tag, 32);
OFFSET_ASSERT(fldLocalMenuInputRefEntry_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMenuInputRefEntry_tag, pProcess, 16);
OFFSET_ASSERT(fldLocalMenuInputRefEntry_tag, pRelease, 24);

struct fldLocalMenuInputRef_tag
{
    fldLocalMenuInputRefEntry_tag *pEntry;
};
SIZE_ASSERT(fldLocalMenuInputRef_tag, 8);
OFFSET_ASSERT(fldLocalMenuInputRef_tag, pEntry, 0);

struct fldLocalMenuInputSwitches_tag
{
    s64 pBinding;
    s64 unk8;
    u8 unk10[8];
    s64 index;
};
SIZE_ASSERT(fldLocalMenuInputSwitches_tag, 32);
OFFSET_ASSERT(fldLocalMenuInputSwitches_tag, pBinding, 0);
OFFSET_ASSERT(fldLocalMenuInputSwitches_tag, unk8, 8);
OFFSET_ASSERT(fldLocalMenuInputSwitches_tag, unk10, 16);
OFFSET_ASSERT(fldLocalMenuInputSwitches_tag, index, 24);

struct fldLocalMenuInput_tag
{
    u8 unk0[8];
    fldLocalMenuInputHandle_tag *pHandle;
    fldLocalMenuInputSwitches_tag *pSwitches;
    s64 counter;
    u8 unk20[8];
    fldLocalMenuInputRef_tag *pRef;
    u8 unk30[40];
    s64 pInputHandle;
    s64 pSecondHandle;
    s64 pRefCounted;
    s64 pAuxRef;
    u8 unk78[8];
    s64 pState;
    fldLocalMenuInputFlags_tag *pFlags;
};
SIZE_ASSERT(fldLocalMenuInput_tag, 144);
OFFSET_ASSERT(fldLocalMenuInput_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMenuInput_tag, pHandle, 8);
OFFSET_ASSERT(fldLocalMenuInput_tag, pSwitches, 16);
OFFSET_ASSERT(fldLocalMenuInput_tag, counter, 24);
OFFSET_ASSERT(fldLocalMenuInput_tag, unk20, 32);
OFFSET_ASSERT(fldLocalMenuInput_tag, pRef, 40);
OFFSET_ASSERT(fldLocalMenuInput_tag, unk30, 48);
OFFSET_ASSERT(fldLocalMenuInput_tag, pInputHandle, 88);
OFFSET_ASSERT(fldLocalMenuInput_tag, pSecondHandle, 96);
OFFSET_ASSERT(fldLocalMenuInput_tag, pRefCounted, 104);
OFFSET_ASSERT(fldLocalMenuInput_tag, pAuxRef, 112);
OFFSET_ASSERT(fldLocalMenuInput_tag, unk78, 120);
OFFSET_ASSERT(fldLocalMenuInput_tag, pState, 128);
OFFSET_ASSERT(fldLocalMenuInput_tag, pFlags, 136);

struct fldLocalMenuListState_tag
{
    u8 unk0[40];
    s32 stateFlags;
    u8 unk2c[100];
    u8 rowFlagsA;
    u8 unk91[3];
    s16 rowIndexA;
    u8 unk96[14];
    u8 rowFlagsB;
    u8 unka5[3];
    s16 rowIndexB;
    u8 unkaa[14];
    u8 rowFlagsC;
    u8 unkb9[3];
    s16 rowIndexC;
    u8 unkbe[14];
    u8 rowFlagsD;
    u8 unkcd[3];
    s16 rowIndexD;
    u8 unkd2[14];
    u8 rowFlagsE;
    u8 unke1[3];
    s16 rowIndexE;
    u8 unke6[14];
    u8 rowFlagsF;
    u8 unkf5[3];
    s16 rowIndexF;
    u8 unkfa[14];
    u8 rowFlagsG;
    u8 unk109[3];
    s16 rowIndexG;
    u8 unk10e[14];
    u8 rowFlagsH;
    u8 unk11d[3];
    s16 rowIndexH;
    u8 unk122[14];
    u8 rowFlagsI;
    u8 unk131[3];
    s16 rowIndexI;
    u8 unk136[14];
    u8 rowFlagsJ;
    u8 unk145[3];
    s16 rowIndexJ;
    u8 unk14a[14];
    u8 rowFlagsK;
    u8 unk159[3];
    s16 rowIndexK;
    u8 unk15e[14];
    u8 rowFlagsL;
    u8 unk16d[3];
    s16 rowIndexL;
    u8 unk172[14];
    u8 rowFlagsM;
    u8 unk181[3];
    s16 rowIndexM;
    u8 unk186[14];
    u8 rowFlagsN;
    u8 unk195[3];
    s16 rowIndexN;
    u8 unk19a[14];
    u8 rowFlagsO;
    u8 unk1a9[3];
    s16 rowIndexO;
    u8 unk1ae[14];
    u8 rowFlagsP;
    u8 unk1bd[3];
    s16 rowIndexP;
    u8 unk1c2[14];
    u8 rowFlagsQ;
    u8 unk1d1[3];
    s16 rowIndexQ;
    u8 unk1d6[14];
    u8 rowFlagsR;
    u8 unk1e5[3];
    s16 rowIndexR;
    u8 unk1ea[14];
    u8 rowFlagsS;
    u8 unk1f9[3];
    s16 rowIndexS;
    u8 unk1fe[14];
    u8 rowFlagsT;
    u8 unk20d[3];
    s16 rowIndexT;
    u8 unk212[14];
    s32 itemCount;
    u8 unk224[72];
    s32 unk26c;
    u8 unk270[4];
    s32 unk274;
    s32 unk278;
    s32 unk27c;
    s32 unk280;
    u8 unk284[12];
    s32 unk290;
    u8 unk294;
    u8 unk295[3];
    s32 unk298;
    u8 unk29c[2];
    s16 unk29e;
    s16 unk2a0;
    s16 unk2a2;
    s32 cursorIndex;
    s64 lastIndex;
    f32 posX;
    f32 posY;
    s32 selIndex;
    u8 unk2bc[228];
    f32 drawPosX;
    f32 drawPosY;
};
SIZE_ASSERT(fldLocalMenuListState_tag, 936);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMenuListState_tag, stateFlags, 40);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk2c, 44);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsA, 144);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk91, 145);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexA, 148);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk96, 150);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsB, 164);
OFFSET_ASSERT(fldLocalMenuListState_tag, unka5, 165);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexB, 168);
OFFSET_ASSERT(fldLocalMenuListState_tag, unkaa, 170);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsC, 184);
OFFSET_ASSERT(fldLocalMenuListState_tag, unkb9, 185);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexC, 188);
OFFSET_ASSERT(fldLocalMenuListState_tag, unkbe, 190);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsD, 204);
OFFSET_ASSERT(fldLocalMenuListState_tag, unkcd, 205);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexD, 208);
OFFSET_ASSERT(fldLocalMenuListState_tag, unkd2, 210);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsE, 224);
OFFSET_ASSERT(fldLocalMenuListState_tag, unke1, 225);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexE, 228);
OFFSET_ASSERT(fldLocalMenuListState_tag, unke6, 230);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsF, 244);
OFFSET_ASSERT(fldLocalMenuListState_tag, unkf5, 245);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexF, 248);
OFFSET_ASSERT(fldLocalMenuListState_tag, unkfa, 250);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsG, 264);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk109, 265);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexG, 268);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk10e, 270);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsH, 284);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk11d, 285);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexH, 288);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk122, 290);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsI, 304);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk131, 305);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexI, 308);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk136, 310);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsJ, 324);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk145, 325);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexJ, 328);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk14a, 330);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsK, 344);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk159, 345);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexK, 348);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk15e, 350);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsL, 364);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk16d, 365);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexL, 368);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk172, 370);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsM, 384);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk181, 385);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexM, 388);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk186, 390);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsN, 404);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk195, 405);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexN, 408);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk19a, 410);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsO, 424);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1a9, 425);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexO, 428);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1ae, 430);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsP, 444);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1bd, 445);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexP, 448);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1c2, 450);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsQ, 464);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1d1, 465);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexQ, 468);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1d6, 470);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsR, 484);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1e5, 485);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexR, 488);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1ea, 490);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsS, 504);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1f9, 505);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexS, 508);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk1fe, 510);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowFlagsT, 524);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk20d, 525);
OFFSET_ASSERT(fldLocalMenuListState_tag, rowIndexT, 528);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk212, 530);
OFFSET_ASSERT(fldLocalMenuListState_tag, itemCount, 544);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk224, 548);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk26c, 620);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk270, 624);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk274, 628);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk278, 632);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk27c, 636);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk280, 640);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk284, 644);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk290, 656);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk294, 660);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk295, 661);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk298, 664);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk29c, 668);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk29e, 670);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk2a0, 672);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk2a2, 674);
OFFSET_ASSERT(fldLocalMenuListState_tag, cursorIndex, 676);
OFFSET_ASSERT(fldLocalMenuListState_tag, lastIndex, 680);
OFFSET_ASSERT(fldLocalMenuListState_tag, posX, 688);
OFFSET_ASSERT(fldLocalMenuListState_tag, posY, 692);
OFFSET_ASSERT(fldLocalMenuListState_tag, selIndex, 696);
OFFSET_ASSERT(fldLocalMenuListState_tag, unk2bc, 700);
OFFSET_ASSERT(fldLocalMenuListState_tag, drawPosX, 928);
OFFSET_ASSERT(fldLocalMenuListState_tag, drawPosY, 932);

struct fldLocalMenuListWork_tag
{
    u8 unk0[32];
    s32 stateA;
    f32 delayA;
    f32 posXA;
    f32 posYA;
    f32 prevXA;
    f32 prevYA;
    f32 dirXA;
    f32 dirYA;
    s32 stateB;
    f32 delayB;
    f32 posXB;
    f32 posYB;
    f32 prevXB;
    f32 prevYB;
    f32 dirXB;
    f32 dirYB;
    s32 stateC;
    f32 delayC;
    f32 posXC;
    f32 posYC;
    f32 prevXC;
    f32 prevYC;
    f32 dirXC;
    f32 dirYC;
    s32 stateD;
    f32 delayD;
    f32 posXD;
    f32 posYD;
    f32 prevXD;
    f32 prevYD;
    f32 dirXD;
    f32 dirYD;
    u8 unka0[4];
    s32 delayMin;
    s32 delayMax;
    f32 distMin;
    f32 distMax;
    f32 dirScale;
    u8 unkb8[4];
    f32 sway;
};
SIZE_ASSERT(fldLocalMenuListWork_tag, 192);
OFFSET_ASSERT(fldLocalMenuListWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalMenuListWork_tag, stateA, 32);
OFFSET_ASSERT(fldLocalMenuListWork_tag, delayA, 36);
OFFSET_ASSERT(fldLocalMenuListWork_tag, posXA, 40);
OFFSET_ASSERT(fldLocalMenuListWork_tag, posYA, 44);
OFFSET_ASSERT(fldLocalMenuListWork_tag, prevXA, 48);
OFFSET_ASSERT(fldLocalMenuListWork_tag, prevYA, 52);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirXA, 56);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirYA, 60);
OFFSET_ASSERT(fldLocalMenuListWork_tag, stateB, 64);
OFFSET_ASSERT(fldLocalMenuListWork_tag, delayB, 68);
OFFSET_ASSERT(fldLocalMenuListWork_tag, posXB, 72);
OFFSET_ASSERT(fldLocalMenuListWork_tag, posYB, 76);
OFFSET_ASSERT(fldLocalMenuListWork_tag, prevXB, 80);
OFFSET_ASSERT(fldLocalMenuListWork_tag, prevYB, 84);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirXB, 88);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirYB, 92);
OFFSET_ASSERT(fldLocalMenuListWork_tag, stateC, 96);
OFFSET_ASSERT(fldLocalMenuListWork_tag, delayC, 100);
OFFSET_ASSERT(fldLocalMenuListWork_tag, posXC, 104);
OFFSET_ASSERT(fldLocalMenuListWork_tag, posYC, 108);
OFFSET_ASSERT(fldLocalMenuListWork_tag, prevXC, 112);
OFFSET_ASSERT(fldLocalMenuListWork_tag, prevYC, 116);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirXC, 120);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirYC, 124);
OFFSET_ASSERT(fldLocalMenuListWork_tag, stateD, 128);
OFFSET_ASSERT(fldLocalMenuListWork_tag, delayD, 132);
OFFSET_ASSERT(fldLocalMenuListWork_tag, posXD, 136);
OFFSET_ASSERT(fldLocalMenuListWork_tag, posYD, 140);
OFFSET_ASSERT(fldLocalMenuListWork_tag, prevXD, 144);
OFFSET_ASSERT(fldLocalMenuListWork_tag, prevYD, 148);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirXD, 152);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirYD, 156);
OFFSET_ASSERT(fldLocalMenuListWork_tag, unka0, 160);
OFFSET_ASSERT(fldLocalMenuListWork_tag, delayMin, 164);
OFFSET_ASSERT(fldLocalMenuListWork_tag, delayMax, 168);
OFFSET_ASSERT(fldLocalMenuListWork_tag, distMin, 172);
OFFSET_ASSERT(fldLocalMenuListWork_tag, distMax, 176);
OFFSET_ASSERT(fldLocalMenuListWork_tag, dirScale, 180);
OFFSET_ASSERT(fldLocalMenuListWork_tag, unkb8, 184);
OFFSET_ASSERT(fldLocalMenuListWork_tag, sway, 188);

struct fldPanelGlow_tag
{
    u8 unk0[40];
    f32 posX;
    f32 posY;
    u8 unk30[24];
    f32 velX;
    f32 velY;
    u8 unk50[24];
    f32 accX;
    f32 accY;
    u8 unk70[24];
    f32 offX;
    f32 offY;
    u8 unk90[40];
    f32 scale;
};
SIZE_ASSERT(fldPanelGlow_tag, 188);
OFFSET_ASSERT(fldPanelGlow_tag, unk0, 0);
OFFSET_ASSERT(fldPanelGlow_tag, posX, 40);
OFFSET_ASSERT(fldPanelGlow_tag, posY, 44);
OFFSET_ASSERT(fldPanelGlow_tag, unk30, 48);
OFFSET_ASSERT(fldPanelGlow_tag, velX, 72);
OFFSET_ASSERT(fldPanelGlow_tag, velY, 76);
OFFSET_ASSERT(fldPanelGlow_tag, unk50, 80);
OFFSET_ASSERT(fldPanelGlow_tag, accX, 104);
OFFSET_ASSERT(fldPanelGlow_tag, accY, 108);
OFFSET_ASSERT(fldPanelGlow_tag, unk70, 112);
OFFSET_ASSERT(fldPanelGlow_tag, offX, 136);
OFFSET_ASSERT(fldPanelGlow_tag, offY, 140);
OFFSET_ASSERT(fldPanelGlow_tag, unk90, 144);
OFFSET_ASSERT(fldPanelGlow_tag, scale, 184);

struct fldQuad_tag
{
    f32 startX;
    f32 startY;
    f32 startZ;
    f32 blend;
    f32 speed;
    f32 timer;
    f32 endX;
    f32 endY;
};
SIZE_ASSERT(fldQuad_tag, 32);
OFFSET_ASSERT(fldQuad_tag, startX, 0);
OFFSET_ASSERT(fldQuad_tag, startY, 4);
OFFSET_ASSERT(fldQuad_tag, startZ, 8);
OFFSET_ASSERT(fldQuad_tag, blend, 12);
OFFSET_ASSERT(fldQuad_tag, speed, 16);
OFFSET_ASSERT(fldQuad_tag, timer, 20);
OFFSET_ASSERT(fldQuad_tag, endX, 24);
OFFSET_ASSERT(fldQuad_tag, endY, 28);

struct fldTransitionRainWork_tag
{
    u8 unk0[120];
    s16 rainFlags;
    u8 unk7a[22];
    s32 rainState;
};
SIZE_ASSERT(fldTransitionRainWork_tag, 148);
OFFSET_ASSERT(fldTransitionRainWork_tag, unk0, 0);
OFFSET_ASSERT(fldTransitionRainWork_tag, rainFlags, 120);
OFFSET_ASSERT(fldTransitionRainWork_tag, unk7a, 122);
OFFSET_ASSERT(fldTransitionRainWork_tag, rainState, 144);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fldLocalMenuInputInit(fldLocalMenuInput_tag *a0, s32 a1);
s64 itfPanelMapUpdateItemRects(fldLocalMenuInput_tag *a0, itfPanelMapWork_tag *a1);
s64 *fldFooterPanelReleaseSlot(fldFooterPanel_tag *a0, s64 *a1, s32 a2);
s64 fldTransitionUpdateRainBlock(fldTransitionRainWork_tag *a0);
void fldLocalMenuListInitParticles(fldLocalMenuListWork_tag *a0);
void fldDrawQuadOutline(fldQuad_tag *quad, s32 red, u8 green, u8 blue, u8 alpha, f32 x, f32 y, f32 z, f32 scale, f32 angleDeg);
void fldPanelGlowDrawQuadOutline(fldPanelGlow_tag *a0, fldQuad_tag *a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 fldLocalMenuCursorUpdateMatch(fldLocalMenuCursorWork_tag *a0);
gfdTask_tag *fldPanelMsgSelStart(s32 msgId, s32 arg1, s32 arg2, s32 arg3);
void fldFlagsClear(void);
s64 fldPanelRoadmapDrawUpdate(gfdTask_tag *a1, f32 a1_);
void fldLocalEffectUpdate(fldLocalEffectWork_tag *a0);
f32 fldLocalMenuListInit(fldLocalMenuListState_tag *a0, void *a1);
s64 fldPanelMsgSelIsDone(void);
#ifdef __cplusplus
}
#endif
