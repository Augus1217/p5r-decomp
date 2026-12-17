#pragma once

#include "types.h"
#include "forward.h"

struct datMissionAcceChildEntry_tag
{
    u8 unk0[16];
    datMissionAcceDetail_tag *pDetail;
};
SIZE_ASSERT(datMissionAcceChildEntry_tag, 24);
OFFSET_ASSERT(datMissionAcceChildEntry_tag, unk0, 0);
OFFSET_ASSERT(datMissionAcceChildEntry_tag, pDetail, 16);

struct datMissionAcceData_tag
{
    u8 unk0[80];
    u8 enabled;
    u8 unk51[15];
    s32 slotNum;
    s32 mode;
    s32 slotBase;
    u8 unk6c[16];
    s32 stepNum;
    u8 hasTarget;
    u8 unk81[7];
    s64 pPoseData;
    datMissionAcceChildEntry_tag *pChild;
};
SIZE_ASSERT(datMissionAcceData_tag, 152);
OFFSET_ASSERT(datMissionAcceData_tag, unk0, 0);
OFFSET_ASSERT(datMissionAcceData_tag, enabled, 80);
OFFSET_ASSERT(datMissionAcceData_tag, unk51, 81);
OFFSET_ASSERT(datMissionAcceData_tag, slotNum, 96);
OFFSET_ASSERT(datMissionAcceData_tag, mode, 100);
OFFSET_ASSERT(datMissionAcceData_tag, slotBase, 104);
OFFSET_ASSERT(datMissionAcceData_tag, unk6c, 108);
OFFSET_ASSERT(datMissionAcceData_tag, stepNum, 124);
OFFSET_ASSERT(datMissionAcceData_tag, hasTarget, 128);
OFFSET_ASSERT(datMissionAcceData_tag, unk81, 129);
OFFSET_ASSERT(datMissionAcceData_tag, pPoseData, 136);
OFFSET_ASSERT(datMissionAcceData_tag, pChild, 144);

struct datMissionAcceDetail_tag
{
    u8 unk0[20];
    s32 unk14;
    s32 unk18;
    u8 unk1c[104];
    s32 unk84;
    u8 unk88[132];
    s32 unk10c;
};
SIZE_ASSERT(datMissionAcceDetail_tag, 272);
OFFSET_ASSERT(datMissionAcceDetail_tag, unk0, 0);
OFFSET_ASSERT(datMissionAcceDetail_tag, unk14, 20);
OFFSET_ASSERT(datMissionAcceDetail_tag, unk18, 24);
OFFSET_ASSERT(datMissionAcceDetail_tag, unk1c, 28);
OFFSET_ASSERT(datMissionAcceDetail_tag, unk84, 132);
OFFSET_ASSERT(datMissionAcceDetail_tag, unk88, 136);
OFFSET_ASSERT(datMissionAcceDetail_tag, unk10c, 268);

struct fldEntry_tag
{
    u8 unk0[460];
    s32 strIndex;
    s32 slotNum;
    u8 unk1d4[4];
    s64 pFontInfo;
    u8 unk1e0[160];
    f32 scale;
    f32 posY;
    u8 unk288[4];
    f32 scaleRatio;
};
SIZE_ASSERT(fldEntry_tag, 656);
OFFSET_ASSERT(fldEntry_tag, unk0, 0);
OFFSET_ASSERT(fldEntry_tag, strIndex, 460);
OFFSET_ASSERT(fldEntry_tag, slotNum, 464);
OFFSET_ASSERT(fldEntry_tag, unk1d4, 468);
OFFSET_ASSERT(fldEntry_tag, pFontInfo, 472);
OFFSET_ASSERT(fldEntry_tag, unk1e0, 480);
OFFSET_ASSERT(fldEntry_tag, scale, 640);
OFFSET_ASSERT(fldEntry_tag, posY, 644);
OFFSET_ASSERT(fldEntry_tag, unk288, 648);
OFFSET_ASSERT(fldEntry_tag, scaleRatio, 652);

struct fldFlutter_tag
{
    u8 unk0[4];
    s32 amp;
    f32 ampStart;
    f32 ampEnd;
    f32 period;
    f32 phase;
    f32 periodB;
    f32 swayAx;
    f32 swayAy;
    f32 swayAz;
    f32 swayAw;
    f32 swayBx;
    f32 swayBy;
    f32 swayBz;
    f32 swayBw;
};
SIZE_ASSERT(fldFlutter_tag, 60);
OFFSET_ASSERT(fldFlutter_tag, unk0, 0);
OFFSET_ASSERT(fldFlutter_tag, amp, 4);
OFFSET_ASSERT(fldFlutter_tag, ampStart, 8);
OFFSET_ASSERT(fldFlutter_tag, ampEnd, 12);
OFFSET_ASSERT(fldFlutter_tag, period, 16);
OFFSET_ASSERT(fldFlutter_tag, phase, 20);
OFFSET_ASSERT(fldFlutter_tag, periodB, 24);
OFFSET_ASSERT(fldFlutter_tag, swayAx, 28);
OFFSET_ASSERT(fldFlutter_tag, swayAy, 32);
OFFSET_ASSERT(fldFlutter_tag, swayAz, 36);
OFFSET_ASSERT(fldFlutter_tag, swayAw, 40);
OFFSET_ASSERT(fldFlutter_tag, swayBx, 44);
OFFSET_ASSERT(fldFlutter_tag, swayBy, 48);
OFFSET_ASSERT(fldFlutter_tag, swayBz, 52);
OFFSET_ASSERT(fldFlutter_tag, swayBw, 56);

struct fldMissionAcceInit_tag
{
    u8 unk0[76];
    s32 frame;
    u8 active;
    u8 unk51[7];
    s64 pBuf;
    s32 slot;
    u8 unk64[8];
    s16 index;
    u8 kind;
    u8 unk6f[13];
    s32 count;
    u8 loop;
    u8 unk81[7];
    s64 pTable;
    fldQuestList_tag *pQuestList;
    s32 phase;
    u8 pad_9c[4];
    s64 speed;
    s32 startX;
    s32 startY;
    s32 endX;
    s32 endY;
    s32 curX;
    s32 curY;
    s32 unkbc;
    u8 unkc0[12528];
    u8 pad_31b4[4];
};
SIZE_ASSERT(fldMissionAcceInit_tag, 12728);
OFFSET_ASSERT(fldMissionAcceInit_tag, unk0, 0);
OFFSET_ASSERT(fldMissionAcceInit_tag, frame, 76);
OFFSET_ASSERT(fldMissionAcceInit_tag, active, 80);
OFFSET_ASSERT(fldMissionAcceInit_tag, unk51, 81);
OFFSET_ASSERT(fldMissionAcceInit_tag, pBuf, 88);
OFFSET_ASSERT(fldMissionAcceInit_tag, slot, 96);
OFFSET_ASSERT(fldMissionAcceInit_tag, unk64, 100);
OFFSET_ASSERT(fldMissionAcceInit_tag, index, 108);
OFFSET_ASSERT(fldMissionAcceInit_tag, kind, 110);
OFFSET_ASSERT(fldMissionAcceInit_tag, unk6f, 111);
OFFSET_ASSERT(fldMissionAcceInit_tag, count, 124);
OFFSET_ASSERT(fldMissionAcceInit_tag, loop, 128);
OFFSET_ASSERT(fldMissionAcceInit_tag, unk81, 129);
OFFSET_ASSERT(fldMissionAcceInit_tag, pTable, 136);
OFFSET_ASSERT(fldMissionAcceInit_tag, pQuestList, 144);
OFFSET_ASSERT(fldMissionAcceInit_tag, phase, 152);
OFFSET_ASSERT(fldMissionAcceInit_tag, speed, 160);
OFFSET_ASSERT(fldMissionAcceInit_tag, startX, 168);
OFFSET_ASSERT(fldMissionAcceInit_tag, startY, 172);
OFFSET_ASSERT(fldMissionAcceInit_tag, endX, 176);
OFFSET_ASSERT(fldMissionAcceInit_tag, endY, 180);
OFFSET_ASSERT(fldMissionAcceInit_tag, curX, 184);
OFFSET_ASSERT(fldMissionAcceInit_tag, curY, 188);
OFFSET_ASSERT(fldMissionAcceInit_tag, unkbc, 192);
OFFSET_ASSERT(fldMissionAcceInit_tag, unkc0, 196);

struct fldMissionAcceRequest_tag
{
    u8 unk0[80];
    u8 isPending;
    u8 unk51[15];
    s32 numItems;
    s32 curIndex;
    s32 baseIndex;
    u8 unk6c[16];
    s32 slotIndex;
    u8 unk80[8];
    s64 pEntries;
    s64 pLayout;
    s32 state;
    u8 pad_9c[4];
    s64 unk9c;
    u8 unka4[4];
    s32 srcIndex;
    s32 pickId;
    s32 pickRow;
    s32 unkb4;
    u8 pad_bc[4];
};
SIZE_ASSERT(fldMissionAcceRequest_tag, 192);
OFFSET_ASSERT(fldMissionAcceRequest_tag, unk0, 0);
OFFSET_ASSERT(fldMissionAcceRequest_tag, isPending, 80);
OFFSET_ASSERT(fldMissionAcceRequest_tag, unk51, 81);
OFFSET_ASSERT(fldMissionAcceRequest_tag, numItems, 96);
OFFSET_ASSERT(fldMissionAcceRequest_tag, curIndex, 100);
OFFSET_ASSERT(fldMissionAcceRequest_tag, baseIndex, 104);
OFFSET_ASSERT(fldMissionAcceRequest_tag, unk6c, 108);
OFFSET_ASSERT(fldMissionAcceRequest_tag, slotIndex, 124);
OFFSET_ASSERT(fldMissionAcceRequest_tag, unk80, 128);
OFFSET_ASSERT(fldMissionAcceRequest_tag, pEntries, 136);
OFFSET_ASSERT(fldMissionAcceRequest_tag, pLayout, 144);
OFFSET_ASSERT(fldMissionAcceRequest_tag, state, 152);
OFFSET_ASSERT(fldMissionAcceRequest_tag, unk9c, 160);
OFFSET_ASSERT(fldMissionAcceRequest_tag, unka4, 168);
OFFSET_ASSERT(fldMissionAcceRequest_tag, srcIndex, 172);
OFFSET_ASSERT(fldMissionAcceRequest_tag, pickId, 176);
OFFSET_ASSERT(fldMissionAcceRequest_tag, pickRow, 180);
OFFSET_ASSERT(fldMissionAcceRequest_tag, unkb4, 184);

struct fldQuestList_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(fldQuestList_tag, 64);
OFFSET_ASSERT(fldQuestList_tag, unk0, 0);
OFFSET_ASSERT(fldQuestList_tag, pData, 56);

#ifdef __cplusplus
extern "C" {
#endif
void datUnitMissionAcceUpdate(datMissionAcceData_tag *a0, u32 a1, char a2);
s64 fldSlotLayoutApply(fldMissionAcceRequest_tag *a0, s64 a1, f64 a2, long double a3, long double a4);
void fldQuestEntryBuild(fldMissionAcceInit_tag *a0);
void datUnitSetSeenFlags(s64 a0);
void datUnitNop(void);
s64 fldPanelClearWantedPntWork(void);
void fldFlutterInit(fldFlutter_tag *flutter, f32 period);
s64 appFldPanelGeomAnimTaskStart(gfdTask_tag *a0);
s64 fldFlutterUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldTaskFreeWork_0(gfdTask_tag *a0);
fldEntry_tag *fldGetTableEntry(s64 row, s64 index);
void fldDummySetValue(u32 a0);
#ifdef __cplusplus
}
#endif
