#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
bool Curl_nnsslInitOk(void);
void j_j_nnsslFinalize_got(void);
u64 Curl_nnssl_version(char *a0, u64 a1);
s64 Curl_nnsslConnectionStatus(s64 a1);
s64 Curl_nnsslConnectionCheckPending(s64 result, s32 a1);
s64 Curl_nnsslNoop(void);
s64 Curl_nnsslPollEvents(s64 a1);
s64 Curl_nnsslConnectNonblock(s64 **a1, s32 a2, u8 *a3);
s64 Curl_getSslBackendData(s64 result);
s64 Curl_nnsslConnectionShutdown(s64 result, s32 a1);
s64 Curl_noopReturnZero(void);
bool Curl_nnResultEquals(s64 a1, s64 a2);
s32 Curl_nnsslRecv(Curl_easy *a0, s32 a1, s64 a3, s64 a4, s32 *a5) HIDDEN;
s32 Curl_nnsslSend(Curl_easy *a0, s32 a1, s64 a3, s64 a4, s32 *a5) HIDDEN;
void Curl_nnsslConnectionFree(s64 a1);
void Curl_nnsslContextFree(s64 a1);
#ifdef __cplusplus
}
#endif
