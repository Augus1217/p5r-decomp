#include "include_asm.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

INCLUDE_ASM(_ZN3gfw9MemObjectnwEm);
INCLUDE_ASM(_ZN3gfw9MemObjectdlEPv);
s64 btlObjectRelease(btlReleaseWrapper *a0)
{
    if (a0 != nullptr) {
        return ((s64 (*)(btlReleaseWrapper *))a0->pBody->pfnRelease)(a0);
    }
    return 0;
}

s64 btlObjectReleaseChecked(btlObjectTagged *a0)
{
    if (a0 != nullptr) {
        return ((s64 (*)(btlObjectTagged *))a0->pBody->pGet)(a0);
    }
    return 0;
}
