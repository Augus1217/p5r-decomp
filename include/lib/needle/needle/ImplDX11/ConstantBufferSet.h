#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct ConstantBufferSet_fields
{
    u8 m_unk8[8];
    s64 m_pResource;
    s64 m_pObject;
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_fields, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_fields, m_pResource, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_fields, m_pObject, 16);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ConstantBufferSet
{
    hh_needle_ImplDX11_ConstantBufferSet_fields fields;
    virtual ~ConstantBufferSet();
    ConstantBufferSet(needleHandle_tag*pOwner);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ConstantBufferSet, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBufferSet, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct ConstantBufferSet_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_vtbl, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_ConstantBufferSet_vtbl, dtor_del, 24);
