#pragma once

#include "types.h"
#include "forward.h"

struct appDatChunkHeader_tag
{
    u8 unk0[44];
    s32 flags;
    u8 unk30[16];
};
SIZE_ASSERT(appDatChunkHeader_tag, 64);
OFFSET_ASSERT(appDatChunkHeader_tag, unk0, 0);
OFFSET_ASSERT(appDatChunkHeader_tag, flags, 44);
OFFSET_ASSERT(appDatChunkHeader_tag, unk30, 48);

struct appDatEntryHeader_tag
{
    u8 unk0[6];
    s16 headerSize;
    s32 dataSize;
    u8 unkc[16];
    s32 flags;
};
SIZE_ASSERT(appDatEntryHeader_tag, 32);
OFFSET_ASSERT(appDatEntryHeader_tag, unk0, 0);
OFFSET_ASSERT(appDatEntryHeader_tag, headerSize, 6);
OFFSET_ASSERT(appDatEntryHeader_tag, dataSize, 8);
OFFSET_ASSERT(appDatEntryHeader_tag, unkc, 12);
OFFSET_ASSERT(appDatEntryHeader_tag, flags, 28);

struct appSaveDataBufferHeader_tag
{
    u8 unk0[8];
    s64 lengthAndEmptyFlag;
};
SIZE_ASSERT(appSaveDataBufferHeader_tag, 16);
OFFSET_ASSERT(appSaveDataBufferHeader_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataBufferHeader_tag, lengthAndEmptyFlag, 8);

struct appSaveDataClearInfo_tag
{
    u8 unk0[76];
    u8 clearFlag;
    u8 unk4d[3];
};
SIZE_ASSERT(appSaveDataClearInfo_tag, 80);
OFFSET_ASSERT(appSaveDataClearInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataClearInfo_tag, clearFlag, 76);
OFFSET_ASSERT(appSaveDataClearInfo_tag, unk4d, 77);

struct appSaveDataDifficultyInfo_tag
{
    u8 unk0[72];
    u8 difficulty;
    u8 unk49[7];
};
SIZE_ASSERT(appSaveDataDifficultyInfo_tag, 80);
OFFSET_ASSERT(appSaveDataDifficultyInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataDifficultyInfo_tag, difficulty, 72);
OFFSET_ASSERT(appSaveDataDifficultyInfo_tag, unk49, 73);

struct appSaveDataFile_tag
{
    fldSavedataFileHeader_tag *pHeader;
};
SIZE_ASSERT(appSaveDataFile_tag, 8);
OFFSET_ASSERT(appSaveDataFile_tag, pHeader, 0);

struct appSaveDataFlagInfo_tag
{
    u8 unk0[44];
    u8 flags;
    u8 unk2d[3];
};
SIZE_ASSERT(appSaveDataFlagInfo_tag, 48);
OFFSET_ASSERT(appSaveDataFlagInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataFlagInfo_tag, flags, 44);
OFFSET_ASSERT(appSaveDataFlagInfo_tag, unk2d, 45);

struct appSaveDataHeapBuffer_tag
{
    s64 pData;
    s64 size;
};
SIZE_ASSERT(appSaveDataHeapBuffer_tag, 16);
OFFSET_ASSERT(appSaveDataHeapBuffer_tag, pData, 0);
OFFSET_ASSERT(appSaveDataHeapBuffer_tag, size, 8);

struct appSaveDataMonthInfo_tag
{
    u8 unk0[70];
    u8 month;
    u8 unk47[1];
};
SIZE_ASSERT(appSaveDataMonthInfo_tag, 72);
OFFSET_ASSERT(appSaveDataMonthInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataMonthInfo_tag, month, 70);
OFFSET_ASSERT(appSaveDataMonthInfo_tag, unk47, 71);

struct appSaveDataNewGameInfo_tag
{
    u8 unk0[77];
    u8 newGameFlag;
    u8 unk4e[2];
};
SIZE_ASSERT(appSaveDataNewGameInfo_tag, 80);
OFFSET_ASSERT(appSaveDataNewGameInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataNewGameInfo_tag, newGameFlag, 77);
OFFSET_ASSERT(appSaveDataNewGameInfo_tag, unk4e, 78);

struct appSaveDataPartyInfo_tag
{
    u8 unk0[75];
    u8 partyCount;
    u8 unk4c[4];
};
SIZE_ASSERT(appSaveDataPartyInfo_tag, 80);
OFFSET_ASSERT(appSaveDataPartyInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataPartyInfo_tag, partyCount, 75);
OFFSET_ASSERT(appSaveDataPartyInfo_tag, unk4c, 76);

struct appSaveDataPlayTimeInfo_tag
{
    u8 unk0[64];
    s32 playTime;
    u8 unk44[4];
};
SIZE_ASSERT(appSaveDataPlayTimeInfo_tag, 72);
OFFSET_ASSERT(appSaveDataPlayTimeInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataPlayTimeInfo_tag, playTime, 64);
OFFSET_ASSERT(appSaveDataPlayTimeInfo_tag, unk44, 68);

struct appSaveDataSaveHeader_tag
{
    s32 magic;
    u8 isDirty;
    u8 saveVersion;
    u8 unk6[2];
};
SIZE_ASSERT(appSaveDataSaveHeader_tag, 8);
OFFSET_ASSERT(appSaveDataSaveHeader_tag, magic, 0);
OFFSET_ASSERT(appSaveDataSaveHeader_tag, isDirty, 4);
OFFSET_ASSERT(appSaveDataSaveHeader_tag, saveVersion, 5);
OFFSET_ASSERT(appSaveDataSaveHeader_tag, unk6, 6);

struct appSaveDataSizeInfo_tag
{
    u8 unk0[32];
    s16 rawSize;
    s16 alignedSizeBase;
    u8 unk24[8];
    u8 flags;
    u8 pad_2d[1];
};
SIZE_ASSERT(appSaveDataSizeInfo_tag, 46);
OFFSET_ASSERT(appSaveDataSizeInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataSizeInfo_tag, rawSize, 32);
OFFSET_ASSERT(appSaveDataSizeInfo_tag, alignedSizeBase, 34);
OFFSET_ASSERT(appSaveDataSizeInfo_tag, unk24, 36);
OFFSET_ASSERT(appSaveDataSizeInfo_tag, flags, 44);

struct appSaveDataWriteBuffer_tag
{
    u8 unk0[4];
    s32 size;
};
SIZE_ASSERT(appSaveDataWriteBuffer_tag, 8);
OFFSET_ASSERT(appSaveDataWriteBuffer_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataWriteBuffer_tag, size, 4);

struct appSaveDataWriteInfo_tag
{
    u8 unk0[48];
    s32 version;
    u8 unk34[4];
};
SIZE_ASSERT(appSaveDataWriteInfo_tag, 56);
OFFSET_ASSERT(appSaveDataWriteInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataWriteInfo_tag, version, 48);
OFFSET_ASSERT(appSaveDataWriteInfo_tag, unk34, 52);

struct appSaveDataYearInfo_tag
{
    u8 unk0[68];
    s16 year;
    u8 unk46[2];
};
SIZE_ASSERT(appSaveDataYearInfo_tag, 72);
OFFSET_ASSERT(appSaveDataYearInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataYearInfo_tag, year, 68);
OFFSET_ASSERT(appSaveDataYearInfo_tag, unk46, 70);

struct appSaveHeaderFlagA_tag
{
    u8 unk0[1344];
    u8 isLoaded;
    u8 unk541[7];
};
SIZE_ASSERT(appSaveHeaderFlagA_tag, 1352);
OFFSET_ASSERT(appSaveHeaderFlagA_tag, unk0, 0);
OFFSET_ASSERT(appSaveHeaderFlagA_tag, isLoaded, 1344);
OFFSET_ASSERT(appSaveHeaderFlagA_tag, unk541, 1345);

struct appSaveHeaderFlagB_tag
{
    u8 unk0[1345];
    u8 isSaved;
    u8 unk542[6];
};
SIZE_ASSERT(appSaveHeaderFlagB_tag, 1352);
OFFSET_ASSERT(appSaveHeaderFlagB_tag, unk0, 0);
OFFSET_ASSERT(appSaveHeaderFlagB_tag, isSaved, 1345);
OFFSET_ASSERT(appSaveHeaderFlagB_tag, unk542, 1346);

struct appSaveSourceFlagA_tag
{
    u8 unk0[2006];
    u8 flag;
    u8 unk7d7[1];
};
SIZE_ASSERT(appSaveSourceFlagA_tag, 2008);
OFFSET_ASSERT(appSaveSourceFlagA_tag, unk0, 0);
OFFSET_ASSERT(appSaveSourceFlagA_tag, flag, 2006);
OFFSET_ASSERT(appSaveSourceFlagA_tag, unk7d7, 2007);

struct appSaveSourceFlagB_tag
{
    u8 unk0[2007];
    u8 flag;
};
SIZE_ASSERT(appSaveSourceFlagB_tag, 2008);
OFFSET_ASSERT(appSaveSourceFlagB_tag, unk0, 0);
OFFSET_ASSERT(appSaveSourceFlagB_tag, flag, 2007);

struct appSaveSourceFlags_tag
{
    u8 unk0[28];
    u8 flags;
    u8 unk1d[3];
};
SIZE_ASSERT(appSaveSourceFlags_tag, 32);
OFFSET_ASSERT(appSaveSourceFlags_tag, unk0, 0);
OFFSET_ASSERT(appSaveSourceFlags_tag, flags, 28);
OFFSET_ASSERT(appSaveSourceFlags_tag, unk1d, 29);

struct fldLocalCrowdUnit_tag
{
    u8 unk0[4];
    u8 visible;
    u8 unk5[3];
};
SIZE_ASSERT(fldLocalCrowdUnit_tag, 8);
OFFSET_ASSERT(fldLocalCrowdUnit_tag, unk0, 0);
OFFSET_ASSERT(fldLocalCrowdUnit_tag, visible, 4);
OFFSET_ASSERT(fldLocalCrowdUnit_tag, unk5, 5);

struct fldSavedataFileHeader_tag
{
    u8 unk0[8];
    s64 pHandler;
};
SIZE_ASSERT(fldSavedataFileHeader_tag, 16);
OFFSET_ASSERT(fldSavedataFileHeader_tag, unk0, 0);
OFFSET_ASSERT(fldSavedataFileHeader_tag, pHandler, 8);

#ifdef __cplusplus
struct gameRainTexture
{
    virtual ~gameRainTexture();
    gameRainTexture(fldSubArg_tag*a0);
};
#else
struct gameRainTexture
{
    gameRainTexture_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameRainTexture, 8);

struct gameRainTexture_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*__cxa_pure_virtual)(s32, s32, s32, s64);
    s64(*vf3)(void);
    s64(*vf4)(void);
};
SIZE_ASSERT(gameRainTexture_vtbl, 40);
OFFSET_ASSERT(gameRainTexture_vtbl, dtor, 0);
OFFSET_ASSERT(gameRainTexture_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameRainTexture_vtbl, __cxa_pure_virtual, 16);
OFFSET_ASSERT(gameRainTexture_vtbl, vf3, 24);
OFFSET_ASSERT(gameRainTexture_vtbl, vf4, 32);

struct nxSaveHeaderBase_tag
{
    u8 unk0[44];
    s32 flags;
};
SIZE_ASSERT(nxSaveHeaderBase_tag, 48);
OFFSET_ASSERT(nxSaveHeaderBase_tag, unk0, 0);
OFFSET_ASSERT(nxSaveHeaderBase_tag, flags, 44);

struct nxSaveTimeStamp_tag
{
    s32 magic;
    u8 unk4[4];
    s64 time;
};
SIZE_ASSERT(nxSaveTimeStamp_tag, 16);
OFFSET_ASSERT(nxSaveTimeStamp_tag, magic, 0);
OFFSET_ASSERT(nxSaveTimeStamp_tag, unk4, 4);
OFFSET_ASSERT(nxSaveTimeStamp_tag, time, 8);

struct nxSavedataBlock_tag
{
    s32 unk0;
    u8 unk4;
    u8 unk5[1];
    s16 headerSize;
    s32 payloadSize;
    u8 hasFormat;
    u8 edition;
    u8 headerFlags;
    u8 format;
    s64 unk10;
    u8 unk18[8];
    s16 alignedSize;
    s16 rawSize;
    s32 bodySize;
    s32 bodyRawSize;
    u8 unk2c[4];
    s32 unk30;
    u8 unk34[12];
    s32 titleId;
    s16 unk44;
    u8 unk46;
    u8 unk47[1];
    u8 unk48;
    u8 unk49[2];
    u8 unk4b;
    u8 unk4c;
    u8 unk4d;
    u8 flagB;
    u8 flagA;
    u8 unk50[1264];
    u8 region;
    u8 language;
    u8 unk542[654];
    s32 unk7d0;
    u8 unk7d4[2];
    u8 unk7d6;
    u8 unk7d7;
    s32 maxSize;
    s32 tailSize;
    u8 unk7e0[32];
};
SIZE_ASSERT(nxSavedataBlock_tag, 2048);
OFFSET_ASSERT(nxSavedataBlock_tag, unk0, 0);
OFFSET_ASSERT(nxSavedataBlock_tag, unk4, 4);
OFFSET_ASSERT(nxSavedataBlock_tag, unk5, 5);
OFFSET_ASSERT(nxSavedataBlock_tag, headerSize, 6);
OFFSET_ASSERT(nxSavedataBlock_tag, payloadSize, 8);
OFFSET_ASSERT(nxSavedataBlock_tag, hasFormat, 12);
OFFSET_ASSERT(nxSavedataBlock_tag, edition, 13);
OFFSET_ASSERT(nxSavedataBlock_tag, headerFlags, 14);
OFFSET_ASSERT(nxSavedataBlock_tag, format, 15);
OFFSET_ASSERT(nxSavedataBlock_tag, unk10, 16);
OFFSET_ASSERT(nxSavedataBlock_tag, unk18, 24);
OFFSET_ASSERT(nxSavedataBlock_tag, alignedSize, 32);
OFFSET_ASSERT(nxSavedataBlock_tag, rawSize, 34);
OFFSET_ASSERT(nxSavedataBlock_tag, bodySize, 36);
OFFSET_ASSERT(nxSavedataBlock_tag, bodyRawSize, 40);
OFFSET_ASSERT(nxSavedataBlock_tag, unk2c, 44);
OFFSET_ASSERT(nxSavedataBlock_tag, unk30, 48);
OFFSET_ASSERT(nxSavedataBlock_tag, unk34, 52);
OFFSET_ASSERT(nxSavedataBlock_tag, titleId, 64);
OFFSET_ASSERT(nxSavedataBlock_tag, unk44, 68);
OFFSET_ASSERT(nxSavedataBlock_tag, unk46, 70);
OFFSET_ASSERT(nxSavedataBlock_tag, unk47, 71);
OFFSET_ASSERT(nxSavedataBlock_tag, unk48, 72);
OFFSET_ASSERT(nxSavedataBlock_tag, unk49, 73);
OFFSET_ASSERT(nxSavedataBlock_tag, unk4b, 75);
OFFSET_ASSERT(nxSavedataBlock_tag, unk4c, 76);
OFFSET_ASSERT(nxSavedataBlock_tag, unk4d, 77);
OFFSET_ASSERT(nxSavedataBlock_tag, flagB, 78);
OFFSET_ASSERT(nxSavedataBlock_tag, flagA, 79);
OFFSET_ASSERT(nxSavedataBlock_tag, unk50, 80);
OFFSET_ASSERT(nxSavedataBlock_tag, region, 1344);
OFFSET_ASSERT(nxSavedataBlock_tag, language, 1345);
OFFSET_ASSERT(nxSavedataBlock_tag, unk542, 1346);
OFFSET_ASSERT(nxSavedataBlock_tag, unk7d0, 2000);
OFFSET_ASSERT(nxSavedataBlock_tag, unk7d4, 2004);
OFFSET_ASSERT(nxSavedataBlock_tag, unk7d6, 2006);
OFFSET_ASSERT(nxSavedataBlock_tag, unk7d7, 2007);
OFFSET_ASSERT(nxSavedataBlock_tag, maxSize, 2008);
OFFSET_ASSERT(nxSavedataBlock_tag, tailSize, 2012);
OFFSET_ASSERT(nxSavedataBlock_tag, unk7e0, 2016);

struct saveDataHeaderBodySize_tag
{
    u8 unk0[8];
    s32 bodySize;
    u8 unkc[4];
};
SIZE_ASSERT(saveDataHeaderBodySize_tag, 16);
OFFSET_ASSERT(saveDataHeaderBodySize_tag, unk0, 0);
OFFSET_ASSERT(saveDataHeaderBodySize_tag, bodySize, 8);
OFFSET_ASSERT(saveDataHeaderBodySize_tag, unkc, 12);

struct saveDataHeaderCompressedSize_tag
{
    u8 unk0[2008];
    s32 compressedSize;
    u8 rawSize[4];
};
SIZE_ASSERT(saveDataHeaderCompressedSize_tag, 2016);
OFFSET_ASSERT(saveDataHeaderCompressedSize_tag, unk0, 0);
OFFSET_ASSERT(saveDataHeaderCompressedSize_tag, compressedSize, 2008);
OFFSET_ASSERT(saveDataHeaderCompressedSize_tag, rawSize, 2012);

struct saveDataHeaderCrc_tag
{
    u8 unk0[2000];
    s32 crc;
    u8 unk7d4[4];
};
SIZE_ASSERT(saveDataHeaderCrc_tag, 2008);
OFFSET_ASSERT(saveDataHeaderCrc_tag, unk0, 0);
OFFSET_ASSERT(saveDataHeaderCrc_tag, crc, 2000);
OFFSET_ASSERT(saveDataHeaderCrc_tag, unk7d4, 2004);

struct saveDataHeaderFlags_tag
{
    u8 unk0[28];
    s32 flags;
};
SIZE_ASSERT(saveDataHeaderFlags_tag, 32);
OFFSET_ASSERT(saveDataHeaderFlags_tag, unk0, 0);
OFFSET_ASSERT(saveDataHeaderFlags_tag, flags, 28);

struct saveDataHeaderInit_tag
{
    s64 magic;
    u8 unk8[4];
    u8 formatVersion;
    u8 voiceLanguageId;
    u8 languageId;
    u8 textLanguageId;
};
SIZE_ASSERT(saveDataHeaderInit_tag, 16);
OFFSET_ASSERT(saveDataHeaderInit_tag, magic, 0);
OFFSET_ASSERT(saveDataHeaderInit_tag, unk8, 8);
OFFSET_ASSERT(saveDataHeaderInit_tag, formatVersion, 12);
OFFSET_ASSERT(saveDataHeaderInit_tag, voiceLanguageId, 13);
OFFSET_ASSERT(saveDataHeaderInit_tag, languageId, 14);
OFFSET_ASSERT(saveDataHeaderInit_tag, textLanguageId, 15);

struct saveDataHeaderTimestamp_tag
{
    u8 unk0[16];
    s64 timestamp;
};
SIZE_ASSERT(saveDataHeaderTimestamp_tag, 24);
OFFSET_ASSERT(saveDataHeaderTimestamp_tag, unk0, 0);
OFFSET_ASSERT(saveDataHeaderTimestamp_tag, timestamp, 16);

struct saveDataInfoEdition_tag
{
    u8 unk0[46];
    s16 editionFlags;
};
SIZE_ASSERT(saveDataInfoEdition_tag, 48);
OFFSET_ASSERT(saveDataInfoEdition_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoEdition_tag, editionFlags, 46);

struct saveDataInfoExtraHeader_tag
{
    u8 unk0[34];
    s16 extraHeaderSize;
};
SIZE_ASSERT(saveDataInfoExtraHeader_tag, 36);
OFFSET_ASSERT(saveDataInfoExtraHeader_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoExtraHeader_tag, extraHeaderSize, 34);

struct saveDataInfoFlags_tag
{
    u8 unk0[44];
    s32 flags;
};
SIZE_ASSERT(saveDataInfoFlags_tag, 48);
OFFSET_ASSERT(saveDataInfoFlags_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoFlags_tag, flags, 44);

struct saveDataInfoFormatRead_tag
{
    u8 unk0[47];
    u8 formatType;
};
SIZE_ASSERT(saveDataInfoFormatRead_tag, 48);
OFFSET_ASSERT(saveDataInfoFormatRead_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoFormatRead_tag, formatType, 47);

struct saveDataInfoFormatWrite_tag
{
    u8 unk0[47];
    u8 formatType;
};
SIZE_ASSERT(saveDataInfoFormatWrite_tag, 48);
OFFSET_ASSERT(saveDataInfoFormatWrite_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoFormatWrite_tag, formatType, 47);

struct saveDataInfoHeaderSize_tag
{
    u8 unk0[32];
    s16 headerSize;
};
SIZE_ASSERT(saveDataInfoHeaderSize_tag, 34);
OFFSET_ASSERT(saveDataInfoHeaderSize_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoHeaderSize_tag, headerSize, 32);

struct saveDataInfoLangId_tag
{
    u8 unk0[79];
    u8 langId;
};
SIZE_ASSERT(saveDataInfoLangId_tag, 80);
OFFSET_ASSERT(saveDataInfoLangId_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoLangId_tag, langId, 79);

struct saveDataInfoSlotLangId_tag
{
    u8 unk0[78];
    u8 slotLangId;
    u8 langId[1];
};
SIZE_ASSERT(saveDataInfoSlotLangId_tag, 80);
OFFSET_ASSERT(saveDataInfoSlotLangId_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoSlotLangId_tag, slotLangId, 78);
OFFSET_ASSERT(saveDataInfoSlotLangId_tag, langId, 79);

struct saveDataInfoSummaryByteC_tag
{
    u8 unk0[73];
    u8 summaryByte;
    u8 unk4a[6];
};
SIZE_ASSERT(saveDataInfoSummaryByteC_tag, 80);
OFFSET_ASSERT(saveDataInfoSummaryByteC_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoSummaryByteC_tag, summaryByte, 73);
OFFSET_ASSERT(saveDataInfoSummaryByteC_tag, unk4a, 74);

struct saveDataInfoSummaryByteE_tag
{
    u8 unk0[71];
    u8 summaryByte;
};
SIZE_ASSERT(saveDataInfoSummaryByteE_tag, 72);
OFFSET_ASSERT(saveDataInfoSummaryByteE_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoSummaryByteE_tag, summaryByte, 71);

struct saveDataInfoTimestamp_tag
{
    u8 unk0[8];
    s64 timestamp;
};
SIZE_ASSERT(saveDataInfoTimestamp_tag, 16);
OFFSET_ASSERT(saveDataInfoTimestamp_tag, unk0, 0);
OFFSET_ASSERT(saveDataInfoTimestamp_tag, timestamp, 8);

struct sub_109E25C_ret_t
{
    u8 hasName;
};
SIZE_ASSERT(sub_109E25C_ret_t, 1);
OFFSET_ASSERT(sub_109E25C_ret_t, hasName, 0);

struct sub_109E2F4_ret_t
{
    u8 hasPlace;
};
SIZE_ASSERT(sub_109E2F4_ret_t, 1);
OFFSET_ASSERT(sub_109E2F4_ret_t, hasPlace, 0);

#ifdef __cplusplus
extern "C" {
#endif
void saveDataInitHeader(saveDataHeaderInit_tag *a0);
bool appSaveDataHeaderIsValid(appSaveDataSaveHeader_tag *a0, u64 a1);
s64 nxSaveHeaderVerify(nxSavedataBlock_tag *a0, u64 a1);
s64 appSaveDataHeaderGetDataOffset(nxSavedataBlock_tag *a0);
s64 appSaveSrcGetPayloadSize(saveDataHeaderBodySize_tag *a0);
s64 appSaveDataHeaderGetData(nxSavedataBlock_tag *a0);
s64 appSaveDataInflateEntry(nxSavedataBlock_tag *a0, appDatEntryHeader_tag *a1, u64 a2);
s64 appSaveSrcIsSizeLimited(appSaveSourceFlags_tag *a0);
s64 appSaveSrcGetLimitOffset(saveDataHeaderCompressedSize_tag *a0);
s64 appSaveSrcGetLimitSize(nxSavedataBlock_tag *a0);
s64 appSaveDataHeaderGetBody(nxSavedataBlock_tag *a0);
void saveDataSetHeaderBodySize(nxSavedataBlock_tag *a0, s32 a1);
void saveDataSetHeaderCompressedFlag(saveDataHeaderFlags_tag *a0, char a1);
s64 appSaveDataInflateEntryResize(nxSavedataBlock_tag *a0, s64 *a1);
s64 appSaveDataHeaderGetMagic(u32 *a1);
s64 fldCrowdUnitGetType(fldLocalCrowdUnit_tag *a0);
u64 fldRangeGetEnd(nxSavedataBlock_tag *a0);
s64 appSaveSrcGetTimeField0(nxSavedataBlock_tag *a0);
s64 appSaveSrcGetTimeField1(nxSavedataBlock_tag *a0);
s64 appSaveSrcGetTimeField2(nxSavedataBlock_tag *a0);
s64 appSaveSrcGetTimeField3(nxSavedataBlock_tag *a0);
void saveDataSetHeaderCompressedSize(saveDataHeaderCompressedSize_tag *a0, s32 a1);
void saveDataSetHeaderRawSize(nxSavedataBlock_tag *a0, s32 a1);
void saveDataSetHeaderCrc(saveDataHeaderCrc_tag *a0, s32 a1);
s64 appSaveSrcGetParam(saveDataHeaderCrc_tag *a0);
void saveDataSetHeaderTimestamp(saveDataHeaderTimestamp_tag *a0, s64 a1);
s64 appSaveSrcGetId(saveDataHeaderTimestamp_tag *a0);
s64 saveDataSetHeaderTitle(s64 a1, s64 a1_);
s64 appSaveSrcGetTitle(s64 a1);
s64 saveDataSetHeaderSubtitle(s64 a1, s64 a1_);
s64 appSaveSrcGetSubTitle(s64 a1);
s64 saveDataSetHeaderDetail(s64 a1, s64 a1_);
s64 appSaveSrcGetDescription(s64 a1);
s64 appSaveSrcGetFlagA(appSaveSourceFlagA_tag *a0);
void saveDataSetHeaderLangId(appSaveSourceFlagA_tag *a0, char a1);
s64 appSaveSrcGetFlagB(appSaveSourceFlagB_tag *a0);
void saveDataSetHeaderSlotLangId(appSaveSourceFlagB_tag *a0, char a1);
s64 appSaveDataHeaderSetTitle(s64 a1, s64 a1_);
s64 appSaveDataHeaderGetTitle(s64 a1);
s64 appSaveDataHeaderSetSubtitle(s64 a1, s64 a1_);
s64 appSaveDataHeaderGetSubtitle(s64 a1);
s64 appSaveEntrySetComment(s64 a1, s64 a1_);
s64 appSaveHeaderGetTitle(s64 a1);
s64 appSaveHeaderInitFromLarge(nxSavedataBlock_tag *a1, nxSavedataBlock_tag *a1_);
s64 saveDataInitInfoFromHeader(nxSavedataBlock_tag *a1, nxSavedataBlock_tag *a1_);
s64 appSaveHeaderGetFlagA(appSaveHeaderFlagA_tag *a0);
s64 appSaveHeaderGetFlagB(appSaveHeaderFlagB_tag *a0);
void nxTimeInitTimeStamp(nxSaveTimeStamp_tag *a0);
void appSaveHeaderSetMagic(u32 *a0, s32 a1);
void appSaveHeaderSetId(saveDataInfoTimestamp_tag *a0, s64 a1);
s64 fldHeaderIsValid(s64 a1, s64 a1_);
void appSaveDataHeaderSetEmpty(saveDataInfoTimestamp_tag *a0, char a1);
s64 appSaveDataHeaderIsEmpty(appSaveDataBufferHeader_tag *a0);
void fldHeaderSetDigest(s64 a0, s64 a1, s64 a2);
s64 appSaveDataHeaderGetIvPtr(s64 a1);
s64 appSaveDataHeaderGetIvSize(nxSavedataBlock_tag *a0);
s64 fldHeaderGetMagic(u32 *a1);
void appSaveEntrySetSlotIndex(appSaveDataWriteBuffer_tag *a0, s32 a1);
s64 fldMmtMapPositionGetId(fldMmtMapPosition_tag *a0);
s64 appSaveGetMaxSlotCount(void);
s64 appSaveDataHeaderGetLength(saveDataInfoTimestamp_tag *a0);
void nxSaveHeaderInit(nxSaveHeaderBase_tag *a0);
void appSaveHeaderSetField0(nxSaveHeaderBase_tag *a0, u32 a1);
void appSaveHeaderSetField1(nxSaveHeaderBase_tag *a0, u32 a1);
void appSaveHeaderSetField2(nxSaveHeaderBase_tag *a0, u32 a1);
void appSaveHeaderSetField3(nxSaveHeaderBase_tag *a0, u32 a1);
s64 saveDataGetHeaderSize(saveDataInfoHeaderSize_tag *a0);
s64 appSaveHeaderGetAlignedLimitSize(nxSavedataBlock_tag *a0);
s64 appSaveHeaderGetDataSize(nxSavedataBlock_tag *a0);
s64 saveDataGetTotalSize(nxSavedataBlock_tag *a0);
s64 nxSaveDataVerifyDataHeader(nxSavedataBlock_tag *a0, u64 a1);
s64 fldHeaderGetSize(void);
s64 appSaveDataHeaderGetTotalSize(appSaveDataSizeInfo_tag *a0);
s64 appSaveDataHeaderGetPayloadSize(nxSavedataBlock_tag *a0);
s64 fldEntryGetSize(void);
s64 saveDataComputeHash(nxSavedataBlock_tag *a0, u64 a1);
s64 saveDataGetBodySize(nxSavedataBlock_tag *a0);
s64 appSaveDataInflateChunk(nxSavedataBlock_tag *a0, appDatChunkHeader_tag *a1, u64 a2);
s64 appSaveDataHeaderIsExtended(appSaveDataFlagInfo_tag *a0);
s64 saveDataSetInfoExtraHeaderFlag(saveDataInfoFlags_tag *a0, char a1);
s64 appSaveDataHeaderGetUnpackBuffer(nxSavedataBlock_tag *a0, appSaveDataHeapBuffer_tag *a1);
s64 appSaveDataInflateChunkPair(nxSavedataBlock_tag *a0, void *a1, u64 a2);
s64 appSaveHeaderIsSizeLimited(appSaveDataFlagInfo_tag *a0);
s64 appSaveHeaderGetLimitSize(nxSavedataBlock_tag *a0);
void appSaveHeaderSetSizeLimited(nxSaveHeaderBase_tag *a0, char a1);
s64 appSaveDataInflateChunkResize(nxSavedataBlock_tag *a0, s64 *a1);
s64 appSaveDataHeaderHasFormat(nxSaveHeaderBase_tag *a0);
s64 appSaveHeaderGetField1(nxSaveHeaderBase_tag *a0);
s64 saveDataGetInfoEdition(saveDataInfoEdition_tag *a0);
s64 appSaveDataHeaderGetFormat(nxSaveHeaderBase_tag *a0);
void appSaveHeaderSetHeaderSize(nxSavedataBlock_tag *a0, u64 a1);
void appSaveHeaderSetDataSize(nxSavedataBlock_tag *a0, u64 a1);
s64 saveDataSetInfoExtraHeaderSize(saveDataInfoExtraHeader_tag *a0, u64 a1);
void appSaveHeaderSetLimitSize(nxSavedataBlock_tag *a0, u64 a1);
void appSaveHeaderSetParam(appSaveDataWriteInfo_tag *a0, s32 a1);
s64 appSaveDataHeaderGetVersion(appSaveDataWriteInfo_tag *a0);
s64 saveDataGetBodyPtr(nxSavedataBlock_tag *a0);
s64 saveDataGetBodyConstPtr(nxSavedataBlock_tag *a0);
void appSaveHeaderSetVersion(saveDataInfoFormatWrite_tag *a0, u32 a1);
s64 fldCrowdUnitGetMode(saveDataInfoFormatRead_tag *a0);
void saveDataInitInfoFormat2(s64 a1);
s64 appSaveHeaderInitFromSmall(nxSavedataBlock_tag *a1, nxSavedataBlock_tag *a1_);
s64 saveDataSetInfoDetail(s64 a1, s64 a1_);
s64 saveDataSetInfoLangId(saveDataInfoLangId_tag *a0, char a1);
s64 saveDataSetInfoSlotLangId(saveDataInfoSlotLangId_tag *a0, char a1);
s64 appSaveDataHeaderGetPlayTime(appSaveDataPlayTimeInfo_tag *a0);
s64 saveDataSetInfoPlayTime(appSaveDataPlayTimeInfo_tag *a0, s32 a1);
s64 appSaveDataHeaderGetYear(appSaveDataYearInfo_tag *a0);
s64 appSaveEntrySetPlayTime(appSaveDataYearInfo_tag *a0, s32 a1);
s64 appSaveDataHeaderGetMonth(appSaveDataMonthInfo_tag *a0);
s64 appSaveEntrySetLevel(appSaveDataMonthInfo_tag *a0, s32 a1);
s64 appSaveEntrySetMonth(saveDataInfoSummaryByteE_tag *a0, s32 a1);
s64 appSaveDataHeaderGetDifficulty(appSaveDataDifficultyInfo_tag *a0);
s64 appSaveEntrySetDifficulty(appSaveDataDifficultyInfo_tag *a0, s32 a1);
s64 appSaveEntrySetDay(saveDataInfoSummaryByteC_tag *a0, s32 a1);
s64 appSaveDataHeaderGetPartyCount(appSaveDataPartyInfo_tag *a0);
s64 appSaveEntrySetWeather(appSaveDataPartyInfo_tag *a0, s32 a1);
s64 appSaveDataHeaderGetClearFlag(appSaveDataClearInfo_tag *a0);
s64 appSaveEntrySetPlace(appSaveDataClearInfo_tag *a0, s32 a1);
s64 appSaveDataHeaderGetNewGameFlag(appSaveDataNewGameInfo_tag *a0);
s64 appSaveEntrySetStatus(appSaveDataNewGameInfo_tag *a0, s32 a1);
s64 appSaveDataHeaderGetLanguage(saveDataInfoSlotLangId_tag *a0);
s64 appSaveDataHeaderGetRegion(saveDataInfoLangId_tag *a0);
s64 appSaveEntrySetName(s64 a1, s64 a1_);
sub_109E25C_ret_t *appSaveDataHeaderGetNameText(s64 a1);
s64 appSaveEntrySetTitle(s64 a1, s64 a1_);
sub_109E2F4_ret_t *appSaveDataHeaderGetPlaceText(s64 a1);
s64 appSaveDataHeaderGetStampText(s64 a1);
s64 saveDataInitInfoFromOldInfo(s64 a1, s64 a1_);
s64 saveDataInitInfoFormat1(s64 a1, s64 a1_);
void appSaveEntryInit(s64 a1);
s64 saveDataInitInfoFormat2Empty(s64 a1, s64 a1_);
s64 saveDataBuildHeaderFromInfo(nxSavedataBlock_tag *a0, s64 a1);
void fldObjectDestroy(appSaveDataFile_tag *a0);
#ifdef __cplusplus
}
#endif
