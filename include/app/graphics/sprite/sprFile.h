#pragma once

#include "types.h"
#include "forward.h"

struct sprFileHandle_tag
{
    s64 pCache;
    u8 unk8[32];
    s64 pPak;
    s64 pData;
    u8 unk38[20];
    s16 fileNum;
    u8 unk4e[10];
    s64 pIndex;
    s64 pTable;
    s64 pNames;
    s64 pLoadBuf;
};
SIZE_ASSERT(sprFileHandle_tag, 120);
OFFSET_ASSERT(sprFileHandle_tag, pCache, 0);
OFFSET_ASSERT(sprFileHandle_tag, unk8, 8);
OFFSET_ASSERT(sprFileHandle_tag, pPak, 40);
OFFSET_ASSERT(sprFileHandle_tag, pData, 48);
OFFSET_ASSERT(sprFileHandle_tag, unk38, 56);
OFFSET_ASSERT(sprFileHandle_tag, fileNum, 76);
OFFSET_ASSERT(sprFileHandle_tag, unk4e, 78);
OFFSET_ASSERT(sprFileHandle_tag, pIndex, 88);
OFFSET_ASSERT(sprFileHandle_tag, pTable, 96);
OFFSET_ASSERT(sprFileHandle_tag, pNames, 104);
OFFSET_ASSERT(sprFileHandle_tag, pLoadBuf, 112);

#ifdef __cplusplus
extern "C" {
#endif
char sprFileStartManager(void);
s64 sprFileUpdateList(gfdTask_tag *a1);
void sprFileManagerShutdown(gfdTask_tag *id);
void sprFileExitManager(void);
u32 sprFileAddFileFromPath(char *a_strFilePath);
void sprFileHandleDestructor(sprFileHandle_tag *a0);
s64 sprFileAddFromData(s64 path, s64 data, u32 size);
char sprFileCheckAddFile(u32 a_HandleID);
s32 sprFileReference(u32 a_HandleID);
s32 sprFileDelete(u32 a_HandleID);
#ifdef __cplusplus
}
#endif
