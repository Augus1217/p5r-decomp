#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
struct XmlComment_fields
{
    hh_needle_Scanner_fields base;
};
} }
SIZE_ASSERT(hh_needle_XmlComment_fields, 56);
OFFSET_ASSERT(hh_needle_XmlComment_fields, base, 0);

namespace hh { namespace needle { 
struct XmlComment
{
    hh_needle_XmlComment_fields fields;
    virtual void Reset();
    virtual void Finish();
    virtual u64 *CreateNode(needleXmlContext_tag*a0);
    virtual gameScanner_tag *MatchesName(needleXmlNode_tag*a0);
    virtual s64 Accept(needleXmlVisitor_tag*a0);
    virtual ~XmlComment();
    virtual u8 *ParseEnd(char*a0);
};
} }
SIZE_ASSERT(hh_needle_XmlComment, 64);
OFFSET_ASSERT(hh_needle_XmlComment, fields, 8);

namespace hh { namespace needle { 
struct XmlComment_vtbl
{
    s64(*GetKind)(void);
    s64(*IsReady)(void);
    s64(*Reset)(void);
    s64(*GetDepth)(void);
    s64(*GetMode)(void);
    s64(*GetSize)(void);
    s64(*GetOffset)(void);
    s64(*GetLimit)(void);
    s64(*Finish)(void);
    s64(*GetIndex)(void);
    s64(*GetTag)(void);
    s64(*GetState)(void);
    u64 *(*CreateNode)(s64);
    s64(*MatchesName)(s64);
    s64(*Accept)(s64);
    u64 *(*dtor)(void);
    s64(*dtor_del)(s64);
    char *(*ParseEnd)(char *, s64);
};
} }
SIZE_ASSERT(hh_needle_XmlComment_vtbl, 144);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetKind, 0);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, IsReady, 8);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, Reset, 16);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetDepth, 24);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetMode, 32);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetSize, 40);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetOffset, 48);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetLimit, 56);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, Finish, 64);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetIndex, 72);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetTag, 80);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, GetState, 88);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, CreateNode, 96);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, MatchesName, 104);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, Accept, 112);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, dtor, 120);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, dtor_del, 128);
OFFSET_ASSERT(hh_needle_XmlComment_vtbl, ParseEnd, 136);

struct needleXmlNode_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleXmlNode_tag, 8);
OFFSET_ASSERT(needleXmlNode_tag, pVtbl, 0);

struct needleXmlVisitor_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleXmlVisitor_tag, 8);
OFFSET_ASSERT(needleXmlVisitor_tag, pVtbl, 0);
