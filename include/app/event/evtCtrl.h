#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct evtCtrlChapterRef_tag
{
    u8 unk0[64]; ///< 0x0
    u32 *pChapter; ///< 0x40
} evtCtrlChapterRef;
SIZE_ASSERT(evtCtrlChapterRef, 72);
OFFSET_ASSERT(evtCtrlChapterRef, unk0, 0);
OFFSET_ASSERT(evtCtrlChapterRef, pChapter, 64);

/// Size 0x48.
typedef struct evtCtrlChapter_tag
{
    s64 pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pFile; ///< 0x10
    s64 pList; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s32 currentFrame; ///< 0x28
    u8 unk2c[20]; ///< 0x2C
    s64 pLocal; ///< 0x40
} evtCtrlChapter;
SIZE_ASSERT(evtCtrlChapter, 72);
OFFSET_ASSERT(evtCtrlChapter, pNext, 0);
OFFSET_ASSERT(evtCtrlChapter, unk8, 8);
OFFSET_ASSERT(evtCtrlChapter, pFile, 16);
OFFSET_ASSERT(evtCtrlChapter, pList, 24);
OFFSET_ASSERT(evtCtrlChapter, unk20, 32);
OFFSET_ASSERT(evtCtrlChapter, currentFrame, 40);
OFFSET_ASSERT(evtCtrlChapter, unk2c, 44);
OFFSET_ASSERT(evtCtrlChapter, pLocal, 64);

/// Size 0x48.
typedef struct evtCtrlCommandRef_tag
{
    s64 pNext; ///< 0x0
    u8 unk8[56]; ///< 0x8
    u8 *pCommand; ///< 0x40
} evtCtrlCommandRef;
SIZE_ASSERT(evtCtrlCommandRef, 72);
OFFSET_ASSERT(evtCtrlCommandRef, pNext, 0);
OFFSET_ASSERT(evtCtrlCommandRef, unk8, 8);
OFFSET_ASSERT(evtCtrlCommandRef, pCommand, 64);

/// Size 0x48.
typedef struct evtCtrlCommand_tag
{
    evtCtrlCommand *pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    evtFileWork_s *pFile; ///< 0x10
    u8 unk18[40]; ///< 0x18
    evtCtrlLocalData *pLocal; ///< 0x40
} evtCtrlCommand;
SIZE_ASSERT(evtCtrlCommand, 72);
OFFSET_ASSERT(evtCtrlCommand, pNext, 0);
OFFSET_ASSERT(evtCtrlCommand, unk8, 8);
OFFSET_ASSERT(evtCtrlCommand, pFile, 16);
OFFSET_ASSERT(evtCtrlCommand, unk18, 24);
OFFSET_ASSERT(evtCtrlCommand, pLocal, 64);

/// Size 0x48.
typedef struct evtCtrlEventRef_tag
{
    evtCtrlEventRef *pSelf; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 pEvent; ///< 0x40
} evtCtrlEventRef;
SIZE_ASSERT(evtCtrlEventRef, 72);
OFFSET_ASSERT(evtCtrlEventRef, pSelf, 0);
OFFSET_ASSERT(evtCtrlEventRef, unk8, 8);
OFFSET_ASSERT(evtCtrlEventRef, pEvent, 64);

/// Size 0x18.
typedef struct evtCtrlFileLink_tag
{
    evtCtrlFileLink *pSelf; ///< 0x0
    s64 pCamera; ///< 0x8
    evtFileWork_s *pFile; ///< 0x10
} evtCtrlFileLink;
SIZE_ASSERT(evtCtrlFileLink, 24);
OFFSET_ASSERT(evtCtrlFileLink, pSelf, 0);
OFFSET_ASSERT(evtCtrlFileLink, pCamera, 8);
OFFSET_ASSERT(evtCtrlFileLink, pFile, 16);

/// Size 0x48.
typedef struct evtCtrlFrameRequest_tag
{
    s64 pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pFile; ///< 0x10
    s64 pList; ///< 0x18
    u8 flags; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s32 startFrame; ///< 0x28
    s32 curFrame; ///< 0x2C
    f32 speed; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s32 count; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pState; ///< 0x40
} evtCtrlFrameRequest;
SIZE_ASSERT(evtCtrlFrameRequest, 72);
OFFSET_ASSERT(evtCtrlFrameRequest, pNext, 0);
OFFSET_ASSERT(evtCtrlFrameRequest, unk8, 8);
OFFSET_ASSERT(evtCtrlFrameRequest, pFile, 16);
OFFSET_ASSERT(evtCtrlFrameRequest, pList, 24);
OFFSET_ASSERT(evtCtrlFrameRequest, flags, 32);
OFFSET_ASSERT(evtCtrlFrameRequest, unk21, 33);
OFFSET_ASSERT(evtCtrlFrameRequest, startFrame, 40);
OFFSET_ASSERT(evtCtrlFrameRequest, curFrame, 44);
OFFSET_ASSERT(evtCtrlFrameRequest, speed, 48);
OFFSET_ASSERT(evtCtrlFrameRequest, unk34, 52);
OFFSET_ASSERT(evtCtrlFrameRequest, count, 56);
OFFSET_ASSERT(evtCtrlFrameRequest, unk3c, 60);
OFFSET_ASSERT(evtCtrlFrameRequest, pState, 64);

/// Size 0x130.
typedef struct evtCtrlLocalData_tag
{
    u8 unk0[296]; ///< 0x0
    s64 handle; ///< 0x128
} evtCtrlLocalData;
SIZE_ASSERT(evtCtrlLocalData, 304);
OFFSET_ASSERT(evtCtrlLocalData, unk0, 0);
OFFSET_ASSERT(evtCtrlLocalData, handle, 296);

/// Size 0x38.
typedef struct evtCtrlMessage_tag
{
    s64 pSelf; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pFile; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[16]; ///< 0x24
    s32 value; ///< 0x34
} evtCtrlMessage;
SIZE_ASSERT(evtCtrlMessage, 56);
OFFSET_ASSERT(evtCtrlMessage, pSelf, 0);
OFFSET_ASSERT(evtCtrlMessage, unk8, 8);
OFFSET_ASSERT(evtCtrlMessage, pFile, 16);
OFFSET_ASSERT(evtCtrlMessage, unk18, 24);
OFFSET_ASSERT(evtCtrlMessage, flags, 32);
OFFSET_ASSERT(evtCtrlMessage, unk24, 36);
OFFSET_ASSERT(evtCtrlMessage, value, 52);

/// Size 0x18.
typedef struct evtCtrlMovieAssetArg_tag
{
    s64 pSelf; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pFileWork; ///< 0x10
} evtCtrlMovieAssetArg;
SIZE_ASSERT(evtCtrlMovieAssetArg, 24);
OFFSET_ASSERT(evtCtrlMovieAssetArg, pSelf, 0);
OFFSET_ASSERT(evtCtrlMovieAssetArg, unk8, 8);
OFFSET_ASSERT(evtCtrlMovieAssetArg, pFileWork, 16);

/// Size 0x48.
typedef struct evtCtrlValidateArg_tag
{
    s64 pSelf; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pFile; ///< 0x10
    s64 pList; ///< 0x18
    s32 flags; ///< 0x20
    f32 seconds; ///< 0x24
    s32 startFrame; ///< 0x28
    s32 endFrame; ///< 0x2C
    u8 unk30[4]; ///< 0x30
    s32 valid; ///< 0x34
    u8 unk38[8]; ///< 0x38
    s64 pFlags; ///< 0x40
} evtCtrlValidateArg;
SIZE_ASSERT(evtCtrlValidateArg, 72);
OFFSET_ASSERT(evtCtrlValidateArg, pSelf, 0);
OFFSET_ASSERT(evtCtrlValidateArg, unk8, 8);
OFFSET_ASSERT(evtCtrlValidateArg, pFile, 16);
OFFSET_ASSERT(evtCtrlValidateArg, pList, 24);
OFFSET_ASSERT(evtCtrlValidateArg, flags, 32);
OFFSET_ASSERT(evtCtrlValidateArg, seconds, 36);
OFFSET_ASSERT(evtCtrlValidateArg, startFrame, 40);
OFFSET_ASSERT(evtCtrlValidateArg, endFrame, 44);
OFFSET_ASSERT(evtCtrlValidateArg, unk30, 48);
OFFSET_ASSERT(evtCtrlValidateArg, valid, 52);
OFFSET_ASSERT(evtCtrlValidateArg, unk38, 56);
OFFSET_ASSERT(evtCtrlValidateArg, pFlags, 64);

/// Size 0x68.
struct evtCtrlWork_s
{
    evtCtrlWork_s *pSelf; ///< 0x0
    s64 pCamera; ///< 0x8
    evtFileWork_s *pFile; ///< 0x10
    s64 pList; ///< 0x18
    s32 flags; ///< 0x20
    f32 timeOffset; ///< 0x24
    s32 curFrame; ///< 0x28
    s32 prevFrame; ///< 0x2C
    f32 curTime; ///< 0x30
    s32 state; ///< 0x34
    s32 pendingCount; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    evtCommandCommonWork_t *pCommon; ///< 0x40
    gfdTask *pTask; ///< 0x48
    s64 pTaskSub; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 pTexture; ///< 0x60
};
SIZE_ASSERT(evtCtrlWork_s, 104);
OFFSET_ASSERT(evtCtrlWork_s, pSelf, 0);
OFFSET_ASSERT(evtCtrlWork_s, pCamera, 8);
OFFSET_ASSERT(evtCtrlWork_s, pFile, 16);
OFFSET_ASSERT(evtCtrlWork_s, pList, 24);
OFFSET_ASSERT(evtCtrlWork_s, flags, 32);
OFFSET_ASSERT(evtCtrlWork_s, timeOffset, 36);
OFFSET_ASSERT(evtCtrlWork_s, curFrame, 40);
OFFSET_ASSERT(evtCtrlWork_s, prevFrame, 44);
OFFSET_ASSERT(evtCtrlWork_s, curTime, 48);
OFFSET_ASSERT(evtCtrlWork_s, state, 52);
OFFSET_ASSERT(evtCtrlWork_s, pendingCount, 56);
OFFSET_ASSERT(evtCtrlWork_s, unk3c, 60);
OFFSET_ASSERT(evtCtrlWork_s, pCommon, 64);
OFFSET_ASSERT(evtCtrlWork_s, pTask, 72);
OFFSET_ASSERT(evtCtrlWork_s, pTaskSub, 80);
OFFSET_ASSERT(evtCtrlWork_s, unk58, 88);
OFFSET_ASSERT(evtCtrlWork_s, pTexture, 96);

/// Size 0x8.
typedef struct evtFadeInfoRate_tag
{
    f32 timer; ///< 0x0
    u8 unk4[4]; ///< 0x4
} evtFadeInfoRate;
SIZE_ASSERT(evtFadeInfoRate, 8);
OFFSET_ASSERT(evtFadeInfoRate, timer, 0);
OFFSET_ASSERT(evtFadeInfoRate, unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
evtCtrlWork_s *evtCtrlCreateHandle(void);
u64 *evtCtrlIsValidHandle(u64 *result);
void evtCtrlDestroyHandle__(evtCtrlWork_s *a_hCtrl);
bool evtCtrlSetFileHandle(evtCtrlFileLink *pLink, evtFileWork_s *pFile);
char evtCtrlInitEvent(evtCtrlWork_s *a_hCtrl);
void evtCtrlCommandListDestructer(evtCommandInstance **a1) HIDDEN;
char evtCtrlResetEvent(evtCtrlWork_s *a_hCtrl);
s32 evtCtrlUpdateEvent(s32 *a_pFrame, evtCtrlWork_s *a_hCtrl);
s32 evtCtrlUpdateEventCore(s32 *a_pFrame, evtCtrlWork_s *a_hCtrl);
void evtCtrlUpdateObject(evtCtrlWork_s *a_hCtrl);
s64 evtCtrlUpdateEventFrame(u32 *a1, evtCtrlFrameRequest *a2, s32 TotalFrame);
utlListNodeWork_s *evtCtrlRenderEvent(utlListNodeWork_s *result);
f32 evtCtrlGetTimeScale(void);
s64 evtCtrlUpdateValidRequest(s64 a1, evtCtrlValidateArg *a2, s64 a3);
evtCtrlLocalData *evtCtrlGetLocalData(evtCtrlCommand *pCtrlCommand);
s32 evtCtrlHasChapterSkip(evtCtrlChapter *pChapter);
utlListNodeWork_s *evtCtrlGetNextChapterFrame(s32 *a0, evtCtrlChapter *a1);
utlListNodeWork_s *evtCtrlRequestChapterSkip(u32 *a0, evtCtrlChapterRef *a1);
s32 evtCtrlIsChapterSkipped(evtCtrlCommandRef *pCtrlCommandRef);
void evtCtrlSetMessageWait(evtCtrlMessage *pCtrlMessage, char bEnable, s32 value);
void evtCtrlUpdateCommand(evtCtrlWork_s *a_hCtrl, u32 a_TargetCommandType);
void evtCtrlSetLocalHold(evtCtrlEventRef *pCtrlEventRef);
void evtCtrlSetMoviePause(evtCtrlCommand *pCommand, char bPause, char bAll);
void evtCtrlUpdateMessageCommand(evtCtrlMessage *pCtrlMessage, char bSpeedUp);
s64 evtCtrlGetMovieMov308PlayerId(evtCtrlMovieAssetArg *a0);
u16 *evtMiscSearchFadeInfo(u16 a1, u16 a2);
extern evtFadeInfoRate evtCtrlTimeData HIDDEN;
extern s32 evtFadeInfoCount HIDDEN;
extern void *evtFadeInfoTable HIDDEN;
#ifdef __cplusplus
}
#endif
