#pragma once

#include "types.h"
#include "forward.h"

struct curl_llist_element
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
};
SIZE_ASSERT(curl_llist_element, 24);
OFFSET_ASSERT(curl_llist_element, m_unk0, 0);
OFFSET_ASSERT(curl_llist_element, m_unk8, 8);
OFFSET_ASSERT(curl_llist_element, m_unk10, 16);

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
