#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct appDatChunkHeader_tag
{
    u8 unk0[32]; ///< 0x0
    u16 chunkSize; ///< 0x20
    u16 alignedDataSize; ///< 0x22
    u32 rawDataSize; ///< 0x24
    u8 unk28[4]; ///< 0x28
    s32 flags; ///< 0x2C
    u8 unk30[16]; ///< 0x30
} appDatChunkHeader;
SIZE_ASSERT(appDatChunkHeader, 64);
OFFSET_ASSERT(appDatChunkHeader, unk0, 0);
OFFSET_ASSERT(appDatChunkHeader, chunkSize, 32);
OFFSET_ASSERT(appDatChunkHeader, alignedDataSize, 34);
OFFSET_ASSERT(appDatChunkHeader, rawDataSize, 36);
OFFSET_ASSERT(appDatChunkHeader, unk28, 40);
OFFSET_ASSERT(appDatChunkHeader, flags, 44);
OFFSET_ASSERT(appDatChunkHeader, unk30, 48);

/// Size 0x20.
typedef struct appDatEntryHeader_tag
{
    u8 unk0[6]; ///< 0x0
    s16 headerSize; ///< 0x6
    s32 dataSize; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 flags; ///< 0x1C
} appDatEntryHeader;
SIZE_ASSERT(appDatEntryHeader, 32);
OFFSET_ASSERT(appDatEntryHeader, unk0, 0);
OFFSET_ASSERT(appDatEntryHeader, headerSize, 6);
OFFSET_ASSERT(appDatEntryHeader, dataSize, 8);
OFFSET_ASSERT(appDatEntryHeader, unkc, 12);
OFFSET_ASSERT(appDatEntryHeader, flags, 28);

/// Size 0x10.
typedef struct appSaveDataBufferHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 lengthAndEmptyFlag; ///< 0x8
} appSaveDataBufferHeader;
SIZE_ASSERT(appSaveDataBufferHeader, 16);
OFFSET_ASSERT(appSaveDataBufferHeader, unk0, 0);
OFFSET_ASSERT(appSaveDataBufferHeader, lengthAndEmptyFlag, 8);

/// Size 0x50.
typedef struct appSaveDataClearInfo_tag
{
    u8 unk0[76]; ///< 0x0
    u8 clearFlag; ///< 0x4C
    u8 unk4d[3]; ///< 0x4D
} appSaveDataClearInfo;
SIZE_ASSERT(appSaveDataClearInfo, 80);
OFFSET_ASSERT(appSaveDataClearInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataClearInfo, clearFlag, 76);
OFFSET_ASSERT(appSaveDataClearInfo, unk4d, 77);

/// Size 0x50.
typedef struct appSaveDataDifficultyInfo_tag
{
    u8 unk0[72]; ///< 0x0
    u8 difficulty; ///< 0x48
    u8 unk49[7]; ///< 0x49
} appSaveDataDifficultyInfo;
SIZE_ASSERT(appSaveDataDifficultyInfo, 80);
OFFSET_ASSERT(appSaveDataDifficultyInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataDifficultyInfo, difficulty, 72);
OFFSET_ASSERT(appSaveDataDifficultyInfo, unk49, 73);

/// Size 0x8.
typedef struct appSaveDataFile_tag
{
    fldSavedataFileHeader *pHeader; ///< 0x0
} appSaveDataFile;
SIZE_ASSERT(appSaveDataFile, 8);
OFFSET_ASSERT(appSaveDataFile, pHeader, 0);

/// Size 0x30.
typedef struct appSaveDataFlagInfo_tag
{
    u8 unk0[44]; ///< 0x0
    u8 flags; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
} appSaveDataFlagInfo;
SIZE_ASSERT(appSaveDataFlagInfo, 48);
OFFSET_ASSERT(appSaveDataFlagInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataFlagInfo, flags, 44);
OFFSET_ASSERT(appSaveDataFlagInfo, unk2d, 45);

/// Size 0x10.
typedef struct appSaveDataHeapBuffer_tag
{
    void *pData; ///< 0x0
    s64 size; ///< 0x8
} appSaveDataHeapBuffer;
SIZE_ASSERT(appSaveDataHeapBuffer, 16);
OFFSET_ASSERT(appSaveDataHeapBuffer, pData, 0);
OFFSET_ASSERT(appSaveDataHeapBuffer, size, 8);

/// Size 0x48.
typedef struct appSaveDataMonthInfo_tag
{
    u8 unk0[70]; ///< 0x0
    u8 month; ///< 0x46
    u8 unk47[1]; ///< 0x47
} appSaveDataMonthInfo;
SIZE_ASSERT(appSaveDataMonthInfo, 72);
OFFSET_ASSERT(appSaveDataMonthInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataMonthInfo, month, 70);
OFFSET_ASSERT(appSaveDataMonthInfo, unk47, 71);

/// Size 0x50.
typedef struct appSaveDataNewGameInfo_tag
{
    u8 unk0[77]; ///< 0x0
    u8 newGameFlag; ///< 0x4D
    u8 unk4e[2]; ///< 0x4E
} appSaveDataNewGameInfo;
SIZE_ASSERT(appSaveDataNewGameInfo, 80);
OFFSET_ASSERT(appSaveDataNewGameInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataNewGameInfo, newGameFlag, 77);
OFFSET_ASSERT(appSaveDataNewGameInfo, unk4e, 78);

/// Size 0x50.
typedef struct appSaveDataPartyInfo_tag
{
    u8 unk0[75]; ///< 0x0
    u8 partyCount; ///< 0x4B
    u8 unk4c[4]; ///< 0x4C
} appSaveDataPartyInfo;
SIZE_ASSERT(appSaveDataPartyInfo, 80);
OFFSET_ASSERT(appSaveDataPartyInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataPartyInfo, partyCount, 75);
OFFSET_ASSERT(appSaveDataPartyInfo, unk4c, 76);

/// Size 0x48.
typedef struct appSaveDataPlayTimeInfo_tag
{
    u8 unk0[64]; ///< 0x0
    s32 playTime; ///< 0x40
    u8 unk44[4]; ///< 0x44
} appSaveDataPlayTimeInfo;
SIZE_ASSERT(appSaveDataPlayTimeInfo, 72);
OFFSET_ASSERT(appSaveDataPlayTimeInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataPlayTimeInfo, playTime, 64);
OFFSET_ASSERT(appSaveDataPlayTimeInfo, unk44, 68);

/// Size 0x8.
typedef struct appSaveDataSaveHeader_tag
{
    s32 magic; ///< 0x0
    u8 isDirty; ///< 0x4
    u8 saveVersion; ///< 0x5
    u8 unk6[2]; ///< 0x6
} appSaveDataSaveHeader;
SIZE_ASSERT(appSaveDataSaveHeader, 8);
OFFSET_ASSERT(appSaveDataSaveHeader, magic, 0);
OFFSET_ASSERT(appSaveDataSaveHeader, isDirty, 4);
OFFSET_ASSERT(appSaveDataSaveHeader, saveVersion, 5);
OFFSET_ASSERT(appSaveDataSaveHeader, unk6, 6);

/// Size 0x2E.
typedef struct appSaveDataSizeInfo_tag
{
    u8 unk0[32]; ///< 0x0
    s16 rawSize; ///< 0x20
    s16 alignedSizeBase; ///< 0x22
    u8 unk24[8]; ///< 0x24
    u8 flags; ///< 0x2C
    u8 pad_2d[1]; ///< 0x2D
} appSaveDataSizeInfo;
SIZE_ASSERT(appSaveDataSizeInfo, 46);
OFFSET_ASSERT(appSaveDataSizeInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataSizeInfo, rawSize, 32);
OFFSET_ASSERT(appSaveDataSizeInfo, alignedSizeBase, 34);
OFFSET_ASSERT(appSaveDataSizeInfo, unk24, 36);
OFFSET_ASSERT(appSaveDataSizeInfo, flags, 44);

/// Size 0x8.
typedef struct appSaveDataWriteBuffer_tag
{
    u8 unk0[4]; ///< 0x0
    s32 size; ///< 0x4
} appSaveDataWriteBuffer;
SIZE_ASSERT(appSaveDataWriteBuffer, 8);
OFFSET_ASSERT(appSaveDataWriteBuffer, unk0, 0);
OFFSET_ASSERT(appSaveDataWriteBuffer, size, 4);

/// Size 0x38.
typedef struct appSaveDataWriteInfo_tag
{
    u8 unk0[48]; ///< 0x0
    s32 version; ///< 0x30
    u8 unk34[4]; ///< 0x34
} appSaveDataWriteInfo;
SIZE_ASSERT(appSaveDataWriteInfo, 56);
OFFSET_ASSERT(appSaveDataWriteInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataWriteInfo, version, 48);
OFFSET_ASSERT(appSaveDataWriteInfo, unk34, 52);

/// Size 0x48.
typedef struct appSaveDataYearInfo_tag
{
    u8 unk0[68]; ///< 0x0
    s16 year; ///< 0x44
    u8 unk46[2]; ///< 0x46
} appSaveDataYearInfo;
SIZE_ASSERT(appSaveDataYearInfo, 72);
OFFSET_ASSERT(appSaveDataYearInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataYearInfo, year, 68);
OFFSET_ASSERT(appSaveDataYearInfo, unk46, 70);

/// Size 0x548.
typedef struct appSaveHeaderFlagA_tag
{
    u8 unk0[1344]; ///< 0x0
    u8 isLoaded; ///< 0x540
    u8 unk541[7]; ///< 0x541
} appSaveHeaderFlagA;
SIZE_ASSERT(appSaveHeaderFlagA, 1352);
OFFSET_ASSERT(appSaveHeaderFlagA, unk0, 0);
OFFSET_ASSERT(appSaveHeaderFlagA, isLoaded, 1344);
OFFSET_ASSERT(appSaveHeaderFlagA, unk541, 1345);

/// Size 0x548.
typedef struct appSaveHeaderFlagB_tag
{
    u8 unk0[1345]; ///< 0x0
    u8 isSaved; ///< 0x541
    u8 unk542[6]; ///< 0x542
} appSaveHeaderFlagB;
SIZE_ASSERT(appSaveHeaderFlagB, 1352);
OFFSET_ASSERT(appSaveHeaderFlagB, unk0, 0);
OFFSET_ASSERT(appSaveHeaderFlagB, isSaved, 1345);
OFFSET_ASSERT(appSaveHeaderFlagB, unk542, 1346);

/// Size 0x7D8.
typedef struct appSaveSourceFlagA_tag
{
    u8 unk0[2006]; ///< 0x0
    u8 flag; ///< 0x7D6
    u8 unk7d7[1]; ///< 0x7D7
} appSaveSourceFlagA;
SIZE_ASSERT(appSaveSourceFlagA, 2008);
OFFSET_ASSERT(appSaveSourceFlagA, unk0, 0);
OFFSET_ASSERT(appSaveSourceFlagA, flag, 2006);
OFFSET_ASSERT(appSaveSourceFlagA, unk7d7, 2007);

/// Size 0x7D8.
typedef struct appSaveSourceFlagB_tag
{
    u8 unk0[2007]; ///< 0x0
    u8 flag; ///< 0x7D7
} appSaveSourceFlagB;
SIZE_ASSERT(appSaveSourceFlagB, 2008);
OFFSET_ASSERT(appSaveSourceFlagB, unk0, 0);
OFFSET_ASSERT(appSaveSourceFlagB, flag, 2007);

/// Size 0x20.
typedef struct appSaveSourceFlags_tag
{
    u8 unk0[28]; ///< 0x0
    u8 flags; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
} appSaveSourceFlags;
SIZE_ASSERT(appSaveSourceFlags, 32);
OFFSET_ASSERT(appSaveSourceFlags, unk0, 0);
OFFSET_ASSERT(appSaveSourceFlags, flags, 28);
OFFSET_ASSERT(appSaveSourceFlags, unk1d, 29);

/// Size 0x8.
typedef struct fldLocalCrowdUnit_tag
{
    s8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 visible; ///< 0x4
    u8 unk5[3]; ///< 0x5
} fldLocalCrowdUnit;
SIZE_ASSERT(fldLocalCrowdUnit, 8);
OFFSET_ASSERT(fldLocalCrowdUnit, isActive, 0);
OFFSET_ASSERT(fldLocalCrowdUnit, unk1, 1);
OFFSET_ASSERT(fldLocalCrowdUnit, visible, 4);
OFFSET_ASSERT(fldLocalCrowdUnit, unk5, 5);

/// Size 0x10.
typedef struct fldSavedataFileHeader_tag
{
    u8 unk0[8]; ///< 0x0
    void(*pHandler)(appSaveDataFile *); ///< 0x8
} fldSavedataFileHeader;
SIZE_ASSERT(fldSavedataFileHeader, 16);
OFFSET_ASSERT(fldSavedataFileHeader, unk0, 0);
OFFSET_ASSERT(fldSavedataFileHeader, pHandler, 8);

#ifdef __cplusplus
/// Size 0x8.
class gameRainTexture
{
public:
    virtual ~gameRainTexture();
    virtual s64 vf2(s32 a0, s32 a1, s32 a2, s64 a3) = 0;
    virtual s64 vf3() = 0;
    virtual s64 vf4() = 0;
    gameRainTexture(fldSubArg *a0);
};
SIZE_ASSERT(gameRainTexture, 8);
#endif

/// Size 0x30.
typedef struct nxSaveHeaderBase_tag
{
    u8 unk0[44]; ///< 0x0
    s32 flags; ///< 0x2C
} nxSaveHeaderBase;
SIZE_ASSERT(nxSaveHeaderBase, 48);
OFFSET_ASSERT(nxSaveHeaderBase, unk0, 0);
OFFSET_ASSERT(nxSaveHeaderBase, flags, 44);

/// Size 0x10.
typedef struct nxSaveTimeStamp_tag
{
    s32 magic; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 time; ///< 0x8
} nxSaveTimeStamp;
SIZE_ASSERT(nxSaveTimeStamp, 16);
OFFSET_ASSERT(nxSaveTimeStamp, magic, 0);
OFFSET_ASSERT(nxSaveTimeStamp, unk4, 4);
OFFSET_ASSERT(nxSaveTimeStamp, time, 8);

/// Size 0x800.
typedef struct nxSavedataBlock_tag
{
    s32 unk0; ///< 0x0
    u8 unk4; ///< 0x4
    u8 unk5[1]; ///< 0x5
    s16 headerSize; ///< 0x6
    s32 payloadSize; ///< 0x8
    u8 hasFormat; ///< 0xC
    u8 edition; ///< 0xD
    u8 headerFlags; ///< 0xE
    u8 format; ///< 0xF
    s64 unk10; ///< 0x10
    u8 unk18[4]; ///< 0x18
    u8 stateFlags; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    s16 alignedSize; ///< 0x20
    s16 rawSize; ///< 0x22
    s32 bodySize; ///< 0x24
    s32 bodyRawSize; ///< 0x28
    s8 flags; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
    s32 unk30; ///< 0x30
    u8 unk34[12]; ///< 0x34
    s32 titleId; ///< 0x40
    s16 unk44; ///< 0x44
    u8 unk46; ///< 0x46
    u8 unk47[1]; ///< 0x47
    u8 unk48; ///< 0x48
    u8 unk49[2]; ///< 0x49
    u8 unk4b; ///< 0x4B
    u8 unk4c; ///< 0x4C
    u8 unk4d; ///< 0x4D
    u8 flagB; ///< 0x4E
    u8 flagA; ///< 0x4F
    u8 unk50[1264]; ///< 0x50
    u8 region; ///< 0x540
    u8 language; ///< 0x541
    u8 unk542[654]; ///< 0x542
    s32 unk7d0; ///< 0x7D0
    u8 unk7d4[2]; ///< 0x7D4
    u8 unk7d6; ///< 0x7D6
    u8 unk7d7; ///< 0x7D7
    s32 maxSize; ///< 0x7D8
    s32 tailSize; ///< 0x7DC
    u8 unk7e0[16]; ///< 0x7E0
    u8 digest[16]; ///< 0x7F0
} nxSavedataBlock;
SIZE_ASSERT(nxSavedataBlock, 2048);
OFFSET_ASSERT(nxSavedataBlock, unk0, 0);
OFFSET_ASSERT(nxSavedataBlock, unk4, 4);
OFFSET_ASSERT(nxSavedataBlock, unk5, 5);
OFFSET_ASSERT(nxSavedataBlock, headerSize, 6);
OFFSET_ASSERT(nxSavedataBlock, payloadSize, 8);
OFFSET_ASSERT(nxSavedataBlock, hasFormat, 12);
OFFSET_ASSERT(nxSavedataBlock, edition, 13);
OFFSET_ASSERT(nxSavedataBlock, headerFlags, 14);
OFFSET_ASSERT(nxSavedataBlock, format, 15);
OFFSET_ASSERT(nxSavedataBlock, unk10, 16);
OFFSET_ASSERT(nxSavedataBlock, unk18, 24);
OFFSET_ASSERT(nxSavedataBlock, stateFlags, 28);
OFFSET_ASSERT(nxSavedataBlock, unk1d, 29);
OFFSET_ASSERT(nxSavedataBlock, alignedSize, 32);
OFFSET_ASSERT(nxSavedataBlock, rawSize, 34);
OFFSET_ASSERT(nxSavedataBlock, bodySize, 36);
OFFSET_ASSERT(nxSavedataBlock, bodyRawSize, 40);
OFFSET_ASSERT(nxSavedataBlock, flags, 44);
OFFSET_ASSERT(nxSavedataBlock, unk2d, 45);
OFFSET_ASSERT(nxSavedataBlock, unk30, 48);
OFFSET_ASSERT(nxSavedataBlock, unk34, 52);
OFFSET_ASSERT(nxSavedataBlock, titleId, 64);
OFFSET_ASSERT(nxSavedataBlock, unk44, 68);
OFFSET_ASSERT(nxSavedataBlock, unk46, 70);
OFFSET_ASSERT(nxSavedataBlock, unk47, 71);
OFFSET_ASSERT(nxSavedataBlock, unk48, 72);
OFFSET_ASSERT(nxSavedataBlock, unk49, 73);
OFFSET_ASSERT(nxSavedataBlock, unk4b, 75);
OFFSET_ASSERT(nxSavedataBlock, unk4c, 76);
OFFSET_ASSERT(nxSavedataBlock, unk4d, 77);
OFFSET_ASSERT(nxSavedataBlock, flagB, 78);
OFFSET_ASSERT(nxSavedataBlock, flagA, 79);
OFFSET_ASSERT(nxSavedataBlock, unk50, 80);
OFFSET_ASSERT(nxSavedataBlock, region, 1344);
OFFSET_ASSERT(nxSavedataBlock, language, 1345);
OFFSET_ASSERT(nxSavedataBlock, unk542, 1346);
OFFSET_ASSERT(nxSavedataBlock, unk7d0, 2000);
OFFSET_ASSERT(nxSavedataBlock, unk7d4, 2004);
OFFSET_ASSERT(nxSavedataBlock, unk7d6, 2006);
OFFSET_ASSERT(nxSavedataBlock, unk7d7, 2007);
OFFSET_ASSERT(nxSavedataBlock, maxSize, 2008);
OFFSET_ASSERT(nxSavedataBlock, tailSize, 2012);
OFFSET_ASSERT(nxSavedataBlock, unk7e0, 2016);
OFFSET_ASSERT(nxSavedataBlock, digest, 2032);

/// Size 0x10.
typedef struct saveDataHeaderBodySize_tag
{
    u8 unk0[8]; ///< 0x0
    s32 bodySize; ///< 0x8
    u8 unkc[4]; ///< 0xC
} saveDataHeaderBodySize;
SIZE_ASSERT(saveDataHeaderBodySize, 16);
OFFSET_ASSERT(saveDataHeaderBodySize, unk0, 0);
OFFSET_ASSERT(saveDataHeaderBodySize, bodySize, 8);
OFFSET_ASSERT(saveDataHeaderBodySize, unkc, 12);

/// Size 0x7E0.
typedef struct saveDataHeaderCompressedSize_tag
{
    u8 unk0[2008]; ///< 0x0
    s32 compressedSize; ///< 0x7D8
    u8 rawSize[4]; ///< 0x7DC
} saveDataHeaderCompressedSize;
SIZE_ASSERT(saveDataHeaderCompressedSize, 2016);
OFFSET_ASSERT(saveDataHeaderCompressedSize, unk0, 0);
OFFSET_ASSERT(saveDataHeaderCompressedSize, compressedSize, 2008);
OFFSET_ASSERT(saveDataHeaderCompressedSize, rawSize, 2012);

/// Size 0x7D8.
typedef struct saveDataHeaderCrc_tag
{
    u8 unk0[2000]; ///< 0x0
    s32 crc; ///< 0x7D0
    u8 unk7d4[4]; ///< 0x7D4
} saveDataHeaderCrc;
SIZE_ASSERT(saveDataHeaderCrc, 2008);
OFFSET_ASSERT(saveDataHeaderCrc, unk0, 0);
OFFSET_ASSERT(saveDataHeaderCrc, crc, 2000);
OFFSET_ASSERT(saveDataHeaderCrc, unk7d4, 2004);

/// Size 0x20.
typedef struct saveDataHeaderFlags_tag
{
    u8 unk0[28]; ///< 0x0
    s32 flags; ///< 0x1C
} saveDataHeaderFlags;
SIZE_ASSERT(saveDataHeaderFlags, 32);
OFFSET_ASSERT(saveDataHeaderFlags, unk0, 0);
OFFSET_ASSERT(saveDataHeaderFlags, flags, 28);

/// Size 0x10.
typedef struct saveDataHeaderInit_tag
{
    s64 magic; ///< 0x0
    u8 unk8[4]; ///< 0x8
    u8 formatVersion; ///< 0xC
    u8 voiceLanguageId; ///< 0xD
    u8 languageId; ///< 0xE
    u8 textLanguageId; ///< 0xF
} saveDataHeaderInit;
SIZE_ASSERT(saveDataHeaderInit, 16);
OFFSET_ASSERT(saveDataHeaderInit, magic, 0);
OFFSET_ASSERT(saveDataHeaderInit, unk8, 8);
OFFSET_ASSERT(saveDataHeaderInit, formatVersion, 12);
OFFSET_ASSERT(saveDataHeaderInit, voiceLanguageId, 13);
OFFSET_ASSERT(saveDataHeaderInit, languageId, 14);
OFFSET_ASSERT(saveDataHeaderInit, textLanguageId, 15);

/// Size 0x18.
typedef struct saveDataHeaderTimestamp_tag
{
    u8 unk0[16]; ///< 0x0
    s64 timestamp; ///< 0x10
} saveDataHeaderTimestamp;
SIZE_ASSERT(saveDataHeaderTimestamp, 24);
OFFSET_ASSERT(saveDataHeaderTimestamp, unk0, 0);
OFFSET_ASSERT(saveDataHeaderTimestamp, timestamp, 16);

/// Size 0x30.
typedef struct saveDataInfoEdition_tag
{
    u8 unk0[46]; ///< 0x0
    s16 editionFlags; ///< 0x2E
} saveDataInfoEdition;
SIZE_ASSERT(saveDataInfoEdition, 48);
OFFSET_ASSERT(saveDataInfoEdition, unk0, 0);
OFFSET_ASSERT(saveDataInfoEdition, editionFlags, 46);

/// Size 0x24.
typedef struct saveDataInfoExtraHeader_tag
{
    u8 unk0[34]; ///< 0x0
    s16 extraHeaderSize; ///< 0x22
} saveDataInfoExtraHeader;
SIZE_ASSERT(saveDataInfoExtraHeader, 36);
OFFSET_ASSERT(saveDataInfoExtraHeader, unk0, 0);
OFFSET_ASSERT(saveDataInfoExtraHeader, extraHeaderSize, 34);

/// Size 0x30.
typedef struct saveDataInfoFlags_tag
{
    u8 unk0[44]; ///< 0x0
    s32 flags; ///< 0x2C
} saveDataInfoFlags;
SIZE_ASSERT(saveDataInfoFlags, 48);
OFFSET_ASSERT(saveDataInfoFlags, unk0, 0);
OFFSET_ASSERT(saveDataInfoFlags, flags, 44);

/// Size 0x30.
typedef struct saveDataInfoFormatRead_tag
{
    u8 unk0[47]; ///< 0x0
    u8 formatType; ///< 0x2F
} saveDataInfoFormatRead;
SIZE_ASSERT(saveDataInfoFormatRead, 48);
OFFSET_ASSERT(saveDataInfoFormatRead, unk0, 0);
OFFSET_ASSERT(saveDataInfoFormatRead, formatType, 47);

/// Size 0x30.
typedef struct saveDataInfoFormatWrite_tag
{
    u8 unk0[47]; ///< 0x0
    u8 formatType; ///< 0x2F
} saveDataInfoFormatWrite;
SIZE_ASSERT(saveDataInfoFormatWrite, 48);
OFFSET_ASSERT(saveDataInfoFormatWrite, unk0, 0);
OFFSET_ASSERT(saveDataInfoFormatWrite, formatType, 47);

/// Size 0x22.
typedef struct saveDataInfoHeaderSize_tag
{
    u8 unk0[32]; ///< 0x0
    s16 headerSize; ///< 0x20
} saveDataInfoHeaderSize;
SIZE_ASSERT(saveDataInfoHeaderSize, 34);
OFFSET_ASSERT(saveDataInfoHeaderSize, unk0, 0);
OFFSET_ASSERT(saveDataInfoHeaderSize, headerSize, 32);

/// Size 0x50.
typedef struct saveDataInfoLangId_tag
{
    u8 unk0[79]; ///< 0x0
    u8 langId; ///< 0x4F
} saveDataInfoLangId;
SIZE_ASSERT(saveDataInfoLangId, 80);
OFFSET_ASSERT(saveDataInfoLangId, unk0, 0);
OFFSET_ASSERT(saveDataInfoLangId, langId, 79);

/// Size 0x50.
typedef struct saveDataInfoSlotLangId_tag
{
    u8 unk0[78]; ///< 0x0
    u8 slotLangId; ///< 0x4E
    u8 langId[1]; ///< 0x4F
} saveDataInfoSlotLangId;
SIZE_ASSERT(saveDataInfoSlotLangId, 80);
OFFSET_ASSERT(saveDataInfoSlotLangId, unk0, 0);
OFFSET_ASSERT(saveDataInfoSlotLangId, slotLangId, 78);
OFFSET_ASSERT(saveDataInfoSlotLangId, langId, 79);

/// Size 0x50.
typedef struct saveDataInfoSummaryByteC_tag
{
    u8 unk0[73]; ///< 0x0
    u8 summaryByte; ///< 0x49
    u8 unk4a[6]; ///< 0x4A
} saveDataInfoSummaryByteC;
SIZE_ASSERT(saveDataInfoSummaryByteC, 80);
OFFSET_ASSERT(saveDataInfoSummaryByteC, unk0, 0);
OFFSET_ASSERT(saveDataInfoSummaryByteC, summaryByte, 73);
OFFSET_ASSERT(saveDataInfoSummaryByteC, unk4a, 74);

/// Size 0x48.
typedef struct saveDataInfoSummaryByteE_tag
{
    u8 unk0[71]; ///< 0x0
    u8 summaryByte; ///< 0x47
} saveDataInfoSummaryByteE;
SIZE_ASSERT(saveDataInfoSummaryByteE, 72);
OFFSET_ASSERT(saveDataInfoSummaryByteE, unk0, 0);
OFFSET_ASSERT(saveDataInfoSummaryByteE, summaryByte, 71);

/// Size 0x10.
typedef struct saveDataInfoTimestamp_tag
{
    s64 pTimes; ///< 0x0
    s64 timestamp; ///< 0x8
} saveDataInfoTimestamp;
SIZE_ASSERT(saveDataInfoTimestamp, 16);
OFFSET_ASSERT(saveDataInfoTimestamp, pTimes, 0);
OFFSET_ASSERT(saveDataInfoTimestamp, timestamp, 8);

/// Size 0x1.
struct sub_109E25C_ret_t
{
    u8 hasName; ///< 0x0
};
SIZE_ASSERT(sub_109E25C_ret_t, 1);
OFFSET_ASSERT(sub_109E25C_ret_t, hasName, 0);

/// Size 0x1.
struct sub_109E2F4_ret_t
{
    u8 hasPlace; ///< 0x0
};
SIZE_ASSERT(sub_109E2F4_ret_t, 1);
OFFSET_ASSERT(sub_109E2F4_ret_t, hasPlace, 0);

#ifdef __cplusplus
extern "C" {
#endif
void saveDataInitHeader(saveDataHeaderInit *pHeader);
bool appSaveDataHeaderIsValid(appSaveDataSaveHeader *pHeader, u64 size);
s32 nxSaveHeaderVerify(nxSavedataBlock *a0, u64 a1);
s64 appSaveDataHeaderGetDataOffset(nxSavedataBlock *a0);
s64 appSaveSrcGetPayloadSize(saveDataHeaderBodySize *a0);
s64 appSaveDataHeaderGetData(nxSavedataBlock *a0);
s32 appSaveDataInflateEntry(nxSavedataBlock *pBlock, appDatEntryHeader *pEntry, u64 size);
s32 appSaveSrcIsSizeLimited(appSaveSourceFlags *pSource);
s64 appSaveSrcGetLimitOffset(saveDataHeaderCompressedSize *a0);
s64 appSaveSrcGetLimitSize(nxSavedataBlock *a0);
s64 appSaveDataHeaderGetBody(nxSavedataBlock *a0);
void saveDataSetHeaderBodySize(nxSavedataBlock *pBlock, s32 size);
void saveDataSetHeaderCompressedFlag(saveDataHeaderFlags *a0, char a1);
s32 appSaveDataInflateEntryResize(nxSavedataBlock *pBlock, appSaveDataHeapBuffer *pBuffer);
s32 appSaveDataHeaderGetMagic(u32 *pHeader);
s32 fldCrowdUnitGetType(fldLocalCrowdUnit *pUnit);
u64 fldRangeGetEnd(nxSavedataBlock *pBlock);
s32 appSaveSrcGetTimeField0(nxSavedataBlock *pBlock);
s32 appSaveSrcGetTimeField1(nxSavedataBlock *pBlock);
s32 appSaveSrcGetTimeField2(nxSavedataBlock *pBlock);
s32 appSaveSrcGetTimeField3(nxSavedataBlock *pBlock);
void saveDataSetHeaderCompressedSize(saveDataHeaderCompressedSize *pHeader, s32 size);
void saveDataSetHeaderRawSize(nxSavedataBlock *pBlock, s32 size);
void saveDataSetHeaderCrc(saveDataHeaderCrc *pHeader, s32 crc);
s32 appSaveSrcGetParam(saveDataHeaderCrc *pHeader);
void saveDataSetHeaderTimestamp(saveDataHeaderTimestamp *a0, s64 a1);
s64 appSaveSrcGetId(saveDataHeaderTimestamp *a0);
s64 saveDataSetHeaderTitle(s64 a1, s64 a2);
s64 appSaveSrcGetTitle(s64 a1);
s64 saveDataSetHeaderSubtitle(s64 a1, s64 a2);
s64 appSaveSrcGetSubTitle(s64 a1);
s64 saveDataSetHeaderDetail(s64 a1, s64 a2);
s64 appSaveSrcGetDescription(s64 a1);
s32 appSaveSrcGetFlagA(appSaveSourceFlagA *pSrc);
void saveDataSetHeaderLangId(appSaveSourceFlagA *pSrc, char langId);
s32 appSaveSrcGetFlagB(appSaveSourceFlagB *pSrc);
void saveDataSetHeaderSlotLangId(appSaveSourceFlagB *pSrc, char langId);
s64 appSaveDataHeaderSetTitle(s64 a1, s64 a2);
s64 appSaveDataHeaderGetTitle(s64 headerAddr);
s64 appSaveDataHeaderSetSubtitle(s64 a1, s64 a2);
s64 appSaveDataHeaderGetSubtitle(s64 headerAddr);
s64 appSaveEntrySetComment(s64 a1, s64 a2);
s64 appSaveHeaderGetTitle(s64 a1);
s32 appSaveHeaderInitFromLarge(nxSavedataBlock *a1, nxSavedataBlock *a2);
s32 saveDataInitInfoFromHeader(nxSavedataBlock *a1, nxSavedataBlock *a2);
s32 appSaveHeaderGetFlagA(appSaveHeaderFlagA *pHeader);
s32 appSaveHeaderGetFlagB(appSaveHeaderFlagB *pHeader);
void nxTimeInitTimeStamp(nxSaveTimeStamp *a0);
void appSaveHeaderSetMagic(u32 *a0, s32 a1);
void appSaveHeaderSetId(saveDataInfoTimestamp *a0, s64 a1);
s32 fldHeaderIsValid(s64 a1, s64 a2);
void appSaveDataHeaderSetEmpty(saveDataInfoTimestamp *pInfo, bool bEmpty);
bool appSaveDataHeaderIsEmpty(appSaveDataBufferHeader *pHeader);
void fldHeaderSetDigest(s64 a0, s64 a1, s64 a2);
s64 appSaveDataHeaderGetIvPtr(s64 a1);
s64 appSaveDataHeaderGetIvSize(nxSavedataBlock *a0);
s32 fldHeaderGetMagic(u32 *pHeader);
void appSaveEntrySetSlotIndex(appSaveDataWriteBuffer *pBuffer, s32 size);
s32 fldMmtMapPositionGetId(fldMmtMapPosition *pPos);
s64 appSaveGetMaxSlotCount(void);
s64 appSaveDataHeaderGetLength(saveDataInfoTimestamp *a0);
void nxSaveHeaderInit(nxSaveHeaderBase *a0);
void appSaveHeaderSetField0(nxSaveHeaderBase *pHeader, u32 value);
void appSaveHeaderSetField1(nxSaveHeaderBase *pHeader, u32 value);
void appSaveHeaderSetField2(nxSaveHeaderBase *pHeader, u32 value);
void appSaveHeaderSetField3(nxSaveHeaderBase *pHeader, u32 value);
s64 saveDataGetHeaderSize(saveDataInfoHeaderSize *a0);
s64 appSaveHeaderGetAlignedLimitSize(nxSavedataBlock *a0);
s64 appSaveHeaderGetDataSize(nxSavedataBlock *a0);
s64 saveDataGetTotalSize(nxSavedataBlock *a0);
s32 nxSaveDataVerifyDataHeader(nxSavedataBlock *a0, u64 a1);
s64 fldHeaderGetSize(void);
s64 appSaveDataHeaderGetTotalSize(appSaveDataSizeInfo *a0);
s64 appSaveDataHeaderGetPayloadSize(nxSavedataBlock *a0);
s64 fldEntryGetSize(void);
s32 saveDataComputeHash(nxSavedataBlock *a0, u64 a1);
s64 saveDataGetBodySize(nxSavedataBlock *a0);
s64 appSaveDataInflateChunk(nxSavedataBlock *a0, appDatChunkHeader *a1, u64 a2);
bool appSaveDataHeaderIsExtended(appSaveDataFlagInfo *pHeader);
s64 saveDataSetInfoExtraHeaderFlag(saveDataInfoFlags *a0, char a1);
s32 appSaveDataHeaderGetUnpackBuffer(nxSavedataBlock *a0, appSaveDataHeapBuffer *a1);
s64 appSaveDataInflateChunkPair(nxSavedataBlock *a0, void *a1, u64 a2);
s32 appSaveHeaderIsSizeLimited(appSaveDataFlagInfo *pInfo);
s64 appSaveHeaderGetLimitSize(nxSavedataBlock *a0);
void appSaveHeaderSetSizeLimited(nxSaveHeaderBase *pHeader, bool bLimited);
s32 appSaveDataInflateChunkResize(nxSavedataBlock *a0, s64 *a1);
s32 appSaveDataHeaderHasFormat(nxSaveHeaderBase *pHeader);
s32 appSaveHeaderGetField1(nxSaveHeaderBase *pHeader);
s32 saveDataGetInfoEdition(saveDataInfoEdition *pInfo);
s32 appSaveDataHeaderGetFormat(nxSaveHeaderBase *pHeader);
void appSaveHeaderSetHeaderSize(nxSavedataBlock *pHeader, u64 size);
void appSaveHeaderSetDataSize(nxSavedataBlock *pHeader, u64 size);
s64 saveDataSetInfoExtraHeaderSize(saveDataInfoExtraHeader *a0, u64 a1);
void appSaveHeaderSetLimitSize(nxSavedataBlock *pHeader, u64 size);
void appSaveHeaderSetParam(appSaveDataWriteInfo *pInfo, s32 version);
s32 appSaveDataHeaderGetVersion(appSaveDataWriteInfo *pInfo);
s64 saveDataGetBodyPtr(nxSavedataBlock *a0);
s64 saveDataGetBodyConstPtr(nxSavedataBlock *a0);
void appSaveHeaderSetVersion(saveDataInfoFormatWrite *pInfo, u32 version);
s32 fldCrowdUnitGetMode(saveDataInfoFormatRead *pInfo);
void saveDataInitInfoFormat2(s64 a1);
s32 appSaveHeaderInitFromSmall(nxSavedataBlock *a1, nxSavedataBlock *a2);
s64 saveDataSetInfoDetail(s64 a1, s64 a2);
s64 saveDataSetInfoLangId(saveDataInfoLangId *a0, char a1);
s64 saveDataSetInfoSlotLangId(saveDataInfoSlotLangId *a0, char a1);
s32 appSaveDataHeaderGetPlayTime(appSaveDataPlayTimeInfo *pInfo);
s64 saveDataSetInfoPlayTime(appSaveDataPlayTimeInfo *a0, s32 a1);
s32 appSaveDataHeaderGetYear(appSaveDataYearInfo *pInfo);
s64 appSaveEntrySetPlayTime(appSaveDataYearInfo *a0, s32 a1);
s32 appSaveDataHeaderGetMonth(appSaveDataMonthInfo *pInfo);
s64 appSaveEntrySetLevel(appSaveDataMonthInfo *pSaveDataMonthInfo, s32 value);
s64 appSaveEntrySetMonth(saveDataInfoSummaryByteE *pSaveDataInfoSummaryByteE, s32 value);
s32 appSaveDataHeaderGetDifficulty(appSaveDataDifficultyInfo *pInfo);
s64 appSaveEntrySetDifficulty(appSaveDataDifficultyInfo *a0, s32 a1);
s64 appSaveEntrySetDay(saveDataInfoSummaryByteC *pSaveDataInfoSummaryByteC, s32 value);
s32 appSaveDataHeaderGetPartyCount(appSaveDataPartyInfo *pPartyInfo);
s64 appSaveEntrySetWeather(appSaveDataPartyInfo *pSaveDataPartyInfo, s32 value);
s32 appSaveDataHeaderGetClearFlag(appSaveDataClearInfo *pClearInfo);
s64 appSaveEntrySetPlace(appSaveDataClearInfo *pSaveDataClearInfo, s32 value);
s32 appSaveDataHeaderGetNewGameFlag(appSaveDataNewGameInfo *pNewGameInfo);
s64 appSaveEntrySetStatus(appSaveDataNewGameInfo *pSaveDataNewGameInfo, s32 value);
s32 appSaveDataHeaderGetLanguage(saveDataInfoSlotLangId *pInfo);
s32 appSaveDataHeaderGetRegion(saveDataInfoLangId *pInfo);
s64 appSaveEntrySetName(s64 a1, s64 a2);
sub_109E25C_ret_t *appSaveDataHeaderGetNameText(s64 a1);
s64 appSaveEntrySetTitle(s64 a1, s64 a2);
sub_109E2F4_ret_t *appSaveDataHeaderGetPlaceText(s64 a1);
s64 appSaveDataHeaderGetStampText(s64 a1);
s32 saveDataInitInfoFromOldInfo(s64 a1, s64 a2);
s32 saveDataInitInfoFormat1(s64 a1, s64 a2);
void appSaveEntryInit(s64 a1);
s32 saveDataInitInfoFormat2Empty(s64 a1, s64 a2);
s32 saveDataBuildHeaderFromInfo(nxSavedataBlock *a0, s64 a1);
void fldObjectDestroy(appSaveDataFile *pFile);
#ifdef __cplusplus
}
#endif
