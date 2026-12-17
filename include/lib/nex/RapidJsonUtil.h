#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/rapidjson/GenericReader.h"

namespace nn { namespace nex { 
struct RapidJsonUtil
{
    s32 m_unk0;
    u8 m_unk4[4];
    s64 m_unk8;
    u8 m_unk10[72];
    s32 m_unk58;
    u8 m_unk5c[4];
    s64 ParseDocument(nn::nex::rapidjson::GenericDocument<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn_nex_RapidJsonNexAllocator>, nn_nex_RapidJsonNexAllocator>&a0, char const*a1);
    s64 ParseBool(nn::nex::rapidjson::GenericDocument<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn_nex_RapidJsonNexAllocator>, nn_nex_RapidJsonNexAllocator> const&a0, nn::nex::rapidjson::GenericValue<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn_nex_RapidJsonNexAllocator> > const&a1, char const*a2, bool*a3);
    s64 ParseInt(nn::nex::rapidjson::GenericDocument<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn_nex_RapidJsonNexAllocator>, nn_nex_RapidJsonNexAllocator> const&a0, nn::nex::rapidjson::GenericValue<nn::nex::rapidjson::UTF8<char>, nn::nex::rapidjson::MemoryPoolAllocator<nn_nex_RapidJsonNexAllocator> > const&a1, char const*a2, int*a3);
};
} }
SIZE_ASSERT(nn_nex_RapidJsonUtil, 96);
OFFSET_ASSERT(nn_nex_RapidJsonUtil, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RapidJsonUtil, m_unk4, 4);
OFFSET_ASSERT(nn_nex_RapidJsonUtil, m_unk8, 8);
OFFSET_ASSERT(nn_nex_RapidJsonUtil, m_unk10, 16);
OFFSET_ASSERT(nn_nex_RapidJsonUtil, m_unk58, 88);
OFFSET_ASSERT(nn_nex_RapidJsonUtil, m_unk5c, 92);
