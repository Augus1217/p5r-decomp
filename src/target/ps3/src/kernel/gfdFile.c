#include "include_asm.h"
#include "target/ps3/src/kernel/gfdFile.h"

INCLUDE_ASM(gfdFileRead);
INCLUDE_ASM(gfdFileWrite);
#ifdef NON_MATCHING
// 11/14 words differ
typedef struct FileHandleOpaque *FileHandleK;


u64 *gfdFileGetSize(u64 *result)
{
    u64 size;
    u32 retSize;

    if (result == 0)
    {
        return result;
    }
    size = 0;
    j__ZN2nn2fs11GetFileSizeEPlNS0_10FileHandleE_got((s64 *)&size, *result);
    retSize = (u32)size;
    return &retSize;
}

#else
INCLUDE_ASM(gfdFileGetSize);
#endif

INCLUDE_ASM(gfdFileSeek);
INCLUDE_ASM(gfdFileExistsPath);
