#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldAtdngShopPackageSlotOwner_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pPackageTextSlot; ///< 0x48
} fldAtdngShopPackageSlotOwner;
SIZE_ASSERT(fldAtdngShopPackageSlotOwner, 80);
OFFSET_ASSERT(fldAtdngShopPackageSlotOwner, unk0, 0);
OFFSET_ASSERT(fldAtdngShopPackageSlotOwner, pPackageTextSlot, 72);

/// Size 0xC4.
typedef struct fldRecoverFlag_tag
{
    u8 unk0[194]; ///< 0x0
    s16 flags; ///< 0xC2
} fldRecoverFlag;
SIZE_ASSERT(fldRecoverFlag, 196);
OFFSET_ASSERT(fldRecoverFlag, unk0, 0);
OFFSET_ASSERT(fldRecoverFlag, flags, 194);

/// Size 0x50.
typedef struct fldRecoverOwner_tag
{
    u8 unk0[72]; ///< 0x0
    fldRecoverFlag *pFlag; ///< 0x48
} fldRecoverOwner;
SIZE_ASSERT(fldRecoverOwner, 80);
OFFSET_ASSERT(fldRecoverOwner, unk0, 0);
OFFSET_ASSERT(fldRecoverOwner, pFlag, 72);

/// Size 0x50.
typedef struct fldShopEffArgs_tag
{
    u8 unk0[72]; ///< 0x0
    fldShopEffExtra *pExtra; ///< 0x48
} fldShopEffArgs;
SIZE_ASSERT(fldShopEffArgs, 80);
OFFSET_ASSERT(fldShopEffArgs, unk0, 0);
OFFSET_ASSERT(fldShopEffArgs, pExtra, 72);

/// Size 0x14.
typedef struct fldShopEffExtra_tag
{
    u8 unk0[18]; ///< 0x0
    s16 flags; ///< 0x12
} fldShopEffExtra;
SIZE_ASSERT(fldShopEffExtra, 20);
OFFSET_ASSERT(fldShopEffExtra, unk0, 0);
OFFSET_ASSERT(fldShopEffExtra, flags, 18);

/// Size 0x50.
typedef struct fldSummonCloneTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldSummonCloneTask;
SIZE_ASSERT(fldSummonCloneTask, 80);
OFFSET_ASSERT(fldSummonCloneTask, unk0, 0);
OFFSET_ASSERT(fldSummonCloneTask, pWork, 72);

/// Size 0xC.
struct sub_CA1AC0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 argId; ///< 0x8
};
SIZE_ASSERT(sub_CA1AC0_ret_t, 12);
OFFSET_ASSERT(sub_CA1AC0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CA1AC0_ret_t, argId, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalUpdateScnChange(gfdTask *a1);
void fldScrWorkFreeShutdown(gfdTask *a0);
gfdTask *fldDialyTaskStart(void);
s64 fldLocalUpdateHeldItem(gfdTask *a1, f32 a1_);
void fldSummonCloneRelease(fldSummonCloneTask *a0);
gfdTask *fldDialySetFlag(void);
s64 fldDialyCheckStatus(void);
void fldSaveSeqStart(s32 a0);
s64 fldScrSaveSequenceUpdate(gfdTask *a1);
s64 fldLoadTaskFree(gfdTask *a0);
s64 fldSaveSeqIsReady(void);
gfdTask *fldSaveSeqGetFlag(void);
s64 fldSysMsgStart(s64 a1, char a1_, s32 a3, char a4);
s64 fldSysMsgUpdate(gfdTask *a1);
s64 fldTaskFreeWork_1(gfdTask *a0);
gfdTask *fldSysMsgGetResult(void);
gfdTask *fldStartRecoverEffect(void);
s64 fldLoadTaskStep(gfdTask *a1);
s64 fldTaskFreeNoRes(gfdTask *a0);
bool fldLocalIsStateActive(gfdTask *a1);
void fldRecoverFlagSet(fldRecoverOwner *a0);
gfdTask *fldSupportEffectStart(void);
gfdTask *fldSupportEffectStartSearch(void);
gfdTask *fldAlertEffHide(void);
s64 fldAlertEffHideUpdate(void);
gfdTask *fldSubjectModeSet(char a0);
s64 fldSubjectModeUpdate(void);
gfdTask *fldAtdngShopEnterStart(void);
s64 fldMmtMapDemoUpdate(gfdTask *a1, f32 a1_);
void fldAtdngShopArgFree(fldAtdngShopPackageSlotOwner *a0);
s64 fldLocalGetFlag0(gfdTask *a1);
sub_CA1AC0_ret_t *fldLocalGetArg(gfdTask *a1);
s64 fldLocalSetFlag1(gfdTask *result);
gfdTask *fldAtdngShopEffStart(void);
s64 fldMementosShopEventTaskUpdate(gfdTask *a1);
s64 fldResrcTaskFree(gfdTask *a0);
s64 fldShopEffGetFlag(fldShopEffArgs *a0);
s64 fldLocalSetFlag2(gfdTask *result);
gfdTask *fldAtdngPitfallEnterStart(void);
s64 fldLocalUpdateEplUnit(gfdTask *a1, long double a1_);
#ifdef __cplusplus
}
#endif
