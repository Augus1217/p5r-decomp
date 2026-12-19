#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
/// Size 0x40.
class XmlDecl : public Scanner
{
public:
    virtual ~XmlDecl();
    u8 *ParseEnd(char *a0);
    u64 *CreateNode(needleXmlContext *a0);
    gameScanner *MatchesName(needleXmlNodeMatch *a0);
    s64 Accept(needleXmlTagVisitor *a0);
    void Begin();
    void Clear();
};
} }
SIZE_ASSERT(hh::needle::XmlDecl, 64);

/// Size 0x8.
typedef struct needleXmlNodeMatch_tag
{
    s64 pVtbl; ///< 0x0
} needleXmlNodeMatch;
SIZE_ASSERT(needleXmlNodeMatch, 8);
OFFSET_ASSERT(needleXmlNodeMatch, pVtbl, 0);

/// Size 0x8.
typedef struct needleXmlTagVisitor_tag
{
    s64 pVtbl; ///< 0x0
} needleXmlTagVisitor;
SIZE_ASSERT(needleXmlTagVisitor, 8);
OFFSET_ASSERT(needleXmlTagVisitor, pVtbl, 0);
