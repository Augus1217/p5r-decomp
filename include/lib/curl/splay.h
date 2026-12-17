#pragma once

#include "types.h"
#include "forward.h"

struct Curl_tree
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
};
SIZE_ASSERT(Curl_tree, 48);
OFFSET_ASSERT(Curl_tree, m_unk0, 0);
OFFSET_ASSERT(Curl_tree, m_unk8, 8);
OFFSET_ASSERT(Curl_tree, m_unk10, 16);
OFFSET_ASSERT(Curl_tree, m_unk18, 24);
OFFSET_ASSERT(Curl_tree, m_unk20, 32);
OFFSET_ASSERT(Curl_tree, m_unk28, 40);

#ifdef __cplusplus
extern "C" {
#endif
s64 *Curl_splay(s64 *a1, s32 a1_, s64 **a3);
s64 *Curl_splayinsert(s64 *a1, s64 a1_, s64 *a3, s64 *a4);
s64 *Curl_splaygetbest(s64 a1, s32 a1_, s64 **a3, s64 **a4);
s32 Curl_splayremovebyaddr(Curl_tree *a0, Curl_tree *a1, Curl_tree **a2);
#ifdef __cplusplus
}
#endif
