#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct scrMessageTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 messageNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 firstId; ///< 0x10
    u8 unk14[4]; ///< 0x14
} scrMessageTable;
SIZE_ASSERT(scrMessageTable, 24);
OFFSET_ASSERT(scrMessageTable, unk0, 0);
OFFSET_ASSERT(scrMessageTable, messageNum, 8);
OFFSET_ASSERT(scrMessageTable, unkc, 12);
OFFSET_ASSERT(scrMessageTable, firstId, 16);
OFFSET_ASSERT(scrMessageTable, unk14, 20);

/// Size 0x18.
typedef struct scrProcessSearchData_tag
{
    u8 unk0[16]; ///< 0x0
    s32 searchIndex; ///< 0x10
    u8 unk14[4]; ///< 0x14
} scrProcessSearchData;
SIZE_ASSERT(scrProcessSearchData, 24);
OFFSET_ASSERT(scrProcessSearchData, unk0, 0);
OFFSET_ASSERT(scrProcessSearchData, searchIndex, 16);
OFFSET_ASSERT(scrProcessSearchData, unk14, 20);

/// Size 0x8.
typedef struct scrProcessStartData_tag
{
    s32 procId; ///< 0x0
    s32 startId; ///< 0x4
} scrProcessStartData;
SIZE_ASSERT(scrProcessStartData, 8);
OFFSET_ASSERT(scrProcessStartData, procId, 0);
OFFSET_ASSERT(scrProcessStartData, startId, 4);

/// Size 0x20.
typedef struct scrScriptProcessBinaryHeader_tag
{
    u8 unk0[2]; ///< 0x0
    s16 version; ///< 0x2
    s32 fileSize; ///< 0x4
    s32 magic; ///< 0x8
    s32 dataSize; ///< 0xC
    s32 sectionCount; ///< 0x10
    s16 procCount; ///< 0x14
    s16 labelCount; ///< 0x16
    s16 typeCount; ///< 0x18
    s16 stringCount; ///< 0x1A
    s32 codeSize; ///< 0x1C
} scrScriptProcessBinaryHeader;
SIZE_ASSERT(scrScriptProcessBinaryHeader, 32);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, unk0, 0);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, version, 2);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, fileSize, 4);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, magic, 8);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, dataSize, 12);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, sectionCount, 16);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, procCount, 20);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, labelCount, 22);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, typeCount, 24);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, stringCount, 26);
OFFSET_ASSERT(scrScriptProcessBinaryHeader, codeSize, 28);

/// Size 0x18.
typedef struct scrScriptProcessHeaderCreate_tag
{
    u8 unk0[20]; ///< 0x0
    s16 procCount; ///< 0x14
    s16 labelCount; ///< 0x16
} scrScriptProcessHeaderCreate;
SIZE_ASSERT(scrScriptProcessHeaderCreate, 24);
OFFSET_ASSERT(scrScriptProcessHeaderCreate, unk0, 0);
OFFSET_ASSERT(scrScriptProcessHeaderCreate, procCount, 20);
OFFSET_ASSERT(scrScriptProcessHeaderCreate, labelCount, 22);

/// Size 0x20.
typedef struct scrScriptProcessHeader_tag
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
    s32 unk4; ///< 0x4
    s32 magic; ///< 0x8
    s32 dataSize; ///< 0xC
    s32 sectionCount; ///< 0x10
    s16 unk14; ///< 0x14
    s16 unk16; ///< 0x16
    s16 unk18; ///< 0x18
    s16 unk1a; ///< 0x1A
    s32 unk1c; ///< 0x1C
} scrScriptProcessHeader;
SIZE_ASSERT(scrScriptProcessHeader, 32);
OFFSET_ASSERT(scrScriptProcessHeader, unk0, 0);
OFFSET_ASSERT(scrScriptProcessHeader, unk2, 2);
OFFSET_ASSERT(scrScriptProcessHeader, unk4, 4);
OFFSET_ASSERT(scrScriptProcessHeader, magic, 8);
OFFSET_ASSERT(scrScriptProcessHeader, dataSize, 12);
OFFSET_ASSERT(scrScriptProcessHeader, sectionCount, 16);
OFFSET_ASSERT(scrScriptProcessHeader, unk14, 20);
OFFSET_ASSERT(scrScriptProcessHeader, unk16, 22);
OFFSET_ASSERT(scrScriptProcessHeader, unk18, 24);
OFFSET_ASSERT(scrScriptProcessHeader, unk1a, 26);
OFFSET_ASSERT(scrScriptProcessHeader, unk1c, 28);

/// Size 0x50.
typedef struct scrScriptProcessObject_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pHandles; ///< 0x48
} scrScriptProcessObject;
SIZE_ASSERT(scrScriptProcessObject, 80);
OFFSET_ASSERT(scrScriptProcessObject, unk0, 0);
OFFSET_ASSERT(scrScriptProcessObject, pHandles, 72);

/// Size 0x21C.
typedef struct scrScriptProcessWork_tag
{
    u8 unk0[536]; ///< 0x0
    s32 status; ///< 0x218
} scrScriptProcessWork;
SIZE_ASSERT(scrScriptProcessWork, 540);
OFFSET_ASSERT(scrScriptProcessWork, unk0, 0);
OFFSET_ASSERT(scrScriptProcessWork, status, 536);

/// Size 0xC.
typedef struct scrScriptSectionInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
} scrScriptSectionInfo;
SIZE_ASSERT(scrScriptSectionInfo, 12);
OFFSET_ASSERT(scrScriptSectionInfo, unk0, 0);
OFFSET_ASSERT(scrScriptSectionInfo, count, 8);

#ifdef __cplusplus
extern "C" {
#endif
void scrScriptProcessInitializeNop(void);
s64 scrCreateHandle(scrScriptProcessHeaderCreate *a0, scrScriptSectionInfo *a1, s64 a2, s64 a3, s64 a4, void *a5, s64 a6, u32 a7);
gfdTask *scrStartScriptFromData(s32 priority, void *scrdata, s32 startproc);
scrTaskWork_s *scrCreateHandleFromData(scrProcessStartData *a0, s32 startproc);
gfdTask *scrStartScriptFromDataClone(s32 priority, void *scrdata, s32 scrsize, s32 startproc);
scrTaskWork_s *scrRegistScriptFromDataIndex(void *scrdata, s32 index);
s64 scrReleaseScript(scrTaskWork_s *a0);
s64 scrScriptProcessSearchHandleByName(const char *name);
s32 scrScriptProcessGetStartProc(scrScriptProcessWork *pWork);
s32 scrSearchProcedureName(scrProcessSearchData *a0, char *procname);
bool scrCheckBinarySwapEndian(scrScriptProcessBinaryHeader *a0);
s32 scrGetProcedureNums(scrScriptProcessHeader *pScript);
const char *scrGetProcedureName(scrScriptProcessHeader *pScript, s32 index);
void *scrGetMessageDataFromData(scrMessageTable *a0);
s64 scrScriptProcessGetTaskMessageId(gfdTask *pTask);
void scrSetUserData(gfdTask *id, void *p);
void scrScriptProcessSetUserDataEx(scrScriptProcessObject *a0, s32 a1, s64 a2);
void scrScriptShutdown(gfdTask *id);
s32 scrRunScript(scrTaskWork_s *h);
s64 scrScriptUpdate(gfdTask *id, f32 deltaTime);
extern s64(*scrScriptUpdateProc)(gfdTask *, f32) HIDDEN;
extern void(*scrScriptShutdownProc)(gfdTask *) HIDDEN;
extern s32 scrHandleCount HIDDEN;
extern void *scrHandleListHead HIDDEN;
extern void *scrHandleListTail HIDDEN;
#ifdef __cplusplus
}
#endif
