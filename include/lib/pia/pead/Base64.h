#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
/// Size 0x8.
class Base64
{
public:
    u8 m_firstChar; ///< 0x0
    u8 m_secondChar; ///< 0x1
    u8 m_thirdChar; ///< 0x2
    u8 m_fourthChar; ///< 0x3
    u8 m_unk4[4]; ///< 0x4

    s64 encode(char *a0, void const*a1, u64 a2, bool a3);
    s64 decode(void *a0, u64 a1, char const*a2, u64 a3, u64 *a4);
};
}
SIZE_ASSERT(pead::Base64, 8);
OFFSET_ASSERT(pead::Base64, m_firstChar, 0);
OFFSET_ASSERT(pead::Base64, m_secondChar, 1);
OFFSET_ASSERT(pead::Base64, m_thirdChar, 2);
OFFSET_ASSERT(pead::Base64, m_fourthChar, 3);
OFFSET_ASSERT(pead::Base64, m_unk4, 4);

namespace pead { 
class PrintConfig
{
public:
    struct PrintEventArg;
    s64 registerFinalCallback(pead::IDelegate1<pead::PrintConfig::PrintEventArg const&>*a0);
};
}

namespace pead { namespace DelegateEvent { s64 Init(); } }
