#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct soundManagerBankSlot_tag
{
    s32 entryCount; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 acbTypeId; ///< 0xC
} soundManagerBankSlot;
SIZE_ASSERT(soundManagerBankSlot, 16);
OFFSET_ASSERT(soundManagerBankSlot, entryCount, 0);
OFFSET_ASSERT(soundManagerBankSlot, unk4, 4);
OFFSET_ASSERT(soundManagerBankSlot, acbTypeId, 12);

/// Size 0x220.
typedef struct soundManagerBank_tag
{
    s32 type; ///< 0x0
    s32 bankId; ///< 0x4
    u8 acbFile[256]; ///< 0x8
    u8 awbFile[256]; ///< 0x108
    void *acbMemPtr; ///< 0x208
    s32 acbMemSize; ///< 0x210
    u8 unk214[4]; ///< 0x214
    void *func; ///< 0x218
} soundManagerBank;
SIZE_ASSERT(soundManagerBank, 544);
OFFSET_ASSERT(soundManagerBank, type, 0);
OFFSET_ASSERT(soundManagerBank, bankId, 4);
OFFSET_ASSERT(soundManagerBank, acbFile, 8);
OFFSET_ASSERT(soundManagerBank, awbFile, 264);
OFFSET_ASSERT(soundManagerBank, acbMemPtr, 520);
OFFSET_ASSERT(soundManagerBank, acbMemSize, 528);
OFFSET_ASSERT(soundManagerBank, unk214, 532);
OFFSET_ASSERT(soundManagerBank, func, 536);

/// Size 0x230.
typedef struct soundManagerLoadRequest_tag
{
    s32 type; ///< 0x0
    s32 bankId; ///< 0x4
    u8 acbPath; ///< 0x8
    u8 acbPathRest[255]; ///< 0x9
    u8 awbPath; ///< 0x108
    u8 awbPathRest[255]; ///< 0x109
    s64 acbMemPtr; ///< 0x208
    s32 acbMemSize; ///< 0x210
    u8 acbMemAttr[4]; ///< 0x214
    s64 callback; ///< 0x218
    s32 loadMode; ///< 0x220
    s32 loadFlags; ///< 0x224
    s32 loadId; ///< 0x228
    u8 pad_22c[4]; ///< 0x22C
} soundManagerLoadRequest;
SIZE_ASSERT(soundManagerLoadRequest, 560);
OFFSET_ASSERT(soundManagerLoadRequest, type, 0);
OFFSET_ASSERT(soundManagerLoadRequest, bankId, 4);
OFFSET_ASSERT(soundManagerLoadRequest, acbPath, 8);
OFFSET_ASSERT(soundManagerLoadRequest, acbPathRest, 9);
OFFSET_ASSERT(soundManagerLoadRequest, awbPath, 264);
OFFSET_ASSERT(soundManagerLoadRequest, awbPathRest, 265);
OFFSET_ASSERT(soundManagerLoadRequest, acbMemPtr, 520);
OFFSET_ASSERT(soundManagerLoadRequest, acbMemSize, 528);
OFFSET_ASSERT(soundManagerLoadRequest, acbMemAttr, 532);
OFFSET_ASSERT(soundManagerLoadRequest, callback, 536);
OFFSET_ASSERT(soundManagerLoadRequest, loadMode, 544);
OFFSET_ASSERT(soundManagerLoadRequest, loadFlags, 548);
OFFSET_ASSERT(soundManagerLoadRequest, loadId, 552);

/// Size 0x48.
typedef struct soundManagerPlayRequestView_tag
{
    u8 unk0[24]; ///< 0x0
    s64 startTime; ///< 0x18
    u8 unk20[4]; ///< 0x20
    s32 state; ///< 0x24
    s32 waitFrame; ///< 0x28
    s32 fadeFrame; ///< 0x2C
    u8 unk30[12]; ///< 0x30
    s32 lastStartTime; ///< 0x3C
    s32 requestStartTime; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} soundManagerPlayRequestView;
SIZE_ASSERT(soundManagerPlayRequestView, 72);
OFFSET_ASSERT(soundManagerPlayRequestView, unk0, 0);
OFFSET_ASSERT(soundManagerPlayRequestView, startTime, 24);
OFFSET_ASSERT(soundManagerPlayRequestView, unk20, 32);
OFFSET_ASSERT(soundManagerPlayRequestView, state, 36);
OFFSET_ASSERT(soundManagerPlayRequestView, waitFrame, 40);
OFFSET_ASSERT(soundManagerPlayRequestView, fadeFrame, 44);
OFFSET_ASSERT(soundManagerPlayRequestView, unk30, 48);
OFFSET_ASSERT(soundManagerPlayRequestView, lastStartTime, 60);
OFFSET_ASSERT(soundManagerPlayRequestView, requestStartTime, 64);

/// Size 0x20.
typedef struct soundManagerPlaySimpleView2_tag
{
    u8 unk0[24]; ///< 0x0
    s64 startTime; ///< 0x18
} soundManagerPlaySimpleView2;
SIZE_ASSERT(soundManagerPlaySimpleView2, 32);
OFFSET_ASSERT(soundManagerPlaySimpleView2, unk0, 0);
OFFSET_ASSERT(soundManagerPlaySimpleView2, startTime, 24);

/// Size 0x20.
typedef struct soundManagerPlaySimpleView_tag
{
    u8 unk0[24]; ///< 0x0
    s64 startTime; ///< 0x18
} soundManagerPlaySimpleView;
SIZE_ASSERT(soundManagerPlaySimpleView, 32);
OFFSET_ASSERT(soundManagerPlaySimpleView, unk0, 0);
OFFSET_ASSERT(soundManagerPlaySimpleView, startTime, 24);

/// Size 0x58.
typedef struct soundManagerStartRequestView_tag
{
    u8 unk0[8]; ///< 0x0
    s32 playerGrp; ///< 0x8
    s32 playerNum; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s64 startTime; ///< 0x18
    u8 unk20[44]; ///< 0x20
    u8 restartFlag; ///< 0x4C
    u8 unk4d[3]; ///< 0x4D
    s32 pendingStartTime; ///< 0x50
    u8 startFlag; ///< 0x54
    u8 pad_55[3]; ///< 0x55
} soundManagerStartRequestView;
SIZE_ASSERT(soundManagerStartRequestView, 88);
OFFSET_ASSERT(soundManagerStartRequestView, unk0, 0);
OFFSET_ASSERT(soundManagerStartRequestView, playerGrp, 8);
OFFSET_ASSERT(soundManagerStartRequestView, playerNum, 12);
OFFSET_ASSERT(soundManagerStartRequestView, unk10, 16);
OFFSET_ASSERT(soundManagerStartRequestView, startTime, 24);
OFFSET_ASSERT(soundManagerStartRequestView, unk20, 32);
OFFSET_ASSERT(soundManagerStartRequestView, restartFlag, 76);
OFFSET_ASSERT(soundManagerStartRequestView, unk4d, 77);
OFFSET_ASSERT(soundManagerStartRequestView, pendingStartTime, 80);
OFFSET_ASSERT(soundManagerStartRequestView, startFlag, 84);

#ifdef __cplusplus
extern "C" {
#endif
s64 soundManagerInitialize(void);
s64 seqSndMng(long double a0, long double a1, s64 a2, u8 *a3);
void reqSndMngReadFile(soundManagerBank *read_type);
soundManagerBankSlot *soundManagerGetBank(s32 acbTypeId, s32 *pSlotIndex);
char freeSndMngReadFile(s32 bankId);
void setParamReadTypeAcb(s32 a1, soundManagerLoadRequest *a2, s64 a3, s32 a4, s64 a5);
void setParamReadTypeAcbAwb(s32 sndId, soundManagerLoadRequest *pSnd, const char *acbName, const char *awbName, s32 cueId, s64 a6);
char chkSndMngReadFile(s32 bankId);
s32 soundManagerCheckBankLoaded(s32 acbTypeId);
char chkPlayingSndMng(s32 playerGrp, s32 playerNum, s32 reqId);
s32 createPlayerSndMng(s32 playerGrpNum, s32 playerNum);
s32 releasePlayerSndMng(s32 playerGrpNum, s32 playerNum);
s32 setPlayerBankDataSndMng(s32 fileBankId, s32 playerGrpNum, s32 playerNum);
s32 setPlayerTypeSndMng(s32 playerGrpNum, s32 playerNum, s32 playerType);
s64 soundManagerSetAsrRack(s64 playerId, s64 deviceId, s64 outputDevice);
bool soundAppPlayerIsPlayingCore(s32 groupId, s32 playerId);
s32 soundAppPlayerResumeCore(s32 groupId, s32 playerId);
s64 soundManagerSetPlayerPause(u32 groupId, u32 playerId, u32 pause);
s64 soundManagerSetPlayerIgnoreGroupControl(u32 groupId, u32 playerId, u32 ignore);
s64 __playWithStartTimeSndMng(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
s64 soundManagerPlayHandler1(u32 a0, soundManagerPlayRequestView *a1, u32 a2, s64 a3, char a4);
s64 soundManagerPlayHandler2(s32 playerIdx, soundManagerPlayRequestView *a1, u32 a2);
s64 soundManagerStartRequest(u32 a0, soundManagerStartRequestView *a1, u32 a2, s64 a3, char a4);
s64 soundManagerPlayHandlerA(s32 playerIdx, soundManagerPlaySimpleView *a1, u32 a2, s64 a3, char a4);
s64 soundManagerPlayHandler3(s32 playerIdx, soundManagerPlayRequestView *a1, u32 a2);
s64 soundManagerStartRequestEx(s32 playerIdx, soundManagerStartRequestView *pPlayer, u32 startTime, s64 a4, s32 startFlag);
s64 soundManagerPlayHandlerB(s32 playerIdx, soundManagerPlaySimpleView2 *a1, u32 a2, s64 a3, char a4);
s64 soundManagerPlayHandler4(s32 playerIdx, soundManagerPlayRequestView *a1, u32 a2);
s32 startPrepareSndMng(s32 playerGrp, s32 playerNum);
void soundAppPlayerPauseCore(s32 groupId, s32 playerId, s32 fadeTime);
void fadeOutSndMng(s32 group, s32 player, s32 fadeoutTime);
void stopSndMng(s64 a1, s64 a2);
s64 setVolumeSndMng(u32 systemId, u32 appId, f32 volume);
s32 setAisacSndMng(s32 playerGrp, s32 playerNum, s32 aisacId, long double val);
s64 set3DHandlerSndMng(s32 groupID, s32 sourceId, s32 playerID);
s32 create3DSourceSndMng(s32 sourceId);
s64 release3DSourceSndMng(u32 sourceId);
s64 create3DListenerSndMng(s32 systemId);
s32 update3DSorceSndMng(s32 sourceId);
s32 setPos3DSorceSndMng(s32 sourceId, f32 x, f32 y, f32 z);
s64 setMinMax3DSorceSndMng(u32 sourceId, f32 minDist, f32 maxDist);
s64 update3DListenerSndMng(s32 systemId);
s64 setPos3DListenerSndMng(u32 systemId, f32 posX, f32 posY, f32 posZ);
s64 setOrientation3DListenerSndMng(u32 systemId, f32 orientX, f32 orientY, f32 orientZ, f32 upX, f32 upY, f32 upZ);
s64 setDistanceFactor3DListenerSndMng(s32 systemId, f32 distanceFactor);
char chkCueIDSndMng(s32 playerGrp, s32 playerNum, s32 Num);
void soundAppPlayerGetAcbInfoCueIdCore(s32 groupId, s32 playerId, u32 cueId, void *pInfo);
f32 soundManagerGetCueLength(s32 groupId, s32 cueId, u32 index);
void soundEAB840(void);
s64 soundChkCueLengthUnknown(s64 a1, s64 a2);
void soundEAB890(void);
void soundEAB8A0(u32 *a0, u32 *a1);
extern void(*soundAppPlayerFuncTable[8])(void) HIDDEN;
extern u8 soundAppPlayerSlots[8] HIDDEN;
extern s64 soundManagerBgmPlayTime HIDDEN;
extern u8 soundManagerSourceData[4] HIDDEN;
extern char soundManagerListenerList[0] HIDDEN;
extern f32 soundManagerListener0PosX HIDDEN;
extern f32 soundManagerListener0PosY HIDDEN;
extern f32 soundManagerListener0PosZ HIDDEN;
extern f32 soundManagerListener0OrientX HIDDEN;
extern f32 soundManagerListener0OrientY HIDDEN;
extern f32 soundManagerListener0OrientZ HIDDEN;
extern f32 soundManagerListener0UpX HIDDEN;
extern f32 soundManagerListener0UpY HIDDEN;
extern f32 soundManagerListener0UpZ HIDDEN;
extern f32 soundManagerListener1PosX HIDDEN;
extern f32 soundManagerListener1PosY HIDDEN;
extern f32 soundManagerListener1PosZ HIDDEN;
extern f32 soundManagerListener1OrientX HIDDEN;
extern f32 soundManagerListener1OrientY HIDDEN;
extern f32 soundManagerListener1OrientZ HIDDEN;
extern f32 soundManagerListener1UpX HIDDEN;
extern f32 soundManagerListener1UpY HIDDEN;
extern f32 soundManagerListener1UpZ HIDDEN;
extern f32 soundManagerListener2PosX HIDDEN;
extern f32 soundManagerListener2PosY HIDDEN;
extern f32 soundManagerListener2PosZ HIDDEN;
extern f32 soundManagerListener2OrientX HIDDEN;
extern f32 soundManagerListener2OrientY HIDDEN;
extern f32 soundManagerListener2OrientZ HIDDEN;
extern f32 soundManagerListener2UpX HIDDEN;
extern f32 soundManagerListener2UpY HIDDEN;
extern f32 soundManagerListener2UpZ HIDDEN;
extern f32 soundManagerListener3PosX HIDDEN;
extern f32 soundManagerListener3PosY HIDDEN;
extern f32 soundManagerListener3PosZ HIDDEN;
extern f32 soundManagerListener3OrientX HIDDEN;
extern f32 soundManagerListener3OrientY HIDDEN;
extern f32 soundManagerListener3OrientZ HIDDEN;
extern f32 soundManagerListener3UpX HIDDEN;
extern f32 soundManagerListener3UpY HIDDEN;
extern f32 soundManagerListener3UpZ HIDDEN;
extern f32 soundManagerListener4PosX HIDDEN;
extern f32 soundManagerListener4PosY HIDDEN;
extern f32 soundManagerListener4PosZ HIDDEN;
extern f32 soundManagerListener4OrientX HIDDEN;
extern f32 soundManagerListener4OrientY HIDDEN;
extern f32 soundManagerListener4OrientZ HIDDEN;
extern f32 soundManagerListener4UpX HIDDEN;
extern f32 soundManagerListener4UpY HIDDEN;
extern f32 soundManagerListener4UpZ HIDDEN;
extern f32 soundManagerListener5PosX HIDDEN;
extern f32 soundManagerListener5PosY HIDDEN;
extern f32 soundManagerListener5PosZ HIDDEN;
extern f32 soundManagerListener5OrientX HIDDEN;
extern f32 soundManagerListener5OrientY HIDDEN;
extern f32 soundManagerListener5OrientZ HIDDEN;
extern f32 soundManagerListener5UpX HIDDEN;
extern f32 soundManagerListener5UpY HIDDEN;
extern f32 soundManagerListener5UpZ HIDDEN;
extern f32 soundManagerListener6PosX HIDDEN;
extern f32 soundManagerListener6PosY HIDDEN;
extern f32 soundManagerListener6PosZ HIDDEN;
extern f32 soundManagerListener6OrientX HIDDEN;
extern f32 soundManagerListener6OrientY HIDDEN;
extern f32 soundManagerListener6OrientZ HIDDEN;
extern f32 soundManagerListener6UpX HIDDEN;
extern f32 soundManagerListener6UpY HIDDEN;
extern f32 soundManagerListener6UpZ HIDDEN;
extern u32 soundManagerListener7SystemId HIDDEN;
extern f32 soundManagerListener7PosX HIDDEN;
extern f32 soundManagerListener7PosY HIDDEN;
extern f32 soundManagerListener7PosZ HIDDEN;
extern f32 soundManagerListener7OrientX HIDDEN;
extern f32 soundManagerListener7OrientY HIDDEN;
extern f32 soundManagerListener7OrientZ HIDDEN;
extern f32 soundManagerListener7UpX HIDDEN;
extern f32 soundManagerListener7UpY HIDDEN;
extern f32 soundManagerListener7UpZ HIDDEN;
#ifdef __cplusplus
}
#endif
