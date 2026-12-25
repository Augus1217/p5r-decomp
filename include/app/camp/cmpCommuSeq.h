#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpStateBase.h"

/// Size 0x10.
typedef struct cmpCommuEntryList_tag
{
    s64 pEntries; ///< 0x0
    s16 count; ///< 0x8
    u8 pad_a[6]; ///< 0xA
} cmpCommuEntryList;
SIZE_ASSERT(cmpCommuEntryList, 16);
OFFSET_ASSERT(cmpCommuEntryList, pEntries, 0);
OFFSET_ASSERT(cmpCommuEntryList, count, 8);

/// Size 0x20.
typedef struct cmpCommuFade_tag
{
    u8 unk0[8]; ///< 0x0
    f32 time; ///< 0x8
    f32 duration; ///< 0xC
    f32 blend; ///< 0x10
    f32 blendEnd; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 state; ///< 0x1C
} cmpCommuFade;
SIZE_ASSERT(cmpCommuFade, 32);
OFFSET_ASSERT(cmpCommuFade, unk0, 0);
OFFSET_ASSERT(cmpCommuFade, time, 8);
OFFSET_ASSERT(cmpCommuFade, duration, 12);
OFFSET_ASSERT(cmpCommuFade, blend, 16);
OFFSET_ASSERT(cmpCommuFade, blendEnd, 20);
OFFSET_ASSERT(cmpCommuFade, unk18, 24);
OFFSET_ASSERT(cmpCommuFade, state, 28);

/// Size 0x1DA.
typedef struct PACKED cmpCommuListCursorWork_tag
{
    u8 unk0[36]; ///< 0x0
    s16 curIdx; ///< 0x24
    s16 scrollOffset; ///< 0x26
    s16 scrollBase; ///< 0x28
    u8 unk2a[310]; ///< 0x2A
    _cmpStateBase_t listState; ///< 0x160
    u8 unk178[96]; ///< 0x178
    s16 pageIdx; ///< 0x1D8
} cmpCommuListCursorWork;
SIZE_ASSERT(cmpCommuListCursorWork, 474);
OFFSET_ASSERT(cmpCommuListCursorWork, unk0, 0);
OFFSET_ASSERT(cmpCommuListCursorWork, curIdx, 36);
OFFSET_ASSERT(cmpCommuListCursorWork, scrollOffset, 38);
OFFSET_ASSERT(cmpCommuListCursorWork, scrollBase, 40);
OFFSET_ASSERT(cmpCommuListCursorWork, unk2a, 42);
OFFSET_ASSERT(cmpCommuListCursorWork, listState, 352);
OFFSET_ASSERT(cmpCommuListCursorWork, unk178, 376);
OFFSET_ASSERT(cmpCommuListCursorWork, pageIdx, 472);

/// Size 0x30.
typedef struct cmpCommuQuestSelAlt_tag
{
    u8 unk0[36]; ///< 0x0
    s16 entryIdx; ///< 0x24
    s16 scrollDelta; ///< 0x26
    s16 baseIdx; ///< 0x28
    u8 unk2a[4]; ///< 0x2A
    s16 altIdx; ///< 0x2E
} cmpCommuQuestSelAlt;
SIZE_ASSERT(cmpCommuQuestSelAlt, 48);
OFFSET_ASSERT(cmpCommuQuestSelAlt, unk0, 0);
OFFSET_ASSERT(cmpCommuQuestSelAlt, entryIdx, 36);
OFFSET_ASSERT(cmpCommuQuestSelAlt, scrollDelta, 38);
OFFSET_ASSERT(cmpCommuQuestSelAlt, baseIdx, 40);
OFFSET_ASSERT(cmpCommuQuestSelAlt, unk2a, 42);
OFFSET_ASSERT(cmpCommuQuestSelAlt, altIdx, 46);

/// Size 0x1DA.
typedef struct PACKED cmpCommuSeqInput_tag
{
    u8 unk0[4]; ///< 0x0
    gfdCommonVec2 cursorPos; ///< 0x4
    u8 unkc[2]; ///< 0xC
    u16 holdTimer; ///< 0xE
    u8 unk10[20]; ///< 0x10
    s16 row; ///< 0x24
    s16 cursorX; ///< 0x26
    s16 cursorY; ///< 0x28
    u8 unk2a[430]; ///< 0x2A
    s16 childNo; ///< 0x1D8
} cmpCommuSeqInput;
SIZE_ASSERT(cmpCommuSeqInput, 474);
OFFSET_ASSERT(cmpCommuSeqInput, unk0, 0);
OFFSET_ASSERT(cmpCommuSeqInput, cursorPos, 4);
OFFSET_ASSERT(cmpCommuSeqInput, unkc, 12);
OFFSET_ASSERT(cmpCommuSeqInput, holdTimer, 14);
OFFSET_ASSERT(cmpCommuSeqInput, unk10, 16);
OFFSET_ASSERT(cmpCommuSeqInput, row, 36);
OFFSET_ASSERT(cmpCommuSeqInput, cursorX, 38);
OFFSET_ASSERT(cmpCommuSeqInput, cursorY, 40);
OFFSET_ASSERT(cmpCommuSeqInput, unk2a, 42);
OFFSET_ASSERT(cmpCommuSeqInput, childNo, 472);

/// Size 0x78.
typedef struct cmpCommuSeqRefs_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pQuestMenu; ///< 0x38
    u8 unk40[48]; ///< 0x40
    s64 pTaskRef; ///< 0x70
} cmpCommuSeqRefs;
SIZE_ASSERT(cmpCommuSeqRefs, 120);
OFFSET_ASSERT(cmpCommuSeqRefs, unk0, 0);
OFFSET_ASSERT(cmpCommuSeqRefs, pQuestMenu, 56);
OFFSET_ASSERT(cmpCommuSeqRefs, unk40, 64);
OFFSET_ASSERT(cmpCommuSeqRefs, pTaskRef, 112);

/// Size 0x1E0.
typedef struct cmpCommuState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 limit; ///< 0x8
    s64 pOwner; ///< 0x10
    u8 unk18[4]; ///< 0x18
    s32 state; ///< 0x1C
    u8 unk20[20]; ///< 0x20
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    f32 unk3c; ///< 0x3C
    s32 unk40; ///< 0x40
    u8 unk44[16]; ///< 0x44
    f32 unk54; ///< 0x54
    f32 unk58; ///< 0x58
    f32 unk5c; ///< 0x5C
    s32 unk60; ///< 0x60
    u8 unk64[16]; ///< 0x64
    f32 unk74; ///< 0x74
    f32 unk78; ///< 0x78
    f32 unk7c; ///< 0x7C
    s32 unk80; ///< 0x80
    u8 unk84[16]; ///< 0x84
    f32 unk94; ///< 0x94
    f32 unk98; ///< 0x98
    f32 unk9c; ///< 0x9C
    s32 unka0; ///< 0xA0
    u8 unka4[16]; ///< 0xA4
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    s32 unkc0; ///< 0xC0
    u8 unkc4[16]; ///< 0xC4
    f32 unkd4; ///< 0xD4
    f32 unkd8; ///< 0xD8
    f32 unkdc; ///< 0xDC
    s32 unke0; ///< 0xE0
    u8 unke4[48]; ///< 0xE4
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    s32 unk120; ///< 0x120
    u8 unk124[12]; ///< 0x124
    s32 stepA; ///< 0x130
    s32 unk134; ///< 0x134
    s32 unk138; ///< 0x138
    s32 unk13c; ///< 0x13C
    u8 unk140[8]; ///< 0x140
    s32 stepB; ///< 0x148
    s32 unk14c; ///< 0x14C
    s32 unk150; ///< 0x150
    s32 unk154; ///< 0x154
    u8 unk158[8]; ///< 0x158
    s32 stepC; ///< 0x160
    s32 unk164; ///< 0x164
    s32 unk168; ///< 0x168
    s32 unk16c; ///< 0x16C
    u8 unk170[8]; ///< 0x170
    s32 stepD; ///< 0x178
    s32 unk17c; ///< 0x17C
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[8]; ///< 0x188
    s32 stepE; ///< 0x190
    s32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    s32 unk19c; ///< 0x19C
    u8 unk1a0[56]; ///< 0x1A0
    s16 num; ///< 0x1D8
    u8 pad_1da[6]; ///< 0x1DA
} cmpCommuState;
SIZE_ASSERT(cmpCommuState, 480);
OFFSET_ASSERT(cmpCommuState, unk0, 0);
OFFSET_ASSERT(cmpCommuState, limit, 8);
OFFSET_ASSERT(cmpCommuState, pOwner, 16);
OFFSET_ASSERT(cmpCommuState, unk18, 24);
OFFSET_ASSERT(cmpCommuState, state, 28);
OFFSET_ASSERT(cmpCommuState, unk20, 32);
OFFSET_ASSERT(cmpCommuState, unk34, 52);
OFFSET_ASSERT(cmpCommuState, unk38, 56);
OFFSET_ASSERT(cmpCommuState, unk3c, 60);
OFFSET_ASSERT(cmpCommuState, unk40, 64);
OFFSET_ASSERT(cmpCommuState, unk44, 68);
OFFSET_ASSERT(cmpCommuState, unk54, 84);
OFFSET_ASSERT(cmpCommuState, unk58, 88);
OFFSET_ASSERT(cmpCommuState, unk5c, 92);
OFFSET_ASSERT(cmpCommuState, unk60, 96);
OFFSET_ASSERT(cmpCommuState, unk64, 100);
OFFSET_ASSERT(cmpCommuState, unk74, 116);
OFFSET_ASSERT(cmpCommuState, unk78, 120);
OFFSET_ASSERT(cmpCommuState, unk7c, 124);
OFFSET_ASSERT(cmpCommuState, unk80, 128);
OFFSET_ASSERT(cmpCommuState, unk84, 132);
OFFSET_ASSERT(cmpCommuState, unk94, 148);
OFFSET_ASSERT(cmpCommuState, unk98, 152);
OFFSET_ASSERT(cmpCommuState, unk9c, 156);
OFFSET_ASSERT(cmpCommuState, unka0, 160);
OFFSET_ASSERT(cmpCommuState, unka4, 164);
OFFSET_ASSERT(cmpCommuState, unkb4, 180);
OFFSET_ASSERT(cmpCommuState, unkb8, 184);
OFFSET_ASSERT(cmpCommuState, unkbc, 188);
OFFSET_ASSERT(cmpCommuState, unkc0, 192);
OFFSET_ASSERT(cmpCommuState, unkc4, 196);
OFFSET_ASSERT(cmpCommuState, unkd4, 212);
OFFSET_ASSERT(cmpCommuState, unkd8, 216);
OFFSET_ASSERT(cmpCommuState, unkdc, 220);
OFFSET_ASSERT(cmpCommuState, unke0, 224);
OFFSET_ASSERT(cmpCommuState, unke4, 228);
OFFSET_ASSERT(cmpCommuState, unk114, 276);
OFFSET_ASSERT(cmpCommuState, unk118, 280);
OFFSET_ASSERT(cmpCommuState, unk11c, 284);
OFFSET_ASSERT(cmpCommuState, unk120, 288);
OFFSET_ASSERT(cmpCommuState, unk124, 292);
OFFSET_ASSERT(cmpCommuState, stepA, 304);
OFFSET_ASSERT(cmpCommuState, unk134, 308);
OFFSET_ASSERT(cmpCommuState, unk138, 312);
OFFSET_ASSERT(cmpCommuState, unk13c, 316);
OFFSET_ASSERT(cmpCommuState, unk140, 320);
OFFSET_ASSERT(cmpCommuState, stepB, 328);
OFFSET_ASSERT(cmpCommuState, unk14c, 332);
OFFSET_ASSERT(cmpCommuState, unk150, 336);
OFFSET_ASSERT(cmpCommuState, unk154, 340);
OFFSET_ASSERT(cmpCommuState, unk158, 344);
OFFSET_ASSERT(cmpCommuState, stepC, 352);
OFFSET_ASSERT(cmpCommuState, unk164, 356);
OFFSET_ASSERT(cmpCommuState, unk168, 360);
OFFSET_ASSERT(cmpCommuState, unk16c, 364);
OFFSET_ASSERT(cmpCommuState, unk170, 368);
OFFSET_ASSERT(cmpCommuState, stepD, 376);
OFFSET_ASSERT(cmpCommuState, unk17c, 380);
OFFSET_ASSERT(cmpCommuState, unk180, 384);
OFFSET_ASSERT(cmpCommuState, unk184, 388);
OFFSET_ASSERT(cmpCommuState, unk188, 392);
OFFSET_ASSERT(cmpCommuState, stepE, 400);
OFFSET_ASSERT(cmpCommuState, unk194, 404);
OFFSET_ASSERT(cmpCommuState, unk198, 408);
OFFSET_ASSERT(cmpCommuState, unk19c, 412);
OFFSET_ASSERT(cmpCommuState, unk1a0, 416);
OFFSET_ASSERT(cmpCommuState, num, 472);

/// Size 0x6EC.
typedef struct cmpSkillListDrawState_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
    u8 unk6[10]; ///< 0x6
    f32 originX; ///< 0x10
    f32 originY; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 flags; ///< 0x20
    s16 rowIndex; ///< 0x24
    s16 scrollRow; ///< 0x26
    s16 scrollCol; ///< 0x28
    u8 unk2a[6]; ///< 0x2A
    u8 stateBits; ///< 0x30
    u8 unk31[3]; ///< 0x31
    f32 unk34; ///< 0x34
    u8 unk38[4]; ///< 0x38
    f32 unk3c; ///< 0x3C
    s32 unk40; ///< 0x40
    u8 unk44[12]; ///< 0x44
    u8 cursorBits; ///< 0x50
    u8 unk51[3]; ///< 0x51
    f32 unk54; ///< 0x54
    f32 unk58; ///< 0x58
    f32 unk5c; ///< 0x5C
    s32 unk60; ///< 0x60
    u8 unk64[12]; ///< 0x64
    u8 iconBits; ///< 0x70
    u8 unk71[3]; ///< 0x71
    f32 unk74; ///< 0x74
    f32 unk78; ///< 0x78
    f32 unk7c; ///< 0x7C
    s32 unk80; ///< 0x80
    u8 unk84[12]; ///< 0x84
    u8 scrollBits; ///< 0x90
    u8 unk91[3]; ///< 0x91
    f32 unk94; ///< 0x94
    f32 unk98; ///< 0x98
    f32 unk9c; ///< 0x9C
    s32 unka0; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    u8 titleBits; ///< 0xB0
    u8 unkb1[3]; ///< 0xB1
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    s32 unkc0; ///< 0xC0
    u8 unkc4[12]; ///< 0xC4
    u8 panelBits; ///< 0xD0
    u8 unkd1[3]; ///< 0xD1
    f32 unkd4; ///< 0xD4
    f32 unkd8; ///< 0xD8
    f32 unkdc; ///< 0xDC
    s32 unke0; ///< 0xE0
    u8 unke4[44]; ///< 0xE4
    u8 bodyBits; ///< 0x110
    u8 unk111[3]; ///< 0x111
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    s32 unk120; ///< 0x120
    u8 unk124[16]; ///< 0x124
    f32 unk134; ///< 0x134
    f32 unk138; ///< 0x138
    f32 unk13c; ///< 0x13C
    s32 unk140; ///< 0x140
    u8 unk144[8]; ///< 0x144
    f32 unk14c; ///< 0x14C
    s32 pageIndex; ///< 0x150
    f32 unk154; ///< 0x154
    s32 unk158; ///< 0x158
    u8 unk15c[8]; ///< 0x15C
    f32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 unk16c; ///< 0x16C
    s32 unk170; ///< 0x170
    u8 unk174[8]; ///< 0x174
    f32 unk17c; ///< 0x17C
    f32 unk180; ///< 0x180
    f32 unk184; ///< 0x184
    s32 unk188; ///< 0x188
    u8 unk18c[8]; ///< 0x18C
    f32 alpha; ///< 0x194
    s32 rowCount; ///< 0x198
    s32 colCount; ///< 0x19C
    s32 unk1a0; ///< 0x1A0
    u8 unk1a4[52]; ///< 0x1A4
    s16 maxRows; ///< 0x1D8
    u8 unk1da[2]; ///< 0x1DA
    f32 drawX; ///< 0x1DC
    f32 drawY; ///< 0x1E0
    s32 quadParam; ///< 0x1E4
    s32 unk1e8; ///< 0x1E8
    u8 unk1ec[36]; ///< 0x1EC
    f32 unk210; ///< 0x210
    f32 unk214; ///< 0x214
    u8 unk218[116]; ///< 0x218
    s32 unk28c; ///< 0x28C
    s32 unk290; ///< 0x290
    f32 unk294; ///< 0x294
    f32 unk298; ///< 0x298
    f32 unk29c; ///< 0x29C
    u8 unk2a0[40]; ///< 0x2A0
    f32 unk2c8; ///< 0x2C8
    u8 unk2cc[12]; ///< 0x2CC
    f32 unk2d8; ///< 0x2D8
    u8 unk2dc[12]; ///< 0x2DC
    f32 unk2e8; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    f32 unk2f0; ///< 0x2F0
    u8 unk2f4[228]; ///< 0x2F4
    f32 unk3d8; ///< 0x3D8
    u8 unk3dc[4]; ///< 0x3DC
    f32 unk3e0; ///< 0x3E0
    u8 unk3e4[12]; ///< 0x3E4
    f32 posX; ///< 0x3F0
    f32 posY; ///< 0x3F4
    f32 posZ; ///< 0x3F8
    u8 ringAlpha; ///< 0x3FC
    u8 unk3fd[11]; ///< 0x3FD
    f32 offsetX; ///< 0x408
    f32 offsetY; ///< 0x40C
    f32 offsetZ; ///< 0x410
    u8 unk414[28]; ///< 0x414
    f32 unk430; ///< 0x430
    u8 unk434[4]; ///< 0x434
    f32 unk438; ///< 0x438
    u8 unk43c[4]; ///< 0x43C
    f32 unk440; ///< 0x440
    u8 unk444[48]; ///< 0x444
    u8 listIndex; ///< 0x474
    u8 unk475[15]; ///< 0x475
    f32 unk484; ///< 0x484
    f32 unk488; ///< 0x488
    f32 unk48c; ///< 0x48C
    u8 unk490[8]; ///< 0x490
    f32 unk498; ///< 0x498
    f32 unk49c; ///< 0x49C
    u8 unk4a0[4]; ///< 0x4A0
    f32 unk4a4; ///< 0x4A4
    f32 unk4a8; ///< 0x4A8
    u8 unk4ac[4]; ///< 0x4AC
    f32 unk4b0; ///< 0x4B0
    f32 unk4b4; ///< 0x4B4
    u8 unk4b8[68]; ///< 0x4B8
    f32 unk4fc; ///< 0x4FC
    f32 anchorX; ///< 0x500
    f32 anchorY; ///< 0x504
    u8 unk508[48]; ///< 0x508
    f32 labelX; ///< 0x538
    f32 labelY; ///< 0x53C
    u8 slotFlags; ///< 0x540
    u8 unk541[6]; ///< 0x541
    u8 drawFlag; ///< 0x547
    u8 isEnabled; ///< 0x548
    u8 unk549[3]; ///< 0x549
    s32 modeFlags; ///< 0x54C
    u8 unk550[8]; ///< 0x550
    u8 unk558; ///< 0x558
    u8 unk559[3]; ///< 0x559
    f32 unk55c; ///< 0x55C
    f32 unk560; ///< 0x560
    s32 unk564; ///< 0x564
    s32 unk568; ///< 0x568
    u8 unk56c[160]; ///< 0x56C
    s32 unk60c; ///< 0x60C
    s32 unk610; ///< 0x610
    f32 unk614; ///< 0x614
    f32 unk618; ///< 0x618
    f32 unk61c; ///< 0x61C
    s32 unk620; ///< 0x620
    f32 unk624; ///< 0x624
    u8 unk628[160]; ///< 0x628
    s32 unk6c8; ///< 0x6C8
    s32 unk6cc; ///< 0x6CC
    f32 unk6d0; ///< 0x6D0
    f32 unk6d4; ///< 0x6D4
    f32 unk6d8; ///< 0x6D8
    f32 shiftX; ///< 0x6DC
    f32 shiftY; ///< 0x6E0
    f32 scale; ///< 0x6E4
    u8 isSelected; ///< 0x6E8
    u8 pad_6e9[3]; ///< 0x6E9
} cmpSkillListDrawState;
SIZE_ASSERT(cmpSkillListDrawState, 1772);
OFFSET_ASSERT(cmpSkillListDrawState, unk0, 0);
OFFSET_ASSERT(cmpSkillListDrawState, mode, 4);
OFFSET_ASSERT(cmpSkillListDrawState, unk6, 6);
OFFSET_ASSERT(cmpSkillListDrawState, originX, 16);
OFFSET_ASSERT(cmpSkillListDrawState, originY, 20);
OFFSET_ASSERT(cmpSkillListDrawState, unk18, 24);
OFFSET_ASSERT(cmpSkillListDrawState, flags, 32);
OFFSET_ASSERT(cmpSkillListDrawState, rowIndex, 36);
OFFSET_ASSERT(cmpSkillListDrawState, scrollRow, 38);
OFFSET_ASSERT(cmpSkillListDrawState, scrollCol, 40);
OFFSET_ASSERT(cmpSkillListDrawState, unk2a, 42);
OFFSET_ASSERT(cmpSkillListDrawState, stateBits, 48);
OFFSET_ASSERT(cmpSkillListDrawState, unk31, 49);
OFFSET_ASSERT(cmpSkillListDrawState, unk34, 52);
OFFSET_ASSERT(cmpSkillListDrawState, unk38, 56);
OFFSET_ASSERT(cmpSkillListDrawState, unk3c, 60);
OFFSET_ASSERT(cmpSkillListDrawState, unk40, 64);
OFFSET_ASSERT(cmpSkillListDrawState, unk44, 68);
OFFSET_ASSERT(cmpSkillListDrawState, cursorBits, 80);
OFFSET_ASSERT(cmpSkillListDrawState, unk51, 81);
OFFSET_ASSERT(cmpSkillListDrawState, unk54, 84);
OFFSET_ASSERT(cmpSkillListDrawState, unk58, 88);
OFFSET_ASSERT(cmpSkillListDrawState, unk5c, 92);
OFFSET_ASSERT(cmpSkillListDrawState, unk60, 96);
OFFSET_ASSERT(cmpSkillListDrawState, unk64, 100);
OFFSET_ASSERT(cmpSkillListDrawState, iconBits, 112);
OFFSET_ASSERT(cmpSkillListDrawState, unk71, 113);
OFFSET_ASSERT(cmpSkillListDrawState, unk74, 116);
OFFSET_ASSERT(cmpSkillListDrawState, unk78, 120);
OFFSET_ASSERT(cmpSkillListDrawState, unk7c, 124);
OFFSET_ASSERT(cmpSkillListDrawState, unk80, 128);
OFFSET_ASSERT(cmpSkillListDrawState, unk84, 132);
OFFSET_ASSERT(cmpSkillListDrawState, scrollBits, 144);
OFFSET_ASSERT(cmpSkillListDrawState, unk91, 145);
OFFSET_ASSERT(cmpSkillListDrawState, unk94, 148);
OFFSET_ASSERT(cmpSkillListDrawState, unk98, 152);
OFFSET_ASSERT(cmpSkillListDrawState, unk9c, 156);
OFFSET_ASSERT(cmpSkillListDrawState, unka0, 160);
OFFSET_ASSERT(cmpSkillListDrawState, unka4, 164);
OFFSET_ASSERT(cmpSkillListDrawState, titleBits, 176);
OFFSET_ASSERT(cmpSkillListDrawState, unkb1, 177);
OFFSET_ASSERT(cmpSkillListDrawState, unkb4, 180);
OFFSET_ASSERT(cmpSkillListDrawState, unkb8, 184);
OFFSET_ASSERT(cmpSkillListDrawState, unkbc, 188);
OFFSET_ASSERT(cmpSkillListDrawState, unkc0, 192);
OFFSET_ASSERT(cmpSkillListDrawState, unkc4, 196);
OFFSET_ASSERT(cmpSkillListDrawState, panelBits, 208);
OFFSET_ASSERT(cmpSkillListDrawState, unkd1, 209);
OFFSET_ASSERT(cmpSkillListDrawState, unkd4, 212);
OFFSET_ASSERT(cmpSkillListDrawState, unkd8, 216);
OFFSET_ASSERT(cmpSkillListDrawState, unkdc, 220);
OFFSET_ASSERT(cmpSkillListDrawState, unke0, 224);
OFFSET_ASSERT(cmpSkillListDrawState, unke4, 228);
OFFSET_ASSERT(cmpSkillListDrawState, bodyBits, 272);
OFFSET_ASSERT(cmpSkillListDrawState, unk111, 273);
OFFSET_ASSERT(cmpSkillListDrawState, unk114, 276);
OFFSET_ASSERT(cmpSkillListDrawState, unk118, 280);
OFFSET_ASSERT(cmpSkillListDrawState, unk11c, 284);
OFFSET_ASSERT(cmpSkillListDrawState, unk120, 288);
OFFSET_ASSERT(cmpSkillListDrawState, unk124, 292);
OFFSET_ASSERT(cmpSkillListDrawState, unk134, 308);
OFFSET_ASSERT(cmpSkillListDrawState, unk138, 312);
OFFSET_ASSERT(cmpSkillListDrawState, unk13c, 316);
OFFSET_ASSERT(cmpSkillListDrawState, unk140, 320);
OFFSET_ASSERT(cmpSkillListDrawState, unk144, 324);
OFFSET_ASSERT(cmpSkillListDrawState, unk14c, 332);
OFFSET_ASSERT(cmpSkillListDrawState, pageIndex, 336);
OFFSET_ASSERT(cmpSkillListDrawState, unk154, 340);
OFFSET_ASSERT(cmpSkillListDrawState, unk158, 344);
OFFSET_ASSERT(cmpSkillListDrawState, unk15c, 348);
OFFSET_ASSERT(cmpSkillListDrawState, unk164, 356);
OFFSET_ASSERT(cmpSkillListDrawState, unk168, 360);
OFFSET_ASSERT(cmpSkillListDrawState, unk16c, 364);
OFFSET_ASSERT(cmpSkillListDrawState, unk170, 368);
OFFSET_ASSERT(cmpSkillListDrawState, unk174, 372);
OFFSET_ASSERT(cmpSkillListDrawState, unk17c, 380);
OFFSET_ASSERT(cmpSkillListDrawState, unk180, 384);
OFFSET_ASSERT(cmpSkillListDrawState, unk184, 388);
OFFSET_ASSERT(cmpSkillListDrawState, unk188, 392);
OFFSET_ASSERT(cmpSkillListDrawState, unk18c, 396);
OFFSET_ASSERT(cmpSkillListDrawState, alpha, 404);
OFFSET_ASSERT(cmpSkillListDrawState, rowCount, 408);
OFFSET_ASSERT(cmpSkillListDrawState, colCount, 412);
OFFSET_ASSERT(cmpSkillListDrawState, unk1a0, 416);
OFFSET_ASSERT(cmpSkillListDrawState, unk1a4, 420);
OFFSET_ASSERT(cmpSkillListDrawState, maxRows, 472);
OFFSET_ASSERT(cmpSkillListDrawState, unk1da, 474);
OFFSET_ASSERT(cmpSkillListDrawState, drawX, 476);
OFFSET_ASSERT(cmpSkillListDrawState, drawY, 480);
OFFSET_ASSERT(cmpSkillListDrawState, quadParam, 484);
OFFSET_ASSERT(cmpSkillListDrawState, unk1e8, 488);
OFFSET_ASSERT(cmpSkillListDrawState, unk1ec, 492);
OFFSET_ASSERT(cmpSkillListDrawState, unk210, 528);
OFFSET_ASSERT(cmpSkillListDrawState, unk214, 532);
OFFSET_ASSERT(cmpSkillListDrawState, unk218, 536);
OFFSET_ASSERT(cmpSkillListDrawState, unk28c, 652);
OFFSET_ASSERT(cmpSkillListDrawState, unk290, 656);
OFFSET_ASSERT(cmpSkillListDrawState, unk294, 660);
OFFSET_ASSERT(cmpSkillListDrawState, unk298, 664);
OFFSET_ASSERT(cmpSkillListDrawState, unk29c, 668);
OFFSET_ASSERT(cmpSkillListDrawState, unk2a0, 672);
OFFSET_ASSERT(cmpSkillListDrawState, unk2c8, 712);
OFFSET_ASSERT(cmpSkillListDrawState, unk2cc, 716);
OFFSET_ASSERT(cmpSkillListDrawState, unk2d8, 728);
OFFSET_ASSERT(cmpSkillListDrawState, unk2dc, 732);
OFFSET_ASSERT(cmpSkillListDrawState, unk2e8, 744);
OFFSET_ASSERT(cmpSkillListDrawState, unk2ec, 748);
OFFSET_ASSERT(cmpSkillListDrawState, unk2f0, 752);
OFFSET_ASSERT(cmpSkillListDrawState, unk2f4, 756);
OFFSET_ASSERT(cmpSkillListDrawState, unk3d8, 984);
OFFSET_ASSERT(cmpSkillListDrawState, unk3dc, 988);
OFFSET_ASSERT(cmpSkillListDrawState, unk3e0, 992);
OFFSET_ASSERT(cmpSkillListDrawState, unk3e4, 996);
OFFSET_ASSERT(cmpSkillListDrawState, posX, 1008);
OFFSET_ASSERT(cmpSkillListDrawState, posY, 1012);
OFFSET_ASSERT(cmpSkillListDrawState, posZ, 1016);
OFFSET_ASSERT(cmpSkillListDrawState, ringAlpha, 1020);
OFFSET_ASSERT(cmpSkillListDrawState, unk3fd, 1021);
OFFSET_ASSERT(cmpSkillListDrawState, offsetX, 1032);
OFFSET_ASSERT(cmpSkillListDrawState, offsetY, 1036);
OFFSET_ASSERT(cmpSkillListDrawState, offsetZ, 1040);
OFFSET_ASSERT(cmpSkillListDrawState, unk414, 1044);
OFFSET_ASSERT(cmpSkillListDrawState, unk430, 1072);
OFFSET_ASSERT(cmpSkillListDrawState, unk434, 1076);
OFFSET_ASSERT(cmpSkillListDrawState, unk438, 1080);
OFFSET_ASSERT(cmpSkillListDrawState, unk43c, 1084);
OFFSET_ASSERT(cmpSkillListDrawState, unk440, 1088);
OFFSET_ASSERT(cmpSkillListDrawState, unk444, 1092);
OFFSET_ASSERT(cmpSkillListDrawState, listIndex, 1140);
OFFSET_ASSERT(cmpSkillListDrawState, unk475, 1141);
OFFSET_ASSERT(cmpSkillListDrawState, unk484, 1156);
OFFSET_ASSERT(cmpSkillListDrawState, unk488, 1160);
OFFSET_ASSERT(cmpSkillListDrawState, unk48c, 1164);
OFFSET_ASSERT(cmpSkillListDrawState, unk490, 1168);
OFFSET_ASSERT(cmpSkillListDrawState, unk498, 1176);
OFFSET_ASSERT(cmpSkillListDrawState, unk49c, 1180);
OFFSET_ASSERT(cmpSkillListDrawState, unk4a0, 1184);
OFFSET_ASSERT(cmpSkillListDrawState, unk4a4, 1188);
OFFSET_ASSERT(cmpSkillListDrawState, unk4a8, 1192);
OFFSET_ASSERT(cmpSkillListDrawState, unk4ac, 1196);
OFFSET_ASSERT(cmpSkillListDrawState, unk4b0, 1200);
OFFSET_ASSERT(cmpSkillListDrawState, unk4b4, 1204);
OFFSET_ASSERT(cmpSkillListDrawState, unk4b8, 1208);
OFFSET_ASSERT(cmpSkillListDrawState, unk4fc, 1276);
OFFSET_ASSERT(cmpSkillListDrawState, anchorX, 1280);
OFFSET_ASSERT(cmpSkillListDrawState, anchorY, 1284);
OFFSET_ASSERT(cmpSkillListDrawState, unk508, 1288);
OFFSET_ASSERT(cmpSkillListDrawState, labelX, 1336);
OFFSET_ASSERT(cmpSkillListDrawState, labelY, 1340);
OFFSET_ASSERT(cmpSkillListDrawState, slotFlags, 1344);
OFFSET_ASSERT(cmpSkillListDrawState, unk541, 1345);
OFFSET_ASSERT(cmpSkillListDrawState, drawFlag, 1351);
OFFSET_ASSERT(cmpSkillListDrawState, isEnabled, 1352);
OFFSET_ASSERT(cmpSkillListDrawState, unk549, 1353);
OFFSET_ASSERT(cmpSkillListDrawState, modeFlags, 1356);
OFFSET_ASSERT(cmpSkillListDrawState, unk550, 1360);
OFFSET_ASSERT(cmpSkillListDrawState, unk558, 1368);
OFFSET_ASSERT(cmpSkillListDrawState, unk559, 1369);
OFFSET_ASSERT(cmpSkillListDrawState, unk55c, 1372);
OFFSET_ASSERT(cmpSkillListDrawState, unk560, 1376);
OFFSET_ASSERT(cmpSkillListDrawState, unk564, 1380);
OFFSET_ASSERT(cmpSkillListDrawState, unk568, 1384);
OFFSET_ASSERT(cmpSkillListDrawState, unk56c, 1388);
OFFSET_ASSERT(cmpSkillListDrawState, unk60c, 1548);
OFFSET_ASSERT(cmpSkillListDrawState, unk610, 1552);
OFFSET_ASSERT(cmpSkillListDrawState, unk614, 1556);
OFFSET_ASSERT(cmpSkillListDrawState, unk618, 1560);
OFFSET_ASSERT(cmpSkillListDrawState, unk61c, 1564);
OFFSET_ASSERT(cmpSkillListDrawState, unk620, 1568);
OFFSET_ASSERT(cmpSkillListDrawState, unk624, 1572);
OFFSET_ASSERT(cmpSkillListDrawState, unk628, 1576);
OFFSET_ASSERT(cmpSkillListDrawState, unk6c8, 1736);
OFFSET_ASSERT(cmpSkillListDrawState, unk6cc, 1740);
OFFSET_ASSERT(cmpSkillListDrawState, unk6d0, 1744);
OFFSET_ASSERT(cmpSkillListDrawState, unk6d4, 1748);
OFFSET_ASSERT(cmpSkillListDrawState, unk6d8, 1752);
OFFSET_ASSERT(cmpSkillListDrawState, shiftX, 1756);
OFFSET_ASSERT(cmpSkillListDrawState, shiftY, 1760);
OFFSET_ASSERT(cmpSkillListDrawState, scale, 1764);
OFFSET_ASSERT(cmpSkillListDrawState, isSelected, 1768);

#ifdef __cplusplus
extern "C" {
#endif
void cmpCommuSortEntriesByFlag(cmpCommuEntryList *a0);
void cmpCommuSortEntriesByRank(cmpCommuEntryList *a0);
s32 cmpCommuCompareOrder(s16 *a1, s16 *a2) HIDDEN;
void cmpCommuSetState(cmpCommuState *a0, s32 a1);
s32 cmpCommuUpdateSeqs(cmpCommuFade *a0);
s64 cmpCommuListSetCursorIndex(cmpCommuListCursorWork *a0, u32 a1, u32 a2);
s64 cmpCommuUpdateQuestSlotB(cmpCommuQuestSelAlt *a0);
void cmpSkillListDraw(s64 a0, cmpSkillListDrawState *a1) HIDDEN;
s64 cmpCommuSequence(u32 *a0, u8 *a1, cmpCommuSeqInput *a2, cmpCommuSeqRefs *a3);
extern u8 CMP_COMMU_FLAG_PRIORITY[7] HIDDEN;
#ifdef __cplusplus
}
#endif
