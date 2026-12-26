#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1C.
typedef struct fldLocalCorpNpcEntry_tag
{
    s32 major; ///< 0x0
    s32 minor; ///< 0x4
    s32 sub; ///< 0x8
    s32 timeFlag; ///< 0xC
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
} fldLocalCorpNpcEntry;
SIZE_ASSERT(fldLocalCorpNpcEntry, 28);
OFFSET_ASSERT(fldLocalCorpNpcEntry, major, 0);
OFFSET_ASSERT(fldLocalCorpNpcEntry, minor, 4);
OFFSET_ASSERT(fldLocalCorpNpcEntry, sub, 8);
OFFSET_ASSERT(fldLocalCorpNpcEntry, timeFlag, 12);
OFFSET_ASSERT(fldLocalCorpNpcEntry, posX, 16);
OFFSET_ASSERT(fldLocalCorpNpcEntry, posY, 20);
OFFSET_ASSERT(fldLocalCorpNpcEntry, posZ, 24);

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

#ifdef __cplusplus
extern "C" {
#endif
fldNpcCom_t *fldLocalGetCorpNpcEntry(s32 cmmId, u16 month, u16 day, u16 mode, fldLocalCorpNpcEntry *pOut);
fldNpcCom_t *fldNpcCorpFindEntry(u32 a0, u16 a1, u16 a2, u16 a3, fldLocalCorpNpcEntry *a4);
s32 fldLocalFindCorpNpcEntry(s32 tableIndex);
s32 fldLocalFindCorpNpcEntryEx(s64 a1, s64 a2);
void *fldNpcAllocCopy(const void *pSrc, u32 size);
extern u32 fldCorpNpcIdTable[50] HIDDEN;
extern u16 *fldLocalCorpNpcTables[27] HIDDEN;
#ifdef __cplusplus
}
#endif
