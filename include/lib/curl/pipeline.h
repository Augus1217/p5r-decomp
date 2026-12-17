#pragma once

#include "types.h"
#include "forward.h"

struct SessionHandle
{
    u8 m_unk0[200];
    s64 m_unkc8;
    u8 m_unkd0[3696];
    s64 m_unkf40;
    u8 m_unkf48[168];
    s64 m_unkff0;
    s64 m_unkff8;
    s64 m_unk1000;
    s64 m_unk1008;
    s64 m_unk1010;
    s64 m_unk1018;
    s64 m_unk1020;
    s64 m_unk1028;
    s64 m_unk1030;
    u8 m_unk1038[196];
    u8 m_unk10fc;
    u8 m_unk10fd[3];
};
SIZE_ASSERT(SessionHandle, 4352);
OFFSET_ASSERT(SessionHandle, m_unk0, 0);
OFFSET_ASSERT(SessionHandle, m_unkc8, 200);
OFFSET_ASSERT(SessionHandle, m_unkd0, 208);
OFFSET_ASSERT(SessionHandle, m_unkf40, 3904);
OFFSET_ASSERT(SessionHandle, m_unkf48, 3912);
OFFSET_ASSERT(SessionHandle, m_unkff0, 4080);
OFFSET_ASSERT(SessionHandle, m_unkff8, 4088);
OFFSET_ASSERT(SessionHandle, m_unk1000, 4096);
OFFSET_ASSERT(SessionHandle, m_unk1008, 4104);
OFFSET_ASSERT(SessionHandle, m_unk1010, 4112);
OFFSET_ASSERT(SessionHandle, m_unk1018, 4120);
OFFSET_ASSERT(SessionHandle, m_unk1020, 4128);
OFFSET_ASSERT(SessionHandle, m_unk1028, 4136);
OFFSET_ASSERT(SessionHandle, m_unk1030, 4144);
OFFSET_ASSERT(SessionHandle, m_unk1038, 4152);
OFFSET_ASSERT(SessionHandle, m_unk10fc, 4348);
OFFSET_ASSERT(SessionHandle, m_unk10fd, 4349);

#ifdef __cplusplus
extern "C" {
#endif
bool Curl_pipeline_penalized(Curl_easy *a0, connectdata *a1);
s32 Curl_add_handle_to_pipeline(Curl_easy *a0, connectdata *a1);
void Curl_pipeline_leave_write(connectdata *a0);
void Curl_move_handle_from_send_to_recv_pipe(SessionHandle *a0, connectdata *a1);
bool Curl_pipeline_site_blacklisted(Curl_easy *a0, connectdata *a1);
s32 Curl_pipeline_set_site_blacklist(char **a0, curl_llist *a1);
void site_blacklist_free(s64 unused, void *elem);
bool Curl_pipeline_server_blacklisted(Curl_easy *a0, char *a1);
s32 Curl_pipeline_set_server_blacklist(char **a0, curl_llist *a1);
void server_blacklist_free(s64 unused, void *elem);
bool Curl_recvpipe_head(Curl_easy *a0, connectdata *a1);
bool Curl_sendpipe_head(Curl_easy *a0, connectdata *a1);
bool Curl_pipeline_checkget_write(Curl_easy *a0, connectdata *a1);
bool Curl_pipeline_checkget_read(Curl_easy *a0, connectdata *a1);
void Curl_pipeline_leave_read(connectdata *a0);
#ifdef __cplusplus
}
#endif
