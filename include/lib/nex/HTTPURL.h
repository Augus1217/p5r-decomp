#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct HTTPURL
{
    u8 m_unk0[168];
    s32 m_unka8;
    u8 m_unkac[4];
    HTTPURL(nn_nex_String*url);
    ~HTTPURL();
    void ConvertToString() const;
    s64 GetScheme() const;
    nn_nex_String *GetHost();
    s64 GetPort() const;
    s64 SetScheme(nn_nex_String const&a0);
    s64 SetLocation(nn_nex_String const&a0, unsigned int a1);
};
} }
SIZE_ASSERT(nn_nex_HTTPURL, 176);
OFFSET_ASSERT(nn_nex_HTTPURL, m_unk0, 0);
OFFSET_ASSERT(nn_nex_HTTPURL, m_unka8, 168);
OFFSET_ASSERT(nn_nex_HTTPURL, m_unkac, 172);
