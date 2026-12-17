#pragma once

#include "types.h"
#include "forward.h"

struct appPakSlotRank_tag
{
    u8 unk0[4];
    s32 value;
};
SIZE_ASSERT(appPakSlotRank_tag, 8);
OFFSET_ASSERT(appPakSlotRank_tag, unk0, 0);
OFFSET_ASSERT(appPakSlotRank_tag, value, 4);

struct resrcSoundMotionSeData_tag
{
    u8 sndMotionSeBody[32];
    s64 sndRefCount;
    s64 sndData;
    s64 sndAllocData;
};
SIZE_ASSERT(resrcSoundMotionSeData_tag, 56);
OFFSET_ASSERT(resrcSoundMotionSeData_tag, sndMotionSeBody, 0);
OFFSET_ASSERT(resrcSoundMotionSeData_tag, sndRefCount, 32);
OFFSET_ASSERT(resrcSoundMotionSeData_tag, sndData, 40);
OFFSET_ASSERT(resrcSoundMotionSeData_tag, sndAllocData, 48);

struct sndMotionSeObject_tag
{
    u8 sndMotionSeBody[56];
    s64 sndFile;
};
SIZE_ASSERT(sndMotionSeObject_tag, 64);
OFFSET_ASSERT(sndMotionSeObject_tag, sndMotionSeBody, 0);
OFFSET_ASSERT(sndMotionSeObject_tag, sndFile, 56);

struct soundManagerResrcUpdateParam_tag
{
    u8 unk0[8];
    s32 value;
    u8 unkc[4];
};
SIZE_ASSERT(soundManagerResrcUpdateParam_tag, 16);
OFFSET_ASSERT(soundManagerResrcUpdateParam_tag, unk0, 0);
OFFSET_ASSERT(soundManagerResrcUpdateParam_tag, value, 8);
OFFSET_ASSERT(soundManagerResrcUpdateParam_tag, unkc, 12);

struct soundResrcPlayerParam_tag
{
    u8 soundAppPlayerIds[4];
    s32 soundAppPlayerId2;
    s32 soundAppGroupId;
    s32 soundAppGroupId2;
    s32 animCount;
    s32 lastAnimId;
    s32 lastTime;
    u8 unk1c[12];
    s64 animTimings;
    s64 playedFlags;
};
SIZE_ASSERT(soundResrcPlayerParam_tag, 56);
OFFSET_ASSERT(soundResrcPlayerParam_tag, soundAppPlayerIds, 0);
OFFSET_ASSERT(soundResrcPlayerParam_tag, soundAppPlayerId2, 4);
OFFSET_ASSERT(soundResrcPlayerParam_tag, soundAppGroupId, 8);
OFFSET_ASSERT(soundResrcPlayerParam_tag, soundAppGroupId2, 12);
OFFSET_ASSERT(soundResrcPlayerParam_tag, animCount, 16);
OFFSET_ASSERT(soundResrcPlayerParam_tag, lastAnimId, 20);
OFFSET_ASSERT(soundResrcPlayerParam_tag, lastTime, 24);
OFFSET_ASSERT(soundResrcPlayerParam_tag, unk1c, 28);
OFFSET_ASSERT(soundResrcPlayerParam_tag, animTimings, 40);
OFFSET_ASSERT(soundResrcPlayerParam_tag, playedFlags, 48);

struct soundResrcUpdateParam_tag
{
    u8 unk0[12];
    s32 value;
};
SIZE_ASSERT(soundResrcUpdateParam_tag, 16);
OFFSET_ASSERT(soundResrcUpdateParam_tag, unk0, 0);
OFFSET_ASSERT(soundResrcUpdateParam_tag, value, 12);

#ifdef __cplusplus
extern "C" {
#endif
sndMotionSeObject_tag *sndMotionSeCreate(char *pFilename);
char sndMotionSeFileLoadCompleted(sndMotionSeObject_tag *a0);
void sndMotionSeLoad(sndMotionSeObject_tag *pSe);
sndMotionSeObject_tag *sndMotionSeClone(sndMotionSeObject_tag *pSrc);
void sndMotionSeUpdate(soundResrcPlayerParam_tag *a0, gfdAnimController_tag *a1, u32 a2);
void sndMotionSeRelease(resrcSoundMotionSeData_tag *a0);
void soundEABD70(soundManagerResrcUpdateParam_tag *a0, s32 a1);
void soundEABD80(soundResrcUpdateParam_tag *a0, s32 a1);
void soundEABD90(u32 *a0, s32 a1);
void appResrcArgSetValue(appPakSlotRank_tag *a0, s32 a1);
#ifdef __cplusplus
}
#endif
