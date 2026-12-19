#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x18.
class RsdxResourceGarbage
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pGarbageList; ///< 0x10

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~RsdxResourceGarbage();
    virtual s64 AddToList(hh::needle::RsdxObject *a0);
    RsdxResourceGarbage();
};
} }
SIZE_ASSERT(hh::needle::RsdxResourceGarbage, 24);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbage, m_unk8, 8);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbage, m_pGarbageList, 16);

/// Size 0x10.
typedef struct rsdxObjectGarbageLink_tag
{
    u8 unk0[8]; ///< 0x0
    s32 listIdx; ///< 0x8
    u8 unkc[4]; ///< 0xC
} rsdxObjectGarbageLink;
SIZE_ASSERT(rsdxObjectGarbageLink, 16);
OFFSET_ASSERT(rsdxObjectGarbageLink, unk0, 0);
OFFSET_ASSERT(rsdxObjectGarbageLink, listIdx, 8);
OFFSET_ASSERT(rsdxObjectGarbageLink, unkc, 12);

extern "C" {
extern void *s_DeleteHintDevice HIDDEN;
extern void *needleRsdxResourceGarbageVtable HIDDEN;
extern void *s_pRsdxDevice;
}
