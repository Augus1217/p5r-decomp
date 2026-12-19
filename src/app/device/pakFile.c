#include "include_asm.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(pakFileClearList);
INCLUDE_ASM(pakFileCheckReady);
INCLUDE_ASM(pakFileSetReady);
INCLUDE_ASM(initPakFile);
INCLUDE_ASM(pakFileSyncUpDate);
INCLUDE_ASM(freePakFile);
INCLUDE_ASM(pakFileBattleLoadFlagSet);
INCLUDE_ASM(pakFileBattleLoadFlagClear);
INCLUDE_ASM(readReqPakFile);
#ifdef NON_MATCHING
// 1/3 words differ
s64 pakFileRequestOpenDefault(s64 a1, s64 a2)
{
    return pakFileRequestOpen(a1, a2, 0xFFFFFFFF, 0xFFFFFFFF);
}

#else
INCLUDE_ASM(pakFileRequestOpenDefault);
#endif

INCLUDE_ASM(pakFileRequestOpen);
s32 readCheckPakFile(soundWidgetPakFile *a0)
{
    if (a0->size != 12)
        return 0;
    if (a0->loadDone)
        return -1;
    return 1;
}

INCLUDE_ASM(pakFileInitFlagSet);
INCLUDE_ASM(readEndPakFile);
INCLUDE_ASM(cnvPostoPtrPakFile);
INCLUDE_ASM(cnvFileNameToPtrPakFile);
INCLUDE_ASM(appPathNormalize);
INCLUDE_ASM(appPakFileListFind);
INCLUDE_ASM(cnvPostoNamePakFile);
INCLUDE_ASM(existPakFile);
INCLUDE_ASM(pakDevExist);
INCLUDE_ASM(pakDevFileSyncThread);
INCLUDE_ASM(pakDevReadAsync);
INCLUDE_ASM(pakDevFileRelease);
bool pakDevReadCheckEnd(appPakDevStatus *a0)
{
    return a0->state == 3;
}

s64 pakDevGetData(appPakDevBuffer *a0, char *a1)
{
    s32 local;
    if (a0->state != 3)
        return 0;
    s32 *pCount = a1 ? (s32 *)a1 : &local;
    *pCount = a0->count;
    return a0->pData;
}

INCLUDE_ASM(pakDevReadSync);
INCLUDE_ASM(pakDevCancel);
INCLUDE_ASM(j_pakDevExist);
INCLUDE_ASM(appBindDirectoryToBinder);
INCLUDE_ASM(bindVoiceDirPakFile);
INCLUDE_ASM(appBinderBindDirectoriesDefault);
INCLUDE_ASM(appBinderBindDirectories);
INCLUDE_ASM(royalMountAllCpk);
INCLUDE_ASM(getBinderHnPakFile);
INCLUDE_ASM(appBindCpkAndWait);
