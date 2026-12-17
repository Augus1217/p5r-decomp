#pragma once

#include "types.h"
#include "forward.h"

struct resrcSoundEnvSheetData_tag
{
    u8 unk0[64];
    s64 pPointSheet;
    s64 pLineSheet;
};
SIZE_ASSERT(resrcSoundEnvSheetData_tag, 80);
OFFSET_ASSERT(resrcSoundEnvSheetData_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundEnvSheetData_tag, pPointSheet, 64);
OFFSET_ASSERT(resrcSoundEnvSheetData_tag, pLineSheet, 72);

struct resrcSoundSrcData_tag
{
    u8 unk0[6];
    u8 kind;
    u8 isLine;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk14[28];
    s16 flag;
    u8 unk32[2];
    f32 distNear;
    f32 distFar;
    u8 unk3c[4];
};
SIZE_ASSERT(resrcSoundSrcData_tag, 64);
OFFSET_ASSERT(resrcSoundSrcData_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundSrcData_tag, kind, 6);
OFFSET_ASSERT(resrcSoundSrcData_tag, isLine, 7);
OFFSET_ASSERT(resrcSoundSrcData_tag, posX, 8);
OFFSET_ASSERT(resrcSoundSrcData_tag, posY, 12);
OFFSET_ASSERT(resrcSoundSrcData_tag, posZ, 16);
OFFSET_ASSERT(resrcSoundSrcData_tag, unk14, 20);
OFFSET_ASSERT(resrcSoundSrcData_tag, flag, 48);
OFFSET_ASSERT(resrcSoundSrcData_tag, unk32, 50);
OFFSET_ASSERT(resrcSoundSrcData_tag, distNear, 52);
OFFSET_ASSERT(resrcSoundSrcData_tag, distFar, 56);
OFFSET_ASSERT(resrcSoundSrcData_tag, unk3c, 60);

#ifdef __cplusplus
extern "C" {
#endif
s64 resrcSoundSheetAddSource(resrcSoundEnvSheetData_tag *a0, resrcSoundSrcData_tag *a1, appResrcUnit_tag *a2);
s64 appResrcRefreshHold(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
void appResrcSoundPlay(appResrcUnit_tag *a0);
s64 resrcSoundBgEnvRead(void);
s64 resrcSoundBgEnvSync(void);
#ifdef __cplusplus
}
#endif
