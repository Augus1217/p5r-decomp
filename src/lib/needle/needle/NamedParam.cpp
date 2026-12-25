#include "include_asm.h"
#include "lib/needle/needle/NamedParam.h"
#include "lib/needle/needle/DeviceObject.h"

INCLUDE_ASM(_ZN2hh6needle10NamedParamC1EPKc);
INCLUDE_ASM(_ZN2hh6needle10NamedParamD1Ev);
INCLUDE_ASM(_ZN2hh6needle10NamedParamD0Ev);
#ifdef NON_MATCHING
// 12/19 words differ
hh::needle::Buffer::~Buffer()
{
    UnlinkListNode(&m_Node);
    ReleaseNoop((s64)this);
    needleFree((s64)this);
}

#else
INCLUDE_ASM(_ZN2hh6needle6BufferD1Ev);
#endif

#ifdef NON_MATCHING
// 3/5 words differ
hh::needle::DeviceObject::DeviceObject()
{
}

#else
hh::needle::DeviceObject::DeviceObject()
{
    m_State = 0;
}

#endif
