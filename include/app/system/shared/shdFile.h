#pragma once

#include "types.h"
#include "forward.h"

union _SHD_FILE_94_u
{
    u8 b[12];
    s32 w[3];
};
SIZE_ASSERT(_SHD_FILE_94_u, 12);
OFFSET_ASSERT(_SHD_FILE_94_u, b, 0);
OFFSET_ASSERT(_SHD_FILE_94_u, w, 0);

struct SHDFILE_tag
{
    void *pFile;
    void *pData;
    s32 size;
    u8 fileName[128];
    _SHD_FILE_94_u words;
};
SIZE_ASSERT(SHDFILE_tag, 160);
OFFSET_ASSERT(SHDFILE_tag, pFile, 0);
OFFSET_ASSERT(SHDFILE_tag, pData, 8);
OFFSET_ASSERT(SHDFILE_tag, size, 16);
OFFSET_ASSERT(SHDFILE_tag, fileName, 20);
OFFSET_ASSERT(SHDFILE_tag, words, 148);

#ifdef __cplusplus
extern "C" {
#endif
SHDFILE_tag *shdReqFileReadWrap(u64 a0, u64 a1, u64 a2, u64 a3);
s64 shdSyncFileRead(SHDFILE_tag *a0);
s64 shdFileFree(SHDFILE_tag *a0);
s64 itfMesManagerGetFileData(SHDFILE_tag *a0);
s64 itfMesManagerGetFileSize(SHDFILE_tag *a0);
#ifdef __cplusplus
}
#endif
