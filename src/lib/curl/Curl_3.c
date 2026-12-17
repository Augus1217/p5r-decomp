#include "include_asm.h"
#include "lib/curl/Curl_3.h"

INCLUDE_ASM(Curl_ssl_md5sum_init); // __int64 Curl_ssl_md5sum_init()
INCLUDE_ASM(curl_sslVersionString); // unsigned __int64 curl_sslVersionString(void *a1, unsigned __int64 a2)
INCLUDE_ASM(Curl_ssl_set_opt); // __int64 Curl_ssl_set_opt(__int64 a1, unsigned int a2)
INCLUDE_ASM(Curl_ssl_set_param); // __int64 Curl_ssl_set_param(__int64 a1, unsigned int a2, __int64 a3)
INCLUDE_ASM(Curl_ssl_get_info); // __int64 Curl_ssl_get_info(__int64 a1, unsigned int a2)
INCLUDE_ASM(Curl_ssl_set_hook); // __int64 Curl_ssl_set_hook(__int64 a1, unsigned int a2)
INCLUDE_ASM(Curl_md5_init); // struct MD5_context *Curl_md5_init(struct MD5_context *ctx)
INCLUDE_ASM(Curl_md5_update); // void Curl_md5_update(struct MD5_context *ctx, const void *data, size_t len)
