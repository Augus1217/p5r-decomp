#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct ShaderMaterialContainerDX11Impl_fields
{
    u8 m_unk8[8];
    s64 m_pBuffer;
    u8 m_unk18[40];
    s64 m_pOwner;
    s32 m_Id;
    u8 m_unk4c[52];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_fields, 120);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_fields, m_pBuffer, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_fields, m_pOwner, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_fields, m_Id, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_fields, m_unk4c, 68);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ShaderMaterialContainerDX11Impl
{
    hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_fields fields;
    virtual ~ShaderMaterialContainerDX11Impl();
    virtual s64 QueryResource(unsigned long a0);
    virtual s64 QueryResource(unsigned long a0) const;
    virtual void OnReset();
    virtual u64 *CreatePass();
    virtual s64 Lookup(needleKey_tag*a0);
    virtual s64 Load(needleContextTable_tag**a0, unsigned int a1);
    virtual void Resolve(needleSlotRef_tag*a0, needleAccessKey_tag*a1, needleResult_tag*a2);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl, 128);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ShaderMaterialContainerDX11Impl_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*QueryInterface)(s64);
    s64(*QueryConstInterface)(s64);
    void(*OnReset)(void);
    s64(*DevReturnZero5)(void);
    s64(*DevReturnZero6)(void);
    u64 *(*CreatePass)(void);
    s64(*Lookup)(s64);
    s64(*Load)(u64 *, u32);
    void(*Resolve)(u64 *, s64, u64 *);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, 104);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, QueryInterface, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, QueryConstInterface, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, OnReset, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, DevReturnZero6, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, CreatePass, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, Lookup, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, Load, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_ShaderMaterialContainerDX11Impl_vtbl, Resolve, 96);

namespace hh { namespace needle { 
struct ResourceTable
{
    virtual ~ResourceTable();
};
} }
SIZE_ASSERT(hh_needle_ResourceTable, 8);

namespace hh { namespace needle { 
struct ResourceTable_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*ConstantBufferSync)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourceTable_vtbl, 40);
OFFSET_ASSERT(hh_needle_ResourceTable_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ResourceTable_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ResourceTable_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ResourceTable_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ResourceTable_vtbl, ConstantBufferSync, 32);

struct needleAccessKey_tag
{
    u8 unk0[8];
    s32 keyId;
    u8 unkc[4];
};
SIZE_ASSERT(needleAccessKey_tag, 16);
OFFSET_ASSERT(needleAccessKey_tag, unk0, 0);
OFFSET_ASSERT(needleAccessKey_tag, keyId, 8);
OFFSET_ASSERT(needleAccessKey_tag, unkc, 12);

struct needleBufferFactoryDevice_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleBufferFactoryDevice_tag, 8);
OFFSET_ASSERT(needleBufferFactoryDevice_tag, pVtbl, 0);

struct needleConstantBufferSet_tag
{
    u8 unk0[16];
    s64 pContext;
    s64 pSlotKinds;
    u8 unk20[16];
    s32 slotCount;
    u8 unk34[4];
    s64 pDefaults;
    s64 pActiveBits;
    s64 pEntries;
    s32 entryCount;
    u8 unk54[4];
};
SIZE_ASSERT(needleConstantBufferSet_tag, 88);
OFFSET_ASSERT(needleConstantBufferSet_tag, unk0, 0);
OFFSET_ASSERT(needleConstantBufferSet_tag, pContext, 16);
OFFSET_ASSERT(needleConstantBufferSet_tag, pSlotKinds, 24);
OFFSET_ASSERT(needleConstantBufferSet_tag, unk20, 32);
OFFSET_ASSERT(needleConstantBufferSet_tag, slotCount, 48);
OFFSET_ASSERT(needleConstantBufferSet_tag, unk34, 52);
OFFSET_ASSERT(needleConstantBufferSet_tag, pDefaults, 56);
OFFSET_ASSERT(needleConstantBufferSet_tag, pActiveBits, 64);
OFFSET_ASSERT(needleConstantBufferSet_tag, pEntries, 72);
OFFSET_ASSERT(needleConstantBufferSet_tag, entryCount, 80);
OFFSET_ASSERT(needleConstantBufferSet_tag, unk54, 84);

struct needleContextTable_tag
{
    u8 unk0[8];
    s64 pSlotTable;
    u8 unk10[104];
    s64 pTableBase;
    u8 unk80[24];
    s64 tableOffset;
    s64 tableLimit;
    u8 unka8[536];
    s64 slotMask;
    u8 unk2c8[4104];
    s64 pSlotData;
    s64 pSlotInfo;
    s64 pSlotDesc;
    s64 pSlotEntry;
    s64 pSlotAlloc;
    u8 unk12f8[4760];
    s32 unk2590;
    u8 unk2594[4];
};
SIZE_ASSERT(needleContextTable_tag, 9624);
OFFSET_ASSERT(needleContextTable_tag, unk0, 0);
OFFSET_ASSERT(needleContextTable_tag, pSlotTable, 8);
OFFSET_ASSERT(needleContextTable_tag, unk10, 16);
OFFSET_ASSERT(needleContextTable_tag, pTableBase, 120);
OFFSET_ASSERT(needleContextTable_tag, unk80, 128);
OFFSET_ASSERT(needleContextTable_tag, tableOffset, 152);
OFFSET_ASSERT(needleContextTable_tag, tableLimit, 160);
OFFSET_ASSERT(needleContextTable_tag, unka8, 168);
OFFSET_ASSERT(needleContextTable_tag, slotMask, 704);
OFFSET_ASSERT(needleContextTable_tag, unk2c8, 712);
OFFSET_ASSERT(needleContextTable_tag, pSlotData, 4816);
OFFSET_ASSERT(needleContextTable_tag, pSlotInfo, 4824);
OFFSET_ASSERT(needleContextTable_tag, pSlotDesc, 4832);
OFFSET_ASSERT(needleContextTable_tag, pSlotEntry, 4840);
OFFSET_ASSERT(needleContextTable_tag, pSlotAlloc, 4848);
OFFSET_ASSERT(needleContextTable_tag, unk12f8, 4856);
OFFSET_ASSERT(needleContextTable_tag, unk2590, 9616);
OFFSET_ASSERT(needleContextTable_tag, unk2594, 9620);

struct needleResult_tag
{
    u8 unk0[8];
    s64 code_;
};
SIZE_ASSERT(needleResult_tag, 16);
OFFSET_ASSERT(needleResult_tag, unk0, 0);
OFFSET_ASSERT(needleResult_tag, code_, 8);

namespace hh { namespace needle { s64 ConstantBufferSync(needleConstantBufferSet_tag*set, needleBufferFactoryDevice_tag*device, unsigned int slot, int enable); } }
