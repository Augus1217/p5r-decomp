#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceCallWriter_tag
{
    u8 unk0[32];
    s64 pWriter;
};
SIZE_ASSERT(appDeviceCallWriter_tag, 40);
OFFSET_ASSERT(appDeviceCallWriter_tag, unk0, 0);
OFFSET_ASSERT(appDeviceCallWriter_tag, pWriter, 32);

struct appDeviceItemList_tag
{
    appDeviceItemRecord_tag *pRecords;
};
SIZE_ASSERT(appDeviceItemList_tag, 8);
OFFSET_ASSERT(appDeviceItemList_tag, pRecords, 0);

struct appDeviceItemRecord_tag
{
    u8 unk0[24];
    s64 pNext;
    s64 pItem;
};
SIZE_ASSERT(appDeviceItemRecord_tag, 40);
OFFSET_ASSERT(appDeviceItemRecord_tag, unk0, 0);
OFFSET_ASSERT(appDeviceItemRecord_tag, pNext, 24);
OFFSET_ASSERT(appDeviceItemRecord_tag, pItem, 32);

struct appDeviceObject_tag
{
    appResrcMoviePacket_tag *pPacket;
};
SIZE_ASSERT(appDeviceObject_tag, 8);
OFFSET_ASSERT(appDeviceObject_tag, pPacket, 0);

struct appDevicePacket_fields
{
    appDeviceItemList_tag *m_pItemList;
    s64 m_pData;
    s64 m_pMeta;
    u8 m_unk20[1];
    u8 m_Ready;
    u8 m_unk22[2];
    s32 m_State;
};
SIZE_ASSERT(appDevicePacket_fields, 32);
OFFSET_ASSERT(appDevicePacket_fields, m_pItemList, 0);
OFFSET_ASSERT(appDevicePacket_fields, m_pData, 8);
OFFSET_ASSERT(appDevicePacket_fields, m_pMeta, 16);
OFFSET_ASSERT(appDevicePacket_fields, m_unk20, 24);
OFFSET_ASSERT(appDevicePacket_fields, m_Ready, 25);
OFFSET_ASSERT(appDevicePacket_fields, m_unk22, 26);
OFFSET_ASSERT(appDevicePacket_fields, m_State, 28);

struct appDevicePacket
{
    appDevicePacket_fields fields;
    virtual ~appDevicePacket();
    virtual bool IsMatch(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual s64 Read(appBlobBuf_tag*a0);
    virtual s64 Dispatch();
    virtual s64 Seal();
    virtual s64 Unseal();
    appDevicePacket(long a0);
};
SIZE_ASSERT(appDevicePacket, 40);
OFFSET_ASSERT(appDevicePacket, fields, 8);

struct appDevicePacket_vtbl
{
    void(*SaveDataNop)(void);
    s64(*dtor_del)(void);
    bool(*IsMatch)(s64, u64);
    s64(*GetSize)(void);
    s64(*Read)(appBlobBuf_tag *);
    s64(*Dispatch)(void);
    void *vf6;
    s64(*Seal)(void);
    s64(*Unseal)(void);
    s64(*ObjectReset)(void);
};
SIZE_ASSERT(appDevicePacket_vtbl, 80);
OFFSET_ASSERT(appDevicePacket_vtbl, SaveDataNop, 0);
OFFSET_ASSERT(appDevicePacket_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDevicePacket_vtbl, IsMatch, 16);
OFFSET_ASSERT(appDevicePacket_vtbl, GetSize, 24);
OFFSET_ASSERT(appDevicePacket_vtbl, Read, 32);
OFFSET_ASSERT(appDevicePacket_vtbl, Dispatch, 40);
OFFSET_ASSERT(appDevicePacket_vtbl, vf6, 48);
OFFSET_ASSERT(appDevicePacket_vtbl, Seal, 56);
OFFSET_ASSERT(appDevicePacket_vtbl, Unseal, 64);
OFFSET_ASSERT(appDevicePacket_vtbl, ObjectReset, 72);

struct appExportRecordWriter_tag
{
    u8 unk0[8];
    s64 pStore;
};
SIZE_ASSERT(appExportRecordWriter_tag, 16);
OFFSET_ASSERT(appExportRecordWriter_tag, unk0, 0);
OFFSET_ASSERT(appExportRecordWriter_tag, pStore, 8);

struct appResrcMoviePacket_tag
{
    u8 unk0[16];
    s64 pDrawCb;
    u8 unk18[8];
    s64 pUpdateCb;
};
SIZE_ASSERT(appResrcMoviePacket_tag, 40);
OFFSET_ASSERT(appResrcMoviePacket_tag, unk0, 0);
OFFSET_ASSERT(appResrcMoviePacket_tag, pDrawCb, 16);
OFFSET_ASSERT(appResrcMoviePacket_tag, unk18, 24);
OFFSET_ASSERT(appResrcMoviePacket_tag, pUpdateCb, 32);

extern "C" {
s64 appDeviceUpdateIfReady(appDeviceObject_tag *a0);
s64 appDevicePackBuffer(appDevicePacket *a0, appDeviceCallWriter_tag *a1);
s64 appSaveDataReadV45(s64 a0, appSaveReadState_tag *a1);
s64 appDeviceExportRecord(appExportRecordWriter_tag *a0, u32 *a1);
}
