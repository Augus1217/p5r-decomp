#include "include_asm.h"
#include "lib/curl/pipeline.h"

INCLUDE_ASM(Curl_pipeline_penalized);
INCLUDE_ASM(Curl_add_handle_to_pipeline);
INCLUDE_ASM(Curl_pipeline_leave_write);
INCLUDE_ASM(Curl_move_handle_from_send_to_recv_pipe);
INCLUDE_ASM(Curl_pipeline_site_blacklisted);
INCLUDE_ASM(Curl_pipeline_set_site_blacklist);
INCLUDE_ASM(site_blacklist_free);
INCLUDE_ASM(Curl_pipeline_server_blacklisted);
INCLUDE_ASM(Curl_pipeline_set_server_blacklist);
INCLUDE_ASM(server_blacklist_free);
INCLUDE_ASM(Curl_recvpipe_head);
INCLUDE_ASM(Curl_sendpipe_head);
INCLUDE_ASM(Curl_pipeline_checkget_write);
INCLUDE_ASM(Curl_pipeline_checkget_read);
INCLUDE_ASM(Curl_pipeline_leave_read);
