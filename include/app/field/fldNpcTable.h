#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA8.
typedef struct fldNpcCom_tag
{
    s16 resid; ///< 0x0
    s16 month; ///< 0x2
    s16 day; ///< 0x4
    s16 time; ///< 0x6
    u8 day_flag; ///< 0x8
    u8 week_flag; ///< 0x9
    u8 time_flag; ///< 0xA
    u8 weather_flag; ///< 0xB
    s32 enableFlag[10]; ///< 0xC
    s32 disableFlag[12]; ///< 0x34
    s16 f_major; ///< 0x64
    u8 f_minor; ///< 0x66
    u8 f_sub; ///< 0x67
    s16 major; ///< 0x68
    s16 minor; ///< 0x6A
    s16 sub; ///< 0x6C
    s16 motion; ///< 0x6E
    s32 message; ///< 0x70
    s32 script; ///< 0x74
    s32 cond; ///< 0x78
    f32 personal_radius; ///< 0x7C
    f32 social_radius; ///< 0x80
    s32 greeting_script; ///< 0x84
    f32 scale; ///< 0x88
    f32 radius; ///< 0x8C
    s32 icon; ///< 0x90
    s32 questID; ///< 0x94
    s32 stat; ///< 0x98
    s32 flower; ///< 0x9C
    f32 personal_angle; ///< 0xA0
    s32 npcTxtIdx; ///< 0xA4
} fldNpcCom_t;
SIZE_ASSERT(fldNpcCom_t, 168);
OFFSET_ASSERT(fldNpcCom_t, resid, 0);
OFFSET_ASSERT(fldNpcCom_t, month, 2);
OFFSET_ASSERT(fldNpcCom_t, day, 4);
OFFSET_ASSERT(fldNpcCom_t, time, 6);
OFFSET_ASSERT(fldNpcCom_t, day_flag, 8);
OFFSET_ASSERT(fldNpcCom_t, week_flag, 9);
OFFSET_ASSERT(fldNpcCom_t, time_flag, 10);
OFFSET_ASSERT(fldNpcCom_t, weather_flag, 11);
OFFSET_ASSERT(fldNpcCom_t, enableFlag, 12);
OFFSET_ASSERT(fldNpcCom_t, disableFlag, 52);
OFFSET_ASSERT(fldNpcCom_t, f_major, 100);
OFFSET_ASSERT(fldNpcCom_t, f_minor, 102);
OFFSET_ASSERT(fldNpcCom_t, f_sub, 103);
OFFSET_ASSERT(fldNpcCom_t, major, 104);
OFFSET_ASSERT(fldNpcCom_t, minor, 106);
OFFSET_ASSERT(fldNpcCom_t, sub, 108);
OFFSET_ASSERT(fldNpcCom_t, motion, 110);
OFFSET_ASSERT(fldNpcCom_t, message, 112);
OFFSET_ASSERT(fldNpcCom_t, script, 116);
OFFSET_ASSERT(fldNpcCom_t, cond, 120);
OFFSET_ASSERT(fldNpcCom_t, personal_radius, 124);
OFFSET_ASSERT(fldNpcCom_t, social_radius, 128);
OFFSET_ASSERT(fldNpcCom_t, greeting_script, 132);
OFFSET_ASSERT(fldNpcCom_t, scale, 136);
OFFSET_ASSERT(fldNpcCom_t, radius, 140);
OFFSET_ASSERT(fldNpcCom_t, icon, 144);
OFFSET_ASSERT(fldNpcCom_t, questID, 148);
OFFSET_ASSERT(fldNpcCom_t, stat, 152);
OFFSET_ASSERT(fldNpcCom_t, flower, 156);
OFFSET_ASSERT(fldNpcCom_t, personal_angle, 160);
OFFSET_ASSERT(fldNpcCom_t, npcTxtIdx, 164);

/// Size 0x10.
typedef struct fldNpcGrayTblPack_tag
{
    u16 key; ///< 0x0
    u8 unk2[10]; ///< 0x2
    s32 value; ///< 0xC
} fldNpcGrayTblPack;
SIZE_ASSERT(fldNpcGrayTblPack, 16);
OFFSET_ASSERT(fldNpcGrayTblPack, key, 0);
OFFSET_ASSERT(fldNpcGrayTblPack, unk2, 2);
OFFSET_ASSERT(fldNpcGrayTblPack, value, 12);

/// Size 0x10.
struct fldNpcGrayTblSelectTable_ret_t
{
    u8 unk0[12]; ///< 0x0
    s32 unkc; ///< 0xC
};
SIZE_ASSERT(fldNpcGrayTblSelectTable_ret_t, 16);
OFFSET_ASSERT(fldNpcGrayTblSelectTable_ret_t, unk0, 0);
OFFSET_ASSERT(fldNpcGrayTblSelectTable_ret_t, unkc, 12);

/// Size 0x30.
typedef struct fldNpcTableEntry_tag
{
    u8 unk0[36]; ///< 0x0
    u8 pad_24[4]; ///< 0x24
    s64 unk24; ///< 0x28
} fldNpcTableEntry;
SIZE_ASSERT(fldNpcTableEntry, 48);
OFFSET_ASSERT(fldNpcTableEntry, unk0, 0);
OFFSET_ASSERT(fldNpcTableEntry, unk24, 40);

/// Size 0x80.
typedef struct fldNpcTableExtra_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pData; ///< 0x78
} fldNpcTableExtra;
SIZE_ASSERT(fldNpcTableExtra, 128);
OFFSET_ASSERT(fldNpcTableExtra, unk0, 0);
OFFSET_ASSERT(fldNpcTableExtra, pData, 120);

/// Size 0x64.
typedef struct fldNpcTimeWork_tag
{
    u16 packId; ///< 0x0
    u8 unk2[12]; ///< 0x2
    s16 timeNum; ///< 0xE
    fldNpcGrayTblPack grayTbl; ///< 0x10
    u8 unk20[66]; ///< 0x20
    s16 unitId; ///< 0x62
} fldNpcTimeWork;
SIZE_ASSERT(fldNpcTimeWork, 100);
OFFSET_ASSERT(fldNpcTimeWork, packId, 0);
OFFSET_ASSERT(fldNpcTimeWork, unk2, 2);
OFFSET_ASSERT(fldNpcTimeWork, timeNum, 14);
OFFSET_ASSERT(fldNpcTimeWork, grayTbl, 16);
OFFSET_ASSERT(fldNpcTimeWork, unk20, 32);
OFFSET_ASSERT(fldNpcTimeWork, unitId, 98);

#ifdef __cplusplus
extern "C" {
#endif
void fldNpcTableGetTableFilename(char *pFileName, u16 major, u16 minor, u16 index);
void fldNpcTableGetPackFilename(char *pFileName, u16 major, u16 minor, u16 index);
void fldNpcTableGetScriptFilename(char *pFileName, u16 major, u16 minor, u16 index);
s64 fldNpcEptFilename(s64 a1);
s64 fldNpcEntFilename(s64 a1);
s64 fldNpcEnpcFilename(s64 a1);
void fldNpcTableGetCorpScriptFilename(char *pFileName, u32 index);
s64 fldNpcTableGetMask(fldNpcTableEntry *a0);
s64 fldNpcTableGetExtMask(fldNpcTableExtra *a0);
s64 fldNpcWeekdayBit(s64 a1);
s64 fldNpcTimeBits(s64 a1);
s64 fldNpcModeBit(s64 a1);
fldNpcGrayTblSelectTable_ret_t *fldNpcGrayTblSelectTable(s64 a1, s64 a2);
u16 *fldNpcGrayTblCurrentPackPtr(fldNpcTimeWork *a0, s32 a1, u16 *a2, s32 a3);
u64 fldNpcTblGetCount(void *a0);
char fldNpcCorpSyncTable(void);
gfdTask *fldNpcCorpInitRead(gfdTask *parent);
s64 initReadUpdate(gfdTask *a1);
s64 fldNpcFreeWorkDataA(gfdTask *a0);
s32 fldNpcGetData(void);
fldNpcCom_t *fldNpcCorpGetTable(s32 index, u16 month, u16 day, u16 tim, u16 major, u16 minor, u16 sub);
s32 fldGetNextState(s64 a1);
#ifdef __cplusplus
}
#endif
