#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldAtdngShopPackageSlotOwner_tag
{
    u8 unk0[72]; ///< 0x0
    appResrcUnit **pPackageTextSlot; ///< 0x48
} fldAtdngShopPackageSlotOwner;
SIZE_ASSERT(fldAtdngShopPackageSlotOwner, 80);
OFFSET_ASSERT(fldAtdngShopPackageSlotOwner, unk0, 0);
OFFSET_ASSERT(fldAtdngShopPackageSlotOwner, pPackageTextSlot, 72);

/// Size 0x30.
typedef struct fldAtdngShopTaskWork_tag
{
    sub_CA1AC0_ret_t *pArg; ///< 0x0
    u8 unk8[32]; ///< 0x8
    u32 flags; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} fldAtdngShopTaskWork;
SIZE_ASSERT(fldAtdngShopTaskWork, 48);
OFFSET_ASSERT(fldAtdngShopTaskWork, pArg, 0);
OFFSET_ASSERT(fldAtdngShopTaskWork, unk8, 8);
OFFSET_ASSERT(fldAtdngShopTaskWork, flags, 40);
OFFSET_ASSERT(fldAtdngShopTaskWork, unk2c, 44);

/// Size 0x1B0.
typedef struct fldDialyWork_tag
{
    u8 unk0[184]; ///< 0x0
    u64 taskId; ///< 0xB8
    u8 unkc0[232]; ///< 0xC0
    gfdTask *pTask; ///< 0x1A8
} fldDialyWork;
SIZE_ASSERT(fldDialyWork, 432);
OFFSET_ASSERT(fldDialyWork, unk0, 0);
OFFSET_ASSERT(fldDialyWork, taskId, 184);
OFFSET_ASSERT(fldDialyWork, unkc0, 192);
OFFSET_ASSERT(fldDialyWork, pTask, 424);

/// Size 0x48.
typedef struct fldMementosShopEventWork_tag
{
    s64 pTask; ///< 0x0
    s64 taskUid; ///< 0x8
    s16 state; ///< 0x10
    s16 flags; ///< 0x12
    u8 unk14[4]; ///< 0x14
    appResrcUnit *pUnit; ///< 0x18
    appResrcUnit *pUnitParent; ///< 0x20
    appResrcUnit *pUnitChild; ///< 0x28
    appResrcUnit *pUnitCamera; ///< 0x30
    s64 pResrc; ///< 0x38
    s64 pUnitFound; ///< 0x40
} fldMementosShopEventWork;
SIZE_ASSERT(fldMementosShopEventWork, 72);
OFFSET_ASSERT(fldMementosShopEventWork, pTask, 0);
OFFSET_ASSERT(fldMementosShopEventWork, taskUid, 8);
OFFSET_ASSERT(fldMementosShopEventWork, state, 16);
OFFSET_ASSERT(fldMementosShopEventWork, flags, 18);
OFFSET_ASSERT(fldMementosShopEventWork, unk14, 20);
OFFSET_ASSERT(fldMementosShopEventWork, pUnit, 24);
OFFSET_ASSERT(fldMementosShopEventWork, pUnitParent, 32);
OFFSET_ASSERT(fldMementosShopEventWork, pUnitChild, 40);
OFFSET_ASSERT(fldMementosShopEventWork, pUnitCamera, 48);
OFFSET_ASSERT(fldMementosShopEventWork, pResrc, 56);
OFFSET_ASSERT(fldMementosShopEventWork, pUnitFound, 64);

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

/// Size 0x18.
typedef struct fldScrSaveSequence_tag
{
    PAK_FILE *pPakFile; ///< 0x0
    s64 pMemCardTask; ///< 0x8
    s16 state; ///< 0x10
    s8 messageId; ///< 0x12
    u8 flags; ///< 0x13
    s32 slotId; ///< 0x14
} fldScrSaveSequence;
SIZE_ASSERT(fldScrSaveSequence, 24);
OFFSET_ASSERT(fldScrSaveSequence, pPakFile, 0);
OFFSET_ASSERT(fldScrSaveSequence, pMemCardTask, 8);
OFFSET_ASSERT(fldScrSaveSequence, state, 16);
OFFSET_ASSERT(fldScrSaveSequence, messageId, 18);
OFFSET_ASSERT(fldScrSaveSequence, flags, 19);
OFFSET_ASSERT(fldScrSaveSequence, slotId, 20);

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

/// Size 0x10.
typedef struct fldSysMsgState_tag
{
    u8 unk0[10]; ///< 0x0
    u16 flags; ///< 0xA
    s32 taskId; ///< 0xC
} fldSysMsgState;
SIZE_ASSERT(fldSysMsgState, 16);
OFFSET_ASSERT(fldSysMsgState, unk0, 0);
OFFSET_ASSERT(fldSysMsgState, flags, 10);
OFFSET_ASSERT(fldSysMsgState, taskId, 12);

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
s64 fldLocalUpdateScnChange(gfdTask *a1) HIDDEN;
void fldScrWorkFreeShutdown(gfdTask *pTask) HIDDEN;
gfdTask *fldDialyTaskStart(void);
s64 fldLocalUpdateHeldItem(gfdTask *a1, f32 a2) HIDDEN;
void fldSummonCloneRelease(fldSummonCloneTask *a0) HIDDEN;
void fldDialySetFlag(void);
s32 fldDialyCheckStatus(void);
void fldSaveSeqStart(s32 slotId);
s64 fldScrSaveSequenceUpdate(gfdTask *a1) HIDDEN;
s64 fldLoadTaskFree(gfdTask *pTask) HIDDEN;
s32 fldSaveSeqIsReady(void);
s32 fldSaveSeqGetFlag(void);
s64 fldSysMsgStart(s64 a1, char a2, s32 a3, char a4);
s64 fldSysMsgUpdate(gfdTask *a1) HIDDEN;
void fldTaskFreeWork_1(gfdTask *pTask) HIDDEN;
s32 fldSysMsgGetResult(void);
gfdTask *fldStartRecoverEffect(void);
s64 fldLoadTaskStep(gfdTask *a1) HIDDEN;
void fldTaskFreeNoRes(gfdTask *pTask) HIDDEN;
bool fldLocalIsStateActive(gfdTask *pTask);
void fldRecoverFlagSet(fldRecoverOwner *pOwner);
gfdTask *fldSupportEffectStart(void);
gfdTask *fldSupportEffectStartSearch(void);
gfdTask *fldAlertEffHide(void);
s64 fldAlertEffHideUpdate(void) HIDDEN;
gfdTask *fldSubjectModeSet(char bSubject);
s64 fldSubjectModeUpdate(void) HIDDEN;
gfdTask *fldAtdngShopEnterStart(void);
s64 fldMmtMapDemoUpdate(gfdTask *a1, f32 a2) HIDDEN;
void fldAtdngShopArgFree(fldAtdngShopPackageSlotOwner *pOwner) HIDDEN;
s32 fldLocalGetFlag0(gfdTask *pTask);
sub_CA1AC0_ret_t *fldLocalGetArg(gfdTask *pTask);
s64 fldLocalSetFlag1(gfdTask *result);
gfdTask *fldAtdngShopEffStart(void);
s32 fldMementosShopEventTaskUpdate(gfdTask *pTask, f32 deltaTime) HIDDEN;
s64 fldResrcTaskFree(gfdTask *pTask) HIDDEN;
s32 fldShopEffGetFlag(fldShopEffArgs *pArgs);
gfdTask *fldLocalSetFlag2(gfdTask *pTask);
gfdTask *fldAtdngPitfallEnterStart(void);
s64 fldLocalUpdateEplUnit(gfdTask *a1, long double a2) HIDDEN;
#ifdef __cplusplus
}
#endif
