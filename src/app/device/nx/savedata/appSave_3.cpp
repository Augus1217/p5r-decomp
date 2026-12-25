#include "include_asm.h"
#include "app/device/nx/savedata/appSave_3.h"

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
void appSaveDataThreadFree(appKeyboardRawHeapRef *a0)
{
    if (a0 != nullptr) {
        void (**vtable)(appKeyboardRawHeapRef *) = (void (**)(appKeyboardRawHeapRef *))a0->pHeap;
        vtable[1](a0);
    }
}

INCLUDE_ASM(nxSaveTaskThreadCreate);
INCLUDE_ASM(appSaveTaskSetBusy);
INCLUDE_ASM(appSaveTaskGetBusy);
INCLUDE_ASM(appSaveTaskReturnResult);
INCLUDE_ASM(_ZN15appSaveDataReadD1Ev);
INCLUDE_ASM(_ZN15appSaveDataReadD0Ev);
INCLUDE_ASM(appSaveDataReadThreadSetup);
INCLUDE_ASM(appSaveCommitTaskUpdate);
INCLUDE_ASM(appSaveDataReadThreadUpdate);
INCLUDE_ASM(appSaveDataThreadIsDone);
s32 appSaveDataThreadGetResult(appSaveDataThreadResult * a0)
{
    return a0->result;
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
INCLUDE_ASM(datSaveSlotInfoLoad);
INCLUDE_ASM(appSaveDataReadRoyalData);
INCLUDE_ASM(datSaveFileLoad);
INCLUDE_ASM(saveDataBuildSaveImage);
INCLUDE_ASM(appDeviceSaveDataSign);
INCLUDE_ASM(appDeviceSaveFileWrite);
INCLUDE_ASM(appDeviceAbort);
INCLUDE_ASM(_ZN20appDeviceColorBackupD0Ev);
INCLUDE_ASM(_ZN20appDeviceColorBackup10CreateCopyEv);
INCLUDE_ASM(_ZN20appDeviceColorBackup6CopyToEP23appResrcColorBackup_tag);
INCLUDE_ASM(_ZN20appDeviceColorBackup5ResetEv);
INCLUDE_ASM(_ZN20appDeviceColorBackup7DestroyEv);
INCLUDE_ASM(_ZN20appDeviceColorBackup8DispatchEPmS0_S0_S0_S0_);
#ifdef NON_MATCHING
// 8/9 words differ
void appSignContextInit(appSignContext *a0)
{
    a0->ctxVersion = 0x200000001LL;
    a0->hashState = 0;
    a0->bitCount = 0;
    a0->byteCount = 0;
    a0->bufLen = 0;
    a0->bufPos = 0;
    a0->bufMax = 0;
    a0->outLen = 0;
    a0->digestSize = 0;
}
#else
INCLUDE_ASM(appSignContextInit);
#endif

INCLUDE_ASM(appSignContextEnd);
void appSignContextSetMode(u32 * a0, s32 a1)
{
    *a0 = a1;
}

void appSaveDataCipherSetKeyType(appSaveDataCipherKeyType *a0, s32 a1)
{
    a0->keyType = a1;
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
