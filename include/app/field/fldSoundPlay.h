#pragma once

#include "types.h"
#include "forward.h"

struct fldNodeAllocOps_tag
{
    u8 pPrev[16];
    s64 pAllocNode;
};
SIZE_ASSERT(fldNodeAllocOps_tag, 24);
OFFSET_ASSERT(fldNodeAllocOps_tag, pPrev, 0);
OFFSET_ASSERT(fldNodeAllocOps_tag, pAllocNode, 16);

struct resrcSoundHoldPlayRes_tag
{
    u8 unk0[72];
    s64 pSound;
};
SIZE_ASSERT(resrcSoundHoldPlayRes_tag, 80);
OFFSET_ASSERT(resrcSoundHoldPlayRes_tag, unk0, 0);
OFFSET_ASSERT(resrcSoundHoldPlayRes_tag, pSound, 72);

struct resrcSoundHoldPlay_tag
{
    s64 resId;
    u8 unk8[5856];
    resrcSoundHoldPlayRes_tag *pRes;
};
SIZE_ASSERT(resrcSoundHoldPlay_tag, 5872);
OFFSET_ASSERT(resrcSoundHoldPlay_tag, resId, 0);
OFFSET_ASSERT(resrcSoundHoldPlay_tag, unk8, 8);
OFFSET_ASSERT(resrcSoundHoldPlay_tag, pRes, 5864);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSoundHoldPlayGetEnvParam(resrcSoundHoldPlay_tag *res, s64 index);
u32 *fldSoundHoldPlayGetTable(resrcSoundHoldPlay_tag *res);
s64 fldSndPlayerSetPause(fldSndWork_tag *a0, char a1);
s64 fldSoundBgEnvFind(s64 id, s64 kind);
s64 fldSoundPlay(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
s64 fldSoundPlayAtNode(appResrcUnit_tag *a0, u64 *a1, char *a2, char *a3, s16 a4, char a5, f32 *a6);
s64 fldSoundPlayLabeled(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
s64 fldSoundPlayOffset(appResrcUnit_tag *a0, appResrcUnit_tag *a1, char *a2, char *a3, f32 *a4);
s64 fldSoundStop(appResrcUnit_tag *a0, s64 a1);
s64 fldSoundEnvStopCue(appResrcUnit_tag *a0, u16 a1, u16 a2);
s64 fldNpcSeTranslateUpdate(appResrcUnit_tag *a0, s16 a1);
s64 fldSoundEnvSourceUpdate(appResrcUnit_tag *a0, appResrcUnit_tag *a1);
fldCurve_tag *fldCurveSetWorldLine(fldNodeAllocOps_tag *a0, s32 *a1, appResrcUnit_tag *a2);
#ifdef __cplusplus
}
#endif
