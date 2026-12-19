#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x18.
class appDeviceExporter
{
public:
    void *m_pFunc; ///< 0x8
    s64 m_Arg; ///< 0x10

    virtual s64 DeviceNoop();
    virtual s64 dtor_del();
    virtual u64 *Clone();
    virtual s64 Export(appDeviceParam *a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Dispatch(s64 *a0);
    ~appDeviceExporter();
};
SIZE_ASSERT(appDeviceExporter, 24);
OFFSET_ASSERT(appDeviceExporter, m_pFunc, 8);
OFFSET_ASSERT(appDeviceExporter, m_Arg, 16);
#endif

#ifdef __cplusplus
/// Size 0x8.
class appDeviceSlotA
{
public:
    virtual ~appDeviceSlotA();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceSlotA(s64 a0);
};
SIZE_ASSERT(appDeviceSlotA, 8);
#endif

/// Size 0x10.
typedef struct appGlobalRecordNameReader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pStore; ///< 0x8
} appGlobalRecordNameReader;
SIZE_ASSERT(appGlobalRecordNameReader, 16);
OFFSET_ASSERT(appGlobalRecordNameReader, unk0, 0);
OFFSET_ASSERT(appGlobalRecordNameReader, pStore, 8);

/// Size 0x10.
typedef struct appGlobalRecordReader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pStore; ///< 0x8
} appGlobalRecordReader;
SIZE_ASSERT(appGlobalRecordReader, 16);
OFFSET_ASSERT(appGlobalRecordReader, unk0, 0);
OFFSET_ASSERT(appGlobalRecordReader, pStore, 8);

/// Size 0x28.
typedef struct appSaveArchiveItemRecord_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pGetCount; ///< 0x18
    s64 pGetItem; ///< 0x20
} appSaveArchiveItemRecord;
SIZE_ASSERT(appSaveArchiveItemRecord, 40);
OFFSET_ASSERT(appSaveArchiveItemRecord, unk0, 0);
OFFSET_ASSERT(appSaveArchiveItemRecord, pGetCount, 24);
OFFSET_ASSERT(appSaveArchiveItemRecord, pGetItem, 32);

/// Size 0x8.
typedef struct appSaveArchive_tag
{
    appSaveArchiveItemRecord *pRecord; ///< 0x0
} appSaveArchive;
SIZE_ASSERT(appSaveArchive, 8);
OFFSET_ASSERT(appSaveArchive, pRecord, 0);

#ifdef __cplusplus
/// Size 0x18.
class appSaveCopy
{
public:
    s64 m_pFnCopy; ///< 0x8
    s64 m_pCopyArg; ///< 0x10

    virtual s64 DeviceNoop();
    virtual void Reset();
    virtual u64 *Clone();
    virtual s64 CopyTo(nxSaveCopyArg *a0);
    virtual ~appSaveCopy();
    virtual s64 Invoke();
};
SIZE_ASSERT(appSaveCopy, 24);
OFFSET_ASSERT(appSaveCopy, m_pFnCopy, 8);
OFFSET_ASSERT(appSaveCopy, m_pCopyArg, 16);
#endif

/// Size 0x18.
typedef struct appSaveCopyDest_tag
{
    s64 pVtbl; ///< 0x0
    s64 copyKey; ///< 0x8
    s64 copyData; ///< 0x10
} appSaveCopyDest;
SIZE_ASSERT(appSaveCopyDest, 24);
OFFSET_ASSERT(appSaveCopyDest, pVtbl, 0);
OFFSET_ASSERT(appSaveCopyDest, copyKey, 8);
OFFSET_ASSERT(appSaveCopyDest, copyData, 16);

/// Size 0x10.
typedef struct appSaveDataConvertSource_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSource; ///< 0x8
} appSaveDataConvertSource;
SIZE_ASSERT(appSaveDataConvertSource, 16);
OFFSET_ASSERT(appSaveDataConvertSource, unk0, 0);
OFFSET_ASSERT(appSaveDataConvertSource, pSource, 8);

/// Size 0x10.
typedef struct appSaveDataCopySource_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSource; ///< 0x8
} appSaveDataCopySource;
SIZE_ASSERT(appSaveDataCopySource, 16);
OFFSET_ASSERT(appSaveDataCopySource, unk0, 0);
OFFSET_ASSERT(appSaveDataCopySource, pSource, 8);

/// Size 0x8.
typedef struct appSaveDataItemList_tag
{
    appSaveDataItem *pVtbl; ///< 0x0
} appSaveDataItemList;
SIZE_ASSERT(appSaveDataItemList, 8);
OFFSET_ASSERT(appSaveDataItemList, pVtbl, 0);

/// Size 0x28.
typedef struct appSaveDataItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 itemNum; ///< 0x18
    s64 pItemEntry; ///< 0x20
} appSaveDataItem;
SIZE_ASSERT(appSaveDataItem, 40);
OFFSET_ASSERT(appSaveDataItem, unk0, 0);
OFFSET_ASSERT(appSaveDataItem, itemNum, 24);
OFFSET_ASSERT(appSaveDataItem, pItemEntry, 32);

#ifdef __cplusplus
/// Size 0x8.
class appSaveDataManager
{
public:
    virtual ~appSaveDataManager();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appSaveDataManager(s64 a0);
};
SIZE_ASSERT(appSaveDataManager, 8);
#endif

/// Size 0x10.
typedef struct appSaveDataPackSizeQuery_tag
{
    u8 unk0[8]; ///< 0x0
    appSaveDataSizeItemList *pItemList; ///< 0x8
} appSaveDataPackSizeQuery;
SIZE_ASSERT(appSaveDataPackSizeQuery, 16);
OFFSET_ASSERT(appSaveDataPackSizeQuery, unk0, 0);
OFFSET_ASSERT(appSaveDataPackSizeQuery, pItemList, 8);

/// Size 0x28.
typedef struct appSaveDataPackWriteState_tag
{
    u8 unk0[32]; ///< 0x0
    u8 hasHeader; ///< 0x20
    u8 hasBody; ///< 0x21
    u8 unk22[2]; ///< 0x22
    s32 state; ///< 0x24
} appSaveDataPackWriteState;
SIZE_ASSERT(appSaveDataPackWriteState, 40);
OFFSET_ASSERT(appSaveDataPackWriteState, unk0, 0);
OFFSET_ASSERT(appSaveDataPackWriteState, hasHeader, 32);
OFFSET_ASSERT(appSaveDataPackWriteState, hasBody, 33);
OFFSET_ASSERT(appSaveDataPackWriteState, unk22, 34);
OFFSET_ASSERT(appSaveDataPackWriteState, state, 36);

/// Size 0x8.
typedef struct appSaveDataReadyItemList_tag
{
    gameSaveReadyEntry *pVtbl; ///< 0x0
} appSaveDataReadyItemList;
SIZE_ASSERT(appSaveDataReadyItemList, 8);
OFFSET_ASSERT(appSaveDataReadyItemList, pVtbl, 0);

/// Size 0x8.
typedef struct appSaveDataSizeItemList_tag
{
    appSaveDataSizeItem *pVtbl; ///< 0x0
} appSaveDataSizeItemList;
SIZE_ASSERT(appSaveDataSizeItemList, 8);
OFFSET_ASSERT(appSaveDataSizeItemList, pVtbl, 0);

/// Size 0x28.
typedef struct appSaveDataSizeItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 itemNum; ///< 0x18
    s64 pQueryItem; ///< 0x20
} appSaveDataSizeItem;
SIZE_ASSERT(appSaveDataSizeItem, 40);
OFFSET_ASSERT(appSaveDataSizeItem, unk0, 0);
OFFSET_ASSERT(appSaveDataSizeItem, itemNum, 24);
OFFSET_ASSERT(appSaveDataSizeItem, pQueryItem, 32);

/// Size 0x28.
typedef struct appSaveDataStreamInfo_tag
{
    u8 unk0[16]; ///< 0x0
    s64 streamPos; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 streamLen; ///< 0x20
} appSaveDataStreamInfo;
SIZE_ASSERT(appSaveDataStreamInfo, 40);
OFFSET_ASSERT(appSaveDataStreamInfo, unk0, 0);
OFFSET_ASSERT(appSaveDataStreamInfo, streamPos, 16);
OFFSET_ASSERT(appSaveDataStreamInfo, unk18, 24);
OFFSET_ASSERT(appSaveDataStreamInfo, streamLen, 32);

/// Size 0x8.
typedef struct appSaveDataStream_tag
{
    appSaveDataStreamInfo *pVtbl; ///< 0x0
} appSaveDataStream;
SIZE_ASSERT(appSaveDataStream, 8);
OFFSET_ASSERT(appSaveDataStream, pVtbl, 0);

/// Size 0x10.
typedef struct appSaveHeaderCheck_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBody; ///< 0x8
} appSaveHeaderCheck;
SIZE_ASSERT(appSaveHeaderCheck, 16);
OFFSET_ASSERT(appSaveHeaderCheck, unk0, 0);
OFFSET_ASSERT(appSaveHeaderCheck, pBody, 8);

/// Size 0x28.
typedef struct appSaveReaderCheck_tag
{
    u8 unk0[8]; ///< 0x0
    appSaveDataReadyItemList *pArchive; ///< 0x8
    u8 unk10[16]; ///< 0x10
    u8 isInit; ///< 0x20
    u8 isChecked; ///< 0x21
    u8 unk22[2]; ///< 0x22
    s32 state; ///< 0x24
} appSaveReaderCheck;
SIZE_ASSERT(appSaveReaderCheck, 40);
OFFSET_ASSERT(appSaveReaderCheck, unk0, 0);
OFFSET_ASSERT(appSaveReaderCheck, pArchive, 8);
OFFSET_ASSERT(appSaveReaderCheck, unk10, 16);
OFFSET_ASSERT(appSaveReaderCheck, isInit, 32);
OFFSET_ASSERT(appSaveReaderCheck, isChecked, 33);
OFFSET_ASSERT(appSaveReaderCheck, unk22, 34);
OFFSET_ASSERT(appSaveReaderCheck, state, 36);

/// Size 0x50.
typedef struct appSaveReaderItem_tag
{
    u8 unk0[72]; ///< 0x0
    s64 readFn; ///< 0x48
} appSaveReaderItem;
SIZE_ASSERT(appSaveReaderItem, 80);
OFFSET_ASSERT(appSaveReaderItem, unk0, 0);
OFFSET_ASSERT(appSaveReaderItem, readFn, 72);

/// Size 0x28.
typedef struct appSaveReader_tag
{
    appSaveReaderItem *pItem; ///< 0x0
    appSaveSectionTable *pArchive; ///< 0x8
    s64 pData; ///< 0x10
    s64 dataSize; ///< 0x18
    u8 isLoaded; ///< 0x20
    u8 unk21[3]; ///< 0x21
    s32 state; ///< 0x24
} appSaveReader;
SIZE_ASSERT(appSaveReader, 40);
OFFSET_ASSERT(appSaveReader, pItem, 0);
OFFSET_ASSERT(appSaveReader, pArchive, 8);
OFFSET_ASSERT(appSaveReader, pData, 16);
OFFSET_ASSERT(appSaveReader, dataSize, 24);
OFFSET_ASSERT(appSaveReader, isLoaded, 32);
OFFSET_ASSERT(appSaveReader, unk21, 33);
OFFSET_ASSERT(appSaveReader, state, 36);

/// Size 0x30.
typedef struct appSaveSectionEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pGetCount; ///< 0x18
    s64 pGetItem; ///< 0x20
    s64 pGetDataPack; ///< 0x28
} appSaveSectionEntry;
SIZE_ASSERT(appSaveSectionEntry, 48);
OFFSET_ASSERT(appSaveSectionEntry, unk0, 0);
OFFSET_ASSERT(appSaveSectionEntry, pGetCount, 24);
OFFSET_ASSERT(appSaveSectionEntry, pGetItem, 32);
OFFSET_ASSERT(appSaveSectionEntry, pGetDataPack, 40);

/// Size 0x10.
typedef struct appSaveSectionTable_tag
{
    appSaveSectionEntry *pEntries; ///< 0x0
    s32 signature; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} appSaveSectionTable;
SIZE_ASSERT(appSaveSectionTable, 16);
OFFSET_ASSERT(appSaveSectionTable, pEntries, 0);
OFFSET_ASSERT(appSaveSectionTable, signature, 8);

/// Size 0x8.
typedef struct appSerialCallbackFunctorBase_tag
{
    gameCallbackArgBlob *pArgBlob; ///< 0x0
} appSerialCallbackFunctorBase;
SIZE_ASSERT(appSerialCallbackFunctorBase, 8);
OFFSET_ASSERT(appSerialCallbackFunctorBase, pArgBlob, 0);

/// Size 0x28.
typedef struct appSerialCallbackFunctor_tag
{
    s64 pVtbl; ///< 0x0
    s64 saveFunc; ///< 0x8
    s64 pContext; ///< 0x10
    u8 unk18[8]; ///< 0x18
    appSerialCallbackFunctorBase *pSelf; ///< 0x20
} appSerialCallbackFunctor;
SIZE_ASSERT(appSerialCallbackFunctor, 40);
OFFSET_ASSERT(appSerialCallbackFunctor, pVtbl, 0);
OFFSET_ASSERT(appSerialCallbackFunctor, saveFunc, 8);
OFFSET_ASSERT(appSerialCallbackFunctor, pContext, 16);
OFFSET_ASSERT(appSerialCallbackFunctor, unk18, 24);
OFFSET_ASSERT(appSerialCallbackFunctor, pSelf, 32);

/// Size 0x28.
typedef struct appSerialStream_tag
{
    u8 unk0[8]; ///< 0x0
    appSaveDataItemList *pItemList; ///< 0x8
    s64 pBuffer; ///< 0x10
    u8 unk18[8]; ///< 0x18
    u8 isActive; ///< 0x20
    u8 isReady; ///< 0x21
    u8 unk22[2]; ///< 0x22
    s32 state; ///< 0x24
} appSerialStream;
SIZE_ASSERT(appSerialStream, 40);
OFFSET_ASSERT(appSerialStream, unk0, 0);
OFFSET_ASSERT(appSerialStream, pItemList, 8);
OFFSET_ASSERT(appSerialStream, pBuffer, 16);
OFFSET_ASSERT(appSerialStream, unk18, 24);
OFFSET_ASSERT(appSerialStream, isActive, 32);
OFFSET_ASSERT(appSerialStream, isReady, 33);
OFFSET_ASSERT(appSerialStream, unk22, 34);
OFFSET_ASSERT(appSerialStream, state, 36);

/// Size 0x38.
typedef struct gameCallbackArgBlob_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pArg; ///< 0x30
} gameCallbackArgBlob;
SIZE_ASSERT(gameCallbackArgBlob, 56);
OFFSET_ASSERT(gameCallbackArgBlob, unk0, 0);
OFFSET_ASSERT(gameCallbackArgBlob, pArg, 48);

#ifdef __cplusplus
class gameDeviceProxy
{
public:
    // layout unknown: no IDB struct
    ~gameDeviceProxy();
    s64 Invoke(u64 *a0);
};
#endif

/// Size 0x28.
typedef struct gameSaveReadyEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 itemIndex; ///< 0x18
    s64 itemCount; ///< 0x20
} gameSaveReadyEntry;
SIZE_ASSERT(gameSaveReadyEntry, 40);
OFFSET_ASSERT(gameSaveReadyEntry, unk0, 0);
OFFSET_ASSERT(gameSaveReadyEntry, itemIndex, 24);
OFFSET_ASSERT(gameSaveReadyEntry, itemCount, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 j_appSaveDataNop(void);
s32 appSaveDataCheckMagic(s64 a1, s64 a2, s64 a3);
s64 appSaveArchiveCalcSize(appSaveArchive *a0);
s32 appSaveLoadFromBuffer(appSaveReader *a0, appSaveBuffer *a1);
bool appSaveCheckHeaderMagic(appSaveHeaderCheck *a0, s64 a1, u64 a2);
s64 appSaveDataPackGetSize(appSaveDataPackSizeQuery *a0);
s32 appSaveDataPackWriteDefault(s64 a1);
s64 appSaveDataStreamFlush(appSaveDataStream *a0);
s32 appSaveDataPackWrite(appSerialStream *a0, appSerialCallbackFunctor *a1);
s32 appSaveDataPackIsItemsReady(appSaveReaderCheck *a0);
s32 appSaveDataPackCheckRead(appSaveReaderCheck *a0);
s64 appSaveDataPackCheckWritten(appSerialStream *a0);
s32 appSaveDataPackWriteWithState(s64 a0, appSaveDataPackWriteState *a1);
s64 appSaveDataConvertRecord(appSaveDataConvertSource *a0, u32 *a1);
s32 appSaveDataPackWriteWithStateAlt(s64 a0, appSaveDataPackWriteState *a1);
u32 *appSaveDataCopyRecord(appSaveDataCopySource *a0, u32 *a1);
s64 appSaveDataPackAbort(s64 a1);
void appDeviceNoop(s64 a0);
s32 appSaveDataReadV46(s64 a0, appSaveReadState *a1);
u32 *appDeviceReadGlobalRecord(appGlobalRecordReader *a0, u32 *a1);
s32 appSaveDataReadV47(s64 a0, appSaveReadState *a1);
u32 *appDeviceReadGlobalRecordName(appGlobalRecordNameReader *a0, u32 *a1);
extern s64(*appSaveDataPackWriteDefaultFunc)(void *) HIDDEN;
extern s64(*appSaveDataPackWriteStateFunc)(void *, u32 *) HIDDEN;
extern u32 *(*appSaveDataPackWriteStateAltFunc)(void *, u32 *) HIDDEN;
extern u32 *(*appSaveDataReadFuncV46)(void *, u32 *) HIDDEN;
extern u32 *(*appSaveDataReadFuncV47)(void *, u32 *) HIDDEN;
#ifdef __cplusplus
}
#endif
