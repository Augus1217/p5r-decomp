#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
struct MatchText
{
    s64 m_pVtable;
};
} }
SIZE_ASSERT(hh_needle_MatchText, 8);
OFFSET_ASSERT(hh_needle_MatchText, m_pVtable, 0);

namespace hh { namespace needle { 
struct Text_fields
{
    hh_needle_Scanner_fields base;
    u8 m_unk40[24];
    u8 m_bTrim;
    u8 m_unk59[7];
};
} }
SIZE_ASSERT(hh_needle_Text_fields, 88);
OFFSET_ASSERT(hh_needle_Text_fields, base, 0);
OFFSET_ASSERT(hh_needle_Text_fields, m_unk40, 56);
OFFSET_ASSERT(hh_needle_Text_fields, m_bTrim, 80);
OFFSET_ASSERT(hh_needle_Text_fields, m_unk59, 81);

namespace hh { namespace needle { 
struct Text
{
    hh_needle_Text_fields fields;
    virtual void OnBegin();
    virtual void OnEnd();
    virtual u64 *CreateChild(void*a0);
    virtual gameScanner_tag *Matches(hh_needle_MatchText*a0);
    virtual s64 Accept(hh_needle_VisitorText*a0);
    virtual ~Text();
    virtual u8 *Scan(char*a0);
};
} }
SIZE_ASSERT(hh_needle_Text, 96);
OFFSET_ASSERT(hh_needle_Text, fields, 8);

namespace hh { namespace needle { 
struct Text_vtbl
{
    s64(*OnReset)(void);
    s64(*OnBegin)(void);
    s64(*GetFlags)(void);
    s64(*OnClear)(void);
    s64(*GetMode)(void);
    s64(*GetSize)(void);
    s64(*OnFinish)(void);
    s64(*OnEnd)(void);
    s64(*GetCount)(void);
    s64(*IsNameless)(void);
    s64(*GetTag)(void);
    s64(*GetState)(void);
    u64 *(*CreateChild)(s64);
    s64(*Matches)(s64);
    s64(*Accept)(s64);
    u64 *(*dtor)(void);
    s64(*dtor_del)(s64);
    char *(*Scan)(char *, s64);
};
} }
SIZE_ASSERT(hh_needle_Text_vtbl, 144);
OFFSET_ASSERT(hh_needle_Text_vtbl, OnReset, 0);
OFFSET_ASSERT(hh_needle_Text_vtbl, OnBegin, 8);
OFFSET_ASSERT(hh_needle_Text_vtbl, GetFlags, 16);
OFFSET_ASSERT(hh_needle_Text_vtbl, OnClear, 24);
OFFSET_ASSERT(hh_needle_Text_vtbl, GetMode, 32);
OFFSET_ASSERT(hh_needle_Text_vtbl, GetSize, 40);
OFFSET_ASSERT(hh_needle_Text_vtbl, OnFinish, 48);
OFFSET_ASSERT(hh_needle_Text_vtbl, OnEnd, 56);
OFFSET_ASSERT(hh_needle_Text_vtbl, GetCount, 64);
OFFSET_ASSERT(hh_needle_Text_vtbl, IsNameless, 72);
OFFSET_ASSERT(hh_needle_Text_vtbl, GetTag, 80);
OFFSET_ASSERT(hh_needle_Text_vtbl, GetState, 88);
OFFSET_ASSERT(hh_needle_Text_vtbl, CreateChild, 96);
OFFSET_ASSERT(hh_needle_Text_vtbl, Matches, 104);
OFFSET_ASSERT(hh_needle_Text_vtbl, Accept, 112);
OFFSET_ASSERT(hh_needle_Text_vtbl, dtor, 120);
OFFSET_ASSERT(hh_needle_Text_vtbl, dtor_del, 128);
OFFSET_ASSERT(hh_needle_Text_vtbl, Scan, 136);

namespace hh { namespace needle { 
struct VisitorText
{
    s64 m_pVtable;
};
} }
SIZE_ASSERT(hh_needle_VisitorText, 8);
OFFSET_ASSERT(hh_needle_VisitorText, m_pVtable, 0);
