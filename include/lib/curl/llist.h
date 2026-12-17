#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct curl_llist_element
{
    s64 ptr; ///< 0x0
    s64 prev; ///< 0x8
    s64 next; ///< 0x10
};
SIZE_ASSERT(curl_llist_element, 24);
OFFSET_ASSERT(curl_llist_element, ptr, 0);
OFFSET_ASSERT(curl_llist_element, prev, 8);
OFFSET_ASSERT(curl_llist_element, next, 16);

#ifdef __cplusplus
extern "C" {
#endif
u64 *Curl_llist_init(u64 *result, s64 a1);
s64 *Curl_llist_insert_next(s64 *result, s64 a1, s64 a3, u64 *a4);
s32 Curl_llist_remove(curl_llist *a0, curl_llist_element *a1, void *a2);
void Curl_llist_destroy(curl_llist *a0, void *a1);
u64 Curl_llist_count(curl_llist *a0);
s32 Curl_llist_move(curl_llist *a0, curl_llist_element *a1, curl_llist *a2, curl_llist_element *a3);
#ifdef __cplusplus
}
#endif
