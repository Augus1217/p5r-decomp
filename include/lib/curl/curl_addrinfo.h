#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
struct Curl_addrinfo
{
    u8 m_unk0[4]; ///< 0x0
    s32 ai_family; ///< 0x4
    s32 ai_flags; ///< 0x8
    s32 ai_protocol; ///< 0xC
    s32 ai_addrlen; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    void *ai_canonname; ///< 0x18
    s64 ai_addr; ///< 0x20
};
SIZE_ASSERT(Curl_addrinfo, 40);
OFFSET_ASSERT(Curl_addrinfo, m_unk0, 0);
OFFSET_ASSERT(Curl_addrinfo, ai_family, 4);
OFFSET_ASSERT(Curl_addrinfo, ai_flags, 8);
OFFSET_ASSERT(Curl_addrinfo, ai_protocol, 12);
OFFSET_ASSERT(Curl_addrinfo, ai_addrlen, 16);
OFFSET_ASSERT(Curl_addrinfo, m_unk14, 20);
OFFSET_ASSERT(Curl_addrinfo, ai_canonname, 24);
OFFSET_ASSERT(Curl_addrinfo, ai_addr, 32);

#ifdef __cplusplus
extern "C" {
#endif
void Curl_freeaddrinfo(Curl_addrinfo *a0);
Curl_addrinfo *Curl_he2ai(const hostent *a0, s32 a1);
Curl_addrinfo *Curl_ip2addr(s32 a0, void *a1, char *a2, s32 a3);
Curl_addrinfo *Curl_str2addr(char *a0, s32 a1);
#ifdef __cplusplus
}
#endif
