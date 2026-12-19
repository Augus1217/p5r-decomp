#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { namespace rapidjson { 
/// Size 0x68.
template <class T0, class T1, class T2>
struct GenericDocument
{
    s64 m_parseErrorCode; ///< 0x0
    s64 m_parseErrorOffset; ///< 0x8
    s64 m_value; ///< 0x10
    s64 m_pAllocator; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_pStackAllocator; ///< 0x28
    s64 m_pOwnStackAllocator; ///< 0x30
    s64 m_pStackBegin; ///< 0x38
    s64 m_pStackTop; ///< 0x40
    s64 m_pStackEnd; ///< 0x48
    s64 m_stackInitialCapacity; ///< 0x50
    s64 m_readState; ///< 0x58
    s64 m_pStackSaved; ///< 0x60
};
} } }
SIZE_ASSERT(nn::nex::rapidjson::GenericDocument<>, 104);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_parseErrorCode, 0);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_parseErrorOffset, 8);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_value, 16);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_pAllocator, 24);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_unk20, 32);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_pStackAllocator, 40);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_pOwnStackAllocator, 48);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_pStackBegin, 56);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_pStackTop, 64);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_pStackEnd, 72);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_stackInitialCapacity, 80);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_readState, 88);
OFFSET_ASSERT(nn::nex::rapidjson::GenericDocument<>, m_pStackSaved, 96);

namespace nn { namespace nex { namespace rapidjson { 
/// Size 0x40.
class GenericReader
{
public:
    struct StackStream;
    s64 m_pStackAllocator; ///< 0x0
    s64 m_pStackBuf; ///< 0x8
    s64 m_pStackEnd; ///< 0x10
    s64 m_pStackTop; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_initialCapacity; ///< 0x28
    s32 m_state; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_offset; ///< 0x38

    void ParseValue(nn::nex::rapidjson::GenericStringStream<> *a0, s64 a3, long double a4, long double a5);
};
} } }
SIZE_ASSERT(nn::nex::rapidjson::GenericReader, 64);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_pStackAllocator, 0);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_pStackBuf, 8);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_pStackEnd, 16);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_pStackTop, 24);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_unk20, 32);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_initialCapacity, 40);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_state, 48);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_unk34, 52);
OFFSET_ASSERT(nn::nex::rapidjson::GenericReader, m_offset, 56);

namespace nn { namespace nex { namespace rapidjson { 
/// Size 0x10.
template <class T0>
struct GenericStringStream
{
    s64 m_pCur; ///< 0x0
    s64 m_pBegin; ///< 0x8
};
} } }
SIZE_ASSERT(nn::nex::rapidjson::GenericStringStream<>, 16);
OFFSET_ASSERT(nn::nex::rapidjson::GenericStringStream<>, m_pCur, 0);
OFFSET_ASSERT(nn::nex::rapidjson::GenericStringStream<>, m_pBegin, 8);

namespace nn { namespace nex { namespace rapidjson { 
/// Size 0x28.
template <class T0>
struct MemoryPoolAllocator
{
    s64 m_pChunkHead; ///< 0x0
    s64 m_chunkCapacity; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    s64 m_pBaseAllocator; ///< 0x18
    s64 m_pOwnBaseAllocator; ///< 0x20
};
} } }
SIZE_ASSERT(nn::nex::rapidjson::MemoryPoolAllocator<>, 40);
OFFSET_ASSERT(nn::nex::rapidjson::MemoryPoolAllocator<>, m_pChunkHead, 0);
OFFSET_ASSERT(nn::nex::rapidjson::MemoryPoolAllocator<>, m_chunkCapacity, 8);
OFFSET_ASSERT(nn::nex::rapidjson::MemoryPoolAllocator<>, m_unk10, 16);
OFFSET_ASSERT(nn::nex::rapidjson::MemoryPoolAllocator<>, m_pBaseAllocator, 24);
OFFSET_ASSERT(nn::nex::rapidjson::MemoryPoolAllocator<>, m_pOwnBaseAllocator, 32);

namespace nn { namespace nex { namespace rapidjson { 
/// Size 0x10.
template <class T0>
struct UTF8
{
    nn::nex::rapidjson::internal::Stack *m_pStream; ///< 0x0
    s32 m_count; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
};
} } }
SIZE_ASSERT(nn::nex::rapidjson::UTF8<>, 16);
OFFSET_ASSERT(nn::nex::rapidjson::UTF8<>, m_pStream, 0);
OFFSET_ASSERT(nn::nex::rapidjson::UTF8<>, m_count, 8);
OFFSET_ASSERT(nn::nex::rapidjson::UTF8<>, m_unkc, 12);

namespace nn { namespace nex { namespace rapidjson { namespace internal { 
/// Size 0x28.
struct Stack
{
    s64 m_pAllocator; ///< 0x0
    s64 m_pOwnAllocator; ///< 0x8
    s64 m_pBegin; ///< 0x10
    s64 m_pTop; ///< 0x18
    s64 m_pEnd; ///< 0x20
};
} } } }
SIZE_ASSERT(nn::nex::rapidjson::internal::Stack, 40);
OFFSET_ASSERT(nn::nex::rapidjson::internal::Stack, m_pAllocator, 0);
OFFSET_ASSERT(nn::nex::rapidjson::internal::Stack, m_pOwnAllocator, 8);
OFFSET_ASSERT(nn::nex::rapidjson::internal::Stack, m_pBegin, 16);
OFFSET_ASSERT(nn::nex::rapidjson::internal::Stack, m_pTop, 24);
OFFSET_ASSERT(nn::nex::rapidjson::internal::Stack, m_pEnd, 32);

extern "C" {
extern s64(*netShutdownCallbackA)(s64);
extern s64(*netShutdownCallbackB)(s64);
}
