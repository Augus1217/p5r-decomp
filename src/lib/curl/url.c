#include "include_asm.h"
#include "lib/curl/url.h"

INCLUDE_ASM(Curl_freeset);
INCLUDE_ASM(Curl_close);
INCLUDE_ASM(Curl_free_request_state);
INCLUDE_ASM(Curl_free_userdefined);
INCLUDE_ASM(Curl_init_userdefined);
INCLUDE_ASM(Curl_open);
INCLUDE_ASM(Curl_disconnect);
INCLUDE_ASM(conn_free);
INCLUDE_ASM(Curl_removeHandleFromPipeline);
INCLUDE_ASM(Curl_getoff_all_pipelines);
INCLUDE_ASM(Curl_connected_proxy);
INCLUDE_ASM(Curl_verboseconnect);
INCLUDE_ASM(Curl_protocol_connecting);
INCLUDE_ASM(Curl_protocol_doing);
INCLUDE_ASM(Curl_protocol_connect);
INCLUDE_ASM(Curl_builtin_scheme);
INCLUDE_ASM(Curl_uc_to_curlcode);
INCLUDE_ASM(Curl_parse_login_details);
INCLUDE_ASM(Curl_setup_conn);
INCLUDE_ASM(Curl_connect);
INCLUDE_ASM(create_conn);
INCLUDE_ASM(Curl_init_do);
INCLUDE_ASM(Curl_pipeline_want_flags);
INCLUDE_ASM(strip_trailing_dot);
INCLUDE_ASM(Curl_noop);
INCLUDE_ASM(parse_proxy);
INCLUDE_ASM(find_dead_conn);
INCLUDE_ASM(call_disconnect_if_dead);
INCLUDE_ASM(Curl_bitmask_filter);
INCLUDE_ASM(Curl_conn_key_equal);
