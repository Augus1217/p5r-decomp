#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
struct Curl_tree
{
    s64 smaller; ///< 0x0
    s64 larger; ///< 0x8
    s64 samen; ///< 0x10
    s64 samep; ///< 0x18
    s64 key; ///< 0x20
    s64 tv_usec; ///< 0x28
};
SIZE_ASSERT(Curl_tree, 48);
OFFSET_ASSERT(Curl_tree, smaller, 0);
OFFSET_ASSERT(Curl_tree, larger, 8);
OFFSET_ASSERT(Curl_tree, samen, 16);
OFFSET_ASSERT(Curl_tree, samep, 24);
OFFSET_ASSERT(Curl_tree, key, 32);
OFFSET_ASSERT(Curl_tree, tv_usec, 40);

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
