#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
struct Document_fields
{
    hh_needle_Scanner_fields base;
};
} }
SIZE_ASSERT(hh_needle_Document_fields, 56);
OFFSET_ASSERT(hh_needle_Document_fields, base, 0);

namespace hh { namespace needle { 
struct Document
{
    hh_needle_Document_fields fields;
    virtual void OnClear();
    virtual void IsNameless();
    virtual s64 CreateChild(void*a0);
    virtual s64 Matches(void*a0);
    virtual s64 Accept(hh_needle_VisitorDoc*a0);
    virtual ~Document();
    Document(bool a0, int a1);
};
} }
SIZE_ASSERT(hh_needle_Document, 64);
OFFSET_ASSERT(hh_needle_Document, fields, 8);

namespace hh { namespace needle { 
struct Document_vtbl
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
SIZE_ASSERT(hh_needle_Document_vtbl, 144);
OFFSET_ASSERT(hh_needle_Document_vtbl, OnReset, 0);
OFFSET_ASSERT(hh_needle_Document_vtbl, OnBegin, 8);
OFFSET_ASSERT(hh_needle_Document_vtbl, GetFlags, 16);
OFFSET_ASSERT(hh_needle_Document_vtbl, OnClear, 24);
OFFSET_ASSERT(hh_needle_Document_vtbl, GetMode, 32);
OFFSET_ASSERT(hh_needle_Document_vtbl, GetSize, 40);
OFFSET_ASSERT(hh_needle_Document_vtbl, OnFinish, 48);
OFFSET_ASSERT(hh_needle_Document_vtbl, OnEnd, 56);
OFFSET_ASSERT(hh_needle_Document_vtbl, GetCount, 64);
OFFSET_ASSERT(hh_needle_Document_vtbl, IsNameless, 72);
OFFSET_ASSERT(hh_needle_Document_vtbl, GetTag, 80);
OFFSET_ASSERT(hh_needle_Document_vtbl, GetState, 88);
OFFSET_ASSERT(hh_needle_Document_vtbl, CreateChild, 96);
OFFSET_ASSERT(hh_needle_Document_vtbl, Matches, 104);
OFFSET_ASSERT(hh_needle_Document_vtbl, Accept, 112);
OFFSET_ASSERT(hh_needle_Document_vtbl, dtor, 120);
OFFSET_ASSERT(hh_needle_Document_vtbl, dtor_del, 128);
OFFSET_ASSERT(hh_needle_Document_vtbl, Scan, 136);
