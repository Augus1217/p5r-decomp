#pragma once

#include "types.h"
#include "forward.h"

struct appKeyboardButtonHeap_tag
{
    fldKeyboardButtonEntry_tag *pEntry;
};
SIZE_ASSERT(appKeyboardButtonHeap_tag, 8);
OFFSET_ASSERT(appKeyboardButtonHeap_tag, pEntry, 0);

struct appKeyboardHeap_tag
{
    fldKeyboardHeapEntry_tag *pEntry;
};
SIZE_ASSERT(appKeyboardHeap_tag, 8);
OFFSET_ASSERT(appKeyboardHeap_tag, pEntry, 0);

struct appKeyboardIndexHeap_tag
{
    fldKeyboardIndexEntry_tag *pEntry;
};
SIZE_ASSERT(appKeyboardIndexHeap_tag, 8);
OFFSET_ASSERT(appKeyboardIndexHeap_tag, pEntry, 0);

struct appKeyboardRawHeap_tag
{
    fldKeyboardRawEntry_tag *pEntry;
};
SIZE_ASSERT(appKeyboardRawHeap_tag, 8);
OFFSET_ASSERT(appKeyboardRawHeap_tag, pEntry, 0);

struct appKeyboardRecordHeap_tag
{
    fldKeyboardRecordEntry_tag *pEntry;
};
SIZE_ASSERT(appKeyboardRecordHeap_tag, 8);
OFFSET_ASSERT(appKeyboardRecordHeap_tag, pEntry, 0);

struct appKeyboardStateHeap_tag
{
    fldKeyboardStateEntry_tag *pEntry;
};
SIZE_ASSERT(appKeyboardStateHeap_tag, 8);
OFFSET_ASSERT(appKeyboardStateHeap_tag, pEntry, 0);

struct appKeyboard_tag
{
    s64 pVtable;
    appKeyboardHeap_tag *pHeap;
    s64 pTask;
    s64 pWork;
    s64 pBufBegin;
    s64 pBufEnd;
    s64 count;
    s64 pBufCur;
    s64 pBufLimit;
    appKeyboardRawHeap_tag *pRawHeap;
    s64 pIndexBuf;
    s64 indexCount;
    u8 unk60[8];
    appKeyboardIndexHeap_tag *pIndexHeap;
    s64 pRecordBuf;
    s64 recordCount;
    u8 unk80[8];
    appKeyboardRecordHeap_tag *pRecordHeap;
    s64 pStateBuf;
    s64 stateCount;
    u8 unka0[8];
    appKeyboardStateHeap_tag *pStateHeap;
    s64 pButtonBuf;
    s64 buttonCount;
    u8 unkc0[8];
    appKeyboardButtonHeap_tag *pButtonHeap;
    u8 unkd0[64];
    u8 initialized;
    u8 pad_111[7];
};
SIZE_ASSERT(appKeyboard_tag, 280);
OFFSET_ASSERT(appKeyboard_tag, pVtable, 0);
OFFSET_ASSERT(appKeyboard_tag, pHeap, 8);
OFFSET_ASSERT(appKeyboard_tag, pTask, 16);
OFFSET_ASSERT(appKeyboard_tag, pWork, 24);
OFFSET_ASSERT(appKeyboard_tag, pBufBegin, 32);
OFFSET_ASSERT(appKeyboard_tag, pBufEnd, 40);
OFFSET_ASSERT(appKeyboard_tag, count, 48);
OFFSET_ASSERT(appKeyboard_tag, pBufCur, 56);
OFFSET_ASSERT(appKeyboard_tag, pBufLimit, 64);
OFFSET_ASSERT(appKeyboard_tag, pRawHeap, 72);
OFFSET_ASSERT(appKeyboard_tag, pIndexBuf, 80);
OFFSET_ASSERT(appKeyboard_tag, indexCount, 88);
OFFSET_ASSERT(appKeyboard_tag, unk60, 96);
OFFSET_ASSERT(appKeyboard_tag, pIndexHeap, 104);
OFFSET_ASSERT(appKeyboard_tag, pRecordBuf, 112);
OFFSET_ASSERT(appKeyboard_tag, recordCount, 120);
OFFSET_ASSERT(appKeyboard_tag, unk80, 128);
OFFSET_ASSERT(appKeyboard_tag, pRecordHeap, 136);
OFFSET_ASSERT(appKeyboard_tag, pStateBuf, 144);
OFFSET_ASSERT(appKeyboard_tag, stateCount, 152);
OFFSET_ASSERT(appKeyboard_tag, unka0, 160);
OFFSET_ASSERT(appKeyboard_tag, pStateHeap, 168);
OFFSET_ASSERT(appKeyboard_tag, pButtonBuf, 176);
OFFSET_ASSERT(appKeyboard_tag, buttonCount, 184);
OFFSET_ASSERT(appKeyboard_tag, unkc0, 192);
OFFSET_ASSERT(appKeyboard_tag, pButtonHeap, 200);
OFFSET_ASSERT(appKeyboard_tag, unkd0, 208);
OFFSET_ASSERT(appKeyboard_tag, initialized, 272);

struct appU32ArrayAllocatorBlock_tag
{
    u8 unk0[16];
    s64 pAllocator;
    s64 pData;
};
SIZE_ASSERT(appU32ArrayAllocatorBlock_tag, 32);
OFFSET_ASSERT(appU32ArrayAllocatorBlock_tag, unk0, 0);
OFFSET_ASSERT(appU32ArrayAllocatorBlock_tag, pAllocator, 16);
OFFSET_ASSERT(appU32ArrayAllocatorBlock_tag, pData, 24);

struct appU32ArrayAllocator_tag
{
    appU32ArrayAllocatorBlock_tag *pBlock;
};
SIZE_ASSERT(appU32ArrayAllocator_tag, 8);
OFFSET_ASSERT(appU32ArrayAllocator_tag, pBlock, 0);

struct appU32Array_tag
{
    s64 pData;
    s64 count;
    u8 unk10[8];
    appU32ArrayAllocator_tag *pAllocator;
};
SIZE_ASSERT(appU32Array_tag, 32);
OFFSET_ASSERT(appU32Array_tag, pData, 0);
OFFSET_ASSERT(appU32Array_tag, count, 8);
OFFSET_ASSERT(appU32Array_tag, unk10, 16);
OFFSET_ASSERT(appU32Array_tag, pAllocator, 24);

struct fldIconTextureSet_tag
{
    u8 unk0[48];
    s64 pFirst;
    u8 unk38[32];
    s64 pLast;
};
SIZE_ASSERT(fldIconTextureSet_tag, 96);
OFFSET_ASSERT(fldIconTextureSet_tag, unk0, 0);
OFFSET_ASSERT(fldIconTextureSet_tag, pFirst, 48);
OFFSET_ASSERT(fldIconTextureSet_tag, unk38, 56);
OFFSET_ASSERT(fldIconTextureSet_tag, pLast, 88);

struct fldKeyboardButtonEntry_tag
{
    u8 unk0[16];
    s64 pBuffer;
    s64 pExtra;
};
SIZE_ASSERT(fldKeyboardButtonEntry_tag, 32);
OFFSET_ASSERT(fldKeyboardButtonEntry_tag, unk0, 0);
OFFSET_ASSERT(fldKeyboardButtonEntry_tag, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardButtonEntry_tag, pExtra, 24);

struct fldKeyboardHeapEntry_tag
{
    u8 unk0[24];
    s64 pHeap;
};
SIZE_ASSERT(fldKeyboardHeapEntry_tag, 32);
OFFSET_ASSERT(fldKeyboardHeapEntry_tag, unk0, 0);
OFFSET_ASSERT(fldKeyboardHeapEntry_tag, pHeap, 24);

struct fldKeyboardIndexEntry_tag
{
    u8 unk0[16];
    s64 pBuffer;
    s64 pExtra;
};
SIZE_ASSERT(fldKeyboardIndexEntry_tag, 32);
OFFSET_ASSERT(fldKeyboardIndexEntry_tag, unk0, 0);
OFFSET_ASSERT(fldKeyboardIndexEntry_tag, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardIndexEntry_tag, pExtra, 24);

struct fldKeyboardRawEntry_tag
{
    u8 unk0[16];
    s64 pBuffer;
    s64 pExtra;
};
SIZE_ASSERT(fldKeyboardRawEntry_tag, 32);
OFFSET_ASSERT(fldKeyboardRawEntry_tag, unk0, 0);
OFFSET_ASSERT(fldKeyboardRawEntry_tag, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardRawEntry_tag, pExtra, 24);

struct fldKeyboardRecordEntry_tag
{
    u8 unk0[16];
    s64 pBuffer;
    s64 pExtra;
};
SIZE_ASSERT(fldKeyboardRecordEntry_tag, 32);
OFFSET_ASSERT(fldKeyboardRecordEntry_tag, unk0, 0);
OFFSET_ASSERT(fldKeyboardRecordEntry_tag, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardRecordEntry_tag, pExtra, 24);

struct fldKeyboardStateEntry_tag
{
    u8 unk0[16];
    s64 pBuffer;
    s64 pExtra;
};
SIZE_ASSERT(fldKeyboardStateEntry_tag, 32);
OFFSET_ASSERT(fldKeyboardStateEntry_tag, unk0, 0);
OFFSET_ASSERT(fldKeyboardStateEntry_tag, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardStateEntry_tag, pExtra, 24);

struct gameIconTextureSet_tag
{
    u8 unk0[112];
    s64 pEntries;
};
SIZE_ASSERT(gameIconTextureSet_tag, 120);
OFFSET_ASSERT(gameIconTextureSet_tag, unk0, 0);
OFFSET_ASSERT(gameIconTextureSet_tag, pEntries, 112);

struct gameIconTextureTable_tag
{
    u8 unk0[144];
    s64 pEntries;
};
SIZE_ASSERT(gameIconTextureTable_tag, 152);
OFFSET_ASSERT(gameIconTextureTable_tag, unk0, 0);
OFFSET_ASSERT(gameIconTextureTable_tag, pEntries, 144);

struct gameIconTextureWork_tag
{
    u8 unk0[32];
    s64 pBegin;
    s64 pEnd;
    s64 index;
    s64 pBuf;
    s64 pCursor;
    s64 pAllocator;
};
SIZE_ASSERT(gameIconTextureWork_tag, 80);
OFFSET_ASSERT(gameIconTextureWork_tag, unk0, 0);
OFFSET_ASSERT(gameIconTextureWork_tag, pBegin, 32);
OFFSET_ASSERT(gameIconTextureWork_tag, pEnd, 40);
OFFSET_ASSERT(gameIconTextureWork_tag, index, 48);
OFFSET_ASSERT(gameIconTextureWork_tag, pBuf, 56);
OFFSET_ASSERT(gameIconTextureWork_tag, pCursor, 64);
OFFSET_ASSERT(gameIconTextureWork_tag, pAllocator, 72);

struct gameKeyboard_fields
{
    appKeyboardHeap_tag *m_pHeap;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    appKeyboardRawHeap_tag *m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    u8 m_unk60[8];
    appKeyboardIndexHeap_tag *m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    u8 m_unk80[8];
    appKeyboardRecordHeap_tag *m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    u8 m_unka0[8];
    appKeyboardStateHeap_tag *m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    u8 m_unkc0[8];
    appKeyboardButtonHeap_tag *m_unkc8;
    u8 m_unkd0[64];
    u8 m_unk110;
    u8 m_unk111[7];
};
SIZE_ASSERT(gameKeyboard_fields, 272);
OFFSET_ASSERT(gameKeyboard_fields, m_pHeap, 0);
OFFSET_ASSERT(gameKeyboard_fields, m_unk10, 8);
OFFSET_ASSERT(gameKeyboard_fields, m_unk18, 16);
OFFSET_ASSERT(gameKeyboard_fields, m_unk20, 24);
OFFSET_ASSERT(gameKeyboard_fields, m_unk28, 32);
OFFSET_ASSERT(gameKeyboard_fields, m_unk30, 40);
OFFSET_ASSERT(gameKeyboard_fields, m_unk38, 48);
OFFSET_ASSERT(gameKeyboard_fields, m_unk40, 56);
OFFSET_ASSERT(gameKeyboard_fields, m_unk48, 64);
OFFSET_ASSERT(gameKeyboard_fields, m_unk50, 72);
OFFSET_ASSERT(gameKeyboard_fields, m_unk58, 80);
OFFSET_ASSERT(gameKeyboard_fields, m_unk60, 88);
OFFSET_ASSERT(gameKeyboard_fields, m_unk68, 96);
OFFSET_ASSERT(gameKeyboard_fields, m_unk70, 104);
OFFSET_ASSERT(gameKeyboard_fields, m_unk78, 112);
OFFSET_ASSERT(gameKeyboard_fields, m_unk80, 120);
OFFSET_ASSERT(gameKeyboard_fields, m_unk88, 128);
OFFSET_ASSERT(gameKeyboard_fields, m_unk90, 136);
OFFSET_ASSERT(gameKeyboard_fields, m_unk98, 144);
OFFSET_ASSERT(gameKeyboard_fields, m_unka0, 152);
OFFSET_ASSERT(gameKeyboard_fields, m_unka8, 160);
OFFSET_ASSERT(gameKeyboard_fields, m_unkb0, 168);
OFFSET_ASSERT(gameKeyboard_fields, m_unkb8, 176);
OFFSET_ASSERT(gameKeyboard_fields, m_unkc0, 184);
OFFSET_ASSERT(gameKeyboard_fields, m_unkc8, 192);
OFFSET_ASSERT(gameKeyboard_fields, m_unkd0, 200);
OFFSET_ASSERT(gameKeyboard_fields, m_unk110, 264);
OFFSET_ASSERT(gameKeyboard_fields, m_unk111, 265);

#ifdef __cplusplus
struct gameKeyboard
{
    gameKeyboard_fields fields;
    virtual ~gameKeyboard();
    virtual s64 Destroy();
    gameKeyboard(long a0);
};
#else
struct gameKeyboard
{
    gameKeyboard_vtbl *__vftable;
    gameKeyboard_fields fields;
};
#endif
SIZE_ASSERT(gameKeyboard, 280);
OFFSET_ASSERT(gameKeyboard, fields, 8);

struct gameKeyboard_vtbl
{
    s64(*dtor)(void);
    s64(*Destroy)(void);
};
SIZE_ASSERT(gameKeyboard_vtbl, 16);
OFFSET_ASSERT(gameKeyboard_vtbl, dtor, 0);
OFFSET_ASSERT(gameKeyboard_vtbl, Destroy, 8);

struct gfdTextureSlotTable_tag
{
    u8 unk0[176];
    s64 pBase;
    s64 limit;
};
SIZE_ASSERT(gfdTextureSlotTable_tag, 192);
OFFSET_ASSERT(gfdTextureSlotTable_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureSlotTable_tag, pBase, 176);
OFFSET_ASSERT(gfdTextureSlotTable_tag, limit, 184);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdTextureSlotBindAll(s64 a1, s64 a1_, s64 a3);
s64 fldIconTableCreateTextures(s64 a1);
s64 fldIconTableCheckPrepared(s64 a1);
s64 gfdTextureSlotBind(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 itfConfigButtonTaskGet(void);
s64 itfFieldIconProcess(s64 a1);
s64 utlOwnedPtrReset(fldPanelCallbackOwner_tag *a0);
s64 gfdTextureSlotGetIndex(s64 a1);
s64 appInputCollectSlotModes(appU32Array_tag *a0, s32 a1);
void gameIconTextureContextUpdate(void);
s64 gameIconTextureSetDestroy(void);
s64 gameIconTextureSetDraw(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fldIconTextureSetCheckEmpty(void);
s64 fldIconTextureSetRelease(appKeyboard_tag *a0);
s64 gameIconPreviewQueuePushById(gameIconTextureWork_tag *a0, s64 a1);
s64 gameIconTextureSetHasId(s64 a1, s64 a1_);
s64 gameIconPreviewQueuePushByShortId(gameIconTextureWork_tag *a0, s64 a1);
s64 gameIconTextureSetHasShortId(s64 a1, s64 a1_);
void gameIconTextureSetUpdate(void *a0, u32 a1);
bool fldIconTextureSetIsReady(fldIconTextureSet_tag *a0);
s64 gameIconTextureSetGetTextures(gameIconTextureSet_tag *a0, u32 a1, s32 a2);
s64 gameIconTextureSetGetTexturesShortId(gameIconTextureTable_tag *a0, u16 a1, s32 a2);
s64 gfdTextureSlotGetEntry(gfdTextureSlotTable_tag *a0, s32 a1, s32 a2);
#ifdef __cplusplus
}
#endif
