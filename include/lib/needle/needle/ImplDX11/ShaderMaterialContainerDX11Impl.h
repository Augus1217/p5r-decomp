#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x80.
class ShaderMaterialContainerDX11Impl
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pBuffer; ///< 0x10
    u8 m_unk18[40]; ///< 0x18
    s64 m_pOwner; ///< 0x40
    s32 m_Id; ///< 0x48
    u8 m_unk4c[52]; ///< 0x4C

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~ShaderMaterialContainerDX11Impl();
    virtual s64 QueryResource(unsigned long a0);
    virtual s64 QueryResource(unsigned long a0) const;
    virtual void OnReset();
    virtual s64 DevReturnZero5();
    virtual s64 DevReturnZero6();
    virtual u64 *CreatePass();
    virtual s64 Lookup(needleKey *a0);
    virtual s64 Load(needleContextTable **a0, unsigned int a1);
    virtual void Resolve(needleSlotRef *a0, needleAccessKey *a1, needleResult *a2);
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::ShaderMaterialContainerDX11Impl, 128);
OFFSET_ASSERT(hh::needle::ImplDX11::ShaderMaterialContainerDX11Impl, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11::ShaderMaterialContainerDX11Impl, m_pBuffer, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::ShaderMaterialContainerDX11Impl, m_unk18, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::ShaderMaterialContainerDX11Impl, m_pOwner, 64);
OFFSET_ASSERT(hh::needle::ImplDX11::ShaderMaterialContainerDX11Impl, m_Id, 72);
OFFSET_ASSERT(hh::needle::ImplDX11::ShaderMaterialContainerDX11Impl, m_unk4c, 76);

namespace hh { namespace needle { 
/// Size 0x8.
class ResourceTable
{
public:
    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~ResourceTable();
    virtual s64 ConstantBufferSync();
};
} }
SIZE_ASSERT(hh::needle::ResourceTable, 8);

/// Size 0x10.
typedef struct needleAccessKey_tag
{
    u8 unk0[8]; ///< 0x0
    s32 keyId; ///< 0x8
    u8 unkc[4]; ///< 0xC
} needleAccessKey;
SIZE_ASSERT(needleAccessKey, 16);
OFFSET_ASSERT(needleAccessKey, unk0, 0);
OFFSET_ASSERT(needleAccessKey, keyId, 8);
OFFSET_ASSERT(needleAccessKey, unkc, 12);

/// Size 0x8.
typedef struct needleBufferFactoryDevice_tag
{
    s64 pVtbl; ///< 0x0
} needleBufferFactoryDevice;
SIZE_ASSERT(needleBufferFactoryDevice, 8);
OFFSET_ASSERT(needleBufferFactoryDevice, pVtbl, 0);

/// Size 0x58.
typedef struct needleConstantBufferSet_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pContext; ///< 0x10
    s64 pSlotKinds; ///< 0x18
    u8 unk20[16]; ///< 0x20
    s32 slotCount; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pDefaults; ///< 0x38
    s64 pActiveBits; ///< 0x40
    s64 pEntries; ///< 0x48
    s32 entryCount; ///< 0x50
    u8 unk54[4]; ///< 0x54
} needleConstantBufferSet;
SIZE_ASSERT(needleConstantBufferSet, 88);
OFFSET_ASSERT(needleConstantBufferSet, unk0, 0);
OFFSET_ASSERT(needleConstantBufferSet, pContext, 16);
OFFSET_ASSERT(needleConstantBufferSet, pSlotKinds, 24);
OFFSET_ASSERT(needleConstantBufferSet, unk20, 32);
OFFSET_ASSERT(needleConstantBufferSet, slotCount, 48);
OFFSET_ASSERT(needleConstantBufferSet, unk34, 52);
OFFSET_ASSERT(needleConstantBufferSet, pDefaults, 56);
OFFSET_ASSERT(needleConstantBufferSet, pActiveBits, 64);
OFFSET_ASSERT(needleConstantBufferSet, pEntries, 72);
OFFSET_ASSERT(needleConstantBufferSet, entryCount, 80);
OFFSET_ASSERT(needleConstantBufferSet, unk54, 84);

/// Size 0x2598.
typedef struct needleContextTable_tag
{
    s64 pTableCtx; ///< 0x0
    s64 pSlotTable; ///< 0x8
    u8 unk10[104]; ///< 0x10
    s64 pTableBase; ///< 0x78
    u8 unk80[24]; ///< 0x80
    s64 tableOffset; ///< 0x98
    s64 tableLimit; ///< 0xA0
    u8 unka8[536]; ///< 0xA8
    s64 slotMask; ///< 0x2C0
    u8 unk2c8[4104]; ///< 0x2C8
    s64 pSlotData; ///< 0x12D0
    s64 pSlotInfo; ///< 0x12D8
    s64 pSlotDesc; ///< 0x12E0
    s64 pSlotEntry; ///< 0x12E8
    s64 pSlotAlloc; ///< 0x12F0
    u8 unk12f8[4760]; ///< 0x12F8
    s32 unk2590; ///< 0x2590
    u8 unk2594[4]; ///< 0x2594
} needleContextTable;
SIZE_ASSERT(needleContextTable, 9624);
OFFSET_ASSERT(needleContextTable, pTableCtx, 0);
OFFSET_ASSERT(needleContextTable, pSlotTable, 8);
OFFSET_ASSERT(needleContextTable, unk10, 16);
OFFSET_ASSERT(needleContextTable, pTableBase, 120);
OFFSET_ASSERT(needleContextTable, unk80, 128);
OFFSET_ASSERT(needleContextTable, tableOffset, 152);
OFFSET_ASSERT(needleContextTable, tableLimit, 160);
OFFSET_ASSERT(needleContextTable, unka8, 168);
OFFSET_ASSERT(needleContextTable, slotMask, 704);
OFFSET_ASSERT(needleContextTable, unk2c8, 712);
OFFSET_ASSERT(needleContextTable, pSlotData, 4816);
OFFSET_ASSERT(needleContextTable, pSlotInfo, 4824);
OFFSET_ASSERT(needleContextTable, pSlotDesc, 4832);
OFFSET_ASSERT(needleContextTable, pSlotEntry, 4840);
OFFSET_ASSERT(needleContextTable, pSlotAlloc, 4848);
OFFSET_ASSERT(needleContextTable, unk12f8, 4856);
OFFSET_ASSERT(needleContextTable, unk2590, 9616);
OFFSET_ASSERT(needleContextTable, unk2594, 9620);

/// Size 0x10.
typedef struct needleResult_tag
{
    s64 status; ///< 0x0
    s64 code_; ///< 0x8
} needleResult;
SIZE_ASSERT(needleResult, 16);
OFFSET_ASSERT(needleResult, status, 0);
OFFSET_ASSERT(needleResult, code_, 8);

namespace hh { namespace needle { s64 ConstantBufferSync(needleConstantBufferSet *set, needleBufferFactoryDevice *device, unsigned int slot, int enable); } }
