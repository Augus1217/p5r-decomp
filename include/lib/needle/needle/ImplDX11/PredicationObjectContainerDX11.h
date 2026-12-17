#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct PredicationObjectContainerDX11_fields
{
    u8 m_unk8[4];
    s32 m_Count;
    s64 m_pItems;
    u8 m_unk18[8];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_fields, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_fields, m_Count, 4);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_fields, m_pItems, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_fields, m_unk18, 16);

namespace hh { namespace needle { namespace ImplDX11 { 
struct PredicationObjectContainerDX11
{
    hh_needle_ImplDX11_PredicationObjectContainerDX11_fields fields;
    virtual ~PredicationObjectContainerDX11();
    virtual s64 QueryResource(unsigned long a0);
    virtual s64 QueryResource(unsigned long a0) const;
    virtual s64 CopyRange(int a0, int a1, long a2);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct PredicationObjectContainerDX11_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CastToPoc)(s64);
    s64(*CastToPocAlt)(s64);
    s64(*DevNop6)(void);
    s64(*DevReturnZero5)(void);
    s64(*DevReturnZero6)(void);
    s64(*CopyRange)(s32, s32, s64);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, 80);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, CastToPoc, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, CastToPocAlt, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, DevNop6, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, DevReturnZero6, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_PredicationObjectContainerDX11_vtbl, CopyRange, 72);
