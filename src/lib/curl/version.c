#include "include_asm.h"
#include "lib/curl/version.h"

INCLUDE_ASM(Curl_version_init); // void Curl_version_init()
INCLUDE_ASM(curl_version); // char *curl_version()
INCLUDE_ASM(curl_version_info); // struct curl_version_info_data *curl_version_info(int)
INCLUDE_ASM(curl_inflateInit2); // __int64 curl_inflateInit2(_QWORD *a1, int a2, _BYTE *a3, int a4)
INCLUDE_ASM(curl_inflateInit); // __int64 curl_inflateInit(_QWORD *a1, _BYTE *a2, int a3)
