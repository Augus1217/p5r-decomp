#include "include_asm.h"
#include "lib/curl/formdata.h"

INCLUDE_ASM(curl_formadd); // int curl_formadd(struct curl_httppost **, struct curl_httppost **, ...)
INCLUDE_ASM(Curl_getformdata); // int Curl_getformdata(SessionHandle *, FormData **, curl_httppost *, char *, __int64 *)
INCLUDE_ASM(curl_mime_namel); // __int64 curl_mime_namel(struct curl_mimepart_s *a1, const char *a2, size_t a3)
