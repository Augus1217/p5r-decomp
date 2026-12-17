#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xB0.
class HTTPURL
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_scheme; ///< 0x8
    s64 m_listHead; ///< 0x10
    char *m_pAddressStr; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_pathParams; ///< 0x28
    s64 m_path; ///< 0x30
    u8 m_unk38[24]; ///< 0x38
    s64 m_query; ///< 0x50
    s64 m_userInfo; ///< 0x58
    u8 m_unk60[24]; ///< 0x60
    s64 m_fragment; ///< 0x78
    s64 m_host; ///< 0x80
    u8 m_unk88[32]; ///< 0x88
    s32 m_port; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC

    HTTPURL(nn::nex::String *url);
    ~HTTPURL();
    void ConvertToString() const;
    s64 GetScheme() const;
    nn::nex::String *GetHost();
    s64 GetPort() const;
    s64 SetScheme(nn::nex::String const&a0);
    s64 SetLocation(nn::nex::String const&a0, unsigned int a1);
};
} }
SIZE_ASSERT(nn::nex::HTTPURL, 176);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::HTTPURL, m_scheme, 8);
OFFSET_ASSERT(nn::nex::HTTPURL, m_listHead, 16);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pAddressStr, 24);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unk20, 32);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pathParams, 40);
OFFSET_ASSERT(nn::nex::HTTPURL, m_path, 48);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unk38, 56);
OFFSET_ASSERT(nn::nex::HTTPURL, m_query, 80);
OFFSET_ASSERT(nn::nex::HTTPURL, m_userInfo, 88);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unk60, 96);
OFFSET_ASSERT(nn::nex::HTTPURL, m_fragment, 120);
OFFSET_ASSERT(nn::nex::HTTPURL, m_host, 128);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unk88, 136);
OFFSET_ASSERT(nn::nex::HTTPURL, m_port, 168);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unkac, 172);
