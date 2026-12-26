#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"

/// Size 0x250.
typedef struct cmpCampPersonaWork_tag
{
    u8 unk0[32]; ///< 0x0
    s32 flags; ///< 0x20
    u8 unk24[292]; ///< 0x24
    s64 pTask; ///< 0x148
    u8 unk150[8]; ///< 0x150
    s64 pStatus; ///< 0x158
    u8 unk160[232]; ///< 0x160
    s64 pAnim; ///< 0x248
} cmpCampPersonaWork;
SIZE_ASSERT(cmpCampPersonaWork, 592);
OFFSET_ASSERT(cmpCampPersonaWork, unk0, 0);
OFFSET_ASSERT(cmpCampPersonaWork, flags, 32);
OFFSET_ASSERT(cmpCampPersonaWork, unk24, 36);
OFFSET_ASSERT(cmpCampPersonaWork, pTask, 328);
OFFSET_ASSERT(cmpCampPersonaWork, unk150, 336);
OFFSET_ASSERT(cmpCampPersonaWork, pStatus, 344);
OFFSET_ASSERT(cmpCampPersonaWork, unk160, 352);
OFFSET_ASSERT(cmpCampPersonaWork, pAnim, 584);

/// Size 0x178.
typedef struct cmpPartyWork_tag
{
    u8 unk0[32]; ///< 0x0
    u8 flags; ///< 0x20
    u8 unk21[303]; ///< 0x21
    u8 isActive; ///< 0x150
    u8 unk151[3]; ///< 0x151
    f32 posX; ///< 0x154
    f32 posY; ///< 0x158
    f32 sizeX; ///< 0x15C
    f32 sizeY; ///< 0x160
    f32 clipX; ///< 0x164
    f32 clipY; ///< 0x168
    f32 clipW; ///< 0x16C
    f32 clipH; ///< 0x170
    u8 unk174[4]; ///< 0x174
} cmpPartyWork;
SIZE_ASSERT(cmpPartyWork, 376);
OFFSET_ASSERT(cmpPartyWork, unk0, 0);
OFFSET_ASSERT(cmpPartyWork, flags, 32);
OFFSET_ASSERT(cmpPartyWork, unk21, 33);
OFFSET_ASSERT(cmpPartyWork, isActive, 336);
OFFSET_ASSERT(cmpPartyWork, unk151, 337);
OFFSET_ASSERT(cmpPartyWork, posX, 340);
OFFSET_ASSERT(cmpPartyWork, posY, 344);
OFFSET_ASSERT(cmpPartyWork, sizeX, 348);
OFFSET_ASSERT(cmpPartyWork, sizeY, 352);
OFFSET_ASSERT(cmpPartyWork, clipX, 356);
OFFSET_ASSERT(cmpPartyWork, clipY, 360);
OFFSET_ASSERT(cmpPartyWork, clipW, 364);
OFFSET_ASSERT(cmpPartyWork, clipH, 368);
OFFSET_ASSERT(cmpPartyWork, unk174, 372);

/// Size 0x160.
typedef struct cmpPersonaCursorState_tag
{
    u8 unk0[38]; ///< 0x0
    s16 cursorIndex; ///< 0x26
    u8 unk28[4]; ///< 0x28
    s16 personaIds[141]; ///< 0x2C
    s16 itemCount; ///< 0x146
    u8 unk148[16]; ///< 0x148
    cmpPersonaTask *pTask; ///< 0x158
} cmpPersonaCursorState;
SIZE_ASSERT(cmpPersonaCursorState, 352);
OFFSET_ASSERT(cmpPersonaCursorState, unk0, 0);
OFFSET_ASSERT(cmpPersonaCursorState, cursorIndex, 38);
OFFSET_ASSERT(cmpPersonaCursorState, unk28, 40);
OFFSET_ASSERT(cmpPersonaCursorState, personaIds, 44);
OFFSET_ASSERT(cmpPersonaCursorState, itemCount, 326);
OFFSET_ASSERT(cmpPersonaCursorState, unk148, 328);
OFFSET_ASSERT(cmpPersonaCursorState, pTask, 344);

/// Size 0x8.
typedef struct cmpPersonaDraw_tag
{
    s8 isActive; ///< 0x0
    u8 offsetIdx; ///< 0x1
    u8 unk2[6]; ///< 0x2
} cmpPersonaDraw;
SIZE_ASSERT(cmpPersonaDraw, 8);
OFFSET_ASSERT(cmpPersonaDraw, isActive, 0);
OFFSET_ASSERT(cmpPersonaDraw, offsetIdx, 1);
OFFSET_ASSERT(cmpPersonaDraw, unk2, 2);

/// Size 0x8.
typedef struct cmpPersonaEntryList_tag
{
    cmpPersonaEntry *unk0; ///< 0x0
} cmpPersonaEntryList;
SIZE_ASSERT(cmpPersonaEntryList, 8);
OFFSET_ASSERT(cmpPersonaEntryList, unk0, 0);

/// Size 0x18.
typedef struct cmpPersonaEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} cmpPersonaEntry;
SIZE_ASSERT(cmpPersonaEntry, 24);
OFFSET_ASSERT(cmpPersonaEntry, unk0, 0);
OFFSET_ASSERT(cmpPersonaEntry, unk10, 16);

/// Size 0x150.
typedef struct cmpPersonaListSlotMap_tag
{
    u8 unk0[302]; ///< 0x0
    s16 slotMap[12]; ///< 0x12E
    s16 slotCount; ///< 0x146
    s64 pFrontSlot; ///< 0x148
} cmpPersonaListSlotMap;
SIZE_ASSERT(cmpPersonaListSlotMap, 336);
OFFSET_ASSERT(cmpPersonaListSlotMap, unk0, 0);
OFFSET_ASSERT(cmpPersonaListSlotMap, slotMap, 302);
OFFSET_ASSERT(cmpPersonaListSlotMap, slotCount, 326);
OFFSET_ASSERT(cmpPersonaListSlotMap, pFrontSlot, 328);

/// Size 0x10.
typedef struct cmpPersonaStatusRowA_tag
{
    s16 startX; ///< 0x0
    s16 startY; ///< 0x2
    f32 alphaA; ///< 0x4
    f32 alphaB; ///< 0x8
    u8 unkc[4]; ///< 0xC
} cmpPersonaStatusRowA;
SIZE_ASSERT(cmpPersonaStatusRowA, 16);
OFFSET_ASSERT(cmpPersonaStatusRowA, startX, 0);
OFFSET_ASSERT(cmpPersonaStatusRowA, startY, 2);
OFFSET_ASSERT(cmpPersonaStatusRowA, alphaA, 4);
OFFSET_ASSERT(cmpPersonaStatusRowA, alphaB, 8);
OFFSET_ASSERT(cmpPersonaStatusRowA, unkc, 12);

/// Size 0x1188.
typedef struct cmpPersonaMouseWork_fields_tag
{
    f32 pObj; ///< 0x0
    s32 mode; ///< 0x4
    u8 isInit; ///< 0x8
    u8 unk11[3]; ///< 0x9
    f32 blendX; ///< 0xC
    u8 pTask; ///< 0x10
    u8 unk19[3]; ///< 0x11
    s32 phase; ///< 0x14
    s32 state; ///< 0x18
    s16 scrollIdx; ///< 0x1C
    s16 itemIdx; ///< 0x1E
    s32 cursor; ///< 0x20
    f32 blendFrom; ///< 0x24
    u8 isHover; ///< 0x28
    u8 unk29[1]; ///< 0x29
    s16 elemIdx; ///< 0x2A
    s16 blendPos; ///< 0x2C
    s16 elemPos; ///< 0x2E
    u8 statusIdx; ///< 0x30
    u8 unk31[1]; ///< 0x31
    s16 seqNo; ///< 0x32
    f32 blendOffset; ///< 0x34
    s16 seqBase; ///< 0x38
    u8 unk42[2]; ///< 0x3A
    f32 timer; ///< 0x3C
    u8 blendAlpha; ///< 0x40
    u8 unk41[3]; ///< 0x41
    f32 blendTo; ///< 0x44
    f32 blendFromInit; ///< 0x48
    f32 field_4c; ///< 0x4C
    u8 seqBase0; ///< 0x50
    u8 unk51[3]; ///< 0x51
    f32 fadeTime; ///< 0x54
    f32 animSeq; ///< 0x58
    f32 lblY; ///< 0x5C
    u8 seqStatus; ///< 0x60
    u8 unk69[3]; ///< 0x61
    f32 posY; ///< 0x64
    f32 pDispCtl; ///< 0x68
    f32 lblX; ///< 0x6C
    u8 unk70_[4]; ///< 0x70
    f32 valX; ///< 0x74
    f32 offsY; ///< 0x78
    f32 valY; ///< 0x7C
    u8 posX; ///< 0x80
    u8 unk89[3]; ///< 0x81
    f32 offsX; ///< 0x84
    f32 offsLeft; ///< 0x88
    f32 boxTop; ///< 0x8C
    f32 offsRight; ///< 0x90
    f32 boxBottom; ///< 0x94
    u8 stateBase; ///< 0x98
    u8 unka1[3]; ///< 0x99
    f32 boxLeft; ///< 0x9C
    f32 anim; ///< 0xA0
    f32 boxRight; ///< 0xA4
    s32 flags; ///< 0xA8
    s16 blendArg; ///< 0xAC
    u8 unkae[2]; ///< 0xAE
    cmpSeqBaseWork seqAnime; ///< 0xB0
    f32 rowIdx; ///< 0xB8
    s16 numRows; ///< 0xBC
    u8 unkbe[2]; ///< 0xBE
    f32 blendVal; ///< 0xC0
    s16 subId; ///< 0xC4
    u8 unkce[34]; ///< 0xC6
    u8 seqFlags; ///< 0xE8
    u8 unkf1[3]; ///< 0xE9
    f32 rowIndex; ///< 0xEC
    u8 isSeqActive; ///< 0xF0
    u8 unkf1_[7]; ///< 0xF1
    cmpSeqBaseWork stateSeq0; ///< 0xF8
    s32 iterCount; ///< 0x100
    s32 stateVal; ///< 0x104
    _cmpSeqBase_t seqAnime2; ///< 0x108
    u8 unk128[8]; ///< 0x128
    _cmpSeqBase_t pFrontPage; ///< 0x130
    cmpSeqBaseWork seqAnime3; ///< 0x150
    cmpStateBaseWork stateBase0; ///< 0x158
    cmpPersonaDraw drawParams; ///< 0x160
    cmpStateBaseWork stateAnime0; ///< 0x168
    cmpStateBaseWork stateAnime1; ///< 0x170
    f32 animPosX; ///< 0x178
    f32 animPosY; ///< 0x17C
    f32 animPosZ; ///< 0x180
    f32 animPosW; ///< 0x184
    cmpStateBaseWork stateAnime2; ///< 0x188
    f32 scrollX; ///< 0x190
    f32 scrollY; ///< 0x194
    cmpStateBaseWork stateAnime3; ///< 0x198
    cmpStateBaseWork stateAnime4; ///< 0x1A0
    u8 fillAlpha; ///< 0x1A8
    u8 fillBrightness; ///< 0x1A9
    u8 unk1aa[2]; ///< 0x1AA
    cmpPersonaStatusRowA statusRowA; ///< 0x1AC
    s32 rowAlphaA; ///< 0x1BC
    s32 rowAlphaB; ///< 0x1C0
    u8 unk1c4[12]; ///< 0x1C4
    cmpStateBaseWork stateAnime5; ///< 0x1D0
    f32 animState; ///< 0x1D8
    s32 quadParam; ///< 0x1DC
    cmpStateBaseWork stateAnime6; ///< 0x1E0
    s16 rowData[10]; ///< 0x1E8
    s16 rowCount; ///< 0x1FC
    u8 unk206[2]; ///< 0x1FE
    f32 baseX; ///< 0x200
    f32 baseY; ///< 0x204
    f32 dispX; ///< 0x208
    f32 dispY; ///< 0x20C
    f32 dispZ; ///< 0x210
    f32 dispAng; ///< 0x214
    u8 skillIndex; ///< 0x218
    u8 unk221[95]; ///< 0x219
    s16 cursorX; ///< 0x278
    s16 cursorY; ///< 0x27A
    s16 entryIdx; ///< 0x27C
    s16 entryOfs; ///< 0x27E
    s16 entryLen; ///< 0x280
    u8 unk282[6]; ///< 0x282
    u8 field_288; ///< 0x288
    u8 unk289[1]; ///< 0x289
    s16 seqIdx; ///< 0x28A
    s16 seqStep; ///< 0x28C
    s16 seqTick; ///< 0x28E
    s16 stepX; ///< 0x290
    s16 unk29a; ///< 0x292
    s16 curPos; ///< 0x294
    s16 unk29e; ///< 0x296
    s16 curRot; ///< 0x298
    u8 unk2a2[2]; ///< 0x29A
    f32 targetPos; ///< 0x29C
    f32 curX; ///< 0x2A0
    f32 curY; ///< 0x2A4
    f32 curZ; ///< 0x2A8
    f32 curScale; ///< 0x2AC
    f32 angle; ///< 0x2B0
    f32 fromX; ///< 0x2B4
    f32 fromY; ///< 0x2B8
    f32 fromZ; ///< 0x2BC
    f32 fromScale; ///< 0x2C0
    f32 fromAngle; ///< 0x2C4
    f32 toX; ///< 0x2C8
    f32 toY; ///< 0x2CC
    f32 toZ; ///< 0x2D0
    f32 toScale; ///< 0x2D4
    f32 toAngle; ///< 0x2D8
    u16 delay; ///< 0x2DC
    u8 unk2de[2]; ///< 0x2DE
    f32 curVal; ///< 0x2E0
    s16 pitch; ///< 0x2E4
    u8 unk2ee[2]; ///< 0x2E6
    f32 targetVal; ///< 0x2E8
    f32 curTable; ///< 0x2EC
    f32 targetTable; ///< 0x2F0
    u8 unk2fc[1008]; ///< 0x2F4
    f32 slide; ///< 0x6E4
    u8 slideDir; ///< 0x6E8
    u8 unk6f1[1867]; ///< 0x6E9
    f32 offsetX; ///< 0xE34
    f32 drawFlags; ///< 0xE38
    f32 offsetY; ///< 0xE3C
    u8 pTexture; ///< 0xE40
    u8 unke49[3]; ///< 0xE41
    f32 rateBase; ///< 0xE44
    s64 seqRate; ///< 0xE48
    u8 unke58[32]; ///< 0xE50
    cmpMiscParamBlock miscParam; ///< 0xE70
    u8 unkf40[4]; ///< 0xF40
    f32 viewOfs; ///< 0xF44
    u8 unkf48[4]; ///< 0xF48
    f32 paramA; ///< 0xF4C
    f32 paramB; ///< 0xF50
    f32 unkf5c; ///< 0xF54
    f32 unkf60; ///< 0xF58
    u8 unkf64[36]; ///< 0xF5C
    s64 pWorkData; ///< 0xF80
    u8 unkf88[8]; ///< 0xF88
    s32 dispFlags; ///< 0xF90
    f32 guideX; ///< 0xF94
    f32 guideY; ///< 0xF98
    f32 guideZ; ///< 0xF9C
    s32 countdown; ///< 0xFA0
    u8 unkfa4[252]; ///< 0xFA4
    s64 pPending; ///< 0x10A0
    u8 unk10a8[140]; ///< 0x10A8
    f32 rateCur; ///< 0x1134
    f32 rateStart; ///< 0x1138
    f32 rateEnd; ///< 0x113C
    f32 accX; ///< 0x1140
    u8 unk1144[8]; ///< 0x1144
    f32 accY; ///< 0x114C
    u8 unk1150[8]; ///< 0x1150
    f32 blendOut; ///< 0x1158
    f32 blendA; ///< 0x115C
    f32 blendB; ///< 0x1160
    f32 blendScale; ///< 0x1164
    u8 unk1168[8]; ///< 0x1168
    s16 moveFlags; ///< 0x1170
    s16 stepMode; ///< 0x1172
    f32 lerpT; ///< 0x1174
    f32 lerpFrom; ///< 0x1178
    f32 lerpTo; ///< 0x117C
    f32 animX; ///< 0x1180
    f32 animY; ///< 0x1184
} cmpPersonaMouseWork_fields;
SIZE_ASSERT(cmpPersonaMouseWork_fields, 4488);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pObj, 0);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, mode, 4);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, isInit, 8);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk11, 9);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendX, 12);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pTask, 16);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk19, 17);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, phase, 20);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, state, 24);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, scrollIdx, 28);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, itemIdx, 30);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, cursor, 32);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendFrom, 36);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, isHover, 40);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk29, 41);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, elemIdx, 42);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendPos, 44);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, elemPos, 46);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, statusIdx, 48);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk31, 49);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqNo, 50);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendOffset, 52);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqBase, 56);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk42, 58);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, timer, 60);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendAlpha, 64);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk41, 65);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendTo, 68);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendFromInit, 72);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, field_4c, 76);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqBase0, 80);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk51, 81);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fadeTime, 84);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, animSeq, 88);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, lblY, 92);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqStatus, 96);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk69, 97);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, posY, 100);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pDispCtl, 104);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, lblX, 108);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk70_, 112);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, valX, 116);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, offsY, 120);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, valY, 124);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, posX, 128);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk89, 129);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, offsX, 132);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, offsLeft, 136);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, boxTop, 140);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, offsRight, 144);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, boxBottom, 148);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateBase, 152);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unka1, 153);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, boxLeft, 156);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, anim, 160);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, boxRight, 164);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, flags, 168);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendArg, 172);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkae, 174);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqAnime, 176);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rowIdx, 184);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, numRows, 188);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkbe, 190);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendVal, 192);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, subId, 196);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkce, 198);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqFlags, 232);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf1, 233);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rowIndex, 236);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, isSeqActive, 240);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf1_, 241);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateSeq0, 248);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, iterCount, 256);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateVal, 260);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqAnime2, 264);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk128, 296);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pFrontPage, 304);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqAnime3, 336);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateBase0, 344);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, drawParams, 352);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateAnime0, 360);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateAnime1, 368);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, animPosX, 376);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, animPosY, 380);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, animPosZ, 384);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, animPosW, 388);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateAnime2, 392);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, scrollX, 400);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, scrollY, 404);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateAnime3, 408);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateAnime4, 416);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fillAlpha, 424);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fillBrightness, 425);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk1aa, 426);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, statusRowA, 428);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rowAlphaA, 444);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rowAlphaB, 448);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk1c4, 452);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateAnime5, 464);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, animState, 472);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, quadParam, 476);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateAnime6, 480);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rowData, 488);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rowCount, 508);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk206, 510);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, baseX, 512);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, baseY, 516);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, dispX, 520);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, dispY, 524);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, dispZ, 528);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, dispAng, 532);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, skillIndex, 536);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk221, 537);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, cursorX, 632);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, cursorY, 634);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, entryIdx, 636);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, entryOfs, 638);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, entryLen, 640);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk282, 642);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, field_288, 648);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk289, 649);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqIdx, 650);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqStep, 652);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqTick, 654);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stepX, 656);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk29a, 658);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, curPos, 660);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk29e, 662);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, curRot, 664);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk2a2, 666);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, targetPos, 668);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, curX, 672);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, curY, 676);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, curZ, 680);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, curScale, 684);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, angle, 688);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fromX, 692);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fromY, 696);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fromZ, 700);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fromScale, 704);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fromAngle, 708);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, toX, 712);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, toY, 716);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, toZ, 720);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, toScale, 724);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, toAngle, 728);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, delay, 732);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk2de, 734);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, curVal, 736);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pitch, 740);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk2ee, 742);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, targetVal, 744);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, curTable, 748);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, targetTable, 752);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk2fc, 756);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, slide, 1764);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, slideDir, 1768);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk6f1, 1769);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, offsetX, 3636);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, drawFlags, 3640);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, offsetY, 3644);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pTexture, 3648);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unke49, 3649);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rateBase, 3652);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqRate, 3656);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unke58, 3664);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, miscParam, 3696);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf40, 3904);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, viewOfs, 3908);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf48, 3912);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, paramA, 3916);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, paramB, 3920);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf5c, 3924);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf60, 3928);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf64, 3932);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pWorkData, 3968);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf88, 3976);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, dispFlags, 3984);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, guideX, 3988);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, guideY, 3992);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, guideZ, 3996);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, countdown, 4000);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkfa4, 4004);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pPending, 4256);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk10a8, 4264);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rateCur, 4404);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rateStart, 4408);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rateEnd, 4412);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, accX, 4416);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk1144, 4420);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, accY, 4428);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk1150, 4432);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendOut, 4440);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendA, 4444);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendB, 4448);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendScale, 4452);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk1168, 4456);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, moveFlags, 4464);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stepMode, 4466);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, lerpT, 4468);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, lerpFrom, 4472);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, lerpTo, 4476);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, animX, 4480);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, animY, 4484);

#ifdef __cplusplus
/// Size 0x1190.
class cmpPersonaMouseWork_tag
{
public:
    cmpPersonaMouseWork_fields fields; ///< 0x8

    virtual ~cmpPersonaMouseWork_tag();
};
SIZE_ASSERT(cmpPersonaMouseWork, 4496);
OFFSET_ASSERT(cmpPersonaMouseWork, fields, 8);
#endif

/// Size 0x250.
typedef struct cmpPersonaPanelRef_tag
{
    u8 unk0[584]; ///< 0x0
    s64 pPanel; ///< 0x248
} cmpPersonaPanelRef;
SIZE_ASSERT(cmpPersonaPanelRef, 592);
OFFSET_ASSERT(cmpPersonaPanelRef, unk0, 0);
OFFSET_ASSERT(cmpPersonaPanelRef, pPanel, 584);

/// Size 0x250.
typedef struct cmpPersonaPanelState_tag
{
    u8 unk0[336]; ///< 0x0
    u8 isOpen; ///< 0x150
    u8 unk151[247]; ///< 0x151
    s64 pPanel; ///< 0x248
} cmpPersonaPanelState;
SIZE_ASSERT(cmpPersonaPanelState, 592);
OFFSET_ASSERT(cmpPersonaPanelState, unk0, 0);
OFFSET_ASSERT(cmpPersonaPanelState, isOpen, 336);
OFFSET_ASSERT(cmpPersonaPanelState, unk151, 337);
OFFSET_ASSERT(cmpPersonaPanelState, pPanel, 584);

/// Size 0x250.
typedef struct cmpPersonaPanelWork_tag
{
    u8 unk0[584]; ///< 0x0
    s64 pPanel; ///< 0x248
} cmpPersonaPanelWork;
SIZE_ASSERT(cmpPersonaPanelWork, 592);
OFFSET_ASSERT(cmpPersonaPanelWork, unk0, 0);
OFFSET_ASSERT(cmpPersonaPanelWork, pPanel, 584);

/// Size 0x8.
typedef struct cmpPersonaSeqEntryLink_tag
{
    cmpPersonaSeqEntryNode *unk0; ///< 0x0
} cmpPersonaSeqEntryLink;
SIZE_ASSERT(cmpPersonaSeqEntryLink, 8);
OFFSET_ASSERT(cmpPersonaSeqEntryLink, unk0, 0);

/// Size 0x18.
typedef struct cmpPersonaSeqEntryNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} cmpPersonaSeqEntryNode;
SIZE_ASSERT(cmpPersonaSeqEntryNode, 24);
OFFSET_ASSERT(cmpPersonaSeqEntryNode, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqEntryNode, unk10, 16);

/// Size 0x58.
typedef struct cmpPersonaSeqEntry_tag
{
    u8 unk0[80]; ///< 0x0
    cmpPersonaSeqEntryLink *pLink; ///< 0x50
} cmpPersonaSeqEntry;
SIZE_ASSERT(cmpPersonaSeqEntry, 88);
OFFSET_ASSERT(cmpPersonaSeqEntry, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqEntry, pLink, 80);

/// Size 0x11.
typedef struct cmpPersonaSeqFlagBlock_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpPersonaSeqFlagBlock;
SIZE_ASSERT(cmpPersonaSeqFlagBlock, 17);
OFFSET_ASSERT(cmpPersonaSeqFlagBlock, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqFlagBlock, unk10, 16);

/// Size 0x28.
typedef struct cmpPersonaSeqPanelLink_tag
{
    u8 unk0[32]; ///< 0x0
    cmpPersonaSeqFlagBlock *pFlagBlock; ///< 0x20
} cmpPersonaSeqPanelLink;
SIZE_ASSERT(cmpPersonaSeqPanelLink, 40);
OFFSET_ASSERT(cmpPersonaSeqPanelLink, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqPanelLink, pFlagBlock, 32);

/// Size 0x30.
typedef struct cmpPersonaSeqPanelRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 linkId; ///< 0x10
    u8 unk18[16]; ///< 0x18
    cmpPersonaSeqPanelLink *pLink; ///< 0x28
} cmpPersonaSeqPanelRef;
SIZE_ASSERT(cmpPersonaSeqPanelRef, 48);
OFFSET_ASSERT(cmpPersonaSeqPanelRef, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqPanelRef, linkId, 16);
OFFSET_ASSERT(cmpPersonaSeqPanelRef, unk18, 24);
OFFSET_ASSERT(cmpPersonaSeqPanelRef, pLink, 40);

/// Size 0x168.
typedef struct cmpPersonaSeqState_tag
{
    u8 unk0[4]; ///< 0x0
    gfdCommonVec2 windowPos; ///< 0x4
    u16 exitFlags; ///< 0xC
    u8 unke[22]; ///< 0xE
    s16 selIndex; ///< 0x24
    s16 cursor; ///< 0x26
    u8 unk28[240]; ///< 0x28
    u16 personaIds[23]; ///< 0x118
    s16 num; ///< 0x146
    u8 unk148[16]; ///< 0x148
    cmpPersonaSeqEntry *pTask; ///< 0x158
    s64 pSeq; ///< 0x160
} cmpPersonaSeqState;
SIZE_ASSERT(cmpPersonaSeqState, 360);
OFFSET_ASSERT(cmpPersonaSeqState, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqState, windowPos, 4);
OFFSET_ASSERT(cmpPersonaSeqState, exitFlags, 12);
OFFSET_ASSERT(cmpPersonaSeqState, unke, 14);
OFFSET_ASSERT(cmpPersonaSeqState, selIndex, 36);
OFFSET_ASSERT(cmpPersonaSeqState, cursor, 38);
OFFSET_ASSERT(cmpPersonaSeqState, unk28, 40);
OFFSET_ASSERT(cmpPersonaSeqState, personaIds, 280);
OFFSET_ASSERT(cmpPersonaSeqState, num, 326);
OFFSET_ASSERT(cmpPersonaSeqState, unk148, 328);
OFFSET_ASSERT(cmpPersonaSeqState, pTask, 344);
OFFSET_ASSERT(cmpPersonaSeqState, pSeq, 352);

/// Size 0x160.
typedef struct cmpPersonaState_tag
{
    u8 unk0[302]; ///< 0x0
    s16 equipIds[12]; ///< 0x12E
    s16 personaCount; ///< 0x146
    s64 pSlotTable; ///< 0x148
    u8 unk150[8]; ///< 0x150
    s64 pParticleTask; ///< 0x158
} cmpPersonaState;
SIZE_ASSERT(cmpPersonaState, 352);
OFFSET_ASSERT(cmpPersonaState, unk0, 0);
OFFSET_ASSERT(cmpPersonaState, equipIds, 302);
OFFSET_ASSERT(cmpPersonaState, personaCount, 326);
OFFSET_ASSERT(cmpPersonaState, pSlotTable, 328);
OFFSET_ASSERT(cmpPersonaState, unk150, 336);
OFFSET_ASSERT(cmpPersonaState, pParticleTask, 344);

/// Size 0x160.
typedef struct cmpPersonaStatusTaskOwner_tag
{
    u8 unk0[344]; ///< 0x0
    s64 pTask; ///< 0x158
} cmpPersonaStatusTaskOwner;
SIZE_ASSERT(cmpPersonaStatusTaskOwner, 352);
OFFSET_ASSERT(cmpPersonaStatusTaskOwner, unk0, 0);
OFFSET_ASSERT(cmpPersonaStatusTaskOwner, pTask, 344);

/// Size 0x1C.
typedef struct cmpPersonaSync_tag
{
    u8 unk0[24]; ///< 0x0
    s32 synced; ///< 0x18
} cmpPersonaSync;
SIZE_ASSERT(cmpPersonaSync, 28);
OFFSET_ASSERT(cmpPersonaSync, unk0, 0);
OFFSET_ASSERT(cmpPersonaSync, synced, 24);

/// Size 0x58.
typedef struct cmpPersonaTask_tag
{
    u8 unk0[80]; ///< 0x0
    cmpPersonaEntryList *pListSource; ///< 0x50
} cmpPersonaTask;
SIZE_ASSERT(cmpPersonaTask, 88);
OFFSET_ASSERT(cmpPersonaTask, unk0, 0);
OFFSET_ASSERT(cmpPersonaTask, pListSource, 80);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpChgActionCampPersona(cmpPersonaList *a0, s64 a1);
s64 cmpPersonaCreatePersonaList(cmpPersonaListSlotMap *pMap, s64 a1, s64 a3);
s32 cmpPersonaSetSynced(cmpPersonaSync *pSync);
#ifdef __cplusplus
void cmpPersonaStatusDraw(cmpPersonaMouseWork *a1);
#else
void cmpPersonaStatusDraw(void *a1);
#endif
#ifdef __cplusplus
s32 cmpPersonaMouseWorkUpdate(cmpPersonaMouseWork *a1);
#else
s32 cmpPersonaMouseWorkUpdate(void *a1);
#endif
#ifdef __cplusplus
void cmpPersonaMouseHitCheck(cmpPersonaMouseWork *a1);
#else
void cmpPersonaMouseHitCheck(void *a1);
#endif
s64 cmpPersonaCursorSet(cmpPersonaCursorState *a0, s32 a1, s32 a2);
s32 cmpPersonaGetCursorItem(cmpPersonaCursorState *pState);
void cmpPersonaDrawBackNop(void);
void cmpPersonaDrawLineupNop(void);
gfdTask *cmpPersonaSpawnEquipEffect(cmpPersonaState *pState);
gfdTask *cmpPersonaResetEquipEffect(cmpPersonaState *pState);
void cmpPersonaDrawNop(void);
void cmpUpdateForceCampPersona(void *pData);
char cmpAnimSyncCampPersona(_cmp_persona_draw_type *a0);
gfdTask *cmpPersonaResetStatus(cmpPersonaStatusTaskOwner *pOwner);
void cmpDestroyCampPersona(cmpCampPersonaWork *pWork);
s64 cmpPersonaPanelSet(cmpPersonaPanelWork *a0, s16 a1, s64 a2);
void cmpPersonaPanelOpen(cmpPersonaPanelState *pState, s32 index, s32 mode);
bool cmpPersonaPanelPoll(cmpPersonaPanelState *pState);
s64 cmpPersonaPanelGetState(cmpPersonaPanelRef *a0);
s64 cmpPersonaDrawVelvetBg(s64 stockType, s64 index);
void cmpPersonaDrawFrame(cmpPersonaDraw *a0);
void cmpPartyDraw(cmpPartyWork *a0, u32 a1, u8 a2, long double a3) HIDDEN;
s64 cmpPersonaSequence(s32 *a0, u8 *a1, cmpPersonaSeqState *a2, cmpPersonaSeqPanelRef *a3);
s32 cmpPersonaRefresh(cmpPersonaCursorState *a0);
extern f32 cmpPersonaLayoutOffsets[8] HIDDEN;
extern u8 cmpPersonaFlagBytes[4] HIDDEN;
extern f32 cmpPersonaPanelOffsets[6] HIDDEN;
#ifdef __cplusplus
}
#endif
