#include "include_asm.h"
#include "lib/curl/hash.h"

INCLUDE_ASM(Curl_hash_init); // int Curl_hash_init(struct curl_hash *, int, unsigned __int64 (*)(void *, unsigned __int64, unsigned __int64), unsigned __int64 (*)(void *, unsigned __int64, void *, unsigned __int64), void (*)(void *))
INCLUDE_ASM(hash_element_dtor); // void hash_element_dtor(void *, void *)
INCLUDE_ASM(Curl_hash_add); // void *Curl_hash_add(curl_hash *, void *, unsigned __int64, void *)
INCLUDE_ASM(Curl_hash_delete); // int Curl_hash_delete(curl_hash *, void *, unsigned __int64)
INCLUDE_ASM(Curl_hash_pick); // void *Curl_hash_pick(curl_hash *, void *, unsigned __int64)
INCLUDE_ASM(Curl_hash_destroy); // void Curl_hash_destroy(curl_hash *)
INCLUDE_ASM(Curl_hash_clean); // void Curl_hash_clean(struct curl_hash *)
INCLUDE_ASM(Curl_hash_clean_with_criterium); // void Curl_hash_clean_with_criterium(struct curl_hash *, void *, int (*)(void *, void *))
INCLUDE_ASM(Curl_hash_str); // unsigned __int64 Curl_hash_str(void *, unsigned __int64, unsigned __int64)
INCLUDE_ASM(Curl_str_key_compare); // unsigned __int64 Curl_str_key_compare(void *, unsigned __int64, void *, unsigned __int64)
INCLUDE_ASM(Curl_hash_start_iterate); // void Curl_hash_start_iterate(struct curl_hash *, struct curl_hash_iterator *)
INCLUDE_ASM(Curl_hash_next_element); // curl_hash_element *Curl_hash_next_element(curl_hash_iterator *)
