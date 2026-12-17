#pragma once

#include "types.h"
#include "forward.h"

struct btlObjectTaggedBody_tag
{
    u8 unk0[8];
    s64 pGet;
};
SIZE_ASSERT(btlObjectTaggedBody_tag, 16);
OFFSET_ASSERT(btlObjectTaggedBody_tag, unk0, 0);
OFFSET_ASSERT(btlObjectTaggedBody_tag, pGet, 8);

struct btlObjectTagged_tag
{
    btlObjectTaggedBody_tag *pBody;
};
SIZE_ASSERT(btlObjectTagged_tag, 8);
OFFSET_ASSERT(btlObjectTagged_tag, pBody, 0);

struct btlReleaseWrapperBody_tag
{
    u8 unk0[8];
    s64 pfnRelease;
};
SIZE_ASSERT(btlReleaseWrapperBody_tag, 16);
OFFSET_ASSERT(btlReleaseWrapperBody_tag, unk0, 0);
OFFSET_ASSERT(btlReleaseWrapperBody_tag, pfnRelease, 8);

struct btlReleaseWrapper_tag
{
    btlReleaseWrapperBody_tag *pBody;
};
SIZE_ASSERT(btlReleaseWrapper_tag, 8);
OFFSET_ASSERT(btlReleaseWrapper_tag, pBody, 0);

extern "C" {
s64 btlObjectRelease(btlReleaseWrapper_tag *a0);
s64 btlObjectReleaseChecked(btlObjectTagged_tag *a0);
}
