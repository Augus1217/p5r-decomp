#include "include_asm.h"
#include "lib/curl/conncache.h"

INCLUDE_ASM(Curl_conncache_init);
INCLUDE_ASM(free_bundle_hash_entry);
INCLUDE_ASM(Curl_conncache_destroy);
INCLUDE_ASM(Curl_conncache_unlock);
INCLUDE_ASM(Curl_conncache_size);
INCLUDE_ASM(Curl_conncache_bundle_size);
INCLUDE_ASM(Curl_conncache_find_bundle);
INCLUDE_ASM(Curl_bundle_key_string);
INCLUDE_ASM(Curl_conncache_add_conn);
INCLUDE_ASM(Curl_bundle_destroy);
INCLUDE_ASM(Curl_conncache_remove_conn);
INCLUDE_ASM(Curl_bundle_remove_conn);
INCLUDE_ASM(Curl_conncache_foreach);
INCLUDE_ASM(Curl_conncache_return_conn);
INCLUDE_ASM(Curl_conncache_extract_oldest);
INCLUDE_ASM(Curl_conncache_extract_bundle);
INCLUDE_ASM(Curl_conncache_close_all_connections);
INCLUDE_ASM(Curl_conncache_find_first_connection);
INCLUDE_ASM(Curl_conn_clear_bundle);
