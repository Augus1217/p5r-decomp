#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x58.
class HttpConnection
{
public:
    enum Method : u32
    {
    };
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    s32 m_status; ///< 0xC
    s64 m_pRequest; ///< 0x10
    s64 m_pResponse; ///< 0x18
    s8 m_isActive; ///< 0x20
    u8 pad_21[1]; ///< 0x21
    u16 m_flags; ///< 0x22
    u8 m_unk23; ///< 0x24
    u8 m_unk24[38]; ///< 0x25
    s8 m_isSecure; ///< 0x4B
    u8 m_unk4b; ///< 0x4C
    u8 m_unk4c[4]; ///< 0x4D

    s64 GetBoundaryString() const;
    s64 IsUseChunkedPost() const;
    ~HttpConnection();
    s64 NoMoreResponseHeader();
};
} }
SIZE_ASSERT(nn::nex::HttpConnection, 88);
OFFSET_ASSERT(nn::nex::HttpConnection, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::HttpConnection, m_unk8, 8);
OFFSET_ASSERT(nn::nex::HttpConnection, m_status, 12);
OFFSET_ASSERT(nn::nex::HttpConnection, m_pRequest, 16);
OFFSET_ASSERT(nn::nex::HttpConnection, m_pResponse, 24);
OFFSET_ASSERT(nn::nex::HttpConnection, m_isActive, 32);
OFFSET_ASSERT(nn::nex::HttpConnection, m_flags, 34);
OFFSET_ASSERT(nn::nex::HttpConnection, m_unk23, 36);
OFFSET_ASSERT(nn::nex::HttpConnection, m_unk24, 37);
OFFSET_ASSERT(nn::nex::HttpConnection, m_isSecure, 75);
OFFSET_ASSERT(nn::nex::HttpConnection, m_unk4b, 76);
OFFSET_ASSERT(nn::nex::HttpConnection, m_unk4c, 77);
