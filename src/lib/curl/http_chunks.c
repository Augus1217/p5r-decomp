#include "include_asm.h"
#include "lib/curl/http_chunks.h"

INCLUDE_ASM(Curl_httpchunk_init); // void Curl_httpchunk_init(struct connectdata *)
INCLUDE_ASM(Curl_httpchunk_read); // int Curl_httpchunk_read(connectdata *, char *, __int64, __int64 *)
INCLUDE_ASM(Curl_chunked_strerror); // const char *Curl_chunked_strerror(int)
