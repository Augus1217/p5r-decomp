#pragma once

#include "types.h"
#include "forward.h"

struct fldBufferHolder_tag
{
    s64 pVtbl;
    u8 flags;
    u8 unk9[15];
    s64 pBuffer;
};
SIZE_ASSERT(fldBufferHolder_tag, 32);
OFFSET_ASSERT(fldBufferHolder_tag, pVtbl, 0);
OFFSET_ASSERT(fldBufferHolder_tag, flags, 8);
OFFSET_ASSERT(fldBufferHolder_tag, unk9, 9);
OFFSET_ASSERT(fldBufferHolder_tag, pBuffer, 24);

struct fldMenuBufferHolder_tag
{
    s64 pVtable;
    u8 flags;
    u8 unk9[15];
    s64 pBuffer;
};
SIZE_ASSERT(fldMenuBufferHolder_tag, 32);
OFFSET_ASSERT(fldMenuBufferHolder_tag, pVtable, 0);
OFFSET_ASSERT(fldMenuBufferHolder_tag, flags, 8);
OFFSET_ASSERT(fldMenuBufferHolder_tag, unk9, 9);
OFFSET_ASSERT(fldMenuBufferHolder_tag, pBuffer, 24);

struct gameBufferHolder
{
    // layout unknown: no IDB struct
    ~gameBufferHolder();
};

struct gameMenuBufferHolder
{
    // layout unknown: no IDB struct
    ~gameMenuBufferHolder();
};

struct gameRange_fields
{
    u8 m_unk8[80];
    s64 m_pBegin;
    s64 m_pEnd;
};
SIZE_ASSERT(gameRange_fields, 96);
OFFSET_ASSERT(gameRange_fields, m_unk8, 0);
OFFSET_ASSERT(gameRange_fields, m_pBegin, 80);
OFFSET_ASSERT(gameRange_fields, m_pEnd, 88);

struct gameRange
{
    gameRange_fields fields;
    bool IsEmpty();
    virtual ~gameRange();
};
SIZE_ASSERT(gameRange, 104);
OFFSET_ASSERT(gameRange, fields, 8);

struct gameRange_vtbl
{
    void *dtor;
    void *dtor_del;
    bool(*IsEmpty)(void);
};
SIZE_ASSERT(gameRange_vtbl, 24);
OFFSET_ASSERT(gameRange_vtbl, dtor, 0);
OFFSET_ASSERT(gameRange_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameRange_vtbl, IsEmpty, 16);

struct gfdHizSurfaceSet_tag
{
    u8 unk0[8];
    s64 pStaging;
    s64 pHizFine;
    s64 pHizMid;
    s64 pHizCoarse;
    s64 pHizTop;
};
SIZE_ASSERT(gfdHizSurfaceSet_tag, 48);
OFFSET_ASSERT(gfdHizSurfaceSet_tag, unk0, 0);
OFFSET_ASSERT(gfdHizSurfaceSet_tag, pStaging, 8);
OFFSET_ASSERT(gfdHizSurfaceSet_tag, pHizFine, 16);
OFFSET_ASSERT(gfdHizSurfaceSet_tag, pHizMid, 24);
OFFSET_ASSERT(gfdHizSurfaceSet_tag, pHizCoarse, 32);
OFFSET_ASSERT(gfdHizSurfaceSet_tag, pHizTop, 40);

struct gfdRainTextureResource
{
    virtual ~gfdRainTextureResource();
    bool IsIdle();
};
SIZE_ASSERT(gfdRainTextureResource, 8);

struct gfdRainTextureResource_vtbl
{
    void *dtor;
    void *dtor_del;
    bool(*IsIdle)(void);
};
SIZE_ASSERT(gfdRainTextureResource_vtbl, 24);
OFFSET_ASSERT(gfdRainTextureResource_vtbl, dtor, 0);
OFFSET_ASSERT(gfdRainTextureResource_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfdRainTextureResource_vtbl, IsIdle, 16);

struct gfdRainTextureState_fields
{
    u8 m_unk8[80];
    gameRainTextureValue_tag *m_pCurrent;
    s64 m_pEnd;
};
SIZE_ASSERT(gfdRainTextureState_fields, 96);
OFFSET_ASSERT(gfdRainTextureState_fields, m_unk8, 0);
OFFSET_ASSERT(gfdRainTextureState_fields, m_pCurrent, 80);
OFFSET_ASSERT(gfdRainTextureState_fields, m_pEnd, 88);

struct gfdRainTextureState
{
    gfdRainTextureState_fields fields;
    bool IsIdle();
    virtual ~gfdRainTextureState();
};
SIZE_ASSERT(gfdRainTextureState, 104);
OFFSET_ASSERT(gfdRainTextureState, fields, 8);

struct gfdRainTextureState_vtbl
{
    void *vf0;
    void *vf1;
    bool(*IsIdle)(void);
};
SIZE_ASSERT(gfdRainTextureState_vtbl, 24);
OFFSET_ASSERT(gfdRainTextureState_vtbl, vf0, 0);
OFFSET_ASSERT(gfdRainTextureState_vtbl, vf1, 8);
OFFSET_ASSERT(gfdRainTextureState_vtbl, IsIdle, 16);

struct gfdSaveDataHandle_tag
{
    s64 pOwner;
    s64 pResource;
    s32 slot;
    s32 mode;
    s32 mountState;
    u8 pad_1c[4];
    s64 bufA;
    s64 bufB;
    s64 bufC;
    s64 bufD;
    s64 bufE;
    s64 bufF;
    s64 bufG;
    s64 bufH;
    s32 isMounted;
    u8 unk60;
    u8 pad_65[3];
};
SIZE_ASSERT(gfdSaveDataHandle_tag, 104);
OFFSET_ASSERT(gfdSaveDataHandle_tag, pOwner, 0);
OFFSET_ASSERT(gfdSaveDataHandle_tag, pResource, 8);
OFFSET_ASSERT(gfdSaveDataHandle_tag, slot, 16);
OFFSET_ASSERT(gfdSaveDataHandle_tag, mode, 20);
OFFSET_ASSERT(gfdSaveDataHandle_tag, mountState, 24);
OFFSET_ASSERT(gfdSaveDataHandle_tag, bufA, 32);
OFFSET_ASSERT(gfdSaveDataHandle_tag, bufB, 40);
OFFSET_ASSERT(gfdSaveDataHandle_tag, bufC, 48);
OFFSET_ASSERT(gfdSaveDataHandle_tag, bufD, 56);
OFFSET_ASSERT(gfdSaveDataHandle_tag, bufE, 64);
OFFSET_ASSERT(gfdSaveDataHandle_tag, bufF, 72);
OFFSET_ASSERT(gfdSaveDataHandle_tag, bufG, 80);
OFFSET_ASSERT(gfdSaveDataHandle_tag, bufH, 88);
OFFSET_ASSERT(gfdSaveDataHandle_tag, isMounted, 96);
OFFSET_ASSERT(gfdSaveDataHandle_tag, unk60, 100);

struct gfdSaveDataRequestAlt_tag
{
    u8 unk0[8];
    s64 unk8;
    s64 pEntries;
    s64 pHandle;
    s32 flags;
    s32 count;
    s64 pIdTriple;
};
SIZE_ASSERT(gfdSaveDataRequestAlt_tag, 48);
OFFSET_ASSERT(gfdSaveDataRequestAlt_tag, unk0, 0);
OFFSET_ASSERT(gfdSaveDataRequestAlt_tag, unk8, 8);
OFFSET_ASSERT(gfdSaveDataRequestAlt_tag, pEntries, 16);
OFFSET_ASSERT(gfdSaveDataRequestAlt_tag, pHandle, 24);
OFFSET_ASSERT(gfdSaveDataRequestAlt_tag, flags, 32);
OFFSET_ASSERT(gfdSaveDataRequestAlt_tag, count, 36);
OFFSET_ASSERT(gfdSaveDataRequestAlt_tag, pIdTriple, 40);

struct gfdSaveDataRequest_tag
{
    u8 unk0[8];
    s64 unk8;
    s64 pEntries;
    s64 pHandleList;
    s32 status;
    s32 mode;
    s64 pUserData;
    s64 pIdTriple;
};
SIZE_ASSERT(gfdSaveDataRequest_tag, 56);
OFFSET_ASSERT(gfdSaveDataRequest_tag, unk0, 0);
OFFSET_ASSERT(gfdSaveDataRequest_tag, unk8, 8);
OFFSET_ASSERT(gfdSaveDataRequest_tag, pEntries, 16);
OFFSET_ASSERT(gfdSaveDataRequest_tag, pHandleList, 24);
OFFSET_ASSERT(gfdSaveDataRequest_tag, status, 32);
OFFSET_ASSERT(gfdSaveDataRequest_tag, mode, 36);
OFFSET_ASSERT(gfdSaveDataRequest_tag, pUserData, 40);
OFFSET_ASSERT(gfdSaveDataRequest_tag, pIdTriple, 48);

struct nxFsMountSave_tag
{
    u8 unk0[16];
    u8 flags;
    u8 unk11[15];
    s64 pPath;
};
SIZE_ASSERT(nxFsMountSave_tag, 40);
OFFSET_ASSERT(nxFsMountSave_tag, unk0, 0);
OFFSET_ASSERT(nxFsMountSave_tag, flags, 16);
OFFSET_ASSERT(nxFsMountSave_tag, unk11, 17);
OFFSET_ASSERT(nxFsMountSave_tag, pPath, 32);

extern "C" {
u64 *nxFsSaveDataRequestA(gfdSaveDataHandle_tag *a0, gfdSaveDataRequest_tag *a1);
u64 *nxFsSaveDataRequestB(gfdSaveDataHandle_tag *a0, gfdSaveDataRequestAlt_tag *a1);
void gfdDeviceSaveVectorGrow(gfdHizSurfaceSet_tag *a0);
s64 nxFsSaveDataRequestDestroy(s64 a1);
s64 nxFsMountSaveData(gfdSaveDataHandle_tag *a0, nxFsMountSave_tag *a1);
void nxFsJoinSavePath(u8 *a1, u8 *a1_, s64 a3);
}
