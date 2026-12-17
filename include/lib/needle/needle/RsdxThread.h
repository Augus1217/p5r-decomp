#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x1E8.
class RsdxThread
{
public:
    u8 m_unk8[448]; ///< 0x8
    s32 m_Status; ///< 0x1C8
    u8 m_unk1cc[28]; ///< 0x1CC

    virtual s64 IsReady();
    virtual s64 Terminate();
    virtual s64 CallVirtualThenDestroy();
    virtual ~RsdxThread();
};
} }
SIZE_ASSERT(hh::needle::RsdxThread, 488);
OFFSET_ASSERT(hh::needle::RsdxThread, m_unk8, 8);
OFFSET_ASSERT(hh::needle::RsdxThread, m_Status, 456);
OFFSET_ASSERT(hh::needle::RsdxThread, m_unk1cc, 460);

/// Size 0x1D0.
typedef struct nxOsThread_tag
{
    s64 pVtbl; ///< 0x0
    u8 pThread[448]; ///< 0x8
    s32 state; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
} nxOsThread;
SIZE_ASSERT(nxOsThread, 464);
OFFSET_ASSERT(nxOsThread, pVtbl, 0);
OFFSET_ASSERT(nxOsThread, pThread, 8);
OFFSET_ASSERT(nxOsThread, state, 456);
OFFSET_ASSERT(nxOsThread, unk1cc, 460);
