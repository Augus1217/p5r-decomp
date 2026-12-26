#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct appKeyHelpWork_tag
{
    u8 unk0[1]; ///< 0x0
    s8 isActive; ///< 0x1
    u8 unk2[2]; ///< 0x2
    u8 isVisible; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s64 pTask; ///< 0x8
    u8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    s32 mode; ///< 0x1C
    s16 layout; ///< 0x20
    u8 state; ///< 0x22
    u8 unk23[1]; ///< 0x23
    s32 numLines; ///< 0x24
} appKeyHelpWork_t;
SIZE_ASSERT(appKeyHelpWork_t, 40);
OFFSET_ASSERT(appKeyHelpWork_t, unk0, 0);
OFFSET_ASSERT(appKeyHelpWork_t, isActive, 1);
OFFSET_ASSERT(appKeyHelpWork_t, unk2, 2);
OFFSET_ASSERT(appKeyHelpWork_t, isVisible, 4);
OFFSET_ASSERT(appKeyHelpWork_t, unk5, 5);
OFFSET_ASSERT(appKeyHelpWork_t, pTask, 8);
OFFSET_ASSERT(appKeyHelpWork_t, isEnabled, 16);
OFFSET_ASSERT(appKeyHelpWork_t, unk11, 17);
OFFSET_ASSERT(appKeyHelpWork_t, posX, 20);
OFFSET_ASSERT(appKeyHelpWork_t, posY, 24);
OFFSET_ASSERT(appKeyHelpWork_t, mode, 28);
OFFSET_ASSERT(appKeyHelpWork_t, layout, 32);
OFFSET_ASSERT(appKeyHelpWork_t, state, 34);
OFFSET_ASSERT(appKeyHelpWork_t, unk23, 35);
OFFSET_ASSERT(appKeyHelpWork_t, numLines, 36);

/// Size 0x28.
typedef struct evtSaveTaskDoneFlag_tag
{
    u8 unk0[34]; ///< 0x0
    u8 doneFlag; ///< 0x22
    u8 unk23[5]; ///< 0x23
} evtSaveTaskDoneFlag;
SIZE_ASSERT(evtSaveTaskDoneFlag, 40);
OFFSET_ASSERT(evtSaveTaskDoneFlag, unk0, 0);
OFFSET_ASSERT(evtSaveTaskDoneFlag, doneFlag, 34);
OFFSET_ASSERT(evtSaveTaskDoneFlag, unk23, 35);

/// Size 0x28.
typedef struct evtSaveTaskWaitFlag_tag
{
    u8 unk0[33]; ///< 0x0
    u8 waitFlag; ///< 0x21
    u8 unk22[6]; ///< 0x22
} evtSaveTaskWaitFlag;
SIZE_ASSERT(evtSaveTaskWaitFlag, 40);
OFFSET_ASSERT(evtSaveTaskWaitFlag, unk0, 0);
OFFSET_ASSERT(evtSaveTaskWaitFlag, waitFlag, 33);
OFFSET_ASSERT(evtSaveTaskWaitFlag, unk22, 34);

/// Size 0x18.
typedef struct fldCrowdUnitPartList_tag
{
    s8 partId; ///< 0x0
    u8 unk1[15]; ///< 0x1
    u8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 partState; ///< 0x14
} fldCrowdUnitPartList;
SIZE_ASSERT(fldCrowdUnitPartList, 24);
OFFSET_ASSERT(fldCrowdUnitPartList, partId, 0);
OFFSET_ASSERT(fldCrowdUnitPartList, unk1, 1);
OFFSET_ASSERT(fldCrowdUnitPartList, isEnabled, 16);
OFFSET_ASSERT(fldCrowdUnitPartList, unk11, 17);
OFFSET_ASSERT(fldCrowdUnitPartList, partState, 20);

/// Size 0x20.
typedef struct fldCrowdUnitPartPos_tag
{
    u8 unk0[20]; ///< 0x0
    s32 posX; ///< 0x14
    s32 posY; ///< 0x18
    s32 posZ; ///< 0x1C
} fldCrowdUnitPartPos;
SIZE_ASSERT(fldCrowdUnitPartPos, 32);
OFFSET_ASSERT(fldCrowdUnitPartPos, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitPartPos, posX, 20);
OFFSET_ASSERT(fldCrowdUnitPartPos, posY, 24);
OFFSET_ASSERT(fldCrowdUnitPartPos, posZ, 28);

#ifdef __cplusplus
extern "C" {
#endif
char *appResrcSysGetWork(void);
void appKeyHelpWorkInit(appKeyHelpWork_t *pWork);
void appStubNopArg(s64 a0);
void appBoolSet(u8 *pFlag, bool bSet);
s32 appBoolGet(u8 *pFlag);
void appKeyHelpSetEnable(appKeyHelpWork_t *pWork, char bActive);
s32 appResrcSysGetBindFlag(void);
s32 appResrcSysGetCheckFlag(void);
s32 appResrcSysGetMovieFlag(void);
s32 appResrcSysGetVoiceLanguage(void);
s32 appResrcSysGetBlockValue(void);
void appKeyHelpSetActive(appKeyHelpWork_t *pWork, bool bEnable);
s32 fldResrcGetUnk10(fldCrowdUnitPartList *pList);
void appParamSet(appKeyHelpWork_t *pWork, s32 mode, f32 posX, f32 posY);
void fldResrcGetCoord(fldCrowdUnitPartPos *pPos, u32 *pX, u32 *pY, u32 *pZ);
s32 appResrcIsLoading(void);
void evtArg0SetWaitFlag(evtSaveTaskWaitFlag *pFlag, char bWait);
s32 appResrcIsFlagAOn(void);
void evtArg0SetDoneFlag(evtSaveTaskDoneFlag *pFlag, char bDone);
s32 appResrcIsFlagBOn(void);
extern void *appResrcSysPtr HIDDEN;
#ifdef __cplusplus
}
#endif
