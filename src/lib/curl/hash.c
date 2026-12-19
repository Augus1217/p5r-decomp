#include "include_asm.h"
#include "lib/curl/hash.h"

INCLUDE_ASM(Curl_hash_init);
INCLUDE_ASM(hash_element_dtor);
INCLUDE_ASM(Curl_hash_add);
INCLUDE_ASM(Curl_hash_delete);
INCLUDE_ASM(Curl_hash_pick);
INCLUDE_ASM(Curl_hash_destroy);
INCLUDE_ASM(Curl_hash_clean);
INCLUDE_ASM(Curl_hash_clean_with_criterium);
INCLUDE_ASM(Curl_hash_str);
INCLUDE_ASM(Curl_str_key_compare);
INCLUDE_ASM(Curl_hash_start_iterate);
INCLUDE_ASM(Curl_hash_next_element);
