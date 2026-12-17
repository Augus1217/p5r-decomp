#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceExporter_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceExporter_fields, 16);
OFFSET_ASSERT(appDeviceExporter_fields, m_unk8, 0);

#ifdef __cplusplus
struct appDeviceExporter
{
    appDeviceExporter_fields fields;
    virtual ~appDeviceExporter();
    virtual u64 *Clone();
    virtual s64 Export(appDeviceParam_tag*a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Dispatch(long*a0);
};
#else
struct appDeviceExporter
{
    appDeviceExporter_vtbl *__vftable;
    appDeviceExporter_fields fields;
};
#endif
SIZE_ASSERT(appDeviceExporter, 24);
OFFSET_ASSERT(appDeviceExporter, fields, 8);

struct appDeviceExporter_vtbl
{
    s64(*DeviceNoop)(void);
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*Export)(u64 *);
    s64(*OnReset)(void);
    s64(*Destroy)(void);
    s64(*Dispatch)(u64 *);
};
SIZE_ASSERT(appDeviceExporter_vtbl, 56);
OFFSET_ASSERT(appDeviceExporter_vtbl, DeviceNoop, 0);
OFFSET_ASSERT(appDeviceExporter_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceExporter_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceExporter_vtbl, Export, 24);
OFFSET_ASSERT(appDeviceExporter_vtbl, OnReset, 32);
OFFSET_ASSERT(appDeviceExporter_vtbl, Destroy, 40);
OFFSET_ASSERT(appDeviceExporter_vtbl, Dispatch, 48);

#ifdef __cplusplus
struct appDeviceSlotA
{
    virtual ~appDeviceSlotA();
    appDeviceSlotA(long a0);
};
#else
struct appDeviceSlotA
{
    appDeviceSlotA_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appDeviceSlotA, 8);

struct appDeviceSlotA_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*SaveCheckHeaderMagic)(s64, u64);
    s64(*SaveDataPackGetSize)(void);
    s64(*SaveLoadFromBuffer)(appSaveBuffer_tag *);
    s64(*SaveDataPackWriteDefault)(void);
    s64(*SaveDataPackIsItemsReady)(void);
    s64(*SaveDataPackCheckRead)(void);
    s64(*SaveDataPackCheckWritten)(void);
    s64(*ObjectReset)(void);
};
SIZE_ASSERT(appDeviceSlotA_vtbl, 80);
OFFSET_ASSERT(appDeviceSlotA_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceSlotA_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceSlotA_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceSlotA_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceSlotA_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceSlotA_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceSlotA_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceSlotA_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceSlotA_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceSlotA_vtbl, ObjectReset, 72);

struct appGlobalRecordNameReader_tag
{
    u8 unk0[8];
    s64 pStore;
};
SIZE_ASSERT(appGlobalRecordNameReader_tag, 16);
OFFSET_ASSERT(appGlobalRecordNameReader_tag, unk0, 0);
OFFSET_ASSERT(appGlobalRecordNameReader_tag, pStore, 8);

struct appGlobalRecordReader_tag
{
    u8 unk0[8];
    s64 pStore;
};
SIZE_ASSERT(appGlobalRecordReader_tag, 16);
OFFSET_ASSERT(appGlobalRecordReader_tag, unk0, 0);
OFFSET_ASSERT(appGlobalRecordReader_tag, pStore, 8);

struct appSaveArchiveItemRecord_tag
{
    u8 unk0[24];
    s64 pGetCount;
    s64 pGetItem;
};
SIZE_ASSERT(appSaveArchiveItemRecord_tag, 40);
OFFSET_ASSERT(appSaveArchiveItemRecord_tag, unk0, 0);
OFFSET_ASSERT(appSaveArchiveItemRecord_tag, pGetCount, 24);
OFFSET_ASSERT(appSaveArchiveItemRecord_tag, pGetItem, 32);

struct appSaveArchive_tag
{
    appSaveArchiveItemRecord_tag *pRecord;
};
SIZE_ASSERT(appSaveArchive_tag, 8);
OFFSET_ASSERT(appSaveArchive_tag, pRecord, 0);

struct appSaveCopy_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appSaveCopy_fields, 16);
OFFSET_ASSERT(appSaveCopy_fields, m_unk8, 0);

#ifdef __cplusplus
struct appSaveCopy
{
    appSaveCopy_fields fields;
    virtual u64 *Clone();
    virtual s64 CopyTo(nxSaveCopyArg_tag*a0);
    virtual ~appSaveCopy();
};
#else
struct appSaveCopy
{
    appSaveCopy_vtbl *__vftable;
    appSaveCopy_fields fields;
};
#endif
SIZE_ASSERT(appSaveCopy, 24);
OFFSET_ASSERT(appSaveCopy, fields, 8);

struct appSaveCopyDest_tag
{
    u8 unk0[8];
    s64 copyKey;
    s64 copyData;
};
SIZE_ASSERT(appSaveCopyDest_tag, 24);
OFFSET_ASSERT(appSaveCopyDest_tag, unk0, 0);
OFFSET_ASSERT(appSaveCopyDest_tag, copyKey, 8);
OFFSET_ASSERT(appSaveCopyDest_tag, copyData, 16);

struct appSaveCopy_vtbl
{
    s64(*DeviceNoop)(void);
    void *vf1;
    u64 *(*Clone)(void);
    s64(*CopyTo)(u64 *);
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Invoke)(u64 *);
};
SIZE_ASSERT(appSaveCopy_vtbl, 56);
OFFSET_ASSERT(appSaveCopy_vtbl, DeviceNoop, 0);
OFFSET_ASSERT(appSaveCopy_vtbl, vf1, 8);
OFFSET_ASSERT(appSaveCopy_vtbl, Clone, 16);
OFFSET_ASSERT(appSaveCopy_vtbl, CopyTo, 24);
OFFSET_ASSERT(appSaveCopy_vtbl, dtor, 32);
OFFSET_ASSERT(appSaveCopy_vtbl, dtor_del, 40);
OFFSET_ASSERT(appSaveCopy_vtbl, Invoke, 48);

struct appSaveDataConvertSource_tag
{
    u8 unk0[8];
    s64 pSource;
};
SIZE_ASSERT(appSaveDataConvertSource_tag, 16);
OFFSET_ASSERT(appSaveDataConvertSource_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataConvertSource_tag, pSource, 8);

struct appSaveDataCopySource_tag
{
    u8 unk0[8];
    s64 pSource;
};
SIZE_ASSERT(appSaveDataCopySource_tag, 16);
OFFSET_ASSERT(appSaveDataCopySource_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataCopySource_tag, pSource, 8);

struct appSaveDataItemList_tag
{
    appSaveDataItem_tag *pVtbl;
};
SIZE_ASSERT(appSaveDataItemList_tag, 8);
OFFSET_ASSERT(appSaveDataItemList_tag, pVtbl, 0);

struct appSaveDataItem_tag
{
    u8 unk0[24];
    s64 itemNum;
    s64 pItemEntry;
};
SIZE_ASSERT(appSaveDataItem_tag, 40);
OFFSET_ASSERT(appSaveDataItem_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataItem_tag, itemNum, 24);
OFFSET_ASSERT(appSaveDataItem_tag, pItemEntry, 32);

#ifdef __cplusplus
struct appSaveDataManager
{
    appSaveDataManager(long a0);
    virtual ~appSaveDataManager();
};
#else
struct appSaveDataManager
{
    appSaveDataManager_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSaveDataManager, 8);

struct appSaveDataManager_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*SaveCheckHeaderMagic)(s64, u64);
    s64(*SaveDataPackGetSize)(void);
    s64(*SaveLoadFromBuffer)(appSaveBuffer_tag *);
    s64(*SaveDataPackWriteDefault)(void);
    s64(*SaveDataPackIsItemsReady)(void);
    s64(*SaveDataPackCheckRead)(void);
    s64(*SaveDataPackCheckWritten)(void);
    s64(*ObjectReset)(void);
};
SIZE_ASSERT(appSaveDataManager_vtbl, 80);
OFFSET_ASSERT(appSaveDataManager_vtbl, dtor, 0);
OFFSET_ASSERT(appSaveDataManager_vtbl, dtor_del, 8);
OFFSET_ASSERT(appSaveDataManager_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appSaveDataManager_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appSaveDataManager_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appSaveDataManager_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appSaveDataManager_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appSaveDataManager_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appSaveDataManager_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appSaveDataManager_vtbl, ObjectReset, 72);

struct appSaveDataPackSizeQuery_tag
{
    u8 unk0[8];
    appSaveDataSizeItemList_tag *pItemList;
};
SIZE_ASSERT(appSaveDataPackSizeQuery_tag, 16);
OFFSET_ASSERT(appSaveDataPackSizeQuery_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataPackSizeQuery_tag, pItemList, 8);

struct appSaveDataPackWriteState_tag
{
    u8 unk0[32];
    u8 hasHeader;
    u8 hasBody;
    u8 unk22[2];
    s32 state;
};
SIZE_ASSERT(appSaveDataPackWriteState_tag, 40);
OFFSET_ASSERT(appSaveDataPackWriteState_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataPackWriteState_tag, hasHeader, 32);
OFFSET_ASSERT(appSaveDataPackWriteState_tag, hasBody, 33);
OFFSET_ASSERT(appSaveDataPackWriteState_tag, unk22, 34);
OFFSET_ASSERT(appSaveDataPackWriteState_tag, state, 36);

struct appSaveDataReadyItemList_tag
{
    gameSaveReadyEntry_tag *pVtbl;
};
SIZE_ASSERT(appSaveDataReadyItemList_tag, 8);
OFFSET_ASSERT(appSaveDataReadyItemList_tag, pVtbl, 0);

struct appSaveDataSizeItemList_tag
{
    appSaveDataSizeItem_tag *pVtbl;
};
SIZE_ASSERT(appSaveDataSizeItemList_tag, 8);
OFFSET_ASSERT(appSaveDataSizeItemList_tag, pVtbl, 0);

struct appSaveDataSizeItem_tag
{
    u8 unk0[24];
    s64 itemNum;
    s64 pQueryItem;
};
SIZE_ASSERT(appSaveDataSizeItem_tag, 40);
OFFSET_ASSERT(appSaveDataSizeItem_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataSizeItem_tag, itemNum, 24);
OFFSET_ASSERT(appSaveDataSizeItem_tag, pQueryItem, 32);

struct appSaveDataStreamInfo_tag
{
    u8 unk0[16];
    s64 streamPos;
    u8 unk18[8];
    s64 streamLen;
};
SIZE_ASSERT(appSaveDataStreamInfo_tag, 40);
OFFSET_ASSERT(appSaveDataStreamInfo_tag, unk0, 0);
OFFSET_ASSERT(appSaveDataStreamInfo_tag, streamPos, 16);
OFFSET_ASSERT(appSaveDataStreamInfo_tag, unk18, 24);
OFFSET_ASSERT(appSaveDataStreamInfo_tag, streamLen, 32);

struct appSaveDataStream_tag
{
    appSaveDataStreamInfo_tag *pVtbl;
};
SIZE_ASSERT(appSaveDataStream_tag, 8);
OFFSET_ASSERT(appSaveDataStream_tag, pVtbl, 0);

struct appSaveHeaderCheck_tag
{
    u8 unk0[8];
    s64 pBody;
};
SIZE_ASSERT(appSaveHeaderCheck_tag, 16);
OFFSET_ASSERT(appSaveHeaderCheck_tag, unk0, 0);
OFFSET_ASSERT(appSaveHeaderCheck_tag, pBody, 8);

struct appSaveReaderCheck_tag
{
    u8 unk0[8];
    appSaveDataReadyItemList_tag *pArchive;
    u8 unk10[16];
    u8 isInit;
    u8 isChecked;
    u8 unk22[2];
    s32 state;
};
SIZE_ASSERT(appSaveReaderCheck_tag, 40);
OFFSET_ASSERT(appSaveReaderCheck_tag, unk0, 0);
OFFSET_ASSERT(appSaveReaderCheck_tag, pArchive, 8);
OFFSET_ASSERT(appSaveReaderCheck_tag, unk10, 16);
OFFSET_ASSERT(appSaveReaderCheck_tag, isInit, 32);
OFFSET_ASSERT(appSaveReaderCheck_tag, isChecked, 33);
OFFSET_ASSERT(appSaveReaderCheck_tag, unk22, 34);
OFFSET_ASSERT(appSaveReaderCheck_tag, state, 36);

struct appSaveReaderItem_tag
{
    u8 unk0[72];
    s64 readFn;
};
SIZE_ASSERT(appSaveReaderItem_tag, 80);
OFFSET_ASSERT(appSaveReaderItem_tag, unk0, 0);
OFFSET_ASSERT(appSaveReaderItem_tag, readFn, 72);

struct appSaveReader_tag
{
    appSaveReaderItem_tag *pItem;
    appSaveSectionTable_tag *pArchive;
    s64 pData;
    s64 dataSize;
    u8 isLoaded;
    u8 unk21[3];
    s32 state;
};
SIZE_ASSERT(appSaveReader_tag, 40);
OFFSET_ASSERT(appSaveReader_tag, pItem, 0);
OFFSET_ASSERT(appSaveReader_tag, pArchive, 8);
OFFSET_ASSERT(appSaveReader_tag, pData, 16);
OFFSET_ASSERT(appSaveReader_tag, dataSize, 24);
OFFSET_ASSERT(appSaveReader_tag, isLoaded, 32);
OFFSET_ASSERT(appSaveReader_tag, unk21, 33);
OFFSET_ASSERT(appSaveReader_tag, state, 36);

struct appSaveSectionEntry_tag
{
    u8 unk0[24];
    s64 pGetCount;
    s64 pGetItem;
    s64 pGetDataPack;
};
SIZE_ASSERT(appSaveSectionEntry_tag, 48);
OFFSET_ASSERT(appSaveSectionEntry_tag, unk0, 0);
OFFSET_ASSERT(appSaveSectionEntry_tag, pGetCount, 24);
OFFSET_ASSERT(appSaveSectionEntry_tag, pGetItem, 32);
OFFSET_ASSERT(appSaveSectionEntry_tag, pGetDataPack, 40);

struct appSaveSectionTable_tag
{
    appSaveSectionEntry_tag *pEntries;
    s32 signature;
    u8 pad_c[4];
};
SIZE_ASSERT(appSaveSectionTable_tag, 16);
OFFSET_ASSERT(appSaveSectionTable_tag, pEntries, 0);
OFFSET_ASSERT(appSaveSectionTable_tag, signature, 8);

struct appSerialCallbackFunctorBase_tag
{
    gameCallbackArgBlob_tag *pArgBlob;
};
SIZE_ASSERT(appSerialCallbackFunctorBase_tag, 8);
OFFSET_ASSERT(appSerialCallbackFunctorBase_tag, pArgBlob, 0);

struct appSerialCallbackFunctor_tag
{
    u8 unk0[32];
    appSerialCallbackFunctorBase_tag *pSelf;
};
SIZE_ASSERT(appSerialCallbackFunctor_tag, 40);
OFFSET_ASSERT(appSerialCallbackFunctor_tag, unk0, 0);
OFFSET_ASSERT(appSerialCallbackFunctor_tag, pSelf, 32);

struct appSerialStream_tag
{
    u8 unk0[8];
    appSaveDataItemList_tag *pItemList;
    s64 pBuffer;
    u8 unk18[8];
    u8 isActive;
    u8 isReady;
    u8 unk22[2];
    s32 state;
};
SIZE_ASSERT(appSerialStream_tag, 40);
OFFSET_ASSERT(appSerialStream_tag, unk0, 0);
OFFSET_ASSERT(appSerialStream_tag, pItemList, 8);
OFFSET_ASSERT(appSerialStream_tag, pBuffer, 16);
OFFSET_ASSERT(appSerialStream_tag, unk18, 24);
OFFSET_ASSERT(appSerialStream_tag, isActive, 32);
OFFSET_ASSERT(appSerialStream_tag, isReady, 33);
OFFSET_ASSERT(appSerialStream_tag, unk22, 34);
OFFSET_ASSERT(appSerialStream_tag, state, 36);

struct gameCallbackArgBlob_tag
{
    u8 unk0[48];
    s64 pArg;
};
SIZE_ASSERT(gameCallbackArgBlob_tag, 56);
OFFSET_ASSERT(gameCallbackArgBlob_tag, unk0, 0);
OFFSET_ASSERT(gameCallbackArgBlob_tag, pArg, 48);

#ifdef __cplusplus
struct gameDeviceProxy
{
    // layout unknown: no IDB struct
    ~gameDeviceProxy();
    s64 Invoke(unsigned long*a0);
};
#else
#endif

struct gameSaveReadyEntry_tag
{
    u8 unk0[24];
    s64 itemIndex;
    s64 itemCount;
};
SIZE_ASSERT(gameSaveReadyEntry_tag, 40);
OFFSET_ASSERT(gameSaveReadyEntry_tag, unk0, 0);
OFFSET_ASSERT(gameSaveReadyEntry_tag, itemIndex, 24);
OFFSET_ASSERT(gameSaveReadyEntry_tag, itemCount, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 j_appSaveDataNop(void);
s64 appSaveDataCheckMagic(s64 a1, s64 a1_, s64 a3);
s64 appSaveArchiveCalcSize(appSaveArchive_tag *a0);
s64 appSaveLoadFromBuffer(appSaveReader_tag *a0, appSaveBuffer_tag *a1);
bool appSaveCheckHeaderMagic(appSaveHeaderCheck_tag *a0, s64 a1, u64 a2);
s64 appSaveDataPackGetSize(appSaveDataPackSizeQuery_tag *a0);
s64 appSaveDataPackWriteDefault(s64 a1);
s64 appSaveDataStreamFlush(appSaveDataStream_tag *a0);
s64 appSaveDataPackWrite(appSerialStream_tag *a0, appSerialCallbackFunctor_tag *a1);
s64 appSaveDataPackIsItemsReady(appSaveReaderCheck_tag *a0);
s64 appSaveDataPackCheckRead(appSaveReaderCheck_tag *a0);
s64 appSaveDataPackCheckWritten(appSerialStream_tag *a0);
s64 appSaveDataPackWriteWithState(s64 a0, appSaveDataPackWriteState_tag *a1);
s64 appSaveDataConvertRecord(appSaveDataConvertSource_tag *a0, u32 *a1);
s64 appSaveDataPackWriteWithStateAlt(s64 a0, appSaveDataPackWriteState_tag *a1);
u32 *appSaveDataCopyRecord(appSaveDataCopySource_tag *a0, u32 *a1);
s64 appSaveDataPackAbort(s64 a1);
void appDeviceNoop(s64 a0);
s64 appSaveDataReadV46(s64 a0, appSaveReadState_tag *a1);
u32 *appDeviceReadGlobalRecord(appGlobalRecordReader_tag *a0, u32 *a1);
s64 appSaveDataReadV47(s64 a0, appSaveReadState_tag *a1);
u32 *appDeviceReadGlobalRecordName(appGlobalRecordNameReader_tag *a0, u32 *a1);
#ifdef __cplusplus
}
#endif
