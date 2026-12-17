#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct HeapBase_fields
{
    u8 m_unk8[98];
    u8 m_bEnabled;
    u8 m_bVisible;
    u8 m_bLocked;
    u8 m_unk6d[3];
};
} }
SIZE_ASSERT(hh_needle_HeapBase_fields, 104);
OFFSET_ASSERT(hh_needle_HeapBase_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_HeapBase_fields, m_bEnabled, 98);
OFFSET_ASSERT(hh_needle_HeapBase_fields, m_bVisible, 99);
OFFSET_ASSERT(hh_needle_HeapBase_fields, m_bLocked, 100);
OFFSET_ASSERT(hh_needle_HeapBase_fields, m_unk6d, 101);

namespace hh { namespace needle { 
struct HeapBase
{
    hh_needle_HeapBase_fields fields;
    virtual const char *GetName();
    virtual ~HeapBase();
    virtual void SetName(char const*a0);
    virtual void OnReset(void*a0);
    virtual void OnInit();
    virtual void OnStop();
    virtual s64 GetBlockCount(void*a0);
    virtual s64 GetMaxSize();
    virtual s64 GetValue();
    virtual void OnFlush();
    virtual void OnIdle();
    virtual s64 IsVerifying();
    HeapBase(unsigned char*a0);
};
} }
SIZE_ASSERT(hh_needle_HeapBase, 112);
OFFSET_ASSERT(hh_needle_HeapBase, fields, 8);

namespace hh { namespace needle { 
struct HeapBase_vtbl
{
    const char *(*GetName)(void);
    u64 *(*dtor)(void);
    void(*dtor_del)(const char *);
    s64(*__cxa_pure_virtual)(s64, s64);
    s64(*vf4)(s64, s64);
    s64(*vf5)(s64);
    s64(*vf6)(void);
    bool(*vf7)(u64);
    s64(*vf8)(s64);
    void(*HeapBase_OnReset)(void);
    s64(*vf10)(s64);
    s64(*vf11)(void);
    s64(*vf12)(void);
    s64(*vf13)(void);
    s64(*vf14)(void);
    s64(*IsReady)(void);
    void(*OnInit)(void);
    s64(*vf17)(s64);
    s64(*SetCheckOnFree)(char);
    s64(*SetFillOnAlloc)(char);
    s64(*SetFillOnFree)(char);
    void(*OnStop)(void);
    s64(*GetBlockCount)(void);
    s64(*GetMaxSize)(void);
    s64(*GetFailValue)(void);
    s64(*GetValue)(void);
    void(*OnFlush)(void);
    void(*OnIdle)(void);
    s64(*IsVerifying)(void);
    s64(*OnReset)(void);
};
} }
SIZE_ASSERT(hh_needle_HeapBase_vtbl, 240);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, GetName, 0);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, dtor, 8);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, dtor_del, 16);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, __cxa_pure_virtual, 24);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf4, 32);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf5, 40);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf6, 48);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf7, 56);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf8, 64);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, HeapBase_OnReset, 72);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf10, 80);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf11, 88);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf12, 96);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf13, 104);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf14, 112);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, IsReady, 120);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, OnInit, 128);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, vf17, 136);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, SetCheckOnFree, 144);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, SetFillOnAlloc, 152);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, SetFillOnFree, 160);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, OnStop, 168);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, GetBlockCount, 176);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, GetMaxSize, 184);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, GetFailValue, 192);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, GetValue, 200);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, OnFlush, 208);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, OnIdle, 216);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, IsVerifying, 224);
OFFSET_ASSERT(hh_needle_HeapBase_vtbl, OnReset, 232);

struct needleHeapBaseInit_tag
{
    s64 vtable;
    s64 pOwner;
    u8 isActive;
    u8 unk11[23];
    s64 pHead;
    s64 pTail;
    s32 capacity;
    u8 unk3c[4];
    s64 pNext;
    s64 pPrev;
    s64 pSlots;
    s64 pSlotsEnd;
    u8 isLocked;
    u8 unk61[11];
    u8 isDirty;
    u8 unk6d[3];
    s64 count;
    s64 lastIndex;
    s32 index;
    u8 unk84[4];
};
SIZE_ASSERT(needleHeapBaseInit_tag, 136);
OFFSET_ASSERT(needleHeapBaseInit_tag, vtable, 0);
OFFSET_ASSERT(needleHeapBaseInit_tag, pOwner, 8);
OFFSET_ASSERT(needleHeapBaseInit_tag, isActive, 16);
OFFSET_ASSERT(needleHeapBaseInit_tag, unk11, 17);
OFFSET_ASSERT(needleHeapBaseInit_tag, pHead, 40);
OFFSET_ASSERT(needleHeapBaseInit_tag, pTail, 48);
OFFSET_ASSERT(needleHeapBaseInit_tag, capacity, 56);
OFFSET_ASSERT(needleHeapBaseInit_tag, unk3c, 60);
OFFSET_ASSERT(needleHeapBaseInit_tag, pNext, 64);
OFFSET_ASSERT(needleHeapBaseInit_tag, pPrev, 72);
OFFSET_ASSERT(needleHeapBaseInit_tag, pSlots, 80);
OFFSET_ASSERT(needleHeapBaseInit_tag, pSlotsEnd, 88);
OFFSET_ASSERT(needleHeapBaseInit_tag, isLocked, 96);
OFFSET_ASSERT(needleHeapBaseInit_tag, unk61, 97);
OFFSET_ASSERT(needleHeapBaseInit_tag, isDirty, 108);
OFFSET_ASSERT(needleHeapBaseInit_tag, unk6d, 109);
OFFSET_ASSERT(needleHeapBaseInit_tag, count, 112);
OFFSET_ASSERT(needleHeapBaseInit_tag, lastIndex, 120);
OFFSET_ASSERT(needleHeapBaseInit_tag, index, 128);
OFFSET_ASSERT(needleHeapBaseInit_tag, unk84, 132);

struct needleListHeader_tag
{
    u8 unk0[8];
    s32 count;
    u8 unkc[4];
    s64 pNext;
};
SIZE_ASSERT(needleListHeader_tag, 24);
OFFSET_ASSERT(needleListHeader_tag, unk0, 0);
OFFSET_ASSERT(needleListHeader_tag, count, 8);
OFFSET_ASSERT(needleListHeader_tag, unkc, 12);
OFFSET_ASSERT(needleListHeader_tag, pNext, 16);

struct needleNameAllocator_tag
{
    u8 unk0[40];
    s64 pHead;
    u8 unk30[48];
    u8 inited;
    u8 unk61[7];
};
SIZE_ASSERT(needleNameAllocator_tag, 104);
OFFSET_ASSERT(needleNameAllocator_tag, unk0, 0);
OFFSET_ASSERT(needleNameAllocator_tag, pHead, 40);
OFFSET_ASSERT(needleNameAllocator_tag, unk30, 48);
OFFSET_ASSERT(needleNameAllocator_tag, inited, 96);
OFFSET_ASSERT(needleNameAllocator_tag, unk61, 97);

struct needleNameTable_tag
{
    u8 unk0[8];
    s32 entrySize;
    u8 unkc[12];
};
SIZE_ASSERT(needleNameTable_tag, 24);
OFFSET_ASSERT(needleNameTable_tag, unk0, 0);
OFFSET_ASSERT(needleNameTable_tag, entrySize, 8);
OFFSET_ASSERT(needleNameTable_tag, unkc, 12);

namespace hh { namespace needle { s64 *TlsfSizeClassCount(); } }
namespace hh { namespace needle { s64 *FreelistBlockCount(); } }
namespace hh { namespace needle { u64 *ListClear(needleListHeader_tag*list); } }
namespace hh { namespace needle { void NameTableSetName(needleNameTable_tag*table, char const*name); } }
namespace hh { namespace needle { u64 *NameTableFind(needleNameAllocator_tag*a1, long name); } }
namespace hh { namespace needle { s64 NameTableRelease(needleNameAllocator_tag*a1); } }
namespace hh { namespace needle { void TlsfListRemove(long a0); } }
namespace hh { namespace needle { void HeapAllocLog(long a0, long a1, long a2, int a3); } }
namespace hh { namespace needle { void TlsfBlockUnlink(long a0, long a1, long a2); } }
namespace hh { namespace needle { char *NameTableSearchList(needleListHeader_tag*list, long name); } }
