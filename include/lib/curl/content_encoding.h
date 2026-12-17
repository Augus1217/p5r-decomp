#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char *Curl_all_content_encodings(void);
s32 Curl_unencode_write(connectdata *a0, contenc_writer_s *a1, const char *a2, u64 a3);
void Curl_unencode_cleanup(connectdata *a0);
s64 Curl_build_unencoding_stack(connectdata *a1, u8 *a1_, s32 a3);
void *Curl_cwriterCreate(s64 a1, s64 a1_, s64 a3);
s64 Curl_unencodeCheckInit(s64 a1, s64 a1_);
s64 Curl_unencodeFlush(s64 a1, s64 a1_, s64 a3, s64 a4);
void Curl_unencodeNoop(void);
s64 gzip_init_writer(s64 a1, u64 *a1_);
s64 Curl_unencodeFinish(s64 a1, s64 a1_, s64 a3, s32 a4);
s64 Curl_unencodeEnd(s64 a1, s64 a1_);
void *Curl_ccalloc(s64 a1, u32 a1_, u32 a3);
void Curl_cfree(s64 a1, void *ptr);
void process_zlib_error(Curl_easy **a1, s64 a1_);
s64 gzip_read_trailer(s64 a1, s64 a1_);
s64 deflate_do_write(Curl_easy **a1, s64 a1_, s32 a3);
s64 exit_zlib(Curl_easy **a1, void **a1_, s32 *a3, u32 a4);
s64 deflate_init_writer(Curl_easy **a1, u64 *a1_);
s32 zlib_unencode_write(Curl_easy *data, zlib_writer *writer, char *buf, size_t nbytes);
s64 Curl_unencodeClose(Curl_easy **a1, s64 a1_);
s64 check_gzip_header(u8 *a1, s64 a1_, u64 *a3);
s64 h2_is_paused(s64 a1, s64 a1_);
s64 h2_write_body(connectdata *conn, s64 a1, char *buf, u64 len);
void h2_unused_hook(void);
s64 h2_not_paused(s64 a1, s64 a1_);
s64 Curl_unencoding_error(Curl_easy **a1);
void h2_empty_hook(void);
#ifdef __cplusplus
}
#endif
