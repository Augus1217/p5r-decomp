#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct Base64
{
    u8 m_unk0;
    u8 m_unk1;
    u8 m_unk2;
    u8 m_unk3;
    u8 m_unk4[4];
    s64 encode(char*a0, void const*a1, unsigned long a2, bool a3);
    s64 decode(void*a0, unsigned long a1, char const*a2, unsigned long a3, unsigned long*a4);
};
}
SIZE_ASSERT(pead_Base64, 8);
OFFSET_ASSERT(pead_Base64, m_unk0, 0);
OFFSET_ASSERT(pead_Base64, m_unk1, 1);
OFFSET_ASSERT(pead_Base64, m_unk2, 2);
OFFSET_ASSERT(pead_Base64, m_unk3, 3);
OFFSET_ASSERT(pead_Base64, m_unk4, 4);

namespace pead { 
struct PrintConfig
{
    struct PrintEventArg;
    typedef PrintEventArg pead_PrintConfig_PrintEventArg;
    s64 registerFinalCallback(pead::IDelegate1<pead_PrintConfig_PrintEventArg const&>*a0);
};
}
typedef pead::PrintConfig::PrintEventArg pead_PrintConfig_PrintEventArg;

namespace pead { namespace DelegateEvent { s64 Init(); } }
