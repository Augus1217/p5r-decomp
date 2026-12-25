#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
struct curl_hash
{
    s64 table; ///< 0x0
    s64 hash_func; ///< 0x8
    s64 comp_func; ///< 0x10
    s64 dtor; ///< 0x18
    s32 slots; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    s64 size; ///< 0x28
};
SIZE_ASSERT(curl_hash, 48);
OFFSET_ASSERT(curl_hash, table, 0);
OFFSET_ASSERT(curl_hash, hash_func, 8);
OFFSET_ASSERT(curl_hash, comp_func, 16);
OFFSET_ASSERT(curl_hash, dtor, 24);
OFFSET_ASSERT(curl_hash, slots, 32);
OFFSET_ASSERT(curl_hash, m_unk24, 36);
OFFSET_ASSERT(curl_hash, size, 40);

/// Size 0x18.
struct curl_hash_iterator
{
    s64 hash; ///< 0x0
    s32 slot_index; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 current_element; ///< 0x10
};
SIZE_ASSERT(curl_hash_iterator, 24);
OFFSET_ASSERT(curl_hash_iterator, hash, 0);
OFFSET_ASSERT(curl_hash_iterator, slot_index, 8);
OFFSET_ASSERT(curl_hash_iterator, m_unkc, 12);
OFFSET_ASSERT(curl_hash_iterator, current_element, 16);

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_hash_init(curl_hash *a0, s32 a1, u64(*a2)(void *, u64, u64), u64(*a3)(void *, u64, void *, u64), void(*a4)(void *));
void hash_element_dtor(void *a0, void *a1) HIDDEN;
void *Curl_hash_add(curl_hash *a0, void *a1, u64 a2, void *a3);
s32 Curl_hash_delete(curl_hash *a0, void *a1, u64 a2);
void *Curl_hash_pick(curl_hash *a0, void *a1, u64 a2);
void Curl_hash_destroy(curl_hash *a0);
void Curl_hash_clean(curl_hash *a0);
void Curl_hash_clean_with_criterium(curl_hash *a0, void *a1, s32(*a2)(void *, void *));
u64 Curl_hash_str(void *a0, u64 a1, u64 a2);
u64 Curl_str_key_compare(void *a0, u64 a1, void *a2, u64 a3);
void Curl_hash_start_iterate(curl_hash *a0, curl_hash_iterator *a1);
curl_hash_element *Curl_hash_next_element(curl_hash_iterator *a0);
#ifdef __cplusplus
}
#endif
