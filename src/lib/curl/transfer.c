#include "include_asm.h"
#include "lib/curl/transfer.h"

INCLUDE_ASM(Curl_checkheaders);
INCLUDE_ASM(Curl_get_upload_buffer);
INCLUDE_ASM(Curl_fillreadbuffer);
INCLUDE_ASM(readmem_read);
INCLUDE_ASM(Curl_readrewind);
INCLUDE_ASM(Curl_meets_timecondition);
INCLUDE_ASM(Curl_readwrite);
INCLUDE_ASM(Curl_init_CONNECT);
INCLUDE_ASM(Curl_pretransfer);
s32 Curl_posttransfer(Curl_easy *)
{
    return 0;
}

INCLUDE_ASM(Curl_follow);
INCLUDE_ASM(Curl_retry_request);
INCLUDE_ASM(Curl_setup_transfer);
INCLUDE_ASM(Curl_send_done_rewind);
