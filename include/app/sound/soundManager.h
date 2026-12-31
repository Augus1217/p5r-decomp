#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct soundManagerBankAmbient_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankAmbient;
SIZE_ASSERT(soundManagerBankAmbient, 16);
OFFSET_ASSERT(soundManagerBankAmbient, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankAmbient, unk4, 4);
OFFSET_ASSERT(soundManagerBankAmbient, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankBattle_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankBattle;
SIZE_ASSERT(soundManagerBankBattle, 16);
OFFSET_ASSERT(soundManagerBankBattle, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankBattle, unk4, 4);
OFFSET_ASSERT(soundManagerBankBattle, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankBus_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankBus;
SIZE_ASSERT(soundManagerBankBus, 16);
OFFSET_ASSERT(soundManagerBankBus, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankBus, unk4, 4);
OFFSET_ASSERT(soundManagerBankBus, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankCache_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankCache;
SIZE_ASSERT(soundManagerBankCache, 16);
OFFSET_ASSERT(soundManagerBankCache, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankCache, unk4, 4);
OFFSET_ASSERT(soundManagerBankCache, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankCue_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankCue;
SIZE_ASSERT(soundManagerBankCue, 16);
OFFSET_ASSERT(soundManagerBankCue, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankCue, unk4, 4);
OFFSET_ASSERT(soundManagerBankCue, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankDesc_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankDesc;
SIZE_ASSERT(soundManagerBankDesc, 16);
OFFSET_ASSERT(soundManagerBankDesc, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankDesc, unk4, 4);
OFFSET_ASSERT(soundManagerBankDesc, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankDialog_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankDialog;
SIZE_ASSERT(soundManagerBankDialog, 16);
OFFSET_ASSERT(soundManagerBankDialog, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankDialog, unk4, 4);
OFFSET_ASSERT(soundManagerBankDialog, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankEffect_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankEffect;
SIZE_ASSERT(soundManagerBankEffect, 16);
OFFSET_ASSERT(soundManagerBankEffect, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankEffect, unk4, 4);
OFFSET_ASSERT(soundManagerBankEffect, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankEntry_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankEntry;
SIZE_ASSERT(soundManagerBankEntry, 16);
OFFSET_ASSERT(soundManagerBankEntry, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankEntry, unk4, 4);
OFFSET_ASSERT(soundManagerBankEntry, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankEvent_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankEvent;
SIZE_ASSERT(soundManagerBankEvent, 16);
OFFSET_ASSERT(soundManagerBankEvent, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankEvent, unk4, 4);
OFFSET_ASSERT(soundManagerBankEvent, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankFade_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankFade;
SIZE_ASSERT(soundManagerBankFade, 16);
OFFSET_ASSERT(soundManagerBankFade, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankFade, unk4, 4);
OFFSET_ASSERT(soundManagerBankFade, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankField_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankField;
SIZE_ASSERT(soundManagerBankField, 16);
OFFSET_ASSERT(soundManagerBankField, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankField, unk4, 4);
OFFSET_ASSERT(soundManagerBankField, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankGain_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankGain;
SIZE_ASSERT(soundManagerBankGain, 16);
OFFSET_ASSERT(soundManagerBankGain, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankGain, unk4, 4);
OFFSET_ASSERT(soundManagerBankGain, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankInfo_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankInfo;
SIZE_ASSERT(soundManagerBankInfo, 16);
OFFSET_ASSERT(soundManagerBankInfo, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankInfo, unk4, 4);
OFFSET_ASSERT(soundManagerBankInfo, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankJingle_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankJingle;
SIZE_ASSERT(soundManagerBankJingle, 16);
OFFSET_ASSERT(soundManagerBankJingle, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankJingle, unk4, 4);
OFFSET_ASSERT(soundManagerBankJingle, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankLoop_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankLoop;
SIZE_ASSERT(soundManagerBankLoop, 16);
OFFSET_ASSERT(soundManagerBankLoop, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankLoop, unk4, 4);
OFFSET_ASSERT(soundManagerBankLoop, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankMenu_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankMenu;
SIZE_ASSERT(soundManagerBankMenu, 16);
OFFSET_ASSERT(soundManagerBankMenu, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankMenu, unk4, 4);
OFFSET_ASSERT(soundManagerBankMenu, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankMixer_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankMixer;
SIZE_ASSERT(soundManagerBankMixer, 16);
OFFSET_ASSERT(soundManagerBankMixer, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankMixer, unk4, 4);
OFFSET_ASSERT(soundManagerBankMixer, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankMovie_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankMovie;
SIZE_ASSERT(soundManagerBankMovie, 16);
OFFSET_ASSERT(soundManagerBankMovie, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankMovie, unk4, 4);
OFFSET_ASSERT(soundManagerBankMovie, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankMusic_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankMusic;
SIZE_ASSERT(soundManagerBankMusic, 16);
OFFSET_ASSERT(soundManagerBankMusic, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankMusic, unk4, 4);
OFFSET_ASSERT(soundManagerBankMusic, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankPan_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankPan;
SIZE_ASSERT(soundManagerBankPan, 16);
OFFSET_ASSERT(soundManagerBankPan, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankPan, unk4, 4);
OFFSET_ASSERT(soundManagerBankPan, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankRecord_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankRecord;
SIZE_ASSERT(soundManagerBankRecord, 16);
OFFSET_ASSERT(soundManagerBankRecord, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankRecord, unk4, 4);
OFFSET_ASSERT(soundManagerBankRecord, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankReverb_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankReverb;
SIZE_ASSERT(soundManagerBankReverb, 16);
OFFSET_ASSERT(soundManagerBankReverb, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankReverb, unk4, 4);
OFFSET_ASSERT(soundManagerBankReverb, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankSetting_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankSetting;
SIZE_ASSERT(soundManagerBankSetting, 16);
OFFSET_ASSERT(soundManagerBankSetting, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankSetting, unk4, 4);
OFFSET_ASSERT(soundManagerBankSetting, typeId, 12);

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

/// Size 0x10.
typedef struct soundManagerBankState_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankState;
SIZE_ASSERT(soundManagerBankState, 16);
OFFSET_ASSERT(soundManagerBankState, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankState, unk4, 4);
OFFSET_ASSERT(soundManagerBankState, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankStream_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankStream;
SIZE_ASSERT(soundManagerBankStream, 16);
OFFSET_ASSERT(soundManagerBankStream, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankStream, unk4, 4);
OFFSET_ASSERT(soundManagerBankStream, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankSystem_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankSystem;
SIZE_ASSERT(soundManagerBankSystem, 16);
OFFSET_ASSERT(soundManagerBankSystem, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankSystem, unk4, 4);
OFFSET_ASSERT(soundManagerBankSystem, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankTrack_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankTrack;
SIZE_ASSERT(soundManagerBankTrack, 16);
OFFSET_ASSERT(soundManagerBankTrack, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankTrack, unk4, 4);
OFFSET_ASSERT(soundManagerBankTrack, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankTrigger_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankTrigger;
SIZE_ASSERT(soundManagerBankTrigger, 16);
OFFSET_ASSERT(soundManagerBankTrigger, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankTrigger, unk4, 4);
OFFSET_ASSERT(soundManagerBankTrigger, typeId, 12);

/// Size 0x10.
typedef struct soundManagerBankVoice_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 typeId; ///< 0xC
} soundManagerBankVoice;
SIZE_ASSERT(soundManagerBankVoice, 16);
OFFSET_ASSERT(soundManagerBankVoice, isLoaded, 0);
OFFSET_ASSERT(soundManagerBankVoice, unk4, 4);
OFFSET_ASSERT(soundManagerBankVoice, typeId, 12);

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

/// Size 0x60.
typedef struct soundManagerPlayerSlot_tag
{
    u8 active; ///< 0x0
    u8 pad01[3]; ///< 0x1
    s32 releaseState; ///< 0x4
    s32 playerGrp; ///< 0x8
    s32 playerNum; ///< 0xC
    s32 playerType; ///< 0x10
    u8 pad14[4]; ///< 0x14
    s64 playTime; ///< 0x18
    u8 pad20[4]; ///< 0x20
    s32 state; ///< 0x24
    s32 fadeoutTime; ///< 0x28
    s32 fadeTimer; ///< 0x2C
    u8 pad30[20]; ///< 0x30
    u8 pause; ///< 0x44
    u8 pad45[3]; ///< 0x45
    s32 pauseFade; ///< 0x48
    u8 isPrepared; ///< 0x4C
    u8 pad4D[7]; ///< 0x4D
    u8 resumed; ///< 0x54
    u8 pad55[3]; ///< 0x55
    f32 scale; ///< 0x58
    s32 asrRack; ///< 0x5C
} soundManagerPlayerSlot;
SIZE_ASSERT(soundManagerPlayerSlot, 96);
OFFSET_ASSERT(soundManagerPlayerSlot, active, 0);
OFFSET_ASSERT(soundManagerPlayerSlot, pad01, 1);
OFFSET_ASSERT(soundManagerPlayerSlot, releaseState, 4);
OFFSET_ASSERT(soundManagerPlayerSlot, playerGrp, 8);
OFFSET_ASSERT(soundManagerPlayerSlot, playerNum, 12);
OFFSET_ASSERT(soundManagerPlayerSlot, playerType, 16);
OFFSET_ASSERT(soundManagerPlayerSlot, pad14, 20);
OFFSET_ASSERT(soundManagerPlayerSlot, playTime, 24);
OFFSET_ASSERT(soundManagerPlayerSlot, pad20, 32);
OFFSET_ASSERT(soundManagerPlayerSlot, state, 36);
OFFSET_ASSERT(soundManagerPlayerSlot, fadeoutTime, 40);
OFFSET_ASSERT(soundManagerPlayerSlot, fadeTimer, 44);
OFFSET_ASSERT(soundManagerPlayerSlot, pad30, 48);
OFFSET_ASSERT(soundManagerPlayerSlot, pause, 68);
OFFSET_ASSERT(soundManagerPlayerSlot, pad45, 69);
OFFSET_ASSERT(soundManagerPlayerSlot, pauseFade, 72);
OFFSET_ASSERT(soundManagerPlayerSlot, isPrepared, 76);
OFFSET_ASSERT(soundManagerPlayerSlot, pad4D, 77);
OFFSET_ASSERT(soundManagerPlayerSlot, resumed, 84);
OFFSET_ASSERT(soundManagerPlayerSlot, pad55, 85);
OFFSET_ASSERT(soundManagerPlayerSlot, scale, 88);
OFFSET_ASSERT(soundManagerPlayerSlot, asrRack, 92);

/// Size 0x50.
typedef struct soundManagerSource3D_tag
{
    u8 active; ///< 0x0
    u8 pad01[3]; ///< 0x1
    s32 sourceId; ///< 0x4
    f32 pos[3]; ///< 0x8
    u8 pad14[12]; ///< 0x14
    f32 coneDir[3]; ///< 0x20
    u8 pad2C[36]; ///< 0x2C
} soundManagerSource3D;
SIZE_ASSERT(soundManagerSource3D, 80);
OFFSET_ASSERT(soundManagerSource3D, active, 0);
OFFSET_ASSERT(soundManagerSource3D, pad01, 1);
OFFSET_ASSERT(soundManagerSource3D, sourceId, 4);
OFFSET_ASSERT(soundManagerSource3D, pos, 8);
OFFSET_ASSERT(soundManagerSource3D, pad14, 20);
OFFSET_ASSERT(soundManagerSource3D, coneDir, 32);
OFFSET_ASSERT(soundManagerSource3D, pad2C, 44);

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
bool chkSndMngReadFile(s32 bankId);
s32 soundManagerCheckBankLoaded(s32 acbTypeId);
bool chkPlayingSndMng(s32 playerGrp, s32 playerNum, s32 reqId);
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
s64 soundManagerPlayHandler2(s32 playerIdx, soundManagerPlayRequestView *pRequest, u32 startTime);
s64 soundManagerStartRequest(u32 a0, soundManagerStartRequestView *a1, u32 a2, s64 a3, char a4);
s32 soundManagerPlayHandlerA(s32 playerIdx, soundManagerPlaySimpleView *pSimple, u32 startTime, s64 a3, bool a4);
s64 soundManagerPlayHandler3(s32 playerIdx, soundManagerPlayRequestView *pRequest, u32 startTime);
s64 soundManagerStartRequestEx(s32 playerIdx, soundManagerStartRequestView *pPlayer, u32 startTime, s64 a4, s32 startFlag);
s32 soundManagerPlayHandlerB(s32 playerIdx, soundManagerPlaySimpleView2 *pSimple, u32 startTime, s64 a3, bool a4);
s64 soundManagerPlayHandler4(s32 playerIdx, soundManagerPlayRequestView *pRequest, u32 startTime);
s64 startPrepareSndMng(s32 playerGrp, s32 playerNum);
void soundAppPlayerPauseCore(s32 groupId, s32 playerId, s32 fadeTime);
void fadeOutSndMng(s32 group, s32 player, s32 fadeoutTime);
void stopSndMng(s32 playerGrp, s32 playerNum, s32 requestId);
s64 setVolumeSndMng(u32 systemId, u32 appId, f32 volume);
s32 setAisacSndMng(s32 playerGrp, s32 playerNum, s32 aisacId, f32 val);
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
bool chkCueIDSndMng(s32 playerGrp, s32 playerNum, s32 Num);
void soundAppPlayerGetAcbInfoCueIdCore(s32 groupId, s32 playerId, u32 cueId, void *pInfo);
f32 soundManagerGetCueLength(s32 groupId, s32 cueId, u32 index);
void soundEAB840(void);
s64 soundChkCueLengthUnknown(s64 a1, s64 a2);
void soundEAB890(void);
void soundEAB8A0(u32 *a0, u32 *a1);
extern void(*soundAppPlayerFuncTable[8])(void) HIDDEN;
extern soundManagerPlayerSlot soundAppPlayerSlots[256] HIDDEN;
extern s64 soundManagerBgmPlayTime HIDDEN;
extern soundManagerSource3D soundManagerSourceData[256] HIDDEN;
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
