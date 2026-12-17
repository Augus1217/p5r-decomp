#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/rapidjson/GenericReader.h"

namespace nn { namespace nex { 
/// Size 0x60.
class RapidJsonUtil
{
public:
    s32 m_entryCount; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
    s64 m_pEntries; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    s64 m_pDocument; ///< 0x18
    void *m_pStack; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    void *m_pNameBuf; ///< 0x30
    void *m_pValueBuf; ///< 0x38
    u8 m_unk40[16]; ///< 0x40
    s64 m_chunkSize; ///< 0x50
    s32 m_state; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C

    s64 ParseDocument(nn::nex::rapidjson::GenericDocument<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn::nex::RapidJsonNexAllocator>, nn::nex::RapidJsonNexAllocator>&a0, char const*a1);
    s64 ParseBool(nn::nex::rapidjson::GenericDocument<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn::nex::RapidJsonNexAllocator>, nn::nex::RapidJsonNexAllocator> const&a0, nn::nex::rapidjson::GenericValue<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn::nex::RapidJsonNexAllocator> > const&a1, char const*a2, bool *a3);
    s64 ParseInt(nn::nex::rapidjson::GenericDocument<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn::nex::RapidJsonNexAllocator>, nn::nex::RapidJsonNexAllocator> const&a0, nn::nex::rapidjson::GenericValue<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn::nex::RapidJsonNexAllocator> > const&a1, char const*a2, int *a3);
};
} }
SIZE_ASSERT(nn::nex::RapidJsonUtil, 96);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_entryCount, 0);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_unk4, 4);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_pEntries, 8);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_unk10, 16);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_pDocument, 24);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_pStack, 32);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_unk28, 40);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_pNameBuf, 48);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_pValueBuf, 56);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_unk40, 64);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_chunkSize, 80);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_state, 88);
OFFSET_ASSERT(nn::nex::RapidJsonUtil, m_unk5c, 92);
