#include "include_asm.h"
#include "lib/needle/needle/Document.h"

void hh::needle::Document::OnClear()
{
}

void hh::needle::Document::IsNameless()
{
}

s64 hh::needle::Document::CreateChild(void*)
{
    return 0;
}

#ifdef NON_MATCHING
// 1/2 words differ
bool hh::needle::Document::Matches(void *a0)
{
    return false;
}

#else
bool hh::needle::Document::Matches(void *a0)
{
    return false;
}

#endif
