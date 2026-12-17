#include "include_asm.h"
#include "lib/curl/socks.h"

INCLUDE_ASM(Curl_blockread_all); // int Curl_blockread_all(connectdata *, int, char *, __int64, __int64 *)
INCLUDE_ASM(Curl_SOCKS4); // int Curl_SOCKS4(char *, char *, int, int, connectdata *, bool)
INCLUDE_ASM(Curl_SOCKS5); // int Curl_SOCKS5(const char *, const char *, const char *, int, int, struct connectdata *)
