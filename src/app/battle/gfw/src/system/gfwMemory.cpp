#include "include_asm.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(_ZN3gfw9MemObjectnwEm);
void gfw::MemObject::operator delete(void *ptr)
{
    if (ptr != nullptr)
    {
        gfdMemFree(ptr);
    }
}

s64 btlObjectRelease(btlReleaseWrapper *a0)
{
    if (a0 != nullptr) {
        return (a0->pBody->pfnRelease)(a0);
    }
    return 0;
}

s64 btlObjectReleaseChecked(btlObjectTagged *a0)
{
    if (a0 != nullptr) {
        return (a0->pBody->pGet)(a0);
    }
    return 0;
}
