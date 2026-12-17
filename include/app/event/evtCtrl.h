#pragma once

#include "types.h"
#include "forward.h"

struct evtCtrlChapterRef_tag
{
    u8 unk0[64];
    s64 pChapter;
};
SIZE_ASSERT(evtCtrlChapterRef_tag, 72);
OFFSET_ASSERT(evtCtrlChapterRef_tag, unk0, 0);
OFFSET_ASSERT(evtCtrlChapterRef_tag, pChapter, 64);

struct evtCtrlChapter_tag
{
    s64 pNext;
    u8 unk8[8];
    s64 pFile;
    s64 pList;
    u8 unk20[8];
    s32 currentFrame;
    u8 unk2c[20];
    s64 pLocal;
};
SIZE_ASSERT(evtCtrlChapter_tag, 72);
OFFSET_ASSERT(evtCtrlChapter_tag, pNext, 0);
OFFSET_ASSERT(evtCtrlChapter_tag, unk8, 8);
OFFSET_ASSERT(evtCtrlChapter_tag, pFile, 16);
OFFSET_ASSERT(evtCtrlChapter_tag, pList, 24);
OFFSET_ASSERT(evtCtrlChapter_tag, unk20, 32);
OFFSET_ASSERT(evtCtrlChapter_tag, currentFrame, 40);
OFFSET_ASSERT(evtCtrlChapter_tag, unk2c, 44);
OFFSET_ASSERT(evtCtrlChapter_tag, pLocal, 64);

struct evtCtrlCommandRef_tag
{
    s64 pNext;
    u8 unk8[56];
    s64 pCommand;
};
SIZE_ASSERT(evtCtrlCommandRef_tag, 72);
OFFSET_ASSERT(evtCtrlCommandRef_tag, pNext, 0);
OFFSET_ASSERT(evtCtrlCommandRef_tag, unk8, 8);
OFFSET_ASSERT(evtCtrlCommandRef_tag, pCommand, 64);

struct evtCtrlCommand_tag
{
    s64 pNext;
    u8 unk8[8];
    s64 pFile;
    u8 unk18[40];
    s64 pLocal;
};
SIZE_ASSERT(evtCtrlCommand_tag, 72);
OFFSET_ASSERT(evtCtrlCommand_tag, pNext, 0);
OFFSET_ASSERT(evtCtrlCommand_tag, unk8, 8);
OFFSET_ASSERT(evtCtrlCommand_tag, pFile, 16);
OFFSET_ASSERT(evtCtrlCommand_tag, unk18, 24);
OFFSET_ASSERT(evtCtrlCommand_tag, pLocal, 64);

struct evtCtrlEventRef_tag
{
    u8 unk0[64];
    s64 pEvent;
};
SIZE_ASSERT(evtCtrlEventRef_tag, 72);
OFFSET_ASSERT(evtCtrlEventRef_tag, unk0, 0);
OFFSET_ASSERT(evtCtrlEventRef_tag, pEvent, 64);

struct evtCtrlFileLink_tag
{
    u8 unk0[8];
    s64 pCamera;
    s64 pFile;
};
SIZE_ASSERT(evtCtrlFileLink_tag, 24);
OFFSET_ASSERT(evtCtrlFileLink_tag, unk0, 0);
OFFSET_ASSERT(evtCtrlFileLink_tag, pCamera, 8);
OFFSET_ASSERT(evtCtrlFileLink_tag, pFile, 16);

struct evtCtrlFrameRequest_tag
{
    s64 pNext;
    u8 unk8[8];
    s64 pFile;
    s64 pList;
    u8 flags;
    u8 unk21[7];
    s32 startFrame;
    s32 curFrame;
    f32 speed;
    u8 unk34[4];
    s32 count;
    u8 unk3c[4];
    s64 pState;
};
SIZE_ASSERT(evtCtrlFrameRequest_tag, 72);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, pNext, 0);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, unk8, 8);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, pFile, 16);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, pList, 24);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, flags, 32);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, unk21, 33);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, startFrame, 40);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, curFrame, 44);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, speed, 48);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, unk34, 52);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, count, 56);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, unk3c, 60);
OFFSET_ASSERT(evtCtrlFrameRequest_tag, pState, 64);

struct evtCtrlLocalData_tag
{
    u8 unk0[296];
    s64 handle;
};
SIZE_ASSERT(evtCtrlLocalData_tag, 304);
OFFSET_ASSERT(evtCtrlLocalData_tag, unk0, 0);
OFFSET_ASSERT(evtCtrlLocalData_tag, handle, 296);

struct evtCtrlMessage_tag
{
    s64 pSelf;
    u8 unk8[8];
    s64 pFile;
    u8 unk18[8];
    s32 flags;
    u8 unk24[16];
    s32 value;
};
SIZE_ASSERT(evtCtrlMessage_tag, 56);
OFFSET_ASSERT(evtCtrlMessage_tag, pSelf, 0);
OFFSET_ASSERT(evtCtrlMessage_tag, unk8, 8);
OFFSET_ASSERT(evtCtrlMessage_tag, pFile, 16);
OFFSET_ASSERT(evtCtrlMessage_tag, unk18, 24);
OFFSET_ASSERT(evtCtrlMessage_tag, flags, 32);
OFFSET_ASSERT(evtCtrlMessage_tag, unk24, 36);
OFFSET_ASSERT(evtCtrlMessage_tag, value, 52);

struct evtCtrlMovieAssetArg_tag
{
    s64 pSelf;
    u8 unk8[8];
    s64 pFileWork;
};
SIZE_ASSERT(evtCtrlMovieAssetArg_tag, 24);
OFFSET_ASSERT(evtCtrlMovieAssetArg_tag, pSelf, 0);
OFFSET_ASSERT(evtCtrlMovieAssetArg_tag, unk8, 8);
OFFSET_ASSERT(evtCtrlMovieAssetArg_tag, pFileWork, 16);

struct evtCtrlValidateArg_tag
{
    s64 pSelf;
    u8 unk8[8];
    s64 pFile;
    s64 pList;
    s32 flags;
    f32 seconds;
    s32 startFrame;
    s32 endFrame;
    u8 unk30[4];
    s32 valid;
    u8 unk38[8];
    s64 pFlags;
};
SIZE_ASSERT(evtCtrlValidateArg_tag, 72);
OFFSET_ASSERT(evtCtrlValidateArg_tag, pSelf, 0);
OFFSET_ASSERT(evtCtrlValidateArg_tag, unk8, 8);
OFFSET_ASSERT(evtCtrlValidateArg_tag, pFile, 16);
OFFSET_ASSERT(evtCtrlValidateArg_tag, pList, 24);
OFFSET_ASSERT(evtCtrlValidateArg_tag, flags, 32);
OFFSET_ASSERT(evtCtrlValidateArg_tag, seconds, 36);
OFFSET_ASSERT(evtCtrlValidateArg_tag, startFrame, 40);
OFFSET_ASSERT(evtCtrlValidateArg_tag, endFrame, 44);
OFFSET_ASSERT(evtCtrlValidateArg_tag, unk30, 48);
OFFSET_ASSERT(evtCtrlValidateArg_tag, valid, 52);
OFFSET_ASSERT(evtCtrlValidateArg_tag, unk38, 56);
OFFSET_ASSERT(evtCtrlValidateArg_tag, pFlags, 64);

struct evtCtrlWork_s
{
    s64 pSelf;
    s64 pCamera;
    s64 pFile;
    s64 pList;
    u8 unk20[4];
    f32 timeOffset;
    s32 curFrame;
    s32 prevFrame;
    u8 unk30[8];
    s32 pendingCount;
    u8 unk3c[4];
    s64 pCommon;
    s64 pTask;
    s64 pTaskSub;
    u8 unk58[8];
    s64 pTexture;
};
SIZE_ASSERT(evtCtrlWork_s, 104);
OFFSET_ASSERT(evtCtrlWork_s, pSelf, 0);
OFFSET_ASSERT(evtCtrlWork_s, pCamera, 8);
OFFSET_ASSERT(evtCtrlWork_s, pFile, 16);
OFFSET_ASSERT(evtCtrlWork_s, pList, 24);
OFFSET_ASSERT(evtCtrlWork_s, unk20, 32);
OFFSET_ASSERT(evtCtrlWork_s, timeOffset, 36);
OFFSET_ASSERT(evtCtrlWork_s, curFrame, 40);
OFFSET_ASSERT(evtCtrlWork_s, prevFrame, 44);
OFFSET_ASSERT(evtCtrlWork_s, unk30, 48);
OFFSET_ASSERT(evtCtrlWork_s, pendingCount, 56);
OFFSET_ASSERT(evtCtrlWork_s, unk3c, 60);
OFFSET_ASSERT(evtCtrlWork_s, pCommon, 64);
OFFSET_ASSERT(evtCtrlWork_s, pTask, 72);
OFFSET_ASSERT(evtCtrlWork_s, pTaskSub, 80);
OFFSET_ASSERT(evtCtrlWork_s, unk58, 88);
OFFSET_ASSERT(evtCtrlWork_s, pTexture, 96);

#ifdef __cplusplus
extern "C" {
#endif
evtCtrlWork_s *evtCtrlCreateHandle(void);
u64 *evtCtrlIsValidHandle(u64 *result);
void evtCtrlDestroyHandle__(evtCtrlWork_s *a_hCtrl);
evtCtrlFileLink_tag *evtCtrlSetFileHandle(evtCtrlFileLink_tag *result, evtFileWork_s *a1);
char evtCtrlInitEvent(evtCtrlWork_s *a_hCtrl);
void evtCtrlCommandListDestructer(evtCommandInstance_tag **a1);
char evtCtrlResetEvent(evtCtrlWork_s *a_hCtrl);
s32 evtCtrlUpdateEvent(s32 *a_pFrame, evtCtrlWork_s *a_hCtrl);
s32 evtCtrlUpdateEventCore(s32 *a_pFrame, evtCtrlWork_s *a_hCtrl);
void evtCtrlUpdateObject(evtCtrlWork_s *a_hCtrl);
s64 evtCtrlUpdateEventFrame(u32 *a1, evtCtrlFrameRequest_tag *a1_, s32 TotalFrame);
utlListNodeWork_s *evtCtrlRenderEvent(utlListNodeWork_s *result);
f32 evtCtrlGetTimeScale(void);
s64 evtCtrlUpdateValidRequest(s64 a1, evtCtrlValidateArg_tag *a1_, s64 a3);
evtCtrlLocalData_tag *evtCtrlGetLocalData(evtCtrlCommand_tag *a0);
s64 evtCtrlHasChapterSkip(evtCtrlChapter_tag *pChapter);
utlListNodeWork_s *evtCtrlGetNextChapterFrame(s32 *a0, evtCtrlChapter_tag *a1);
utlListNodeWork_s *evtCtrlRequestChapterSkip(u32 *a0, evtCtrlChapterRef_tag *a1);
s64 evtCtrlIsChapterSkipped(evtCtrlCommandRef_tag *a0);
void evtCtrlSetMessageWait(evtCtrlMessage_tag *a0, char a1, s32 a2);
void evtCtrlUpdateCommand(evtCtrlWork_s *a_hCtrl, u32 a_TargetCommandType);
void evtCtrlSetLocalHold(evtCtrlEventRef_tag *a0);
void evtCtrlSetMoviePause(evtCtrlCommand_tag *a0, char a1, char a2);
void evtCtrlUpdateMessageCommand(evtCtrlMessage_tag *a0, char a1);
s64 evtCtrlGetMovieMov308PlayerId(evtCtrlMovieAssetArg_tag *a0);
u16 *evtMiscSearchFadeInfo(u16 a1, u16 a1_);
#ifdef __cplusplus
}
#endif
