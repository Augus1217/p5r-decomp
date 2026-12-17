#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class OutputFormat
{
public:
    s64 m_pVtbl; ///< 0x0
    s32 m_writePos; ///< 0x8
    u8 m_unkc[7]; ///< 0xC
    u8 m_outputMode; ///< 0x13
    u8 m_unk14[4]; ///< 0x14

    s64 StartString(char *a0, unsigned int a1);
    s64 StartPrefixes(char *a0, unsigned int a1);
    static void AddPrefixes();
    s64 EndPrefixes(char *a0, unsigned int a1);
    s64 AddIndent(char *a0, unsigned int a1);
    s64 AddMessage(char *a0, unsigned int a1, char const*a2, char const*a3, char const*a4, std::__va_list a5);
    s64 EndString(char *a0, unsigned int a1);
    u64 ShowDateTime(bool a0);
    void IncreaseIndent(unsigned int a0);
    void DecreaseIndent(unsigned int a0);
    ~OutputFormat();
};
} }
SIZE_ASSERT(nn::nex::OutputFormat, 24);
OFFSET_ASSERT(nn::nex::OutputFormat, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::OutputFormat, m_writePos, 8);
OFFSET_ASSERT(nn::nex::OutputFormat, m_unkc, 12);
OFFSET_ASSERT(nn::nex::OutputFormat, m_outputMode, 19);
OFFSET_ASSERT(nn::nex::OutputFormat, m_unk14, 20);

namespace nn { namespace nex { u64 zerohex(nn::nex::StringStream &a0); } }
namespace nn { namespace nex { u64 noshowbase(nn::nex::StringStream &a0); } }
