#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
union _SHD_FILE_94_u
{
    u8 b[12]; ///< 0x0
    s32 w[3]; ///< 0x0
};
SIZE_ASSERT(_SHD_FILE_94_u, 12);
OFFSET_ASSERT(_SHD_FILE_94_u, b, 0);
OFFSET_ASSERT(_SHD_FILE_94_u, w, 0);

/// Size 0xA0.
typedef struct SHDFILE_tag
{
    void *pFile; ///< 0x0
    void *pData; ///< 0x8
    s32 size; ///< 0x10
    u8 fileName[128]; ///< 0x14
    _SHD_FILE_94_u words; ///< 0x94
} SHDFILE;
SIZE_ASSERT(SHDFILE, 160);
OFFSET_ASSERT(SHDFILE, pFile, 0);
OFFSET_ASSERT(SHDFILE, pData, 8);
OFFSET_ASSERT(SHDFILE, size, 16);
OFFSET_ASSERT(SHDFILE, fileName, 20);
OFFSET_ASSERT(SHDFILE, words, 148);

#ifdef __cplusplus
extern "C" {
#endif
SHDFILE *shdReqFileReadWrap(char *pName, s64 a1, s64 a2, bool useCache);
s32 shdSyncFileRead(SHDFILE *pFile);
s64 shdFileFree(SHDFILE *a0);
s64 itfMesManagerGetFileData(SHDFILE *a0);
s32 itfMesManagerGetFileSize(SHDFILE *pFile);
#ifdef __cplusplus
}
#endif
