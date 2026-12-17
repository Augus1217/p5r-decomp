#pragma once

#include "types.h"
#include "forward.h"

struct scrMessageTable_tag
{
    u8 unk0[8];
    s32 messageNum;
    u8 unkc[4];
    s32 firstId;
    u8 unk14[4];
};
SIZE_ASSERT(scrMessageTable_tag, 24);
OFFSET_ASSERT(scrMessageTable_tag, unk0, 0);
OFFSET_ASSERT(scrMessageTable_tag, messageNum, 8);
OFFSET_ASSERT(scrMessageTable_tag, unkc, 12);
OFFSET_ASSERT(scrMessageTable_tag, firstId, 16);
OFFSET_ASSERT(scrMessageTable_tag, unk14, 20);

struct scrProcessSearchData_tag
{
    u8 unk0[16];
    s32 searchIndex;
    u8 unk14[4];
};
SIZE_ASSERT(scrProcessSearchData_tag, 24);
OFFSET_ASSERT(scrProcessSearchData_tag, unk0, 0);
OFFSET_ASSERT(scrProcessSearchData_tag, searchIndex, 16);
OFFSET_ASSERT(scrProcessSearchData_tag, unk14, 20);

struct scrProcessStartData_tag
{
    u8 unk0[4];
    s32 startId;
};
SIZE_ASSERT(scrProcessStartData_tag, 8);
OFFSET_ASSERT(scrProcessStartData_tag, unk0, 0);
OFFSET_ASSERT(scrProcessStartData_tag, startId, 4);

struct scrScriptProcessBinaryHeader_tag
{
    u8 unk0[2];
    s16 version;
    s32 fileSize;
    s32 magic;
    s32 dataSize;
    s32 sectionCount;
    s16 procCount;
    s16 labelCount;
    s16 typeCount;
    s16 stringCount;
    s32 codeSize;
};
SIZE_ASSERT(scrScriptProcessBinaryHeader_tag, 32);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, unk0, 0);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, version, 2);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, fileSize, 4);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, magic, 8);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, dataSize, 12);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, sectionCount, 16);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, procCount, 20);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, labelCount, 22);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, typeCount, 24);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, stringCount, 26);
OFFSET_ASSERT(scrScriptProcessBinaryHeader_tag, codeSize, 28);

struct scrScriptProcessHeaderCreate_tag
{
    u8 unk0[20];
    s16 procCount;
    s16 labelCount;
};
SIZE_ASSERT(scrScriptProcessHeaderCreate_tag, 24);
OFFSET_ASSERT(scrScriptProcessHeaderCreate_tag, unk0, 0);
OFFSET_ASSERT(scrScriptProcessHeaderCreate_tag, procCount, 20);
OFFSET_ASSERT(scrScriptProcessHeaderCreate_tag, labelCount, 22);

struct scrScriptProcessHeader_tag
{
    u8 unk0[2];
    s16 unk2;
    s32 unk4;
    s32 magic;
    s32 dataSize;
    s32 sectionCount;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1a;
    s32 unk1c;
};
SIZE_ASSERT(scrScriptProcessHeader_tag, 32);
OFFSET_ASSERT(scrScriptProcessHeader_tag, unk0, 0);
OFFSET_ASSERT(scrScriptProcessHeader_tag, unk2, 2);
OFFSET_ASSERT(scrScriptProcessHeader_tag, unk4, 4);
OFFSET_ASSERT(scrScriptProcessHeader_tag, magic, 8);
OFFSET_ASSERT(scrScriptProcessHeader_tag, dataSize, 12);
OFFSET_ASSERT(scrScriptProcessHeader_tag, sectionCount, 16);
OFFSET_ASSERT(scrScriptProcessHeader_tag, unk14, 20);
OFFSET_ASSERT(scrScriptProcessHeader_tag, unk16, 22);
OFFSET_ASSERT(scrScriptProcessHeader_tag, unk18, 24);
OFFSET_ASSERT(scrScriptProcessHeader_tag, unk1a, 26);
OFFSET_ASSERT(scrScriptProcessHeader_tag, unk1c, 28);

struct scrScriptProcessObject_tag
{
    u8 unk0[72];
    s64 pHandles;
};
SIZE_ASSERT(scrScriptProcessObject_tag, 80);
OFFSET_ASSERT(scrScriptProcessObject_tag, unk0, 0);
OFFSET_ASSERT(scrScriptProcessObject_tag, pHandles, 72);

struct scrScriptProcessWork_tag
{
    u8 unk0[536];
    s32 status;
};
SIZE_ASSERT(scrScriptProcessWork_tag, 540);
OFFSET_ASSERT(scrScriptProcessWork_tag, unk0, 0);
OFFSET_ASSERT(scrScriptProcessWork_tag, status, 536);

struct scrScriptSectionInfo_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(scrScriptSectionInfo_tag, 12);
OFFSET_ASSERT(scrScriptSectionInfo_tag, unk0, 0);
OFFSET_ASSERT(scrScriptSectionInfo_tag, count, 8);

#ifdef __cplusplus
extern "C" {
#endif
void scrScriptProcessInitializeNop(void);
s64 scrCreateHandle(scrScriptProcessHeaderCreate_tag *a0, scrScriptSectionInfo_tag *a1, s64 a2, s64 a3, s64 a4, void *a5, s64 a6, u32 a7);
gfdTask_tag *scrStartScriptFromData(s32 priority, void *scrdata, s32 startproc);
scrTaskWork_s *scrCreateHandleFromData(scrProcessStartData_tag *a0, s32 startproc);
gfdTask_tag *scrStartScriptFromDataClone(s32 priority, void *scrdata, s32 scrsize, s32 startproc);
scrTaskWork_s *scrRegistScriptFromDataIndex(void *scrdata, s32 index);
s64 scrReleaseScript(scrTaskWork_s *a0);
s64 scrScriptProcessSearchHandleByName(const char *name);
s64 scrScriptProcessGetStartProc(scrScriptProcessWork_tag *a0);
s32 scrSearchProcedureName(scrProcessSearchData_tag *a0, char *procname);
bool scrCheckBinarySwapEndian(scrScriptProcessBinaryHeader_tag *a0);
s64 scrGetProcedureNums(scrScriptProcessHeader_tag *a0);
s64 scrGetProcedureName(scrScriptProcessHeader_tag *a0, s32 a1);
void *scrGetMessageDataFromData(scrMessageTable_tag *a0);
s64 scrScriptProcessGetTaskMessageId(gfdTask_tag *a1);
void scrSetUserData(gfdTask_tag *id, void *p);
void scrScriptProcessSetUserDataEx(scrScriptProcessObject_tag *a0, s32 a1, s64 a2);
void scrScriptShutdown(gfdTask_tag *id);
s32 scrRunScript(scrTaskWork_s *h);
s64 scrScriptUpdate(gfdTask_tag *id, f32 deltaTime);
#ifdef __cplusplus
}
#endif
