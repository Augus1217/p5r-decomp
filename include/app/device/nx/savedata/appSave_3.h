#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceColorBackup_fields
{
    u8 m_unk8[8];
};
SIZE_ASSERT(appDeviceColorBackup_fields, 8);
OFFSET_ASSERT(appDeviceColorBackup_fields, m_unk8, 0);

#ifdef __cplusplus
struct appDeviceColorBackup
{
    appDeviceColorBackup_fields fields;
    virtual ~appDeviceColorBackup();
    u64 *CreateCopy();
    s64 CopyTo(appResrcColorBackup_tag*a0);
    void Reset();
    s64 Destroy();
    s64 Dispatch(unsigned long*a0, unsigned long*a1, unsigned long*a2, unsigned long*a3, unsigned long*a4);
};
#else
struct appDeviceColorBackup
{
    appDeviceColorBackup_vtbl *__vftable;
    appDeviceColorBackup_fields fields;
};
#endif
SIZE_ASSERT(appDeviceColorBackup, 16);
OFFSET_ASSERT(appDeviceColorBackup, fields, 8);

struct appDeviceColorBackup_vtbl
{
    void *vf0;
    s64(*dtor_del)(void);
    u64 *(*CreateCopy)(void);
    s64(*CopyTo)(u64 *);
    s64(*Reset)(void);
    s64(*Destroy)(void);
    s64(*Dispatch)(u64 *, u64 *, u64 *, u64 *, u64 *);
};
SIZE_ASSERT(appDeviceColorBackup_vtbl, 56);
OFFSET_ASSERT(appDeviceColorBackup_vtbl, vf0, 0);
OFFSET_ASSERT(appDeviceColorBackup_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceColorBackup_vtbl, CreateCopy, 16);
OFFSET_ASSERT(appDeviceColorBackup_vtbl, CopyTo, 24);
OFFSET_ASSERT(appDeviceColorBackup_vtbl, Reset, 32);
OFFSET_ASSERT(appDeviceColorBackup_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceColorBackup_vtbl, Dispatch, 48);

struct appInflateResult_tag
{
    u8 unk0[24];
    s64 outSize;
};
SIZE_ASSERT(appInflateResult_tag, 32);
OFFSET_ASSERT(appInflateResult_tag, unk0, 0);
OFFSET_ASSERT(appInflateResult_tag, outSize, 24);

struct appKeyboardRawHeapRef_tag
{
    s64 pHeap;
};
SIZE_ASSERT(appKeyboardRawHeapRef_tag, 8);
OFFSET_ASSERT(appKeyboardRawHeapRef_tag, pHeap, 0);

struct appResrcColorBackup_tag
{
    u8 unk0[8];
    s64 bufSize;
};
SIZE_ASSERT(appResrcColorBackup_tag, 16);
OFFSET_ASSERT(appResrcColorBackup_tag, unk0, 0);
OFFSET_ASSERT(appResrcColorBackup_tag, bufSize, 8);

struct appRsdxHeapBuffer_tag
{
    u8 unk0[24];
    s64 flags;
};
SIZE_ASSERT(appRsdxHeapBuffer_tag, 32);
OFFSET_ASSERT(appRsdxHeapBuffer_tag, unk0, 0);
OFFSET_ASSERT(appRsdxHeapBuffer_tag, flags, 24);

struct appSaveCloseMsg_tag
{
    s32 msgId;
};
SIZE_ASSERT(appSaveCloseMsg_tag, 4);
OFFSET_ASSERT(appSaveCloseMsg_tag, msgId, 0);

struct appSaveCloseTask_tag
{
    u8 unk0[169];
    u8 taskFlags;
    u8 taskState;
    u8 unkab[85];
    s32 taskResult;
    u8 unk104[20];
    s32 taskPage;
    u8 unk11c[4];
    s32 taskIndex;
    u8 unk124[4];
};
SIZE_ASSERT(appSaveCloseTask_tag, 296);
OFFSET_ASSERT(appSaveCloseTask_tag, unk0, 0);
OFFSET_ASSERT(appSaveCloseTask_tag, taskFlags, 169);
OFFSET_ASSERT(appSaveCloseTask_tag, taskState, 170);
OFFSET_ASSERT(appSaveCloseTask_tag, unkab, 171);
OFFSET_ASSERT(appSaveCloseTask_tag, taskResult, 256);
OFFSET_ASSERT(appSaveCloseTask_tag, unk104, 260);
OFFSET_ASSERT(appSaveCloseTask_tag, taskPage, 280);
OFFSET_ASSERT(appSaveCloseTask_tag, unk11c, 284);
OFFSET_ASSERT(appSaveCloseTask_tag, taskIndex, 288);
OFFSET_ASSERT(appSaveCloseTask_tag, unk124, 292);

struct appSaveCommitMsg_tag
{
    s32 msgId;
};
SIZE_ASSERT(appSaveCommitMsg_tag, 4);
OFFSET_ASSERT(appSaveCommitMsg_tag, msgId, 0);

struct appSaveCommitTask_tag
{
    u8 unk0[170];
    u8 commitFlags;
    u8 unkab[85];
    s32 commitTarget;
    u8 unk104[4];
};
SIZE_ASSERT(appSaveCommitTask_tag, 264);
OFFSET_ASSERT(appSaveCommitTask_tag, unk0, 0);
OFFSET_ASSERT(appSaveCommitTask_tag, commitFlags, 170);
OFFSET_ASSERT(appSaveCommitTask_tag, unkab, 171);
OFFSET_ASSERT(appSaveCommitTask_tag, commitTarget, 256);
OFFSET_ASSERT(appSaveCommitTask_tag, unk104, 260);

struct appSaveCopyNew_tag
{
    u8 unk0[8];
    s64 pCursor;
    s64 copySize;
};
SIZE_ASSERT(appSaveCopyNew_tag, 24);
OFFSET_ASSERT(appSaveCopyNew_tag, unk0, 0);
OFFSET_ASSERT(appSaveCopyNew_tag, pCursor, 8);
OFFSET_ASSERT(appSaveCopyNew_tag, copySize, 16);

struct appSaveDataCipherKeyData_tag
{
    u8 unk0[40];
    s64 keyLen;
};
SIZE_ASSERT(appSaveDataCipherKeyData_tag, 48);
OFFSET_ASSERT(appSaveDataCipherKeyData_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataCipherKeyData_tag, keyLen, 40);

struct appSaveDataCipherKeyType_tag
{
    u8 unk0[4];
    s32 keyType;
};
SIZE_ASSERT(appSaveDataCipherKeyType_tag, 8);
OFFSET_ASSERT(appSaveDataCipherKeyType_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataCipherKeyType_tag, keyType, 4);

#ifdef __cplusplus
struct appSaveDataRead
{
    virtual ~appSaveDataRead();
    virtual s64 Update();
};
#else
struct appSaveDataRead
{
    appSaveDataRead_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSaveDataRead, 8);

struct appSaveDataReadState_tag
{
    u8 unk0[170];
    u8 flags;
    u8 unkab[85];
    s32 fileHandle;
    u8 unk104[4];
    s64 pData;
    s64 bodySize;
    s32 version;
    u8 pad_11c[4];
};
SIZE_ASSERT(appSaveDataReadState_tag, 288);
OFFSET_ASSERT(appSaveDataReadState_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataReadState_tag, flags, 170);
OFFSET_ASSERT(appSaveDataReadState_tag, unkab, 171);
OFFSET_ASSERT(appSaveDataReadState_tag, fileHandle, 256);
OFFSET_ASSERT(appSaveDataReadState_tag, unk104, 260);
OFFSET_ASSERT(appSaveDataReadState_tag, pData, 264);
OFFSET_ASSERT(appSaveDataReadState_tag, bodySize, 272);
OFFSET_ASSERT(appSaveDataReadState_tag, version, 280);

struct appSaveDataReadThread_tag
{
    u8 unk0[169];
    u8 stateFlags;
    u8 unkaa[6];
    s64 callbackSet;
    s64 unkb8;
    s64 unkc0;
    u8 unkc8;
    u8 unkc9[7];
    s64 unkd0;
    s64 unkd8;
    s64 unke0;
    u8 unke8;
    u8 unke9[7];
    u8 unkf0;
    u8 unkf1[15];
    s32 readState;
    u8 unk104[4];
    s64 pBuffer;
    s64 bufSize;
};
SIZE_ASSERT(appSaveDataReadThread_tag, 280);
OFFSET_ASSERT(appSaveDataReadThread_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataReadThread_tag, stateFlags, 169);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkaa, 170);
OFFSET_ASSERT(appSaveDataReadThread_tag, callbackSet, 176);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkb8, 184);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkc0, 192);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkc8, 200);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkc9, 201);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkd0, 208);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkd8, 216);
OFFSET_ASSERT(appSaveDataReadThread_tag, unke0, 224);
OFFSET_ASSERT(appSaveDataReadThread_tag, unke8, 232);
OFFSET_ASSERT(appSaveDataReadThread_tag, unke9, 233);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkf0, 240);
OFFSET_ASSERT(appSaveDataReadThread_tag, unkf1, 241);
OFFSET_ASSERT(appSaveDataReadThread_tag, readState, 256);
OFFSET_ASSERT(appSaveDataReadThread_tag, unk104, 260);
OFFSET_ASSERT(appSaveDataReadThread_tag, pBuffer, 264);
OFFSET_ASSERT(appSaveDataReadThread_tag, bufSize, 272);

struct appSaveDataRead_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Update)(void);
};
SIZE_ASSERT(appSaveDataRead_vtbl, 24);
OFFSET_ASSERT(appSaveDataRead_vtbl, dtor, 0);
OFFSET_ASSERT(appSaveDataRead_vtbl, dtor_del, 8);
OFFSET_ASSERT(appSaveDataRead_vtbl, Update, 16);

struct appSaveDataSlotInfo_tag
{
    u8 isValid[16];
    u8 slotId;
    u8 hasStarMark;
    u8 unk12[116];
    u8 nameText;
    u8 unk87[31];
    u8 placeText;
    u8 unka7[1];
};
SIZE_ASSERT(appSaveDataSlotInfo_tag, 168);
OFFSET_ASSERT(appSaveDataSlotInfo_tag, isValid, 0);
OFFSET_ASSERT(appSaveDataSlotInfo_tag, slotId, 16);
OFFSET_ASSERT(appSaveDataSlotInfo_tag, hasStarMark, 17);
OFFSET_ASSERT(appSaveDataSlotInfo_tag, unk12, 18);
OFFSET_ASSERT(appSaveDataSlotInfo_tag, nameText, 134);
OFFSET_ASSERT(appSaveDataSlotInfo_tag, unk87, 135);
OFFSET_ASSERT(appSaveDataSlotInfo_tag, placeText, 166);
OFFSET_ASSERT(appSaveDataSlotInfo_tag, unka7, 167);

struct appSaveDataThreadResult_tag
{
    u8 unk0[288];
    s32 result;
    u8 unk124[4];
};
SIZE_ASSERT(appSaveDataThreadResult_tag, 296);
OFFSET_ASSERT(appSaveDataThreadResult_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataThreadResult_tag, result, 288);
OFFSET_ASSERT(appSaveDataThreadResult_tag, unk124, 292);

struct appSaveDataThreadState_tag
{
    u8 unk0[169];
    u8 stateFlags;
    u8 unkaa[6];
};
SIZE_ASSERT(appSaveDataThreadState_tag, 176);
OFFSET_ASSERT(appSaveDataThreadState_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataThreadState_tag, stateFlags, 169);
OFFSET_ASSERT(appSaveDataThreadState_tag, unkaa, 170);

struct appSaveDataWriteParams_tag
{
    u8 unk0[4];
    u8 pad_4[4];
    s64 savePos;
    s64 saveSize;
    s64 saveTime;
    u8 unk1c[40];
    s32 flags;
    u8 pad_4c[4];
    s64 userId;
    s64 titleId;
    s64 version;
    s32 unk60;
    u8 pad_6c[4];
};
SIZE_ASSERT(appSaveDataWriteParams_tag, 112);
OFFSET_ASSERT(appSaveDataWriteParams_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataWriteParams_tag, savePos, 8);
OFFSET_ASSERT(appSaveDataWriteParams_tag, saveSize, 16);
OFFSET_ASSERT(appSaveDataWriteParams_tag, saveTime, 24);
OFFSET_ASSERT(appSaveDataWriteParams_tag, unk1c, 32);
OFFSET_ASSERT(appSaveDataWriteParams_tag, flags, 72);
OFFSET_ASSERT(appSaveDataWriteParams_tag, userId, 80);
OFFSET_ASSERT(appSaveDataWriteParams_tag, titleId, 88);
OFFSET_ASSERT(appSaveDataWriteParams_tag, version, 96);
OFFSET_ASSERT(appSaveDataWriteParams_tag, unk60, 104);

struct appSaveMenuMsg_tag
{
    s32 msgId;
};
SIZE_ASSERT(appSaveMenuMsg_tag, 4);
OFFSET_ASSERT(appSaveMenuMsg_tag, msgId, 0);

struct appSaveMenuTask_tag
{
    u8 unk0[169];
    u8 menuFlags;
    u8 inputFlags;
    u8 unkab[77];
    s64 pDialog;
    s32 waitFrames;
    u8 unk104[24];
    s32 resultCode;
};
SIZE_ASSERT(appSaveMenuTask_tag, 288);
OFFSET_ASSERT(appSaveMenuTask_tag, unk0, 0);
OFFSET_ASSERT(appSaveMenuTask_tag, menuFlags, 169);
OFFSET_ASSERT(appSaveMenuTask_tag, inputFlags, 170);
OFFSET_ASSERT(appSaveMenuTask_tag, unkab, 171);
OFFSET_ASSERT(appSaveMenuTask_tag, pDialog, 248);
OFFSET_ASSERT(appSaveMenuTask_tag, waitFrames, 256);
OFFSET_ASSERT(appSaveMenuTask_tag, unk104, 260);
OFFSET_ASSERT(appSaveMenuTask_tag, resultCode, 284);

#ifdef __cplusplus
struct appSavedataReadThread
{
    virtual ~appSavedataReadThread();
    appSavedataReadThread(long a0, int a1, long a2, char*a3);
};
#else
struct appSavedataReadThread
{
    appSavedataReadThread_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSavedataReadThread, 8);

struct appSavedataReadThread_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Update)(void);
};
SIZE_ASSERT(appSavedataReadThread_vtbl, 24);
OFFSET_ASSERT(appSavedataReadThread_vtbl, dtor, 0);
OFFSET_ASSERT(appSavedataReadThread_vtbl, dtor_del, 8);
OFFSET_ASSERT(appSavedataReadThread_vtbl, Update, 16);

#ifdef __cplusplus
struct appSavedataStream
{
    appSavedataStream();
    virtual ~appSavedataStream();
};
#else
struct appSavedataStream
{
    appSavedataStream_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSavedataStream, 8);

#ifdef __cplusplus
struct appSavedataStreamDeflate
{
    virtual ~appSavedataStreamDeflate();
};
#else
struct appSavedataStreamDeflate
{
    appSavedataStreamDeflate_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSavedataStreamDeflate, 8);

struct appSavedataStreamDeflate_vtbl
{
    void *dtor;
    s64(*dtor_del)(void);
};
SIZE_ASSERT(appSavedataStreamDeflate_vtbl, 16);
OFFSET_ASSERT(appSavedataStreamDeflate_vtbl, dtor, 0);
OFFSET_ASSERT(appSavedataStreamDeflate_vtbl, dtor_del, 8);

#ifdef __cplusplus
struct appSavedataStreamInflate
{
    virtual ~appSavedataStreamInflate();
};
#else
struct appSavedataStreamInflate
{
    appSavedataStreamInflate_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSavedataStreamInflate, 8);

struct appSavedataStreamInflate_vtbl
{
    void *dtor;
    s64(*dtor_del)(void);
};
SIZE_ASSERT(appSavedataStreamInflate_vtbl, 16);
OFFSET_ASSERT(appSavedataStreamInflate_vtbl, dtor, 0);
OFFSET_ASSERT(appSavedataStreamInflate_vtbl, dtor_del, 8);

struct appSavedataStream_vtbl
{
    void *dtor;
    s64(*dtor_del)(void);
};
SIZE_ASSERT(appSavedataStream_vtbl, 16);
OFFSET_ASSERT(appSavedataStream_vtbl, dtor, 0);
OFFSET_ASSERT(appSavedataStream_vtbl, dtor_del, 8);

struct appSignContext_tag
{
    s64 ctxVersion;
    s64 hashState;
    s64 bitCount;
    s64 byteCount;
    s64 bufLen;
    s64 bufPos;
    s64 bufMax;
    s64 outLen;
    s64 digestSize;
};
SIZE_ASSERT(appSignContext_tag, 72);
OFFSET_ASSERT(appSignContext_tag, ctxVersion, 0);
OFFSET_ASSERT(appSignContext_tag, hashState, 8);
OFFSET_ASSERT(appSignContext_tag, bitCount, 16);
OFFSET_ASSERT(appSignContext_tag, byteCount, 24);
OFFSET_ASSERT(appSignContext_tag, bufLen, 32);
OFFSET_ASSERT(appSignContext_tag, bufPos, 40);
OFFSET_ASSERT(appSignContext_tag, bufMax, 48);
OFFSET_ASSERT(appSignContext_tag, outLen, 56);
OFFSET_ASSERT(appSignContext_tag, digestSize, 64);

struct appSignState_tag
{
    u8 unk0[48];
    s64 pKey;
    s64 pSig;
    s64 sigSize;
};
SIZE_ASSERT(appSignState_tag, 72);
OFFSET_ASSERT(appSignState_tag, unk0, 0);
OFFSET_ASSERT(appSignState_tag, pKey, 48);
OFFSET_ASSERT(appSignState_tag, pSig, 56);
OFFSET_ASSERT(appSignState_tag, sigSize, 64);

struct appZlibAllocState_tag
{
    u8 unk0[124];
    s32 allocCount;
};
SIZE_ASSERT(appZlibAllocState_tag, 128);
OFFSET_ASSERT(appZlibAllocState_tag, unk0, 0);
OFFSET_ASSERT(appZlibAllocState_tag, allocCount, 124);

struct datSaveSlotInfo_tag
{
    s32 status;
    u8 unk4[4];
    s64 dataSize;
    u8 unk10[182];
    u8 region;
    u8 language;
    u8 unkc8[1];
    u8 slotFlag;
    u8 unkca[2];
    s32 version;
    s16 year;
    s16 month;
    s32 playTime;
    u8 difficulty;
    u8 partyCount;
    u8 clearFlag;
    u8 newGameFlag;
    u8 unkdc[4];
};
SIZE_ASSERT(datSaveSlotInfo_tag, 224);
OFFSET_ASSERT(datSaveSlotInfo_tag, status, 0);
OFFSET_ASSERT(datSaveSlotInfo_tag, unk4, 4);
OFFSET_ASSERT(datSaveSlotInfo_tag, dataSize, 8);
OFFSET_ASSERT(datSaveSlotInfo_tag, unk10, 16);
OFFSET_ASSERT(datSaveSlotInfo_tag, region, 198);
OFFSET_ASSERT(datSaveSlotInfo_tag, language, 199);
OFFSET_ASSERT(datSaveSlotInfo_tag, unkc8, 200);
OFFSET_ASSERT(datSaveSlotInfo_tag, slotFlag, 201);
OFFSET_ASSERT(datSaveSlotInfo_tag, unkca, 202);
OFFSET_ASSERT(datSaveSlotInfo_tag, version, 204);
OFFSET_ASSERT(datSaveSlotInfo_tag, year, 208);
OFFSET_ASSERT(datSaveSlotInfo_tag, month, 210);
OFFSET_ASSERT(datSaveSlotInfo_tag, playTime, 212);
OFFSET_ASSERT(datSaveSlotInfo_tag, difficulty, 216);
OFFSET_ASSERT(datSaveSlotInfo_tag, partyCount, 217);
OFFSET_ASSERT(datSaveSlotInfo_tag, clearFlag, 218);
OFFSET_ASSERT(datSaveSlotInfo_tag, newGameFlag, 219);
OFFSET_ASSERT(datSaveSlotInfo_tag, unkdc, 220);

struct gameMenuTaskBase_tag
{
    u8 unk0[16];
    s32 posX;
    u8 unk14[4];
    s32 posY;
    u8 unk1c[132];
    s64 pThread;
    u8 unka8[2];
    u8 unkaa;
    u8 unkab[5];
    s64 unkb0;
    s64 unkb8;
    s64 unkc0;
    u8 unkc8;
    u8 unkc9[7];
    s64 unkd0;
    s64 unkd8;
    s64 unke0;
    u8 unke8;
    u8 unke9[7];
    u8 unkf0;
    u8 unkf1[27];
    u8 pad_10c[4];
};
SIZE_ASSERT(gameMenuTaskBase_tag, 272);
OFFSET_ASSERT(gameMenuTaskBase_tag, unk0, 0);
OFFSET_ASSERT(gameMenuTaskBase_tag, posX, 16);
OFFSET_ASSERT(gameMenuTaskBase_tag, unk14, 20);
OFFSET_ASSERT(gameMenuTaskBase_tag, posY, 24);
OFFSET_ASSERT(gameMenuTaskBase_tag, unk1c, 28);
OFFSET_ASSERT(gameMenuTaskBase_tag, pThread, 160);
OFFSET_ASSERT(gameMenuTaskBase_tag, unka8, 168);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkaa, 170);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkab, 171);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkb0, 176);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkb8, 184);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkc0, 192);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkc8, 200);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkc9, 201);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkd0, 208);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkd8, 216);
OFFSET_ASSERT(gameMenuTaskBase_tag, unke0, 224);
OFFSET_ASSERT(gameMenuTaskBase_tag, unke8, 232);
OFFSET_ASSERT(gameMenuTaskBase_tag, unke9, 233);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkf0, 240);
OFFSET_ASSERT(gameMenuTaskBase_tag, unkf1, 241);

struct nxSaveDataCipherContext_tag
{
    s32 cipherMode;
    s32 keyType;
    u8 unk8[32];
    s64 keyLen;
    u8 unk30[16];
    s64 cipherFlags;
};
SIZE_ASSERT(nxSaveDataCipherContext_tag, 72);
OFFSET_ASSERT(nxSaveDataCipherContext_tag, cipherMode, 0);
OFFSET_ASSERT(nxSaveDataCipherContext_tag, keyType, 4);
OFFSET_ASSERT(nxSaveDataCipherContext_tag, unk8, 8);
OFFSET_ASSERT(nxSaveDataCipherContext_tag, keyLen, 40);
OFFSET_ASSERT(nxSaveDataCipherContext_tag, unk30, 48);
OFFSET_ASSERT(nxSaveDataCipherContext_tag, cipherFlags, 64);

struct saveDataHeapBufferData_tag
{
    s64 pData;
};
SIZE_ASSERT(saveDataHeapBufferData_tag, 8);
OFFSET_ASSERT(saveDataHeapBufferData_tag, pData, 0);

struct saveDataHeapBufferSize_tag
{
    u8 unk0[24];
    s64 compressedSize;
};
SIZE_ASSERT(saveDataHeapBufferSize_tag, 32);
OFFSET_ASSERT(saveDataHeapBufferSize_tag, unk0, 0);
OFFSET_ASSERT(saveDataHeapBufferSize_tag, compressedSize, 24);

struct saveDataHeapBuffer_tag
{
    s64 pData;
    s64 capacity;
    u8 unk10[8];
    s64 compressedSize;
};
SIZE_ASSERT(saveDataHeapBuffer_tag, 32);
OFFSET_ASSERT(saveDataHeapBuffer_tag, pData, 0);
OFFSET_ASSERT(saveDataHeapBuffer_tag, capacity, 8);
OFFSET_ASSERT(saveDataHeapBuffer_tag, unk10, 16);
OFFSET_ASSERT(saveDataHeapBuffer_tag, compressedSize, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 appSaveDataTaskPrepare(void);
s64 appSaveDataTaskBegin(void);
s64 appSaveDataTaskEnd(void);
void appSaveDataTaskPrepareEmpty(s64 a0);
s64 appSaveStubReturnFalse(void);
void appSaveDataTaskBeginEmpty(s64 a0);
void appSaveDataTaskEndEmpty(s64 a0);
s64 appSaveDataHeaderReadStart(s64 a1, s64 a1_, s64 a3);
s64 appSaveDataHeaderReadFinish(void);
s64 appSaveDataWriteStart(s64 a1, s64 a1_, s64 a3);
s64 appSaveDataWriteFinish(void);
s64 appSaveDataReadStart(s64 a1, s64 a1_, s64 a3);
s64 appSaveDataReadFinish(void);
s64 appSaveStubReturnNone(void);
s64 appSaveStubReturnOk(void);
s64 appSaveDataDataHeaderReadStart(s64 a1, s64 a1_);
s64 appSaveDataDataHeaderReadFinish(void);
s64 appSaveStubReturnNull(void);
s64 appSaveStubReturnZero(void);
s64 appSaveDataIsThreadBusy(void);
s64 appSaveFreeMemory(s64 a1);
s64 appSaveDataReadFinishAlt(void);
void appSaveDataThreadInit(nxSavedata *a0, s64 a1, s32 a2, s64 a3, char *a4);
void appSaveDataThreadFree(appKeyboardRawHeapRef_tag *a0);
void nxSaveTaskThreadCreate(gameMenuTaskBase_tag *a0);
s64 appSaveTaskSetBusy(utlDecodeJob_tag *a0);
s64 appSaveTaskGetBusy(s64 a1);
void appSaveTaskReturnResult(u32 *x1_0, s64 a1);
void appSaveDataReadThreadSetup(appSaveDataReadThread_tag *a0, s32 a1, s64 a2, s64 a3);
void appSaveCommitTaskUpdate(appSaveCommitTask_tag *a0, appSaveCommitMsg_tag *a1, s64 a2);
void appSaveDataReadThreadUpdate(s64 a0);
s64 appSaveDataThreadIsDone(appSaveDataThreadState_tag *a0);
s64 appSaveDataThreadGetResult(appSaveDataThreadResult_tag *a0);
void appSaveMenuTaskUpdate(appSaveMenuTask_tag *a0, appSaveMenuMsg_tag *a1, s64 a2);
void appSaveCloseTaskUpdate(appSaveCloseTask_tag *a0, appSaveCloseMsg_tag *a1, s64 a2);
s64 appSaveInvokeMemberFunc(s64 a0, char **a1, void *a2);
s64 appSaveDataVerifyBuffer(s64 a1, s64 a1_);
s64 appSaveDataVerifyVersion(s64 a1, s64 a1_);
s64 appSaveDataConvertHeader(nxSavedataBlock_tag *a1, u64 a1_, nxSavedataBlock_tag *a3, u64 a4, s32 *a5);
s64 saveDataConvertHeaderVersion(nxSavedataBlock_tag *a1, u64 a1_, nxSavedataBlock_tag *a3, u64 a4, s32 *a5);
s64 appSaveDataDecodeTitle(s64 a1, s64 a1_);
s64 appSaveDataVerifyWriteBuffer(s64 a1, s64 a1_);
s64 saveDataConvertInfoToInfo(nxSavedataBlock_tag *a1, u64 a1_, nxSavedataBlock_tag *a3, u64 a4, s32 *a5);
s64 saveDataConvertHeaderToInfoWithBody(nxSavedataBlock_tag *a1, u64 a1_, nxSavedataBlock_tag *a3, u64 a4, s32 *a5);
s64 appSaveDataDecodeKeys(s64 a1, s64 a1_);
s64 appSaveDataConvertCopy(nxSavedataBlock_tag *a1, u64 a1_, nxSavedataBlock_tag *a3, u64 a4, s32 *a5);
s64 saveDataConvertHeaderWithBody(nxSavedataBlock_tag *a1, u64 a1_, nxSavedataBlock_tag *a3, u64 a4, s32 *a5);
s64 appSaveDataReadSlotInfo(s64 a0, u64 a1, datSaveSlotInfo_tag *a2);
s64 datSaveSlotInfoLoad(void *a1, u32 a1_, u32 *a3);
s64 appSaveDataReadRoyalData(s64 a1, s64 a1_);
s64 datSaveFileLoad(s64 a1, s64 a1_, s64 a3);
s64 saveDataBuildSaveImage(u32 a0, char *a1, u64 a2, appSaveDataWriteParams_tag *a3, u64 a4);
s64 appDeviceSaveDataSign(s64 a1);
s64 appDeviceSaveFileWrite(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
s64 appDeviceAbort(s64 a1);
void appSignContextInit(appSignContext_tag *a0);
void appSignContextEnd(void);
void appSignContextSetMode(u32 *a0, s32 a1);
void appSaveDataCipherSetKeyType(appSaveDataCipherKeyType_tag *a0, s32 a1);
void appSaveDataCipherSetKey(appSaveDataCipherKeyData_tag *a0, s64 a1, u64 a2);
s64 appSaveDataCipherInitKeyIv(appSignState_tag *a0);
s64 appRandomFillBytes(void *a0, u64 a1);
bool nxAesCryptBlocks(nxSaveDataCipherContext_tag *a0, s64 a1, u32 a2);
bool nxSaveDataCipherProcess(nxSaveDataCipherContext_tag *a0, s64 a1, u32 a2);
s64 appVectorU32ThrowLengthError(s64 a1);
void appSeedSeqAppendU32(appSaveCopyNew_tag *a1, s32 *a1_, s32 *a3);
u64 appSeedSeqGenerate(void *a0, char *a1, char *a2);
void gameRsdxHeapBufferInit(appRsdxHeapBuffer_tag *a0, s64 a1);
s64 gameRsdxHeapBufferFree(s64 a1);
s64 saveDataCompressBuffer(saveDataHeapBuffer_tag *a0, s64 a1, s64 a2);
s64 appZlibInflate(appInflateResult_tag *a0, s64 a1, s64 a2, s64 a3, s64 a4);
s64 saveDataHeapBufferGetData(saveDataHeapBufferData_tag *a0);
s64 saveDataHeapBufferGetSize(saveDataHeapBufferSize_tag *a0);
s64 appZlibAlloc(appZlibAllocState_tag *a0, u32 a1, u32 a2);
s64 appZlibFree(void *a0, u64 a1);
s64 appSaveDataParseStampPlain(appSaveDataSlotInfo_tag *a0, char *a1);
s64 utlUtf8CopyName(u8 *a0, s32 a1, void *a2, s64 a3);
s64 appSaveDataParseStampDelimited(appSaveDataSlotInfo_tag *a0, char *a1);
s64 utlUtf8CopyUntilDelimiter(u8 *a0, s32 a1, void *a2, s64 a3, u8 a4);
s64 appSaveDataParseStampSkipping(appSaveDataSlotInfo_tag *a0, char *a1);
s64 utlUtf8CopyNameAlt(u8 *a0, s32 a1, void *a2, s64 a3);
s64 appSaveDataParseStampText(appSaveDataSlotInfo_tag *a0, char *a1);
s64 appSaveTextUnescapeCopy(u8 *a0, s32 a1, void *a2, s64 a3, char *a4);
#ifdef __cplusplus
}
#endif
