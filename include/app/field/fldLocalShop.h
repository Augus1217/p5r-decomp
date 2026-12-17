#pragma once

#include "types.h"
#include "forward.h"

struct fldAtdngShopPackageSlotOwner_tag
{
    u8 unk0[72];
    s64 pPackageTextSlot;
};
SIZE_ASSERT(fldAtdngShopPackageSlotOwner_tag, 80);
OFFSET_ASSERT(fldAtdngShopPackageSlotOwner_tag, unk0, 0);
OFFSET_ASSERT(fldAtdngShopPackageSlotOwner_tag, pPackageTextSlot, 72);

struct fldRecoverFlag_tag
{
    u8 unk0[194];
    s16 flags;
};
SIZE_ASSERT(fldRecoverFlag_tag, 196);
OFFSET_ASSERT(fldRecoverFlag_tag, unk0, 0);
OFFSET_ASSERT(fldRecoverFlag_tag, flags, 194);

struct fldRecoverOwner_tag
{
    u8 unk0[72];
    fldRecoverFlag_tag *pFlag;
};
SIZE_ASSERT(fldRecoverOwner_tag, 80);
OFFSET_ASSERT(fldRecoverOwner_tag, unk0, 0);
OFFSET_ASSERT(fldRecoverOwner_tag, pFlag, 72);

struct fldShopEffArgs_tag
{
    u8 unk0[72];
    fldShopEffExtra_tag *pExtra;
};
SIZE_ASSERT(fldShopEffArgs_tag, 80);
OFFSET_ASSERT(fldShopEffArgs_tag, unk0, 0);
OFFSET_ASSERT(fldShopEffArgs_tag, pExtra, 72);

struct fldShopEffExtra_tag
{
    u8 unk0[18];
    s16 flags;
};
SIZE_ASSERT(fldShopEffExtra_tag, 20);
OFFSET_ASSERT(fldShopEffExtra_tag, unk0, 0);
OFFSET_ASSERT(fldShopEffExtra_tag, flags, 18);

struct fldSummonCloneTask_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fldSummonCloneTask_tag, 80);
OFFSET_ASSERT(fldSummonCloneTask_tag, unk0, 0);
OFFSET_ASSERT(fldSummonCloneTask_tag, pWork, 72);

struct sub_CA1AC0_ret_t
{
    u8 unk0[8];
    s32 argId;
};
SIZE_ASSERT(sub_CA1AC0_ret_t, 12);
OFFSET_ASSERT(sub_CA1AC0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CA1AC0_ret_t, argId, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalUpdateScnChange(gfdTask_tag *a1);
void fldScrWorkFreeShutdown(gfdTask_tag *a0);
gfdTask_tag *fldDialyTaskStart(void);
s64 fldLocalUpdateHeldItem(gfdTask_tag *a1, f32 a1_);
void fldSummonCloneRelease(fldSummonCloneTask_tag *a0);
gfdTask_tag *fldDialySetFlag(void);
s64 fldDialyCheckStatus(void);
void fldSaveSeqStart(s32 a0);
s64 fldScrSaveSequenceUpdate(gfdTask_tag *a1);
s64 fldLoadTaskFree(gfdTask_tag *a0);
s64 fldSaveSeqIsReady(void);
gfdTask_tag *fldSaveSeqGetFlag(void);
s64 fldSysMsgStart(s64 a1, char a1_, s32 a3, char a4);
s64 fldSysMsgUpdate(gfdTask_tag *a1);
s64 fldTaskFreeWork_1(gfdTask_tag *a0);
gfdTask_tag *fldSysMsgGetResult(void);
gfdTask_tag *fldStartRecoverEffect(void);
s64 fldLoadTaskStep(gfdTask_tag *a1);
s64 fldTaskFreeNoRes(gfdTask_tag *a0);
bool fldLocalIsStateActive(gfdTask_tag *a1);
void fldRecoverFlagSet(fldRecoverOwner_tag *a0);
gfdTask_tag *fldSupportEffectStart(void);
gfdTask_tag *fldSupportEffectStartSearch(void);
gfdTask_tag *fldAlertEffHide(void);
s64 fldAlertEffHideUpdate(void);
gfdTask_tag *fldSubjectModeSet(char a0);
s64 fldSubjectModeUpdate(void);
gfdTask_tag *fldAtdngShopEnterStart(void);
s64 fldMmtMapDemoUpdate(gfdTask_tag *a1, f32 a1_);
void fldAtdngShopArgFree(fldAtdngShopPackageSlotOwner_tag *a0);
s64 fldLocalGetFlag0(gfdTask_tag *a1);
sub_CA1AC0_ret_t *fldLocalGetArg(gfdTask_tag *a1);
s64 fldLocalSetFlag1(gfdTask_tag *result);
gfdTask_tag *fldAtdngShopEffStart(void);
s64 fldMementosShopEventTaskUpdate(gfdTask_tag *a1);
s64 fldResrcTaskFree(gfdTask_tag *a0);
s64 fldShopEffGetFlag(fldShopEffArgs_tag *a0);
s64 fldLocalSetFlag2(gfdTask_tag *result);
gfdTask_tag *fldAtdngPitfallEnterStart(void);
s64 fldLocalUpdateEplUnit(gfdTask_tag *a1, long double a1_);
#ifdef __cplusplus
}
#endif
