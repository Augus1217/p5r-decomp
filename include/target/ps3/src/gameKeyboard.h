#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"

/// Size 0x8.
typedef struct appKeyboardButtonHeap_tag
{
    fldKeyboardButtonEntry *pEntry; ///< 0x0
} appKeyboardButtonHeap;
SIZE_ASSERT(appKeyboardButtonHeap, 8);
OFFSET_ASSERT(appKeyboardButtonHeap, pEntry, 0);

/// Size 0x8.
typedef struct appKeyboardHeap_tag
{
    fldKeyboardHeapEntry *pEntry; ///< 0x0
} appKeyboardHeap;
SIZE_ASSERT(appKeyboardHeap, 8);
OFFSET_ASSERT(appKeyboardHeap, pEntry, 0);

/// Size 0x8.
typedef struct appKeyboardIndexHeap_tag
{
    fldKeyboardIndexEntry *pEntry; ///< 0x0
} appKeyboardIndexHeap;
SIZE_ASSERT(appKeyboardIndexHeap, 8);
OFFSET_ASSERT(appKeyboardIndexHeap, pEntry, 0);

/// Size 0x8.
typedef struct appKeyboardRawHeap_tag
{
    fldKeyboardRawEntry *pEntry; ///< 0x0
} appKeyboardRawHeap;
SIZE_ASSERT(appKeyboardRawHeap, 8);
OFFSET_ASSERT(appKeyboardRawHeap, pEntry, 0);

/// Size 0x8.
typedef struct appKeyboardRecordHeap_tag
{
    fldKeyboardRecordEntry *pEntry; ///< 0x0
} appKeyboardRecordHeap;
SIZE_ASSERT(appKeyboardRecordHeap, 8);
OFFSET_ASSERT(appKeyboardRecordHeap, pEntry, 0);

/// Size 0x8.
typedef struct appKeyboardStateHeap_tag
{
    fldKeyboardStateEntry *pEntry; ///< 0x0
} appKeyboardStateHeap;
SIZE_ASSERT(appKeyboardStateHeap, 8);
OFFSET_ASSERT(appKeyboardStateHeap, pEntry, 0);

/// Size 0x118.
typedef struct appKeyboard_tag
{
    s64 pVtable; ///< 0x0
    appKeyboardHeap *pHeap; ///< 0x8
    s64 pTask; ///< 0x10
    s64 pWork; ///< 0x18
    s64 pBufBegin; ///< 0x20
    s64 pBufEnd; ///< 0x28
    s64 count; ///< 0x30
    s64 pBufCur; ///< 0x38
    s64 pBufLimit; ///< 0x40
    appKeyboardRawHeap *pRawHeap; ///< 0x48
    s64 pIndexBuf; ///< 0x50
    s64 indexCount; ///< 0x58
    s64 indexAlloc; ///< 0x60
    appKeyboardIndexHeap *pIndexHeap; ///< 0x68
    s64 pRecordBuf; ///< 0x70
    s64 recordCount; ///< 0x78
    s64 recordAlloc; ///< 0x80
    appKeyboardRecordHeap *pRecordHeap; ///< 0x88
    s64 pStateBuf; ///< 0x90
    s64 stateCount; ///< 0x98
    s64 stateAlloc; ///< 0xA0
    appKeyboardStateHeap *pStateHeap; ///< 0xA8
    s64 pButtonBuf; ///< 0xB0
    s64 buttonCount; ///< 0xB8
    s64 buttonAlloc; ///< 0xC0
    appKeyboardButtonHeap *pButtonHeap; ///< 0xC8
    needleGpuBufferSlice indexSlotBuf; ///< 0xD0
    needleGpuBufferSlice stateSlotBuf; ///< 0xF0
    u8 initialized; ///< 0x110
    u8 pad_111[7]; ///< 0x111
} appKeyboard;
SIZE_ASSERT(appKeyboard, 280);
OFFSET_ASSERT(appKeyboard, pVtable, 0);
OFFSET_ASSERT(appKeyboard, pHeap, 8);
OFFSET_ASSERT(appKeyboard, pTask, 16);
OFFSET_ASSERT(appKeyboard, pWork, 24);
OFFSET_ASSERT(appKeyboard, pBufBegin, 32);
OFFSET_ASSERT(appKeyboard, pBufEnd, 40);
OFFSET_ASSERT(appKeyboard, count, 48);
OFFSET_ASSERT(appKeyboard, pBufCur, 56);
OFFSET_ASSERT(appKeyboard, pBufLimit, 64);
OFFSET_ASSERT(appKeyboard, pRawHeap, 72);
OFFSET_ASSERT(appKeyboard, pIndexBuf, 80);
OFFSET_ASSERT(appKeyboard, indexCount, 88);
OFFSET_ASSERT(appKeyboard, indexAlloc, 96);
OFFSET_ASSERT(appKeyboard, pIndexHeap, 104);
OFFSET_ASSERT(appKeyboard, pRecordBuf, 112);
OFFSET_ASSERT(appKeyboard, recordCount, 120);
OFFSET_ASSERT(appKeyboard, recordAlloc, 128);
OFFSET_ASSERT(appKeyboard, pRecordHeap, 136);
OFFSET_ASSERT(appKeyboard, pStateBuf, 144);
OFFSET_ASSERT(appKeyboard, stateCount, 152);
OFFSET_ASSERT(appKeyboard, stateAlloc, 160);
OFFSET_ASSERT(appKeyboard, pStateHeap, 168);
OFFSET_ASSERT(appKeyboard, pButtonBuf, 176);
OFFSET_ASSERT(appKeyboard, buttonCount, 184);
OFFSET_ASSERT(appKeyboard, buttonAlloc, 192);
OFFSET_ASSERT(appKeyboard, pButtonHeap, 200);
OFFSET_ASSERT(appKeyboard, indexSlotBuf, 208);
OFFSET_ASSERT(appKeyboard, stateSlotBuf, 240);
OFFSET_ASSERT(appKeyboard, initialized, 272);

/// Size 0x20.
typedef struct appU32ArrayAllocatorBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocator; ///< 0x10
    s64 pData; ///< 0x18
} appU32ArrayAllocatorBlock;
SIZE_ASSERT(appU32ArrayAllocatorBlock, 32);
OFFSET_ASSERT(appU32ArrayAllocatorBlock, unk0, 0);
OFFSET_ASSERT(appU32ArrayAllocatorBlock, pAllocator, 16);
OFFSET_ASSERT(appU32ArrayAllocatorBlock, pData, 24);

/// Size 0x8.
typedef struct appU32ArrayAllocator_tag
{
    appU32ArrayAllocatorBlock *pBlock; ///< 0x0
} appU32ArrayAllocator;
SIZE_ASSERT(appU32ArrayAllocator, 8);
OFFSET_ASSERT(appU32ArrayAllocator, pBlock, 0);

/// Size 0x20.
typedef struct appU32Array_tag
{
    s64 pData; ///< 0x0
    s64 count; ///< 0x8
    s64 capacity; ///< 0x10
    appU32ArrayAllocator *pAllocator; ///< 0x18
} appU32Array;
SIZE_ASSERT(appU32Array, 32);
OFFSET_ASSERT(appU32Array, pData, 0);
OFFSET_ASSERT(appU32Array, count, 8);
OFFSET_ASSERT(appU32Array, capacity, 16);
OFFSET_ASSERT(appU32Array, pAllocator, 24);

/// Size 0x60.
typedef struct fldIconTextureSet_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pFirst; ///< 0x30
    u8 unk38[32]; ///< 0x38
    s64 pLast; ///< 0x58
} fldIconTextureSet;
SIZE_ASSERT(fldIconTextureSet, 96);
OFFSET_ASSERT(fldIconTextureSet, unk0, 0);
OFFSET_ASSERT(fldIconTextureSet, pFirst, 48);
OFFSET_ASSERT(fldIconTextureSet, unk38, 56);
OFFSET_ASSERT(fldIconTextureSet, pLast, 88);

/// Size 0x20.
typedef struct fldKeyboardButtonEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
    s64 pExtra; ///< 0x18
} fldKeyboardButtonEntry;
SIZE_ASSERT(fldKeyboardButtonEntry, 32);
OFFSET_ASSERT(fldKeyboardButtonEntry, unk0, 0);
OFFSET_ASSERT(fldKeyboardButtonEntry, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardButtonEntry, pExtra, 24);

/// Size 0x20.
typedef struct fldKeyboardHeapEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pHeap; ///< 0x18
} fldKeyboardHeapEntry;
SIZE_ASSERT(fldKeyboardHeapEntry, 32);
OFFSET_ASSERT(fldKeyboardHeapEntry, unk0, 0);
OFFSET_ASSERT(fldKeyboardHeapEntry, pHeap, 24);

/// Size 0x20.
typedef struct fldKeyboardIndexEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
    s64 pExtra; ///< 0x18
} fldKeyboardIndexEntry;
SIZE_ASSERT(fldKeyboardIndexEntry, 32);
OFFSET_ASSERT(fldKeyboardIndexEntry, unk0, 0);
OFFSET_ASSERT(fldKeyboardIndexEntry, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardIndexEntry, pExtra, 24);

/// Size 0x20.
typedef struct fldKeyboardRawEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
    s64 pExtra; ///< 0x18
} fldKeyboardRawEntry;
SIZE_ASSERT(fldKeyboardRawEntry, 32);
OFFSET_ASSERT(fldKeyboardRawEntry, unk0, 0);
OFFSET_ASSERT(fldKeyboardRawEntry, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardRawEntry, pExtra, 24);

/// Size 0x20.
typedef struct fldKeyboardRecordEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
    s64 pExtra; ///< 0x18
} fldKeyboardRecordEntry;
SIZE_ASSERT(fldKeyboardRecordEntry, 32);
OFFSET_ASSERT(fldKeyboardRecordEntry, unk0, 0);
OFFSET_ASSERT(fldKeyboardRecordEntry, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardRecordEntry, pExtra, 24);

/// Size 0x20.
typedef struct fldKeyboardStateEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBuffer; ///< 0x10
    s64 pExtra; ///< 0x18
} fldKeyboardStateEntry;
SIZE_ASSERT(fldKeyboardStateEntry, 32);
OFFSET_ASSERT(fldKeyboardStateEntry, unk0, 0);
OFFSET_ASSERT(fldKeyboardStateEntry, pBuffer, 16);
OFFSET_ASSERT(fldKeyboardStateEntry, pExtra, 24);

/// Size 0x78.
typedef struct gameIconTextureSet_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pEntries; ///< 0x70
} gameIconTextureSet;
SIZE_ASSERT(gameIconTextureSet, 120);
OFFSET_ASSERT(gameIconTextureSet, unk0, 0);
OFFSET_ASSERT(gameIconTextureSet, pEntries, 112);

/// Size 0x98.
typedef struct gameIconTextureTable_tag
{
    u8 unk0[144]; ///< 0x0
    s64 pEntries; ///< 0x90
} gameIconTextureTable;
SIZE_ASSERT(gameIconTextureTable, 152);
OFFSET_ASSERT(gameIconTextureTable, unk0, 0);
OFFSET_ASSERT(gameIconTextureTable, pEntries, 144);

/// Size 0x50.
typedef struct gameIconTextureWork_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pBegin; ///< 0x20
    s64 pEnd; ///< 0x28
    s64 index; ///< 0x30
    s64 pBuf; ///< 0x38
    s64 pCursor; ///< 0x40
    s64 pAllocator; ///< 0x48
} gameIconTextureWork;
SIZE_ASSERT(gameIconTextureWork, 80);
OFFSET_ASSERT(gameIconTextureWork, unk0, 0);
OFFSET_ASSERT(gameIconTextureWork, pBegin, 32);
OFFSET_ASSERT(gameIconTextureWork, pEnd, 40);
OFFSET_ASSERT(gameIconTextureWork, index, 48);
OFFSET_ASSERT(gameIconTextureWork, pBuf, 56);
OFFSET_ASSERT(gameIconTextureWork, pCursor, 64);
OFFSET_ASSERT(gameIconTextureWork, pAllocator, 72);

#ifdef __cplusplus
/// Size 0x118.
class gameKeyboard
{
public:
    appKeyboardHeap *m_pHeap; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s64 m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    appKeyboardRawHeap *m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    u8 m_unk60[8]; ///< 0x60
    appKeyboardIndexHeap *m_unk68; ///< 0x68
    s64 m_unk70; ///< 0x70
    s64 m_unk78; ///< 0x78
    u8 m_unk80[8]; ///< 0x80
    appKeyboardRecordHeap *m_unk88; ///< 0x88
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    u8 m_unka0[8]; ///< 0xA0
    appKeyboardStateHeap *m_unka8; ///< 0xA8
    s64 m_unkb0; ///< 0xB0
    s64 m_unkb8; ///< 0xB8
    u8 m_unkc0[8]; ///< 0xC0
    appKeyboardButtonHeap *m_unkc8; ///< 0xC8
    u8 m_unkd0[64]; ///< 0xD0
    u8 m_unk110; ///< 0x110
    u8 m_unk111[7]; ///< 0x111

    virtual s64 dtor();
    virtual s64 Destroy();
    gameKeyboard(s64 a0);
    ~gameKeyboard();
};
SIZE_ASSERT(gameKeyboard, 280);
OFFSET_ASSERT(gameKeyboard, m_pHeap, 8);
OFFSET_ASSERT(gameKeyboard, m_unk10, 16);
OFFSET_ASSERT(gameKeyboard, m_unk18, 24);
OFFSET_ASSERT(gameKeyboard, m_unk20, 32);
OFFSET_ASSERT(gameKeyboard, m_unk28, 40);
OFFSET_ASSERT(gameKeyboard, m_unk30, 48);
OFFSET_ASSERT(gameKeyboard, m_unk38, 56);
OFFSET_ASSERT(gameKeyboard, m_unk40, 64);
OFFSET_ASSERT(gameKeyboard, m_unk48, 72);
OFFSET_ASSERT(gameKeyboard, m_unk50, 80);
OFFSET_ASSERT(gameKeyboard, m_unk58, 88);
OFFSET_ASSERT(gameKeyboard, m_unk60, 96);
OFFSET_ASSERT(gameKeyboard, m_unk68, 104);
OFFSET_ASSERT(gameKeyboard, m_unk70, 112);
OFFSET_ASSERT(gameKeyboard, m_unk78, 120);
OFFSET_ASSERT(gameKeyboard, m_unk80, 128);
OFFSET_ASSERT(gameKeyboard, m_unk88, 136);
OFFSET_ASSERT(gameKeyboard, m_unk90, 144);
OFFSET_ASSERT(gameKeyboard, m_unk98, 152);
OFFSET_ASSERT(gameKeyboard, m_unka0, 160);
OFFSET_ASSERT(gameKeyboard, m_unka8, 168);
OFFSET_ASSERT(gameKeyboard, m_unkb0, 176);
OFFSET_ASSERT(gameKeyboard, m_unkb8, 184);
OFFSET_ASSERT(gameKeyboard, m_unkc0, 192);
OFFSET_ASSERT(gameKeyboard, m_unkc8, 200);
OFFSET_ASSERT(gameKeyboard, m_unkd0, 208);
OFFSET_ASSERT(gameKeyboard, m_unk110, 272);
OFFSET_ASSERT(gameKeyboard, m_unk111, 273);
#endif

/// Size 0x20.
typedef struct gfdIconTextureEntry_tag
{
    s64 pTexture; ///< 0x0
    s32 width; ///< 0x8
    s32 height; ///< 0xC
    s64 stateKey; ///< 0x10
    s64 pOwner; ///< 0x18
} gfdIconTextureEntry;
SIZE_ASSERT(gfdIconTextureEntry, 32);
OFFSET_ASSERT(gfdIconTextureEntry, pTexture, 0);
OFFSET_ASSERT(gfdIconTextureEntry, width, 8);
OFFSET_ASSERT(gfdIconTextureEntry, height, 12);
OFFSET_ASSERT(gfdIconTextureEntry, stateKey, 16);
OFFSET_ASSERT(gfdIconTextureEntry, pOwner, 24);

/// Size 0xE0.
typedef struct gfdTextureSlotRow_tag
{
    gfdIconTextureEntry entries[7]; ///< 0x0
} gfdTextureSlotRow;
SIZE_ASSERT(gfdTextureSlotRow, 224);
OFFSET_ASSERT(gfdTextureSlotRow, entries, 0);

/// Size 0xC0.
typedef struct gfdTextureSlotTable_tag
{
    u8 unk0[176]; ///< 0x0
    gfdTextureSlotRow *pBase; ///< 0xB0
    s64 limit; ///< 0xB8
} gfdTextureSlotTable;
SIZE_ASSERT(gfdTextureSlotTable, 192);
OFFSET_ASSERT(gfdTextureSlotTable, unk0, 0);
OFFSET_ASSERT(gfdTextureSlotTable, pBase, 176);
OFFSET_ASSERT(gfdTextureSlotTable, limit, 184);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdTextureSlotBindAll(s64 a1, s64 a2, s64 a3);
s64 fldIconTableCreateTextures(s64 a1);
s32 fldIconTableCheckPrepared(s64 a1);
s64 gfdTextureSlotBind(s64 a1, s64 a2, s64 a3, s64 a4);
s64 itfConfigButtonTaskGet(void);
s64 itfFieldIconProcess(s64 a1);
s64 utlOwnedPtrReset(fldPanelCallbackOwner *a0);
s32 gfdTextureSlotGetIndex(s64 a1);
s64 appInputCollectSlotModes(appU32Array *a0, s32 a1);
void gameIconTextureContextUpdate(void);
s64 gameIconTextureSetDestroy(void);
s64 gameIconTextureSetDraw(s64 a1, s64 a2, s64 a3, s64 a4);
s64 fldIconTextureSetCheckEmpty(void);
s64 fldIconTextureSetRelease(appKeyboard *a0);
s64 gameIconPreviewQueuePushById(gameIconTextureWork *a0, s64 a1);
bool gameIconTextureSetHasId(gameIconTextureSet *set, u32 id);
s64 gameIconPreviewQueuePushByShortId(gameIconTextureWork *a0, s64 a1);
bool gameIconTextureSetHasShortId(gameIconTextureTable *table, u16 id);
void gameIconTextureSetUpdate(void *a0, u32 a1);
bool fldIconTextureSetIsReady(fldIconTextureSet *a0);
s64 gameIconTextureSetGetTextures(gameIconTextureSet *a0, u32 a1, s32 a2);
s64 gameIconTextureSetGetTexturesShortId(gameIconTextureTable *a0, u16 a1, s32 a2);
gfdIconTextureEntry *gfdTextureSlotGetEntry(gfdTextureSlotTable *pTable, s32 index, s32 sub);
extern gameIconTextureSet **gameIconTextureSetPtr HIDDEN;
extern s64(*itfAssetStreamFunc)(s64) HIDDEN;
extern s64(*itfConfigTaskFunc)(void) HIDDEN;
extern s64(*gameKeyboardButtonTaskProc)(s64, u32, char *, u32) HIDDEN;
extern s64(*gameKeyboardDummyTaskProc)(void) HIDDEN;
extern void(*gameIconTextureSetDrawFunc)(s64, u64 *) HIDDEN;
extern void *gameIconTextureContext;
#ifdef __cplusplus
}
#endif
