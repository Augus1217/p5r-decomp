#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct HttpConnection
{
    enum Method : u32
    {
    };
    typedef Method nn_nex_HttpConnection_Method;
    s64 m_unk0;
    u8 m_unk8[4];
    s32 m_unkc;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[1];
    u8 pad_21[1];
    u16 m_unk21;
    u8 m_unk23;
    u8 m_unk24[39];
    u8 m_unk4b;
    u8 m_unk4c[4];
    u8 pad_51[7];
    ~HttpConnection();
    s64 IsUseChunkedPost() const;
    s64 NoMoreResponseHeader();
    s64 GetBoundaryString() const;
};
} }
typedef nn::nex::HttpConnection::Method nn_nex_HttpConnection_Method;
SIZE_ASSERT(nn_nex_HttpConnection, 88);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk0, 0);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk8, 8);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unkc, 12);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk10, 16);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk18, 24);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk20, 32);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk21, 34);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk23, 36);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk24, 37);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk4b, 76);
OFFSET_ASSERT(nn_nex_HttpConnection, m_unk4c, 77);
