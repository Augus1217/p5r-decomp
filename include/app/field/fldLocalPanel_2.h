#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldFont.h"

/// Size 0x88.
typedef struct fldFooterPanel_tag
{
    u8 unk0[104]; ///< 0x0
    void *pSelect[2]; ///< 0x68
    u8 entryIndices[8]; ///< 0x78
    s64 pNext; ///< 0x80
} fldFooterPanel;
SIZE_ASSERT(fldFooterPanel, 136);
OFFSET_ASSERT(fldFooterPanel, unk0, 0);
OFFSET_ASSERT(fldFooterPanel, pSelect, 104);
OFFSET_ASSERT(fldFooterPanel, entryIndices, 120);
OFFSET_ASSERT(fldFooterPanel, pNext, 128);

/// Size 0x14.
typedef struct fldLocalEffectExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s32 offset; ///< 0x10
} fldLocalEffectExtra;
SIZE_ASSERT(fldLocalEffectExtra, 20);
OFFSET_ASSERT(fldLocalEffectExtra, unk0, 0);
OFFSET_ASSERT(fldLocalEffectExtra, offset, 16);

/// Size 0x4C8.
typedef struct fldLocalEffectWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 entryIdx; ///< 0x4
    s32 enableBits; ///< 0x8
    s32 disableBits; ///< 0xC
    s32 stateBits; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 userData; ///< 0x18
    s64 lastValue; ///< 0x20
    s32 modeFlags; ///< 0x28
    s32 maxCount; ///< 0x2C
    u8 unk30[4]; ///< 0x30
    s32 phase; ///< 0x34
    u8 unk38[16]; ///< 0x38
    fldLocalEffectExtra *pExtra; ///< 0x48
    u8 unk50[48]; ///< 0x50
    s64 pSprite; ///< 0x80
    s64 pEntries; ///< 0x88
    u8 unk90[4]; ///< 0x90
    fldPanelStampEntry stampEntries; ///< 0x94
    u8 randOffsets[388]; ///< 0x9C
    s32 entryCount; ///< 0x220
    s16 flags; ///< 0x224
    u8 unk226[2]; ///< 0x226
    s64 spdInit; ///< 0x228
    f32 dirX; ///< 0x230
    f32 dirY; ///< 0x234
    f32 moveX; ///< 0x238
    f32 moveY; ///< 0x23C
    s64 elapsed; ///< 0x240
    u8 isActive; ///< 0x248
    u8 unk249[3]; ///< 0x249
    f32 angleDeg; ///< 0x24C
    u8 unk250[304]; ///< 0x250
    s64 pParentTask; ///< 0x380
    u8 unk388[136]; ///< 0x388
    s32 particleNum; ///< 0x410
    u8 unk414[164]; ///< 0x414
    s64 pDrawFunc; ///< 0x4B8
    s64 pSelf; ///< 0x4C0
} fldLocalEffectWork;
SIZE_ASSERT(fldLocalEffectWork, 1224);
OFFSET_ASSERT(fldLocalEffectWork, unk0, 0);
OFFSET_ASSERT(fldLocalEffectWork, entryIdx, 4);
OFFSET_ASSERT(fldLocalEffectWork, enableBits, 8);
OFFSET_ASSERT(fldLocalEffectWork, disableBits, 12);
OFFSET_ASSERT(fldLocalEffectWork, stateBits, 16);
OFFSET_ASSERT(fldLocalEffectWork, unk14, 20);
OFFSET_ASSERT(fldLocalEffectWork, userData, 24);
OFFSET_ASSERT(fldLocalEffectWork, lastValue, 32);
OFFSET_ASSERT(fldLocalEffectWork, modeFlags, 40);
OFFSET_ASSERT(fldLocalEffectWork, maxCount, 44);
OFFSET_ASSERT(fldLocalEffectWork, unk30, 48);
OFFSET_ASSERT(fldLocalEffectWork, phase, 52);
OFFSET_ASSERT(fldLocalEffectWork, unk38, 56);
OFFSET_ASSERT(fldLocalEffectWork, pExtra, 72);
OFFSET_ASSERT(fldLocalEffectWork, unk50, 80);
OFFSET_ASSERT(fldLocalEffectWork, pSprite, 128);
OFFSET_ASSERT(fldLocalEffectWork, pEntries, 136);
OFFSET_ASSERT(fldLocalEffectWork, unk90, 144);
OFFSET_ASSERT(fldLocalEffectWork, stampEntries, 148);
OFFSET_ASSERT(fldLocalEffectWork, randOffsets, 156);
OFFSET_ASSERT(fldLocalEffectWork, entryCount, 544);
OFFSET_ASSERT(fldLocalEffectWork, flags, 548);
OFFSET_ASSERT(fldLocalEffectWork, unk226, 550);
OFFSET_ASSERT(fldLocalEffectWork, spdInit, 552);
OFFSET_ASSERT(fldLocalEffectWork, dirX, 560);
OFFSET_ASSERT(fldLocalEffectWork, dirY, 564);
OFFSET_ASSERT(fldLocalEffectWork, moveX, 568);
OFFSET_ASSERT(fldLocalEffectWork, moveY, 572);
OFFSET_ASSERT(fldLocalEffectWork, elapsed, 576);
OFFSET_ASSERT(fldLocalEffectWork, isActive, 584);
OFFSET_ASSERT(fldLocalEffectWork, unk249, 585);
OFFSET_ASSERT(fldLocalEffectWork, angleDeg, 588);
OFFSET_ASSERT(fldLocalEffectWork, unk250, 592);
OFFSET_ASSERT(fldLocalEffectWork, pParentTask, 896);
OFFSET_ASSERT(fldLocalEffectWork, unk388, 904);
OFFSET_ASSERT(fldLocalEffectWork, particleNum, 1040);
OFFSET_ASSERT(fldLocalEffectWork, unk414, 1044);
OFFSET_ASSERT(fldLocalEffectWork, pDrawFunc, 1208);
OFFSET_ASSERT(fldLocalEffectWork, pSelf, 1216);

/// Size 0x90.
typedef struct fldLocalMenuCursorWork_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pEntries; ///< 0x88
} fldLocalMenuCursorWork;
SIZE_ASSERT(fldLocalMenuCursorWork, 144);
OFFSET_ASSERT(fldLocalMenuCursorWork, unk0, 0);
OFFSET_ASSERT(fldLocalMenuCursorWork, pEntries, 136);

/// Size 0x11.
typedef struct fldLocalMenuInputFlags_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldLocalMenuInputFlags;
SIZE_ASSERT(fldLocalMenuInputFlags, 17);
OFFSET_ASSERT(fldLocalMenuInputFlags, unk0, 0);
OFFSET_ASSERT(fldLocalMenuInputFlags, unk10, 16);

/// Size 0x18.
typedef struct fldLocalMenuInputHandleEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pHandler; ///< 0x10
} fldLocalMenuInputHandleEntry;
SIZE_ASSERT(fldLocalMenuInputHandleEntry, 24);
OFFSET_ASSERT(fldLocalMenuInputHandleEntry, unk0, 0);
OFFSET_ASSERT(fldLocalMenuInputHandleEntry, pHandler, 16);

/// Size 0x8.
typedef struct fldLocalMenuInputHandle_tag
{
    fldLocalMenuInputHandleEntry *pEntry; ///< 0x0
} fldLocalMenuInputHandle;
SIZE_ASSERT(fldLocalMenuInputHandle, 8);
OFFSET_ASSERT(fldLocalMenuInputHandle, pEntry, 0);

/// Size 0x20.
typedef struct fldLocalMenuInputRefEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pProcess; ///< 0x10
    s64 pRelease; ///< 0x18
} fldLocalMenuInputRefEntry;
SIZE_ASSERT(fldLocalMenuInputRefEntry, 32);
OFFSET_ASSERT(fldLocalMenuInputRefEntry, unk0, 0);
OFFSET_ASSERT(fldLocalMenuInputRefEntry, pProcess, 16);
OFFSET_ASSERT(fldLocalMenuInputRefEntry, pRelease, 24);

/// Size 0x8.
typedef struct fldLocalMenuInputRef_tag
{
    fldLocalMenuInputRefEntry *pEntry; ///< 0x0
} fldLocalMenuInputRef;
SIZE_ASSERT(fldLocalMenuInputRef, 8);
OFFSET_ASSERT(fldLocalMenuInputRef, pEntry, 0);

/// Size 0x20.
typedef struct fldLocalMenuInputSwitches_tag
{
    s64 pBinding; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 index; ///< 0x18
} fldLocalMenuInputSwitches;
SIZE_ASSERT(fldLocalMenuInputSwitches, 32);
OFFSET_ASSERT(fldLocalMenuInputSwitches, pBinding, 0);
OFFSET_ASSERT(fldLocalMenuInputSwitches, unk8, 8);
OFFSET_ASSERT(fldLocalMenuInputSwitches, unk10, 16);
OFFSET_ASSERT(fldLocalMenuInputSwitches, index, 24);

/// Size 0x90.
typedef struct fldLocalMenuInput_tag
{
    s64 pOps; ///< 0x0
    fldLocalMenuInputHandle *pHandle; ///< 0x8
    fldLocalMenuInputSwitches *pSwitches; ///< 0x10
    s64 counter; ///< 0x18
    s64 counterBits; ///< 0x20
    fldLocalMenuInputRef *pRef; ///< 0x28
    u8 unk30[40]; ///< 0x30
    s64 pInputHandle; ///< 0x58
    s64 pSecondHandle; ///< 0x60
    s64 pRefCounted; ///< 0x68
    s64 pAuxRef; ///< 0x70
    u8 unk78[8]; ///< 0x78
    s64 pState; ///< 0x80
    fldLocalMenuInputFlags *pFlags; ///< 0x88
} fldLocalMenuInput;
SIZE_ASSERT(fldLocalMenuInput, 144);
OFFSET_ASSERT(fldLocalMenuInput, pOps, 0);
OFFSET_ASSERT(fldLocalMenuInput, pHandle, 8);
OFFSET_ASSERT(fldLocalMenuInput, pSwitches, 16);
OFFSET_ASSERT(fldLocalMenuInput, counter, 24);
OFFSET_ASSERT(fldLocalMenuInput, counterBits, 32);
OFFSET_ASSERT(fldLocalMenuInput, pRef, 40);
OFFSET_ASSERT(fldLocalMenuInput, unk30, 48);
OFFSET_ASSERT(fldLocalMenuInput, pInputHandle, 88);
OFFSET_ASSERT(fldLocalMenuInput, pSecondHandle, 96);
OFFSET_ASSERT(fldLocalMenuInput, pRefCounted, 104);
OFFSET_ASSERT(fldLocalMenuInput, pAuxRef, 112);
OFFSET_ASSERT(fldLocalMenuInput, unk78, 120);
OFFSET_ASSERT(fldLocalMenuInput, pState, 128);
OFFSET_ASSERT(fldLocalMenuInput, pFlags, 136);

/// Size 0x3A8.
typedef struct fldLocalMenuListState_tag
{
    u8 unk0[40]; ///< 0x0
    u32 stateFlags; ///< 0x28
    u8 unk2c[100]; ///< 0x2C
    u8 rowFlagsA; ///< 0x90
    u8 unk91[3]; ///< 0x91
    s16 rowIndexA; ///< 0x94
    u8 unk96[14]; ///< 0x96
    u8 rowFlagsB; ///< 0xA4
    u8 unka5[3]; ///< 0xA5
    s16 rowIndexB; ///< 0xA8
    u8 unkaa[14]; ///< 0xAA
    u8 rowFlagsC; ///< 0xB8
    u8 unkb9[3]; ///< 0xB9
    s16 rowIndexC; ///< 0xBC
    u8 unkbe[14]; ///< 0xBE
    u8 rowFlagsD; ///< 0xCC
    u8 unkcd[3]; ///< 0xCD
    s16 rowIndexD; ///< 0xD0
    u8 unkd2[14]; ///< 0xD2
    u8 rowFlagsE; ///< 0xE0
    u8 unke1[3]; ///< 0xE1
    s16 rowIndexE; ///< 0xE4
    u8 unke6[14]; ///< 0xE6
    u8 rowFlagsF; ///< 0xF4
    u8 unkf5[3]; ///< 0xF5
    s16 rowIndexF; ///< 0xF8
    u8 unkfa[14]; ///< 0xFA
    u8 rowFlagsG; ///< 0x108
    u8 unk109[3]; ///< 0x109
    s16 rowIndexG; ///< 0x10C
    u8 unk10e[14]; ///< 0x10E
    u8 rowFlagsH; ///< 0x11C
    u8 unk11d[3]; ///< 0x11D
    s16 rowIndexH; ///< 0x120
    u8 unk122[14]; ///< 0x122
    u8 rowFlagsI; ///< 0x130
    u8 unk131[3]; ///< 0x131
    s16 rowIndexI; ///< 0x134
    u8 unk136[14]; ///< 0x136
    u8 rowFlagsJ; ///< 0x144
    u8 unk145[3]; ///< 0x145
    s16 rowIndexJ; ///< 0x148
    u8 unk14a[14]; ///< 0x14A
    u8 rowFlagsK; ///< 0x158
    u8 unk159[3]; ///< 0x159
    s16 rowIndexK; ///< 0x15C
    u8 unk15e[14]; ///< 0x15E
    u8 rowFlagsL; ///< 0x16C
    u8 unk16d[3]; ///< 0x16D
    s16 rowIndexL; ///< 0x170
    u8 unk172[14]; ///< 0x172
    u8 rowFlagsM; ///< 0x180
    u8 unk181[3]; ///< 0x181
    s16 rowIndexM; ///< 0x184
    u8 unk186[14]; ///< 0x186
    u8 rowFlagsN; ///< 0x194
    u8 unk195[3]; ///< 0x195
    s16 rowIndexN; ///< 0x198
    u8 unk19a[14]; ///< 0x19A
    u8 rowFlagsO; ///< 0x1A8
    u8 unk1a9[3]; ///< 0x1A9
    s16 rowIndexO; ///< 0x1AC
    u8 unk1ae[14]; ///< 0x1AE
    u8 rowFlagsP; ///< 0x1BC
    u8 unk1bd[3]; ///< 0x1BD
    s16 rowIndexP; ///< 0x1C0
    u8 unk1c2[14]; ///< 0x1C2
    u8 rowFlagsQ; ///< 0x1D0
    u8 unk1d1[3]; ///< 0x1D1
    s16 rowIndexQ; ///< 0x1D4
    u8 unk1d6[14]; ///< 0x1D6
    u8 rowFlagsR; ///< 0x1E4
    u8 unk1e5[3]; ///< 0x1E5
    s16 rowIndexR; ///< 0x1E8
    u8 unk1ea[14]; ///< 0x1EA
    u8 rowFlagsS; ///< 0x1F8
    u8 unk1f9[3]; ///< 0x1F9
    s16 rowIndexS; ///< 0x1FC
    u8 unk1fe[14]; ///< 0x1FE
    u8 rowFlagsT; ///< 0x20C
    u8 unk20d[3]; ///< 0x20D
    s16 rowIndexT; ///< 0x210
    u8 unk212[14]; ///< 0x212
    s32 itemCount; ///< 0x220
    u8 unk224[72]; ///< 0x224
    s32 unk26c; ///< 0x26C
    u8 unk270[4]; ///< 0x270
    s32 unk274; ///< 0x274
    s32 unk278; ///< 0x278
    s32 unk27c; ///< 0x27C
    s32 unk280; ///< 0x280
    u8 unk284[12]; ///< 0x284
    s32 unk290; ///< 0x290
    u8 unk294; ///< 0x294
    u8 unk295[3]; ///< 0x295
    s32 unk298; ///< 0x298
    u8 unk29c[2]; ///< 0x29C
    s16 unk29e; ///< 0x29E
    s16 unk2a0; ///< 0x2A0
    s16 unk2a2; ///< 0x2A2
    s32 cursorIndex; ///< 0x2A4
    s64 lastIndex; ///< 0x2A8
    f32 posX; ///< 0x2B0
    f32 posY; ///< 0x2B4
    s32 selIndex; ///< 0x2B8
    u8 unk2bc[228]; ///< 0x2BC
    f32 drawPosX; ///< 0x3A0
    f32 drawPosY; ///< 0x3A4
} fldLocalMenuListState;
SIZE_ASSERT(fldLocalMenuListState, 936);
OFFSET_ASSERT(fldLocalMenuListState, unk0, 0);
OFFSET_ASSERT(fldLocalMenuListState, stateFlags, 40);
OFFSET_ASSERT(fldLocalMenuListState, unk2c, 44);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsA, 144);
OFFSET_ASSERT(fldLocalMenuListState, unk91, 145);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexA, 148);
OFFSET_ASSERT(fldLocalMenuListState, unk96, 150);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsB, 164);
OFFSET_ASSERT(fldLocalMenuListState, unka5, 165);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexB, 168);
OFFSET_ASSERT(fldLocalMenuListState, unkaa, 170);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsC, 184);
OFFSET_ASSERT(fldLocalMenuListState, unkb9, 185);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexC, 188);
OFFSET_ASSERT(fldLocalMenuListState, unkbe, 190);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsD, 204);
OFFSET_ASSERT(fldLocalMenuListState, unkcd, 205);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexD, 208);
OFFSET_ASSERT(fldLocalMenuListState, unkd2, 210);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsE, 224);
OFFSET_ASSERT(fldLocalMenuListState, unke1, 225);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexE, 228);
OFFSET_ASSERT(fldLocalMenuListState, unke6, 230);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsF, 244);
OFFSET_ASSERT(fldLocalMenuListState, unkf5, 245);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexF, 248);
OFFSET_ASSERT(fldLocalMenuListState, unkfa, 250);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsG, 264);
OFFSET_ASSERT(fldLocalMenuListState, unk109, 265);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexG, 268);
OFFSET_ASSERT(fldLocalMenuListState, unk10e, 270);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsH, 284);
OFFSET_ASSERT(fldLocalMenuListState, unk11d, 285);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexH, 288);
OFFSET_ASSERT(fldLocalMenuListState, unk122, 290);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsI, 304);
OFFSET_ASSERT(fldLocalMenuListState, unk131, 305);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexI, 308);
OFFSET_ASSERT(fldLocalMenuListState, unk136, 310);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsJ, 324);
OFFSET_ASSERT(fldLocalMenuListState, unk145, 325);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexJ, 328);
OFFSET_ASSERT(fldLocalMenuListState, unk14a, 330);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsK, 344);
OFFSET_ASSERT(fldLocalMenuListState, unk159, 345);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexK, 348);
OFFSET_ASSERT(fldLocalMenuListState, unk15e, 350);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsL, 364);
OFFSET_ASSERT(fldLocalMenuListState, unk16d, 365);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexL, 368);
OFFSET_ASSERT(fldLocalMenuListState, unk172, 370);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsM, 384);
OFFSET_ASSERT(fldLocalMenuListState, unk181, 385);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexM, 388);
OFFSET_ASSERT(fldLocalMenuListState, unk186, 390);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsN, 404);
OFFSET_ASSERT(fldLocalMenuListState, unk195, 405);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexN, 408);
OFFSET_ASSERT(fldLocalMenuListState, unk19a, 410);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsO, 424);
OFFSET_ASSERT(fldLocalMenuListState, unk1a9, 425);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexO, 428);
OFFSET_ASSERT(fldLocalMenuListState, unk1ae, 430);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsP, 444);
OFFSET_ASSERT(fldLocalMenuListState, unk1bd, 445);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexP, 448);
OFFSET_ASSERT(fldLocalMenuListState, unk1c2, 450);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsQ, 464);
OFFSET_ASSERT(fldLocalMenuListState, unk1d1, 465);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexQ, 468);
OFFSET_ASSERT(fldLocalMenuListState, unk1d6, 470);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsR, 484);
OFFSET_ASSERT(fldLocalMenuListState, unk1e5, 485);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexR, 488);
OFFSET_ASSERT(fldLocalMenuListState, unk1ea, 490);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsS, 504);
OFFSET_ASSERT(fldLocalMenuListState, unk1f9, 505);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexS, 508);
OFFSET_ASSERT(fldLocalMenuListState, unk1fe, 510);
OFFSET_ASSERT(fldLocalMenuListState, rowFlagsT, 524);
OFFSET_ASSERT(fldLocalMenuListState, unk20d, 525);
OFFSET_ASSERT(fldLocalMenuListState, rowIndexT, 528);
OFFSET_ASSERT(fldLocalMenuListState, unk212, 530);
OFFSET_ASSERT(fldLocalMenuListState, itemCount, 544);
OFFSET_ASSERT(fldLocalMenuListState, unk224, 548);
OFFSET_ASSERT(fldLocalMenuListState, unk26c, 620);
OFFSET_ASSERT(fldLocalMenuListState, unk270, 624);
OFFSET_ASSERT(fldLocalMenuListState, unk274, 628);
OFFSET_ASSERT(fldLocalMenuListState, unk278, 632);
OFFSET_ASSERT(fldLocalMenuListState, unk27c, 636);
OFFSET_ASSERT(fldLocalMenuListState, unk280, 640);
OFFSET_ASSERT(fldLocalMenuListState, unk284, 644);
OFFSET_ASSERT(fldLocalMenuListState, unk290, 656);
OFFSET_ASSERT(fldLocalMenuListState, unk294, 660);
OFFSET_ASSERT(fldLocalMenuListState, unk295, 661);
OFFSET_ASSERT(fldLocalMenuListState, unk298, 664);
OFFSET_ASSERT(fldLocalMenuListState, unk29c, 668);
OFFSET_ASSERT(fldLocalMenuListState, unk29e, 670);
OFFSET_ASSERT(fldLocalMenuListState, unk2a0, 672);
OFFSET_ASSERT(fldLocalMenuListState, unk2a2, 674);
OFFSET_ASSERT(fldLocalMenuListState, cursorIndex, 676);
OFFSET_ASSERT(fldLocalMenuListState, lastIndex, 680);
OFFSET_ASSERT(fldLocalMenuListState, posX, 688);
OFFSET_ASSERT(fldLocalMenuListState, posY, 692);
OFFSET_ASSERT(fldLocalMenuListState, selIndex, 696);
OFFSET_ASSERT(fldLocalMenuListState, unk2bc, 700);
OFFSET_ASSERT(fldLocalMenuListState, drawPosX, 928);
OFFSET_ASSERT(fldLocalMenuListState, drawPosY, 932);

/// Size 0xC0.
typedef struct fldLocalMenuListWork_tag
{
    u8 unk0[32]; ///< 0x0
    s32 stateA; ///< 0x20
    f32 delayA; ///< 0x24
    f32 posXA; ///< 0x28
    f32 posYA; ///< 0x2C
    f32 prevXA; ///< 0x30
    f32 prevYA; ///< 0x34
    f32 dirXA; ///< 0x38
    f32 dirYA; ///< 0x3C
    s32 stateB; ///< 0x40
    f32 delayB; ///< 0x44
    f32 posXB; ///< 0x48
    f32 posYB; ///< 0x4C
    f32 prevXB; ///< 0x50
    f32 prevYB; ///< 0x54
    f32 dirXB; ///< 0x58
    f32 dirYB; ///< 0x5C
    s32 stateC; ///< 0x60
    f32 delayC; ///< 0x64
    f32 posXC; ///< 0x68
    f32 posYC; ///< 0x6C
    f32 prevXC; ///< 0x70
    f32 prevYC; ///< 0x74
    f32 dirXC; ///< 0x78
    f32 dirYC; ///< 0x7C
    s32 stateD; ///< 0x80
    f32 delayD; ///< 0x84
    f32 posXD; ///< 0x88
    f32 posYD; ///< 0x8C
    f32 prevXD; ///< 0x90
    f32 prevYD; ///< 0x94
    f32 dirXD; ///< 0x98
    f32 dirYD; ///< 0x9C
    u8 unka0[4]; ///< 0xA0
    s32 delayMin; ///< 0xA4
    s32 delayMax; ///< 0xA8
    f32 distMin; ///< 0xAC
    f32 distMax; ///< 0xB0
    f32 dirScale; ///< 0xB4
    u8 unkb8[4]; ///< 0xB8
    f32 sway; ///< 0xBC
} fldLocalMenuListWork;
SIZE_ASSERT(fldLocalMenuListWork, 192);
OFFSET_ASSERT(fldLocalMenuListWork, unk0, 0);
OFFSET_ASSERT(fldLocalMenuListWork, stateA, 32);
OFFSET_ASSERT(fldLocalMenuListWork, delayA, 36);
OFFSET_ASSERT(fldLocalMenuListWork, posXA, 40);
OFFSET_ASSERT(fldLocalMenuListWork, posYA, 44);
OFFSET_ASSERT(fldLocalMenuListWork, prevXA, 48);
OFFSET_ASSERT(fldLocalMenuListWork, prevYA, 52);
OFFSET_ASSERT(fldLocalMenuListWork, dirXA, 56);
OFFSET_ASSERT(fldLocalMenuListWork, dirYA, 60);
OFFSET_ASSERT(fldLocalMenuListWork, stateB, 64);
OFFSET_ASSERT(fldLocalMenuListWork, delayB, 68);
OFFSET_ASSERT(fldLocalMenuListWork, posXB, 72);
OFFSET_ASSERT(fldLocalMenuListWork, posYB, 76);
OFFSET_ASSERT(fldLocalMenuListWork, prevXB, 80);
OFFSET_ASSERT(fldLocalMenuListWork, prevYB, 84);
OFFSET_ASSERT(fldLocalMenuListWork, dirXB, 88);
OFFSET_ASSERT(fldLocalMenuListWork, dirYB, 92);
OFFSET_ASSERT(fldLocalMenuListWork, stateC, 96);
OFFSET_ASSERT(fldLocalMenuListWork, delayC, 100);
OFFSET_ASSERT(fldLocalMenuListWork, posXC, 104);
OFFSET_ASSERT(fldLocalMenuListWork, posYC, 108);
OFFSET_ASSERT(fldLocalMenuListWork, prevXC, 112);
OFFSET_ASSERT(fldLocalMenuListWork, prevYC, 116);
OFFSET_ASSERT(fldLocalMenuListWork, dirXC, 120);
OFFSET_ASSERT(fldLocalMenuListWork, dirYC, 124);
OFFSET_ASSERT(fldLocalMenuListWork, stateD, 128);
OFFSET_ASSERT(fldLocalMenuListWork, delayD, 132);
OFFSET_ASSERT(fldLocalMenuListWork, posXD, 136);
OFFSET_ASSERT(fldLocalMenuListWork, posYD, 140);
OFFSET_ASSERT(fldLocalMenuListWork, prevXD, 144);
OFFSET_ASSERT(fldLocalMenuListWork, prevYD, 148);
OFFSET_ASSERT(fldLocalMenuListWork, dirXD, 152);
OFFSET_ASSERT(fldLocalMenuListWork, dirYD, 156);
OFFSET_ASSERT(fldLocalMenuListWork, unka0, 160);
OFFSET_ASSERT(fldLocalMenuListWork, delayMin, 164);
OFFSET_ASSERT(fldLocalMenuListWork, delayMax, 168);
OFFSET_ASSERT(fldLocalMenuListWork, distMin, 172);
OFFSET_ASSERT(fldLocalMenuListWork, distMax, 176);
OFFSET_ASSERT(fldLocalMenuListWork, dirScale, 180);
OFFSET_ASSERT(fldLocalMenuListWork, unkb8, 184);
OFFSET_ASSERT(fldLocalMenuListWork, sway, 188);

/// Size 0x58.
typedef struct fldOutlineEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s32 unk50; ///< 0x50
    u8 unk54[4]; ///< 0x54
} fldOutlineEntry;
SIZE_ASSERT(fldOutlineEntry, 88);
OFFSET_ASSERT(fldOutlineEntry, unk0, 0);
OFFSET_ASSERT(fldOutlineEntry, unk8, 8);
OFFSET_ASSERT(fldOutlineEntry, unk10, 16);
OFFSET_ASSERT(fldOutlineEntry, unk18, 24);
OFFSET_ASSERT(fldOutlineEntry, unk20, 32);
OFFSET_ASSERT(fldOutlineEntry, unk28, 40);
OFFSET_ASSERT(fldOutlineEntry, unk30, 48);
OFFSET_ASSERT(fldOutlineEntry, unk38, 56);
OFFSET_ASSERT(fldOutlineEntry, unk40, 64);
OFFSET_ASSERT(fldOutlineEntry, unk48, 72);
OFFSET_ASSERT(fldOutlineEntry, unk50, 80);
OFFSET_ASSERT(fldOutlineEntry, unk54, 84);

/// Size 0xBC.
typedef struct fldPanelGlow_tag
{
    u8 unk0[40]; ///< 0x0
    f32 posX; ///< 0x28
    f32 posY; ///< 0x2C
    u8 unk30[24]; ///< 0x30
    f32 velX; ///< 0x48
    f32 velY; ///< 0x4C
    u8 unk50[24]; ///< 0x50
    f32 accX; ///< 0x68
    f32 accY; ///< 0x6C
    u8 unk70[24]; ///< 0x70
    f32 offX; ///< 0x88
    f32 offY; ///< 0x8C
    u8 unk90[40]; ///< 0x90
    f32 scale; ///< 0xB8
} fldPanelGlow;
SIZE_ASSERT(fldPanelGlow, 188);
OFFSET_ASSERT(fldPanelGlow, unk0, 0);
OFFSET_ASSERT(fldPanelGlow, posX, 40);
OFFSET_ASSERT(fldPanelGlow, posY, 44);
OFFSET_ASSERT(fldPanelGlow, unk30, 48);
OFFSET_ASSERT(fldPanelGlow, velX, 72);
OFFSET_ASSERT(fldPanelGlow, velY, 76);
OFFSET_ASSERT(fldPanelGlow, unk50, 80);
OFFSET_ASSERT(fldPanelGlow, accX, 104);
OFFSET_ASSERT(fldPanelGlow, accY, 108);
OFFSET_ASSERT(fldPanelGlow, unk70, 112);
OFFSET_ASSERT(fldPanelGlow, offX, 136);
OFFSET_ASSERT(fldPanelGlow, offY, 140);
OFFSET_ASSERT(fldPanelGlow, unk90, 144);
OFFSET_ASSERT(fldPanelGlow, scale, 184);

/// Size 0x20.
typedef struct fldQuad_tag
{
    f32 startX; ///< 0x0
    f32 startY; ///< 0x4
    f32 startZ; ///< 0x8
    f32 blend; ///< 0xC
    f32 speed; ///< 0x10
    f32 timer; ///< 0x14
    f32 endX; ///< 0x18
    f32 endY; ///< 0x1C
} fldQuad;
SIZE_ASSERT(fldQuad, 32);
OFFSET_ASSERT(fldQuad, startX, 0);
OFFSET_ASSERT(fldQuad, startY, 4);
OFFSET_ASSERT(fldQuad, startZ, 8);
OFFSET_ASSERT(fldQuad, blend, 12);
OFFSET_ASSERT(fldQuad, speed, 16);
OFFSET_ASSERT(fldQuad, timer, 20);
OFFSET_ASSERT(fldQuad, endX, 24);
OFFSET_ASSERT(fldQuad, endY, 28);

/// Size 0x94.
typedef struct fldTransitionRainWork_tag
{
    u8 unk0[120]; ///< 0x0
    s16 rainFlags; ///< 0x78
    u8 unk7a[22]; ///< 0x7A
    s32 rainState; ///< 0x90
} fldTransitionRainWork;
SIZE_ASSERT(fldTransitionRainWork, 148);
OFFSET_ASSERT(fldTransitionRainWork, unk0, 0);
OFFSET_ASSERT(fldTransitionRainWork, rainFlags, 120);
OFFSET_ASSERT(fldTransitionRainWork, unk7a, 122);
OFFSET_ASSERT(fldTransitionRainWork, rainState, 144);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fldLocalMenuInputInit(fldLocalMenuInput *a0, s32 a1);
s64 itfPanelMapUpdateItemRects(fldLocalMenuInput *a0, itfPanelMapWork *a1);
void fldFooterPanelReleaseSlot(fldFooterPanel *pPanel, void **ppSprite, s32 slot);
s64 fldTransitionUpdateRainBlock(fldTransitionRainWork *a0);
void fldLocalMenuListInitParticles(fldLocalMenuListWork *a0);
void fldDrawQuadOutline(fldQuad *quad, s32 red, u8 green, u8 blue, u8 alpha, f32 x, f32 y, f32 z, f32 scale, f32 angleDeg);
void fldPanelGlowDrawQuadOutline(fldPanelGlow *a0, fldQuad *a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 fldLocalMenuCursorUpdateMatch(fldLocalMenuCursorWork *a0);
gfdTask *fldPanelMsgSelStart(s32 msgId, s32 arg1, s32 arg2, s32 arg3);
void fldFlagsClear(void);
s64 fldPanelRoadmapDrawUpdate(gfdTask *a1, f32 a2) HIDDEN;
void fldPanelMsgSelFree(gfdTask *pTask) HIDDEN;
void fldLocalEffectUpdate(fldLocalEffectWork *a0);
f32 fldLocalMenuListInit(fldLocalMenuListState *a0, void *a1);
bool fldPanelMsgSelIsDone(void);
extern u32 fldLocalMenuInputMaskTable[8] HIDDEN;
extern fldOutlineEntry fldOutlineTable HIDDEN;
extern const char *fldPanelMsgFileTaskName;
extern const char *fldPanelMsgSelDngFiles[2] HIDDEN;
extern const char *fldPanelMsgSelFieldFiles[2] HIDDEN;
extern s64 *fldPanelMsgSelBase HIDDEN;
extern void *fldLocalMenuInputEntryA HIDDEN;
extern void *fldLocalMenuInputUpEntry HIDDEN;
extern void *fldLocalMenuInputUpMask HIDDEN;
extern void *fldLocalMenuInputDownEntry HIDDEN;
extern void *fldLocalMenuInputDownMask HIDDEN;
extern void *fldLocalMenuInputOkEntry HIDDEN;
extern void *fldLocalMenuInputOkMask HIDDEN;
extern void *fldLocalMenuInputCancelEntry HIDDEN;
extern void *fldLocalMenuInputCancelMask HIDDEN;
#ifdef __cplusplus
}
#endif
