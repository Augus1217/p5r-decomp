#include "include_asm.h"
#include "lib/curl/http.h"

INCLUDE_ASM(Curl_http);
INCLUDE_ASM(Curl_http_done);
INCLUDE_ASM(Curl_http_connect);
INCLUDE_ASM(http_getsock_do);
INCLUDE_ASM(https_connecting);
INCLUDE_ASM(Curl_http_noop);
INCLUDE_ASM(Curl_checkProxyheaders);
INCLUDE_ASM(Curl_copy_header_value);
INCLUDE_ASM(Curl_http_auth_act);
INCLUDE_ASM(pickoneauth);
INCLUDE_ASM(http_perhapsrewind);
INCLUDE_ASM(http_should_fail);
INCLUDE_ASM(Curl_http_output_auth);
INCLUDE_ASM(output_auth_headers);
INCLUDE_ASM(Curl_http_input_auth);
INCLUDE_ASM(Curl_add_buffer_init);
INCLUDE_ASM(Curl_add_buffer_free);
INCLUDE_ASM(Curl_add_buffer_send);
INCLUDE_ASM(readmoredata);
INCLUDE_ASM(Curl_add_bufferf);
INCLUDE_ASM(Curl_add_buffer);
INCLUDE_ASM(Curl_compareheader);
INCLUDE_ASM(Curl_http_compile_trailers);
INCLUDE_ASM(Curl_add_custom_headers);
INCLUDE_ASM(Curl_add_timecondition);
INCLUDE_ASM(expect100);
INCLUDE_ASM(Curl_http_readwrite_headers);
INCLUDE_ASM(header_append);
INCLUDE_ASM(checkprotoprefix);
