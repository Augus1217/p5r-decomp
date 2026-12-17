#pragma once

#include "types.h"
#include "forward.h"

struct PAK_FILE
{
    u8 unk0[142];
    s16 refCount;
};
SIZE_ASSERT(PAK_FILE, 144);
OFFSET_ASSERT(PAK_FILE, unk0, 0);
OFFSET_ASSERT(PAK_FILE, refCount, 142);

struct appPakAsyncRead_tag
{
    s64 pRequest;
    s16 state;
    u8 isStarted;
    u8 unkb[128];
    u8 isBusy;
    u8 unk8c[4];
    s64 pBuf;
    s32 dataSize;
    u8 unk9c[4];
    s64 pNext;
    s64 pSlot;
};
SIZE_ASSERT(appPakAsyncRead_tag, 176);
OFFSET_ASSERT(appPakAsyncRead_tag, pRequest, 0);
OFFSET_ASSERT(appPakAsyncRead_tag, state, 8);
OFFSET_ASSERT(appPakAsyncRead_tag, isStarted, 10);
OFFSET_ASSERT(appPakAsyncRead_tag, unkb, 11);
OFFSET_ASSERT(appPakAsyncRead_tag, isBusy, 139);
OFFSET_ASSERT(appPakAsyncRead_tag, unk8c, 140);
OFFSET_ASSERT(appPakAsyncRead_tag, pBuf, 144);
OFFSET_ASSERT(appPakAsyncRead_tag, dataSize, 152);
OFFSET_ASSERT(appPakAsyncRead_tag, unk9c, 156);
OFFSET_ASSERT(appPakAsyncRead_tag, pNext, 160);
OFFSET_ASSERT(appPakAsyncRead_tag, pSlot, 168);

struct appPakDevBuffer_tag
{
    u8 unk0[8];
    s16 state;
    u8 unka[134];
    s64 pData;
    s32 count;
    u8 pad_9c[4];
};
SIZE_ASSERT(appPakDevBuffer_tag, 160);
OFFSET_ASSERT(appPakDevBuffer_tag, unk0, 0);
OFFSET_ASSERT(appPakDevBuffer_tag, state, 8);
OFFSET_ASSERT(appPakDevBuffer_tag, unka, 10);
OFFSET_ASSERT(appPakDevBuffer_tag, pData, 144);
OFFSET_ASSERT(appPakDevBuffer_tag, count, 152);

struct appPakDevCancelArg_tag
{
    s64 pJob;
    u8 unk8[132];
    u8 isCancelled;
    u8 pad_8d[3];
};
SIZE_ASSERT(appPakDevCancelArg_tag, 144);
OFFSET_ASSERT(appPakDevCancelArg_tag, pJob, 0);
OFFSET_ASSERT(appPakDevCancelArg_tag, unk8, 8);
OFFSET_ASSERT(appPakDevCancelArg_tag, isCancelled, 140);

struct appPakDevFileRequest_tag
{
    s64 pHandle;
    s16 state;
    u8 isQueued;
    u8 unkb[128];
    u8 isOpen;
    u8 isDone;
    u8 unk8d[3];
    s64 pBuf;
    u8 unk98[8];
    appPakDevRequestBufA_tag *pBufA;
    appPakDevRequestBufB_tag *pBufB;
};
SIZE_ASSERT(appPakDevFileRequest_tag, 176);
OFFSET_ASSERT(appPakDevFileRequest_tag, pHandle, 0);
OFFSET_ASSERT(appPakDevFileRequest_tag, state, 8);
OFFSET_ASSERT(appPakDevFileRequest_tag, isQueued, 10);
OFFSET_ASSERT(appPakDevFileRequest_tag, unkb, 11);
OFFSET_ASSERT(appPakDevFileRequest_tag, isOpen, 139);
OFFSET_ASSERT(appPakDevFileRequest_tag, isDone, 140);
OFFSET_ASSERT(appPakDevFileRequest_tag, unk8d, 141);
OFFSET_ASSERT(appPakDevFileRequest_tag, pBuf, 144);
OFFSET_ASSERT(appPakDevFileRequest_tag, unk98, 152);
OFFSET_ASSERT(appPakDevFileRequest_tag, pBufA, 160);
OFFSET_ASSERT(appPakDevFileRequest_tag, pBufB, 168);

struct appPakDevRequestBufA_tag
{
    u8 unk0[168];
    s64 pPeer;
};
SIZE_ASSERT(appPakDevRequestBufA_tag, 176);
OFFSET_ASSERT(appPakDevRequestBufA_tag, unk0, 0);
OFFSET_ASSERT(appPakDevRequestBufA_tag, pPeer, 168);

struct appPakDevRequestBufB_tag
{
    u8 unk0[160];
    s64 pPeer;
};
SIZE_ASSERT(appPakDevRequestBufB_tag, 168);
OFFSET_ASSERT(appPakDevRequestBufB_tag, unk0, 0);
OFFSET_ASSERT(appPakDevRequestBufB_tag, pPeer, 160);

struct appPakDevStatus_tag
{
    u8 unk0[8];
    s16 state;
};
SIZE_ASSERT(appPakDevStatus_tag, 10);
OFFSET_ASSERT(appPakDevStatus_tag, unk0, 0);
OFFSET_ASSERT(appPakDevStatus_tag, state, 8);

struct appPakDevWaitState_tag
{
    u8 unk0[8];
    s16 state;
};
SIZE_ASSERT(appPakDevWaitState_tag, 10);
OFFSET_ASSERT(appPakDevWaitState_tag, unk0, 0);
OFFSET_ASSERT(appPakDevWaitState_tag, state, 8);

struct appPakFileList_tag
{
    s32 isLoaded;
    u8 unk4[132];
    s32 dataSize;
    s16 entryCount;
    u8 unk8e[10];
    s64 pData;
};
SIZE_ASSERT(appPakFileList_tag, 160);
OFFSET_ASSERT(appPakFileList_tag, isLoaded, 0);
OFFSET_ASSERT(appPakFileList_tag, unk4, 4);
OFFSET_ASSERT(appPakFileList_tag, dataSize, 136);
OFFSET_ASSERT(appPakFileList_tag, entryCount, 140);
OFFSET_ASSERT(appPakFileList_tag, unk8e, 142);
OFFSET_ASSERT(appPakFileList_tag, pData, 152);

struct appResrcPakData_tag
{
    u8 unk0[4];
    s32 version;
    s32 slotIndex;
    s32 unkc;
    s32 dataOffset;
    s32 unk14;
    s32 dataSize;
    s32 unk1c;
    s32 loadAddr;
    s32 unk24;
    s32 pakFlags;
    s32 unk2c;
    s32 mode;
    s32 unk34;
    s32 status;
    s32 unk3c;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4c;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5c;
    s32 unk60;
    s32 buttonEntries;
    s32 unk68;
    s32 unk6c;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7c;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8c;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9c;
};
SIZE_ASSERT(appResrcPakData_tag, 160);
OFFSET_ASSERT(appResrcPakData_tag, unk0, 0);
OFFSET_ASSERT(appResrcPakData_tag, version, 4);
OFFSET_ASSERT(appResrcPakData_tag, slotIndex, 8);
OFFSET_ASSERT(appResrcPakData_tag, unkc, 12);
OFFSET_ASSERT(appResrcPakData_tag, dataOffset, 16);
OFFSET_ASSERT(appResrcPakData_tag, unk14, 20);
OFFSET_ASSERT(appResrcPakData_tag, dataSize, 24);
OFFSET_ASSERT(appResrcPakData_tag, unk1c, 28);
OFFSET_ASSERT(appResrcPakData_tag, loadAddr, 32);
OFFSET_ASSERT(appResrcPakData_tag, unk24, 36);
OFFSET_ASSERT(appResrcPakData_tag, pakFlags, 40);
OFFSET_ASSERT(appResrcPakData_tag, unk2c, 44);
OFFSET_ASSERT(appResrcPakData_tag, mode, 48);
OFFSET_ASSERT(appResrcPakData_tag, unk34, 52);
OFFSET_ASSERT(appResrcPakData_tag, status, 56);
OFFSET_ASSERT(appResrcPakData_tag, unk3c, 60);
OFFSET_ASSERT(appResrcPakData_tag, unk40, 64);
OFFSET_ASSERT(appResrcPakData_tag, unk44, 68);
OFFSET_ASSERT(appResrcPakData_tag, unk48, 72);
OFFSET_ASSERT(appResrcPakData_tag, unk4c, 76);
OFFSET_ASSERT(appResrcPakData_tag, unk50, 80);
OFFSET_ASSERT(appResrcPakData_tag, unk54, 84);
OFFSET_ASSERT(appResrcPakData_tag, unk58, 88);
OFFSET_ASSERT(appResrcPakData_tag, unk5c, 92);
OFFSET_ASSERT(appResrcPakData_tag, unk60, 96);
OFFSET_ASSERT(appResrcPakData_tag, buttonEntries, 100);
OFFSET_ASSERT(appResrcPakData_tag, unk68, 104);
OFFSET_ASSERT(appResrcPakData_tag, unk6c, 108);
OFFSET_ASSERT(appResrcPakData_tag, unk70, 112);
OFFSET_ASSERT(appResrcPakData_tag, unk74, 116);
OFFSET_ASSERT(appResrcPakData_tag, unk78, 120);
OFFSET_ASSERT(appResrcPakData_tag, unk7c, 124);
OFFSET_ASSERT(appResrcPakData_tag, unk80, 128);
OFFSET_ASSERT(appResrcPakData_tag, unk84, 132);
OFFSET_ASSERT(appResrcPakData_tag, unk88, 136);
OFFSET_ASSERT(appResrcPakData_tag, unk8c, 140);
OFFSET_ASSERT(appResrcPakData_tag, unk90, 144);
OFFSET_ASSERT(appResrcPakData_tag, unk94, 148);
OFFSET_ASSERT(appResrcPakData_tag, unk98, 152);
OFFSET_ASSERT(appResrcPakData_tag, unk9c, 156);

struct cnvPostoPtrPakFile_ret_t
{
    u8 unk0[36];
    s32 unk24;
    u8 unk28[776];
    cnvPostoPtrPakFile_ret_t_330_t *unk330;
    u8 unk338[176];
    cnvPostoPtrPakFile_ret_t_3E8_t *unk3e8;
};
SIZE_ASSERT(cnvPostoPtrPakFile_ret_t, 1008);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk0, 0);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk24, 36);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk28, 40);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk330, 816);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk338, 824);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t, unk3e8, 1000);

struct cnvPostoPtrPakFile_ret_t_330_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(cnvPostoPtrPakFile_ret_t_330_t, 16);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t_330_t, unk0, 0);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t_330_t, unk8, 8);

struct cnvPostoPtrPakFile_ret_t_3E8_t
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cnvPostoPtrPakFile_ret_t_3E8_t, 17);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t_3E8_t, unk0, 0);
OFFSET_ASSERT(cnvPostoPtrPakFile_ret_t_3E8_t, unk10, 16);

struct soundRoyalCardPakFile_tag
{
    s32 isOpen;
    u8 unk4[132];
    s32 fileSize;
    u8 unk8c[12];
    s64 pInfo;
};
SIZE_ASSERT(soundRoyalCardPakFile_tag, 160);
OFFSET_ASSERT(soundRoyalCardPakFile_tag, isOpen, 0);
OFFSET_ASSERT(soundRoyalCardPakFile_tag, unk4, 4);
OFFSET_ASSERT(soundRoyalCardPakFile_tag, fileSize, 136);
OFFSET_ASSERT(soundRoyalCardPakFile_tag, unk8c, 140);
OFFSET_ASSERT(soundRoyalCardPakFile_tag, pInfo, 152);

struct soundWidgetPakFile_tag
{
    u8 header[4];
    s32 size;
    u8 fileData[176];
    u8 loadDone;
    u8 unkb9[7];
};
SIZE_ASSERT(soundWidgetPakFile_tag, 192);
OFFSET_ASSERT(soundWidgetPakFile_tag, header, 0);
OFFSET_ASSERT(soundWidgetPakFile_tag, size, 4);
OFFSET_ASSERT(soundWidgetPakFile_tag, fileData, 8);
OFFSET_ASSERT(soundWidgetPakFile_tag, loadDone, 184);
OFFSET_ASSERT(soundWidgetPakFile_tag, unkb9, 185);

#ifdef __cplusplus
extern "C" {
#endif
void pakFileClearList(void);
s64 pakFileCheckReady(void);
void pakFileSetReady(void);
void initPakFile(void);
void pakFileSyncUpDate(void);
void freePakFile(PAK_FILE *file);
void pakFileBattleLoadFlagSet(void);
void pakFileBattleLoadFlagClear(void);
s64 readReqPakFile(s64 a1, s64 a1_);
s64 pakFileRequestOpenDefault(s64 a1, s64 a1_);
s64 pakFileRequestOpen(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 readCheckPakFile(soundWidgetPakFile_tag *a0);
void pakFileInitFlagSet(void);
s64 readEndPakFile(soundWidgetPakFile_tag *a0);
cnvPostoPtrPakFile_ret_t *cnvPostoPtrPakFile(soundRoyalCardPakFile_tag *a0, s64 a1, s64 a3);
appResrcPakData_tag *cnvFileNameToPtrPakFile(const char *a0, s32 *a1);
void appPathNormalize(void *a0, void *a1);
s64 appPakFileListFind(appPakFileList_tag *a0, s64 a1, char *a2);
char *cnvPostoNamePakFile(PAK_FILE *a0, s32 a1);
bool existPakFile(char *a0, s32 a1);
bool pakDevExist(char *a0);
s64 pakDevFileSyncThread(void);
appPakAsyncRead_tag *pakDevReadAsync(char *a1, s64 a1_, s32 a3);
s64 pakDevFileRelease(appPakDevFileRequest_tag *a0);
bool pakDevReadCheckEnd(appPakDevStatus_tag *a0);
s64 pakDevGetData(appPakDevBuffer_tag *a0, char *a1);
void pakDevReadSync(appPakDevWaitState_tag *a0);
s64 *pakDevCancel(appPakDevCancelArg_tag *a0);
s64 j_pakDevExist(s64 a1, f64 a1_);
s64 appBindDirectoryToBinder(s64 a1, s64 a1_);
s64 bindVoiceDirPakFile(void);
s64 appBinderBindDirectoriesDefault(void);
s64 appBinderBindDirectories(s64 a1);
s64 royalMountAllCpk(void);
void *getBinderHnPakFile(void);
s64 appBindCpkAndWait(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
