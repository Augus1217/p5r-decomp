#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/Rsdx/source/HeapMemory/Allocator/hhRsdxMemoryMain.h"

/// Size 0x8.
typedef struct appPreviewRequestEntry_tag
{
    u8 kind[4]; ///< 0x0
    s32 slotId; ///< 0x4
} appPreviewRequestEntry;
SIZE_ASSERT(appPreviewRequestEntry, 8);
OFFSET_ASSERT(appPreviewRequestEntry, kind, 0);
OFFSET_ASSERT(appPreviewRequestEntry, slotId, 4);

/// Size 0x8.
typedef struct appTaskOwnerHeap_tag
{
    fldTaskOwnerHeapNode *pNode; ///< 0x0
} appTaskOwnerHeap;
SIZE_ASSERT(appTaskOwnerHeap, 8);
OFFSET_ASSERT(appTaskOwnerHeap, pNode, 0);

/// Size 0xB0.
typedef struct appTaskOwner_tag
{
    s64 pSubButtonTable; ///< 0x0
    appTaskOwnerHeap *unk8; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 zeroHandle; ///< 0x30
    s64 zeroSerial; ///< 0x38
    s32 firstState; ///< 0x40
    u8 unk44[4]; ///< 0x44
    fldTaskOwnerEntryFirst *pEntryFirst; ///< 0x48
    s64 firstHandle; ///< 0x50
    s64 firstSerial; ///< 0x58
    s32 secondState; ///< 0x60
    u8 unk64[4]; ///< 0x64
    fldTaskOwnerEntrySecond *pEntrySecond; ///< 0x68
    s64 secondHandle; ///< 0x70
    s64 secondSerial; ///< 0x78
    s32 thirdState; ///< 0x80
    u8 unk84[4]; ///< 0x84
    fldTaskOwnerEntryThird *pEntryThird; ///< 0x88
    s64 thirdHandle; ///< 0x90
    s64 thirdSerial; ///< 0x98
    s32 fourthState; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    fldTaskOwnerEntryFourth *pEntryFourth; ///< 0xA8
} appTaskOwner;
SIZE_ASSERT(appTaskOwner, 176);
OFFSET_ASSERT(appTaskOwner, pSubButtonTable, 0);
OFFSET_ASSERT(appTaskOwner, unk8, 8);
OFFSET_ASSERT(appTaskOwner, unk10, 16);
OFFSET_ASSERT(appTaskOwner, zeroHandle, 48);
OFFSET_ASSERT(appTaskOwner, zeroSerial, 56);
OFFSET_ASSERT(appTaskOwner, firstState, 64);
OFFSET_ASSERT(appTaskOwner, unk44, 68);
OFFSET_ASSERT(appTaskOwner, pEntryFirst, 72);
OFFSET_ASSERT(appTaskOwner, firstHandle, 80);
OFFSET_ASSERT(appTaskOwner, firstSerial, 88);
OFFSET_ASSERT(appTaskOwner, secondState, 96);
OFFSET_ASSERT(appTaskOwner, unk64, 100);
OFFSET_ASSERT(appTaskOwner, pEntrySecond, 104);
OFFSET_ASSERT(appTaskOwner, secondHandle, 112);
OFFSET_ASSERT(appTaskOwner, secondSerial, 120);
OFFSET_ASSERT(appTaskOwner, thirdState, 128);
OFFSET_ASSERT(appTaskOwner, unk84, 132);
OFFSET_ASSERT(appTaskOwner, pEntryThird, 136);
OFFSET_ASSERT(appTaskOwner, thirdHandle, 144);
OFFSET_ASSERT(appTaskOwner, thirdSerial, 152);
OFFSET_ASSERT(appTaskOwner, fourthState, 160);
OFFSET_ASSERT(appTaskOwner, unka4, 164);
OFFSET_ASSERT(appTaskOwner, pEntryFourth, 168);

/// Size 0x118.
typedef struct fldIconTextureSetEnd_tag
{
    u8 unk0[272]; ///< 0x0
    u8 done; ///< 0x110
    u8 unk111[7]; ///< 0x111
} fldIconTextureSetEnd;
SIZE_ASSERT(fldIconTextureSetEnd, 280);
OFFSET_ASSERT(fldIconTextureSetEnd, unk0, 0);
OFFSET_ASSERT(fldIconTextureSetEnd, done, 272);
OFFSET_ASSERT(fldIconTextureSetEnd, unk111, 273);

/// Size 0x20.
typedef struct fldTaskOwnerEntryFirstNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldTaskOwnerEntryFirstNode;
SIZE_ASSERT(fldTaskOwnerEntryFirstNode, 32);
OFFSET_ASSERT(fldTaskOwnerEntryFirstNode, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerEntryFirstNode, unk18, 24);

/// Size 0x8.
typedef struct fldTaskOwnerEntryFirst_tag
{
    fldTaskOwnerEntryFirstNode *unk0; ///< 0x0
} fldTaskOwnerEntryFirst;
SIZE_ASSERT(fldTaskOwnerEntryFirst, 8);
OFFSET_ASSERT(fldTaskOwnerEntryFirst, unk0, 0);

/// Size 0x20.
typedef struct fldTaskOwnerEntryFourthNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldTaskOwnerEntryFourthNode;
SIZE_ASSERT(fldTaskOwnerEntryFourthNode, 32);
OFFSET_ASSERT(fldTaskOwnerEntryFourthNode, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerEntryFourthNode, unk18, 24);

/// Size 0x8.
typedef struct fldTaskOwnerEntryFourth_tag
{
    fldTaskOwnerEntryFourthNode *unk0; ///< 0x0
} fldTaskOwnerEntryFourth;
SIZE_ASSERT(fldTaskOwnerEntryFourth, 8);
OFFSET_ASSERT(fldTaskOwnerEntryFourth, unk0, 0);

/// Size 0x20.
typedef struct fldTaskOwnerEntrySecondNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldTaskOwnerEntrySecondNode;
SIZE_ASSERT(fldTaskOwnerEntrySecondNode, 32);
OFFSET_ASSERT(fldTaskOwnerEntrySecondNode, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerEntrySecondNode, unk18, 24);

/// Size 0x8.
typedef struct fldTaskOwnerEntrySecond_tag
{
    fldTaskOwnerEntrySecondNode *unk0; ///< 0x0
} fldTaskOwnerEntrySecond;
SIZE_ASSERT(fldTaskOwnerEntrySecond, 8);
OFFSET_ASSERT(fldTaskOwnerEntrySecond, unk0, 0);

/// Size 0x20.
typedef struct fldTaskOwnerEntryThirdNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldTaskOwnerEntryThirdNode;
SIZE_ASSERT(fldTaskOwnerEntryThirdNode, 32);
OFFSET_ASSERT(fldTaskOwnerEntryThirdNode, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerEntryThirdNode, unk18, 24);

/// Size 0x8.
typedef struct fldTaskOwnerEntryThird_tag
{
    fldTaskOwnerEntryThirdNode *unk0; ///< 0x0
} fldTaskOwnerEntryThird;
SIZE_ASSERT(fldTaskOwnerEntryThird, 8);
OFFSET_ASSERT(fldTaskOwnerEntryThird, unk0, 0);

/// Size 0x20.
typedef struct fldTaskOwnerHeapNode_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pOwner; ///< 0x18
} fldTaskOwnerHeapNode;
SIZE_ASSERT(fldTaskOwnerHeapNode, 32);
OFFSET_ASSERT(fldTaskOwnerHeapNode, unk0, 0);
OFFSET_ASSERT(fldTaskOwnerHeapNode, pOwner, 24);

/// Size 0x20.
typedef struct gameAllocatorAuxBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 size; ///< 0x10
    s64 pBuf; ///< 0x18
} gameAllocatorAuxBlock;
SIZE_ASSERT(gameAllocatorAuxBlock, 32);
OFFSET_ASSERT(gameAllocatorAuxBlock, unk0, 0);
OFFSET_ASSERT(gameAllocatorAuxBlock, size, 16);
OFFSET_ASSERT(gameAllocatorAuxBlock, pBuf, 24);

/// Size 0x8.
typedef struct gameAllocatorAux_tag
{
    gameAllocatorAuxBlock *pVtbl; ///< 0x0
} gameAllocatorAux;
SIZE_ASSERT(gameAllocatorAux, 8);
OFFSET_ASSERT(gameAllocatorAux, pVtbl, 0);

/// Size 0x20.
typedef struct gameAllocatorBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 size; ///< 0x10
    s64 pBuf; ///< 0x18
} gameAllocatorBlock;
SIZE_ASSERT(gameAllocatorBlock, 32);
OFFSET_ASSERT(gameAllocatorBlock, unk0, 0);
OFFSET_ASSERT(gameAllocatorBlock, size, 16);
OFFSET_ASSERT(gameAllocatorBlock, pBuf, 24);

/// Size 0x8.
typedef struct gameAllocator_tag
{
    gameAllocatorBlock *pVtbl; ///< 0x0
} gameAllocator;
SIZE_ASSERT(gameAllocator, 8);
OFFSET_ASSERT(gameAllocator, pVtbl, 0);

/// Size 0x80.
typedef struct gameIconTextureSetCtx_tag
{
    u8 unk0[80]; ///< 0x0
    needleSlotScanState slotScanState; ///< 0x50
    u8 unk68[8]; ///< 0x68
    s64 pEntries; ///< 0x70
    s64 refCount; ///< 0x78
} gameIconTextureSetCtx;
SIZE_ASSERT(gameIconTextureSetCtx, 128);
OFFSET_ASSERT(gameIconTextureSetCtx, unk0, 0);
OFFSET_ASSERT(gameIconTextureSetCtx, slotScanState, 80);
OFFSET_ASSERT(gameIconTextureSetCtx, unk68, 104);
OFFSET_ASSERT(gameIconTextureSetCtx, pEntries, 112);
OFFSET_ASSERT(gameIconTextureSetCtx, refCount, 120);

/// Size 0xC0.
typedef struct gamePreviewCtx_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pEntryBegin; ///< 0x20
    s64 pEntryEnd; ///< 0x28
    s64 sliceNext; ///< 0x30
    appPreviewRequestEntry *pEntryCur; ///< 0x38
    u8 unk40[16]; ///< 0x40
    s64 pIndexTable; ///< 0x50
    s64 unk58; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 pEntries; ///< 0x70
    s64 entryNum; ///< 0x78
    s64 entryUsedNum; ///< 0x80
    gameAllocator *pAllocator; ///< 0x88
    s64 pSlots; ///< 0x90
    s64 slotNum; ///< 0x98
    s64 slotUsedNum; ///< 0xA0
    gameAllocatorAux *pAllocatorAux; ///< 0xA8
    s64 entryIndex; ///< 0xB0
    s64 entryMax; ///< 0xB8
} gamePreviewCtx;
SIZE_ASSERT(gamePreviewCtx, 192);
OFFSET_ASSERT(gamePreviewCtx, unk0, 0);
OFFSET_ASSERT(gamePreviewCtx, pEntryBegin, 32);
OFFSET_ASSERT(gamePreviewCtx, pEntryEnd, 40);
OFFSET_ASSERT(gamePreviewCtx, sliceNext, 48);
OFFSET_ASSERT(gamePreviewCtx, pEntryCur, 56);
OFFSET_ASSERT(gamePreviewCtx, unk40, 64);
OFFSET_ASSERT(gamePreviewCtx, pIndexTable, 80);
OFFSET_ASSERT(gamePreviewCtx, unk58, 88);
OFFSET_ASSERT(gamePreviewCtx, unk60, 96);
OFFSET_ASSERT(gamePreviewCtx, pEntries, 112);
OFFSET_ASSERT(gamePreviewCtx, entryNum, 120);
OFFSET_ASSERT(gamePreviewCtx, entryUsedNum, 128);
OFFSET_ASSERT(gamePreviewCtx, pAllocator, 136);
OFFSET_ASSERT(gamePreviewCtx, pSlots, 144);
OFFSET_ASSERT(gamePreviewCtx, slotNum, 152);
OFFSET_ASSERT(gamePreviewCtx, slotUsedNum, 160);
OFFSET_ASSERT(gamePreviewCtx, pAllocatorAux, 168);
OFFSET_ASSERT(gamePreviewCtx, entryIndex, 176);
OFFSET_ASSERT(gamePreviewCtx, entryMax, 184);

#ifdef __cplusplus
class gameSubButtonTask
{
public:
    // layout unknown: no IDB struct
    ~gameSubButtonTask();
};
#endif

#ifdef __cplusplus
/// Size 0xB0.
class gameTaskOwner
{
public:
    appTaskOwnerHeap *m_pHeap; ///< 0x8
    u8 m_unk10[32]; ///< 0x10
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    fldTaskOwnerEntryFirst *m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    u8 m_unk60[8]; ///< 0x60
    fldTaskOwnerEntrySecond *m_unk68; ///< 0x68
    s64 m_unk70; ///< 0x70
    s64 m_unk78; ///< 0x78
    u8 m_unk80[8]; ///< 0x80
    fldTaskOwnerEntryThird *m_unk88; ///< 0x88
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    u8 m_unka0[8]; ///< 0xA0
    fldTaskOwnerEntryFourth *m_unka8; ///< 0xA8

    virtual gfdTask *dtor();
    virtual gfdTask *Destroy();
};
SIZE_ASSERT(gameTaskOwner, 176);
OFFSET_ASSERT(gameTaskOwner, m_pHeap, 8);
OFFSET_ASSERT(gameTaskOwner, m_unk10, 16);
OFFSET_ASSERT(gameTaskOwner, m_unk30, 48);
OFFSET_ASSERT(gameTaskOwner, m_unk38, 56);
OFFSET_ASSERT(gameTaskOwner, m_unk40, 64);
OFFSET_ASSERT(gameTaskOwner, m_unk48, 72);
OFFSET_ASSERT(gameTaskOwner, m_unk50, 80);
OFFSET_ASSERT(gameTaskOwner, m_unk58, 88);
OFFSET_ASSERT(gameTaskOwner, m_unk60, 96);
OFFSET_ASSERT(gameTaskOwner, m_unk68, 104);
OFFSET_ASSERT(gameTaskOwner, m_unk70, 112);
OFFSET_ASSERT(gameTaskOwner, m_unk78, 120);
OFFSET_ASSERT(gameTaskOwner, m_unk80, 128);
OFFSET_ASSERT(gameTaskOwner, m_unk88, 136);
OFFSET_ASSERT(gameTaskOwner, m_unk90, 144);
OFFSET_ASSERT(gameTaskOwner, m_unk98, 152);
OFFSET_ASSERT(gameTaskOwner, m_unka0, 160);
OFFSET_ASSERT(gameTaskOwner, m_unka8, 168);
#endif

/// Size 0x78.
typedef struct gfdCollectCtx_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pTarget; ///< 0x70
} gfdCollectCtx;
SIZE_ASSERT(gfdCollectCtx, 120);
OFFSET_ASSERT(gfdCollectCtx, unk0, 0);
OFFSET_ASSERT(gfdCollectCtx, pTarget, 112);

/// Size 0x8.
typedef struct itfPreviewRequest_tag
{
    s32 state; ///< 0x0
    u32 slotId; ///< 0x4
} itfPreviewRequest;
SIZE_ASSERT(itfPreviewRequest, 8);
OFFSET_ASSERT(itfPreviewRequest, state, 0);
OFFSET_ASSERT(itfPreviewRequest, slotId, 4);

#ifdef __cplusplus
extern "C" {
#endif
void fldIconTextureSetRequestEnd(fldIconTextureSetEnd *a0);
s64 gameIconPreviewCtxFlushIfValid(s64 a1, s64 a2);
s64 gameIconTextureSetReleaseUnused(gameIconTextureSetCtx *a0);
s64 gameIconPreviewCtxFlushQueue(void *a1);
void itfPreviewDraw(gamePreviewCtx *a0, s32 *a1);
void gfdRenderSlotPreview(gamePreviewCtx *a0, itfPreviewRequest *a1);
s64 itfGetKeyName(s64 a0);
void gfdCollectModelSlots(gfdCollectCtx *a0, s64 *a1, s32 mode, s32 row);
s64 gameIconTextureContextInit(void);
s64 gfdKeyHelpSlotsInit(void);
s64 subButtonInfoLoadTaskGet(void);
void subButtonInfoCreate(void);
s64 subButtonInfoDestroy(void);
void subButtonInfoLoadUpdate(sprMainSpriteSet *a0, long double a1);
s64 subButtonInfoParse(sprMainSpriteSet *a0);
extern u32 itfKeyIconIds[7] HIDDEN;
extern u8 itfPreviewDrawJumpTable0 HIDDEN;
extern u8 itfPreviewDrawJumpTable1 HIDDEN;
extern u8 itfGetKeyNameJumpTable HIDDEN;
extern f32 itfKeyIconScales[7] HIDDEN;
extern const char *itfKeyNames[256] HIDDEN;
extern const char *itfButtonNames[15] HIDDEN;
extern s64(*gfdKeyHelpRegistry)(void *) HIDDEN;
extern void *gfdSlotIdsMode1 HIDDEN;
extern void *gfdSlotIdsMode2 HIDDEN;
extern void *gfdSlotIdsMode3 HIDDEN;
extern void *gfdSlotIdsMode9 HIDDEN;
extern void *gfdSlotIdsMode0 HIDDEN;
extern void *gfdSlotIdsMode4 HIDDEN;
extern void *gfdSlotIdsMode5 HIDDEN;
#ifdef __cplusplus
}
#endif
