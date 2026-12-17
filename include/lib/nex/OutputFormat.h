#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct OutputFormat
{
    s64 m_unk0;
    u8 m_unk8[11];
    u8 m_unk13;
    u8 m_unk14[4];
    ~OutputFormat();
    s64 StartString(char*a0, unsigned int a1);
    s64 StartPrefixes(char*a0, unsigned int a1);
    static void AddPrefixes();
    s64 EndPrefixes(char*a0, unsigned int a1);
    s64 AddIndent(char*a0, unsigned int a1);
    s64 AddMessage(char*a0, unsigned int a1, char const*a2, char const*a3, char const*a4, std___va_list a5);
    s64 EndString(char*a0, unsigned int a1);
    u64 ShowDateTime(bool a0);
    void IncreaseIndent(unsigned int a0);
    void DecreaseIndent(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_OutputFormat, 24);
OFFSET_ASSERT(nn_nex_OutputFormat, m_unk0, 0);
OFFSET_ASSERT(nn_nex_OutputFormat, m_unk8, 8);
OFFSET_ASSERT(nn_nex_OutputFormat, m_unk13, 19);
OFFSET_ASSERT(nn_nex_OutputFormat, m_unk14, 20);

namespace nn { namespace nex { u64 zerohex(nn_nex_StringStream&a0); } }
namespace nn { namespace nex { u64 noshowbase(nn_nex_StringStream&a0); } }
