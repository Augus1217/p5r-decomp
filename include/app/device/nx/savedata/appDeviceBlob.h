#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct appBlobCallback_tag
{
    s64 pVtbl; ///< 0x0
    s64 pCallback; ///< 0x8
    s64 pArg; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pNext; ///< 0x20
} appBlobCallback;
SIZE_ASSERT(appBlobCallback, 40);
OFFSET_ASSERT(appBlobCallback, pVtbl, 0);
OFFSET_ASSERT(appBlobCallback, pCallback, 8);
OFFSET_ASSERT(appBlobCallback, pArg, 16);
OFFSET_ASSERT(appBlobCallback, unk18, 24);
OFFSET_ASSERT(appBlobCallback, pNext, 32);

/// Size 0x8.
class appDeviceBlob
{
public:
    virtual ~appDeviceBlob();
    virtual bool MatchId(s64 a0, u64 a1);
    virtual s64 GetSize();
    virtual s32 Load(appBlobBuf *a0);
    virtual s64 Visit();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s32 Pack();
    virtual s64 Unpack();
    virtual s64 ObjectReset();
    appDeviceBlob(s64 a0);
};
SIZE_ASSERT(appDeviceBlob, 8);

/// Size 0x28.
typedef struct appSaveArchiveBlock_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pGetCount; ///< 0x18
    s64 pGetItem; ///< 0x20
} appSaveArchiveBlock;
SIZE_ASSERT(appSaveArchiveBlock, 40);
OFFSET_ASSERT(appSaveArchiveBlock, unk0, 0);
OFFSET_ASSERT(appSaveArchiveBlock, pGetCount, 24);
OFFSET_ASSERT(appSaveArchiveBlock, pGetItem, 32);

/// Size 0x8.
typedef struct appSaveArchiveSystem_tag
{
    appSaveArchiveBlock *pBlock; ///< 0x0
} appSaveArchiveSystem;
SIZE_ASSERT(appSaveArchiveSystem, 8);
OFFSET_ASSERT(appSaveArchiveSystem, pBlock, 0);

/// Size 0x8.
typedef struct appSerialNodeRef_tag
{
    appResrcMoviePacket *pPacket; ///< 0x0
} appSerialNodeRef;
SIZE_ASSERT(appSerialNodeRef, 8);
OFFSET_ASSERT(appSerialNodeRef, pPacket, 0);

extern "C" {
s32 appDeviceCheckMagic(s64 a1, s64 a2, s64 a3);
s64 appSerialListGetSize(appSaveArchiveSystem *a0);
s64 appSerialNodeCommitIfReady(appSerialNodeRef *a0);
s32 appSerialListWrite(appDeviceBlob *a0, appBlobCallback *a1);
extern s64(*appBlobVisitFn)(void *) HIDDEN;
}
