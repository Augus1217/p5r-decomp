#include "include_asm.h"
#include "app/device/nx/savedata/appSave_3.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/unknown/gfdRsdx.h"
#include "target/core/src/gfdSave.h"
#include "lib/nn/gfx/detail.h"
#include <new>
#include "app/unknown/appSave.h"

INCLUDE_ASM(appSaveDataTaskPrepare);
INCLUDE_ASM(appSaveDataTaskBegin);
INCLUDE_ASM(appSaveDataTaskEnd);

void appSaveDataTaskPrepareEmpty(s64 arg)
{
}

INCLUDE_ASM(appSaveStubReturnFalse);

void appSaveDataTaskBeginEmpty(s64 arg)
{
}

void appSaveDataTaskEndEmpty(s64 arg)
{
}

INCLUDE_ASM(appSaveDataHeaderReadStart);
INCLUDE_ASM(appSaveDataHeaderReadFinish);
INCLUDE_ASM(appSaveDataWriteStart);
INCLUDE_ASM(appSaveDataWriteFinish);
INCLUDE_ASM(appSaveDataReadStart);
INCLUDE_ASM(appSaveDataReadFinish);
INCLUDE_ASM(appSaveStubReturnNone);
INCLUDE_ASM(appSaveStubReturnOk);
INCLUDE_ASM(appSaveDataDataHeaderReadStart);
INCLUDE_ASM(appSaveDataDataHeaderReadFinish);
INCLUDE_ASM(appSaveStubReturnNull);
INCLUDE_ASM(appSaveStubReturnZero);
INCLUDE_ASM(appSaveDataIsThreadBusy);
INCLUDE_ASM(appSaveFreeMemory);
INCLUDE_ASM(appSaveDataReadFinishAlt);
INCLUDE_ASM(appSaveDataThreadInit);
INCLUDE_ASM(_ZN10nxSavedataD1Ev);
INCLUDE_ASM(_ZN10nxSavedataD0Ev);
void appSaveDataThreadFree(appKeyboardRawHeapRef *pKeyboardRawHeapRef)
{
    if (pKeyboardRawHeapRef != nullptr) {
        void (**vtable)(appKeyboardRawHeapRef *) = (void (**)(appKeyboardRawHeapRef *))pKeyboardRawHeapRef->pHeap;
        vtable[1](pKeyboardRawHeapRef);
    }
}

#ifdef NON_MATCHING
// 11/15 words differ
void nxSaveTaskThreadCreate(gameMenuTaskBase *pGameMenuTaskBase)
{
    pGameMenuTaskBase->pThread = gfdThreadCreateEx((void *)nxSaveTaskThreadFunc, pGameMenuTaskBase, pGameMenuTaskBase->posX, pGameMenuTaskBase->posY, 2, (const char *)&pGameMenuTaskBase->unk1c[4]);
}

#else
INCLUDE_ASM(nxSaveTaskThreadCreate);
#endif

INCLUDE_ASM(appSaveTaskSetBusy);
INCLUDE_ASM(appSaveTaskGetBusy);
INCLUDE_ASM(appSaveTaskReturnResult);
INCLUDE_ASM(_ZN15appSaveDataReadD1Ev);
INCLUDE_ASM(_ZN15appSaveDataReadD0Ev);
INCLUDE_ASM(appSaveDataReadThreadSetup);
INCLUDE_ASM(appSaveCommitTaskUpdate);
INCLUDE_ASM(appSaveDataReadThreadUpdate);
s32 appSaveDataThreadIsDone(appSaveDataThreadState *pSaveDataThreadState)
{
    return (pSaveDataThreadState->stateFlags >> 1) & 1;
}

s32 appSaveDataThreadGetResult(appSaveDataThreadResult * pSaveDataThreadResult)
{
    return pSaveDataThreadResult->result;
}

INCLUDE_ASM(sub_10959F4);
INCLUDE_ASM(_ZN15appSaveDataRead6UpdateEv);
INCLUDE_ASM(appSaveMenuTaskUpdate);
INCLUDE_ASM(appSaveCloseTaskUpdate);
INCLUDE_ASM(_ZN21appSavedataReadThreadC1ElilPc);
INCLUDE_ASM(_ZN21appSavedataReadThreadD0Ev);
INCLUDE_ASM(appSaveInvokeMemberFunc);
INCLUDE_ASM(appSaveDataVerifyBuffer);
INCLUDE_ASM(appSaveDataVerifyVersion);
INCLUDE_ASM(appSaveDataConvertHeader);
INCLUDE_ASM(saveDataConvertHeaderVersion);
INCLUDE_ASM(appSaveDataDecodeTitle);
INCLUDE_ASM(appSaveDataVerifyWriteBuffer);
INCLUDE_ASM(saveDataConvertInfoToInfo);
INCLUDE_ASM(saveDataConvertHeaderToInfoWithBody);
INCLUDE_ASM(appSaveDataDecodeKeys);
INCLUDE_ASM(appSaveDataConvertCopy);
INCLUDE_ASM(saveDataConvertHeaderWithBody);
INCLUDE_ASM(appSaveDataReadSlotInfo);
#ifdef NON_MATCHING
// 45/66 words differ
s32 datSaveSlotInfoLoad(void *a1, u32 slotNo, u32 *pSlotInfo)
{
    gfdSaveReadParam param;
    u8 slotName[32];
    s64 fileRequest[5];
    s64 fileSize;
    s64 heap[2];
    s32 result = 7;

    if (slotNo - 1 <= 0xF && pSlotInfo) {
        gfdDevMemSetZero(pSlotInfo, 0xE0);
        *pSlotInfo = 0;
        gfdRsdxHeapBufferCreate((s64)heap, 2048);
        fileRequest[4] = 0;
        fileSize = 0;
        fileRequest[0] = (s64)"DATA.DAT";
        fileRequest[1] = heap[0];
        fileRequest[2] = heap[1];
        fileRequest[3] = (s64)&fileSize;
        appDeviceSaveSlotName(slotNo, slotName, 32);
        gfdSaveReadRequestInit(&param);
        param.state = 1;
        param.fileCount = 1;
        param.pSlotName = (s64)slotName;
        param.pFileRequests = (s64)fileRequest;
        result = gfdSaveRead((s64)a1, (gfdSaveReadRequest *)&param);
        if (result == 2) {
            *pSlotInfo = -1;
        } else if (result == 0) {
            if (appSaveDataReadSlotInfo(heap[0], heap[1], (datSaveSlotInfo *)pSlotInfo) & 1) {
                result = 0;
            } else {
                *pSlotInfo = -1;
                result = 7;
            }
        }
        gfdRsdxHeapBufferRelease((s64)heap);
    }
    return result;
}

#else
INCLUDE_ASM(datSaveSlotInfoLoad);
#endif

INCLUDE_ASM(appSaveDataReadRoyalData);
INCLUDE_ASM(datSaveFileLoad);
INCLUDE_ASM(saveDataBuildSaveImage);
INCLUDE_ASM(appDeviceSaveDataSign);
INCLUDE_ASM(appDeviceSaveFileWrite);
INCLUDE_ASM(appDeviceAbort);
INCLUDE_ASM(_ZN20appDeviceColorBackupD0Ev);
INCLUDE_ASM(_ZN20appDeviceColorBackup10CreateCopyEv);
INCLUDE_ASM(_ZN20appDeviceColorBackup6CopyToEP23appResrcColorBackup_tag);
void appDeviceColorBackup::Reset()
{
}

INCLUDE_ASM(_ZN20appDeviceColorBackup7DestroyEv);
INCLUDE_ASM(_ZN20appDeviceColorBackup8DispatchEPmS0_S0_S0_S0_);
#ifdef NON_MATCHING
// 8/9 words differ
void appSignContextInit(appSignContext *pSignContext)
{
    pSignContext->ctxVersion = 0x200000001LL;
    pSignContext->hashState = 0;
    pSignContext->bitCount = 0;
    pSignContext->byteCount = 0;
    pSignContext->bufLen = 0;
    pSignContext->bufPos = 0;
    pSignContext->bufMax = 0;
    pSignContext->outLen = 0;
    pSignContext->digestSize = 0;
}

#else
#ifdef NON_MATCHING
// 8/9 words differ
void appSignContextInit(appSignContext *pSignContext)
{
    pSignContext->ctxVersion = 0x200000001LL;
    pSignContext->digestSize = 0;
    pSignContext->bitCount = 0;
    pSignContext->byteCount = 0;
    pSignContext->hashState = 0;
    pSignContext->bufLen = 0;
    pSignContext->bufPos = 0;
    pSignContext->bufMax = 0;
    pSignContext->outLen = 0;
}

#else
INCLUDE_ASM(appSignContextInit);
#endif

#endif

void appSignContextEnd(void)
{
}

void appSignContextSetMode(u32 * pMode, s32 mode)
{
    *pMode = mode;
}

void appSaveDataCipherSetKeyType(appSaveDataCipherKeyType *pSaveDataCipherKeyType, s32 keyType)
{
    pSaveDataCipherKeyType->keyType = keyType;
}

INCLUDE_ASM(appSaveDataCipherSetKey);
INCLUDE_ASM(appSaveDataCipherInitKeyIv);
INCLUDE_ASM(appRandomFillBytes);
INCLUDE_ASM(nxAesCryptBlocks);
INCLUDE_ASM(nxSaveDataCipherProcess);
INCLUDE_ASM(appVectorU32ThrowLengthError);
INCLUDE_ASM(appSeedSeqAppendU32);
INCLUDE_ASM(appSeedSeqGenerate);
INCLUDE_ASM(gameRsdxHeapBufferInit);
INCLUDE_ASM(gameRsdxHeapBufferFree);
INCLUDE_ASM(saveDataCompressBuffer);
INCLUDE_ASM(appZlibInflate);
INCLUDE_ASM(saveDataHeapBufferGetData);
INCLUDE_ASM(saveDataHeapBufferGetSize);
INCLUDE_ASM(_ZN24appSavedataStreamDeflateD1Ev);
INCLUDE_ASM(_ZN24appSavedataStreamDeflateD0Ev);
INCLUDE_ASM(appZlibAlloc);
INCLUDE_ASM(appZlibFree);
INCLUDE_ASM(_ZN17appSavedataStreamC1Ev);
INCLUDE_ASM(_ZN17appSavedataStreamD0Ev);
INCLUDE_ASM(_ZN24appSavedataStreamInflateD1Ev);
INCLUDE_ASM(_ZN24appSavedataStreamInflateD0Ev);
INCLUDE_ASM(appSaveDataParseStampPlain);
INCLUDE_ASM(utlUtf8CopyName);
INCLUDE_ASM(appSaveDataParseStampDelimited);
INCLUDE_ASM(utlUtf8CopyUntilDelimiter);
INCLUDE_ASM(appSaveDataParseStampSkipping);
INCLUDE_ASM(utlUtf8CopyNameAlt);
INCLUDE_ASM(appSaveDataParseStampText);
INCLUDE_ASM(appSaveTextUnescapeCopy);
