#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
/// Size 0x8.
struct MatchText
{
    s64 m_pVtable; ///< 0x0
};
} }
SIZE_ASSERT(hh::needle::MatchText, 8);
OFFSET_ASSERT(hh::needle::MatchText, m_pVtable, 0);

namespace hh { namespace needle { 
/// Size 0x60.
class Text : public Scanner
{
public:
    u8 m_unk40[24]; ///< 0x40
    u8 m_bTrim; ///< 0x58
    u8 m_unk59[7]; ///< 0x59

    virtual s64 CreateChild(void *a0);
    virtual ~Text();
    u8 *Scan(char *a0);
    gameScanner *Matches(hh::needle::MatchText *pMatch);
    s64 Accept(hh::needle::VisitorText *pVisitor);
    void OnBegin();
    void OnEnd();
};
} }
SIZE_ASSERT(hh::needle::Text, 96);
OFFSET_ASSERT(hh::needle::Text, m_unk40, 64);
OFFSET_ASSERT(hh::needle::Text, m_bTrim, 88);
OFFSET_ASSERT(hh::needle::Text, m_unk59, 89);

namespace hh { namespace needle { 
/// Size 0x8.
struct VisitorText
{
    s64 m_pVtable; ///< 0x0
};
} }
SIZE_ASSERT(hh::needle::VisitorText, 8);
OFFSET_ASSERT(hh::needle::VisitorText, m_pVtable, 0);
