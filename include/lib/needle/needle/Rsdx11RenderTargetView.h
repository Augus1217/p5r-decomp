#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11RenderTargetView
{
    // layout unknown: no IDB struct
    void Reset();
    ~Rsdx11RenderTargetView();
};
} }

struct nxRenderTargetViewObject_tag
{
    s64 pVtbl;
    u8 unk8[8];
    s64 pResource;
    u8 unk18[8];
    u8 initState;
    u8 unk21[7];
};
SIZE_ASSERT(nxRenderTargetViewObject_tag, 40);
OFFSET_ASSERT(nxRenderTargetViewObject_tag, pVtbl, 0);
OFFSET_ASSERT(nxRenderTargetViewObject_tag, unk8, 8);
OFFSET_ASSERT(nxRenderTargetViewObject_tag, pResource, 16);
OFFSET_ASSERT(nxRenderTargetViewObject_tag, unk18, 24);
OFFSET_ASSERT(nxRenderTargetViewObject_tag, initState, 32);
OFFSET_ASSERT(nxRenderTargetViewObject_tag, unk21, 33);
