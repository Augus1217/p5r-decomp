#include "include_asm.h"
#include "lib/curl/transfer.h"

INCLUDE_ASM(Curl_checkheaders); // char *Curl_checkheaders(const struct connectdata *, const char *)
INCLUDE_ASM(Curl_get_upload_buffer); // int Curl_get_upload_buffer(struct Curl_easy *)
INCLUDE_ASM(Curl_fillreadbuffer); // __int64 Curl_fillreadbuffer(__int64 *a1, unsigned __int64 a2, unsigned __int64 *a3)
INCLUDE_ASM(readmem_read); // size_t readmem_read(void *buffer, __int64 size, __int64 nitems, __int64 conn)
INCLUDE_ASM(Curl_readrewind); // int Curl_readrewind(connectdata *)
INCLUDE_ASM(Curl_meets_timecondition); // bool Curl_meets_timecondition(struct Curl_easy *, __int64)
INCLUDE_ASM(Curl_readwrite); // int Curl_readwrite(struct connectdata *, struct Curl_easy *, bool *, bool *)
INCLUDE_ASM(Curl_init_CONNECT); // void Curl_init_CONNECT(struct Curl_easy *)
INCLUDE_ASM(Curl_pretransfer); // int Curl_pretransfer(struct Curl_easy *)
INCLUDE_ASM(Curl_posttransfer); // int Curl_posttransfer(struct Curl_easy *)
INCLUDE_ASM(Curl_follow); // int Curl_follow(struct Curl_easy *, char *, int)
INCLUDE_ASM(Curl_retry_request); // int Curl_retry_request(struct connectdata *, char **)
INCLUDE_ASM(Curl_setup_transfer); // void Curl_setup_transfer(struct Curl_easy *, int, __int64, bool, int)
INCLUDE_ASM(Curl_send_done_rewind); // __int64 Curl_send_done_rewind(connectdata *a1, __int64 a2)
