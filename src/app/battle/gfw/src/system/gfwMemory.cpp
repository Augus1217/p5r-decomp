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

s64 btlObjectRelease(btlReleaseWrapper *pObject)
{
    if (pObject != nullptr) {
        return (pObject->pBody->pfnRelease)(pObject);
    }
    return 0;
}

s64 btlObjectReleaseChecked(btlObjectTagged *pObject)
{
    if (pObject != nullptr) {
        return (pObject->pBody->pGet)(pObject);
    }
    return 0;
}
