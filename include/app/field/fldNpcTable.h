#pragma once

#include "types.h"
#include "forward.h"

struct fldNpcCom_tag
{
    s16 resid;
    s16 month;
    s16 day;
    s16 time;
    u8 day_flag;
    u8 week_flag;
    u8 time_flag;
    u8 weather_flag;
    s32 enableFlag[10];
    s32 disableFlag[12];
    s16 f_major;
    u8 f_minor;
    u8 f_sub;
    s16 major;
    s16 minor;
    s16 sub;
    s16 motion;
    s32 message;
    s32 script;
    s32 cond;
    f32 personal_radius;
    f32 social_radius;
    s32 greeting_script;
    f32 scale;
    f32 radius;
    s32 icon;
    s32 questID;
    s32 stat;
    s32 flower;
    f32 personal_angle;
    s32 npcTxtIdx;
};
SIZE_ASSERT(fldNpcCom_tag, 168);
OFFSET_ASSERT(fldNpcCom_tag, resid, 0);
OFFSET_ASSERT(fldNpcCom_tag, month, 2);
OFFSET_ASSERT(fldNpcCom_tag, day, 4);
OFFSET_ASSERT(fldNpcCom_tag, time, 6);
OFFSET_ASSERT(fldNpcCom_tag, day_flag, 8);
OFFSET_ASSERT(fldNpcCom_tag, week_flag, 9);
OFFSET_ASSERT(fldNpcCom_tag, time_flag, 10);
OFFSET_ASSERT(fldNpcCom_tag, weather_flag, 11);
OFFSET_ASSERT(fldNpcCom_tag, enableFlag, 12);
OFFSET_ASSERT(fldNpcCom_tag, disableFlag, 52);
OFFSET_ASSERT(fldNpcCom_tag, f_major, 100);
OFFSET_ASSERT(fldNpcCom_tag, f_minor, 102);
OFFSET_ASSERT(fldNpcCom_tag, f_sub, 103);
OFFSET_ASSERT(fldNpcCom_tag, major, 104);
OFFSET_ASSERT(fldNpcCom_tag, minor, 106);
OFFSET_ASSERT(fldNpcCom_tag, sub, 108);
OFFSET_ASSERT(fldNpcCom_tag, motion, 110);
OFFSET_ASSERT(fldNpcCom_tag, message, 112);
OFFSET_ASSERT(fldNpcCom_tag, script, 116);
OFFSET_ASSERT(fldNpcCom_tag, cond, 120);
OFFSET_ASSERT(fldNpcCom_tag, personal_radius, 124);
OFFSET_ASSERT(fldNpcCom_tag, social_radius, 128);
OFFSET_ASSERT(fldNpcCom_tag, greeting_script, 132);
OFFSET_ASSERT(fldNpcCom_tag, scale, 136);
OFFSET_ASSERT(fldNpcCom_tag, radius, 140);
OFFSET_ASSERT(fldNpcCom_tag, icon, 144);
OFFSET_ASSERT(fldNpcCom_tag, questID, 148);
OFFSET_ASSERT(fldNpcCom_tag, stat, 152);
OFFSET_ASSERT(fldNpcCom_tag, flower, 156);
OFFSET_ASSERT(fldNpcCom_tag, personal_angle, 160);
OFFSET_ASSERT(fldNpcCom_tag, npcTxtIdx, 164);

struct fldNpcGrayTblSelectTable_ret_t
{
    u8 unk0[12];
    s32 unkc;
};
SIZE_ASSERT(fldNpcGrayTblSelectTable_ret_t, 16);
OFFSET_ASSERT(fldNpcGrayTblSelectTable_ret_t, unk0, 0);
OFFSET_ASSERT(fldNpcGrayTblSelectTable_ret_t, unkc, 12);

struct fldNpcTableEntry_tag
{
    u8 unk0[36];
    u8 pad_24[4];
    s64 unk24;
};
SIZE_ASSERT(fldNpcTableEntry_tag, 48);
OFFSET_ASSERT(fldNpcTableEntry_tag, unk0, 0);
OFFSET_ASSERT(fldNpcTableEntry_tag, unk24, 40);

struct fldNpcTableExtra_tag
{
    u8 unk0[120];
    s64 pData;
};
SIZE_ASSERT(fldNpcTableExtra_tag, 128);
OFFSET_ASSERT(fldNpcTableExtra_tag, unk0, 0);
OFFSET_ASSERT(fldNpcTableExtra_tag, pData, 120);

struct fldNpcTimeWork_tag
{
    u8 unk0[98];
    s16 unitId;
};
SIZE_ASSERT(fldNpcTimeWork_tag, 100);
OFFSET_ASSERT(fldNpcTimeWork_tag, unk0, 0);
OFFSET_ASSERT(fldNpcTimeWork_tag, unitId, 98);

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
s64 fldNpcTableGetMask(fldNpcTableEntry_tag *a0);
s64 fldNpcTableGetExtMask(fldNpcTableExtra_tag *a0);
s64 fldNpcWeekdayBit(s64 a1);
s64 fldNpcTimeBits(s64 a1);
s64 fldNpcModeBit(s64 a1);
fldNpcGrayTblSelectTable_ret_t *fldNpcGrayTblSelectTable(s64 a1, s64 a1_);
u16 *fldNpcGrayTblCurrentPackPtr(fldNpcTimeWork_tag *a0, s32 a1, u16 *a2, s32 a3);
u64 fldNpcTblGetCount(void *a0);
char fldNpcCorpSyncTable(void);
gfdTask_tag *fldNpcCorpInitRead(gfdTask_tag *parent);
s64 initReadUpdate(gfdTask_tag *a1);
s64 fldNpcFreeWorkDataA(gfdTask_tag *a0);
s64 fldNpcGetData(void);
fldNpcCom_tag *fldNpcCorpGetTable(s32 index, u16 month, u16 day, u16 tim, u16 major, u16 minor, u16 sub);
s64 fldGetNextState(s64 a1);
#ifdef __cplusplus
}
#endif
