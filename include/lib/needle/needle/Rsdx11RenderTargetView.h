#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
class Rsdx11RenderTargetView
{
public:
    // layout unknown: no IDB struct
    void Reset();
    ~Rsdx11RenderTargetView();
};
} }

/// Size 0x28.
typedef struct nxRenderTargetViewObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pResource; ///< 0x10
    u8 unk18[8]; ///< 0x18
    u8 initState; ///< 0x20
    u8 unk21[7]; ///< 0x21
} nxRenderTargetViewObject;
SIZE_ASSERT(nxRenderTargetViewObject, 40);
OFFSET_ASSERT(nxRenderTargetViewObject, pVtbl, 0);
OFFSET_ASSERT(nxRenderTargetViewObject, unk8, 8);
OFFSET_ASSERT(nxRenderTargetViewObject, pResource, 16);
OFFSET_ASSERT(nxRenderTargetViewObject, unk18, 24);
OFFSET_ASSERT(nxRenderTargetViewObject, initState, 32);
OFFSET_ASSERT(nxRenderTargetViewObject, unk21, 33);
