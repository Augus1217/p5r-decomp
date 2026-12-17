#include "include_asm.h"
#include "lib/curl/sendf.h"

INCLUDE_ASM(Curl_recv_has_postponed_data); // bool Curl_recv_has_postponed_data(struct connectdata *, int)
INCLUDE_ASM(Curl_infof); // void Curl_infof(struct Curl_easy *, const char *, ...)
INCLUDE_ASM(Curl_debug); // int Curl_debug(struct Curl_easy *, int, char *, unsigned __int64)
INCLUDE_ASM(Curl_failf); // void Curl_failf(struct Curl_easy *, const char *, ...)
INCLUDE_ASM(Curl_write); // int Curl_write(struct connectdata *, int, void *, unsigned __int64, __int64 *)
INCLUDE_ASM(Curl_send_plain); // __int64 Curl_send_plain(connectdata *, int, void *, unsigned __int64, int *)
INCLUDE_ASM(Curl_write_plain); // int Curl_write_plain(struct connectdata *, int, void *, unsigned __int64, __int64 *)
INCLUDE_ASM(Curl_recv_plain); // __int64 Curl_recv_plain(connectdata *, int, char *, unsigned __int64, int *)
INCLUDE_ASM(Curl_client_write); // int Curl_client_write(struct connectdata *, int, char *, unsigned __int64)
INCLUDE_ASM(Curl_read_plain); // int Curl_read_plain(int, char *, unsigned __int64, __int64 *)
INCLUDE_ASM(Curl_read); // int Curl_read(connectdata *, int, char *, unsigned __int64, __int64 *)
INCLUDE_ASM(Curl_SigloStoreWrite); // __int64 Curl_SigloStoreWrite(struct Curl_easy *data, int id, void *buf, size_t len)
