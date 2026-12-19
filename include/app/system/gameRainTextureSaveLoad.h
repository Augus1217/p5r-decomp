#pragma once

#include "types.h"
#include "forward.h"
#include "app/utility/utlCallback.h"

/// Size 0x88.
typedef struct appDeviceSaveLoadMessage_tag
{
    u8 unk0[24]; ///< 0x0
    fldMenuCallbackSet callback; ///< 0x18
    u8 unk60[4]; ///< 0x60
    s32 msgType; ///< 0x64
    u8 unk68[16]; ///< 0x68
    s64 pPakFile; ///< 0x78
    u8 slot; ///< 0x80
    u8 unk81[7]; ///< 0x81
} appDeviceSaveLoadMessage;
SIZE_ASSERT(appDeviceSaveLoadMessage, 136);
OFFSET_ASSERT(appDeviceSaveLoadMessage, unk0, 0);
OFFSET_ASSERT(appDeviceSaveLoadMessage, callback, 24);
OFFSET_ASSERT(appDeviceSaveLoadMessage, unk60, 96);
OFFSET_ASSERT(appDeviceSaveLoadMessage, msgType, 100);
OFFSET_ASSERT(appDeviceSaveLoadMessage, unk68, 104);
OFFSET_ASSERT(appDeviceSaveLoadMessage, pPakFile, 120);
OFFSET_ASSERT(appDeviceSaveLoadMessage, slot, 128);
OFFSET_ASSERT(appDeviceSaveLoadMessage, unk81, 129);

/// Size 0x4.
typedef struct appDeviceSaveLoadTaskEvent_tag
{
    s32 type; ///< 0x0
} appDeviceSaveLoadTaskEvent;
SIZE_ASSERT(appDeviceSaveLoadTaskEvent, 4);
OFFSET_ASSERT(appDeviceSaveLoadTaskEvent, type, 0);

#ifdef __cplusplus
/// Size 0x8.
class appSaveDataWrite
{
public:
    virtual ~appSaveDataWrite();
    virtual s64 Update();
};
SIZE_ASSERT(appSaveDataWrite, 8);
#endif

/// Size 0x4.
typedef struct fldSaveMessageEvent_tag
{
    s32 eventId; ///< 0x0
} fldSaveMessageEvent;
SIZE_ASSERT(fldSaveMessageEvent, 4);
OFFSET_ASSERT(fldSaveMessageEvent, eventId, 0);

/// Size 0x4.
typedef struct fldSaveMessageModeEvent_tag
{
    s32 eventId; ///< 0x0
} fldSaveMessageModeEvent;
SIZE_ASSERT(fldSaveMessageModeEvent, 4);
OFFSET_ASSERT(fldSaveMessageModeEvent, eventId, 0);

/// Size 0x88.
typedef struct fldSaveMessageModeTask_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
    u8 unk11[7]; ///< 0x11
    fldMenuCallbackSet callbackSet; ///< 0x18
    s32 mode; ///< 0x60
    u8 unk64[4]; ///< 0x64
    s32 waitFlag; ///< 0x68
    u8 unk6c[12]; ///< 0x6C
    s64 pPakFile; ///< 0x78
    u8 messageSetId; ///< 0x80
    u8 unk81[3]; ///< 0x81
    s32 resultCode; ///< 0x84
} fldSaveMessageModeTask;
SIZE_ASSERT(fldSaveMessageModeTask, 136);
OFFSET_ASSERT(fldSaveMessageModeTask, unk0, 0);
OFFSET_ASSERT(fldSaveMessageModeTask, flags, 16);
OFFSET_ASSERT(fldSaveMessageModeTask, unk11, 17);
OFFSET_ASSERT(fldSaveMessageModeTask, callbackSet, 24);
OFFSET_ASSERT(fldSaveMessageModeTask, mode, 96);
OFFSET_ASSERT(fldSaveMessageModeTask, unk64, 100);
OFFSET_ASSERT(fldSaveMessageModeTask, waitFlag, 104);
OFFSET_ASSERT(fldSaveMessageModeTask, unk6c, 108);
OFFSET_ASSERT(fldSaveMessageModeTask, pPakFile, 120);
OFFSET_ASSERT(fldSaveMessageModeTask, messageSetId, 128);
OFFSET_ASSERT(fldSaveMessageModeTask, unk81, 129);
OFFSET_ASSERT(fldSaveMessageModeTask, resultCode, 132);

/// Size 0x88.
typedef struct fldSaveMessageRetryTask_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
    u8 unk11[7]; ///< 0x11
    fldMenuCallbackSet callbackSet; ///< 0x18
    u8 unk60[8]; ///< 0x60
    s32 waitFlag; ///< 0x68
    u8 unk6c[12]; ///< 0x6C
    s64 pPakFile; ///< 0x78
    u8 messageSetId; ///< 0x80
    u8 unk81[3]; ///< 0x81
    s32 retryCount; ///< 0x84
} fldSaveMessageRetryTask;
SIZE_ASSERT(fldSaveMessageRetryTask, 136);
OFFSET_ASSERT(fldSaveMessageRetryTask, unk0, 0);
OFFSET_ASSERT(fldSaveMessageRetryTask, flags, 16);
OFFSET_ASSERT(fldSaveMessageRetryTask, unk11, 17);
OFFSET_ASSERT(fldSaveMessageRetryTask, callbackSet, 24);
OFFSET_ASSERT(fldSaveMessageRetryTask, unk60, 96);
OFFSET_ASSERT(fldSaveMessageRetryTask, waitFlag, 104);
OFFSET_ASSERT(fldSaveMessageRetryTask, unk6c, 108);
OFFSET_ASSERT(fldSaveMessageRetryTask, pPakFile, 120);
OFFSET_ASSERT(fldSaveMessageRetryTask, messageSetId, 128);
OFFSET_ASSERT(fldSaveMessageRetryTask, unk81, 129);
OFFSET_ASSERT(fldSaveMessageRetryTask, retryCount, 132);

/// Size 0x4.
typedef struct fldSaveMessageSimpleEvent_tag
{
    s32 eventId; ///< 0x0
} fldSaveMessageSimpleEvent;
SIZE_ASSERT(fldSaveMessageSimpleEvent, 4);
OFFSET_ASSERT(fldSaveMessageSimpleEvent, eventId, 0);

#ifdef __cplusplus
/// Size 0x8.
class gameRainTextureSaveLoad
{
public:
    virtual ~gameRainTextureSaveLoad();
    virtual s64 Start(s32 a0, s32 a1, s32 a2, s64 a3);
    virtual s64 Update();
    virtual s64 IsDone();
    gameRainTextureSaveLoad(fldSubArg *a0);
};
SIZE_ASSERT(gameRainTextureSaveLoad, 8);
#endif

/// Size 0x88.
typedef struct itfFileSizeTask_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    u8 unk30; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    u8 unk50; ///< 0x50
    u8 unk51[7]; ///< 0x51
    u8 unk58; ///< 0x58
    u8 unk59[23]; ///< 0x59
    s64 fileSize; ///< 0x70
    s64 pPakFile; ///< 0x78
    u8 messageId; ///< 0x80
    u8 pad_81[7]; ///< 0x81
} itfFileSizeTask;
SIZE_ASSERT(itfFileSizeTask, 136);
OFFSET_ASSERT(itfFileSizeTask, unk0, 0);
OFFSET_ASSERT(itfFileSizeTask, unk18, 24);
OFFSET_ASSERT(itfFileSizeTask, unk20, 32);
OFFSET_ASSERT(itfFileSizeTask, unk28, 40);
OFFSET_ASSERT(itfFileSizeTask, unk30, 48);
OFFSET_ASSERT(itfFileSizeTask, unk31, 49);
OFFSET_ASSERT(itfFileSizeTask, unk38, 56);
OFFSET_ASSERT(itfFileSizeTask, unk40, 64);
OFFSET_ASSERT(itfFileSizeTask, unk48, 72);
OFFSET_ASSERT(itfFileSizeTask, unk50, 80);
OFFSET_ASSERT(itfFileSizeTask, unk51, 81);
OFFSET_ASSERT(itfFileSizeTask, unk58, 88);
OFFSET_ASSERT(itfFileSizeTask, unk59, 89);
OFFSET_ASSERT(itfFileSizeTask, fileSize, 112);
OFFSET_ASSERT(itfFileSizeTask, pPakFile, 120);
OFFSET_ASSERT(itfFileSizeTask, messageId, 128);

#ifdef __cplusplus
extern "C" {
#endif
void fldMenuTaskDefaultUpdate(u32 *x1_0, s64 a1);
void appDeviceSaveLoadMessageTaskUpdate(appDeviceSaveLoadMessage *a0, appDeviceSaveLoadTaskEvent *a1, s64 a2);
_FRQ *itfFileSizeMessageSet(itfFileSizeTask *a0);
void fldSaveMessageRetryTaskUpdate(fldSaveMessageRetryTask *a0, fldSaveMessageEvent *a1, s64 a2);
void fldSaveMessageNoRetryTaskUpdate(fldSaveMessageRetryTask *a0, fldSaveMessageSimpleEvent *a1, s64 a2);
void fldSaveMessageModeTaskUpdate(fldSaveMessageModeTask *a0, fldSaveMessageModeEvent *a1, s64 a2);
void fldStringFormat(char *pBuf, const char *pFmt, ...);
s64 fldCallMemberFunc(s64 a0, char **a1, void *a2);
void fldSaveTaskDefaultUpdate(u32 *x1_0, s64 a1);
extern s64(*gameRainTextureSaveLoadHandler)(s64, char **, void *) HIDDEN;
extern void(*gameRainTextureSaveLoadFinish)(void) HIDDEN;
extern void(*gameRainTextureStartHandler)(void) HIDDEN;
extern void(*appDeviceSaveLoadCallbackMode1)(void) HIDDEN;
extern void(*appDeviceSaveLoadCallbackMode0)(void) HIDDEN;
extern void(*appDeviceSaveLoadCallbackMode2)(void) HIDDEN;
#ifdef __cplusplus
}
#endif
