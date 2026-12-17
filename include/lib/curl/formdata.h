#pragma once

#include "types.h"
#include "forward.h"

struct curl_httppost
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    s64 m_unk30;
    u8 m_unk38[16];
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
};
SIZE_ASSERT(curl_httppost, 104);
OFFSET_ASSERT(curl_httppost, m_unk0, 0);
OFFSET_ASSERT(curl_httppost, m_unk8, 8);
OFFSET_ASSERT(curl_httppost, m_unk10, 16);
OFFSET_ASSERT(curl_httppost, m_unk18, 24);
OFFSET_ASSERT(curl_httppost, m_unk20, 32);
OFFSET_ASSERT(curl_httppost, m_unk28, 40);
OFFSET_ASSERT(curl_httppost, m_unk30, 48);
OFFSET_ASSERT(curl_httppost, m_unk38, 56);
OFFSET_ASSERT(curl_httppost, m_unk48, 72);
OFFSET_ASSERT(curl_httppost, m_unk50, 80);
OFFSET_ASSERT(curl_httppost, m_unk58, 88);
OFFSET_ASSERT(curl_httppost, m_unk60, 96);

#ifdef __cplusplus
extern "C" {
#endif
s32 curl_formadd(curl_httppost **a0, curl_httppost **a1, ...);
s32 Curl_getformdata(SessionHandle *a0, FormData **a1, curl_httppost *a2, char *a3, s64 *a4);
s64 curl_mime_namel(curl_mimepart_s *a1, const char *a1_, size_t a3);
#ifdef __cplusplus
}
#endif
