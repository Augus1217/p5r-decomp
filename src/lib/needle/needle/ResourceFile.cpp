#include "include_asm.h"
#include "lib/needle/needle/ResourceFile.h"
#include "lib/needle/needle/RsdxObject.h"

bool hh::needle::ResourceFile::IsReady()
{
    return false;
}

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
