#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldNodeAllocOps_tag
{
    void *unk0; ///< 0x0
    void *unk8; ///< 0x8
    void *(*pAllocNode)(void *); ///< 0x10
} fldNodeAllocOps;
SIZE_ASSERT(fldNodeAllocOps, 24);
OFFSET_ASSERT(fldNodeAllocOps, unk0, 0);
OFFSET_ASSERT(fldNodeAllocOps, unk8, 8);
OFFSET_ASSERT(fldNodeAllocOps, pAllocNode, 16);

/// Size 0x50.
typedef struct resrcSoundHoldPlayRes_tag
{
    u8 unk0[72]; ///< 0x0
    resrcSoundSlotCue *pSound; ///< 0x48
} resrcSoundHoldPlayRes;
SIZE_ASSERT(resrcSoundHoldPlayRes, 80);
OFFSET_ASSERT(resrcSoundHoldPlayRes, unk0, 0);
OFFSET_ASSERT(resrcSoundHoldPlayRes, pSound, 72);

/// Size 0x16F0.
typedef struct resrcSoundHoldPlay_tag
{
    s64 resId; ///< 0x0
    u8 unk8[5856]; ///< 0x8
    resrcSoundHoldPlayRes *pRes; ///< 0x16E8
} resrcSoundHoldPlay;
SIZE_ASSERT(resrcSoundHoldPlay, 5872);
OFFSET_ASSERT(resrcSoundHoldPlay, resId, 0);
OFFSET_ASSERT(resrcSoundHoldPlay, unk8, 8);
OFFSET_ASSERT(resrcSoundHoldPlay, pRes, 5864);

/// Size 0x90.
typedef struct resrcSoundSlotCue_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[123]; ///< 0x5
    sndAppPlayer *pPlayer; ///< 0x80
    s32 cueId; ///< 0x88
    s32 labelId; ///< 0x8C
} resrcSoundSlotCue;
SIZE_ASSERT(resrcSoundSlotCue, 144);
OFFSET_ASSERT(resrcSoundSlotCue, unk0, 0);
OFFSET_ASSERT(resrcSoundSlotCue, flags, 4);
OFFSET_ASSERT(resrcSoundSlotCue, unk5, 5);
OFFSET_ASSERT(resrcSoundSlotCue, pPlayer, 128);
OFFSET_ASSERT(resrcSoundSlotCue, cueId, 136);
OFFSET_ASSERT(resrcSoundSlotCue, labelId, 140);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSoundHoldPlayGetEnvParam(resrcSoundHoldPlay *res, s64 index);
u32 *fldSoundHoldPlayGetTable(resrcSoundHoldPlay *res);
s64 fldSndPlayerSetPause(fldSndWork *a0, char a1);
s64 fldSoundBgEnvFind(s64 id, s64 kind);
s64 fldSoundPlay(appResrcUnit *pRes, appResrcUnit *pSoundRes);
s64 fldSoundPlayAtNode(appResrcUnit *a0, u64 *a1, char *a2, char *a3, s16 a4, char a5, f32 *a6);
s64 fldSoundPlayLabeled(appResrcUnit *a0, appResrcUnit *a1);
s64 fldSoundPlayOffset(appResrcUnit *pRes, appResrcUnit *pSoundRes, char *a2, char *a3, f32 *pOffset);
s64 fldSoundStop(appResrcUnit *pRes, s64 a1);
s64 fldSoundEnvStopCue(appResrcUnit *a0, u16 a1, u16 a2);
s64 fldNpcSeTranslateUpdate(appResrcUnit *a0, s16 a1);
s32 fldSoundEnvSourceUpdate(appResrcUnit *a0, appResrcUnit *a1);
fldCurve_t *fldCurveSetWorldLine(fldNodeAllocOps *a0, s32 *a1, appResrcUnit *a2);
#ifdef __cplusplus
}
#endif
