#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void Curl_mime_cleanpart(curl_mimepart_s *a0);
void Curl_mime_initpart(curl_mimepart_s *a0, Curl_easy *a1);
s64 Curl_mime_resetpart(s64 result) HIDDEN;
s32 Curl_mime_duppart(curl_mimepart_s *a0, const curl_mimepart_s *a1);
s32 curl_mime_data(curl_mimepart_s *a0, const char *a1, u64 a2);
s32 curl_mime_filedata(curl_mimepart_s *a0, const char *a1);
s32 curl_mime_data_cb(curl_mimepart_s *a0, s64 a1, u64(*a2)(char *, u64, u64, void *), s32(*a3)(void *, s64, s32), void(*a4)(void *), void *a5);
u8 *curl_mime_init(Curl_easy *a1);
s32 curl_mime_subparts(curl_mimepart_s *a0, curl_mime_s *a1);
char *curl_mime_addpart(s64 *a1);
s32 curl_mime_headers(curl_mimepart_s *a0, curl_slist *a1, s32 a2);
s32 curl_mime_type(curl_mimepart_s *a0, const char *a1);
s32 curl_mime_name(curl_mimepart_s *a0, const char *a1);
s32 curl_mime_filename(curl_mimepart_s *a0, const char *a1);
size_t mime_mem_read(void *a1, s64 a2, size_t a3, u64 *a4) HIDDEN;
s64 curl_mime_seek(s64 a1, s64 a2, s32 a3) HIDDEN;
void mime_free_name(s64 a1) HIDDEN;
s64 Curl_state_setData(s64 a1, s64 a2, u32 a3) HIDDEN;
s64 Curl_state_ensure(s64 a1, s64 a2, s64 a3, s64 a4) HIDDEN;
void mime_free_filepart(s64 a1) HIDDEN;
s64 Curl_mime_set_subparts(s64 a1, Curl_easy **a2, s32 a3);
s64 mime_multipart_read(char *a1, s64 a2, u64 a3, s64 a4) HIDDEN;
s32 mime_seek(Curl_mime *mime, s64 offset, s32 origin) HIDDEN;
void curl_mime_free(u64 *a1) HIDDEN;
u64 Curl_mime_read(char *a0, u64 a1, u64 a2, void *a3);
size_t mime_part_read(s64 a1, char *a2, u64 a3);
s32 Curl_mime_rewind(curl_mimepart_s *a0);
s32 mime_part_rewind(s64 a1);
s64 Curl_mime_size(curl_mimepart_s *a0);
s32 Curl_mime_add_header(curl_slist **a0, const char *a1, ...);
const char *Curl_mime_contenttype(const char *a0);
s32 Curl_mime_prepare_headers(curl_mimepart_s *a0, const char *a1, const char *a2, s32 a3);
#ifdef __cplusplus
}
#endif
