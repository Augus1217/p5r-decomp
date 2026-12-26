#pragma once

#include "types.h"
#include "forward.h"
#include "app/utility/utlCallback.h"

/// Size 0x8.
class appSaveDataRainTexture
{
public:
    virtual ~appSaveDataRainTexture();
    virtual s64 Update();
};
SIZE_ASSERT(appSaveDataRainTexture, 8);

/// Size 0x128.
typedef struct appSaveDataWriteState_tag
{
    u8 unk0[170]; ///< 0x0
    u8 flags; ///< 0xAA
    u8 unkab[77]; ///< 0xAB
    s64 pFile; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    s32 fileHandle; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s64 pParams; ///< 0x110
    s64 pInfo; ///< 0x118
    s32 version; ///< 0x120
    s32 writeResult; ///< 0x124
} appSaveDataWriteState;
SIZE_ASSERT(appSaveDataWriteState, 296);
OFFSET_ASSERT(appSaveDataWriteState, unk0, 0);
OFFSET_ASSERT(appSaveDataWriteState, flags, 170);
OFFSET_ASSERT(appSaveDataWriteState, unkab, 171);
OFFSET_ASSERT(appSaveDataWriteState, pFile, 248);
OFFSET_ASSERT(appSaveDataWriteState, unk100, 256);
OFFSET_ASSERT(appSaveDataWriteState, fileHandle, 264);
OFFSET_ASSERT(appSaveDataWriteState, unk10c, 268);
OFFSET_ASSERT(appSaveDataWriteState, pParams, 272);
OFFSET_ASSERT(appSaveDataWriteState, pInfo, 280);
OFFSET_ASSERT(appSaveDataWriteState, version, 288);
OFFSET_ASSERT(appSaveDataWriteState, writeResult, 292);

/// Size 0x8.
class appSaveDataWriteThread
{
public:
    virtual ~appSaveDataWriteThread();
    virtual s64 Update();
    appSaveDataWriteThread(s64 a0, s32 a1, s64 a2, char *a3);
};
SIZE_ASSERT(appSaveDataWriteThread, 8);

/// Size 0x10.
typedef struct fldMemberFuncPtr_tag
{
    s64 ptr; ///< 0x0
    s64 adj; ///< 0x8
} fldMemberFuncPtr;
SIZE_ASSERT(fldMemberFuncPtr, 16);
OFFSET_ASSERT(fldMemberFuncPtr, ptr, 0);
OFFSET_ASSERT(fldMemberFuncPtr, adj, 8);

/// Size 0x4.
typedef struct fldMenuChildEvent_tag
{
    s32 eventId; ///< 0x0
} fldMenuChildEvent;
SIZE_ASSERT(fldMenuChildEvent, 4);
OFFSET_ASSERT(fldMenuChildEvent, eventId, 0);

/// Size 0x108.
typedef struct fldMenuChildTaskState_tag
{
    u8 unk0[169]; ///< 0x0
    u8 flags; ///< 0xA9
    u8 unkaa[6]; ///< 0xAA
    fldMenuCallbackSet callbackSet; ///< 0xB0
    u8 unkf8[8]; ///< 0xF8
    s64 pChild; ///< 0x100
} fldMenuChildTaskState;
SIZE_ASSERT(fldMenuChildTaskState, 264);
OFFSET_ASSERT(fldMenuChildTaskState, unk0, 0);
OFFSET_ASSERT(fldMenuChildTaskState, flags, 169);
OFFSET_ASSERT(fldMenuChildTaskState, unkaa, 170);
OFFSET_ASSERT(fldMenuChildTaskState, callbackSet, 176);
OFFSET_ASSERT(fldMenuChildTaskState, unkf8, 248);
OFFSET_ASSERT(fldMenuChildTaskState, pChild, 256);

/// Size 0x128.
typedef struct fldMenuChildTask_tag
{
    u8 unk0[170]; ///< 0x0
    u8 mode; ///< 0xAA
    u8 unkab[5]; ///< 0xAB
    s64 unkb0; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 unkc0; ///< 0xC0
    u8 unkc8; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 unkd0; ///< 0xD0
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    u8 unke8; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    u8 unkf0; ///< 0xF0
    u8 unkf1[15]; ///< 0xF1
    s64 pChild; ///< 0x100
    s32 childId; ///< 0x108
    u8 unk10c[24]; ///< 0x10C
    s32 childNum; ///< 0x124
} fldMenuChildTask;
SIZE_ASSERT(fldMenuChildTask, 296);
OFFSET_ASSERT(fldMenuChildTask, unk0, 0);
OFFSET_ASSERT(fldMenuChildTask, mode, 170);
OFFSET_ASSERT(fldMenuChildTask, unkab, 171);
OFFSET_ASSERT(fldMenuChildTask, unkb0, 176);
OFFSET_ASSERT(fldMenuChildTask, unkb8, 184);
OFFSET_ASSERT(fldMenuChildTask, unkc0, 192);
OFFSET_ASSERT(fldMenuChildTask, unkc8, 200);
OFFSET_ASSERT(fldMenuChildTask, unkc9, 201);
OFFSET_ASSERT(fldMenuChildTask, unkd0, 208);
OFFSET_ASSERT(fldMenuChildTask, unkd8, 216);
OFFSET_ASSERT(fldMenuChildTask, unke0, 224);
OFFSET_ASSERT(fldMenuChildTask, unke8, 232);
OFFSET_ASSERT(fldMenuChildTask, unke9, 233);
OFFSET_ASSERT(fldMenuChildTask, unkf0, 240);
OFFSET_ASSERT(fldMenuChildTask, unkf1, 241);
OFFSET_ASSERT(fldMenuChildTask, pChild, 256);
OFFSET_ASSERT(fldMenuChildTask, childId, 264);
OFFSET_ASSERT(fldMenuChildTask, unk10c, 268);
OFFSET_ASSERT(fldMenuChildTask, childNum, 292);

/// Size 0x130.
typedef struct fldMenuListTask_tag
{
    u8 unk0[169]; ///< 0x0
    u8 flags; ///< 0xA9
    u8 mode; ///< 0xAA
    u8 unkab[5]; ///< 0xAB
    fldMenuCallbackSet callbackSet; ///< 0xB0
    u8 unkf8[16]; ///< 0xF8
    s32 cursor; ///< 0x108
    u8 unk10c[20]; ///< 0x10C
    s32 optionPage; ///< 0x120
    u8 unk124[4]; ///< 0x124
    s32 selIndex; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
} fldMenuListTask;
SIZE_ASSERT(fldMenuListTask, 304);
OFFSET_ASSERT(fldMenuListTask, unk0, 0);
OFFSET_ASSERT(fldMenuListTask, flags, 169);
OFFSET_ASSERT(fldMenuListTask, mode, 170);
OFFSET_ASSERT(fldMenuListTask, unkab, 171);
OFFSET_ASSERT(fldMenuListTask, callbackSet, 176);
OFFSET_ASSERT(fldMenuListTask, unkf8, 248);
OFFSET_ASSERT(fldMenuListTask, cursor, 264);
OFFSET_ASSERT(fldMenuListTask, unk10c, 268);
OFFSET_ASSERT(fldMenuListTask, optionPage, 288);
OFFSET_ASSERT(fldMenuListTask, unk124, 292);
OFFSET_ASSERT(fldMenuListTask, selIndex, 296);
OFFSET_ASSERT(fldMenuListTask, unk12c, 300);

/// Size 0x110.
typedef struct fldMenuTaskPak_tag
{
    u8 unk0[170]; ///< 0x0
    u8 flags; ///< 0xAA
    u8 unkab[5]; ///< 0xAB
    fldMenuCallbackSet callbackSet; ///< 0xB0
    s64 pPakFile; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    s32 loadState; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
} fldMenuTaskPak;
SIZE_ASSERT(fldMenuTaskPak, 272);
OFFSET_ASSERT(fldMenuTaskPak, unk0, 0);
OFFSET_ASSERT(fldMenuTaskPak, flags, 170);
OFFSET_ASSERT(fldMenuTaskPak, unkab, 171);
OFFSET_ASSERT(fldMenuTaskPak, callbackSet, 176);
OFFSET_ASSERT(fldMenuTaskPak, pPakFile, 248);
OFFSET_ASSERT(fldMenuTaskPak, unk100, 256);
OFFSET_ASSERT(fldMenuTaskPak, loadState, 264);
OFFSET_ASSERT(fldMenuTaskPak, unk10c, 268);

/// Size 0x130.
typedef struct fldMenuTaskResult_tag
{
    u8 unk0[296]; ///< 0x0
    s32 result; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
} fldMenuTaskResult;
SIZE_ASSERT(fldMenuTaskResult, 304);
OFFSET_ASSERT(fldMenuTaskResult, unk0, 0);
OFFSET_ASSERT(fldMenuTaskResult, result, 296);
OFFSET_ASSERT(fldMenuTaskResult, unk12c, 300);

/// Size 0xB0.
typedef struct fldMenuTaskState_tag
{
    u8 unk0[169]; ///< 0x0
    u8 flags; ///< 0xA9
    u8 unkaa[6]; ///< 0xAA
} fldMenuTaskState;
SIZE_ASSERT(fldMenuTaskState, 176);
OFFSET_ASSERT(fldMenuTaskState, unk0, 0);
OFFSET_ASSERT(fldMenuTaskState, flags, 169);
OFFSET_ASSERT(fldMenuTaskState, unkaa, 170);

/// Size 0x120.
typedef struct fldMenuTask_tag
{
    u8 unk0[169]; ///< 0x0
    u8 flags; ///< 0xA9
    u8 unkaa[6]; ///< 0xAA
    s64 callbackSet; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 unkc0; ///< 0xC0
    u8 unkc8; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 unkd0; ///< 0xD0
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    u8 unke8; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    u8 unkf0; ///< 0xF0
    u8 unkf1[23]; ///< 0xF1
    s32 id; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s64 pData; ///< 0x110
    s64 pExtra; ///< 0x118
} fldMenuTask;
SIZE_ASSERT(fldMenuTask, 288);
OFFSET_ASSERT(fldMenuTask, unk0, 0);
OFFSET_ASSERT(fldMenuTask, flags, 169);
OFFSET_ASSERT(fldMenuTask, unkaa, 170);
OFFSET_ASSERT(fldMenuTask, callbackSet, 176);
OFFSET_ASSERT(fldMenuTask, unkb8, 184);
OFFSET_ASSERT(fldMenuTask, unkc0, 192);
OFFSET_ASSERT(fldMenuTask, unkc8, 200);
OFFSET_ASSERT(fldMenuTask, unkc9, 201);
OFFSET_ASSERT(fldMenuTask, unkd0, 208);
OFFSET_ASSERT(fldMenuTask, unkd8, 216);
OFFSET_ASSERT(fldMenuTask, unke0, 224);
OFFSET_ASSERT(fldMenuTask, unke8, 232);
OFFSET_ASSERT(fldMenuTask, unke9, 233);
OFFSET_ASSERT(fldMenuTask, unkf0, 240);
OFFSET_ASSERT(fldMenuTask, unkf1, 241);
OFFSET_ASSERT(fldMenuTask, id, 264);
OFFSET_ASSERT(fldMenuTask, unk10c, 268);
OFFSET_ASSERT(fldMenuTask, pData, 272);
OFFSET_ASSERT(fldMenuTask, pExtra, 280);

/// Size 0x4.
typedef struct fldTaskEventCode_tag
{
    s32 eventId; ///< 0x0
} fldTaskEventCode;
SIZE_ASSERT(fldTaskEventCode, 4);
OFFSET_ASSERT(fldTaskEventCode, eventId, 0);

extern "C" {
void fldMenuTaskStart(fldMenuTask *a0, s32 a1, s64 a2, s64 a3);
void fldNearEnemyHolderTaskEventProc(fldNearEnemyHolder *a0, fldTaskEventCode *a1, s64 a2);
void fldNearEnemyHolderTaskUpdate(fldNearEnemyHolder *pHolder);
s32 fldMenuTaskIsClosed(fldMenuTaskState *pTask);
s32 fldMenuTaskGetResult(fldMenuTaskResult *pTask);
s64 fldMenuChildCreate(fldMenuChildTask *a0);
s64 fldMenuTaskEventProc(fldMenuTaskPak *a1, fldTaskEvent *a2, s64 a3);
void fldMenuChildTaskUpdate(fldMenuChildTaskState *a0, fldMenuChildEvent *a1, s64 a2);
s64 fldMenuListTaskEventProc(fldMenuListTask *a1, fldTaskEvent *a2, s64 a3);
void *fldCallMemberFuncPtr(void *pObj, fldMemberFuncPtr *pFunc, void *pArg);
utlTaskResult fldTaskEventGetResult(void *pOwner, s32 *pEvent);
extern s64(*appSaveDataWriteCallback)(s64, char **, void *) HIDDEN;
extern void(*fldMenuTaskEndCallback)(void) HIDDEN;
extern void(*fldNearEnemyHolderTaskCallback)(void) HIDDEN;
extern void(*fldMenuChildEndCallback)(void) HIDDEN;
extern void(*fldMenuTaskCloseCallback)(void) HIDDEN;
extern void(*appSaveDataWriteThreadProc)(void) HIDDEN;
}
