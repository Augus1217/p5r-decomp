#pragma once

#include "types.h"
#include "forward.h"

struct Curl_addrinfo
{
    u8 m_unk0[4];
    s32 m_unk4;
    u8 m_unk8[4];
    s32 m_unkc;
    s32 m_unk10;
    u8 m_unk14[12];
    s64 m_unk20;
};
SIZE_ASSERT(Curl_addrinfo, 40);
OFFSET_ASSERT(Curl_addrinfo, m_unk0, 0);
OFFSET_ASSERT(Curl_addrinfo, m_unk4, 4);
OFFSET_ASSERT(Curl_addrinfo, m_unk8, 8);
OFFSET_ASSERT(Curl_addrinfo, m_unkc, 12);
OFFSET_ASSERT(Curl_addrinfo, m_unk10, 16);
OFFSET_ASSERT(Curl_addrinfo, m_unk14, 20);
OFFSET_ASSERT(Curl_addrinfo, m_unk20, 32);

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
