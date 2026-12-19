#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct appDeviceCallWriter_tag
{
    s64 pVtbl; ///< 0x0
    s64 pCallback; ///< 0x8
    s64 pArg; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pWriter; ///< 0x20
} appDeviceCallWriter;
SIZE_ASSERT(appDeviceCallWriter, 40);
OFFSET_ASSERT(appDeviceCallWriter, pVtbl, 0);
OFFSET_ASSERT(appDeviceCallWriter, pCallback, 8);
OFFSET_ASSERT(appDeviceCallWriter, pArg, 16);
OFFSET_ASSERT(appDeviceCallWriter, unk18, 24);
OFFSET_ASSERT(appDeviceCallWriter, pWriter, 32);

/// Size 0x8.
typedef struct appDeviceItemList_tag
{
    appDeviceItemRecord *pRecords; ///< 0x0
} appDeviceItemList;
SIZE_ASSERT(appDeviceItemList, 8);
OFFSET_ASSERT(appDeviceItemList, pRecords, 0);

/// Size 0x28.
typedef struct appDeviceItemRecord_tag
{
    u8 unk0[1]; ///< 0x0
    s8 field_1; ///< 0x1
    u8 unk2[22]; ///< 0x2
    s64 pNext; ///< 0x18
    s64 pItem; ///< 0x20
} appDeviceItemRecord;
SIZE_ASSERT(appDeviceItemRecord, 40);
OFFSET_ASSERT(appDeviceItemRecord, unk0, 0);
OFFSET_ASSERT(appDeviceItemRecord, field_1, 1);
OFFSET_ASSERT(appDeviceItemRecord, unk2, 2);
OFFSET_ASSERT(appDeviceItemRecord, pNext, 24);
OFFSET_ASSERT(appDeviceItemRecord, pItem, 32);

/// Size 0x8.
typedef struct appDeviceObject_tag
{
    appResrcMoviePacket *pPacket; ///< 0x0
} appDeviceObject;
SIZE_ASSERT(appDeviceObject, 8);
OFFSET_ASSERT(appDeviceObject, pPacket, 0);

/// Size 0x28.
class appDevicePacket
{
public:
    appDeviceItemList *m_pItemList; ///< 0x8
    s64 m_pData; ///< 0x10
    s64 m_pMeta; ///< 0x18
    s8 m_isActive; ///< 0x20
    u8 m_Ready; ///< 0x21
    u8 m_unk22[2]; ///< 0x22
    s32 m_State; ///< 0x24

    virtual void SaveDataNop();
    virtual s64 dtor_del();
    virtual bool IsMatch(s64 a0, u64 a1);
    virtual s64 GetSize();
    virtual s32 Read(appBlobBuf *a0);
    virtual s64 Dispatch();
    virtual void Pack();
    virtual s32 Seal();
    virtual s64 Unseal();
    virtual s64 ObjectReset();
    appDevicePacket(s64 a0);
    ~appDevicePacket();
};
SIZE_ASSERT(appDevicePacket, 40);
OFFSET_ASSERT(appDevicePacket, m_pItemList, 8);
OFFSET_ASSERT(appDevicePacket, m_pData, 16);
OFFSET_ASSERT(appDevicePacket, m_pMeta, 24);
OFFSET_ASSERT(appDevicePacket, m_isActive, 32);
OFFSET_ASSERT(appDevicePacket, m_Ready, 33);
OFFSET_ASSERT(appDevicePacket, m_unk22, 34);
OFFSET_ASSERT(appDevicePacket, m_State, 36);

/// Size 0x10.
typedef struct appExportRecordWriter_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pStore; ///< 0x8
} appExportRecordWriter;
SIZE_ASSERT(appExportRecordWriter, 16);
OFFSET_ASSERT(appExportRecordWriter, unk0, 0);
OFFSET_ASSERT(appExportRecordWriter, pStore, 8);

/// Size 0x28.
typedef struct appResrcMoviePacket_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDrawCb; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pUpdateCb; ///< 0x20
} appResrcMoviePacket;
SIZE_ASSERT(appResrcMoviePacket, 40);
OFFSET_ASSERT(appResrcMoviePacket, unk0, 0);
OFFSET_ASSERT(appResrcMoviePacket, pDrawCb, 16);
OFFSET_ASSERT(appResrcMoviePacket, unk18, 24);
OFFSET_ASSERT(appResrcMoviePacket, pUpdateCb, 32);

extern "C" {
s64 appDeviceUpdateIfReady(appDeviceObject *a0);
s32 appDevicePackBuffer(appDevicePacket *a0, appDeviceCallWriter *a1);
s32 appSaveDataReadV45(s64 a0, appSaveReadState *a1);
s64 appDeviceExportRecord(appExportRecordWriter *a0, u32 *a1);
extern s64(*appSaveDataReadFuncV45)(void *, u32 *) HIDDEN;
}
