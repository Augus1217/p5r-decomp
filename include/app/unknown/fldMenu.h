#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct appSaveDataRainTexture
{
    virtual ~appSaveDataRainTexture();
};
#else
struct appSaveDataRainTexture
{
    appSaveDataRainTexture_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSaveDataRainTexture, 8);

struct appSaveDataRainTexture_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Update)(void);
};
SIZE_ASSERT(appSaveDataRainTexture_vtbl, 24);
OFFSET_ASSERT(appSaveDataRainTexture_vtbl, dtor, 0);
OFFSET_ASSERT(appSaveDataRainTexture_vtbl, dtor_del, 8);
OFFSET_ASSERT(appSaveDataRainTexture_vtbl, Update, 16);

struct appSaveDataWriteState_tag
{
    u8 unk0[170];
    u8 flags;
    u8 unkab[77];
    s64 pFile;
    u8 unk100[8];
    s32 fileHandle;
    u8 unk10c[4];
    s64 pParams;
    s64 pInfo;
    s32 version;
    s32 writeResult;
};
SIZE_ASSERT(appSaveDataWriteState_tag, 296);
OFFSET_ASSERT(appSaveDataWriteState_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataWriteState_tag, flags, 170);
OFFSET_ASSERT(appSaveDataWriteState_tag, unkab, 171);
OFFSET_ASSERT(appSaveDataWriteState_tag, pFile, 248);
OFFSET_ASSERT(appSaveDataWriteState_tag, unk100, 256);
OFFSET_ASSERT(appSaveDataWriteState_tag, fileHandle, 264);
OFFSET_ASSERT(appSaveDataWriteState_tag, unk10c, 268);
OFFSET_ASSERT(appSaveDataWriteState_tag, pParams, 272);
OFFSET_ASSERT(appSaveDataWriteState_tag, pInfo, 280);
OFFSET_ASSERT(appSaveDataWriteState_tag, version, 288);
OFFSET_ASSERT(appSaveDataWriteState_tag, writeResult, 292);

#ifdef __cplusplus
struct appSaveDataWriteThread
{
    virtual ~appSaveDataWriteThread();
    appSaveDataWriteThread(long a0, int a1, long a2, char*a3);
};
#else
struct appSaveDataWriteThread
{
    appSaveDataWriteThread_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSaveDataWriteThread, 8);

struct appSaveDataWriteThread_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Update)(void);
};
SIZE_ASSERT(appSaveDataWriteThread_vtbl, 24);
OFFSET_ASSERT(appSaveDataWriteThread_vtbl, dtor, 0);
OFFSET_ASSERT(appSaveDataWriteThread_vtbl, dtor_del, 8);
OFFSET_ASSERT(appSaveDataWriteThread_vtbl, Update, 16);

struct fldMenuChildEvent_tag
{
    s32 eventId;
};
SIZE_ASSERT(fldMenuChildEvent_tag, 4);
OFFSET_ASSERT(fldMenuChildEvent_tag, eventId, 0);

struct fldMenuChildTaskState_tag
{
    u8 unk0[169];
    u8 flags;
    u8 unkaa[86];
    s64 pChild;
};
SIZE_ASSERT(fldMenuChildTaskState_tag, 264);
OFFSET_ASSERT(fldMenuChildTaskState_tag, unk0, 0);
OFFSET_ASSERT(fldMenuChildTaskState_tag, flags, 169);
OFFSET_ASSERT(fldMenuChildTaskState_tag, unkaa, 170);
OFFSET_ASSERT(fldMenuChildTaskState_tag, pChild, 256);

struct fldMenuChildTask_tag
{
    u8 unk0[170];
    u8 mode;
    u8 unkab[5];
    s64 unkb0;
    s64 unkb8;
    s64 unkc0;
    u8 unkc8;
    u8 unkc9[7];
    s64 unkd0;
    s64 unkd8;
    s64 unke0;
    u8 unke8;
    u8 unke9[7];
    u8 unkf0;
    u8 unkf1[15];
    s64 pChild;
    s32 childId;
    u8 unk10c[24];
    s32 childNum;
};
SIZE_ASSERT(fldMenuChildTask_tag, 296);
OFFSET_ASSERT(fldMenuChildTask_tag, unk0, 0);
OFFSET_ASSERT(fldMenuChildTask_tag, mode, 170);
OFFSET_ASSERT(fldMenuChildTask_tag, unkab, 171);
OFFSET_ASSERT(fldMenuChildTask_tag, unkb0, 176);
OFFSET_ASSERT(fldMenuChildTask_tag, unkb8, 184);
OFFSET_ASSERT(fldMenuChildTask_tag, unkc0, 192);
OFFSET_ASSERT(fldMenuChildTask_tag, unkc8, 200);
OFFSET_ASSERT(fldMenuChildTask_tag, unkc9, 201);
OFFSET_ASSERT(fldMenuChildTask_tag, unkd0, 208);
OFFSET_ASSERT(fldMenuChildTask_tag, unkd8, 216);
OFFSET_ASSERT(fldMenuChildTask_tag, unke0, 224);
OFFSET_ASSERT(fldMenuChildTask_tag, unke8, 232);
OFFSET_ASSERT(fldMenuChildTask_tag, unke9, 233);
OFFSET_ASSERT(fldMenuChildTask_tag, unkf0, 240);
OFFSET_ASSERT(fldMenuChildTask_tag, unkf1, 241);
OFFSET_ASSERT(fldMenuChildTask_tag, pChild, 256);
OFFSET_ASSERT(fldMenuChildTask_tag, childId, 264);
OFFSET_ASSERT(fldMenuChildTask_tag, unk10c, 268);
OFFSET_ASSERT(fldMenuChildTask_tag, childNum, 292);

struct fldMenuListTask_tag
{
    u8 unk0[169];
    u8 flags;
    u8 mode;
    u8 unkab[93];
    s32 cursor;
    u8 unk10c[20];
    s32 optionPage;
    u8 unk124[4];
    s32 selIndex;
    u8 unk12c[4];
};
SIZE_ASSERT(fldMenuListTask_tag, 304);
OFFSET_ASSERT(fldMenuListTask_tag, unk0, 0);
OFFSET_ASSERT(fldMenuListTask_tag, flags, 169);
OFFSET_ASSERT(fldMenuListTask_tag, mode, 170);
OFFSET_ASSERT(fldMenuListTask_tag, unkab, 171);
OFFSET_ASSERT(fldMenuListTask_tag, cursor, 264);
OFFSET_ASSERT(fldMenuListTask_tag, unk10c, 268);
OFFSET_ASSERT(fldMenuListTask_tag, optionPage, 288);
OFFSET_ASSERT(fldMenuListTask_tag, unk124, 292);
OFFSET_ASSERT(fldMenuListTask_tag, selIndex, 296);
OFFSET_ASSERT(fldMenuListTask_tag, unk12c, 300);

struct fldMenuTaskPak_tag
{
    u8 unk0[170];
    u8 flags;
    u8 unkab[77];
    s64 pPakFile;
    u8 unk100[8];
    s32 loadState;
    u8 unk10c[4];
};
SIZE_ASSERT(fldMenuTaskPak_tag, 272);
OFFSET_ASSERT(fldMenuTaskPak_tag, unk0, 0);
OFFSET_ASSERT(fldMenuTaskPak_tag, flags, 170);
OFFSET_ASSERT(fldMenuTaskPak_tag, unkab, 171);
OFFSET_ASSERT(fldMenuTaskPak_tag, pPakFile, 248);
OFFSET_ASSERT(fldMenuTaskPak_tag, unk100, 256);
OFFSET_ASSERT(fldMenuTaskPak_tag, loadState, 264);
OFFSET_ASSERT(fldMenuTaskPak_tag, unk10c, 268);

struct fldMenuTaskResult_tag
{
    u8 unk0[296];
    s32 result;
    u8 unk12c[4];
};
SIZE_ASSERT(fldMenuTaskResult_tag, 304);
OFFSET_ASSERT(fldMenuTaskResult_tag, unk0, 0);
OFFSET_ASSERT(fldMenuTaskResult_tag, result, 296);
OFFSET_ASSERT(fldMenuTaskResult_tag, unk12c, 300);

struct fldMenuTaskState_tag
{
    u8 unk0[169];
    u8 flags;
    u8 unkaa[6];
};
SIZE_ASSERT(fldMenuTaskState_tag, 176);
OFFSET_ASSERT(fldMenuTaskState_tag, unk0, 0);
OFFSET_ASSERT(fldMenuTaskState_tag, flags, 169);
OFFSET_ASSERT(fldMenuTaskState_tag, unkaa, 170);

struct fldMenuTask_tag
{
    u8 unk0[169];
    u8 flags;
    u8 unkaa[6];
    s64 callbackSet;
    s64 unkb8;
    s64 unkc0;
    u8 unkc8;
    u8 unkc9[7];
    s64 unkd0;
    s64 unkd8;
    s64 unke0;
    u8 unke8;
    u8 unke9[7];
    u8 unkf0;
    u8 unkf1[23];
    s32 id;
    u8 unk10c[4];
    s64 pData;
    s64 pExtra;
};
SIZE_ASSERT(fldMenuTask_tag, 288);
OFFSET_ASSERT(fldMenuTask_tag, unk0, 0);
OFFSET_ASSERT(fldMenuTask_tag, flags, 169);
OFFSET_ASSERT(fldMenuTask_tag, unkaa, 170);
OFFSET_ASSERT(fldMenuTask_tag, callbackSet, 176);
OFFSET_ASSERT(fldMenuTask_tag, unkb8, 184);
OFFSET_ASSERT(fldMenuTask_tag, unkc0, 192);
OFFSET_ASSERT(fldMenuTask_tag, unkc8, 200);
OFFSET_ASSERT(fldMenuTask_tag, unkc9, 201);
OFFSET_ASSERT(fldMenuTask_tag, unkd0, 208);
OFFSET_ASSERT(fldMenuTask_tag, unkd8, 216);
OFFSET_ASSERT(fldMenuTask_tag, unke0, 224);
OFFSET_ASSERT(fldMenuTask_tag, unke8, 232);
OFFSET_ASSERT(fldMenuTask_tag, unke9, 233);
OFFSET_ASSERT(fldMenuTask_tag, unkf0, 240);
OFFSET_ASSERT(fldMenuTask_tag, unkf1, 241);
OFFSET_ASSERT(fldMenuTask_tag, id, 264);
OFFSET_ASSERT(fldMenuTask_tag, unk10c, 268);
OFFSET_ASSERT(fldMenuTask_tag, pData, 272);
OFFSET_ASSERT(fldMenuTask_tag, pExtra, 280);

struct fldTaskEventCode_tag
{
    s32 eventId;
};
SIZE_ASSERT(fldTaskEventCode_tag, 4);
OFFSET_ASSERT(fldTaskEventCode_tag, eventId, 0);

#ifdef __cplusplus
extern "C" {
#endif
void fldMenuTaskStart(fldMenuTask_tag *a0, s32 a1, s64 a2, s64 a3);
void fldNearEnemyHolderTaskEventProc(fldNearEnemyHolder_tag *a0, fldTaskEventCode_tag *a1, s64 a2);
void fldNearEnemyHolderTaskUpdate(s64 a0);
s64 fldMenuTaskIsClosed(fldMenuTaskState_tag *a0);
s64 fldMenuTaskGetResult(fldMenuTaskResult_tag *a0);
s64 fldMenuChildCreate(fldMenuChildTask_tag *a0);
s64 fldMenuTaskEventProc(fldMenuTaskPak_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
void fldMenuChildTaskUpdate(fldMenuChildTaskState_tag *a0, fldMenuChildEvent_tag *a1, s64 a2);
s64 fldMenuListTaskEventProc(fldMenuListTask_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
s64 fldCallMemberFuncPtr(s64 a0, char **a1, void *a2);
void fldTaskEventGetResult(u32 *x1_0, s64 a1);
#ifdef __cplusplus
}
#endif
