#include "include_asm.h"
#include "lib/curl/pipeline.h"

INCLUDE_ASM(Curl_pipeline_penalized); // bool Curl_pipeline_penalized(struct Curl_easy *, struct connectdata *)
INCLUDE_ASM(Curl_add_handle_to_pipeline); // int Curl_add_handle_to_pipeline(struct Curl_easy *, struct connectdata *)
INCLUDE_ASM(Curl_pipeline_leave_write); // void Curl_pipeline_leave_write(struct connectdata *)
INCLUDE_ASM(Curl_move_handle_from_send_to_recv_pipe); // void Curl_move_handle_from_send_to_recv_pipe(SessionHandle *, connectdata *)
INCLUDE_ASM(Curl_pipeline_site_blacklisted); // bool Curl_pipeline_site_blacklisted(struct Curl_easy *, struct connectdata *)
INCLUDE_ASM(Curl_pipeline_set_site_blacklist); // int Curl_pipeline_set_site_blacklist(char **, struct curl_llist *)
INCLUDE_ASM(site_blacklist_free); // void site_blacklist_free(__int64 unused, void *elem)
INCLUDE_ASM(Curl_pipeline_server_blacklisted); // bool Curl_pipeline_server_blacklisted(struct Curl_easy *, char *)
INCLUDE_ASM(Curl_pipeline_set_server_blacklist); // int Curl_pipeline_set_server_blacklist(char **, struct curl_llist *)
INCLUDE_ASM(server_blacklist_free); // void server_blacklist_free(__int64 unused, void *elem)
INCLUDE_ASM(Curl_recvpipe_head); // bool Curl_recvpipe_head(struct Curl_easy *, struct connectdata *)
INCLUDE_ASM(Curl_sendpipe_head); // bool Curl_sendpipe_head(struct Curl_easy *, struct connectdata *)
INCLUDE_ASM(Curl_pipeline_checkget_write); // bool Curl_pipeline_checkget_write(struct Curl_easy *, struct connectdata *)
INCLUDE_ASM(Curl_pipeline_checkget_read); // bool Curl_pipeline_checkget_read(struct Curl_easy *, struct connectdata *)
INCLUDE_ASM(Curl_pipeline_leave_read); // void Curl_pipeline_leave_read(struct connectdata *)
