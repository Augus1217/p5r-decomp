#include "include_asm.h"
#include "lib/curl/splay.h"

INCLUDE_ASM(Curl_splay); // __int64 *Curl_splay(__int64 *a1, int a2, __int64 **a3)
INCLUDE_ASM(Curl_splayinsert); // __int64 *Curl_splayinsert(__int64 *a1, __int64 a2, __int64 *a3, __int64 *a4)
INCLUDE_ASM(Curl_splaygetbest); // __int64 *Curl_splaygetbest(__int64 a1, int a2, __int64 **a3, __int64 **a4)
INCLUDE_ASM(Curl_splayremovebyaddr); // int Curl_splayremovebyaddr(Curl_tree *, Curl_tree *, Curl_tree **)
