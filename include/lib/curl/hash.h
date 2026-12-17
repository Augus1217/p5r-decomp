#pragma once

#include "types.h"
#include "forward.h"

struct curl_hash
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18[8];
    s32 m_unk20;
    u8 m_unk24[4];
    s64 m_unk28;
};
SIZE_ASSERT(curl_hash, 48);
OFFSET_ASSERT(curl_hash, m_unk0, 0);
OFFSET_ASSERT(curl_hash, m_unk8, 8);
OFFSET_ASSERT(curl_hash, m_unk10, 16);
OFFSET_ASSERT(curl_hash, m_unk18, 24);
OFFSET_ASSERT(curl_hash, m_unk20, 32);
OFFSET_ASSERT(curl_hash, m_unk24, 36);
OFFSET_ASSERT(curl_hash, m_unk28, 40);

struct curl_hash_iterator
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
};
SIZE_ASSERT(curl_hash_iterator, 24);
OFFSET_ASSERT(curl_hash_iterator, m_unk0, 0);
OFFSET_ASSERT(curl_hash_iterator, m_unk8, 8);
OFFSET_ASSERT(curl_hash_iterator, m_unkc, 12);
OFFSET_ASSERT(curl_hash_iterator, m_unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_hash_init(curl_hash *a0, s32 a1, u64(*a2)(void *, u64, u64), u64(*a3)(void *, u64, void *, u64), void(*a4)(void *));
void hash_element_dtor(void *a0, void *a1);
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
