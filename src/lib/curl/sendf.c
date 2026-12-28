#include "include_asm.h"
#include "lib/curl/sendf.h"

bool Curl_recv_has_postponed_data(connectdata * , s32 s32)
{
    return 0;
}

INCLUDE_ASM(Curl_infof);
INCLUDE_ASM(Curl_debug);
INCLUDE_ASM(Curl_failf);
INCLUDE_ASM(Curl_write);
INCLUDE_ASM(Curl_send_plain);
INCLUDE_ASM(Curl_write_plain);
INCLUDE_ASM(Curl_recv_plain);
INCLUDE_ASM(Curl_client_write);
INCLUDE_ASM(Curl_read_plain);
INCLUDE_ASM(Curl_read);
INCLUDE_ASM(Curl_SigloStoreWrite);
