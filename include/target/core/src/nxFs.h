#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct fldBufferHolder_tag
{
    s64 pVtbl; ///< 0x0
    u8 flags; ///< 0x8
    u8 unk9[15]; ///< 0x9
    s64 pBuffer; ///< 0x18
} fldBufferHolder;
SIZE_ASSERT(fldBufferHolder, 32);
OFFSET_ASSERT(fldBufferHolder, pVtbl, 0);
OFFSET_ASSERT(fldBufferHolder, flags, 8);
OFFSET_ASSERT(fldBufferHolder, unk9, 9);
OFFSET_ASSERT(fldBufferHolder, pBuffer, 24);

/// Size 0x20.
typedef struct fldMenuBufferHolder_tag
{
    s64 pVtable; ///< 0x0
    u8 flags; ///< 0x8
    u8 unk9[15]; ///< 0x9
    s64 pBuffer; ///< 0x18
} fldMenuBufferHolder;
SIZE_ASSERT(fldMenuBufferHolder, 32);
OFFSET_ASSERT(fldMenuBufferHolder, pVtable, 0);
OFFSET_ASSERT(fldMenuBufferHolder, flags, 8);
OFFSET_ASSERT(fldMenuBufferHolder, unk9, 9);
OFFSET_ASSERT(fldMenuBufferHolder, pBuffer, 24);

class gameBufferHolder
{
public:
    // layout unknown: no IDB struct
    ~gameBufferHolder();
};

class gameMenuBufferHolder
{
public:
    // layout unknown: no IDB struct
    ~gameMenuBufferHolder();
};

/// Size 0x8.
typedef struct gameRainTextureValue_tag
{
    f32 x; ///< 0x0
    f32 value; ///< 0x4
} gameRainTextureValue;
SIZE_ASSERT(gameRainTextureValue, 8);
OFFSET_ASSERT(gameRainTextureValue, x, 0);
OFFSET_ASSERT(gameRainTextureValue, value, 4);

/// Size 0x68.
class gameRange
{
public:
    u8 m_unk8[80]; ///< 0x8
    s64 m_pBegin; ///< 0x58
    s64 m_pEnd; ///< 0x60

    virtual ~gameRange();
    bool IsEmpty();
};
SIZE_ASSERT(gameRange, 104);
OFFSET_ASSERT(gameRange, m_unk8, 8);
OFFSET_ASSERT(gameRange, m_pBegin, 88);
OFFSET_ASSERT(gameRange, m_pEnd, 96);

/// Size 0x30.
typedef struct gfdHizSurfaceSet_tag
{
    void *pHizFull; ///< 0x0
    s64 pStaging; ///< 0x8
    s64 pHizFine; ///< 0x10
    s64 pHizMid; ///< 0x18
    s64 pHizCoarse; ///< 0x20
    s64 pHizTop; ///< 0x28
} gfdHizSurfaceSet;
SIZE_ASSERT(gfdHizSurfaceSet, 48);
OFFSET_ASSERT(gfdHizSurfaceSet, pHizFull, 0);
OFFSET_ASSERT(gfdHizSurfaceSet, pStaging, 8);
OFFSET_ASSERT(gfdHizSurfaceSet, pHizFine, 16);
OFFSET_ASSERT(gfdHizSurfaceSet, pHizMid, 24);
OFFSET_ASSERT(gfdHizSurfaceSet, pHizCoarse, 32);
OFFSET_ASSERT(gfdHizSurfaceSet, pHizTop, 40);

/// Size 0x8.
class gfdRainTextureResource
{
public:
    virtual ~gfdRainTextureResource();
    virtual bool IsIdle();
};
SIZE_ASSERT(gfdRainTextureResource, 8);

/// Size 0x68.
class gfdRainTextureState
{
public:
    u8 m_unk8[80]; ///< 0x8
    gameRainTextureValue *m_pCurrent; ///< 0x58
    gameRainTextureValue *m_pEnd; ///< 0x60

    virtual ~gfdRainTextureState();
    bool IsIdle();
};
SIZE_ASSERT(gfdRainTextureState, 104);
OFFSET_ASSERT(gfdRainTextureState, m_unk8, 8);
OFFSET_ASSERT(gfdRainTextureState, m_pCurrent, 88);
OFFSET_ASSERT(gfdRainTextureState, m_pEnd, 96);

/// Size 0x68.
typedef struct gfdSaveDataHandle_tag
{
    s64 pOwner; ///< 0x0
    s64 pResource; ///< 0x8
    s32 slot; ///< 0x10
    s32 mode; ///< 0x14
    s32 mountState; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
    s64 bufA; ///< 0x20
    s64 bufB; ///< 0x28
    s64 bufC; ///< 0x30
    s64 bufD; ///< 0x38
    s64 bufE; ///< 0x40
    s64 bufF; ///< 0x48
    s64 bufG; ///< 0x50
    s64 bufH; ///< 0x58
    s32 isMounted; ///< 0x60
    u8 unk60; ///< 0x64
    u8 pad_65[3]; ///< 0x65
} gfdSaveDataHandle;
SIZE_ASSERT(gfdSaveDataHandle, 104);
OFFSET_ASSERT(gfdSaveDataHandle, pOwner, 0);
OFFSET_ASSERT(gfdSaveDataHandle, pResource, 8);
OFFSET_ASSERT(gfdSaveDataHandle, slot, 16);
OFFSET_ASSERT(gfdSaveDataHandle, mode, 20);
OFFSET_ASSERT(gfdSaveDataHandle, mountState, 24);
OFFSET_ASSERT(gfdSaveDataHandle, bufA, 32);
OFFSET_ASSERT(gfdSaveDataHandle, bufB, 40);
OFFSET_ASSERT(gfdSaveDataHandle, bufC, 48);
OFFSET_ASSERT(gfdSaveDataHandle, bufD, 56);
OFFSET_ASSERT(gfdSaveDataHandle, bufE, 64);
OFFSET_ASSERT(gfdSaveDataHandle, bufF, 72);
OFFSET_ASSERT(gfdSaveDataHandle, bufG, 80);
OFFSET_ASSERT(gfdSaveDataHandle, bufH, 88);
OFFSET_ASSERT(gfdSaveDataHandle, isMounted, 96);
OFFSET_ASSERT(gfdSaveDataHandle, unk60, 100);

/// Size 0x30.
typedef struct gfdSaveDataRequestAlt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s64 pEntries; ///< 0x10
    s64 pHandle; ///< 0x18
    s32 flags; ///< 0x20
    s32 count; ///< 0x24
    s64 pIdTriple; ///< 0x28
} gfdSaveDataRequestAlt;
SIZE_ASSERT(gfdSaveDataRequestAlt, 48);
OFFSET_ASSERT(gfdSaveDataRequestAlt, unk0, 0);
OFFSET_ASSERT(gfdSaveDataRequestAlt, unk8, 8);
OFFSET_ASSERT(gfdSaveDataRequestAlt, pEntries, 16);
OFFSET_ASSERT(gfdSaveDataRequestAlt, pHandle, 24);
OFFSET_ASSERT(gfdSaveDataRequestAlt, flags, 32);
OFFSET_ASSERT(gfdSaveDataRequestAlt, count, 36);
OFFSET_ASSERT(gfdSaveDataRequestAlt, pIdTriple, 40);

/// Size 0x38.
typedef struct gfdSaveDataRequest_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s64 pEntries; ///< 0x10
    s64 pHandleList; ///< 0x18
    s32 status; ///< 0x20
    s32 mode; ///< 0x24
    s64 pUserData; ///< 0x28
    s64 pIdTriple; ///< 0x30
} gfdSaveDataRequest;
SIZE_ASSERT(gfdSaveDataRequest, 56);
OFFSET_ASSERT(gfdSaveDataRequest, unk0, 0);
OFFSET_ASSERT(gfdSaveDataRequest, unk8, 8);
OFFSET_ASSERT(gfdSaveDataRequest, pEntries, 16);
OFFSET_ASSERT(gfdSaveDataRequest, pHandleList, 24);
OFFSET_ASSERT(gfdSaveDataRequest, status, 32);
OFFSET_ASSERT(gfdSaveDataRequest, mode, 36);
OFFSET_ASSERT(gfdSaveDataRequest, pUserData, 40);
OFFSET_ASSERT(gfdSaveDataRequest, pIdTriple, 48);

/// Size 0x28.
typedef struct nxFsMountSave_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[4]; ///< 0x8
    s32 openFlags; ///< 0xC
    u8 flags; ///< 0x10
    char pathBuf[15]; ///< 0x11
    s64 pPath; ///< 0x20
} nxFsMountSave;
SIZE_ASSERT(nxFsMountSave, 40);
OFFSET_ASSERT(nxFsMountSave, pVtbl, 0);
OFFSET_ASSERT(nxFsMountSave, unk8, 8);
OFFSET_ASSERT(nxFsMountSave, openFlags, 12);
OFFSET_ASSERT(nxFsMountSave, flags, 16);
OFFSET_ASSERT(nxFsMountSave, pathBuf, 17);
OFFSET_ASSERT(nxFsMountSave, pPath, 32);

extern "C" {
u64 *nxFsSaveDataRequestA(gfdSaveDataHandle *a0, gfdSaveDataRequest *a1);
u64 *nxFsSaveDataRequestB(gfdSaveDataHandle *a0, gfdSaveDataRequestAlt *a1);
void gfdDeviceSaveVectorGrow(gfdHizSurfaceSet *a0);
void nxFsSaveDataAbort(void);
s32 nxFsMountSaveData(gfdSaveDataHandle *a0, nxFsMountSave *a1);
void nxFsJoinSavePath(u8 *a1, u8 *a2, s64 a3);
extern u32 NXFS_SAVE_ORDER_TABLE[8] HIDDEN;
extern void(*gfdRainTextureResourceVtable[3])(void) HIDDEN;
extern s64(*gfdRainTextureStreamVtable[2])(void *) HIDDEN;
extern s64(*gameMenuBufferVtable[2])(void *) HIDDEN;
}
