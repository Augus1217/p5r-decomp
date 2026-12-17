#include "include_asm.h"
#include "lib/curl/nnCurl.h"

INCLUDE_ASM(nnCurlShim_time); // __int64 nnCurlShim_time(__int64 *)
INCLUDE_ASM(nnCurlShim_fwrite); // unsigned __int64 nnCurlShim_fwrite(void *, unsigned __int64, unsigned __int64, FILE *)
INCLUDE_ASM(nnCurlShim_fputs); // int nnCurlShim_fputs(char *, FILE *)
INCLUDE_ASM(nnCurlShim_fflush); // int nnCurlShim_fflush(FILE *)
INCLUDE_ASM(nnCurlShim_vfprintf); // int nnCurlShim_vfprintf(FILE *, char *, void *)
INCLUDE_ASM(nnCurlShim_fclose); // int nnCurlShim_fclose(FILE *)
