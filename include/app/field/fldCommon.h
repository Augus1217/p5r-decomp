#pragma once

#include "types.h"
#include "forward.h"

struct appResrcCullChunk_tag
{
    u8 header[8];
    s32 size;
    u8 unkc[4];
    s32 dataOffset;
};
SIZE_ASSERT(appResrcCullChunk_tag, 20);
OFFSET_ASSERT(appResrcCullChunk_tag, header, 0);
OFFSET_ASSERT(appResrcCullChunk_tag, size, 8);
OFFSET_ASSERT(appResrcCullChunk_tag, unkc, 12);
OFFSET_ASSERT(appResrcCullChunk_tag, dataOffset, 16);

struct fldCmnGetDngPack_ret_t
{
    s16 maskId;
    u8 unk2[2];
    s16 itemId;
};
SIZE_ASSERT(fldCmnGetDngPack_ret_t, 6);
OFFSET_ASSERT(fldCmnGetDngPack_ret_t, maskId, 0);
OFFSET_ASSERT(fldCmnGetDngPack_ret_t, unk2, 2);
OFFSET_ASSERT(fldCmnGetDngPack_ret_t, itemId, 4);

struct fldCmnInfo_tag
{
    u8 unk0[16];
    u8 rank;
    u8 level;
    u8 kind;
};
SIZE_ASSERT(fldCmnInfo_tag, 19);
OFFSET_ASSERT(fldCmnInfo_tag, unk0, 0);
OFFSET_ASSERT(fldCmnInfo_tag, rank, 16);
OFFSET_ASSERT(fldCmnInfo_tag, level, 17);
OFFSET_ASSERT(fldCmnInfo_tag, kind, 18);

struct fldCmnParam_tag
{
    u8 unk0[2];
    s16 rank;
    u8 unk4[14];
    s16 lvlNum;
    u8 unk14[40];
    s16 timeFrames;
    u8 unk3e[12];
    u8 baseSave;
    u8 bonusSave;
    u8 unk4c[19];
    u8 restNum;
    s16 radius;
    s16 width;
    s16 height;
    u8 percent;
    u8 percentBase;
    u8 saveNum;
    u8 percentAdd;
    u8 saveMode;
    u8 loadMode;
    u8 unk6c[2];
    s16 itemNum;
    s16 itemId;
    u8 unk72[6];
};
SIZE_ASSERT(fldCmnParam_tag, 120);
OFFSET_ASSERT(fldCmnParam_tag, unk0, 0);
OFFSET_ASSERT(fldCmnParam_tag, rank, 2);
OFFSET_ASSERT(fldCmnParam_tag, unk4, 4);
OFFSET_ASSERT(fldCmnParam_tag, lvlNum, 18);
OFFSET_ASSERT(fldCmnParam_tag, unk14, 20);
OFFSET_ASSERT(fldCmnParam_tag, timeFrames, 60);
OFFSET_ASSERT(fldCmnParam_tag, unk3e, 62);
OFFSET_ASSERT(fldCmnParam_tag, baseSave, 74);
OFFSET_ASSERT(fldCmnParam_tag, bonusSave, 75);
OFFSET_ASSERT(fldCmnParam_tag, unk4c, 76);
OFFSET_ASSERT(fldCmnParam_tag, restNum, 95);
OFFSET_ASSERT(fldCmnParam_tag, radius, 96);
OFFSET_ASSERT(fldCmnParam_tag, width, 98);
OFFSET_ASSERT(fldCmnParam_tag, height, 100);
OFFSET_ASSERT(fldCmnParam_tag, percent, 102);
OFFSET_ASSERT(fldCmnParam_tag, percentBase, 103);
OFFSET_ASSERT(fldCmnParam_tag, saveNum, 104);
OFFSET_ASSERT(fldCmnParam_tag, percentAdd, 105);
OFFSET_ASSERT(fldCmnParam_tag, saveMode, 106);
OFFSET_ASSERT(fldCmnParam_tag, loadMode, 107);
OFFSET_ASSERT(fldCmnParam_tag, unk6c, 108);
OFFSET_ASSERT(fldCmnParam_tag, itemNum, 110);
OFFSET_ASSERT(fldCmnParam_tag, itemId, 112);
OFFSET_ASSERT(fldCmnParam_tag, unk72, 114);

struct fldFieldInfo_tag
{
    s16 id;
    u8 subId;
    u8 type;
    u8 unk4[4];
};
SIZE_ASSERT(fldFieldInfo_tag, 8);
OFFSET_ASSERT(fldFieldInfo_tag, id, 0);
OFFSET_ASSERT(fldFieldInfo_tag, subId, 2);
OFFSET_ASSERT(fldFieldInfo_tag, type, 3);
OFFSET_ASSERT(fldFieldInfo_tag, unk4, 4);

struct fldLocalAlertParam_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk10[4];
    s16 angle;
    s16 delay;
    s16 duration;
    u8 unk1a[8];
    u8 chance;
    u8 unk23[13];
    u8 kind;
    u8 alertBase;
    u8 unk32[3];
    u8 alertMax;
    u8 alertScale;
    u8 alertDecAmount;
    u8 unk38[3];
    u8 kindBias;
    u8 unk3c[3];
    u8 alertTime;
    u8 alertDecTable[24];
    u8 enabled;
    u8 unk59[7];
};
SIZE_ASSERT(fldLocalAlertParam_tag, 96);
OFFSET_ASSERT(fldLocalAlertParam_tag, unk0, 0);
OFFSET_ASSERT(fldLocalAlertParam_tag, posX, 4);
OFFSET_ASSERT(fldLocalAlertParam_tag, posY, 8);
OFFSET_ASSERT(fldLocalAlertParam_tag, posZ, 12);
OFFSET_ASSERT(fldLocalAlertParam_tag, unk10, 16);
OFFSET_ASSERT(fldLocalAlertParam_tag, angle, 20);
OFFSET_ASSERT(fldLocalAlertParam_tag, delay, 22);
OFFSET_ASSERT(fldLocalAlertParam_tag, duration, 24);
OFFSET_ASSERT(fldLocalAlertParam_tag, unk1a, 26);
OFFSET_ASSERT(fldLocalAlertParam_tag, chance, 34);
OFFSET_ASSERT(fldLocalAlertParam_tag, unk23, 35);
OFFSET_ASSERT(fldLocalAlertParam_tag, kind, 48);
OFFSET_ASSERT(fldLocalAlertParam_tag, alertBase, 49);
OFFSET_ASSERT(fldLocalAlertParam_tag, unk32, 50);
OFFSET_ASSERT(fldLocalAlertParam_tag, alertMax, 53);
OFFSET_ASSERT(fldLocalAlertParam_tag, alertScale, 54);
OFFSET_ASSERT(fldLocalAlertParam_tag, alertDecAmount, 55);
OFFSET_ASSERT(fldLocalAlertParam_tag, unk38, 56);
OFFSET_ASSERT(fldLocalAlertParam_tag, kindBias, 59);
OFFSET_ASSERT(fldLocalAlertParam_tag, unk3c, 60);
OFFSET_ASSERT(fldLocalAlertParam_tag, alertTime, 63);
OFFSET_ASSERT(fldLocalAlertParam_tag, alertDecTable, 64);
OFFSET_ASSERT(fldLocalAlertParam_tag, enabled, 88);
OFFSET_ASSERT(fldLocalAlertParam_tag, unk59, 89);

struct sub_A987C0_ret_t
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(sub_A987C0_ret_t, 12);
OFFSET_ASSERT(sub_A987C0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A987C0_ret_t, count, 8);

struct sub_A98820_ret_t
{
    u8 unk0[8];
    s32 count;
    u8 unkc[4];
    s16 index;
    u8 unk12[6];
    s16 unk18;
    s16 unk1a;
};
SIZE_ASSERT(sub_A98820_ret_t, 28);
OFFSET_ASSERT(sub_A98820_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A98820_ret_t, count, 8);
OFFSET_ASSERT(sub_A98820_ret_t, unkc, 12);
OFFSET_ASSERT(sub_A98820_ret_t, index, 16);
OFFSET_ASSERT(sub_A98820_ret_t, unk12, 18);
OFFSET_ASSERT(sub_A98820_ret_t, unk18, 24);
OFFSET_ASSERT(sub_A98820_ret_t, unk1a, 26);

#ifdef __cplusplus
extern "C" {
#endif
appResrcCullChunk_tag *fldCmnFTDSetup(void *a1, s64 a1_);
gfdTask_tag *fldCmnInitRead(gfdTask_tag *parent);
void *fldCmnInitReadUpdate(gfdTask_tag *id, f32 deltaTime);
void fldCmnInitReadShutdown(gfdTask_tag *id);
void fldCmnDataFree(void);
sub_A987C0_ret_t *fldCmnGetTable(s64 a1);
fldCmnInfo_tag *fldCmnGetInfo(void);
fldCmnParam_tag *fldCmnGetParam(void);
sub_A98820_ret_t *fldCmnGetRestItemTable(void);
s64 fldCmnGetEntryList(void);
s64 fldCmnGetFlagList(void);
fldEmyMiscRangeTable_tag *fldCmnGetRateTable(void);
void *fldCmnGetEntryData(void);
fldLocalAlertParam_tag *fldCmnGetAlertGauge(void);
fldCmnGetDngPack_ret_t *fldCmnGetDngPack(u16 major, u16 minor);
u32 fldCmnGetTBoxFlag(u16 major, u16 minor, u16 index);
s32 fldCmnGetTBoxNo(u16 major, u16 minor, u16 index, u16 no);
u8 fldCmnGetTBoxType(u16 major, u16 minor, u16 index);
fldFieldInfo_tag *fldDataGetFieldInfo(s64 a0);
void *fldGetSchObjTable(void);
s64 fldTBoxItemSlotGetEntry(s64 a1);
s64 fldNpcRefGetRandomEntry(void);
s64 fldTBoxItemDefGetEntry(s64 a1);
void *fldGetEnemyLayoutTable(void);
#ifdef __cplusplus
}
#endif
