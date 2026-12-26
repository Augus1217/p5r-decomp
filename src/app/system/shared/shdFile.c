#include "include_asm.h"
#include "app/system/shared/shdFile.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(shdReqFileReadWrap);
s32 shdSyncFileRead(SHDFILE *pFile)
{
    if (*(u64 *)&pFile->fileName[124])
    {
        return 1;
    }
    return readCheckPakFile((soundWidgetPakFile *)pFile->pFile) != 0;
}

INCLUDE_ASM(shdFileFree);
INCLUDE_ASM(itfMesManagerGetFileData);
s32 itfMesManagerGetFileSize(SHDFILE *pFile)
{
    s32 size;

    if (pFile->fileName[116])
    {
        return pFile->words.w[1];
    }
    cnvPostoPtrPakFile((soundRoyalCardPakFile *)pFile->pFile, 0, (s64)&size);
    return size;
}
