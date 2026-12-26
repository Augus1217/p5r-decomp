#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appSoundBgEnvFile_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} appSoundBgEnvFile;
SIZE_ASSERT(appSoundBgEnvFile, 24);
OFFSET_ASSERT(appSoundBgEnvFile, unk0, 0);
OFFSET_ASSERT(appSoundBgEnvFile, unk8, 8);
OFFSET_ASSERT(appSoundBgEnvFile, unk10, 16);

/// Size 0x50.
typedef struct resrcSoundEnvSheetData_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pPointSheet; ///< 0x40
    s64 pLineSheet; ///< 0x48
} resrcSoundEnvSheetData;
SIZE_ASSERT(resrcSoundEnvSheetData, 80);
OFFSET_ASSERT(resrcSoundEnvSheetData, unk0, 0);
OFFSET_ASSERT(resrcSoundEnvSheetData, pPointSheet, 64);
OFFSET_ASSERT(resrcSoundEnvSheetData, pLineSheet, 72);

/// Size 0x40.
typedef struct resrcSoundSrcData_tag
{
    u8 unk0[6]; ///< 0x0
    u8 kind; ///< 0x6
    u8 isLine; ///< 0x7
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    u8 unk14[28]; ///< 0x14
    s16 flag; ///< 0x30
    u8 unk32[2]; ///< 0x32
    f32 distNear; ///< 0x34
    f32 distFar; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} resrcSoundSrcData;
SIZE_ASSERT(resrcSoundSrcData, 64);
OFFSET_ASSERT(resrcSoundSrcData, unk0, 0);
OFFSET_ASSERT(resrcSoundSrcData, kind, 6);
OFFSET_ASSERT(resrcSoundSrcData, isLine, 7);
OFFSET_ASSERT(resrcSoundSrcData, posX, 8);
OFFSET_ASSERT(resrcSoundSrcData, posY, 12);
OFFSET_ASSERT(resrcSoundSrcData, posZ, 16);
OFFSET_ASSERT(resrcSoundSrcData, unk14, 20);
OFFSET_ASSERT(resrcSoundSrcData, flag, 48);
OFFSET_ASSERT(resrcSoundSrcData, unk32, 50);
OFFSET_ASSERT(resrcSoundSrcData, distNear, 52);
OFFSET_ASSERT(resrcSoundSrcData, distFar, 56);
OFFSET_ASSERT(resrcSoundSrcData, unk3c, 60);

#ifdef __cplusplus
extern "C" {
#endif
s32 resrcSoundSheetAddSource(resrcSoundEnvSheetData *a0, resrcSoundSrcData *a1, appResrcUnit *a2);
s32 appResrcRefreshHold(appResrcUnit *pRes, appResrcUnit *pSource);
void appResrcSoundPlay(appResrcUnit *a0);
void fldSetCameraAisac(void *enable, f32 value);
s64 resrcSoundBgEnvRead(void);
s32 resrcSoundBgEnvSync(void);
extern appSoundBgEnvFile resrcSoundBgEnvFileName HIDDEN;
extern s32 resrcSoundBgEnvCount HIDDEN;
extern void *resrcSoundBgEnvTable HIDDEN;
extern appStorageDevice_s *resrcSoundBgEnvPak HIDDEN;
#ifdef __cplusplus
}
#endif
