#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x18.
class HeapAllocatorFallback
{
public:
    gameHeapPrimary *m_pPrimary; ///< 0x8
    s64 m_pBackend; ///< 0x10

    virtual ~HeapAllocatorFallback();
    virtual s64 Alloc(s64 a0, s32 a1);
    virtual s64 Free(s64 a0);
};
SIZE_ASSERT(HeapAllocatorFallback, 24);
OFFSET_ASSERT(HeapAllocatorFallback, m_pPrimary, 8);
OFFSET_ASSERT(HeapAllocatorFallback, m_pBackend, 16);
#endif

#ifdef __cplusplus
/// Size 0x28.
class HeapStack
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[12]; ///< 0x14
    s64 m_Top; ///< 0x20

    virtual ~HeapStack();
    virtual u32 *Alloc(s32 a0);
    virtual s64 Free(void *a0);
};
SIZE_ASSERT(HeapStack, 40);
OFFSET_ASSERT(HeapStack, m_pBuffer, 8);
OFFSET_ASSERT(HeapStack, m_Size, 16);
OFFSET_ASSERT(HeapStack, m_unk14, 20);
OFFSET_ASSERT(HeapStack, m_Top, 32);
#endif

/// Size 0x8.
typedef struct cmpTlsAllocator_tag
{
    sub_F3507C_ret_t_0_t *pContext; ///< 0x0
} cmpTlsAllocator;
SIZE_ASSERT(cmpTlsAllocator, 8);
OFFSET_ASSERT(cmpTlsAllocator, pContext, 0);

/// Size 0x8.
typedef struct gameHeapPrimary_tag
{
    utlGameHeapBlock *pBlock; ///< 0x0
} gameHeapPrimary;
SIZE_ASSERT(gameHeapPrimary, 8);
OFFSET_ASSERT(gameHeapPrimary, pBlock, 0);

/// Size 0x10.
struct sub_F35064_ret_t
{
    sub_F35064_ret_t_0_t *pAllocator; ///< 0x0
    s64 heapId; ///< 0x8
};
SIZE_ASSERT(sub_F35064_ret_t, 16);
OFFSET_ASSERT(sub_F35064_ret_t, pAllocator, 0);
OFFSET_ASSERT(sub_F35064_ret_t, heapId, 8);

/// Size 0x8.
struct sub_F35064_ret_t_0_t
{
    sub_F35064_ret_t_0_t_0_t *pVtbl; ///< 0x0
};
SIZE_ASSERT(sub_F35064_ret_t_0_t, 8);
OFFSET_ASSERT(sub_F35064_ret_t_0_t, pVtbl, 0);

/// Size 0x18.
struct sub_F35064_ret_t_0_t_0_t
{
    void *pAllocator; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 allocFn; ///< 0x10
};
SIZE_ASSERT(sub_F35064_ret_t_0_t_0_t, 24);
OFFSET_ASSERT(sub_F35064_ret_t_0_t_0_t, pAllocator, 0);
OFFSET_ASSERT(sub_F35064_ret_t_0_t_0_t, unk8, 8);
OFFSET_ASSERT(sub_F35064_ret_t_0_t_0_t, allocFn, 16);

/// Size 0x20.
struct sub_F3507C_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
    s64 freeFn; ///< 0x18
};
SIZE_ASSERT(sub_F3507C_ret_t_0_t, 32);
OFFSET_ASSERT(sub_F3507C_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_F3507C_ret_t_0_t, allocFn, 16);
OFFSET_ASSERT(sub_F3507C_ret_t_0_t, freeFn, 24);

/// Size 0x4.
typedef struct utlFloatValue_tag
{
    f32 value; ///< 0x0
} utlFloatValue;
SIZE_ASSERT(utlFloatValue, 4);
OFFSET_ASSERT(utlFloatValue, value, 0);

/// Size 0x30.
typedef struct utlGameHeapBlock_tag
{
    u8 unk0[40]; ///< 0x0
    s64 fnGetBlock; ///< 0x28
} utlGameHeapBlock;
SIZE_ASSERT(utlGameHeapBlock, 48);
OFFSET_ASSERT(utlGameHeapBlock, unk0, 0);
OFFSET_ASSERT(utlGameHeapBlock, fnGetBlock, 40);

/// Size 0x8.
typedef struct utlSlotFadeHandle_tag
{
    s64 pHeapHolder; ///< 0x0
} utlSlotFadeHandle;
SIZE_ASSERT(utlSlotFadeHandle, 8);
OFFSET_ASSERT(utlSlotFadeHandle, pHeapHolder, 0);

/// Size 0x40.
typedef struct utlStreamReader_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pData; ///< 0x20
    s32 size; ///< 0x28
    s32 pos; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    s32 total; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} utlStreamReader;
SIZE_ASSERT(utlStreamReader, 64);
OFFSET_ASSERT(utlStreamReader, unk0, 0);
OFFSET_ASSERT(utlStreamReader, pData, 32);
OFFSET_ASSERT(utlStreamReader, size, 40);
OFFSET_ASSERT(utlStreamReader, pos, 44);
OFFSET_ASSERT(utlStreamReader, unk30, 48);
OFFSET_ASSERT(utlStreamReader, total, 56);

/// Size 0x38.
typedef struct utlTableInfoDecoder_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pTable; ///< 0x30
} utlTableInfoDecoder;
SIZE_ASSERT(utlTableInfoDecoder, 56);
OFFSET_ASSERT(utlTableInfoDecoder, unk0, 0);
OFFSET_ASSERT(utlTableInfoDecoder, pTable, 48);

/// Size 0x20.
struct utlTableInfoGetLineNums_ret_t
{
    u8 unk0[28]; ///< 0x0
    s32 lineCount; ///< 0x1C
};
SIZE_ASSERT(utlTableInfoGetLineNums_ret_t, 32);
OFFSET_ASSERT(utlTableInfoGetLineNums_ret_t, unk0, 0);
OFFSET_ASSERT(utlTableInfoGetLineNums_ret_t, lineCount, 28);

/// Size 0xE.
typedef struct utlTableInfoHeader_tag
{
    u8 unk0[12]; ///< 0x0
    s16 entryCount; ///< 0xC
} utlTableInfoHeader;
SIZE_ASSERT(utlTableInfoHeader, 14);
OFFSET_ASSERT(utlTableInfoHeader, unk0, 0);
OFFSET_ASSERT(utlTableInfoHeader, entryCount, 12);

/// Size 0x40.
struct utlTableInfo_s
{
    u8 unk0[16]; ///< 0x0
    s64 pData; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s64 pName; ///< 0x30
    s32 num; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
};
SIZE_ASSERT(utlTableInfo_s, 64);
OFFSET_ASSERT(utlTableInfo_s, unk0, 0);
OFFSET_ASSERT(utlTableInfo_s, pData, 16);
OFFSET_ASSERT(utlTableInfo_s, unk18, 24);
OFFSET_ASSERT(utlTableInfo_s, pName, 48);
OFFSET_ASSERT(utlTableInfo_s, num, 56);
OFFSET_ASSERT(utlTableInfo_s, unk3c, 60);

/// Size 0x38.
typedef struct utlTableInfo_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pTable; ///< 0x30
} utlTableInfo;
SIZE_ASSERT(utlTableInfo, 56);
OFFSET_ASSERT(utlTableInfo, unk0, 0);
OFFSET_ASSERT(utlTableInfo, pTable, 48);

#ifdef __cplusplus
extern "C" {
#endif
utlTableInfo_s *utlTableInfoCreate(void *pData, s32 DataSize);
void utlTableInfoFree(utlTableInfo_s *pInfo);
s32 utlTableInfoGetId(utlTableInfoHeader *a0);
utlTableInfoGetLineNums_ret_t *utlTableInfoGetLineNums(s32 *a1, s32 a2);
void utlTableInfoGetOrCreate(utlTableInfo *a0, u32 *a1);
s64 *utlTableInfoParse(u32 *a1, s32 *a2);
s32 utlStreamGetU32(utlStreamReader *a0);
void utlTableInfoDecodeStart(utlTableInfoDecoder *a0, s32 a1, s64 a2);
s64 utlTableInfoDecodeThread(utlDecodeJob *a0) HIDDEN;
s64 utlTableInfoDecodeUpdate(gfdTask *a0) HIDDEN;
s64 utlTableInfoDecodeEnd(gfdTask *a0) HIDDEN;
void *utlTableInfoDecodeAlloc(s64 a1, s64 size) HIDDEN;
void utlTableInfoDecodeFree(s64 a1, void *p) HIDDEN;
void utlIntValueReset(u32 *pValue);
void utlFloatValueReset(u32 *pValue);
f32 *utlFloatValueSet(f32 *result, f32 a1);
f32 utlFloatValueGet(utlFloatValue *a0);
void utlAddDeltaTimeScaled(f32 *pValue, f32 scale);
void utlSubDeltaTimeScaled(f32 *pValue, f32 scale);
void utlFloatValueSub(f32 *a0, f32 a1);
u32 *utlRefCountedRelease(utlRefCounted2 *a0);
s64 nxOsFreeTlsSlot(s64 *a1);
s64 utlHeapScopeCreate(s64 *a1, s64 a2);
sub_F35064_ret_t *utlGetAllocatorRoot(void);
void utlUserWorkSet(s64 a0);
cmpTlsAllocator *utlGetTlsContext(void);
s64 utlTlsSlotInit(void);
extern void(*utlHeapScopeVtbl[4])(void) HIDDEN;
extern utlSlotFadeHandle gameHeapHolderPtr HIDDEN;
extern s64(*utlTlsRegisterFunc)(s64 *) HIDDEN;
extern void *nxOsHeapHolderPtr HIDDEN;
extern void *utlAllocatorRoot HIDDEN;
#ifdef __cplusplus
}
#endif
