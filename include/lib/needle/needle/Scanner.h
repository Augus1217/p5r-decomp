#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Scanner_fields
{
    s64 m_pContext;
    s64 m_pPending;
    u8 m_unk18[8];
    s64 m_pFirst;
    s64 m_pLast;
    s64 m_pHead;
    s64 m_pTail;
};
} }
SIZE_ASSERT(hh_needle_Scanner_fields, 56);
OFFSET_ASSERT(hh_needle_Scanner_fields, m_pContext, 0);
OFFSET_ASSERT(hh_needle_Scanner_fields, m_pPending, 8);
OFFSET_ASSERT(hh_needle_Scanner_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_Scanner_fields, m_pFirst, 24);
OFFSET_ASSERT(hh_needle_Scanner_fields, m_pLast, 32);
OFFSET_ASSERT(hh_needle_Scanner_fields, m_pHead, 40);
OFFSET_ASSERT(hh_needle_Scanner_fields, m_pTail, 48);

namespace hh { namespace needle { 
struct Scanner
{
    hh_needle_Scanner_fields fields;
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
    virtual ~Scanner();
    virtual char *ParseNext(char*a0, long a1);
};
} }
SIZE_ASSERT(hh_needle_Scanner, 64);
OFFSET_ASSERT(hh_needle_Scanner, fields, 8);

namespace hh { namespace needle { 
struct Scanner_vtbl
{
    s64(*GetKind)(void);
    s64(*IsReady)(void);
    s64(*GetFlags)(void);
    s64(*GetDepth)(void);
    s64(*GetMode)(void);
    s64(*GetSize)(void);
    s64(*GetOffset)(void);
    s64(*GetLimit)(void);
    s64(*GetCount)(void);
    s64(*GetIndex)(void);
    s64(*GetTag)(void);
    s64(*GetState)(void);
    u64 *(*__cxa_pure_virtual)(s64);
    s64(*vf13)(s64);
    s64(*Accept)(s64);
    u64 *(*dtor)(void);
    s64(*dtor_del)(s64);
    char *(*ParseNext)(char *, s64);
};
} }
SIZE_ASSERT(hh_needle_Scanner_vtbl, 144);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetKind, 0);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, IsReady, 8);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetFlags, 16);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetDepth, 24);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetMode, 32);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetSize, 40);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetOffset, 48);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetLimit, 56);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetCount, 64);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetIndex, 72);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetTag, 80);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, GetState, 88);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, __cxa_pure_virtual, 96);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, vf13, 104);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, Accept, 112);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, dtor, 120);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, dtor_del, 128);
OFFSET_ASSERT(hh_needle_Scanner_vtbl, ParseNext, 136);
