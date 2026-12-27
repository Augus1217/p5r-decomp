#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
/// Size 0x40.
class XmlComment : public Scanner
{
public:
    virtual ~XmlComment();
    char *ParseEnd(char *pText);
    u64 *CreateNode(needleXmlContext *a0);
    gameScanner *MatchesName(needleXmlNode *a0);
    s64 Accept(needleXmlVisitor *a0);
    void Reset();
    void Finish();
};
} }
SIZE_ASSERT(hh::needle::XmlComment, 64);

/// Size 0x8.
typedef struct needleXmlNode_tag
{
    s64 pVtbl; ///< 0x0
} needleXmlNode;
SIZE_ASSERT(needleXmlNode, 8);
OFFSET_ASSERT(needleXmlNode, pVtbl, 0);

/// Size 0x8.
typedef struct needleXmlVisitor_tag
{
    s64 pVtbl; ///< 0x0
} needleXmlVisitor;
SIZE_ASSERT(needleXmlVisitor, 8);
OFFSET_ASSERT(needleXmlVisitor, pVtbl, 0);
