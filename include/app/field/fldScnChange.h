#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fldScnChangeColor_tag
{
    s16 colorId; ///< 0x0
    u8 colorMode; ///< 0x2
    u8 unk3[5]; ///< 0x3
} fldScnChangeColor;
SIZE_ASSERT(fldScnChangeColor, 8);
OFFSET_ASSERT(fldScnChangeColor, colorId, 0);
OFFSET_ASSERT(fldScnChangeColor, colorMode, 2);
OFFSET_ASSERT(fldScnChangeColor, unk3, 3);

/// Size 0x20.
typedef struct fldScnChangeFade_tag
{
    u8 unk0[18]; ///< 0x0
    u8 fadeFlags; ///< 0x12
    u8 unk13[5]; ///< 0x13
    f32 fadeAmount; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} fldScnChangeFade;
SIZE_ASSERT(fldScnChangeFade, 32);
OFFSET_ASSERT(fldScnChangeFade, unk0, 0);
OFFSET_ASSERT(fldScnChangeFade, fadeFlags, 18);
OFFSET_ASSERT(fldScnChangeFade, unk13, 19);
OFFSET_ASSERT(fldScnChangeFade, fadeAmount, 24);
OFFSET_ASSERT(fldScnChangeFade, unk1c, 28);

/// Size 0x40.
typedef struct fldScnChangeState_tag
{
    u8 unk0[4]; ///< 0x0
    s16 procIndex; ///< 0x4
    s16 mode; ///< 0x6
    s16 phase; ///< 0x8
    u8 unka[2]; ///< 0xA
    f32 stateValue; ///< 0xC
    u8 unk10[2]; ///< 0x10
    u16 flags; ///< 0x12
    u8 unk14[36]; ///< 0x14
    void *pArg; ///< 0x38
} fldScnChangeState;
SIZE_ASSERT(fldScnChangeState, 64);
OFFSET_ASSERT(fldScnChangeState, unk0, 0);
OFFSET_ASSERT(fldScnChangeState, procIndex, 4);
OFFSET_ASSERT(fldScnChangeState, mode, 6);
OFFSET_ASSERT(fldScnChangeState, phase, 8);
OFFSET_ASSERT(fldScnChangeState, unka, 10);
OFFSET_ASSERT(fldScnChangeState, stateValue, 12);
OFFSET_ASSERT(fldScnChangeState, unk10, 16);
OFFSET_ASSERT(fldScnChangeState, flags, 18);
OFFSET_ASSERT(fldScnChangeState, unk14, 20);
OFFSET_ASSERT(fldScnChangeState, pArg, 56);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldScnChangeCreate(gfdTask *parent, u16 type);
s64 fldScnChangeUpdate(gfdTask *a1, long double a2) HIDDEN;
s64 fldScnChangeShutdown(gfdTask *a0) HIDDEN;
s32 fldScnChangeCheckReady(gfdTask *a0, u64 a1);
s64 fldScnChangeSetColor(gfdTask *a0, fldScnChangeColor *a1);
s64 fldScnChangeFadeOut(gfdTask *a0, f32 a1);
void fldScnChangeFadeStep(fldScnChangeState *a0, long double a1);
s64 fldScnChangeFadeInStep(gfdTask *a0, f32 a1);
s64 fldScnChangeSyncFade(gfdTask *a0);
s32 fldScnChangeCheckEnd(gfdTask *a1);
s64 fldScnChangeEnd(gfdTask *a0);
gfdTask *fldLocalGetScnChangeTask(void);
bool fldLocalCheckScnChangeEnd(void);
s32 fldLocalGetScnChangeFadeType(void);
s64 fldScnChangeCallSync(s64 a1, s64 a2);
s64 fldScnChangeQueryReady(void);
void j_fldLocalClearNop(void);
s64 fldCheckAlwaysTrue(void);
s64 fldScnChangePlaySound(s64 a1);
void fldScnChangeSoundFadeOut(s64 a1);
s64 fldScnChangeReqInitLoad(gfdTask *a1);
s64 fldDataAllReady(void) HIDDEN;
s64 fldFreeWorkDataD(gfdTask *a0) HIDDEN;
void fldScnChangeDrawFade(long double a0, s64 a1, fldScnChangeFade *a2) HIDDEN;
s64 fldLocalBGSetupStart(appResrcUnit *a0, s32 a1);
extern void(*fldScnChangeInitLoadFunc)(void) HIDDEN;
extern const char *fldLocalEventLockFlag HIDDEN;
extern gfdTask *fldScnChangeTask HIDDEN;
extern u64 fldScnChangeTaskUid HIDDEN;
#ifdef __cplusplus
}
#endif
