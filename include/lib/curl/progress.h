#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_pgrsDone(connectdata *a0);
s32 Curl_pgrsUpdate(connectdata *a0);
void Curl_pgrsResetTransferSizes(Curl_easy *a0);
void Curl_pgrsSetDownloadSize(Curl_easy *a0, s64 a1);
void Curl_pgrsSetUploadSize(Curl_easy *a0, s64 a1);
void Curl_pgrsTime(SessionHandle *a0, s32 a1);
void Curl_pgrsStartNow(Curl_easy *a0);
s64 *Curl_ratelimit(s64 *result, s64 a1, s64 a3);
s64 Curl_pgrsLimitWaitTime(s64 a1, s64 a1_, s64 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void Curl_pgrsSetDownloadCounter(Curl_easy *a0, s64 a1);
void Curl_pgrsSetUploadCounter(Curl_easy *a0, s64 a1);
char *time2str(char *result, s64 a1);
char *max5data(s64 a0, char *a1);
#ifdef __cplusplus
}
#endif
