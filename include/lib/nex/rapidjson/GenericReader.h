#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { namespace rapidjson { 
template <class T0, class T1, class T2>
struct GenericDocument
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
};
} } }
SIZE_ASSERT(nn_nex_rapidjson_GenericDocument, 104);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk0, 0);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk8, 8);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk10, 16);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk18, 24);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk20, 32);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk28, 40);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk30, 48);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk38, 56);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk40, 64);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk48, 72);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk50, 80);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk58, 88);
OFFSET_ASSERT(nn_nex_rapidjson_GenericDocument, m_unk60, 96);

namespace nn { namespace nex { namespace rapidjson { 
struct GenericReader
{
    struct StackStream;
    typedef StackStream nn_nex_rapidjson_GenericReader_StackStream;
    u8 m_unk0[48];
    s32 m_unk30;
    u8 m_unk34[4];
    s64 m_unk38;
    void ParseValue(nn_nex_rapidjson_GenericStringStream*a0, long a3, long double a4, long double a5);
};
} } }
typedef nn::nex::rapidjson::GenericReader::StackStream nn_nex_rapidjson_GenericReader_StackStream;
SIZE_ASSERT(nn_nex_rapidjson_GenericReader, 64);
OFFSET_ASSERT(nn_nex_rapidjson_GenericReader, m_unk0, 0);
OFFSET_ASSERT(nn_nex_rapidjson_GenericReader, m_unk30, 48);
OFFSET_ASSERT(nn_nex_rapidjson_GenericReader, m_unk34, 52);
OFFSET_ASSERT(nn_nex_rapidjson_GenericReader, m_unk38, 56);

namespace nn { namespace nex { namespace rapidjson { 
template <class T0>
struct GenericStringStream
{
    s64 m_unk0;
    s64 m_unk8;
};
} } }
SIZE_ASSERT(nn_nex_rapidjson_GenericStringStream, 16);
OFFSET_ASSERT(nn_nex_rapidjson_GenericStringStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_rapidjson_GenericStringStream, m_unk8, 8);

namespace nn { namespace nex { namespace rapidjson { 
template <class T0>
struct MemoryPoolAllocator
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[8];
    s64 m_unk18;
    s64 m_unk20;
};
} } }
SIZE_ASSERT(nn_nex_rapidjson_MemoryPoolAllocator, 40);
OFFSET_ASSERT(nn_nex_rapidjson_MemoryPoolAllocator, m_unk0, 0);
OFFSET_ASSERT(nn_nex_rapidjson_MemoryPoolAllocator, m_unk8, 8);
OFFSET_ASSERT(nn_nex_rapidjson_MemoryPoolAllocator, m_unk10, 16);
OFFSET_ASSERT(nn_nex_rapidjson_MemoryPoolAllocator, m_unk18, 24);
OFFSET_ASSERT(nn_nex_rapidjson_MemoryPoolAllocator, m_unk20, 32);

namespace nn { namespace nex { namespace rapidjson { 
template <class T0>
struct UTF8
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
};
} } }
SIZE_ASSERT(nn_nex_rapidjson_UTF8, 16);
OFFSET_ASSERT(nn_nex_rapidjson_UTF8, m_unk0, 0);
OFFSET_ASSERT(nn_nex_rapidjson_UTF8, m_unk8, 8);
OFFSET_ASSERT(nn_nex_rapidjson_UTF8, m_unkc, 12);

namespace nn { namespace nex { namespace rapidjson { namespace internal { 
struct Stack
{
    u8 m_unk0[16];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
};
} } } }
SIZE_ASSERT(nn_nex_rapidjson_internal_Stack, 40);
OFFSET_ASSERT(nn_nex_rapidjson_internal_Stack, m_unk0, 0);
OFFSET_ASSERT(nn_nex_rapidjson_internal_Stack, m_unk10, 16);
OFFSET_ASSERT(nn_nex_rapidjson_internal_Stack, m_unk18, 24);
OFFSET_ASSERT(nn_nex_rapidjson_internal_Stack, m_unk20, 32);
