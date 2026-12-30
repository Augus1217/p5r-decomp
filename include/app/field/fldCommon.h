#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldRiskMeterCmn.h"

/// Size 0x14.
typedef struct appResrcCullChunk_tag
{
    u8 header[8]; ///< 0x0
    s32 size; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 dataOffset; ///< 0x10
} appResrcCullChunk;
SIZE_ASSERT(appResrcCullChunk, 20);
OFFSET_ASSERT(appResrcCullChunk, header, 0);
OFFSET_ASSERT(appResrcCullChunk, size, 8);
OFFSET_ASSERT(appResrcCullChunk, unkc, 12);
OFFSET_ASSERT(appResrcCullChunk, dataOffset, 16);

/// Size 0x10.
typedef struct fldCmnDataEntry_tag
{
    s64 pTable; ///< 0x0
    u8 unk8[6]; ///< 0x8
    s16 unke; ///< 0xE
} fldCmnDataEntry;
SIZE_ASSERT(fldCmnDataEntry, 16);
OFFSET_ASSERT(fldCmnDataEntry, pTable, 0);
OFFSET_ASSERT(fldCmnDataEntry, unk8, 8);
OFFSET_ASSERT(fldCmnDataEntry, unke, 14);

/// Size 0x10.
typedef struct fldCmnDngFilterPair_tag
{
    s64 pTexMain; ///< 0x0
    s64 pTexSub; ///< 0x8
} fldCmnDngFilterPair_t;
SIZE_ASSERT(fldCmnDngFilterPair_t, 16);
OFFSET_ASSERT(fldCmnDngFilterPair_t, pTexMain, 0);
OFFSET_ASSERT(fldCmnDngFilterPair_t, pTexSub, 8);

/// Size 0x6.
struct fldCmnGetDngPack_ret_t
{
    s16 maskId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 itemId; ///< 0x4
};
SIZE_ASSERT(fldCmnGetDngPack_ret_t, 6);
OFFSET_ASSERT(fldCmnGetDngPack_ret_t, maskId, 0);
OFFSET_ASSERT(fldCmnGetDngPack_ret_t, unk2, 2);
OFFSET_ASSERT(fldCmnGetDngPack_ret_t, itemId, 4);

/// Size 0x13.
typedef struct fldCmnInfo_tag
{
    u8 unk0[16]; ///< 0x0
    u8 rank; ///< 0x10
    u8 level; ///< 0x11
    u8 kind; ///< 0x12
} fldCmnInfo;
SIZE_ASSERT(fldCmnInfo, 19);
OFFSET_ASSERT(fldCmnInfo, unk0, 0);
OFFSET_ASSERT(fldCmnInfo, rank, 16);
OFFSET_ASSERT(fldCmnInfo, level, 17);
OFFSET_ASSERT(fldCmnInfo, kind, 18);

/// Size 0x78.
typedef struct fldCmnParam_tag
{
    u8 unk0[2]; ///< 0x0
    s16 rank; ///< 0x2
    u8 unk4[14]; ///< 0x4
    s16 lvlNum; ///< 0x12
    u8 unk14[6]; ///< 0x14
    s8 mode; ///< 0x1A
    u8 unk1b[29]; ///< 0x1B
    s16 minVal; ///< 0x38
    s16 maxVal; ///< 0x3A
    s16 timeFrames; ///< 0x3C
    u8 unk3e[2]; ///< 0x3E
    s8 hideVal; ///< 0x40
    u8 unk41[2]; ///< 0x41
    s8 kind; ///< 0x43
    u16 routeRange; ///< 0x44
    u8 unk46[4]; ///< 0x46
    u8 baseSave; ///< 0x4A
    u8 bonusSave; ///< 0x4B
    u8 unk4c[14]; ///< 0x4C
    u16 subRouteRange; ///< 0x5A
    s8 chance; ///< 0x5C
    s8 chanceSub; ///< 0x5D
    u8 unk5e[1]; ///< 0x5E
    u8 restNum; ///< 0x5F
    s16 radius; ///< 0x60
    s16 width; ///< 0x62
    s16 height; ///< 0x64
    u8 percent; ///< 0x66
    u8 percentBase; ///< 0x67
    u8 saveNum; ///< 0x68
    u8 percentAdd; ///< 0x69
    u8 saveMode; ///< 0x6A
    u8 loadMode; ///< 0x6B
    u8 unk6c[2]; ///< 0x6C
    s16 itemNum; ///< 0x6E
    s16 itemId; ///< 0x70
    u8 unk72[6]; ///< 0x72
} fldCmnParam;
SIZE_ASSERT(fldCmnParam, 120);
OFFSET_ASSERT(fldCmnParam, unk0, 0);
OFFSET_ASSERT(fldCmnParam, rank, 2);
OFFSET_ASSERT(fldCmnParam, unk4, 4);
OFFSET_ASSERT(fldCmnParam, lvlNum, 18);
OFFSET_ASSERT(fldCmnParam, unk14, 20);
OFFSET_ASSERT(fldCmnParam, mode, 26);
OFFSET_ASSERT(fldCmnParam, unk1b, 27);
OFFSET_ASSERT(fldCmnParam, minVal, 56);
OFFSET_ASSERT(fldCmnParam, maxVal, 58);
OFFSET_ASSERT(fldCmnParam, timeFrames, 60);
OFFSET_ASSERT(fldCmnParam, unk3e, 62);
OFFSET_ASSERT(fldCmnParam, hideVal, 64);
OFFSET_ASSERT(fldCmnParam, unk41, 65);
OFFSET_ASSERT(fldCmnParam, kind, 67);
OFFSET_ASSERT(fldCmnParam, routeRange, 68);
OFFSET_ASSERT(fldCmnParam, unk46, 70);
OFFSET_ASSERT(fldCmnParam, baseSave, 74);
OFFSET_ASSERT(fldCmnParam, bonusSave, 75);
OFFSET_ASSERT(fldCmnParam, unk4c, 76);
OFFSET_ASSERT(fldCmnParam, subRouteRange, 90);
OFFSET_ASSERT(fldCmnParam, chance, 92);
OFFSET_ASSERT(fldCmnParam, chanceSub, 93);
OFFSET_ASSERT(fldCmnParam, unk5e, 94);
OFFSET_ASSERT(fldCmnParam, restNum, 95);
OFFSET_ASSERT(fldCmnParam, radius, 96);
OFFSET_ASSERT(fldCmnParam, width, 98);
OFFSET_ASSERT(fldCmnParam, height, 100);
OFFSET_ASSERT(fldCmnParam, percent, 102);
OFFSET_ASSERT(fldCmnParam, percentBase, 103);
OFFSET_ASSERT(fldCmnParam, saveNum, 104);
OFFSET_ASSERT(fldCmnParam, percentAdd, 105);
OFFSET_ASSERT(fldCmnParam, saveMode, 106);
OFFSET_ASSERT(fldCmnParam, loadMode, 107);
OFFSET_ASSERT(fldCmnParam, unk6c, 108);
OFFSET_ASSERT(fldCmnParam, itemNum, 110);
OFFSET_ASSERT(fldCmnParam, itemId, 112);
OFFSET_ASSERT(fldCmnParam, unk72, 114);

/// Size 0x8.
typedef struct fldFieldInfo_tag
{
    s16 id; ///< 0x0
    u8 subId; ///< 0x2
    u8 type; ///< 0x3
    u8 unk4[4]; ///< 0x4
} fldFieldInfo;
SIZE_ASSERT(fldFieldInfo, 8);
OFFSET_ASSERT(fldFieldInfo, id, 0);
OFFSET_ASSERT(fldFieldInfo, subId, 2);
OFFSET_ASSERT(fldFieldInfo, type, 3);
OFFSET_ASSERT(fldFieldInfo, unk4, 4);

/// Size 0x60.
typedef struct fldLocalAlertParam_tag
{
    s32 gauge; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    u8 unk10[2]; ///< 0x10
    s8 alertRate; ///< 0x12
    u8 unk13[1]; ///< 0x13
    s16 angle; ///< 0x14
    s16 delay; ///< 0x16
    s16 duration; ///< 0x18
    u8 unk1a[6]; ///< 0x1A
    u8 gaugeMin; ///< 0x20
    u8 gaugeMax; ///< 0x21
    u8 chance; ///< 0x22
    u8 unk23[12]; ///< 0x23
    u8 subKind; ///< 0x2F
    u8 kind; ///< 0x30
    u8 alertBase; ///< 0x31
    s8 alertCur; ///< 0x32
    u8 alertPrev; ///< 0x33
    s8 alertMin; ///< 0x34
    u8 alertMax; ///< 0x35
    u8 alertScale; ///< 0x36
    u8 alertDecAmount; ///< 0x37
    s8 alertTimer; ///< 0x38
    s8 alertFlag; ///< 0x39
    s8 alertState; ///< 0x3A
    u8 kindBias; ///< 0x3B
    u8 levelMin; ///< 0x3C
    u8 levelTable[2]; ///< 0x3D
    u8 alertTime; ///< 0x3F
    u16 alertDecTable[11]; ///< 0x40
    u8 alertDays[3]; ///< 0x56
    u8 unk59[7]; ///< 0x59
} fldLocalAlertParam;
SIZE_ASSERT(fldLocalAlertParam, 96);
OFFSET_ASSERT(fldLocalAlertParam, gauge, 0);
OFFSET_ASSERT(fldLocalAlertParam, posX, 4);
OFFSET_ASSERT(fldLocalAlertParam, posY, 8);
OFFSET_ASSERT(fldLocalAlertParam, posZ, 12);
OFFSET_ASSERT(fldLocalAlertParam, unk10, 16);
OFFSET_ASSERT(fldLocalAlertParam, alertRate, 18);
OFFSET_ASSERT(fldLocalAlertParam, unk13, 19);
OFFSET_ASSERT(fldLocalAlertParam, angle, 20);
OFFSET_ASSERT(fldLocalAlertParam, delay, 22);
OFFSET_ASSERT(fldLocalAlertParam, duration, 24);
OFFSET_ASSERT(fldLocalAlertParam, unk1a, 26);
OFFSET_ASSERT(fldLocalAlertParam, gaugeMin, 32);
OFFSET_ASSERT(fldLocalAlertParam, gaugeMax, 33);
OFFSET_ASSERT(fldLocalAlertParam, chance, 34);
OFFSET_ASSERT(fldLocalAlertParam, unk23, 35);
OFFSET_ASSERT(fldLocalAlertParam, subKind, 47);
OFFSET_ASSERT(fldLocalAlertParam, kind, 48);
OFFSET_ASSERT(fldLocalAlertParam, alertBase, 49);
OFFSET_ASSERT(fldLocalAlertParam, alertCur, 50);
OFFSET_ASSERT(fldLocalAlertParam, alertPrev, 51);
OFFSET_ASSERT(fldLocalAlertParam, alertMin, 52);
OFFSET_ASSERT(fldLocalAlertParam, alertMax, 53);
OFFSET_ASSERT(fldLocalAlertParam, alertScale, 54);
OFFSET_ASSERT(fldLocalAlertParam, alertDecAmount, 55);
OFFSET_ASSERT(fldLocalAlertParam, alertTimer, 56);
OFFSET_ASSERT(fldLocalAlertParam, alertFlag, 57);
OFFSET_ASSERT(fldLocalAlertParam, alertState, 58);
OFFSET_ASSERT(fldLocalAlertParam, kindBias, 59);
OFFSET_ASSERT(fldLocalAlertParam, levelMin, 60);
OFFSET_ASSERT(fldLocalAlertParam, levelTable, 61);
OFFSET_ASSERT(fldLocalAlertParam, alertTime, 63);
OFFSET_ASSERT(fldLocalAlertParam, alertDecTable, 64);
OFFSET_ASSERT(fldLocalAlertParam, alertDays, 86);
OFFSET_ASSERT(fldLocalAlertParam, unk59, 89);

/// Size 0xCC.
typedef struct fldLocalEncountPack_tag
{
    u8 unk0[16]; ///< 0x0
    u8 valueIndex; ///< 0x10
    u8 unk11[187]; ///< 0x11
} fldLocalEncountPack;
SIZE_ASSERT(fldLocalEncountPack, 204);
OFFSET_ASSERT(fldLocalEncountPack, unk0, 0);
OFFSET_ASSERT(fldLocalEncountPack, valueIndex, 16);
OFFSET_ASSERT(fldLocalEncountPack, unk11, 17);

/// Size 0x10.
typedef struct fldLocalRangeBounds_tag
{
    s64 pTable; ///< 0x0
    u8 unk8[6]; ///< 0x8
    s16 unke; ///< 0xE
} fldLocalRangeBounds;
SIZE_ASSERT(fldLocalRangeBounds, 16);
OFFSET_ASSERT(fldLocalRangeBounds, pTable, 0);
OFFSET_ASSERT(fldLocalRangeBounds, unk8, 8);
OFFSET_ASSERT(fldLocalRangeBounds, unke, 14);

/// Size 0x20.
struct fldRiskMeterCmnBlock
{
    fldRiskMeterCmnHeader header; ///< 0x0
    u8 unkc[4]; ///< 0xC
    fldRiskMeterTvSchedule tvSchedule; ///< 0x10
};
SIZE_ASSERT(fldRiskMeterCmnBlock, 32);
OFFSET_ASSERT(fldRiskMeterCmnBlock, header, 0);
OFFSET_ASSERT(fldRiskMeterCmnBlock, unkc, 12);
OFFSET_ASSERT(fldRiskMeterCmnBlock, tvSchedule, 16);

/// Size 0xC.
struct sub_A987C0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
};
SIZE_ASSERT(sub_A987C0_ret_t, 12);
OFFSET_ASSERT(sub_A987C0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A987C0_ret_t, count, 8);

/// Size 0x1C.
struct sub_A98820_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s16 index; ///< 0x10
    u8 unk12[6]; ///< 0x12
    s16 unk18; ///< 0x18
    s16 unk1a; ///< 0x1A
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
appResrcCullChunk *fldCmnFTDSetup(void *a1, s64 a2);
gfdTask *fldCmnInitRead(gfdTask *parent);
void *fldCmnInitReadUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldCmnInitReadShutdown(gfdTask *id) HIDDEN;
void fldCmnDataFree(void);
sub_A987C0_ret_t *fldCmnGetTable(u32 index);
fldCmnInfo *fldCmnGetInfo(void);
fldCmnParam *fldCmnGetParam(void);
sub_A98820_ret_t *fldCmnGetRestItemTable(void);
void *fldCmnGetEntryList(void);
void *fldCmnGetFlagList(void);
fldEmyMiscRangeTable_t *fldCmnGetRateTable(void);
void *fldCmnGetEntryData(void);
fldLocalAlertParam *fldCmnGetAlertGauge(void);
fldCmnGetDngPack_ret_t *fldCmnGetDngPack(u16 major, u16 minor);
u32 fldCmnGetTBoxFlag(u16 major, u16 minor, u16 index);
s32 fldCmnGetTBoxNo(u16 major, u16 minor, u16 index, u16 no);
u8 fldCmnGetTBoxType(u16 major, u16 minor, u16 index);
fldFieldInfo *fldDataGetFieldInfo(u32 fieldId);
void *fldGetSchObjTable(void);
void *fldTBoxItemSlotGetEntry(u32 index);
s64 fldNpcRefGetRandomEntry(void);
s64 fldTBoxItemDefGetEntry(s64 a1);
fldLocalEncountPack *fldGetEnemyLayoutTable(void);
extern s64 FLD_RISK_METER_CMN_INDEX_TABLE[0] HIDDEN;
extern fldCmnDngFilterPair_t fldCmnDngFilterPair HIDDEN;
extern fldRiskMeterCmnBlock FLD_RISK_METER_CMN_BLOCK HIDDEN;
extern s64 fldDngFilterParam HIDDEN;
extern s64 fldDngFilterScale HIDDEN;
extern s64 fldDngFilterOffset HIDDEN;
extern void *fldLocalGameDataBase HIDDEN;
extern void *fldFieldInfoData HIDDEN;
extern u8 *fldSchObjData HIDDEN;
extern u8 *fldEnemyLayoutData HIDDEN;
extern u8 *fldCmnTable HIDDEN;
extern u8 *fldCmnInfoBlock HIDDEN;
extern u8 *fldCmnDataHeader HIDDEN;
extern u8 *fldCmnParamBlob HIDDEN;
extern u8 *fldCmnFlagBlock HIDDEN;
extern u8 *fldCmnData HIDDEN;
extern u8 *fldCmnEntryBlock HIDDEN;
extern fldCmnDataEntry fldCmnDataMajorTableA HIDDEN;
extern u8 *fldTBoxItemSlotTable HIDDEN;
extern u8 *fldCmnEntryData HIDDEN;
extern void *fldNpcRefTable HIDDEN;
extern void *fldTBoxItemDefTable HIDDEN;
extern u8 *fldCmnRestItemTable HIDDEN;
extern fldLocalRangeBounds fldCmnDataMajorTableB HIDDEN;
#ifdef __cplusplus
}
#endif
