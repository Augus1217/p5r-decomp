#include "include_asm.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

INCLUDE_ASM(_ZN3gfw9MemObjectnwEm); // void *gfw::MemObject::operator new(size_t)
INCLUDE_ASM(_ZN3gfw9MemObjectdlEPv); // void gfw::MemObject::operator delete(void *ptr)
INCLUDE_ASM(btlObjectRelease); // __int64 btlObjectRelease(btlReleaseWrapper_tag *)
INCLUDE_ASM(btlObjectReleaseChecked); // __int64 btlObjectReleaseChecked(btlObjectTagged_tag *)
