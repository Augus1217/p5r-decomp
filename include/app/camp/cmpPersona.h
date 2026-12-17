#pragma once

#include "types.h"
#include "forward.h"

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
    u8 unk28[286]; ///< 0x28
    s16 itemCount; ///< 0x146
    u8 unk148[16]; ///< 0x148
    cmpPersonaTask *pTask; ///< 0x158
} cmpPersonaCursorState;
SIZE_ASSERT(cmpPersonaCursorState, 352);
OFFSET_ASSERT(cmpPersonaCursorState, unk0, 0);
OFFSET_ASSERT(cmpPersonaCursorState, cursorIndex, 38);
OFFSET_ASSERT(cmpPersonaCursorState, unk28, 40);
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
    u8 unk0[326]; ///< 0x0
    s16 slotCount; ///< 0x146
    s64 pFrontSlot; ///< 0x148
} cmpPersonaListSlotMap;
SIZE_ASSERT(cmpPersonaListSlotMap, 336);
OFFSET_ASSERT(cmpPersonaListSlotMap, unk0, 0);
OFFSET_ASSERT(cmpPersonaListSlotMap, slotCount, 326);
OFFSET_ASSERT(cmpPersonaListSlotMap, pFrontSlot, 328);

/// Size 0x1188.
typedef struct cmpPersonaMouseWork_fields_tag
{
    f32 pObj; ///< 0x0
    s32 mode; ///< 0x4
    u8 isInit; ///< 0x8
    u8 unk11[7]; ///< 0x9
    u8 pTask; ///< 0x10
    u8 unk19[3]; ///< 0x11
    s32 phase; ///< 0x14
    s32 state; ///< 0x18
    u8 unk24[2]; ///< 0x1C
    s16 itemIdx; ///< 0x1E
    s32 cursor; ///< 0x20
    f32 blendFrom; ///< 0x24
    u8 unk28[2]; ///< 0x28
    s16 elemIdx; ///< 0x2A
    u8 unk2c[2]; ///< 0x2C
    s16 elemPos; ///< 0x2E
    u8 unk30[2]; ///< 0x30
    s16 seqNo; ///< 0x32
    u8 unk34[4]; ///< 0x34
    s16 seqBase; ///< 0x38
    u8 unk42[2]; ///< 0x3A
    f32 timer; ///< 0x3C
    u8 unk40[4]; ///< 0x40
    f32 blendTo; ///< 0x44
    u8 unk48[12]; ///< 0x48
    f32 fadeTime; ///< 0x54
    u8 unk58[4]; ///< 0x58
    f32 lblY; ///< 0x5C
    u8 seqStatus; ///< 0x60
    u8 unk69[3]; ///< 0x61
    f32 posY; ///< 0x64
    u8 unk70[4]; ///< 0x68
    f32 lblX; ///< 0x6C
    u8 unk70_[4]; ///< 0x70
    f32 valX; ///< 0x74
    u8 unk78[4]; ///< 0x78
    f32 valY; ///< 0x7C
    u8 posX; ///< 0x80
    u8 unk89[11]; ///< 0x81
    f32 boxTop; ///< 0x8C
    u8 unk90[4]; ///< 0x90
    f32 boxBottom; ///< 0x94
    u8 stateBase; ///< 0x98
    u8 unka1[3]; ///< 0x99
    f32 boxLeft; ///< 0x9C
    f32 anim; ///< 0xA0
    f32 boxRight; ///< 0xA4
    s32 flags; ///< 0xA8
    u8 unkb4[24]; ///< 0xAC
    s16 subId; ///< 0xC4
    u8 unkce[34]; ///< 0xC6
    u8 seqFlags; ///< 0xE8
    u8 unkf1[3]; ///< 0xE9
    f32 rowIndex; ///< 0xEC
    u8 unkf8[268]; ///< 0xF0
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
    u8 unk282[8]; ///< 0x282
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
    u8 unk2d8[16]; ///< 0x2D0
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
    u8 unke58[260]; ///< 0xE50
    f32 unkf5c; ///< 0xF54
    f32 unkf60; ///< 0xF58
    u8 unkf64[56]; ///< 0xF5C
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
    u8 unk1168[10]; ///< 0x1168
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
OFFSET_ASSERT(cmpPersonaMouseWork_fields, pTask, 16);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk19, 17);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, phase, 20);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, state, 24);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk24, 28);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, itemIdx, 30);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, cursor, 32);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendFrom, 36);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk28, 40);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, elemIdx, 42);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk2c, 44);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, elemPos, 46);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk30, 48);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqNo, 50);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk34, 52);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqBase, 56);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk42, 58);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, timer, 60);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk40, 64);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, blendTo, 68);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk48, 72);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, fadeTime, 84);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk58, 88);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, lblY, 92);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqStatus, 96);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk69, 97);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, posY, 100);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk70, 104);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, lblX, 108);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk70_, 112);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, valX, 116);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk78, 120);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, valY, 124);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, posX, 128);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk89, 129);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, boxTop, 140);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk90, 144);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, boxBottom, 148);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, stateBase, 152);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unka1, 153);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, boxLeft, 156);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, anim, 160);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, boxRight, 164);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, flags, 168);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkb4, 172);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, subId, 196);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkce, 198);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, seqFlags, 232);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf1, 233);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, rowIndex, 236);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf8, 240);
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
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unk2d8, 720);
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
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf5c, 3924);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf60, 3928);
OFFSET_ASSERT(cmpPersonaMouseWork_fields, unkf64, 3932);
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
    u8 unk0[36]; ///< 0x0
    s16 selIndex; ///< 0x24
    s16 cursor; ///< 0x26
    u8 unk28[286]; ///< 0x28
    s16 num; ///< 0x146
    u8 unk148[16]; ///< 0x148
    cmpPersonaSeqEntry *pTask; ///< 0x158
    s64 pSeq; ///< 0x160
} cmpPersonaSeqState;
SIZE_ASSERT(cmpPersonaSeqState, 360);
OFFSET_ASSERT(cmpPersonaSeqState, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqState, selIndex, 36);
OFFSET_ASSERT(cmpPersonaSeqState, cursor, 38);
OFFSET_ASSERT(cmpPersonaSeqState, unk28, 40);
OFFSET_ASSERT(cmpPersonaSeqState, num, 326);
OFFSET_ASSERT(cmpPersonaSeqState, unk148, 328);
OFFSET_ASSERT(cmpPersonaSeqState, pTask, 344);
OFFSET_ASSERT(cmpPersonaSeqState, pSeq, 352);

/// Size 0x160.
typedef struct cmpPersonaState_tag
{
    u8 unk0[326]; ///< 0x0
    s16 personaCount; ///< 0x146
    s64 pSlotTable; ///< 0x148
    u8 unk150[8]; ///< 0x150
    s64 pParticleTask; ///< 0x158
} cmpPersonaState;
SIZE_ASSERT(cmpPersonaState, 352);
OFFSET_ASSERT(cmpPersonaState, unk0, 0);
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
s64 cmpPersonaCreatePersonaList(cmpPersonaListSlotMap *a0, s64 a1, s64 a3);
s64 cmpPersonaSetSynced(cmpPersonaSync *a0);
#ifdef __cplusplus
void cmpPersonaStatusDraw(cmpPersonaMouseWork *a1);
#else
void cmpPersonaStatusDraw(void *a1);
#endif
#ifdef __cplusplus
s64 cmpPersonaMouseWorkUpdate(cmpPersonaMouseWork *a1);
#else
s64 cmpPersonaMouseWorkUpdate(void *a1);
#endif
#ifdef __cplusplus
void cmpPersonaMouseHitCheck(cmpPersonaMouseWork *a1);
#else
void cmpPersonaMouseHitCheck(void *a1);
#endif
s64 cmpPersonaCursorSet(cmpPersonaCursorState *a0, s32 a1, s32 a2);
s64 cmpPersonaGetCursorItem(cmpPersonaCursorState *a0);
void cmpPersonaDrawBackNop(void);
void cmpPersonaDrawLineupNop(void);
gfdTask *cmpPersonaSpawnEquipEffect(cmpPersonaState *a0);
gfdTask *cmpPersonaResetEquipEffect(cmpPersonaState *a0);
void cmpPersonaDrawNop(void);
void cmpUpdateForceCampPersona(void *pData);
char cmpAnimSyncCampPersona(_cmp_persona_draw_type *a0);
gfdTask *cmpPersonaResetStatus(cmpPersonaStatusTaskOwner *a0);
void cmpDestroyCampPersona(cmpCampPersonaWork *a0);
s64 cmpPersonaPanelSet(cmpPersonaPanelWork *a0, s16 a1, s64 a2);
void cmpPersonaPanelOpen(cmpPersonaPanelState *a0, char a1, char a2);
bool cmpPersonaPanelPoll(cmpPersonaPanelState *a0);
s64 cmpPersonaPanelGetState(cmpPersonaPanelRef *a0);
s64 cmpPersonaDrawVelvetBg(s64 stockType, s64 index);
void cmpPersonaDrawFrame(cmpPersonaDraw *a0);
void cmpPartyDraw(cmpPartyWork *a0, u32 a1, u8 a2, long double a3);
s64 cmpPersonaSequence(s32 *a0, u8 *a1, cmpPersonaSeqState *a2, cmpPersonaSeqPanelRef *a3);
s64 cmpPersonaRefresh(cmpPersonaCursorState *a0);
#ifdef __cplusplus
}
#endif
