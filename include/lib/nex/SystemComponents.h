#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x80.
class SystemComponents
{
public:
    s64 m_pVtable; ///< 0x0
    u32 m_refCount; ///< 0x8
    u8 m_isActive; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_name; ///< 0x10
    u8 m_localBuffer; ///< 0x18
    u8 m_unk19[15]; ///< 0x19
    s64 m_pBuffer; ///< 0x28
    s64 m_bufferSize; ///< 0x30
    s64 m_state; ///< 0x38
    s64 m_pGroup; ///< 0x40
    s64 m_pFirst; ///< 0x48
    s64 m_pLast; ///< 0x50
    s64 m_componentCount; ///< 0x58
    s64 m_pDefaultGroup; ///< 0x60
    s64 m_pDefaultUse; ///< 0x68
    s64 m_pRoot; ///< 0x70
    s64 m_pTreeRoot; ///< 0x78

    SystemComponents();
    ~SystemComponents();
};
} }
SIZE_ASSERT(nn::nex::SystemComponents, 128);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SystemComponents, m_refCount, 8);
OFFSET_ASSERT(nn::nex::SystemComponents, m_isActive, 12);
OFFSET_ASSERT(nn::nex::SystemComponents, m_unkd, 13);
OFFSET_ASSERT(nn::nex::SystemComponents, m_name, 16);
OFFSET_ASSERT(nn::nex::SystemComponents, m_localBuffer, 24);
OFFSET_ASSERT(nn::nex::SystemComponents, m_unk19, 25);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pBuffer, 40);
OFFSET_ASSERT(nn::nex::SystemComponents, m_bufferSize, 48);
OFFSET_ASSERT(nn::nex::SystemComponents, m_state, 56);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pGroup, 64);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pFirst, 72);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pLast, 80);
OFFSET_ASSERT(nn::nex::SystemComponents, m_componentCount, 88);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pDefaultGroup, 96);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pDefaultUse, 104);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pRoot, 112);
OFFSET_ASSERT(nn::nex::SystemComponents, m_pTreeRoot, 120);
