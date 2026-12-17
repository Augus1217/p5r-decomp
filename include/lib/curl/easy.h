#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 curl_global_init(s64 flags, bool memoryFunc);
void curl_global_cleanup(void);
Curl_easy *curl_easy_init(void);
s32 curl_easy_perform(Curl_easy *a0);
void curl_easy_cleanup(Curl_easy *a0);
Curl_easy *curl_easy_duphandle(Curl_easy *a0);
s32 curl_easy_pause(Curl_easy *a0, s32 a1);
s32 curl_easy_recv(Curl_easy *a0, void *a1, u64 a2, u64 *a3);
s64 Curl_easyGetRecentSocket(Curl_easy *data, s32 *sockfd, connectdata **conn);
s32 curl_easy_send(Curl_easy *a0, void *a1, u64 a2, u64 *a3);
#ifdef __cplusplus
}
#endif
