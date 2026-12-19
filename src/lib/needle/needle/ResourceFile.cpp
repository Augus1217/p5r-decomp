#include "include_asm.h"
#include "lib/needle/needle/ResourceFile.h"
#include "lib/needle/needle/RsdxObject.h"

#ifdef NON_MATCHING
// 1/2 words differ
s64 hh::needle::ResourceFile::IsReady()
{
    return 0;
}
#else
INCLUDE_ASM(_ZN2hh6needle12ResourceFile7IsReadyEv);
#endif

s64 hh::needle::ResourceFile::IsOpen()
{
    return 1;
}

s64 hh::needle::ResourceFile::Destroy()
{
    ResourceFile::Clear();
    return HeapFreeDefault(this);
}

s64 hh::needle::ResourceFile::GetData()
{
    return m_Data;
}
