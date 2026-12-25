#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_timeleft(SessionHandle *a0, timeval *a1, bool a2);
void Curl_persistconninfo(connectdata *a0);
void Curl_updateconninfo(connectdata *a0, s32 a1);
s32 Curl_addr2string(s64 a1, char *a2, u64 *a3);
s32 Curl_is_connected(connectdata *a0, s32 a1, bool *a2);
s32 Curl_trynextip(connectdata *a1, s32 a2, s32 a3);
bool Curl_verifyconnect(s32 a1, u32 *a2);
s32 Curl_closesocket(connectdata *a0, s32 a1);
s32 Curl_connecthost(connectdata *a0, Curl_dns_entry *a1);
s32 singleipconnect(connectdata *a0, const Curl_addrinfo *a1, s32 *a2);
s32 Curl_getconnectinfo(Curl_easy *a0, connectdata **a1);
s64 Curl_findConnById(s64 a1, u64 *a2) HIDDEN;
bool Curl_connalive(connectdata *a0);
s32 Curl_socket(connectdata *a0, Curl_addrinfo *a1, Curl_sockaddr_ex *a2, s32 *a3);
void Curl_conncontrol(connectdata *a0, s32 a1, const char *a2);
bool Curl_conn_data_pending(connectdata *a0, s32 a1);
void nosigpipe(Curl_easy **a1, s32 a2);
#ifdef __cplusplus
}
#endif
