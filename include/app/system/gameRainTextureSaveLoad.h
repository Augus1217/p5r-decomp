#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceSaveLoadMessage_tag
{
    u8 unk0[100];
    s32 msgType;
    u8 unk68[16];
    s64 pPakFile;
    u8 slot;
    u8 unk81[7];
};
SIZE_ASSERT(appDeviceSaveLoadMessage_tag, 136);
OFFSET_ASSERT(appDeviceSaveLoadMessage_tag, unk0, 0);
OFFSET_ASSERT(appDeviceSaveLoadMessage_tag, msgType, 100);
OFFSET_ASSERT(appDeviceSaveLoadMessage_tag, unk68, 104);
OFFSET_ASSERT(appDeviceSaveLoadMessage_tag, pPakFile, 120);
OFFSET_ASSERT(appDeviceSaveLoadMessage_tag, slot, 128);
OFFSET_ASSERT(appDeviceSaveLoadMessage_tag, unk81, 129);

struct appDeviceSaveLoadTaskEvent_tag
{
    s32 type;
};
SIZE_ASSERT(appDeviceSaveLoadTaskEvent_tag, 4);
OFFSET_ASSERT(appDeviceSaveLoadTaskEvent_tag, type, 0);

#ifdef __cplusplus
struct appSaveDataWrite
{
    virtual ~appSaveDataWrite();
    virtual s64 Update();
};
#else
struct appSaveDataWrite
{
    appSaveDataWrite_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSaveDataWrite, 8);

struct appSaveDataWrite_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Update)(void);
};
SIZE_ASSERT(appSaveDataWrite_vtbl, 24);
OFFSET_ASSERT(appSaveDataWrite_vtbl, dtor, 0);
OFFSET_ASSERT(appSaveDataWrite_vtbl, dtor_del, 8);
OFFSET_ASSERT(appSaveDataWrite_vtbl, Update, 16);

struct fldSaveMessageEvent_tag
{
    s32 eventId;
};
SIZE_ASSERT(fldSaveMessageEvent_tag, 4);
OFFSET_ASSERT(fldSaveMessageEvent_tag, eventId, 0);

struct fldSaveMessageModeEvent_tag
{
    s32 eventId;
};
SIZE_ASSERT(fldSaveMessageModeEvent_tag, 4);
OFFSET_ASSERT(fldSaveMessageModeEvent_tag, eventId, 0);

struct fldSaveMessageModeTask_tag
{
    u8 unk0[16];
    u8 flags;
    u8 unk11[79];
    s32 mode;
    u8 unk64[4];
    s32 waitFlag;
    u8 unk6c[12];
    s64 pPakFile;
    u8 messageSetId;
    u8 unk81[3];
    s32 resultCode;
};
SIZE_ASSERT(fldSaveMessageModeTask_tag, 136);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, unk0, 0);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, flags, 16);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, unk11, 17);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, mode, 96);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, unk64, 100);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, waitFlag, 104);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, unk6c, 108);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, pPakFile, 120);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, messageSetId, 128);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, unk81, 129);
OFFSET_ASSERT(fldSaveMessageModeTask_tag, resultCode, 132);

struct fldSaveMessageRetryTask_tag
{
    u8 unk0[16];
    u8 flags;
    u8 unk11[87];
    s32 waitFlag;
    u8 unk6c[12];
    s64 pPakFile;
    u8 messageSetId;
    u8 unk81[3];
    s32 retryCount;
};
SIZE_ASSERT(fldSaveMessageRetryTask_tag, 136);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, unk0, 0);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, flags, 16);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, unk11, 17);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, waitFlag, 104);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, unk6c, 108);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, pPakFile, 120);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, messageSetId, 128);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, unk81, 129);
OFFSET_ASSERT(fldSaveMessageRetryTask_tag, retryCount, 132);

struct fldSaveMessageSimpleEvent_tag
{
    s32 eventId;
};
SIZE_ASSERT(fldSaveMessageSimpleEvent_tag, 4);
OFFSET_ASSERT(fldSaveMessageSimpleEvent_tag, eventId, 0);

#ifdef __cplusplus
struct gameRainTextureSaveLoad
{
    virtual ~gameRainTextureSaveLoad();
    virtual s64 Start(int a0, int a1, int a2, long a3);
    virtual s64 Update();
    virtual s64 IsDone();
    gameRainTextureSaveLoad(fldSubArg_tag*a0);
};
#else
struct gameRainTextureSaveLoad
{
    gameRainTextureSaveLoad_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameRainTextureSaveLoad, 8);

struct gameRainTextureSaveLoad_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Start)(s32, s32, s32, s64);
    s64(*Update)(void);
    s64(*IsDone)(void);
};
SIZE_ASSERT(gameRainTextureSaveLoad_vtbl, 40);
OFFSET_ASSERT(gameRainTextureSaveLoad_vtbl, dtor, 0);
OFFSET_ASSERT(gameRainTextureSaveLoad_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameRainTextureSaveLoad_vtbl, Start, 16);
OFFSET_ASSERT(gameRainTextureSaveLoad_vtbl, Update, 24);
OFFSET_ASSERT(gameRainTextureSaveLoad_vtbl, IsDone, 32);

struct itfFileSizeTask_tag
{
    u8 unk0[24];
    s64 unk18;
    s64 unk20;
    s64 unk28;
    u8 unk30;
    u8 unk31[7];
    s64 unk38;
    s64 unk40;
    s64 unk48;
    u8 unk50;
    u8 unk51[7];
    u8 unk58;
    u8 unk59[23];
    s64 fileSize;
    s64 pPakFile;
    u8 messageId;
    u8 pad_81[7];
};
SIZE_ASSERT(itfFileSizeTask_tag, 136);
OFFSET_ASSERT(itfFileSizeTask_tag, unk0, 0);
OFFSET_ASSERT(itfFileSizeTask_tag, unk18, 24);
OFFSET_ASSERT(itfFileSizeTask_tag, unk20, 32);
OFFSET_ASSERT(itfFileSizeTask_tag, unk28, 40);
OFFSET_ASSERT(itfFileSizeTask_tag, unk30, 48);
OFFSET_ASSERT(itfFileSizeTask_tag, unk31, 49);
OFFSET_ASSERT(itfFileSizeTask_tag, unk38, 56);
OFFSET_ASSERT(itfFileSizeTask_tag, unk40, 64);
OFFSET_ASSERT(itfFileSizeTask_tag, unk48, 72);
OFFSET_ASSERT(itfFileSizeTask_tag, unk50, 80);
OFFSET_ASSERT(itfFileSizeTask_tag, unk51, 81);
OFFSET_ASSERT(itfFileSizeTask_tag, unk58, 88);
OFFSET_ASSERT(itfFileSizeTask_tag, unk59, 89);
OFFSET_ASSERT(itfFileSizeTask_tag, fileSize, 112);
OFFSET_ASSERT(itfFileSizeTask_tag, pPakFile, 120);
OFFSET_ASSERT(itfFileSizeTask_tag, messageId, 128);

#ifdef __cplusplus
extern "C" {
#endif
void fldMenuTaskDefaultUpdate(u32 *x1_0, s64 a1);
void appDeviceSaveLoadMessageTaskUpdate(appDeviceSaveLoadMessage_tag *a0, appDeviceSaveLoadTaskEvent_tag *a1, s64 a2);
_FRQ *itfFileSizeMessageSet(itfFileSizeTask_tag *a0);
void fldSaveMessageRetryTaskUpdate(fldSaveMessageRetryTask_tag *a0, fldSaveMessageEvent_tag *a1, s64 a2);
void fldSaveMessageNoRetryTaskUpdate(fldSaveMessageRetryTask_tag *a0, fldSaveMessageSimpleEvent_tag *a1, s64 a2);
void fldSaveMessageModeTaskUpdate(fldSaveMessageModeTask_tag *a0, fldSaveMessageModeEvent_tag *a1, s64 a2);
void fldStringFormat(s64 a1, s64 a1_, ...);
s64 fldCallMemberFunc(s64 a0, char **a1, void *a2);
void fldSaveTaskDefaultUpdate(u32 *x1_0, s64 a1);
#ifdef __cplusplus
}
#endif
