#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct RsdxThread_fields
{
    u8 m_unk8[448];
    s32 m_Status;
    u8 m_unk1cc[28];
};
} }
SIZE_ASSERT(hh_needle_RsdxThread_fields, 480);
OFFSET_ASSERT(hh_needle_RsdxThread_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_RsdxThread_fields, m_Status, 448);
OFFSET_ASSERT(hh_needle_RsdxThread_fields, m_unk1cc, 452);

namespace hh { namespace needle { 
struct RsdxThread
{
    hh_needle_RsdxThread_fields fields;
    virtual s64 IsReady();
    virtual s64 Terminate();
    virtual ~RsdxThread();
};
} }
SIZE_ASSERT(hh_needle_RsdxThread, 488);
OFFSET_ASSERT(hh_needle_RsdxThread, fields, 8);

namespace hh { namespace needle { 
struct RsdxThread_vtbl
{
    s64(*IsReady)(void);
    s64(*Terminate)(void);
    s64(*CallVirtualThenDestroy)(void);
    void(*OsThreadDestroy)(void);
    s64(*OsThreadDelete)(void);
};
} }
SIZE_ASSERT(hh_needle_RsdxThread_vtbl, 40);
OFFSET_ASSERT(hh_needle_RsdxThread_vtbl, IsReady, 0);
OFFSET_ASSERT(hh_needle_RsdxThread_vtbl, Terminate, 8);
OFFSET_ASSERT(hh_needle_RsdxThread_vtbl, CallVirtualThenDestroy, 16);
OFFSET_ASSERT(hh_needle_RsdxThread_vtbl, OsThreadDestroy, 24);
OFFSET_ASSERT(hh_needle_RsdxThread_vtbl, OsThreadDelete, 32);

struct nxOsThread_tag
{
    s64 pVtbl;
    u8 pThread[448];
    s32 state;
    u8 unk1cc[4];
};
SIZE_ASSERT(nxOsThread_tag, 464);
OFFSET_ASSERT(nxOsThread_tag, pVtbl, 0);
OFFSET_ASSERT(nxOsThread_tag, pThread, 8);
OFFSET_ASSERT(nxOsThread_tag, state, 456);
OFFSET_ASSERT(nxOsThread_tag, unk1cc, 460);
