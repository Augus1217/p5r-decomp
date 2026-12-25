#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void Curl_http2_init_state(UrlState *a0);
void Curl_http2_init_userset(UserDefined *a0);
void Curl_http2_setup_req(Curl_easy *a0);
void Curl_http2_setup_conn(connectdata *a0);
s32 Curl_http2_ver(char *a0, u64 a1);
void Curl_http2_done(connectdata *a0, bool a1);
s32 Curl_http2_request_upgrade(Curl_send_buffer *a0, connectdata *a1);
s64 Curl_http2_done_sending(u64 *a0);
s32 h2_process_pending_input(connectdata *conn, s64 ctx, s32 *err);
s32 Curl_http2_setup(nghttp2_session **a1);
s32 Curl_http2_switched(connectdata *a0, const char *a1, u64 a2);
s64 http2_recv(connectdata *conn, s64 a1, void *mem, size_t len, s32 *err) HIDDEN;
s64 http2_send(const void **a1, s64 a2, u8 *a3, u64 a4, s32 *a5) HIDDEN;
s64 h2_session_update_priority(s64 a1, nghttp2_session *a2);
bool h2_session_is_idle(s64 ctx);
s32 Curl_http2_add_child(Curl_easy *a0, Curl_easy *a1, bool a2);
void Curl_http2_remove_child(Curl_easy *a0, Curl_easy *a1);
void Curl_http2_cleanup_dependencies(Curl_easy *a0);
bool Curl_h2_http_1_1_error(connectdata *a0);
s64 http2_getsock(connectdata *conn, s32 *sock);
s64 http2_getsock_proxy(connectdata *conn, s32 *sock);
s64 http2_disconnect(connectdata *conn);
s64 http2_connisalive(connectdata *conn, char check_flags);
s64 http2_send_body(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5) HIDDEN;
s64 on_frame_recv(nghttp2_session *session, const nghttp2_frame *frame, connectdata *conn) HIDDEN;
s64 on_data_chunk_recv(nghttp2_session *session, s64 flags, s32 stream_id, char *data, size_t len, Curl_easy **data_out) HIDDEN;
s64 on_stream_close(nghttp2_session *session, s32 stream_id, s32 error_code, s64 conn) HIDDEN;
s64 Curl_http2_ensure_trailers(nghttp2_session *session, s64 frame) HIDDEN;
s64 on_header(nghttp2_session *session, s64 frame, s64 name, u64 name_len, char *value, u64 value_len, s64 flags, s64 conn) HIDDEN;
s64 error_callback(s64 session, const char *msg, s32 len, Curl_easy **data) HIDDEN;
void Curl_http2_stream_free(HTTP *stream);
s64 h2_stream_close(s64 a1, s64 a2, s64 a3, s32 *a4);
void h2_pri_spec(connectdata *conn, nghttp2_priority_spec *spec);
s64 data_source_read_callback(nghttp2_session *session, s32 stream_id, void *buf, size_t len, s32 *eof) HIDDEN;
s64 Curl_http2_setup_stream(connectdata *conn);
extern char crlf[3] HIDDEN;
extern const char http2_header_ws[4] HIDDEN;
#ifdef __cplusplus
}
#endif
