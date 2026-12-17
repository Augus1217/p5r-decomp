#include "include_asm.h"
#include "lib/curl/curl_addrinfo.h"

INCLUDE_ASM(Curl_freeaddrinfo); // void Curl_freeaddrinfo(struct Curl_addrinfo *)
INCLUDE_ASM(Curl_he2ai); // struct Curl_addrinfo *Curl_he2ai(const struct hostent *, int)
INCLUDE_ASM(Curl_ip2addr); // Curl_addrinfo *Curl_ip2addr(int, void *, char *, int)
INCLUDE_ASM(Curl_str2addr); // struct Curl_addrinfo *Curl_str2addr(char *, int)
