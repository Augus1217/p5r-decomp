#pragma once

#include "types.h"
#include "forward.h"

struct fldOptionDefaults_tag
{
    s16 optWord;
    u8 flags;
    u8 pad_3[1];
    s32 level;
    u8 bits;
    u8 pad_9[3];
    s32 slot;
    u8 mode;
    u8 unkd[3];
    s32 setting;
    u8 unk14[8];
    s64 count;
    s32 rate;
    u8 pad_2c[4];
    s64 unk28;
};
SIZE_ASSERT(fldOptionDefaults_tag, 56);
OFFSET_ASSERT(fldOptionDefaults_tag, optWord, 0);
OFFSET_ASSERT(fldOptionDefaults_tag, flags, 2);
OFFSET_ASSERT(fldOptionDefaults_tag, level, 4);
OFFSET_ASSERT(fldOptionDefaults_tag, bits, 8);
OFFSET_ASSERT(fldOptionDefaults_tag, slot, 12);
OFFSET_ASSERT(fldOptionDefaults_tag, mode, 16);
OFFSET_ASSERT(fldOptionDefaults_tag, unkd, 17);
OFFSET_ASSERT(fldOptionDefaults_tag, setting, 20);
OFFSET_ASSERT(fldOptionDefaults_tag, unk14, 24);
OFFSET_ASSERT(fldOptionDefaults_tag, count, 32);
OFFSET_ASSERT(fldOptionDefaults_tag, rate, 40);
OFFSET_ASSERT(fldOptionDefaults_tag, unk28, 48);

struct fldOptionLanguage_tag
{
    u8 unk0[20];
    s16 langId;
    u8 unk16[18];
    s64 setting;
};
SIZE_ASSERT(fldOptionLanguage_tag, 48);
OFFSET_ASSERT(fldOptionLanguage_tag, unk0, 0);
OFFSET_ASSERT(fldOptionLanguage_tag, langId, 20);
OFFSET_ASSERT(fldOptionLanguage_tag, unk16, 22);
OFFSET_ASSERT(fldOptionLanguage_tag, setting, 40);

struct gameDeviceBuffer_tag
{
    u8 unk0[16];
    s16 version;
    s16 flags;
    s32 size;
    s32 count;
    s32 offset;
    s32 entryNum;
    s32 dataSize;
    s32 crc;
    s32 unitNum;
};
SIZE_ASSERT(gameDeviceBuffer_tag, 48);
OFFSET_ASSERT(gameDeviceBuffer_tag, unk0, 0);
OFFSET_ASSERT(gameDeviceBuffer_tag, version, 16);
OFFSET_ASSERT(gameDeviceBuffer_tag, flags, 18);
OFFSET_ASSERT(gameDeviceBuffer_tag, size, 20);
OFFSET_ASSERT(gameDeviceBuffer_tag, count, 24);
OFFSET_ASSERT(gameDeviceBuffer_tag, offset, 28);
OFFSET_ASSERT(gameDeviceBuffer_tag, entryNum, 32);
OFFSET_ASSERT(gameDeviceBuffer_tag, dataSize, 36);
OFFSET_ASSERT(gameDeviceBuffer_tag, crc, 40);
OFFSET_ASSERT(gameDeviceBuffer_tag, unitNum, 44);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldOptionInitDefaults(fldOptionDefaults_tag *a0);
s64 fldOptionInitLanguage(fldOptionLanguage_tag *a0);
void fldOptionSwapEndian(gameDeviceBuffer_tag *a0);
s64 fldOptionReset(void);
void fldOptionSetDefaultFlags(void);
void fldProcOptionSetGameWordFlag(s32 a0);
void fldProcOptionClearDirty(void);
s64 fldOptionGetFeatureFlag(s64 a1);
void fldOptionSetFeatureFlag(s64 a0, char a1);
s64 fldOptionGetCalendarFlag(s64 a1);
void fldOptionSetCalendarFlag(s64 a0, char a1);
s64 fldOptionGetOrnamentUnlockFlag(s64 a1);
s64 fldProcOptionSetTitleKeysFlag(s64 a1, s64 a1_);
s64 fldOptionGetOrnamentSeenFlag(s64 a1);
void fldOptionSetOrnamentSeenFlag(s64 a0, char a1);
s64 fldProcOptionGetTitleKeysFlag(s64 a1);
void fldOptionSetFlagExt(s64 a0, char a1);
s64 fldOptionGetDirty(void);
s64 fldProcOptionGetFlag(s64 a1);
void fldOptionSetFlag(s64 a0, char a1);
s64 fldOptionGetFlagBit1(void);
void fldOptionSetFlagBit1(s64 a0);
s64 cmpCheckProcOptionFlagBit2(void);
void fldOptionSetFlagBit2(s64 a0);
#ifdef __cplusplus
}
#endif
