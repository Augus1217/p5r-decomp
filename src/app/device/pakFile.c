#include "include_asm.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(pakFileClearList);
INCLUDE_ASM(pakFileCheckReady);
void pakFileSetReady(void)
{
    pakFileReadyFlag = 1;
}

INCLUDE_ASM(initPakFile);
INCLUDE_ASM(pakFileSyncUpDate);
void freePakFile(PAK_FILE *file)
{
    if (file)
    {
        gfdSemaphoreWait(pakFileSemaphore, 0);
        file->refCount++;
        gfdSemaphorePost(pakFileSemaphore, 1);
    }
}

void pakFileBattleLoadFlagSet(void)
{
    pakFileBattleLoadFlag = 1;
}

void pakFileBattleLoadFlagClear(void)
{
    pakFileBattleLoadFlag = 0;
}

INCLUDE_ASM(readReqPakFile);
s64 pakFileRequestOpenDefault(s64 a1, s64 a2)
{
    return pakFileRequestOpen(a1, a2, 0xFFFFFFFF, 0xFFFFFFFF);
}


INCLUDE_ASM(pakFileRequestOpen);
s32 readCheckPakFile(soundWidgetPakFile *a0)
{
    if (a0->size != 12)
        return 0;
    if (a0->loadDone)
        return -1;
    return 1;
}

void pakFileInitFlagSet(void)
{
    pakFileInitFlag = 1;
}

INCLUDE_ASM(readEndPakFile);
INCLUDE_ASM(cnvPostoPtrPakFile);
INCLUDE_ASM(cnvFileNameToPtrPakFile);
INCLUDE_ASM(appPathNormalize);
INCLUDE_ASM(appPakFileListFind);
char *cnvPostoNamePakFile(PAK_FILE *a0, s32 a1)
{
    appPakDirEntry *pDirEntry = a0[1].pDirEntry;
    if (a1 > 0)
    {
        do
        {
            if (!pDirEntry->isUsed)
                return 0;
            u32 size = (pDirEntry->dataSize + 63) & 0xFFFFFFC0;
            char *p = (char *)pDirEntry;
            p += size;
            pDirEntry = (appPakDirEntry *)p;
            pDirEntry++;
        } while (--a1);
    }
    if (pDirEntry->isUsed)
        return (char *)pDirEntry;
    return 0;
}

#ifdef NON_MATCHING
// 16/31 words differ
bool existPakFile(char *a0, s32 a1)
{
    s32 size;
    switch (a1)
    {
    case 1:
        return cnvFileNameToPtrPakFile(a0, &size) != 0;
    case 0:
        break;
    default:
        if (cnvFileNameToPtrPakFile(a0, &size))
            return true;
        break;
    }
    return pakDevExist(a0);
}
#else
INCLUDE_ASM(existPakFile);
#endif

INCLUDE_ASM(pakDevExist);
INCLUDE_ASM(pakDevFileSyncThread);
INCLUDE_ASM(pakDevReadAsync);
INCLUDE_ASM(pakDevFileRelease);
bool pakDevReadCheckEnd(appPakDevStatus *a0)
{
    return a0->state == 3;
}

s64 pakDevGetData(appPakDevBuffer *a0, s32 *a1)
{
    s32 local;
    if (a0->state != 3)
        return 0;
    s32 *pCount = a1 ? a1 : &local;
    *pCount = a0->count;
    return a0->pData;
}

void pakDevReadSync(appPakDevWaitState *a0)
{
    while (a0->state != 3)
    {
        if (!(pakFileInitFlag & 1))
            appPakReadSyncNoop();
        gfdSleep(5000);
    }
}

INCLUDE_ASM(pakDevCancel);
INCLUDE_ASM(j_pakDevExist);
INCLUDE_ASM(appBindDirectoryToBinder);
INCLUDE_ASM(bindVoiceDirPakFile);
INCLUDE_ASM(appBinderBindDirectoriesDefault);
INCLUDE_ASM(appBinderBindDirectories);
INCLUDE_ASM(royalMountAllCpk);
INCLUDE_ASM(getBinderHnPakFile);
INCLUDE_ASM(appBindCpkAndWait);
