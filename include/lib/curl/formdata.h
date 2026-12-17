#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x68.
struct curl_httppost
{
    s64 next; ///< 0x0
    s64 name; ///< 0x8
    s64 namelength; ///< 0x10
    s64 contents; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 buffer; ///< 0x28
    s64 bufferlength; ///< 0x30
    const char *contenttype; ///< 0x38
    curl_slist *contentheader; ///< 0x40
    s64 more; ///< 0x48
    s64 flags; ///< 0x50
    s64 showfilename; ///< 0x58
    s64 userp; ///< 0x60
};
SIZE_ASSERT(curl_httppost, 104);
OFFSET_ASSERT(curl_httppost, next, 0);
OFFSET_ASSERT(curl_httppost, name, 8);
OFFSET_ASSERT(curl_httppost, namelength, 16);
OFFSET_ASSERT(curl_httppost, contents, 24);
OFFSET_ASSERT(curl_httppost, m_unk20, 32);
OFFSET_ASSERT(curl_httppost, buffer, 40);
OFFSET_ASSERT(curl_httppost, bufferlength, 48);
OFFSET_ASSERT(curl_httppost, contenttype, 56);
OFFSET_ASSERT(curl_httppost, contentheader, 64);
OFFSET_ASSERT(curl_httppost, more, 72);
OFFSET_ASSERT(curl_httppost, flags, 80);
OFFSET_ASSERT(curl_httppost, showfilename, 88);
OFFSET_ASSERT(curl_httppost, userp, 96);

#ifdef __cplusplus
extern "C" {
#endif
s32 curl_formadd(curl_httppost **a0, curl_httppost **a1, ...);
s32 Curl_getformdata(SessionHandle *a0, FormData **a1, curl_httppost *a2, char *a3, s64 *a4);
s64 curl_mime_namel(curl_mimepart_s *a1, const char *a1_, size_t a3);
#ifdef __cplusplus
}
#endif
