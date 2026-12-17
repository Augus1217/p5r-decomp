#pragma once

#include "types.h"
#include "forward.h"

struct fldScnChangeColor_tag
{
    u8 unk0[2];
    u8 colorMode;
    u8 unk3[5];
};
SIZE_ASSERT(fldScnChangeColor_tag, 8);
OFFSET_ASSERT(fldScnChangeColor_tag, unk0, 0);
OFFSET_ASSERT(fldScnChangeColor_tag, colorMode, 2);
OFFSET_ASSERT(fldScnChangeColor_tag, unk3, 3);

struct fldScnChangeFade_tag
{
    u8 unk0[18];
    u8 fadeFlags;
    u8 unk13[5];
    f32 fadeAmount;
    u8 unk1c[4];
};
SIZE_ASSERT(fldScnChangeFade_tag, 32);
OFFSET_ASSERT(fldScnChangeFade_tag, unk0, 0);
OFFSET_ASSERT(fldScnChangeFade_tag, fadeFlags, 18);
OFFSET_ASSERT(fldScnChangeFade_tag, unk13, 19);
OFFSET_ASSERT(fldScnChangeFade_tag, fadeAmount, 24);
OFFSET_ASSERT(fldScnChangeFade_tag, unk1c, 28);

struct fldScnChangeState_tag
{
    u8 unk0[4];
    s16 procIndex;
    u8 unk6[6];
    f32 stateValue;
    u8 unk10[40];
    s64 pArg;
};
SIZE_ASSERT(fldScnChangeState_tag, 64);
OFFSET_ASSERT(fldScnChangeState_tag, unk0, 0);
OFFSET_ASSERT(fldScnChangeState_tag, procIndex, 4);
OFFSET_ASSERT(fldScnChangeState_tag, unk6, 6);
OFFSET_ASSERT(fldScnChangeState_tag, stateValue, 12);
OFFSET_ASSERT(fldScnChangeState_tag, unk10, 16);
OFFSET_ASSERT(fldScnChangeState_tag, pArg, 56);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldScnChangeCreate(gfdTask_tag *parent, u16 type);
s64 fldScnChangeUpdate(gfdTask_tag *a1, long double a1_);
s64 fldScnChangeShutdown(gfdTask_tag *a0);
s64 fldScnChangeCheckReady(gfdTask_tag *a0, u64 a1);
s64 fldScnChangeSetColor(gfdTask_tag *a0, fldScnChangeColor_tag *a1);
s64 fldScnChangeFadeOut(gfdTask_tag *a0, f32 a1);
void fldScnChangeFadeStep(fldScnChangeState_tag *a0, long double a1);
s64 fldScnChangeFadeInStep(gfdTask_tag *a0, f32 a1);
s64 fldScnChangeSyncFade(gfdTask_tag *a0);
s64 fldScnChangeCheckEnd(gfdTask_tag *a1);
s64 fldScnChangeEnd(gfdTask_tag *a0);
gfdTask_tag *fldLocalGetScnChangeTask(void);
s64 fldLocalCheckScnChangeEnd(void);
s64 fldLocalGetScnChangeFadeType(void);
s64 fldScnChangeCallSync(s64 a1, s64 a1_);
s64 fldScnChangeQueryReady(void);
s64 fldCheckAlwaysTrue(void);
s64 fldScnChangePlaySound(s64 a1);
void fldScnChangeSoundFadeOut(s64 a1);
s64 fldScnChangeReqInitLoad(gfdTask_tag *a1);
s64 fldDataAllReady(void);
s64 fldFreeWorkDataD(gfdTask_tag *a0);
void fldScnChangeDrawFade(long double a0, s64 a1, fldScnChangeFade_tag *a2);
s64 fldLocalBGSetupStart(appResrcUnit_tag *a0, s32 a1);
#ifdef __cplusplus
}
#endif
