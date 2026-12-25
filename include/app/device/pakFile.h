#pragma once

#include "types.h"
#include "forward.h"
#include "app/facility/combine/fclCmbRootHelp.h"

/// Size 0x90.
struct PAK_FILE
{
    u8 unk0[8]; ///< 0x0
    appPakDirEntry *pDirEntry; ///< 0x8
    u8 unk10[56]; ///< 0x10
    s64 pMesh; ///< 0x48
    u8 unk50[62]; ///< 0x50
    s16 refCount; ///< 0x8E
};
SIZE_ASSERT(PAK_FILE, 144);
OFFSET_ASSERT(PAK_FILE, unk0, 0);
OFFSET_ASSERT(PAK_FILE, pDirEntry, 8);
OFFSET_ASSERT(PAK_FILE, unk10, 16);
OFFSET_ASSERT(PAK_FILE, pMesh, 72);
OFFSET_ASSERT(PAK_FILE, unk50, 80);
OFFSET_ASSERT(PAK_FILE, refCount, 142);

/// Size 0x10.
typedef struct appBinderConfig_tag
{
    s64 pBinder; ///< 0x0
    s64 pBindDir; ///< 0x8
} appBinderConfig_t;
SIZE_ASSERT(appBinderConfig_t, 16);
OFFSET_ASSERT(appBinderConfig_t, pBinder, 0);
OFFSET_ASSERT(appBinderConfig_t, pBindDir, 8);

/// Size 0xB0.
typedef struct appPakAsyncRead_tag
{
    s64 pRequest; ///< 0x0
    s16 state; ///< 0x8
    u8 isStarted; ///< 0xA
    u8 unkb[128]; ///< 0xB
    u8 isBusy; ///< 0x8B
    u8 unk8c[4]; ///< 0x8C
    s64 pBuf; ///< 0x90
    s32 dataSize; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s64 pNext; ///< 0xA0
    s64 pSlot; ///< 0xA8
} appPakAsyncRead;
SIZE_ASSERT(appPakAsyncRead, 176);
OFFSET_ASSERT(appPakAsyncRead, pRequest, 0);
OFFSET_ASSERT(appPakAsyncRead, state, 8);
OFFSET_ASSERT(appPakAsyncRead, isStarted, 10);
OFFSET_ASSERT(appPakAsyncRead, unkb, 11);
OFFSET_ASSERT(appPakAsyncRead, isBusy, 139);
OFFSET_ASSERT(appPakAsyncRead, unk8c, 140);
OFFSET_ASSERT(appPakAsyncRead, pBuf, 144);
OFFSET_ASSERT(appPakAsyncRead, dataSize, 152);
OFFSET_ASSERT(appPakAsyncRead, unk9c, 156);
OFFSET_ASSERT(appPakAsyncRead, pNext, 160);
OFFSET_ASSERT(appPakAsyncRead, pSlot, 168);

/// Size 0xA0.
typedef struct appPakDevBuffer_tag
{
    u8 unk0[8]; ///< 0x0
    s16 state; ///< 0x8
    u8 unka[134]; ///< 0xA
    s64 pData; ///< 0x90
    s32 count; ///< 0x98
    u8 pad_9c[4]; ///< 0x9C
} appPakDevBuffer;
SIZE_ASSERT(appPakDevBuffer, 160);
OFFSET_ASSERT(appPakDevBuffer, unk0, 0);
OFFSET_ASSERT(appPakDevBuffer, state, 8);
OFFSET_ASSERT(appPakDevBuffer, unka, 10);
OFFSET_ASSERT(appPakDevBuffer, pData, 144);
OFFSET_ASSERT(appPakDevBuffer, count, 152);

/// Size 0x90.
typedef struct appPakDevCancelArg_tag
{
    s64 pJob; ///< 0x0
    u8 unk8[132]; ///< 0x8
    u8 isCancelled; ///< 0x8C
    u8 pad_8d[3]; ///< 0x8D
} appPakDevCancelArg;
SIZE_ASSERT(appPakDevCancelArg, 144);
OFFSET_ASSERT(appPakDevCancelArg, pJob, 0);
OFFSET_ASSERT(appPakDevCancelArg, unk8, 8);
OFFSET_ASSERT(appPakDevCancelArg, isCancelled, 140);

/// Size 0xB0.
typedef struct appPakDevFileRequest_tag
{
    s64 pHandle; ///< 0x0
    s16 state; ///< 0x8
    u8 isQueued; ///< 0xA
    u8 unkb[128]; ///< 0xB
    u8 isOpen; ///< 0x8B
    u8 isDone; ///< 0x8C
    u8 unk8d[3]; ///< 0x8D
    s64 pBuf; ///< 0x90
    u8 unk98[8]; ///< 0x98
    appPakDevRequestBufA *pBufA; ///< 0xA0
    appPakDevRequestBufB *pBufB; ///< 0xA8
} appPakDevFileRequest;
SIZE_ASSERT(appPakDevFileRequest, 176);
OFFSET_ASSERT(appPakDevFileRequest, pHandle, 0);
OFFSET_ASSERT(appPakDevFileRequest, state, 8);
OFFSET_ASSERT(appPakDevFileRequest, isQueued, 10);
OFFSET_ASSERT(appPakDevFileRequest, unkb, 11);
OFFSET_ASSERT(appPakDevFileRequest, isOpen, 139);
OFFSET_ASSERT(appPakDevFileRequest, isDone, 140);
OFFSET_ASSERT(appPakDevFileRequest, unk8d, 141);
OFFSET_ASSERT(appPakDevFileRequest, pBuf, 144);
OFFSET_ASSERT(appPakDevFileRequest, unk98, 152);
OFFSET_ASSERT(appPakDevFileRequest, pBufA, 160);
OFFSET_ASSERT(appPakDevFileRequest, pBufB, 168);

/// Size 0xB0.
typedef struct appPakDevRequestBufA_tag
{
    u8 unk0[168]; ///< 0x0
    s64 pPeer; ///< 0xA8
} appPakDevRequestBufA;
SIZE_ASSERT(appPakDevRequestBufA, 176);
OFFSET_ASSERT(appPakDevRequestBufA, unk0, 0);
OFFSET_ASSERT(appPakDevRequestBufA, pPeer, 168);

/// Size 0xA8.
typedef struct appPakDevRequestBufB_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pPeer; ///< 0xA0
} appPakDevRequestBufB;
SIZE_ASSERT(appPakDevRequestBufB, 168);
OFFSET_ASSERT(appPakDevRequestBufB, unk0, 0);
OFFSET_ASSERT(appPakDevRequestBufB, pPeer, 160);

/// Size 0xA.
typedef struct appPakDevStatus_tag
{
    u8 unk0[8]; ///< 0x0
    s16 state; ///< 0x8
} appPakDevStatus;
SIZE_ASSERT(appPakDevStatus, 10);
OFFSET_ASSERT(appPakDevStatus, unk0, 0);
OFFSET_ASSERT(appPakDevStatus, state, 8);

/// Size 0xA.
typedef struct appPakDevWaitState_tag
{
    u8 unk0[8]; ///< 0x0
    s16 state; ///< 0x8
} appPakDevWaitState;
SIZE_ASSERT(appPakDevWaitState, 10);
OFFSET_ASSERT(appPakDevWaitState, unk0, 0);
OFFSET_ASSERT(appPakDevWaitState, state, 8);

/// Size 0x100.
typedef struct appPakDirEntry_tag
{
    u8 isUsed; ///< 0x0
    u8 unk1[251]; ///< 0x1
    s32 dataSize; ///< 0xFC
} appPakDirEntry;
SIZE_ASSERT(appPakDirEntry, 256);
OFFSET_ASSERT(appPakDirEntry, isUsed, 0);
OFFSET_ASSERT(appPakDirEntry, unk1, 1);
OFFSET_ASSERT(appPakDirEntry, dataSize, 252);

/// Size 0xA0.
typedef struct appPakFileList_tag
{
    s32 isLoaded; ///< 0x0
    u8 unk4[132]; ///< 0x4
    s32 dataSize; ///< 0x88
    s16 entryCount; ///< 0x8C
    u8 unk8e[10]; ///< 0x8E
    s64 pData; ///< 0x98
} appPakFileList;
SIZE_ASSERT(appPakFileList, 160);
OFFSET_ASSERT(appPakFileList, isLoaded, 0);
OFFSET_ASSERT(appPakFileList, unk4, 4);
OFFSET_ASSERT(appPakFileList, dataSize, 136);
OFFSET_ASSERT(appPakFileList, entryCount, 140);
OFFSET_ASSERT(appPakFileList, unk8e, 142);
OFFSET_ASSERT(appPakFileList, pData, 152);

/// Size 0xA0.
typedef struct appResrcPakData_tag
{
    u8 unk0[4]; ///< 0x0
    s32 version; ///< 0x4
    s32 slotIndex; ///< 0x8
    s32 unkc; ///< 0xC
    s32 dataOffset; ///< 0x10
    s32 unk14; ///< 0x14
    s32 dataSize; ///< 0x18
    s32 unk1c; ///< 0x1C
    s32 loadAddr; ///< 0x20
    s32 unk24; ///< 0x24
    s32 pakFlags; ///< 0x28
    s32 unk2c; ///< 0x2C
    s32 mode; ///< 0x30
    s32 unk34; ///< 0x34
    s32 status; ///< 0x38
    s32 unk3c; ///< 0x3C
    s32 unk40; ///< 0x40
    s32 unk44; ///< 0x44
    s32 unk48; ///< 0x48
    s32 unk4c; ///< 0x4C
    s32 unk50; ///< 0x50
    s32 unk54; ///< 0x54
    s32 unk58; ///< 0x58
    s32 unk5c; ///< 0x5C
    s32 unk60; ///< 0x60
    s32 buttonEntries; ///< 0x64
    s32 unk68; ///< 0x68
    s32 unk6c; ///< 0x6C
    s32 unk70; ///< 0x70
    s32 unk74; ///< 0x74
    s32 unk78; ///< 0x78
    s32 unk7c; ///< 0x7C
    s32 unk80; ///< 0x80
    s32 unk84; ///< 0x84
    s32 unk88; ///< 0x88
    s32 unk8c; ///< 0x8C
    s32 unk90; ///< 0x90
    s32 unk94; ///< 0x94
    s32 unk98; ///< 0x98
    s32 unk9c; ///< 0x9C
} appResrcPakData;
SIZE_ASSERT(appResrcPakData, 160);
OFFSET_ASSERT(appResrcPakData, unk0, 0);
OFFSET_ASSERT(appResrcPakData, version, 4);
OFFSET_ASSERT(appResrcPakData, slotIndex, 8);
OFFSET_ASSERT(appResrcPakData, unkc, 12);
OFFSET_ASSERT(appResrcPakData, dataOffset, 16);
OFFSET_ASSERT(appResrcPakData, unk14, 20);
OFFSET_ASSERT(appResrcPakData, dataSize, 24);
OFFSET_ASSERT(appResrcPakData, unk1c, 28);
OFFSET_ASSERT(appResrcPakData, loadAddr, 32);
OFFSET_ASSERT(appResrcPakData, unk24, 36);
OFFSET_ASSERT(appResrcPakData, pakFlags, 40);
OFFSET_ASSERT(appResrcPakData, unk2c, 44);
OFFSET_ASSERT(appResrcPakData, mode, 48);
OFFSET_ASSERT(appResrcPakData, unk34, 52);
OFFSET_ASSERT(appResrcPakData, status, 56);
OFFSET_ASSERT(appResrcPakData, unk3c, 60);
OFFSET_ASSERT(appResrcPakData, unk40, 64);
OFFSET_ASSERT(appResrcPakData, unk44, 68);
OFFSET_ASSERT(appResrcPakData, unk48, 72);
OFFSET_ASSERT(appResrcPakData, unk4c, 76);
OFFSET_ASSERT(appResrcPakData, unk50, 80);
OFFSET_ASSERT(appResrcPakData, unk54, 84);
OFFSET_ASSERT(appResrcPakData, unk58, 88);
OFFSET_ASSERT(appResrcPakData, unk5c, 92);
OFFSET_ASSERT(appResrcPakData, unk60, 96);
OFFSET_ASSERT(appResrcPakData, buttonEntries, 100);
OFFSET_ASSERT(appResrcPakData, unk68, 104);
OFFSET_ASSERT(appResrcPakData, unk6c, 108);
OFFSET_ASSERT(appResrcPakData, unk70, 112);
OFFSET_ASSERT(appResrcPakData, unk74, 116);
OFFSET_ASSERT(appResrcPakData, unk78, 120);
OFFSET_ASSERT(appResrcPakData, unk7c, 124);
OFFSET_ASSERT(appResrcPakData, unk80, 128);
OFFSET_ASSERT(appResrcPakData, unk84, 132);
OFFSET_ASSERT(appResrcPakData, unk88, 136);
OFFSET_ASSERT(appResrcPakData, unk8c, 140);
OFFSET_ASSERT(appResrcPakData, unk90, 144);
OFFSET_ASSERT(appResrcPakData, unk94, 148);
OFFSET_ASSERT(appResrcPakData, unk98, 152);
OFFSET_ASSERT(appResrcPakData, unk9c, 156);

/// Size 0x8.
typedef struct resrcWeaponFileRecord_tag
{
    s8 srcId; ///< 0x0
    u8 enabled; ///< 0x1
    u8 loop; ///< 0x2
    u8 animId; ///< 0x3
    u8 unk4[4]; ///< 0x4
} resrcWeaponFileRecord;
SIZE_ASSERT(resrcWeaponFileRecord, 8);
OFFSET_ASSERT(resrcWeaponFileRecord, srcId, 0);
OFFSET_ASSERT(resrcWeaponFileRecord, enabled, 1);
OFFSET_ASSERT(resrcWeaponFileRecord, loop, 2);
OFFSET_ASSERT(resrcWeaponFileRecord, animId, 3);
OFFSET_ASSERT(resrcWeaponFileRecord, unk4, 4);

/// Size 0x3F0.
struct cnvPostoPtrPakFile_ret_t
{
    u8 textureHeader; ///< 0x0
    resrcWeaponFileRecord weaponRecord; ///< 0x1
    u8 unk9[3]; ///< 0x9
    fclResrcTranslate resrcTranslate; ///< 0xC
    u8 unk1c[8]; ///< 0x1C
    s32 unk24; ///< 0x24
    u8 unk28[776]; ///< 0x28
    cnvPostoPtrPakFile_ret_t_330_t *unk330; ///< 0x330
    u8 unk338[176]; ///< 0x338
    cnvPostoPtrPakFile_ret_t_3E8_t *unk3e8; ///< 0x3E8
};
SIZE_ASSERT(cnvPostoPtrPakFile_ret_t, 1008);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, textureHeader, 0);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, weaponRecord, 1);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk9, 9);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, resrcTranslate, 12);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk1c, 28);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk24, 36);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk28, 40);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk330, 816);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk338, 824);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk3e8, 1000);

/// Size 0x10.
struct cnvPostoPtrPakFile_ret_t_330_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(cnvPostoPtrPakFile_ret_t_330_t, 16);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t_330_t, unk0, 0);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t_330_t, unk8, 8);

/// Size 0x11.
struct cnvPostoPtrPakFile_ret_t_3E8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(cnvPostoPtrPakFile_ret_t_3E8_t, 17);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t_3E8_t, unk0, 0);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t_3E8_t, unk10, 16);

/// Size 0x8.
typedef struct pakFileEntryTailLink_tag
{
    s64 pHead; ///< 0x0
} pakFileEntryTailLink;
SIZE_ASSERT(pakFileEntryTailLink, 8);
OFFSET_ASSERT(pakFileEntryTailLink, pHead, 0);

/// Size 0x100.
typedef struct pakFileEntry_tag
{
    s32 flags; ///< 0x0
    u8 state[132]; ///< 0x4
    s32 dataSize; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s16 refCount; ///< 0x90
    u8 unk92[6]; ///< 0x92
    s64 pData; ///< 0x98
    u8 unka0[28]; ///< 0xA0
    s32 nameHash; ///< 0xBC
    u8 unkc0[48]; ///< 0xC0
    s64 pPrev; ///< 0xF0
    s64 pNext; ///< 0xF8
} pakFileEntry;
SIZE_ASSERT(pakFileEntry, 256);
OFFSET_ASSERT(pakFileEntry, flags, 0);
OFFSET_ASSERT(pakFileEntry, state, 4);
OFFSET_ASSERT(pakFileEntry, dataSize, 136);
OFFSET_ASSERT(pakFileEntry, unk8c, 140);
OFFSET_ASSERT(pakFileEntry, refCount, 144);
OFFSET_ASSERT(pakFileEntry, unk92, 146);
OFFSET_ASSERT(pakFileEntry, pData, 152);
OFFSET_ASSERT(pakFileEntry, unka0, 160);
OFFSET_ASSERT(pakFileEntry, nameHash, 188);
OFFSET_ASSERT(pakFileEntry, unkc0, 192);
OFFSET_ASSERT(pakFileEntry, pPrev, 240);
OFFSET_ASSERT(pakFileEntry, pNext, 248);

/// Size 0xA0.
typedef struct soundRoyalCardPakFile_tag
{
    s32 isOpen; ///< 0x0
    u8 unk4[132]; ///< 0x4
    s32 fileSize; ///< 0x88
    u8 unk8c[12]; ///< 0x8C
    s64 pInfo; ///< 0x98
} soundRoyalCardPakFile;
SIZE_ASSERT(soundRoyalCardPakFile, 160);
OFFSET_ASSERT(soundRoyalCardPakFile, isOpen, 0);
OFFSET_ASSERT(soundRoyalCardPakFile, unk4, 4);
OFFSET_ASSERT(soundRoyalCardPakFile, fileSize, 136);
OFFSET_ASSERT(soundRoyalCardPakFile, unk8c, 140);
OFFSET_ASSERT(soundRoyalCardPakFile, pInfo, 152);

/// Size 0xC0.
typedef struct soundWidgetPakFile_tag
{
    u8 header[4]; ///< 0x0
    s32 size; ///< 0x4
    u8 fileData[176]; ///< 0x8
    u8 loadDone; ///< 0xB8
    u8 unkb9[7]; ///< 0xB9
} soundWidgetPakFile;
SIZE_ASSERT(soundWidgetPakFile, 192);
OFFSET_ASSERT(soundWidgetPakFile, header, 0);
OFFSET_ASSERT(soundWidgetPakFile, size, 4);
OFFSET_ASSERT(soundWidgetPakFile, fileData, 8);
OFFSET_ASSERT(soundWidgetPakFile, loadDone, 184);
OFFSET_ASSERT(soundWidgetPakFile, unkb9, 185);

#ifdef __cplusplus
extern "C" {
#endif
void pakFileClearList(void);
s32 pakFileCheckReady(void);
void pakFileSetReady(void);
void initPakFile(void);
void pakFileSyncUpDate(void);
void freePakFile(PAK_FILE *file);
void pakFileBattleLoadFlagSet(void);
void pakFileBattleLoadFlagClear(void);
s64 readReqPakFile(s64 a1, s64 a2);
s64 pakFileRequestOpenDefault(s64 a1, s64 a2);
s64 pakFileRequestOpen(s64 a1, s64 a2, s32 a3, s32 a4);
s32 readCheckPakFile(soundWidgetPakFile *a0);
void pakFileInitFlagSet(void);
s64 readEndPakFile(soundWidgetPakFile *a0);
cnvPostoPtrPakFile_ret_t *cnvPostoPtrPakFile(soundRoyalCardPakFile *a0, s64 a1, s64 a3);
appResrcPakData *cnvFileNameToPtrPakFile(const char *a0, s32 *a1);
void appPathNormalize(void *a0, void *a1);
s64 appPakFileListFind(appPakFileList *a0, s64 a1, char *a2);
char *cnvPostoNamePakFile(PAK_FILE *a0, s32 a1);
bool existPakFile(char *a0, s32 a1);
bool pakDevExist(char *a0);
s64 pakDevFileSyncThread(void) HIDDEN;
appPakAsyncRead *pakDevReadAsync(char *a1, s64 a2, s32 a3) HIDDEN;
s64 pakDevFileRelease(appPakDevFileRequest *a0) HIDDEN;
bool pakDevReadCheckEnd(appPakDevStatus *a0) HIDDEN;
s64 pakDevGetData(appPakDevBuffer *pBuf, s32 *pCount) HIDDEN;
void pakDevReadSync(appPakDevWaitState *a0) HIDDEN;
s64 *pakDevCancel(appPakDevCancelArg *a0) HIDDEN;
s64 j_pakDevExist(s64 a1, f64 a2) HIDDEN;
s32 appBindDirectoryToBinder(s64 a1, s64 a2);
s32 bindVoiceDirPakFile(void);
s64 appBinderBindDirectoriesDefault(void);
s64 appBinderBindDirectories(s64 a1);
s64 royalMountAllCpk(void);
void *getBinderHnPakFile(void);
s32 appBindCpkAndWait(s64 a1, s64 a2);
extern pakFileEntryTailLink pakFileQueueAnchor HIDDEN;
extern pakFileEntry pakFileEntryRoot;
extern u8 pakFileInitFlag HIDDEN;
extern u8 pakFileReadyFlag HIDDEN;
extern u8 pakFileBattleLoadFlag HIDDEN;
extern void *pakFileListPtr HIDDEN;
extern void *pakFileSemaphore HIDDEN;
extern void *pakFileIoSemaphore HIDDEN;
extern void *pakFileSyncThread HIDDEN;
extern appBinderConfig_t appBinderConfig HIDDEN;
extern void *pakFileLoadThread HIDDEN;
#ifdef __cplusplus
}
#endif
