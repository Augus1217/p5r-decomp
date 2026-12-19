#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x90.
class Credentials
{
public:
    s64 m_vptr; ///< 0x0
    u32 m_state; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pOwner; ///< 0x10
    s32 m_status; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_userName; ///< 0x20
    u8 m_unk28[32]; ///< 0x28
    s64 m_password; ///< 0x48
    u8 m_unk50[40]; ///< 0x50
    s64 m_pConnection; ///< 0x78
    s64 m_pEndPointRef; ///< 0x80
    s64 m_pEndPoint; ///< 0x88

    s64 GetConnection(u16 a0) const;
    ~Credentials();
};
} }
SIZE_ASSERT(nn::nex::Credentials, 144);
OFFSET_ASSERT(nn::nex::Credentials, m_vptr, 0);
OFFSET_ASSERT(nn::nex::Credentials, m_state, 8);
OFFSET_ASSERT(nn::nex::Credentials, m_unkc, 12);
OFFSET_ASSERT(nn::nex::Credentials, m_pOwner, 16);
OFFSET_ASSERT(nn::nex::Credentials, m_status, 24);
OFFSET_ASSERT(nn::nex::Credentials, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::Credentials, m_userName, 32);
OFFSET_ASSERT(nn::nex::Credentials, m_unk28, 40);
OFFSET_ASSERT(nn::nex::Credentials, m_password, 72);
OFFSET_ASSERT(nn::nex::Credentials, m_unk50, 80);
OFFSET_ASSERT(nn::nex::Credentials, m_pConnection, 120);
OFFSET_ASSERT(nn::nex::Credentials, m_pEndPointRef, 128);
OFFSET_ASSERT(nn::nex::Credentials, m_pEndPoint, 136);
