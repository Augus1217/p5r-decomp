#pragma once

#include "types.h"
#include "forward.h"

struct appPreviewRequestEntry_tag
{
    u8 kind[4];
    s32 slotId;
};
SIZE_ASSERT(appPreviewRequestEntry_tag, 8);
OFFSET_ASSERT(appPreviewRequestEntry_tag, kind, 0);
OFFSET_ASSERT(appPreviewRequestEntry_tag, slotId, 4);

struct appTaskOwnerHeap_tag
{
    fldTaskOwnerHeapNode_tag *pNode;
};
SIZE_ASSERT(appTaskOwnerHeap_tag, 8);
OFFSET_ASSERT(appTaskOwnerHeap_tag, pNode, 0);

struct appTaskOwner_tag
{
    s64 pSubButtonTable;
    appTaskOwnerHeap_tag *unk8;
    u8 unk10[32];
    s64 zeroHandle;
    s64 zeroSerial;
    u8 unk40[8];
    fldTaskOwnerEntryFirst_tag *pEntryFirst;
    s64 firstHandle;
    s64 firstSerial;
    u8 unk60[8];
    fldTaskOwnerEntrySecond_tag *pEntrySecond;
    s64 secondHandle;
    s64 secondSerial;
    u8 unk80[8];
    fldTaskOwnerEntryThird_tag *pEntryThird;
    s64 thirdHandle;
    s64 thirdSerial;
    u8 unka0[8];
    fldTaskOwnerEntryFourth_tag *pEntryFourth;
};
SIZE_ASSERT(appTaskOwner_tag, 176);
OFFSET_ASSERT(appTaskOwner_tag, pSubButtonTable, 0);
OFFSET_ASSERT(appTaskOwner_tag, unk8, 8);
OFFSET_ASSERT(appTaskOwner_tag, unk10, 16);
OFFSET_ASSERT(appTaskOwner_tag, zeroHandle, 48);
OFFSET_ASSERT(appTaskOwner_tag, zeroSerial, 56);
OFFSET_ASSERT(appTaskOwner_tag, unk40, 64);
OFFSET_ASSERT(appTaskOwner_tag, pEntryFirst, 72);
OFFSET_ASSERT(appTaskOwner_tag, firstHandle, 80);
OFFSET_ASSERT(appTaskOwner_tag, firstSerial, 88);
OFFSET_ASSERT(appTaskOwner_tag, unk60, 96);
OFFSET_ASSERT(appTaskOwner_tag, pEntrySecond, 104);
OFFSET_ASSERT(appTaskOwner_tag, secondHandle, 112);
OFFSET_ASSERT(appTaskOwner_tag, secondSerial, 120);
OFFSET_ASSERT(appTaskOwner_tag, unk80, 128);
OFFSET_ASSERT(appTaskOwner_tag, pEntryThird, 136);
OFFSET_ASSERT(appTaskOwner_tag, thirdHandle, 144);
OFFSET_ASSERT(appTaskOwner_tag, thirdSerial, 152);
OFFSET_ASSERT(appTaskOwner_tag, unka0, 160);
OFFSET_ASSERT(appTaskOwner_tag, pEntryFourth, 168);

struct fldIconTextureSetEnd_tag
{
    u8 unk0[272];
    u8 done;
    u8 unk111[7];
};
SIZE_ASSERT(fldIconTextureSetEnd_tag, 280);
OFFSET_ASSERT(fldIconTextureSetEnd_tag, unk0, 0);
OFFSET_ASSERT(fldIconTextureSetEnd_tag, done, 272);
OFFSET_ASSERT(fldIconTextureSetEnd_tag, unk111, 273);

struct fldTaskOwnerEntryFirstNode_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldTaskOwnerEntryFirstNode_tag, 32);
OFFSET_ASSERT(fldTaskOwnerEntryFirstNode_tag, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerEntryFirstNode_tag, unk18, 24);

struct fldTaskOwnerEntryFirst_tag
{
    fldTaskOwnerEntryFirstNode_tag *unk0;
};
SIZE_ASSERT(fldTaskOwnerEntryFirst_tag, 8);
OFFSET_ASSERT(fldTaskOwnerEntryFirst_tag, unk0, 0);

struct fldTaskOwnerEntryFourthNode_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldTaskOwnerEntryFourthNode_tag, 32);
OFFSET_ASSERT(fldTaskOwnerEntryFourthNode_tag, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerEntryFourthNode_tag, unk18, 24);

struct fldTaskOwnerEntryFourth_tag
{
    fldTaskOwnerEntryFourthNode_tag *unk0;
};
SIZE_ASSERT(fldTaskOwnerEntryFourth_tag, 8);
OFFSET_ASSERT(fldTaskOwnerEntryFourth_tag, unk0, 0);

struct fldTaskOwnerEntrySecondNode_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldTaskOwnerEntrySecondNode_tag, 32);
OFFSET_ASSERT(fldTaskOwnerEntrySecondNode_tag, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerEntrySecondNode_tag, unk18, 24);

struct fldTaskOwnerEntrySecond_tag
{
    fldTaskOwnerEntrySecondNode_tag *unk0;
};
SIZE_ASSERT(fldTaskOwnerEntrySecond_tag, 8);
OFFSET_ASSERT(fldTaskOwnerEntrySecond_tag, unk0, 0);

struct fldTaskOwnerEntryThirdNode_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldTaskOwnerEntryThirdNode_tag, 32);
OFFSET_ASSERT(fldTaskOwnerEntryThirdNode_tag, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerEntryThirdNode_tag, unk18, 24);

struct fldTaskOwnerEntryThird_tag
{
    fldTaskOwnerEntryThirdNode_tag *unk0;
};
SIZE_ASSERT(fldTaskOwnerEntryThird_tag, 8);
OFFSET_ASSERT(fldTaskOwnerEntryThird_tag, unk0, 0);

struct fldTaskOwnerHeapNode_tag
{
    u8 unk0[24];
    s64 pOwner;
};
SIZE_ASSERT(fldTaskOwnerHeapNode_tag, 32);
OFFSET_ASSERT(fldTaskOwnerHeapNode_tag, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerHeapNode_tag, pOwner, 24);

struct gameAllocatorAuxBlock_tag
{
    u8 unk0[16];
    s64 size;
    s64 pBuf;
};
SIZE_ASSERT(gameAllocatorAuxBlock_tag, 32);
OFFSET_ASSERT(gameAllocatorAuxBlock_tag, unk0, 0);
OFFSET_ASSERT(gameAllocatorAuxBlock_tag, size, 16);
OFFSET_ASSERT(gameAllocatorAuxBlock_tag, pBuf, 24);

struct gameAllocatorAux_tag
{
    gameAllocatorAuxBlock_tag *pVtbl;
};
SIZE_ASSERT(gameAllocatorAux_tag, 8);
OFFSET_ASSERT(gameAllocatorAux_tag, pVtbl, 0);

struct gameAllocatorBlock_tag
{
    u8 unk0[16];
    s64 size;
    s64 pBuf;
};
SIZE_ASSERT(gameAllocatorBlock_tag, 32);
OFFSET_ASSERT(gameAllocatorBlock_tag, unk0, 0);
OFFSET_ASSERT(gameAllocatorBlock_tag, size, 16);
OFFSET_ASSERT(gameAllocatorBlock_tag, pBuf, 24);

struct gameAllocator_tag
{
    gameAllocatorBlock_tag *pVtbl;
};
SIZE_ASSERT(gameAllocator_tag, 8);
OFFSET_ASSERT(gameAllocator_tag, pVtbl, 0);

struct gameIconTextureSetCtx_tag
{
    u8 unk0[112];
    s64 pEntries;
    s64 refCount;
};
SIZE_ASSERT(gameIconTextureSetCtx_tag, 128);
OFFSET_ASSERT(gameIconTextureSetCtx_tag, unk0, 0);
OFFSET_ASSERT(gameIconTextureSetCtx_tag, pEntries, 112);
OFFSET_ASSERT(gameIconTextureSetCtx_tag, refCount, 120);

struct gamePreviewCtx_tag
{
    u8 unk0[32];
    s64 pEntryBegin;
    s64 pEntryEnd;
    s64 sliceNext;
    appPreviewRequestEntry_tag *pEntryCur;
    u8 unk40[16];
    s64 pIndexTable;
    s64 unk58;
    u8 unk60[16];
    s64 pEntries;
    s64 entryNum;
    u8 unk80[8];
    gameAllocator_tag *pAllocator;
    s64 pSlots;
    s64 slotNum;
    u8 unka0[8];
    gameAllocatorAux_tag *pAllocatorAux;
    s64 entryIndex;
    s64 entryMax;
};
SIZE_ASSERT(gamePreviewCtx_tag, 192);
OFFSET_ASSERT(gamePreviewCtx_tag, unk0, 0);
OFFSET_ASSERT(gamePreviewCtx_tag, pEntryBegin, 32);
OFFSET_ASSERT(gamePreviewCtx_tag, pEntryEnd, 40);
OFFSET_ASSERT(gamePreviewCtx_tag, sliceNext, 48);
OFFSET_ASSERT(gamePreviewCtx_tag, pEntryCur, 56);
OFFSET_ASSERT(gamePreviewCtx_tag, unk40, 64);
OFFSET_ASSERT(gamePreviewCtx_tag, pIndexTable, 80);
OFFSET_ASSERT(gamePreviewCtx_tag, unk58, 88);
OFFSET_ASSERT(gamePreviewCtx_tag, unk60, 96);
OFFSET_ASSERT(gamePreviewCtx_tag, pEntries, 112);
OFFSET_ASSERT(gamePreviewCtx_tag, entryNum, 120);
OFFSET_ASSERT(gamePreviewCtx_tag, unk80, 128);
OFFSET_ASSERT(gamePreviewCtx_tag, pAllocator, 136);
OFFSET_ASSERT(gamePreviewCtx_tag, pSlots, 144);
OFFSET_ASSERT(gamePreviewCtx_tag, slotNum, 152);
OFFSET_ASSERT(gamePreviewCtx_tag, unka0, 160);
OFFSET_ASSERT(gamePreviewCtx_tag, pAllocatorAux, 168);
OFFSET_ASSERT(gamePreviewCtx_tag, entryIndex, 176);
OFFSET_ASSERT(gamePreviewCtx_tag, entryMax, 184);

#ifdef __cplusplus
struct gameSubButtonTask
{
    // layout unknown: no IDB struct
    ~gameSubButtonTask();
};
#else
#endif

struct gameTaskOwner_fields
{
    appTaskOwnerHeap_tag *m_pHeap;
    u8 m_unk10[32];
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40[8];
    fldTaskOwnerEntryFirst_tag *m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    u8 m_unk60[8];
    fldTaskOwnerEntrySecond_tag *m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    u8 m_unk80[8];
    fldTaskOwnerEntryThird_tag *m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    u8 m_unka0[8];
    fldTaskOwnerEntryFourth_tag *m_unka8;
};
SIZE_ASSERT(gameTaskOwner_fields, 168);
OFFSET_ASSERT(gameTaskOwner_fields, m_pHeap, 0);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk10, 8);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk30, 40);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk38, 48);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk40, 56);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk48, 64);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk50, 72);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk58, 80);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk60, 88);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk68, 96);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk70, 104);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk78, 112);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk80, 120);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk88, 128);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk90, 136);
OFFSET_ASSERT(gameTaskOwner_fields, m_unk98, 144);
OFFSET_ASSERT(gameTaskOwner_fields, m_unka0, 152);
OFFSET_ASSERT(gameTaskOwner_fields, m_unka8, 160);

#ifdef __cplusplus
struct gameTaskOwner
{
    gameTaskOwner_fields fields;
    virtual gfdTask_tag *Destroy();
};
#else
struct gameTaskOwner
{
    gameTaskOwner_vtbl *__vftable;
    gameTaskOwner_fields fields;
};
#endif
SIZE_ASSERT(gameTaskOwner, 176);
OFFSET_ASSERT(gameTaskOwner, fields, 8);

struct gameTaskOwner_vtbl
{
    gfdTask_tag *(*dtor)(void);
    gfdTask_tag *(*Destroy)(void);
};
SIZE_ASSERT(gameTaskOwner_vtbl, 16);
OFFSET_ASSERT(gameTaskOwner_vtbl, dtor, 0);
OFFSET_ASSERT(gameTaskOwner_vtbl, Destroy, 8);

struct gfdCollectCtx_tag
{
    u8 unk0[112];
    s64 pTarget;
};
SIZE_ASSERT(gfdCollectCtx_tag, 120);
OFFSET_ASSERT(gfdCollectCtx_tag, unk0, 0);
OFFSET_ASSERT(gfdCollectCtx_tag, pTarget, 112);

struct itfPreviewRequest_tag
{
    s32 state;
    u8 unk4[4];
};
SIZE_ASSERT(itfPreviewRequest_tag, 8);
OFFSET_ASSERT(itfPreviewRequest_tag, state, 0);
OFFSET_ASSERT(itfPreviewRequest_tag, unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
void fldIconTextureSetRequestEnd(fldIconTextureSetEnd_tag *a0);
s64 gameIconPreviewCtxFlushIfValid(s64 a1, s64 a1_);
s64 gameIconTextureSetReleaseUnused(gameIconTextureSetCtx_tag *a0);
s64 gameIconPreviewCtxFlushQueue(void *a1);
void itfPreviewDraw(gamePreviewCtx_tag *a0, s32 *a1);
void gfdRenderSlotPreview(gamePreviewCtx_tag *a0, itfPreviewRequest_tag *a1);
s64 itfGetKeyName(s64 a0);
void gfdCollectModelSlots(gfdCollectCtx_tag *a0, s64 *a1, s32 mode, s32 row);
s64 gameIconTextureContextInit(void);
s64 gfdKeyHelpSlotsInit(void);
s64 subButtonInfoLoadTaskGet(void);
void subButtonInfoCreate(void);
s64 subButtonInfoDestroy(void);
void subButtonInfoLoadUpdate(sprMainSpriteSet_tag *a0, long double a1);
s64 subButtonInfoParse(sprMainSpriteSet_tag *a0);
#ifdef __cplusplus
}
#endif
