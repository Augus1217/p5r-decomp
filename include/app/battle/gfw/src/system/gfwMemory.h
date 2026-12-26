#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlObjectTaggedBody_tag
{
    u8 unk0[8]; ///< 0x0
    s64(*pGet)(btlObjectTagged *); ///< 0x8
} btlObjectTaggedBody;
SIZE_ASSERT(btlObjectTaggedBody, 16);
OFFSET_ASSERT(btlObjectTaggedBody, unk0, 0);
OFFSET_ASSERT(btlObjectTaggedBody, pGet, 8);

/// Size 0x8.
typedef struct btlObjectTagged_tag
{
    btlObjectTaggedBody *pBody; ///< 0x0
} btlObjectTagged;
SIZE_ASSERT(btlObjectTagged, 8);
OFFSET_ASSERT(btlObjectTagged, pBody, 0);

/// Size 0x10.
typedef struct btlReleaseWrapperBody_tag
{
    u8 unk0[8]; ///< 0x0
    s64(*pfnRelease)(btlReleaseWrapper *); ///< 0x8
} btlReleaseWrapperBody;
SIZE_ASSERT(btlReleaseWrapperBody, 16);
OFFSET_ASSERT(btlReleaseWrapperBody, unk0, 0);
OFFSET_ASSERT(btlReleaseWrapperBody, pfnRelease, 8);

/// Size 0x8.
typedef struct btlReleaseWrapper_tag
{
    btlReleaseWrapperBody *pBody; ///< 0x0
} btlReleaseWrapper;
SIZE_ASSERT(btlReleaseWrapper, 8);
OFFSET_ASSERT(btlReleaseWrapper, pBody, 0);

#ifdef __cplusplus
namespace gfw { 
class MemObject
{
public:
    static void *operator new(u64 a0);
    static void operator delete(void *ptr);
};
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 btlObjectRelease(btlReleaseWrapper *pObject);
s64 btlObjectReleaseChecked(btlObjectTagged *pObject);
#ifdef __cplusplus
}
#endif
