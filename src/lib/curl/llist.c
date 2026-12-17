#include "include_asm.h"
#include "lib/curl/llist.h"

INCLUDE_ASM(Curl_llist_init); // _QWORD *Curl_llist_init(_QWORD *result, __int64 a2)
INCLUDE_ASM(Curl_llist_insert_next); // __int64 *Curl_llist_insert_next(__int64 *result, __int64 a2, __int64 a3, _QWORD *a4)
INCLUDE_ASM(Curl_llist_remove); // int Curl_llist_remove(curl_llist *, curl_llist_element *, void *)
INCLUDE_ASM(Curl_llist_destroy); // void Curl_llist_destroy(curl_llist *, void *)
INCLUDE_ASM(Curl_llist_count); // unsigned __int64 Curl_llist_count(struct curl_llist *)
INCLUDE_ASM(Curl_llist_move); // int Curl_llist_move(curl_llist *, curl_llist_element *, curl_llist *, curl_llist_element *)
