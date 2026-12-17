#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x40.
class Scanner
{
public:
    s64 m_pContext; ///< 0x8
    s64 m_pPending; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    s64 m_pFirst; ///< 0x20
    s64 m_pLast; ///< 0x28
    s64 m_pHead; ///< 0x30
    s64 m_pTail; ///< 0x38

    virtual s64 GetKind();
    virtual s64 IsReady();
    virtual s64 GetFlags();
    virtual s64 GetDepth();
    virtual s64 GetMode();
    virtual s64 GetSize();
    virtual s64 GetOffset();
    virtual s64 GetLimit();
    virtual s64 GetCount();
    virtual s64 GetIndex();
    virtual s64 GetTag();
    virtual s64 GetState();
    virtual s64 CreateChild(void *a0) = 0;
    virtual s64 Matches(void *a0) = 0;
    virtual s64 Accept(hh::needle::VisitorDoc *a0) = 0;
    virtual ~Scanner();
    virtual char *ParseNext(char *a0, long a1);
};
} }
SIZE_ASSERT(hh::needle::Scanner, 64);
OFFSET_ASSERT(hh::needle::Scanner, m_pContext, 8);
OFFSET_ASSERT(hh::needle::Scanner, m_pPending, 16);
OFFSET_ASSERT(hh::needle::Scanner, m_unk18, 24);
OFFSET_ASSERT(hh::needle::Scanner, m_pFirst, 32);
OFFSET_ASSERT(hh::needle::Scanner, m_pLast, 40);
OFFSET_ASSERT(hh::needle::Scanner, m_pHead, 48);
OFFSET_ASSERT(hh::needle::Scanner, m_pTail, 56);
