#include "include_asm.h"
#include "lib/needle/needle/ResourceFile.h"
#include "lib/needle/needle/RsdxObject.h"

INCLUDE_ASM(_ZN2hh6needle12ResourceFile7IsReadyEv);
INCLUDE_ASM(_ZN2hh6needle12ResourceFile6IsOpenEv);

s64 hh::needle::ResourceFile::Destroy()
{
    ResourceFile::Clear();
    return HeapFreeDefault(this);
}

INCLUDE_ASM(_ZN2hh6needle12ResourceFile7GetDataEv);
