#include "include_asm.h"
#include "app/device/pakFile.h"
#include "lib/nn/gfx/detail.h"
#include "app/unknown/sndPlayer.h"
#include "target/core/src/kernel/gfdMem.h"
#include "app/device/pakFileExt.h"
#include "app/event/evtFileCache.h"
#include "lib/cri/CriFsMain/crifs_binder.h"
#include "app/resource/appResrc_6.h"

INCLUDE_ASM(pakFileClearList);
s32 pakFileCheckReady(void)
{
    return pakFileReadyFlag;
}

void pakFileSetReady(void)
{
    pakFileReadyFlag = 1;
}

INCLUDE_ASM(initPakFile);
void pakFileSyncUpDate()
{
}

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
s32 readCheckPakFile(soundWidgetPakFile *pSoundWidgetPakFile)
{
    if (pSoundWidgetPakFile->size != 12)
        return 0;
    if (pSoundWidgetPakFile->loadDone)
        return -1;
    return 1;
}

void pakFileInitFlagSet(void)
{
    pakFileInitFlag = 1;
}

INCLUDE_ASM(readEndPakFile);
void *cnvPostoPtrPakFile(soundRoyalCardPakFile *pPak, s32 index, s32 *pSize)
{
    s32 dummy;
    appPakFileInfo *pInfo;
    s32 dataSize;
    bool bEmpty;

    if (pSize == NULL)
    {
        pSize = &dummy;
    }
    if (pPak->isOpen)
    {
        pInfo = pPak->pInfo;
        dataSize = pInfo->dataSize;
        bEmpty = pInfo->isEmpty == 0;
        if (index >= 1)
        {
            do
            {
                if (bEmpty)
                {
                    *pSize = 0;
                    return NULL;
                }
                char *pBytes = (char *)pInfo;
                pBytes += (dataSize + 63) & 0xFFFFFFC0;
                appPakFileInfo *pNext = (appPakFileInfo *)pBytes;
                bEmpty = pNext[1].isEmpty == 0;
                pInfo = pNext + 1;
                dataSize = pNext[1].dataSize;
            } while (--index);
        }
        if (bEmpty)
        {
            *pSize = 0;
            return NULL;
        }
        void *pData = pInfo + 1;
        *pSize = dataSize;
        return pData;
    }
    *pSize = pPak->fileSize;
    return pPak->pInfo;
}

INCLUDE_ASM(cnvFileNameToPtrPakFile);
#ifdef NON_MATCHING
// 66/80 words differ
void appPathNormalize(void *pSrc, void *pDst)
{
    char *pIn = (char *)pSrc;
    char *pOut = (char *)pDst;
    char buf[256];
    s32 len = j_strlen_got(pIn);
    s64 limit = (u32)len;
    s64 i = 0;
    const char *pStart;
    s32 outLen;
    s32 pos;
    if (len <= 0)
    {
        limit = 0;
    }
    while (limit != i)
    {
        s32 c = (u8)pIn[i++];
        if (c == ':')
        {
            pStart = pIn + (u32)i;
            goto copyName;
        }
    }
    pStart = pIn;
copyName:
    j_strcpy_got(buf, pStart);
    outLen = 0;
    pos = 0;
    while (true)
    {
        s32 ch = (u8)buf[pos];
        s64 next;
        if (ch != '.')
        {
            if (buf[pos] == 0)
            {
                pOut[outLen] = 0;
                return;
            }
            goto copy;
        }
        next = pos + 1;
        s32 ch1 = (u8)buf[pos + 1];
        if (ch1 == '.')
        {
            next = pos + 2LL;
            if (buf[next] != '\\' && buf[next] != '/')
            {
                goto copy;
            }
            if (outLen >= 3)
            {
                s64 j = outLen - 2;
                s32 newLen = outLen - 1;
                while (true)
                {
                    s32 oc = (u8)pOut[j];
                    if (oc == '\\' || oc == '/')
                    {
                        break;
                    }
                    bool bMore = j > 0;
                    j--;
                    newLen--;
                    if (!bMore)
                    {
                        goto skip;
                    }
                }
                pos = (s32)next;
                outLen = newLen;
                goto step;
            }
        }
        else if (ch1 != '\\' && ch1 != '/')
        {
            goto copy;
        }
    skip:
        pos = (s32)next;
        goto step;
    copy:
        pOut[outLen++] = ch;
    step:
        if (pos++ >= 252)
        {
            return;
        }
    }
}

#else
#ifdef NON_MATCHING
// 61/80 words differ
void appPathNormalize(void *pSrc, void *pDst)
{
    const char *pIn = (const char *)pSrc;
    char *pOut = (char *)pDst;
    char buf[256];
    s32 len = j_strlen_got(pIn);
    s64 count = (u32)len;
    s64 i = 0;
    const char *pStart = pIn;
    if (len <= 0)
    {
        count = 0;
    }
    while (count != i)
    {
        s32 c = (u8)pIn[i++];
        if (c == ':')
        {
            pStart = pIn + (u32)i;
            break;
        }
    }
    j_strcpy_got(buf, pStart);
    s32 outPos = 0;
    s32 inPos = 0;
    while (true)
    {
        s32 c = (u8)buf[inPos];
        s64 n;
        if (c != '.')
        {
            if (c == 0)
            {
                pOut[outPos] = 0;
                return;
            }
            pOut[outPos++] = c;
        }
        else
        {
            n = inPos + 1;
            s32 c1 = (u8)buf[n];
            if (c1 == '.')
            {
                n = inPos + 2LL;
                if (buf[n] != '\\' && buf[n] != '/')
                {
                    pOut[outPos++] = c;
                }
                else if (outPos >= 3)
                {
                    s64 j = (u32)(outPos - 2);
                    s32 back = outPos - 1;
                    while (true)
                    {
                        s32 oc = (u8)pOut[j];
                        if (oc == '\\' || oc == '/')
                        {
                            outPos = back;
                            break;
                        }
                        bool bEnd = j-- <= 0;
                        back--;
                        if (bEnd)
                        {
                            break;
                        }
                    }
                    inPos = n;
                }
                else
                {
                    inPos = n;
                }
            }
            else if (c1 != '\\' && c1 != '/')
            {
                pOut[outPos++] = c;
            }
            else
            {
                inPos = n;
            }
        }
        if (!(inPos++ < 252))
        {
            return;
        }
    }
}

#else
#ifdef NON_MATCHING
// 55/80 words differ
void appPathNormalize(void *pSrc, void *pDst)
{
    char *pIn = (char *)pSrc;
    char *pOut = (char *)pDst;
    char buf[256];
    s32 len = j_strlen_got(pIn);
    s64 limit = len > 0 ? (s64)(u32)len : 0;
    s64 i = 0;
    const char *pStart;
    s32 outLen = 0;
    s32 pos = 0;

    while (limit != i)
    {
        s32 c = (u8)pIn[i++];
        if (c == ':')
        {
            pStart = pIn + (u32)i;
            goto copyName;
        }
    }
    pStart = pIn;
copyName:
    j_strcpy_got(buf, pStart);
    while (true)
    {
        s32 ch = (u8)buf[pos];
        s64 next;

        if (ch != '.')
        {
            if (ch == 0)
            {
                pOut[outLen] = 0;
                return;
            }
        }
        else
        {
            next = pos + 1;
            s32 ch1 = (u8)buf[next];
            if (ch1 == '.')
            {
                next = pos + 2LL;
                if (buf[next] != '\\' && buf[next] != '/')
                {
                    pOut[outLen++] = ch;
                    goto step;
                }
                if (outLen >= 3)
                {
                    s64 j = outLen - 2;
                    s32 newLen = outLen - 1;
                    while (true)
                    {
                        s32 oc = (u8)pOut[j];
                        if (oc == '\\' || oc == '/')
                        {
                            break;
                        }
                        bool bMore = j > 0;
                        j--;
                        newLen--;
                        if (!bMore)
                        {
                            pos = (s32)next;
                            goto step;
                        }
                    }
                    pos = (s32)next;
                    outLen = newLen;
                    goto step;
                }
            }
            else if (ch1 != '\\' && ch1 != '/')
            {
                pOut[outLen++] = ch;
                goto step;
            }
            pos = (s32)next;
            goto step;
        }
        pOut[outLen++] = ch;
    step:
        if (pos++ >= 252)
        {
            return;
        }
    }
}

#else
INCLUDE_ASM(appPathNormalize);
#endif

#endif

#endif

INCLUDE_ASM(appPakFileListFind);
char *cnvPostoNamePakFile(PAK_FILE *pPakFile, s32 entryIdx)
{
    appPakDirEntry *pDirEntry = pPakFile[1].pDirEntry;
    if (entryIdx > 0)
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
        } while (--entryIdx);
    }
    if (pDirEntry->isUsed)
        return (char *)pDirEntry;
    return 0;
}

#ifdef NON_MATCHING
// 16/31 words differ
bool existPakFile(char *pName, s32 mode)
{
    s32 size;
    switch (mode)
    {
    case 1:
        return cnvFileNameToPtrPakFile(pName, &size) != 0;
    case 0:
        break;
    default:
        if (cnvFileNameToPtrPakFile(pName, &size))
            return true;
        break;
    }
    return pakDevExist(pName);
}

#else
#ifdef NON_MATCHING
// 16/32 words differ
bool existPakFile(char *pName, s32 mode)
{
    s32 size;

    if (mode != 1)
    {
        if (mode != 0 && cnvFileNameToPtrPakFile(pName, &size) != NULL)
        {
            return true;
        }
        return pakDevExist(pName);
    }
    return cnvFileNameToPtrPakFile(pName, &size) != NULL;
}

#else
#ifdef NON_MATCHING
// 16/32 words differ
bool existPakFile(char *pName, s32 mode)
{
    s32 size;
    if (mode == 1)
    {
        return cnvFileNameToPtrPakFile(pName, &size) != NULL;
    }
    if (mode == 0 || cnvFileNameToPtrPakFile(pName, &size) == NULL)
    {
        return pakDevExist(pName);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 16/32 words differ
bool existPakFile(char *pName, s32 mode)
{
    s32 size;
    bool bFound;
    if (mode == 1)
    {
        bFound = cnvFileNameToPtrPakFile(pName, &size) != NULL;
    }
    else if (mode != 0 && cnvFileNameToPtrPakFile(pName, &size) != NULL)
    {
        bFound = true;
    }
    else
    {
        bFound = pakDevExist(pName);
    }
    return bFound;
}

#else
#ifdef NON_MATCHING
// 16/32 words differ
bool existPakFile(char *pName, s32 mode)
{
    s32 size;

    if (mode == 1)
    {
        return cnvFileNameToPtrPakFile(pName, &size) != NULL;
    }
    if (mode != 0)
    {
        if (cnvFileNameToPtrPakFile(pName, &size) != NULL)
        {
            return true;
        }
    }
    return pakDevExist(pName);
}

#else
INCLUDE_ASM(existPakFile);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 44/64 words differ
bool pakDevExist(char *pChar)
{
    s64 size[32];
    char buf[256];
    char *pDst;
    s32 len;
    s64 i = 0;
    s64 found;

    *(char *)size = 0;
    j_strcpy_got(buf, (char *)size);
    len = j_strlen_got((char *)size);
    pDst = &buf[len];
    while (pChar[i] != 0)
    {
        pDst[i] = pChar[i];
        if (i == 254)
        {
            break;
        }
        i++;
    }
    if (pChar[i] == 0 || i != 254)
    {
        pDst[i] = 0;
    }
    sndStrNCopyUpper((u8 *)buf, 256, (u8 *)buf);
    pakFileLock((s64)appGetEvtFileCache());
    found = evtFileCacheFind((evtEntryTable *)appGetEvtFileCache(), buf);
    pakFileUnlock((s64)appGetEvtFileCache());
    if (found)
    {
        return true;
    }
    criFsBinder_GetFileSize((CriFsBinderHnObjTag *)appBinderConfig.pBinder, buf, size);
    return size[0] >= 0;
}

#else
INCLUDE_ASM(pakDevExist);
#endif

INCLUDE_ASM(pakDevFileSyncThread);
INCLUDE_ASM(pakDevReadAsync);
INCLUDE_ASM(pakDevFileRelease);
bool pakDevReadCheckEnd(appPakDevStatus *pPakDevStatus)
{
    return pPakDevStatus->state == 3;
}

s64 pakDevGetData(appPakDevBuffer *pPakDevBuffer, s32 *pCountOut)
{
    s32 local;
    if (pPakDevBuffer->state != 3)
        return 0;
    s32 *pCount = pCountOut ? pCountOut : &local;
    *pCount = pPakDevBuffer->count;
    return pPakDevBuffer->pData;
}

void pakDevReadSync(appPakDevWaitState *pPakDevWaitState)
{
    while (pPakDevWaitState->state != 3)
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
void *getBinderHnPakFile(void)
{
    return (void *)appBinderConfig.pBinder;
}

INCLUDE_ASM(appBindCpkAndWait);
