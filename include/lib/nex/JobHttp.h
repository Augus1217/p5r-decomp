#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
/// Size 0x110.
class JobHttp
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s32 m_status; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_pRequest; ///< 0xA8
    s64 m_url; ///< 0xB0
    u8 m_unkb8[32]; ///< 0xB8
    s32 m_timeout; ///< 0xD8
    u8 m_unkdc[4]; ///< 0xDC
    s64 m_headers; ///< 0xE0
    s64 m_cookies; ///< 0xE8
    u8 m_unkf0[16]; ///< 0xF0
    s64 m_pHandler; ///< 0x100
    s64 m_pUserData; ///< 0x108

    ~JobHttp();
    nn::nex::qResult Initialize(unsigned int a0, nn::nex::String const&a1, nn::nex::HttpConnection::Method a2, nn::nex::HttpEventListener *a3, unsigned long a4);
    s64 StepHttp();
    nn::nex::qResult PrepareHttp();
    nn::nex::qResult ProceedReceivedBuffer();
    static void Finish(nn::nex::Job *a1, long *a1_);
};
} }
SIZE_ASSERT(nn::nex::JobHttp, 272);
OFFSET_ASSERT(nn::nex::JobHttp, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobHttp, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobHttp, m_status, 160);
OFFSET_ASSERT(nn::nex::JobHttp, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobHttp, m_pRequest, 168);
OFFSET_ASSERT(nn::nex::JobHttp, m_url, 176);
OFFSET_ASSERT(nn::nex::JobHttp, m_unkb8, 184);
OFFSET_ASSERT(nn::nex::JobHttp, m_timeout, 216);
OFFSET_ASSERT(nn::nex::JobHttp, m_unkdc, 220);
OFFSET_ASSERT(nn::nex::JobHttp, m_headers, 224);
OFFSET_ASSERT(nn::nex::JobHttp, m_cookies, 232);
OFFSET_ASSERT(nn::nex::JobHttp, m_unkf0, 240);
OFFSET_ASSERT(nn::nex::JobHttp, m_pHandler, 256);
OFFSET_ASSERT(nn::nex::JobHttp, m_pUserData, 264);
