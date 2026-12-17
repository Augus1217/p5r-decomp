#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
struct XmlDecl_fields
{
    hh_needle_Scanner_fields base;
};
} }
SIZE_ASSERT(hh_needle_XmlDecl_fields, 56);
OFFSET_ASSERT(hh_needle_XmlDecl_fields, base, 0);

namespace hh { namespace needle { 
struct XmlDecl
{
    hh_needle_XmlDecl_fields fields;
    virtual void Begin();
    virtual void Clear();
    virtual u64 *CreateNode(needleXmlContext_tag*a0);
    virtual gameScanner_tag *MatchesName(needleXmlNodeMatch_tag*a0);
    virtual s64 Accept(needleXmlTagVisitor_tag*a0);
    virtual ~XmlDecl();
    virtual u8 *ParseEnd(char*a0);
};
} }
SIZE_ASSERT(hh_needle_XmlDecl, 64);
OFFSET_ASSERT(hh_needle_XmlDecl, fields, 8);

namespace hh { namespace needle { 
struct XmlDecl_vtbl
{
    s64(*GetKind)(void);
    s64(*IsReady)(void);
    s64(*GetFlags)(void);
    s64(*GetDepth)(void);
    s64(*Begin)(void);
    s64(*GetSize)(void);
    s64(*GetOffset)(void);
    s64(*GetLimit)(void);
    s64(*GetCount)(void);
    s64(*GetIndex)(void);
    s64(*Clear)(void);
    s64(*GetState)(void);
    u64 *(*CreateNode)(s64);
    s64(*MatchesName)(s64);
    s64(*Accept)(s64);
    u64 *(*dtor)(void);
    s64(*dtor_del)(s64);
    char *(*ParseEnd)(char *, s64);
};
} }
SIZE_ASSERT(hh_needle_XmlDecl_vtbl, 144);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetKind, 0);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, IsReady, 8);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetFlags, 16);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetDepth, 24);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, Begin, 32);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetSize, 40);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetOffset, 48);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetLimit, 56);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetCount, 64);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetIndex, 72);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, Clear, 80);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, GetState, 88);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, CreateNode, 96);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, MatchesName, 104);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, Accept, 112);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, dtor, 120);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, dtor_del, 128);
OFFSET_ASSERT(hh_needle_XmlDecl_vtbl, ParseEnd, 136);

struct needleXmlNodeMatch_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleXmlNodeMatch_tag, 8);
OFFSET_ASSERT(needleXmlNodeMatch_tag, pVtbl, 0);

struct needleXmlTagVisitor_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleXmlTagVisitor_tag, 8);
OFFSET_ASSERT(needleXmlTagVisitor_tag, pVtbl, 0);
