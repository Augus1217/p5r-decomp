#pragma once

#include "types.h"
#include "forward.h"

struct soundManagerBankSlot_tag
{
    s32 entryCount;
    u8 unk4[8];
    s32 acbTypeId;
};
SIZE_ASSERT(soundManagerBankSlot_tag, 16);
OFFSET_ASSERT(soundManagerBankSlot_tag, entryCount, 0);
OFFSET_ASSERT(soundManagerBankSlot_tag, unk4, 4);
OFFSET_ASSERT(soundManagerBankSlot_tag, acbTypeId, 12);

struct soundManagerBank_tag
{
    s32 type;
    s32 bankId;
    u8 acbFile[256];
    u8 awbFile[256];
    void *acbMemPtr;
    s32 acbMemSize;
    u8 unk214[4];
    void *func;
};
SIZE_ASSERT(soundManagerBank_tag, 544);
OFFSET_ASSERT(soundManagerBank_tag, type, 0);
OFFSET_ASSERT(soundManagerBank_tag, bankId, 4);
OFFSET_ASSERT(soundManagerBank_tag, acbFile, 8);
OFFSET_ASSERT(soundManagerBank_tag, awbFile, 264);
OFFSET_ASSERT(soundManagerBank_tag, acbMemPtr, 520);
OFFSET_ASSERT(soundManagerBank_tag, acbMemSize, 528);
OFFSET_ASSERT(soundManagerBank_tag, unk214, 532);
OFFSET_ASSERT(soundManagerBank_tag, func, 536);

struct soundManagerLoadRequest_tag
{
    s32 type;
    s32 bankId;
    u8 acbPath;
    u8 acbPathRest[255];
    u8 awbPath;
    u8 awbPathRest[255];
    s64 acbMemPtr;
    s32 acbMemSize;
    u8 acbMemAttr[4];
    s64 callback;
    s32 loadMode;
    s32 loadFlags;
    u8 unk22c[4];
    u8 pad_22c[4];
};
SIZE_ASSERT(soundManagerLoadRequest_tag, 560);
OFFSET_ASSERT(soundManagerLoadRequest_tag, type, 0);
OFFSET_ASSERT(soundManagerLoadRequest_tag, bankId, 4);
OFFSET_ASSERT(soundManagerLoadRequest_tag, acbPath, 8);
OFFSET_ASSERT(soundManagerLoadRequest_tag, acbPathRest, 9);
OFFSET_ASSERT(soundManagerLoadRequest_tag, awbPath, 264);
OFFSET_ASSERT(soundManagerLoadRequest_tag, awbPathRest, 265);
OFFSET_ASSERT(soundManagerLoadRequest_tag, acbMemPtr, 520);
OFFSET_ASSERT(soundManagerLoadRequest_tag, acbMemSize, 528);
OFFSET_ASSERT(soundManagerLoadRequest_tag, acbMemAttr, 532);
OFFSET_ASSERT(soundManagerLoadRequest_tag, callback, 536);
OFFSET_ASSERT(soundManagerLoadRequest_tag, loadMode, 544);
OFFSET_ASSERT(soundManagerLoadRequest_tag, loadFlags, 548);
OFFSET_ASSERT(soundManagerLoadRequest_tag, unk22c, 552);

struct soundManagerPlayRequestView_tag
{
    u8 unk0[24];
    s64 startTime;
    u8 unk20[12];
    s32 fadeFrame;
    u8 unk30[12];
    s32 lastStartTime;
    s32 requestStartTime;
    u8 pad_44[4];
};
SIZE_ASSERT(soundManagerPlayRequestView_tag, 72);
OFFSET_ASSERT(soundManagerPlayRequestView_tag, unk0, 0);
OFFSET_ASSERT(soundManagerPlayRequestView_tag, startTime, 24);
OFFSET_ASSERT(soundManagerPlayRequestView_tag, unk20, 32);
OFFSET_ASSERT(soundManagerPlayRequestView_tag, fadeFrame, 44);
OFFSET_ASSERT(soundManagerPlayRequestView_tag, unk30, 48);
OFFSET_ASSERT(soundManagerPlayRequestView_tag, lastStartTime, 60);
OFFSET_ASSERT(soundManagerPlayRequestView_tag, requestStartTime, 64);

struct soundManagerPlaySimpleView2_tag
{
    u8 unk0[24];
    s64 startTime;
};
SIZE_ASSERT(soundManagerPlaySimpleView2_tag, 32);
OFFSET_ASSERT(soundManagerPlaySimpleView2_tag, unk0, 0);
OFFSET_ASSERT(soundManagerPlaySimpleView2_tag, startTime, 24);

struct soundManagerPlaySimpleView_tag
{
    u8 unk0[24];
    s64 startTime;
};
SIZE_ASSERT(soundManagerPlaySimpleView_tag, 32);
OFFSET_ASSERT(soundManagerPlaySimpleView_tag, unk0, 0);
OFFSET_ASSERT(soundManagerPlaySimpleView_tag, startTime, 24);

struct soundManagerStartRequestView_tag
{
    u8 unk0[8];
    s32 playerGrp;
    s32 playerNum;
    u8 unk10[8];
    s64 startTime;
    u8 unk20[44];
    u8 restartFlag;
    u8 unk4d[3];
    s32 pendingStartTime;
    u8 startFlag;
    u8 pad_55[3];
};
SIZE_ASSERT(soundManagerStartRequestView_tag, 88);
OFFSET_ASSERT(soundManagerStartRequestView_tag, unk0, 0);
OFFSET_ASSERT(soundManagerStartRequestView_tag, playerGrp, 8);
OFFSET_ASSERT(soundManagerStartRequestView_tag, playerNum, 12);
OFFSET_ASSERT(soundManagerStartRequestView_tag, unk10, 16);
OFFSET_ASSERT(soundManagerStartRequestView_tag, startTime, 24);
OFFSET_ASSERT(soundManagerStartRequestView_tag, unk20, 32);
OFFSET_ASSERT(soundManagerStartRequestView_tag, restartFlag, 76);
OFFSET_ASSERT(soundManagerStartRequestView_tag, unk4d, 77);
OFFSET_ASSERT(soundManagerStartRequestView_tag, pendingStartTime, 80);
OFFSET_ASSERT(soundManagerStartRequestView_tag, startFlag, 84);

#ifdef __cplusplus
extern "C" {
#endif
s64 soundManagerInitialize(void);
s64 seqSndMng(long double a0, long double a1, s64 a2, u8 *a3);
void reqSndMngReadFile(soundManagerBank_tag *read_type);
soundManagerBankSlot_tag *soundManagerGetBank(s32 acbTypeId, s32 *pSlotIndex);
char freeSndMngReadFile(s32 bankId);
void setParamReadTypeAcb(s32 a1, soundManagerLoadRequest_tag *a1_, s64 a3, s32 a4, s64 a5, long double a6);
void setParamReadTypeAcbAwb(s32 sndId, soundManagerLoadRequest_tag *pSnd, const char *acbName, const char *awbName, s32 cueId, s64 a6);
char chkSndMngReadFile(s32 bankId);
s64 soundManagerCheckBankLoaded(s32 acbTypeId);
char chkPlayingSndMng(s32 playerGrp, s32 playerNum, s32 reqId);
s32 createPlayerSndMng(s32 playerGrpNum, s32 playerNum);
s32 releasePlayerSndMng(s32 playerGrpNum, s32 playerNum);
s32 setPlayerBankDataSndMng(s32 fileBankId, s32 playerGrpNum, s32 playerNum);
s32 setPlayerTypeSndMng(s32 playerGrpNum, s32 playerNum, s32 playerType);
s64 soundManagerSetAsrRack(s64 playerId, s64 deviceId, s64 outputDevice);
s64 soundManagerSetPlayerPause(u32 groupId, u32 playerId, u32 pause);
s64 soundManagerSetPlayerIgnoreGroupControl(u32 groupId, u32 playerId, u32 ignore);
s64 __playWithStartTimeSndMng(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
s64 soundManagerPlayHandler1(u32 a0, soundManagerPlayRequestView_tag *a1, u32 a2, s64 a3, char a4);
s64 soundManagerPlayHandler2(s32 playerIdx, soundManagerPlayRequestView_tag *a1, u32 a2);
s64 soundManagerStartRequest(u32 a0, soundManagerStartRequestView_tag *a1, u32 a2, s64 a3, char a4);
s64 soundManagerPlayHandlerA(s32 playerIdx, soundManagerPlaySimpleView_tag *a1, u32 a2, s64 a3, char a4);
s64 soundManagerPlayHandler3(s32 playerIdx, soundManagerPlayRequestView_tag *a1, u32 a2);
s64 soundManagerStartRequestEx(s32 playerIdx, soundManagerStartRequestView_tag *pPlayer, u32 startTime, s64 a4, s32 startFlag);
s64 soundManagerPlayHandlerB(s32 playerIdx, soundManagerPlaySimpleView2_tag *a1, u32 a2, s64 a3, char a4);
s64 soundManagerPlayHandler4(s32 playerIdx, soundManagerPlayRequestView_tag *a1, u32 a2);
s32 startPrepareSndMng(s32 playerGrp, s32 playerNum);
void fadeOutSndMng(s32 group, s32 player, s32 fadeoutTime);
void stopSndMng(s64 a1, s64 a1_);
s64 setVolumeSndMng(u32 systemId, u32 appId, f32 volume);
s32 setAisacSndMng(s32 playerGrp, s32 playerNum, s32 aisacId, long double val);
s64 set3DHandlerSndMng(s32 groupID, s32 sourceId, s32 playerID);
s32 create3DSourceSndMng(s32 sourceId);
s64 release3DSourceSndMng(u32 sourceId);
s64 create3DListenerSndMng(s32 systemId);
s64 setMinMax3DSorceSndMng(u32 sourceId, f32 minDist, f32 maxDist);
s64 update3DListenerSndMng(s32 systemId);
s64 setPos3DListenerSndMng(u32 systemId, f32 posX, f32 posY, f32 posZ);
s64 setOrientation3DListenerSndMng(u32 systemId, f32 orientX, f32 orientY, f32 orientZ, f32 upX, f32 upY, f32 upZ);
s64 setDistanceFactor3DListenerSndMng(s32 systemId, f32 distanceFactor);
char chkCueIDSndMng(s32 playerGrp, s32 playerNum, s32 Num);
f32 soundManagerGetCueLength(s32 groupId, s32 cueId, u32 index);
void soundEAB840(void);
s64 soundChkCueLengthUnknown(s64 a1, s64 a1_);
void soundEAB890(void);
void soundEAB8A0(u32 *a0, u32 *a1);
#ifdef __cplusplus
}
#endif
