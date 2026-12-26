#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"
#include "lib/needle/needle/ResourceArray.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x140.
class VertexLayoutImpl : public hh::needle::NeedleRefcountResource
{
public:
    needleRefBody m_Node; ///< 0x10
    u8 m_unk20[16]; ///< 0x20
    s32 m_Id; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_pData; ///< 0x38
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x40

    virtual void Entry();
    virtual s64 Object();
    virtual s64 FindKeyPtr(s64 a0);
    virtual s64 FindKeyPtrOther(s64 a0);
    virtual void SetDebugObjectName(char const*pName);
    virtual s64 DevReturnZero5();
    virtual s64 GetFlag();
    virtual s64 GetInputElementCount() const;
    virtual s64 GetInputElement() const;
    ~VertexLayoutImpl();
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::VertexLayoutImpl, 320);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexLayoutImpl, m_Node, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexLayoutImpl, m_unk20, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexLayoutImpl, m_Id, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexLayoutImpl, m_unk34, 52);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexLayoutImpl, m_pData, 56);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexLayoutImpl, m_NeedleSStr, 64);
