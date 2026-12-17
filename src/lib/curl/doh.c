#include "include_asm.h"
#include "lib/curl/doh.h"

INCLUDE_ASM(Curl_doh); // __int64 Curl_doh(_QWORD *a1, __int64 a2, int a3, _DWORD *a4)
INCLUDE_ASM(doh_req_send); // __int64 doh_req_send(struct Curl_easy *, __int64, int, const char *, const char *, struct Curl_multi *, __int64)
INCLUDE_ASM(Curl_doh_is_resolved); // int Curl_doh_is_resolved(struct connectdata *, struct Curl_dns_entry **)
INCLUDE_ASM(doh_decode); // __int64 doh_decode(__int64 a1, unsigned __int64 a2, int a3, unsigned int *a4)
INCLUDE_ASM(doh_write_cb); // size_t doh_write_cb(const void *ptr, size_t size, size_t nmemb, struct dynbuf *s)
INCLUDE_ASM(doh_done_cb); // __int64 doh_done_cb(__int64 a1, int a2)
INCLUDE_ASM(Curl_dyn_addn); // __int64 Curl_dyn_addn(__int64 a1, const void *a2, size_t a3)
