#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
struct WildcardData
{
    s32 state; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
};
SIZE_ASSERT(WildcardData, 8);
OFFSET_ASSERT(WildcardData, state, 0);
OFFSET_ASSERT(WildcardData, m_unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_wildcard_init(WildcardData *a0);
void wildcard_free(s64 a1, void **a2) HIDDEN;
void Curl_wildcard_dtor(WildcardData *a0);
#ifdef __cplusplus
}
#endif
