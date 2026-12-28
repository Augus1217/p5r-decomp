#include "include_asm.h"
#include "lib/curl/vtls/vtls.h"

INCLUDE_ASM(Curl_ssl_config_matches);
INCLUDE_ASM(Curl_clone_primary_ssl_config);
INCLUDE_ASM(Curl_free_primary_ssl_config);
INCLUDE_ASM(Curl_ssl_backend);
INCLUDE_ASM(Curl_ssl_init_backend);
INCLUDE_ASM(Curl_ssl_init);
INCLUDE_ASM(Curl_ssl_cleanup);
INCLUDE_ASM(Curl_ssl_move_state);
INCLUDE_ASM(Curl_sslCheckVersionParams);
INCLUDE_ASM(Curl_ssl_connect_nonblocking);
INCLUDE_ASM(Curl_ssl_kill_session);
INCLUDE_ASM(Curl_ssl_close_all);
INCLUDE_ASM(curlReturnZero);
INCLUDE_ASM(Curl_ssl_close);
INCLUDE_ASM(Curl_ssl_engines_list);
INCLUDE_ASM(Curl_ssl_initsessions);
INCLUDE_ASM(Curl_ssl_version);
INCLUDE_ASM(Curl_ssl_check_cxn);
INCLUDE_ASM(Curl_ssl_data_pending);
INCLUDE_ASM(Curl_ssl_free_certinfo);
INCLUDE_ASM(Curl_ssl_random);
INCLUDE_ASM(Curl_sslGetTlsVersion);
INCLUDE_ASM(Curl_sslGetCipherList);
INCLUDE_ASM(Curl_ssl_tls13_ciphersuites);
void Curl_none_cleanup()
{
}

s32 Curl_none_shutdown(connectdata *, s32)
{
    return 0;
}

s32 Curl_none_check_cxn(connectdata *)
{
    return -1;
}

s32 Curl_none_random(Curl_easy *, u8 *, u64)
{
    return 4;
}

void Curl_none_close_all(Curl_easy *)
{
}

void Curl_none_session_free(void *)
{
}

bool Curl_none_data_pending(const connectdata *, s32)
{
    return false;
}

bool Curl_none_cert_status_request()
{
    return false;
}

s32 Curl_none_set_engine(Curl_easy *, const char *)
{
    return 4;
}

s32 Curl_none_set_engine_default(Curl_easy *)
{
    return 4;
}

curl_slist *Curl_none_engines_list(Curl_easy *)
{
    return 0;
}

bool Curl_none_false_start()
{
    return false;
}

INCLUDE_ASM(Curl_none_md5sum);
