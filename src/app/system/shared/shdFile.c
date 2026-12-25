#include "include_asm.h"
#include "app/system/shared/shdFile.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(shdReqFileReadWrap);
s32 shdSyncFileRead(SHDFILE *a0)
{
    if (*(u64 *)&a0->fileName[124])
    {
        return 1;
    }
    return readCheckPakFile((soundWidgetPakFile *)a0->pFile) != 0;
}

INCLUDE_ASM(shdFileFree);
INCLUDE_ASM(itfMesManagerGetFileData);
#ifdef NON_MATCHING
// 1/19 words differ
s32 itfMesManagerGetFileSize(SHDFILE *a0)
{
    s32 size;

    if (a0->fileName[116])
    {
        return a0->words.w[1];
    }
    cnvPostoPtrPakFile((soundRoyalCardPakFile *)a0->pFile, 0, (s64)&size);
    return size;
}
#else
INCLUDE_ASM(itfMesManagerGetFileSize);
#endif
