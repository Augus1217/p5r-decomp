#include "include_asm.h"
#include "lib/curl/content_encoding.h"

INCLUDE_ASM(Curl_all_content_encodings);
INCLUDE_ASM(Curl_unencode_write);
INCLUDE_ASM(Curl_unencode_cleanup);
INCLUDE_ASM(Curl_build_unencoding_stack);
INCLUDE_ASM(Curl_cwriterCreate);
INCLUDE_ASM(Curl_unencodeCheckInit);
INCLUDE_ASM(Curl_unencodeFlush);
INCLUDE_ASM(Curl_unencodeNoop);
INCLUDE_ASM(gzip_init_writer);
INCLUDE_ASM(Curl_unencodeFinish);
INCLUDE_ASM(Curl_unencodeEnd);
INCLUDE_ASM(Curl_ccalloc);
INCLUDE_ASM(Curl_cfree);
INCLUDE_ASM(process_zlib_error);
INCLUDE_ASM(gzip_read_trailer);
INCLUDE_ASM(deflate_do_write);
INCLUDE_ASM(exit_zlib);
INCLUDE_ASM(deflate_init_writer);
INCLUDE_ASM(zlib_unencode_write);
INCLUDE_ASM(Curl_unencodeClose);
INCLUDE_ASM(check_gzip_header);
INCLUDE_ASM(h2_is_paused);
INCLUDE_ASM(h2_write_body);
INCLUDE_ASM(h2_unused_hook);
INCLUDE_ASM(h2_not_paused);
INCLUDE_ASM(Curl_unencoding_error);
INCLUDE_ASM(h2_empty_hook);
