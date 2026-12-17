#pragma once

#include "types.h"
#include "forward.h"

struct appKeyHelpWork_tag
{
    u8 unk0[4];
    u8 isVisible;
    u8 unk5[3];
    s64 pTask;
    u8 isEnabled;
    u8 unk11[11];
    s32 mode;
    s16 layout;
    u8 state;
    u8 unk23[1];
    s32 numLines;
};
SIZE_ASSERT(appKeyHelpWork_tag, 40);
OFFSET_ASSERT(appKeyHelpWork_tag, unk0, 0);
OFFSET_ASSERT(appKeyHelpWork_tag, isVisible, 4);
OFFSET_ASSERT(appKeyHelpWork_tag, unk5, 5);
OFFSET_ASSERT(appKeyHelpWork_tag, pTask, 8);
OFFSET_ASSERT(appKeyHelpWork_tag, isEnabled, 16);
OFFSET_ASSERT(appKeyHelpWork_tag, unk11, 17);
OFFSET_ASSERT(appKeyHelpWork_tag, mode, 28);
OFFSET_ASSERT(appKeyHelpWork_tag, layout, 32);
OFFSET_ASSERT(appKeyHelpWork_tag, state, 34);
OFFSET_ASSERT(appKeyHelpWork_tag, unk23, 35);
OFFSET_ASSERT(appKeyHelpWork_tag, numLines, 36);

struct evtSaveTaskDoneFlag_tag
{
    u8 unk0[34];
    u8 doneFlag;
    u8 unk23[5];
};
SIZE_ASSERT(evtSaveTaskDoneFlag_tag, 40);
OFFSET_ASSERT(evtSaveTaskDoneFlag_tag, unk0, 0);
OFFSET_ASSERT(evtSaveTaskDoneFlag_tag, doneFlag, 34);
OFFSET_ASSERT(evtSaveTaskDoneFlag_tag, unk23, 35);

struct evtSaveTaskWaitFlag_tag
{
    u8 unk0[33];
    u8 waitFlag;
    u8 unk22[6];
};
SIZE_ASSERT(evtSaveTaskWaitFlag_tag, 40);
OFFSET_ASSERT(evtSaveTaskWaitFlag_tag, unk0, 0);
OFFSET_ASSERT(evtSaveTaskWaitFlag_tag, waitFlag, 33);
OFFSET_ASSERT(evtSaveTaskWaitFlag_tag, unk22, 34);

struct fldCrowdUnitPartList_tag
{
    u8 unk0[16];
    u8 isEnabled;
    u8 unk11[7];
};
SIZE_ASSERT(fldCrowdUnitPartList_tag, 24);
OFFSET_ASSERT(fldCrowdUnitPartList_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitPartList_tag, isEnabled, 16);
OFFSET_ASSERT(fldCrowdUnitPartList_tag, unk11, 17);

struct fldCrowdUnitPartPos_tag
{
    u8 unk0[20];
    s32 posX;
    s32 posY;
    s32 posZ;
};
SIZE_ASSERT(fldCrowdUnitPartPos_tag, 32);
OFFSET_ASSERT(fldCrowdUnitPartPos_tag, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitPartPos_tag, posX, 20);
OFFSET_ASSERT(fldCrowdUnitPartPos_tag, posY, 24);
OFFSET_ASSERT(fldCrowdUnitPartPos_tag, posZ, 28);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcSysGetWork(void);
void appKeyHelpWorkInit(appKeyHelpWork_tag *a0);
void appStubNopArg(s64 a0);
void appBoolSet(u8 *a0, char a1);
s64 appBoolGet(u8 *a1);
void appKeyHelpSetEnable(appKeyHelpWork_tag *a0, char a1);
s64 appResrcSysGetBindFlag(void);
s64 appResrcSysGetCheckFlag(void);
s64 appResrcSysGetMovieFlag(void);
s64 appResrcSysGetVoiceLanguage(void);
s64 appResrcSysGetBlockValue(void);
void appKeyHelpSetActive(appKeyHelpWork_tag *a0, char a1);
s64 fldResrcGetUnk10(fldCrowdUnitPartList_tag *a0);
void appParamSet(appKeyHelpWork_tag *a0, s32 a1, f32 a2, f32 a3);
void fldResrcGetCoord(fldCrowdUnitPartPos_tag *a0, u32 *a1, u32 *a2, u32 *a3);
s64 appResrcIsLoading(void);
void evtArg0SetWaitFlag(evtSaveTaskWaitFlag_tag *a0, char a1);
s64 appResrcIsFlagAOn(void);
void evtArg0SetDoneFlag(evtSaveTaskDoneFlag_tag *a0, char a1);
s64 appResrcIsFlagBOn(void);
#ifdef __cplusplus
}
#endif
