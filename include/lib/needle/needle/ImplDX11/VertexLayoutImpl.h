#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexLayoutImpl_fields
{
    u8 m_unk8[40];
    s32 m_Id;
    u8 m_unk34[4];
    s64 m_pData;
    u8 m_unk40[256];
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_fields, 312);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_fields, m_Id, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_fields, m_unk34, 44);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_fields, m_pData, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_fields, m_unk40, 56);

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexLayoutImpl
{
    hh_needle_ImplDX11_VertexLayoutImpl_fields fields;
    virtual ~VertexLayoutImpl();
    virtual void SetDebugObjectName(char const*a0);
    virtual s64 GetInputElementCount() const;
    virtual s64 GetInputElement() const;
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl, 320);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl, fields, 8);

namespace hh { namespace needle { namespace ImplDX11 { 
struct VertexLayoutImpl_vtbl
{
    s64(*ReleaseNameEntry)(void);
    s64(*DevReturnZero4)(void);
    void(*Entry)(void);
    s64(*Object)(void);
    s64(*FindKeyPtr)(s64);
    s64(*FindKeyPtrOther)(s64);
    void(*SetName)(s64);
    s64(*DevReturnZero5)(void);
    s64(*GetFlag)(void);
    s64(*GetCount)(void);
    s64(*GetId)(void);
};
} } }
SIZE_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, 88);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, ReleaseNameEntry, 0);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, Entry, 16);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, Object, 24);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, FindKeyPtr, 32);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, FindKeyPtrOther, 40);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, SetName, 48);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, DevReturnZero5, 56);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, GetFlag, 64);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, GetCount, 72);
OFFSET_ASSERT(hh_needle_ImplDX11_VertexLayoutImpl_vtbl, GetId, 80);
