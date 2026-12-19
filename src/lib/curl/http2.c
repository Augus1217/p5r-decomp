#include "include_asm.h"
#include "lib/curl/http2.h"

INCLUDE_ASM(Curl_http2_init_state);
INCLUDE_ASM(Curl_http2_init_userset);
INCLUDE_ASM(Curl_http2_setup_req);
INCLUDE_ASM(Curl_http2_setup_conn);
INCLUDE_ASM(Curl_http2_ver);
INCLUDE_ASM(Curl_http2_done);
INCLUDE_ASM(Curl_http2_request_upgrade);
INCLUDE_ASM(Curl_http2_done_sending);
INCLUDE_ASM(h2_process_pending_input);
INCLUDE_ASM(Curl_http2_setup);
INCLUDE_ASM(Curl_http2_switched);
INCLUDE_ASM(http2_recv);
INCLUDE_ASM(http2_send);
INCLUDE_ASM(h2_session_update_priority);
INCLUDE_ASM(h2_session_is_idle);
INCLUDE_ASM(Curl_http2_add_child);
INCLUDE_ASM(Curl_http2_remove_child);
INCLUDE_ASM(Curl_http2_cleanup_dependencies);
INCLUDE_ASM(Curl_h2_http_1_1_error);
INCLUDE_ASM(http2_getsock);
INCLUDE_ASM(http2_getsock_proxy);
INCLUDE_ASM(http2_disconnect);
INCLUDE_ASM(http2_connisalive);
INCLUDE_ASM(http2_send_body);
INCLUDE_ASM(on_frame_recv);
INCLUDE_ASM(on_data_chunk_recv);
INCLUDE_ASM(on_stream_close);
INCLUDE_ASM(Curl_http2_ensure_trailers);
INCLUDE_ASM(on_header);
INCLUDE_ASM(error_callback);
INCLUDE_ASM(Curl_http2_stream_free);
INCLUDE_ASM(h2_stream_close);
INCLUDE_ASM(h2_pri_spec);
INCLUDE_ASM(data_source_read_callback);
INCLUDE_ASM(Curl_http2_setup_stream);
