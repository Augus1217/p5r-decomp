#pragma once

#include "types.h"
#include "forward.h"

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
typedef struct PACKED fldNpcTableEntry_tag
{
    u8 unk0[36]; ///< 0x0
    s64 unk24; ///< 0x24
    u8 unk2c[4]; ///< 0x2C
} fldNpcTableEntry;
SIZE_ASSERT(fldNpcTableEntry, 48);
OFFSET_ASSERT(fldNpcTableEntry, unk0, 0);
OFFSET_ASSERT(fldNpcTableEntry, unk24, 36);
OFFSET_ASSERT(fldNpcTableEntry, unk2c, 44);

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
void fldNpcEptFilename(char *pFileName, u16 major, u16 minor, u16 index);
void fldNpcEntFilename(char *pFileName, u16 major, u16 minor, u16 index);
void fldNpcEnpcFilename(char *pFileName, u16 major, u16 minor, u16 index);
void fldNpcTableGetCorpScriptFilename(char *pFileName, u32 index);
s64 fldNpcTableGetMask(fldNpcTableEntry *pEntry);
s64 fldNpcTableGetExtMask(fldNpcTableExtra *pExtra);
s64 fldNpcWeekdayBit(s64 weekday);
s64 fldNpcTimeBits(s64 time);
s64 fldNpcModeBit(s64 mode);
fldNpcGrayTblSelectTable_ret_t *fldNpcGrayTblSelectTable(s64 a1, s64 a2);
u16 *fldNpcGrayTblCurrentPackPtr(fldNpcTimeWork *a0, s32 a1, u16 *a2, s32 a3);
u64 fldNpcTblGetCount(void *pTable);
char fldNpcCorpSyncTable(void);
gfdTask *fldNpcCorpInitRead(gfdTask *parent);
s64 initReadUpdate(gfdTask *a1) HIDDEN;
void fldNpcFreeWorkDataA(gfdTask *pTask) HIDDEN;
s32 fldNpcGetData(void);
fldNpcCom_t *fldNpcCorpGetTable(s32 index, u16 month, u16 day, u16 tim, u16 major, u16 minor, u16 sub);
s32 fldGetNextState(s64 a1);
extern s32 fldNpcData HIDDEN;
extern void *hFile HIDDEN;
extern s32 fldNpcCorpIdTable[2] HIDDEN;
#ifdef __cplusplus
}
#endif
