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
    s64 m_pTail; ///< 0x20
    s64 m_pathParams; ///< 0x28
    s64 m_path; ///< 0x30
    u8 m_isOwned; ///< 0x38
    u8 m_unk39[15]; ///< 0x39
    s64 m_pOwnedFlag; ///< 0x48
    s64 m_query; ///< 0x50
    s64 m_userInfo; ///< 0x58
    u8 m_isLinked; ///< 0x60
    u8 m_unk61[15]; ///< 0x61
    s64 m_pLinkedFlag; ///< 0x70
    s64 m_fragment; ///< 0x78
    s64 m_host; ///< 0x80
    u8 m_isAttached; ///< 0x88
    u8 m_unk89[15]; ///< 0x89
    s64 m_pAttachedFlag; ///< 0x98
    s64 m_capacity; ///< 0xA0
    s32 m_port; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC

    HTTPURL(nn::nex::String *url);
    ~HTTPURL();
    void ConvertToString() const;
    s64 GetScheme() const;
    nn::nex::String *GetHost();
    s32 GetPort() const;
    s64 SetScheme(nn::nex::String const&a0);
    s64 SetLocation(nn::nex::String const&a0, u32 a1);
};
} }
SIZE_ASSERT(nn::nex::HTTPURL, 176);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::HTTPURL, m_scheme, 8);
OFFSET_ASSERT(nn::nex::HTTPURL, m_listHead, 16);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pAddressStr, 24);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pTail, 32);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pathParams, 40);
OFFSET_ASSERT(nn::nex::HTTPURL, m_path, 48);
OFFSET_ASSERT(nn::nex::HTTPURL, m_isOwned, 56);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unk39, 57);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pOwnedFlag, 72);
OFFSET_ASSERT(nn::nex::HTTPURL, m_query, 80);
OFFSET_ASSERT(nn::nex::HTTPURL, m_userInfo, 88);
OFFSET_ASSERT(nn::nex::HTTPURL, m_isLinked, 96);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unk61, 97);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pLinkedFlag, 112);
OFFSET_ASSERT(nn::nex::HTTPURL, m_fragment, 120);
OFFSET_ASSERT(nn::nex::HTTPURL, m_host, 128);
OFFSET_ASSERT(nn::nex::HTTPURL, m_isAttached, 136);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unk89, 137);
OFFSET_ASSERT(nn::nex::HTTPURL, m_pAttachedFlag, 152);
OFFSET_ASSERT(nn::nex::HTTPURL, m_capacity, 160);
OFFSET_ASSERT(nn::nex::HTTPURL, m_port, 168);
OFFSET_ASSERT(nn::nex::HTTPURL, m_unkac, 172);

extern "C" {
extern char nxSaveDataDelimDate[2] HIDDEN;
}
