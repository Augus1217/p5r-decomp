#pragma once

#include "types.h"
#include "forward.h"
#include "app/utility/utlCallback.h"

#ifdef __cplusplus
/// Size 0x10.
class appDeviceColorBackup
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~appDeviceColorBackup();
    virtual u64 *CreateCopy();
    virtual s64 CopyTo(appResrcColorBackup *a0);
    virtual void Reset();
    virtual s64 Destroy();
    virtual s64 Dispatch(u64 *a0, u64 *a1, u64 *a2, u64 *a3, u64 *a4);
};
SIZE_ASSERT(appDeviceColorBackup, 16);
OFFSET_ASSERT(appDeviceColorBackup, m_unk8, 8);
#endif

/// Size 0x20.
typedef struct appInflateResult_tag
{
    u8 unk0[24]; ///< 0x0
    s64 outSize; ///< 0x18
} appInflateResult;
SIZE_ASSERT(appInflateResult, 32);
OFFSET_ASSERT(appInflateResult, unk0, 0);
OFFSET_ASSERT(appInflateResult, outSize, 24);

/// Size 0x8.
typedef struct appKeyboardRawHeapRef_tag
{
    s64 pHeap; ///< 0x0
} appKeyboardRawHeapRef;
SIZE_ASSERT(appKeyboardRawHeapRef, 8);
OFFSET_ASSERT(appKeyboardRawHeapRef, pHeap, 0);

/// Size 0x10.
typedef struct appResrcColorBackup_tag
{
    u8 unk0[8]; ///< 0x0
    s64 bufSize; ///< 0x8
} appResrcColorBackup;
SIZE_ASSERT(appResrcColorBackup, 16);
OFFSET_ASSERT(appResrcColorBackup, unk0, 0);
OFFSET_ASSERT(appResrcColorBackup, bufSize, 8);

/// Size 0x20.
typedef struct appRsdxHeapBuffer_tag
{
    u8 unk0[24]; ///< 0x0
    s64 flags; ///< 0x18
} appRsdxHeapBuffer;
SIZE_ASSERT(appRsdxHeapBuffer, 32);
OFFSET_ASSERT(appRsdxHeapBuffer, unk0, 0);
OFFSET_ASSERT(appRsdxHeapBuffer, flags, 24);

/// Size 0x4.
typedef struct appSaveCloseMsg_tag
{
    s32 msgId; ///< 0x0
} appSaveCloseMsg;
SIZE_ASSERT(appSaveCloseMsg, 4);
OFFSET_ASSERT(appSaveCloseMsg, msgId, 0);

/// Size 0x128.
typedef struct appSaveCloseTask_tag
{
    u8 unk0[169]; ///< 0x0
    u8 taskFlags; ///< 0xA9
    u8 taskState; ///< 0xAA
    u8 unkab[5]; ///< 0xAB
    fldMenuCallbackSet callbackSet; ///< 0xB0
    u8 unkf8[8]; ///< 0xF8
    s32 taskResult; ///< 0x100
    u8 unk104[20]; ///< 0x104
    s32 taskPage; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s32 taskIndex; ///< 0x120
    u8 unk124[4]; ///< 0x124
} appSaveCloseTask;
SIZE_ASSERT(appSaveCloseTask, 296);
OFFSET_ASSERT(appSaveCloseTask, unk0, 0);
OFFSET_ASSERT(appSaveCloseTask, taskFlags, 169);
OFFSET_ASSERT(appSaveCloseTask, taskState, 170);
OFFSET_ASSERT(appSaveCloseTask, unkab, 171);
OFFSET_ASSERT(appSaveCloseTask, callbackSet, 176);
OFFSET_ASSERT(appSaveCloseTask, unkf8, 248);
OFFSET_ASSERT(appSaveCloseTask, taskResult, 256);
OFFSET_ASSERT(appSaveCloseTask, unk104, 260);
OFFSET_ASSERT(appSaveCloseTask, taskPage, 280);
OFFSET_ASSERT(appSaveCloseTask, unk11c, 284);
OFFSET_ASSERT(appSaveCloseTask, taskIndex, 288);
OFFSET_ASSERT(appSaveCloseTask, unk124, 292);

/// Size 0x4.
typedef struct appSaveCommitMsg_tag
{
    s32 msgId; ///< 0x0
} appSaveCommitMsg;
SIZE_ASSERT(appSaveCommitMsg, 4);
OFFSET_ASSERT(appSaveCommitMsg, msgId, 0);

/// Size 0x108.
typedef struct appSaveCommitTask_tag
{
    u8 unk0[170]; ///< 0x0
    u8 commitFlags; ///< 0xAA
    u8 unkab[5]; ///< 0xAB
    fldMenuCallbackSet commitCallback; ///< 0xB0
    u8 unkf8[8]; ///< 0xF8
    s32 commitTarget; ///< 0x100
    u8 unk104[4]; ///< 0x104
} appSaveCommitTask;
SIZE_ASSERT(appSaveCommitTask, 264);
OFFSET_ASSERT(appSaveCommitTask, unk0, 0);
OFFSET_ASSERT(appSaveCommitTask, commitFlags, 170);
OFFSET_ASSERT(appSaveCommitTask, unkab, 171);
OFFSET_ASSERT(appSaveCommitTask, commitCallback, 176);
OFFSET_ASSERT(appSaveCommitTask, unkf8, 248);
OFFSET_ASSERT(appSaveCommitTask, commitTarget, 256);
OFFSET_ASSERT(appSaveCommitTask, unk104, 260);

/// Size 0x18.
typedef struct appSaveCopyNew_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCursor; ///< 0x8
    s64 copySize; ///< 0x10
} appSaveCopyNew;
SIZE_ASSERT(appSaveCopyNew, 24);
OFFSET_ASSERT(appSaveCopyNew, unk0, 0);
OFFSET_ASSERT(appSaveCopyNew, pCursor, 8);
OFFSET_ASSERT(appSaveCopyNew, copySize, 16);

/// Size 0x30.
typedef struct appSaveDataCipherKeyData_tag
{
    u8 unk0[8]; ///< 0x0
    u8 cipherKey[32]; ///< 0x8
    s64 keyLen; ///< 0x28
} appSaveDataCipherKeyData;
SIZE_ASSERT(appSaveDataCipherKeyData, 48);
OFFSET_ASSERT(appSaveDataCipherKeyData, unk0, 0);
OFFSET_ASSERT(appSaveDataCipherKeyData, cipherKey, 8);
OFFSET_ASSERT(appSaveDataCipherKeyData, keyLen, 40);

/// Size 0x8.
typedef struct appSaveDataCipherKeyType_tag
{
    u8 unk0[4]; ///< 0x0
    s32 keyType; ///< 0x4
} appSaveDataCipherKeyType;
SIZE_ASSERT(appSaveDataCipherKeyType, 8);
OFFSET_ASSERT(appSaveDataCipherKeyType, unk0, 0);
OFFSET_ASSERT(appSaveDataCipherKeyType, keyType, 4);

#ifdef __cplusplus
/// Size 0x8.
class appSaveDataRead
{
public:
    virtual ~appSaveDataRead();
    virtual s64 Update();
};
SIZE_ASSERT(appSaveDataRead, 8);
#endif

/// Size 0x120.
typedef struct appSaveDataReadState_tag
{
    u8 unk0[170]; ///< 0x0
    u8 flags; ///< 0xAA
    u8 unkab[85]; ///< 0xAB
    s32 fileHandle; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 pData; ///< 0x108
    s64 bodySize; ///< 0x110
    s32 version; ///< 0x118
    u8 pad_11c[4]; ///< 0x11C
} appSaveDataReadState;
SIZE_ASSERT(appSaveDataReadState, 288);
OFFSET_ASSERT(appSaveDataReadState, unk0, 0);
OFFSET_ASSERT(appSaveDataReadState, flags, 170);
OFFSET_ASSERT(appSaveDataReadState, unkab, 171);
OFFSET_ASSERT(appSaveDataReadState, fileHandle, 256);
OFFSET_ASSERT(appSaveDataReadState, unk104, 260);
OFFSET_ASSERT(appSaveDataReadState, pData, 264);
OFFSET_ASSERT(appSaveDataReadState, bodySize, 272);
OFFSET_ASSERT(appSaveDataReadState, version, 280);

/// Size 0x118.
typedef struct appSaveDataReadThread_tag
{
    u8 unk0[169]; ///< 0x0
    u8 stateFlags; ///< 0xA9
    u8 unkaa[6]; ///< 0xAA
    s64 callbackSet; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 unkc0; ///< 0xC0
    u8 unkc8; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 unkd0; ///< 0xD0
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    u8 unke8; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    u8 unkf0; ///< 0xF0
    u8 unkf1[15]; ///< 0xF1
    s32 readState; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 pBuffer; ///< 0x108
    s64 bufSize; ///< 0x110
} appSaveDataReadThread_t;
SIZE_ASSERT(appSaveDataReadThread_t, 280);
OFFSET_ASSERT(appSaveDataReadThread_t, unk0, 0);
OFFSET_ASSERT(appSaveDataReadThread_t, stateFlags, 169);
OFFSET_ASSERT(appSaveDataReadThread_t, unkaa, 170);
OFFSET_ASSERT(appSaveDataReadThread_t, callbackSet, 176);
OFFSET_ASSERT(appSaveDataReadThread_t, unkb8, 184);
OFFSET_ASSERT(appSaveDataReadThread_t, unkc0, 192);
OFFSET_ASSERT(appSaveDataReadThread_t, unkc8, 200);
OFFSET_ASSERT(appSaveDataReadThread_t, unkc9, 201);
OFFSET_ASSERT(appSaveDataReadThread_t, unkd0, 208);
OFFSET_ASSERT(appSaveDataReadThread_t, unkd8, 216);
OFFSET_ASSERT(appSaveDataReadThread_t, unke0, 224);
OFFSET_ASSERT(appSaveDataReadThread_t, unke8, 232);
OFFSET_ASSERT(appSaveDataReadThread_t, unke9, 233);
OFFSET_ASSERT(appSaveDataReadThread_t, unkf0, 240);
OFFSET_ASSERT(appSaveDataReadThread_t, unkf1, 241);
OFFSET_ASSERT(appSaveDataReadThread_t, readState, 256);
OFFSET_ASSERT(appSaveDataReadThread_t, unk104, 260);
OFFSET_ASSERT(appSaveDataReadThread_t, pBuffer, 264);
OFFSET_ASSERT(appSaveDataReadThread_t, bufSize, 272);

/// Size 0x8.
typedef struct appSaveDataTextField_tag
{
    u8 isEmpty; ///< 0x0
    u8 unk1[7]; ///< 0x1
} appSaveDataTextField;
SIZE_ASSERT(appSaveDataTextField, 8);
OFFSET_ASSERT(appSaveDataTextField, isEmpty, 0);
OFFSET_ASSERT(appSaveDataTextField, unk1, 1);

/// Size 0xA8.
typedef struct appSaveDataSlotInfo_tag
{
    u8 isValid[16]; ///< 0x0
    u8 slotId; ///< 0x10
    u8 hasStarMark; ///< 0x11
    u8 unk12[68]; ///< 0x12
    appSaveDataTextField saveTextField; ///< 0x56
    u8 unk5e[40]; ///< 0x5E
    u8 nameText; ///< 0x86
    u8 unk87[31]; ///< 0x87
    u8 placeText; ///< 0xA6
    u8 unka7[1]; ///< 0xA7
} appSaveDataSlotInfo;
SIZE_ASSERT(appSaveDataSlotInfo, 168);
OFFSET_ASSERT(appSaveDataSlotInfo, isValid, 0);
OFFSET_ASSERT(appSaveDataSlotInfo, slotId, 16);
OFFSET_ASSERT(appSaveDataSlotInfo, hasStarMark, 17);
OFFSET_ASSERT(appSaveDataSlotInfo, unk12, 18);
OFFSET_ASSERT(appSaveDataSlotInfo, saveTextField, 86);
OFFSET_ASSERT(appSaveDataSlotInfo, unk5e, 94);
OFFSET_ASSERT(appSaveDataSlotInfo, nameText, 134);
OFFSET_ASSERT(appSaveDataSlotInfo, unk87, 135);
OFFSET_ASSERT(appSaveDataSlotInfo, placeText, 166);
OFFSET_ASSERT(appSaveDataSlotInfo, unka7, 167);

/// Size 0x128.
typedef struct appSaveDataThreadResult_tag
{
    u8 unk0[288]; ///< 0x0
    s32 result; ///< 0x120
    u8 unk124[4]; ///< 0x124
} appSaveDataThreadResult;
SIZE_ASSERT(appSaveDataThreadResult, 296);
OFFSET_ASSERT(appSaveDataThreadResult, unk0, 0);
OFFSET_ASSERT(appSaveDataThreadResult, result, 288);
OFFSET_ASSERT(appSaveDataThreadResult, unk124, 292);

/// Size 0xB0.
typedef struct appSaveDataThreadState_tag
{
    u8 unk0[169]; ///< 0x0
    u8 stateFlags; ///< 0xA9
    u8 unkaa[6]; ///< 0xAA
} appSaveDataThreadState;
SIZE_ASSERT(appSaveDataThreadState, 176);
OFFSET_ASSERT(appSaveDataThreadState, unk0, 0);
OFFSET_ASSERT(appSaveDataThreadState, stateFlags, 169);
OFFSET_ASSERT(appSaveDataThreadState, unkaa, 170);

/// Size 0x70.
typedef struct appSaveDataWriteParams_tag
{
    u8 unk0[4]; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    s64 savePos; ///< 0x8
    s64 saveSize; ///< 0x10
    s64 saveTime; ///< 0x18
    s64 metaWordA; ///< 0x20
    s64 metaWordB; ///< 0x28
    s64 metaWordC; ///< 0x30
    s64 metaWordD; ///< 0x38
    s64 metaWordE; ///< 0x40
    s32 flags; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
    s64 userId; ///< 0x50
    s64 titleId; ///< 0x58
    s64 version; ///< 0x60
    s32 unk60; ///< 0x68
    u8 pad_6c[4]; ///< 0x6C
} appSaveDataWriteParams;
SIZE_ASSERT(appSaveDataWriteParams, 112);
OFFSET_ASSERT(appSaveDataWriteParams, unk0, 0);
OFFSET_ASSERT(appSaveDataWriteParams, savePos, 8);
OFFSET_ASSERT(appSaveDataWriteParams, saveSize, 16);
OFFSET_ASSERT(appSaveDataWriteParams, saveTime, 24);
OFFSET_ASSERT(appSaveDataWriteParams, metaWordA, 32);
OFFSET_ASSERT(appSaveDataWriteParams, metaWordB, 40);
OFFSET_ASSERT(appSaveDataWriteParams, metaWordC, 48);
OFFSET_ASSERT(appSaveDataWriteParams, metaWordD, 56);
OFFSET_ASSERT(appSaveDataWriteParams, metaWordE, 64);
OFFSET_ASSERT(appSaveDataWriteParams, flags, 72);
OFFSET_ASSERT(appSaveDataWriteParams, userId, 80);
OFFSET_ASSERT(appSaveDataWriteParams, titleId, 88);
OFFSET_ASSERT(appSaveDataWriteParams, version, 96);
OFFSET_ASSERT(appSaveDataWriteParams, unk60, 104);

/// Size 0x4.
typedef struct appSaveMenuMsg_tag
{
    s32 msgId; ///< 0x0
} appSaveMenuMsg;
SIZE_ASSERT(appSaveMenuMsg, 4);
OFFSET_ASSERT(appSaveMenuMsg, msgId, 0);

/// Size 0x120.
typedef struct appSaveMenuTask_tag
{
    u8 unk0[169]; ///< 0x0
    u8 menuFlags; ///< 0xA9
    u8 inputFlags; ///< 0xAA
    u8 unkab[5]; ///< 0xAB
    fldMenuCallbackSet callbackSet; ///< 0xB0
    s64 pDialog; ///< 0xF8
    s32 waitFrames; ///< 0x100
    u8 unk104[24]; ///< 0x104
    s32 resultCode; ///< 0x11C
} appSaveMenuTask;
SIZE_ASSERT(appSaveMenuTask, 288);
OFFSET_ASSERT(appSaveMenuTask, unk0, 0);
OFFSET_ASSERT(appSaveMenuTask, menuFlags, 169);
OFFSET_ASSERT(appSaveMenuTask, inputFlags, 170);
OFFSET_ASSERT(appSaveMenuTask, unkab, 171);
OFFSET_ASSERT(appSaveMenuTask, callbackSet, 176);
OFFSET_ASSERT(appSaveMenuTask, pDialog, 248);
OFFSET_ASSERT(appSaveMenuTask, waitFrames, 256);
OFFSET_ASSERT(appSaveMenuTask, unk104, 260);
OFFSET_ASSERT(appSaveMenuTask, resultCode, 284);

#ifdef __cplusplus
/// Size 0x8.
class appSavedataReadThread
{
public:
    virtual ~appSavedataReadThread();
    virtual s64 Update();
    appSavedataReadThread(s64 a0, s32 a1, s64 a2, char *a3);
};
SIZE_ASSERT(appSavedataReadThread, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class appSavedataStream
{
public:
    virtual ~appSavedataStream();
    appSavedataStream();
};
SIZE_ASSERT(appSavedataStream, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class appSavedataStreamDeflate
{
public:
    virtual ~appSavedataStreamDeflate();
};
SIZE_ASSERT(appSavedataStreamDeflate, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class appSavedataStreamInflate
{
public:
    virtual ~appSavedataStreamInflate();
};
SIZE_ASSERT(appSavedataStreamInflate, 8);
#endif

/// Size 0x48.
typedef struct appSignContext_tag
{
    s64 ctxVersion; ///< 0x0
    s64 hashState; ///< 0x8
    s64 bitCount; ///< 0x10
    s64 byteCount; ///< 0x18
    s64 bufLen; ///< 0x20
    s64 bufPos; ///< 0x28
    s64 bufMax; ///< 0x30
    s64 outLen; ///< 0x38
    s64 digestSize; ///< 0x40
} appSignContext;
SIZE_ASSERT(appSignContext, 72);
OFFSET_ASSERT(appSignContext, ctxVersion, 0);
OFFSET_ASSERT(appSignContext, hashState, 8);
OFFSET_ASSERT(appSignContext, bitCount, 16);
OFFSET_ASSERT(appSignContext, byteCount, 24);
OFFSET_ASSERT(appSignContext, bufLen, 32);
OFFSET_ASSERT(appSignContext, bufPos, 40);
OFFSET_ASSERT(appSignContext, bufMax, 48);
OFFSET_ASSERT(appSignContext, outLen, 56);
OFFSET_ASSERT(appSignContext, digestSize, 64);

/// Size 0x48.
typedef struct appSignState_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pKey; ///< 0x30
    s64 pSig; ///< 0x38
    s64 sigSize; ///< 0x40
} appSignState;
SIZE_ASSERT(appSignState, 72);
OFFSET_ASSERT(appSignState, unk0, 0);
OFFSET_ASSERT(appSignState, pKey, 48);
OFFSET_ASSERT(appSignState, pSig, 56);
OFFSET_ASSERT(appSignState, sigSize, 64);

/// Size 0x80.
typedef struct appZlibAllocState_tag
{
    u8 unk0[124]; ///< 0x0
    s32 allocCount; ///< 0x7C
} appZlibAllocState;
SIZE_ASSERT(appZlibAllocState, 128);
OFFSET_ASSERT(appZlibAllocState, unk0, 0);
OFFSET_ASSERT(appZlibAllocState, allocCount, 124);

/// Size 0xE0.
typedef struct datSaveSlotInfo_tag
{
    s32 status; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 dataSize; ///< 0x8
    u8 unk10[182]; ///< 0x10
    u8 region; ///< 0xC6
    u8 language; ///< 0xC7
    u8 unkc8[1]; ///< 0xC8
    u8 slotFlag; ///< 0xC9
    u8 unkca[2]; ///< 0xCA
    s32 version; ///< 0xCC
    s16 year; ///< 0xD0
    s16 month; ///< 0xD2
    s32 playTime; ///< 0xD4
    u8 difficulty; ///< 0xD8
    u8 partyCount; ///< 0xD9
    u8 clearFlag; ///< 0xDA
    u8 newGameFlag; ///< 0xDB
    u8 unkdc[4]; ///< 0xDC
} datSaveSlotInfo;
SIZE_ASSERT(datSaveSlotInfo, 224);
OFFSET_ASSERT(datSaveSlotInfo, status, 0);
OFFSET_ASSERT(datSaveSlotInfo, unk4, 4);
OFFSET_ASSERT(datSaveSlotInfo, dataSize, 8);
OFFSET_ASSERT(datSaveSlotInfo, unk10, 16);
OFFSET_ASSERT(datSaveSlotInfo, region, 198);
OFFSET_ASSERT(datSaveSlotInfo, language, 199);
OFFSET_ASSERT(datSaveSlotInfo, unkc8, 200);
OFFSET_ASSERT(datSaveSlotInfo, slotFlag, 201);
OFFSET_ASSERT(datSaveSlotInfo, unkca, 202);
OFFSET_ASSERT(datSaveSlotInfo, version, 204);
OFFSET_ASSERT(datSaveSlotInfo, year, 208);
OFFSET_ASSERT(datSaveSlotInfo, month, 210);
OFFSET_ASSERT(datSaveSlotInfo, playTime, 212);
OFFSET_ASSERT(datSaveSlotInfo, difficulty, 216);
OFFSET_ASSERT(datSaveSlotInfo, partyCount, 217);
OFFSET_ASSERT(datSaveSlotInfo, clearFlag, 218);
OFFSET_ASSERT(datSaveSlotInfo, newGameFlag, 219);
OFFSET_ASSERT(datSaveSlotInfo, unkdc, 220);

/// Size 0x110.
typedef struct gameMenuTaskBase_tag
{
    s32 state; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 posX; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 posY; ///< 0x18
    u8 unk1c[132]; ///< 0x1C
    gfdThreadState *pThread; ///< 0xA0
    u8 unka8[2]; ///< 0xA8
    u8 unkaa; ///< 0xAA
    u8 unkab[5]; ///< 0xAB
    s64 unkb0; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 unkc0; ///< 0xC0
    u8 unkc8; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 unkd0; ///< 0xD0
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    u8 unke8; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    u8 unkf0; ///< 0xF0
    u8 unkf1[27]; ///< 0xF1
    u8 pad_10c[4]; ///< 0x10C
} gameMenuTaskBase;
SIZE_ASSERT(gameMenuTaskBase, 272);
OFFSET_ASSERT(gameMenuTaskBase, state, 0);
OFFSET_ASSERT(gameMenuTaskBase, unk4, 4);
OFFSET_ASSERT(gameMenuTaskBase, posX, 16);
OFFSET_ASSERT(gameMenuTaskBase, unk14, 20);
OFFSET_ASSERT(gameMenuTaskBase, posY, 24);
OFFSET_ASSERT(gameMenuTaskBase, unk1c, 28);
OFFSET_ASSERT(gameMenuTaskBase, pThread, 160);
OFFSET_ASSERT(gameMenuTaskBase, unka8, 168);
OFFSET_ASSERT(gameMenuTaskBase, unkaa, 170);
OFFSET_ASSERT(gameMenuTaskBase, unkab, 171);
OFFSET_ASSERT(gameMenuTaskBase, unkb0, 176);
OFFSET_ASSERT(gameMenuTaskBase, unkb8, 184);
OFFSET_ASSERT(gameMenuTaskBase, unkc0, 192);
OFFSET_ASSERT(gameMenuTaskBase, unkc8, 200);
OFFSET_ASSERT(gameMenuTaskBase, unkc9, 201);
OFFSET_ASSERT(gameMenuTaskBase, unkd0, 208);
OFFSET_ASSERT(gameMenuTaskBase, unkd8, 216);
OFFSET_ASSERT(gameMenuTaskBase, unke0, 224);
OFFSET_ASSERT(gameMenuTaskBase, unke8, 232);
OFFSET_ASSERT(gameMenuTaskBase, unke9, 233);
OFFSET_ASSERT(gameMenuTaskBase, unkf0, 240);
OFFSET_ASSERT(gameMenuTaskBase, unkf1, 241);
OFFSET_ASSERT(gameMenuTaskBase, pad_10c, 268);

/// Size 0x48.
typedef struct nxSaveDataCipherContext_tag
{
    s32 cipherMode; ///< 0x0
    s32 keyType; ///< 0x4
    s32 keyBits; ///< 0x8
    u8 unkc[28]; ///< 0xC
    s64 keyLen; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s64 cipherFlags; ///< 0x40
} nxSaveDataCipherContext;
SIZE_ASSERT(nxSaveDataCipherContext, 72);
OFFSET_ASSERT(nxSaveDataCipherContext, cipherMode, 0);
OFFSET_ASSERT(nxSaveDataCipherContext, keyType, 4);
OFFSET_ASSERT(nxSaveDataCipherContext, keyBits, 8);
OFFSET_ASSERT(nxSaveDataCipherContext, unkc, 12);
OFFSET_ASSERT(nxSaveDataCipherContext, keyLen, 40);
OFFSET_ASSERT(nxSaveDataCipherContext, unk30, 48);
OFFSET_ASSERT(nxSaveDataCipherContext, cipherFlags, 64);

/// Size 0x8.
typedef struct saveDataHeapBufferData_tag
{
    s64 pData; ///< 0x0
} saveDataHeapBufferData;
SIZE_ASSERT(saveDataHeapBufferData, 8);
OFFSET_ASSERT(saveDataHeapBufferData, pData, 0);

/// Size 0x20.
typedef struct saveDataHeapBufferSize_tag
{
    u8 unk0[24]; ///< 0x0
    s64 compressedSize; ///< 0x18
} saveDataHeapBufferSize;
SIZE_ASSERT(saveDataHeapBufferSize, 32);
OFFSET_ASSERT(saveDataHeapBufferSize, unk0, 0);
OFFSET_ASSERT(saveDataHeapBufferSize, compressedSize, 24);

/// Size 0x20.
typedef struct saveDataHeapBuffer_tag
{
    s64 pData; ///< 0x0
    s64 capacity; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 compressedSize; ///< 0x18
} saveDataHeapBuffer;
SIZE_ASSERT(saveDataHeapBuffer, 32);
OFFSET_ASSERT(saveDataHeapBuffer, pData, 0);
OFFSET_ASSERT(saveDataHeapBuffer, capacity, 8);
OFFSET_ASSERT(saveDataHeapBuffer, unk10, 16);
OFFSET_ASSERT(saveDataHeapBuffer, compressedSize, 24);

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
s64 appSaveDataHeaderReadStart(s64 a1, s64 a2, s64 a3);
s64 appSaveDataHeaderReadFinish(void);
s64 appSaveDataWriteStart(s64 a1, s64 a2, s64 a3);
s64 appSaveDataWriteFinish(void);
s64 appSaveDataReadStart(s64 a1, s64 a2, s64 a3);
s64 appSaveDataReadFinish(void);
s64 appSaveStubReturnNone(void);
s64 appSaveStubReturnOk(void);
s64 appSaveDataDataHeaderReadStart(s64 a1, s64 a2);
s64 appSaveDataDataHeaderReadFinish(void);
s64 appSaveStubReturnNull(void);
s64 appSaveStubReturnZero(void);
s64 appSaveDataIsThreadBusy(void);
s64 appSaveFreeMemory(s64 a1);
s64 appSaveDataReadFinishAlt(void);
#ifdef __cplusplus
void appSaveDataThreadInit(nxSavedata *a0, s64 a1, s32 a2, s64 a3, char *a4);
#else
void appSaveDataThreadInit(void *a0, s64 a1, s32 a2, s64 a3, char *a4);
#endif
void appSaveDataThreadFree(appKeyboardRawHeapRef *pKeyboardRawHeapRef);
void nxSaveTaskThreadCreate(gameMenuTaskBase *pGameMenuTaskBase);
s64 appSaveTaskSetBusy(utlDecodeJob *a0);
s32 appSaveTaskGetBusy(s64 a1);
void appSaveTaskReturnResult(u32 *x1_0, s64 a1);
void appSaveDataReadThreadSetup(appSaveDataReadThread_t *a0, s32 a1, s64 a2, s64 a3);
void appSaveCommitTaskUpdate(appSaveCommitTask *a0, appSaveCommitMsg *a1, s64 a2);
void appSaveDataReadThreadUpdate(s64 a0);
s32 appSaveDataThreadIsDone(appSaveDataThreadState *pSaveDataThreadState);
s32 appSaveDataThreadGetResult(appSaveDataThreadResult *pSaveDataThreadResult);
void appSaveMenuTaskUpdate(appSaveMenuTask *a0, appSaveMenuMsg *a1, s64 a2);
void appSaveCloseTaskUpdate(appSaveCloseTask *a0, appSaveCloseMsg *a1, s64 a2);
s64 appSaveInvokeMemberFunc(s64 a0, char **a1, void *a2);
s32 appSaveDataVerifyBuffer(s64 a1, s64 a2);
s32 appSaveDataVerifyVersion(s64 a1, s64 a2);
s64 appSaveDataConvertHeader(nxSavedataBlock *a1, u64 a2, nxSavedataBlock *a3, u64 a4, s32 *a5) HIDDEN;
s64 saveDataConvertHeaderVersion(nxSavedataBlock *a1, u64 a2, nxSavedataBlock *a3, u64 a4, s32 *a5) HIDDEN;
s32 appSaveDataDecodeTitle(s64 a1, s64 a2);
s32 appSaveDataVerifyWriteBuffer(s64 a1, s64 a2);
s64 saveDataConvertInfoToInfo(nxSavedataBlock *a1, u64 a2, nxSavedataBlock *a3, u64 a4, s32 *a5) HIDDEN;
s64 saveDataConvertHeaderToInfoWithBody(nxSavedataBlock *a1, u64 a2, nxSavedataBlock *a3, u64 a4, s32 *a5) HIDDEN;
s32 appSaveDataDecodeKeys(s64 a1, s64 a2);
s64 appSaveDataConvertCopy(nxSavedataBlock *a1, u64 a2, nxSavedataBlock *a3, u64 a4, s32 *a5) HIDDEN;
s64 saveDataConvertHeaderWithBody(nxSavedataBlock *a1, u64 a2, nxSavedataBlock *a3, u64 a4, s32 *a5) HIDDEN;
s32 appSaveDataReadSlotInfo(s64 a0, u64 a1, datSaveSlotInfo *a2);
s32 datSaveSlotInfoLoad(void *a1, u32 slotNo, u32 *pSlotInfo);
s64 appSaveDataReadRoyalData(s64 a1, s64 a2);
s32 datSaveFileLoad(s64 a1, s64 a2, s64 a3);
s32 saveDataBuildSaveImage(u32 a0, char *a1, u64 a2, appSaveDataWriteParams *a3, u64 a4);
s32 appDeviceSaveDataSign(s64 a1);
s32 appDeviceSaveFileWrite(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
s64 appDeviceAbort(s64 a1);
void appSignContextInit(appSignContext *pSignContext);
void appSignContextEnd(void);
void appSignContextSetMode(u32 *pMode, s32 mode);
void appSaveDataCipherSetKeyType(appSaveDataCipherKeyType *pSaveDataCipherKeyType, s32 keyType);
void appSaveDataCipherSetKey(appSaveDataCipherKeyData *a0, s64 a1, u64 a2);
s64 appSaveDataCipherInitKeyIv(appSignState *a0);
s32 appRandomFillBytes(void *a0, u64 a1);
bool nxAesCryptBlocks(nxSaveDataCipherContext *a0, s64 a1, u32 a2);
bool nxSaveDataCipherProcess(nxSaveDataCipherContext *a0, s64 a1, u32 a2);
s64 appVectorU32ThrowLengthError(s64 a1);
void appSeedSeqAppendU32(appSaveCopyNew *a1, s32 *a2, s32 *a3);
u64 appSeedSeqGenerate(void *a0, char *a1, char *a2);
void gameRsdxHeapBufferInit(appRsdxHeapBuffer *a0, s64 a1);
s64 gameRsdxHeapBufferFree(s64 a1);
s64 saveDataCompressBuffer(saveDataHeapBuffer *a0, s64 a1, s64 a2);
s64 appZlibInflate(appInflateResult *a0, s64 a1, s64 a2, s64 a3, s64 a4);
s64 saveDataHeapBufferGetData(saveDataHeapBufferData *a0);
s64 saveDataHeapBufferGetSize(saveDataHeapBufferSize *a0);
s64 appZlibAlloc(appZlibAllocState *a0, u32 a1, u32 a2) HIDDEN;
s64 appZlibFree(void *a0, u64 a1) HIDDEN;
s64 appSaveDataParseStampPlain(appSaveDataSlotInfo *a0, char *a1);
s32 utlUtf8CopyName(u8 *a0, s32 a1, void *a2, s64 a3);
s64 appSaveDataParseStampDelimited(appSaveDataSlotInfo *a0, char *a1);
s32 utlUtf8CopyUntilDelimiter(u8 *a0, s32 a1, void *a2, s64 a3, u8 a4);
s64 appSaveDataParseStampSkipping(appSaveDataSlotInfo *a0, char *a1);
s32 utlUtf8CopyNameAlt(u8 *a0, s32 a1, void *a2, s64 a3);
s64 appSaveDataParseStampText(appSaveDataSlotInfo *a0, char *a1);
s32 appSaveTextUnescapeCopy(u8 *a0, s32 a1, void *a2, s64 a3, char *a4);
extern char nxSaveDataDelimWeek[2] HIDDEN;
extern char appSaveDataDelimMonth[5] HIDDEN;
extern char appSaveDataDelimHour[7] HIDDEN;
extern char appSaveDataDelimMinute[4] HIDDEN;
extern char appSaveDataDelimTime[3] HIDDEN;
extern char s_starMarkUtf8[4] HIDDEN;
extern u32 saveDataLangFontIds[11] HIDDEN;
extern const char *appSaveDataReadName;
extern const char *saveDataTitleNames[11] HIDDEN;
extern const char *saveDataSlotNameFormats[11] HIDDEN;
extern s64(*appSavedataStreamDeflateVtable[2])(void *) HIDDEN;
extern void(*appSavedataStreamVtable[2])(void) HIDDEN;
extern s64(*appSavedataStreamInflateVtable[2])(void *) HIDDEN;
extern const char *appSaveDataWriteName;
extern const char *appSaveDataDataHeaderReadThreadClassName;
extern s64(*nxSaveTaskThreadFunc)(u8 *) HIDDEN;
extern s64(*appSaveDataReadCallback)(s64, char **, void *) HIDDEN;
extern void(*appSaveDataReadThreadCallback)(void) HIDDEN;
extern void(*appSaveTaskNextCallbackDefault)(void) HIDDEN;
extern void(*appSaveTaskNextCallbackAlt)(void) HIDDEN;
extern void(*appSavedataReadThreadProc)(void) HIDDEN;
extern void *appSaveDataReadThreadGuard;
extern void *appSaveDataWriteThreadGuard;
extern void *appSaveDataDataHeaderReadThreadGuard;
extern void *appSaveDataHeaderReadThreadGuard;
#ifdef __cplusplus
}
#endif
