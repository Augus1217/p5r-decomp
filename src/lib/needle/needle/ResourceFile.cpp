#include "include_asm.h"
#include "lib/needle/needle/ResourceFile.h"
#include "lib/needle/needle/RsdxObject.h"

INCLUDE_ASM(_ZN2hh6needle12ResourceFile7IsReadyEv); // __int64 hh::needle::ResourceFile::IsReady(hh::needle::ResourceFile *this)
INCLUDE_ASM(_ZN2hh6needle12ResourceFile6IsOpenEv); // __int64 hh::needle::ResourceFile::IsOpen(hh::needle::ResourceFile *this)
s64 hh::needle::ResourceFile::Destroy()
{
    ResourceFile::Clear();
    return HeapFreeDefault(this);
}
INCLUDE_ASM(_ZN2hh6needle12ResourceFile7GetDataEv); // __int64 hh::needle::ResourceFile::GetData(hh::needle::ResourceFile *this)
