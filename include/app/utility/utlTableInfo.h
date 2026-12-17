#pragma once

#include "types.h"
#include "forward.h"

struct HeapAllocatorFallback_fields
{
    gameHeapPrimary_tag *m_pPrimary;
    s64 m_pBackend;
};
SIZE_ASSERT(HeapAllocatorFallback_fields, 16);
OFFSET_ASSERT(HeapAllocatorFallback_fields, m_pPrimary, 0);
OFFSET_ASSERT(HeapAllocatorFallback_fields, m_pBackend, 8);

#ifdef __cplusplus
struct HeapAllocatorFallback
{
    HeapAllocatorFallback_fields fields;
    virtual ~HeapAllocatorFallback();
    virtual s64 Alloc(long a0, int a1);
    virtual s64 Free(long a0);
};
#else
struct HeapAllocatorFallback
{
    HeapAllocatorFallback_vtbl *__vftable;
    HeapAllocatorFallback_fields fields;
};
#endif
SIZE_ASSERT(HeapAllocatorFallback, 24);
OFFSET_ASSERT(HeapAllocatorFallback, fields, 8);

struct HeapAllocatorFallback_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Alloc)(s64, s32);
    s64(*Free)(s64);
};
SIZE_ASSERT(HeapAllocatorFallback_vtbl, 32);
OFFSET_ASSERT(HeapAllocatorFallback_vtbl, dtor, 0);
OFFSET_ASSERT(HeapAllocatorFallback_vtbl, dtor_del, 8);
OFFSET_ASSERT(HeapAllocatorFallback_vtbl, Alloc, 16);
OFFSET_ASSERT(HeapAllocatorFallback_vtbl, Free, 24);

struct HeapStack_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[12];
    s64 m_Top;
};
SIZE_ASSERT(HeapStack_fields, 32);
OFFSET_ASSERT(HeapStack_fields, m_pBuffer, 0);
OFFSET_ASSERT(HeapStack_fields, m_Size, 8);
OFFSET_ASSERT(HeapStack_fields, m_unk14, 12);
OFFSET_ASSERT(HeapStack_fields, m_Top, 24);

#ifdef __cplusplus
struct HeapStack
{
    HeapStack_fields fields;
    virtual ~HeapStack();
    u32 *Alloc(int a0);
    s64 Free(void*a0);
};
#else
struct HeapStack
{
    HeapStack_vtbl *__vftable;
    HeapStack_fields fields;
};
#endif
SIZE_ASSERT(HeapStack, 40);
OFFSET_ASSERT(HeapStack, fields, 8);

struct HeapStack_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    u32 *(*Alloc)(s32);
    s64(*Free)(void *);
};
SIZE_ASSERT(HeapStack_vtbl, 32);
OFFSET_ASSERT(HeapStack_vtbl, dtor, 0);
OFFSET_ASSERT(HeapStack_vtbl, dtor_del, 8);
OFFSET_ASSERT(HeapStack_vtbl, Alloc, 16);
OFFSET_ASSERT(HeapStack_vtbl, Free, 24);

struct cmpTlsAllocator_tag
{
    sub_F3507C_ret_t_0_t *pContext;
};
SIZE_ASSERT(cmpTlsAllocator_tag, 8);
OFFSET_ASSERT(cmpTlsAllocator_tag, pContext, 0);

struct gameHeapPrimary_tag
{
    utlGameHeapBlock_tag *pBlock;
};
SIZE_ASSERT(gameHeapPrimary_tag, 8);
OFFSET_ASSERT(gameHeapPrimary_tag, pBlock, 0);

struct sub_F35064_ret_t
{
    sub_F35064_ret_t_0_t *pAllocator;
    s64 heapId;
};
SIZE_ASSERT(sub_F35064_ret_t, 16);
OFFSET_ASSERT(sub_F35064_ret_t, pAllocator, 0);
OFFSET_ASSERT(sub_F35064_ret_t, heapId, 8);

struct sub_F35064_ret_t_0_t
{
    sub_F35064_ret_t_0_t_0_t *pVtbl;
};
SIZE_ASSERT(sub_F35064_ret_t_0_t, 8);
OFFSET_ASSERT(sub_F35064_ret_t_0_t, pVtbl, 0);

struct sub_F35064_ret_t_0_t_0_t
{
    u8 unk0[16];
    s64 allocFn;
};
SIZE_ASSERT(sub_F35064_ret_t_0_t_0_t, 24);
OFFSET_ASSERT(sub_F35064_ret_t_0_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_F35064_ret_t_0_t_0_t, allocFn, 16);

struct sub_F3507C_ret_t_0_t
{
    u8 unk0[16];
    s64 allocFn;
    s64 freeFn;
};
SIZE_ASSERT(sub_F3507C_ret_t_0_t, 32);
OFFSET_ASSERT(sub_F3507C_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_F3507C_ret_t_0_t, allocFn, 16);
OFFSET_ASSERT(sub_F3507C_ret_t_0_t, freeFn, 24);

struct utlFloatValue_tag
{
    f32 value;
};
SIZE_ASSERT(utlFloatValue_tag, 4);
OFFSET_ASSERT(utlFloatValue_tag, value, 0);

struct utlGameHeapBlock_tag
{
    u8 unk0[40];
    s64 fnGetBlock;
};
SIZE_ASSERT(utlGameHeapBlock_tag, 48);
OFFSET_ASSERT(utlGameHeapBlock_tag, unk0, 0);
OFFSET_ASSERT(utlGameHeapBlock_tag, fnGetBlock, 40);

struct utlRefCounted2_tag
{
    s64 pVtbl;
    u8 unk8[8];
    u8 isAttached;
    u8 unk11[7];
};
SIZE_ASSERT(utlRefCounted2_tag, 24);
OFFSET_ASSERT(utlRefCounted2_tag, pVtbl, 0);
OFFSET_ASSERT(utlRefCounted2_tag, unk8, 8);
OFFSET_ASSERT(utlRefCounted2_tag, isAttached, 16);
OFFSET_ASSERT(utlRefCounted2_tag, unk11, 17);

struct utlStreamReader_tag
{
    u8 unk0[32];
    s64 pData;
    s32 size;
    s32 pos;
    u8 unk30[8];
    s32 total;
    u8 pad_3c[4];
};
SIZE_ASSERT(utlStreamReader_tag, 64);
OFFSET_ASSERT(utlStreamReader_tag, unk0, 0);
OFFSET_ASSERT(utlStreamReader_tag, pData, 32);
OFFSET_ASSERT(utlStreamReader_tag, size, 40);
OFFSET_ASSERT(utlStreamReader_tag, pos, 44);
OFFSET_ASSERT(utlStreamReader_tag, unk30, 48);
OFFSET_ASSERT(utlStreamReader_tag, total, 56);

struct utlTableInfoDecoder_tag
{
    u8 unk0[48];
    s64 pTable;
};
SIZE_ASSERT(utlTableInfoDecoder_tag, 56);
OFFSET_ASSERT(utlTableInfoDecoder_tag, unk0, 0);
OFFSET_ASSERT(utlTableInfoDecoder_tag, pTable, 48);

struct utlTableInfoGetLineNums_ret_t
{
    u8 unk0[28];
    s32 lineCount;
};
SIZE_ASSERT(utlTableInfoGetLineNums_ret_t, 32);
OFFSET_ASSERT(utlTableInfoGetLineNums_ret_t, unk0, 0);
OFFSET_ASSERT(utlTableInfoGetLineNums_ret_t, lineCount, 28);

struct utlTableInfoHeader_tag
{
    u8 unk0[12];
    s16 entryCount;
};
SIZE_ASSERT(utlTableInfoHeader_tag, 14);
OFFSET_ASSERT(utlTableInfoHeader_tag, unk0, 0);
OFFSET_ASSERT(utlTableInfoHeader_tag, entryCount, 12);

struct utlTableInfo_s
{
    u8 unk0[16];
    s64 pData;
    u8 unk18[24];
    s64 pName;
    s32 num;
    u8 unk3c[4];
};
SIZE_ASSERT(utlTableInfo_s, 64);
OFFSET_ASSERT(utlTableInfo_s, unk0, 0);
OFFSET_ASSERT(utlTableInfo_s, pData, 16);
OFFSET_ASSERT(utlTableInfo_s, unk18, 24);
OFFSET_ASSERT(utlTableInfo_s, pName, 48);
OFFSET_ASSERT(utlTableInfo_s, num, 56);
OFFSET_ASSERT(utlTableInfo_s, unk3c, 60);

struct utlTableInfo_tag
{
    u8 unk0[48];
    s64 pTable;
};
SIZE_ASSERT(utlTableInfo_tag, 56);
OFFSET_ASSERT(utlTableInfo_tag, unk0, 0);
OFFSET_ASSERT(utlTableInfo_tag, pTable, 48);

#ifdef __cplusplus
extern "C" {
#endif
utlTableInfo_s *utlTableInfoCreate(void *pData, s32 DataSize);
void utlTableInfoFree(utlTableInfo_s *pInfo);
s64 utlTableInfoGetId(utlTableInfoHeader_tag *a0);
utlTableInfoGetLineNums_ret_t *utlTableInfoGetLineNums(s32 *a1, s32 a1_);
void utlTableInfoGetOrCreate(utlTableInfo_tag *a0, u32 *a1, long double a2);
s64 *utlTableInfoParse(u32 *a1, s32 *a1_);
s64 utlStreamGetU32(utlStreamReader_tag *a0);
void utlTableInfoDecodeStart(utlTableInfoDecoder_tag *a0, s32 a1, s64 a2);
s64 utlTableInfoDecodeThread(utlDecodeJob_tag *a0);
s64 utlTableInfoDecodeUpdate(gfdTask_tag *a0);
s64 utlTableInfoDecodeEnd(gfdTask_tag *a0);
s64 utlTableInfoDecodeAlloc(s64 a1, s64 a1_);
s64 utlTableInfoDecodeFree(s64 a1, s64 a1_);
void utlIntValueReset(u32 *a0);
void utlFloatValueReset(u32 *a0);
f32 *utlFloatValueSet(f32 *result, f32 a1);
f32 utlFloatValueGet(utlFloatValue_tag *a0);
void utlAddDeltaTimeScaled(f32 *a0, f32 a1);
void utlSubDeltaTimeScaled(f32 *a0, f32 a1);
void utlFloatValueSub(f32 *a0, f32 a1);
s64 utlRefCountedRelease(utlRefCounted2_tag *a0);
s64 nxOsFreeTlsSlot(s64 *a1);
s64 utlHeapScopeCreate(s64 *a1, s64 a1_);
sub_F35064_ret_t *utlGetAllocatorRoot(void);
void utlUserWorkSet(s64 a0);
cmpTlsAllocator_tag *utlGetTlsContext(void);
s64 utlTlsSlotInit(void);
#ifdef __cplusplus
}
#endif
