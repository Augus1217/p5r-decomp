#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x78.
typedef struct sprFileHandle_tag
{
    s64 pCache; ///< 0x0
    u8 unk8[8]; ///< 0x8
    gfdName fileName; ///< 0x10
    s64 pPak; ///< 0x28
    s64 pData; ///< 0x30
    u8 unk38[20]; ///< 0x38
    s16 fileNum; ///< 0x4C
    u8 unk4e[10]; ///< 0x4E
    s64 pIndex; ///< 0x58
    s64 pTable; ///< 0x60
    s64 pNames; ///< 0x68
    s64 pLoadBuf; ///< 0x70
} sprFileHandle;
SIZE_ASSERT(sprFileHandle, 120);
OFFSET_ASSERT(sprFileHandle, pCache, 0);
OFFSET_ASSERT(sprFileHandle, unk8, 8);
OFFSET_ASSERT(sprFileHandle, fileName, 16);
OFFSET_ASSERT(sprFileHandle, pPak, 40);
OFFSET_ASSERT(sprFileHandle, pData, 48);
OFFSET_ASSERT(sprFileHandle, unk38, 56);
OFFSET_ASSERT(sprFileHandle, fileNum, 76);
OFFSET_ASSERT(sprFileHandle, unk4e, 78);
OFFSET_ASSERT(sprFileHandle, pIndex, 88);
OFFSET_ASSERT(sprFileHandle, pTable, 96);
OFFSET_ASSERT(sprFileHandle, pNames, 104);
OFFSET_ASSERT(sprFileHandle, pLoadBuf, 112);

#ifdef __cplusplus
extern "C" {
#endif
char sprFileStartManager(void);
s64 sprFileUpdateList(gfdTask *a1) HIDDEN;
void sprFileManagerShutdown(gfdTask *id) HIDDEN;
void sprFileExitManager(void);
u32 sprFileAddFileFromPath(char *a_strFilePath);
void sprFileHandleDestructor(sprFileHandle *pHandle) HIDDEN;
s32 sprFileAddFromData(s64 path, s64 data, u32 size);
char sprFileCheckAddFile(u32 a_HandleID);
s32 sprFileReference(u32 a_HandleID);
s32 sprFileDelete(u32 a_HandleID);
extern u64 s_ManagerUID__sprFile HIDDEN;
#ifdef __cplusplus
}
#endif
