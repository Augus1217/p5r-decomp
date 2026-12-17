#pragma once

#include "types.h"
#include "forward.h"

struct ReturnBuffer24
{
    u8 m_unk0[24];
};
SIZE_ASSERT(ReturnBuffer24, 24);
OFFSET_ASSERT(ReturnBuffer24, m_unk0, 0);

namespace nn { namespace nex { 
struct MD5KeyDerivation
{
    s64 m_unk0;
    s32 m_unk8;
    s32 m_unkc;
    ~MD5KeyDerivation();
    ReturnBuffer24 CreateKey(unsigned long a0, char const*a1);
    ReturnBuffer24 InitializeKey(char const*a0);
    ReturnBuffer24 FinalizeKey(unsigned long a0, nn_nex_Key const&a1);
    s64 CreateKey(nn_nex_CallContext*a0, unsigned long a1, char const*a2, nn_nex_Key*a3);
    s64 InitializeKey(nn_nex_CallContext*a0, char const*a1, nn_nex_Key*a2);
    s64 FinalizeKey(nn_nex_CallContext*a0, unsigned long a1, nn_nex_Key const&a2, nn_nex_Key*a3);
};
} }
SIZE_ASSERT(nn_nex_MD5KeyDerivation, 16);
OFFSET_ASSERT(nn_nex_MD5KeyDerivation, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MD5KeyDerivation, m_unk8, 8);
OFFSET_ASSERT(nn_nex_MD5KeyDerivation, m_unkc, 12);
