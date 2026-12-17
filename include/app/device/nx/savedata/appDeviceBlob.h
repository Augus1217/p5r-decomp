#pragma once

#include "types.h"
#include "forward.h"

struct appBlobCallback_tag
{
    u8 unk0[32];
    s64 pNext;
};
SIZE_ASSERT(appBlobCallback_tag, 40);
OFFSET_ASSERT(appBlobCallback_tag, unk0, 0);
OFFSET_ASSERT(appBlobCallback_tag, pNext, 32);

struct appDeviceBlob
{
    virtual ~appDeviceBlob();
    virtual bool MatchId(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual s64 Load(appBlobBuf_tag*a0);
    virtual s64 Visit();
    virtual s64 Pack();
    virtual s64 Unpack();
    appDeviceBlob(long a0);
};
SIZE_ASSERT(appDeviceBlob, 8);

struct appDeviceBlob_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*MatchId)(s64, u64);
    s64(*GetSize)(void);
    s64(*Load)(appSaveBuffer_tag *);
    s64(*Visit)(void);
    s64(*vf6)(void);
    s64(*Pack)(void);
    s64(*Unpack)(void);
    s64(*ObjectReset)(void);
};
SIZE_ASSERT(appDeviceBlob_vtbl, 80);
OFFSET_ASSERT(appDeviceBlob_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceBlob_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceBlob_vtbl, MatchId, 16);
OFFSET_ASSERT(appDeviceBlob_vtbl, GetSize, 24);
OFFSET_ASSERT(appDeviceBlob_vtbl, Load, 32);
OFFSET_ASSERT(appDeviceBlob_vtbl, Visit, 40);
OFFSET_ASSERT(appDeviceBlob_vtbl, vf6, 48);
OFFSET_ASSERT(appDeviceBlob_vtbl, Pack, 56);
OFFSET_ASSERT(appDeviceBlob_vtbl, Unpack, 64);
OFFSET_ASSERT(appDeviceBlob_vtbl, ObjectReset, 72);

struct appSaveArchiveBlock_tag
{
    u8 unk0[24];
    s64 pGetCount;
    s64 pGetItem;
};
SIZE_ASSERT(appSaveArchiveBlock_tag, 40);
OFFSET_ASSERT(appSaveArchiveBlock_tag, unk0, 0);
OFFSET_ASSERT(appSaveArchiveBlock_tag, pGetCount, 24);
OFFSET_ASSERT(appSaveArchiveBlock_tag, pGetItem, 32);

struct appSaveArchiveSystem_tag
{
    appSaveArchiveBlock_tag *pBlock;
};
SIZE_ASSERT(appSaveArchiveSystem_tag, 8);
OFFSET_ASSERT(appSaveArchiveSystem_tag, pBlock, 0);

struct appSerialNodeRef_tag
{
    appResrcMoviePacket_tag *pPacket;
};
SIZE_ASSERT(appSerialNodeRef_tag, 8);
OFFSET_ASSERT(appSerialNodeRef_tag, pPacket, 0);

extern "C" {
s64 appDeviceCheckMagic(s64 a1, s64 a1_, s64 a3);
s64 appSerialListGetSize(appSaveArchiveSystem_tag *a0);
s64 appSerialNodeCommitIfReady(appSerialNodeRef_tag *a0);
s64 appSerialListWrite(appDeviceBlob *a0, appBlobCallback_tag *a1);
}
