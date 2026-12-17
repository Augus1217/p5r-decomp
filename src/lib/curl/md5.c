#include "include_asm.h"
#include "lib/curl/md5.h"

INCLUDE_ASM(MD5_Final); // void MD5_Final(unsigned __int8 *, struct MD5_CTX *)
INCLUDE_ASM(Curl_md5it); // void Curl_md5it(unsigned __int8 *, const unsigned __int8 *)
INCLUDE_ASM(Curl_MD5_init); // struct MD5_context *Curl_MD5_init(const struct MD5_params *)
INCLUDE_ASM(Curl_MD5_update); // int Curl_MD5_update(MD5_context *, unsigned __int8 *, unsigned int)
INCLUDE_ASM(Curl_MD5_final); // int Curl_MD5_final(MD5_context *, unsigned __int8 *)
INCLUDE_ASM(Curl_MD5_transform); // int *Curl_MD5_transform(_DWORD *a1, int *a2, __int64 a3)
