#pragma once

#include "types.h"
#include "forward.h"

struct appResrcBgObjAnim_tag
{
    u8 unk0[5864];
    s64 unk16e8;
};
SIZE_ASSERT(appResrcBgObjAnim_tag, 5872);
OFFSET_ASSERT(appResrcBgObjAnim_tag, unk0, 0);
OFFSET_ASSERT(appResrcBgObjAnim_tag, unk16e8, 5864);

struct appResrcBgObj_tag
{
    u8 unk0[5864];
    s64 unk16e8;
};
SIZE_ASSERT(appResrcBgObj_tag, 5872);
OFFSET_ASSERT(appResrcBgObj_tag, unk0, 0);
OFFSET_ASSERT(appResrcBgObj_tag, unk16e8, 5864);

struct appResrcRangeGet_tag
{
    u8 unk0[72];
    s64 pData;
};
SIZE_ASSERT(appResrcRangeGet_tag, 80);
OFFSET_ASSERT(appResrcRangeGet_tag, unk0, 0);
OFFSET_ASSERT(appResrcRangeGet_tag, pData, 72);

struct appResrcRangeSet_tag
{
    u8 unk0[72];
    s64 pData;
};
SIZE_ASSERT(appResrcRangeSet_tag, 80);
OFFSET_ASSERT(appResrcRangeSet_tag, unk0, 0);
OFFSET_ASSERT(appResrcRangeSet_tag, pData, 72);

struct appResrcStateOver3Arg_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(appResrcStateOver3Arg_tag, 80);
OFFSET_ASSERT(appResrcStateOver3Arg_tag, unk0, 0);
OFFSET_ASSERT(appResrcStateOver3Arg_tag, pState, 72);

struct appResrcStateOver7Arg_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(appResrcStateOver7Arg_tag, 80);
OFFSET_ASSERT(appResrcStateOver7Arg_tag, unk0, 0);
OFFSET_ASSERT(appResrcStateOver7Arg_tag, pState, 72);

struct fldSndSet_tag
{
    u8 unk0[72];
    s64 pPauseGroup;
};
SIZE_ASSERT(fldSndSet_tag, 80);
OFFSET_ASSERT(fldSndSet_tag, unk0, 0);
OFFSET_ASSERT(fldSndSet_tag, pPauseGroup, 72);

struct fldSndWork_tag
{
    s64 kind;
    u8 unk8[5856];
    fldSndSet_tag *pSet;
};
SIZE_ASSERT(fldSndWork_tag, 5872);
OFFSET_ASSERT(fldSndWork_tag, kind, 0);
OFFSET_ASSERT(fldSndWork_tag, unk8, 8);
OFFSET_ASSERT(fldSndWork_tag, pSet, 5864);

#ifdef __cplusplus
extern "C" {
#endif
void appResrcSetRange(appResrcRangeSet_tag *a0, u32 a1, u32 a2);
s64 appResrcGetRange(appResrcRangeGet_tag *a0, u32 *a1, u32 *a2);
bool appResrcCheckStateOver3(appResrcStateOver3Arg_tag *a0);
bool appResrcCheckStateOver7(appResrcStateOver7Arg_tag *a0);
s64 appResrcSoundSetPause(gfdTask_tag *a0, char a1);
appResrcBgObj_tag *appResrcTaskGetBgObj(gfdTask_tag *a0);
s64 appResrcTaskGetBgObjIndex(gfdTask_tag *a0);
appResrcBgObjAnim_tag *appResrcTaskGetBgObjAnim(gfdTask_tag *a0);
u64 *appResrcFieldStopSound(appResrcUnit_tag *a0);
void fldSoundFadeOutAll(appResrcUnit_tag *a0, s32 a1);
void fldSndEnvPlayerResume(appResrcUnit_tag *a0, s32 a1);
s64 fldSndGroupSetPause(fldSndWork_tag *a0, char a1);
s64 fldSndGroupSetMute(appResrcUnit_tag *a0, char a1);
s64 fldBgEnvAisacFadeOut(appResrcUnit_tag *a0, f32 a1, s64 a2, s32 a3);
s64 fldBgEnvAisacFadeIn(appResrcUnit_tag *a0, f32 a1, s64 a2, s32 a3);
u8 *fldBgEnvAisacFadeSync(appResrcUnit_tag *a0);
void fldSoundEnvPlayCueId(appResrcUnit_tag *a0, u32 a1);
void fldNpcSeFadeOutCueAll(appResrcUnit_tag *a0, s32 a1, s32 a2);
s64 fldNpcSeStopCueAll(appResrcUnit_tag *a0, s32 a1);
s64 fldResrcTableRecordSetFlag(appResrcUnit_tag *a0, s32 a1, u32 a2, char a3);
u64 *appResrcFieldSetSoundDisable(appResrcUnit_tag *a0, char a1);
u64 *appResrcFieldCheckSeCueId(appResrcUnit_tag *a0);
#ifdef __cplusplus
}
#endif
