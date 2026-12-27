#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appNpcExistFile_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} appNpcExistFile;
SIZE_ASSERT(appNpcExistFile, 24);
OFFSET_ASSERT(appNpcExistFile, unk0, 0);
OFFSET_ASSERT(appNpcExistFile, unk8, 8);
OFFSET_ASSERT(appNpcExistFile, unk10, 16);

/// Size 0x18.
typedef struct appTbl365File_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} appTbl365File;
SIZE_ASSERT(appTbl365File, 24);
OFFSET_ASSERT(appTbl365File, unk0, 0);
OFFSET_ASSERT(appTbl365File, unk8, 8);
OFFSET_ASSERT(appTbl365File, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcNpcExistGetValue(s64 a1, s64 a2);
s64 appResrcNpcExistUpdateGlobals(s64 a1);
s32 appResrcTbl365GetBit(s64 a1, s64 a2);
s64 appResrcNpcExistTableOpen(void);
s32 appResrcNpcExistTableRead(void);
s64 appResrcTbl365Open(void);
extern appNpcExistFile appResrcNpcExistFileName HIDDEN;
extern appTbl365File appResrcTbl365FileName HIDDEN;
extern u32 appResrcNpcExistBits[54750] HIDDEN;
extern appStorageDevice_s *appResrcNpcExistPak HIDDEN;
extern appStorageDevice_s *appResrcTbl365Pak HIDDEN;
extern u32 resrcNpcDayFlags[685] HIDDEN;
#ifdef __cplusplus
}
#endif
