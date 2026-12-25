#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct datMissionAcceChildEntry_tag
{
    u8 unk0[16]; ///< 0x0
    datMissionAcceDetail *pDetail; ///< 0x10
} datMissionAcceChildEntry;
SIZE_ASSERT(datMissionAcceChildEntry, 24);
OFFSET_ASSERT(datMissionAcceChildEntry, unk0, 0);
OFFSET_ASSERT(datMissionAcceChildEntry, pDetail, 16);

/// Size 0x98.
typedef struct datMissionAcceData_tag
{
    u8 unk0[80]; ///< 0x0
    u8 enabled; ///< 0x50
    u8 unk51[15]; ///< 0x51
    s32 slotNum; ///< 0x60
    s32 mode; ///< 0x64
    s32 slotBase; ///< 0x68
    u8 unk6c[16]; ///< 0x6C
    s32 stepNum; ///< 0x7C
    u8 hasTarget; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pPoseData; ///< 0x88
    datMissionAcceChildEntry *pChild; ///< 0x90
} datMissionAcceData;
SIZE_ASSERT(datMissionAcceData, 152);
OFFSET_ASSERT(datMissionAcceData, unk0, 0);
OFFSET_ASSERT(datMissionAcceData, enabled, 80);
OFFSET_ASSERT(datMissionAcceData, unk51, 81);
OFFSET_ASSERT(datMissionAcceData, slotNum, 96);
OFFSET_ASSERT(datMissionAcceData, mode, 100);
OFFSET_ASSERT(datMissionAcceData, slotBase, 104);
OFFSET_ASSERT(datMissionAcceData, unk6c, 108);
OFFSET_ASSERT(datMissionAcceData, stepNum, 124);
OFFSET_ASSERT(datMissionAcceData, hasTarget, 128);
OFFSET_ASSERT(datMissionAcceData, unk81, 129);
OFFSET_ASSERT(datMissionAcceData, pPoseData, 136);
OFFSET_ASSERT(datMissionAcceData, pChild, 144);

/// Size 0x110.
typedef struct datMissionAcceDetail_tag
{
    u8 unk0[20]; ///< 0x0
    s32 unk14; ///< 0x14
    s32 unk18; ///< 0x18
    u8 unk1c[104]; ///< 0x1C
    s32 unk84; ///< 0x84
    u8 unk88[132]; ///< 0x88
    s32 unk10c; ///< 0x10C
} datMissionAcceDetail;
SIZE_ASSERT(datMissionAcceDetail, 272);
OFFSET_ASSERT(datMissionAcceDetail, unk0, 0);
OFFSET_ASSERT(datMissionAcceDetail, unk14, 20);
OFFSET_ASSERT(datMissionAcceDetail, unk18, 24);
OFFSET_ASSERT(datMissionAcceDetail, unk1c, 28);
OFFSET_ASSERT(datMissionAcceDetail, unk84, 132);
OFFSET_ASSERT(datMissionAcceDetail, unk88, 136);
OFFSET_ASSERT(datMissionAcceDetail, unk10c, 268);

/// Size 0x290.
typedef struct fldEntry_tag
{
    u8 unk0[460]; ///< 0x0
    s32 strIndex; ///< 0x1CC
    s32 slotNum; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
    s64 pFontInfo; ///< 0x1D8
    u8 unk1e0[160]; ///< 0x1E0
    f32 scale; ///< 0x280
    f32 posY; ///< 0x284
    u8 unk288[4]; ///< 0x288
    f32 scaleRatio; ///< 0x28C
} fldEntry;
SIZE_ASSERT(fldEntry, 656);
OFFSET_ASSERT(fldEntry, unk0, 0);
OFFSET_ASSERT(fldEntry, strIndex, 460);
OFFSET_ASSERT(fldEntry, slotNum, 464);
OFFSET_ASSERT(fldEntry, unk1d4, 468);
OFFSET_ASSERT(fldEntry, pFontInfo, 472);
OFFSET_ASSERT(fldEntry, unk1e0, 480);
OFFSET_ASSERT(fldEntry, scale, 640);
OFFSET_ASSERT(fldEntry, posY, 644);
OFFSET_ASSERT(fldEntry, unk288, 648);
OFFSET_ASSERT(fldEntry, scaleRatio, 652);

/// Size 0x3C.
typedef struct fldFlutter_tag
{
    u8 unk0[4]; ///< 0x0
    s32 amp; ///< 0x4
    f32 ampStart; ///< 0x8
    f32 ampEnd; ///< 0xC
    f32 period; ///< 0x10
    f32 phase; ///< 0x14
    f32 periodB; ///< 0x18
    f32 swayAx; ///< 0x1C
    f32 swayAy; ///< 0x20
    f32 swayAz; ///< 0x24
    f32 swayAw; ///< 0x28
    f32 swayBx; ///< 0x2C
    f32 swayBy; ///< 0x30
    f32 swayBz; ///< 0x34
    f32 swayBw; ///< 0x38
} fldFlutter;
SIZE_ASSERT(fldFlutter, 60);
OFFSET_ASSERT(fldFlutter, unk0, 0);
OFFSET_ASSERT(fldFlutter, amp, 4);
OFFSET_ASSERT(fldFlutter, ampStart, 8);
OFFSET_ASSERT(fldFlutter, ampEnd, 12);
OFFSET_ASSERT(fldFlutter, period, 16);
OFFSET_ASSERT(fldFlutter, phase, 20);
OFFSET_ASSERT(fldFlutter, periodB, 24);
OFFSET_ASSERT(fldFlutter, swayAx, 28);
OFFSET_ASSERT(fldFlutter, swayAy, 32);
OFFSET_ASSERT(fldFlutter, swayAz, 36);
OFFSET_ASSERT(fldFlutter, swayAw, 40);
OFFSET_ASSERT(fldFlutter, swayBx, 44);
OFFSET_ASSERT(fldFlutter, swayBy, 48);
OFFSET_ASSERT(fldFlutter, swayBz, 52);
OFFSET_ASSERT(fldFlutter, swayBw, 56);

/// Size 0x31B8.
typedef struct fldMissionAcceInit_tag
{
    u8 unk0[76]; ///< 0x0
    s32 frame; ///< 0x4C
    u8 active; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 pBuf; ///< 0x58
    s32 slot; ///< 0x60
    s32 step; ///< 0x64
    u8 unk68[4]; ///< 0x68
    s16 index; ///< 0x6C
    u8 kind; ///< 0x6E
    u8 unk6f[13]; ///< 0x6F
    s32 count; ///< 0x7C
    u8 loop; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pTable; ///< 0x88
    fldQuestList *pQuestList; ///< 0x90
    s32 phase; ///< 0x98
    u8 pad_9c[4]; ///< 0x9C
    s64 speed; ///< 0xA0
    s32 startX; ///< 0xA8
    s32 startY; ///< 0xAC
    s32 endX; ///< 0xB0
    s32 endY; ///< 0xB4
    s32 curX; ///< 0xB8
    s32 curY; ///< 0xBC
    s32 unkbc; ///< 0xC0
    u8 unkc0[12528]; ///< 0xC4
    u8 pad_31b4[4]; ///< 0x31B4
} fldMissionAcceInit;
SIZE_ASSERT(fldMissionAcceInit, 12728);
OFFSET_ASSERT(fldMissionAcceInit, unk0, 0);
OFFSET_ASSERT(fldMissionAcceInit, frame, 76);
OFFSET_ASSERT(fldMissionAcceInit, active, 80);
OFFSET_ASSERT(fldMissionAcceInit, unk51, 81);
OFFSET_ASSERT(fldMissionAcceInit, pBuf, 88);
OFFSET_ASSERT(fldMissionAcceInit, slot, 96);
OFFSET_ASSERT(fldMissionAcceInit, step, 100);
OFFSET_ASSERT(fldMissionAcceInit, unk68, 104);
OFFSET_ASSERT(fldMissionAcceInit, index, 108);
OFFSET_ASSERT(fldMissionAcceInit, kind, 110);
OFFSET_ASSERT(fldMissionAcceInit, unk6f, 111);
OFFSET_ASSERT(fldMissionAcceInit, count, 124);
OFFSET_ASSERT(fldMissionAcceInit, loop, 128);
OFFSET_ASSERT(fldMissionAcceInit, unk81, 129);
OFFSET_ASSERT(fldMissionAcceInit, pTable, 136);
OFFSET_ASSERT(fldMissionAcceInit, pQuestList, 144);
OFFSET_ASSERT(fldMissionAcceInit, phase, 152);
OFFSET_ASSERT(fldMissionAcceInit, speed, 160);
OFFSET_ASSERT(fldMissionAcceInit, startX, 168);
OFFSET_ASSERT(fldMissionAcceInit, startY, 172);
OFFSET_ASSERT(fldMissionAcceInit, endX, 176);
OFFSET_ASSERT(fldMissionAcceInit, endY, 180);
OFFSET_ASSERT(fldMissionAcceInit, curX, 184);
OFFSET_ASSERT(fldMissionAcceInit, curY, 188);
OFFSET_ASSERT(fldMissionAcceInit, unkbc, 192);
OFFSET_ASSERT(fldMissionAcceInit, unkc0, 196);

/// Size 0xC0.
typedef struct fldMissionAcceRequest_tag
{
    u8 unk0[80]; ///< 0x0
    u8 isPending; ///< 0x50
    u8 unk51[15]; ///< 0x51
    s32 numItems; ///< 0x60
    s32 curIndex; ///< 0x64
    s32 baseIndex; ///< 0x68
    u8 unk6c[16]; ///< 0x6C
    s32 slotIndex; ///< 0x7C
    u8 unk80[8]; ///< 0x80
    s64 pEntries; ///< 0x88
    s64 pLayout; ///< 0x90
    s32 state; ///< 0x98
    u8 pad_9c[4]; ///< 0x9C
    s64 unk9c; ///< 0xA0
    s32 entryId; ///< 0xA8
    s32 srcIndex; ///< 0xAC
    s32 pickId; ///< 0xB0
    s32 pickRow; ///< 0xB4
    s32 unkb4; ///< 0xB8
    u8 pad_bc[4]; ///< 0xBC
} fldMissionAcceRequest;
SIZE_ASSERT(fldMissionAcceRequest, 192);
OFFSET_ASSERT(fldMissionAcceRequest, unk0, 0);
OFFSET_ASSERT(fldMissionAcceRequest, isPending, 80);
OFFSET_ASSERT(fldMissionAcceRequest, unk51, 81);
OFFSET_ASSERT(fldMissionAcceRequest, numItems, 96);
OFFSET_ASSERT(fldMissionAcceRequest, curIndex, 100);
OFFSET_ASSERT(fldMissionAcceRequest, baseIndex, 104);
OFFSET_ASSERT(fldMissionAcceRequest, unk6c, 108);
OFFSET_ASSERT(fldMissionAcceRequest, slotIndex, 124);
OFFSET_ASSERT(fldMissionAcceRequest, unk80, 128);
OFFSET_ASSERT(fldMissionAcceRequest, pEntries, 136);
OFFSET_ASSERT(fldMissionAcceRequest, pLayout, 144);
OFFSET_ASSERT(fldMissionAcceRequest, state, 152);
OFFSET_ASSERT(fldMissionAcceRequest, unk9c, 160);
OFFSET_ASSERT(fldMissionAcceRequest, entryId, 168);
OFFSET_ASSERT(fldMissionAcceRequest, srcIndex, 172);
OFFSET_ASSERT(fldMissionAcceRequest, pickId, 176);
OFFSET_ASSERT(fldMissionAcceRequest, pickRow, 180);
OFFSET_ASSERT(fldMissionAcceRequest, unkb4, 184);

/// Size 0x40.
typedef struct fldQuestList_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSlotTable; ///< 0x10
    u8 unk18[32]; ///< 0x18
    s64 pData; ///< 0x38
} fldQuestList;
SIZE_ASSERT(fldQuestList, 64);
OFFSET_ASSERT(fldQuestList, unk0, 0);
OFFSET_ASSERT(fldQuestList, pSlotTable, 16);
OFFSET_ASSERT(fldQuestList, unk18, 24);
OFFSET_ASSERT(fldQuestList, pData, 56);

#ifdef __cplusplus
extern "C" {
#endif
void datUnitMissionAcceUpdate(datMissionAcceData *a0, u32 a1, char a2);
s64 fldSlotLayoutApply(fldMissionAcceRequest *a0, s64 a1);
void fldQuestEntryBuild(fldMissionAcceInit *a0);
void datUnitSetSeenFlags(s64 a0);
void datUnitNop(void);
s64 fldPanelClearWantedPntWork(void);
void fldFlutterInit(fldFlutter *flutter, f32 period);
s64 appFldPanelGeomAnimTaskStart(gfdTask *a0);
s64 fldFlutterUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldTaskFreeWork_0(gfdTask *a0) HIDDEN;
fldEntry *fldGetTableEntry(s64 row, s64 index);
void fldDummySetValue(u32 a0);
extern void *fldGameWorkPtr HIDDEN;
#ifdef __cplusplus
}
#endif
