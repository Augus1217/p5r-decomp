#include "include_asm.h"
#include "lib/curl/progress.h"

INCLUDE_ASM(Curl_pgrsDone); // int Curl_pgrsDone(connectdata *)
INCLUDE_ASM(Curl_pgrsUpdate); // int Curl_pgrsUpdate(connectdata *)
INCLUDE_ASM(Curl_pgrsResetTransferSizes); // void Curl_pgrsResetTransferSizes(struct Curl_easy *)
INCLUDE_ASM(Curl_pgrsSetDownloadSize); // void Curl_pgrsSetDownloadSize(struct Curl_easy *, __int64)
INCLUDE_ASM(Curl_pgrsSetUploadSize); // void Curl_pgrsSetUploadSize(struct Curl_easy *, __int64)
INCLUDE_ASM(Curl_pgrsTime); // void Curl_pgrsTime(SessionHandle *, int)
INCLUDE_ASM(Curl_pgrsStartNow); // void Curl_pgrsStartNow(struct Curl_easy *)
INCLUDE_ASM(Curl_ratelimit); // __int64 *Curl_ratelimit(__int64 *result, __int64 a2, __int64 a3)
INCLUDE_ASM(Curl_pgrsLimitWaitTime); // __int64 Curl_pgrsLimitWaitTime(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6, int a7)
INCLUDE_ASM(Curl_pgrsSetDownloadCounter); // void Curl_pgrsSetDownloadCounter(struct Curl_easy *, __int64)
INCLUDE_ASM(Curl_pgrsSetUploadCounter); // void Curl_pgrsSetUploadCounter(struct Curl_easy *, __int64)
INCLUDE_ASM(time2str); // char *time2str(char *result, __int64 a2)
INCLUDE_ASM(max5data); // char *max5data(__int64, char *)
