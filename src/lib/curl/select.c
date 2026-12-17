#include "include_asm.h"
#include "lib/curl/select.h"

INCLUDE_ASM(Curl_wait_ms); // int Curl_wait_ms(int)
INCLUDE_ASM(Curl_socket_check); // int Curl_socket_check(int, int, int, __int64)
INCLUDE_ASM(Curl_poll); // int Curl_poll(struct pollfd *, unsigned int, int)
