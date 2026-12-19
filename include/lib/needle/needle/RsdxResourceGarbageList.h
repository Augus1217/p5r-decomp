#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x80.
class RsdxResourceGarbageList
{
public:
    u8 m_unk8[8]; ///< 0x8
    u64 m_Pending; ///< 0x10
    u64 m_PendingWait; ///< 0x18
    s64 m_pFrame; ///< 0x20
    s64 m_pFrameWait; ///< 0x28
    s64 m_pPrev; ///< 0x30
    s64 m_pPrevWait; ///< 0x38
    s64 m_pOld; ///< 0x40
    s64 m_pOldWait; ///< 0x48
    u8 m_unk50[48]; ///< 0x50

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~RsdxResourceGarbageList();
    virtual s64 ReturnZero();
};
} }
SIZE_ASSERT(hh::needle::RsdxResourceGarbageList, 128);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_unk8, 8);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_Pending, 16);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_PendingWait, 24);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_pFrame, 32);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_pFrameWait, 40);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_pPrev, 48);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_pPrevWait, 56);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_pOld, 64);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_pOldWait, 72);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_unk50, 80);

/// Size 0x18.
typedef struct needleFrameQueueHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pQueue; ///< 0x10
} needleFrameQueueHandle;
SIZE_ASSERT(needleFrameQueueHandle, 24);
OFFSET_ASSERT(needleFrameQueueHandle, unk0, 0);
OFFSET_ASSERT(needleFrameQueueHandle, pQueue, 16);

/// Size 0x18.
typedef struct needleFrameQueuePopHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pQueue; ///< 0x10
} needleFrameQueuePopHandle;
SIZE_ASSERT(needleFrameQueuePopHandle, 24);
OFFSET_ASSERT(needleFrameQueuePopHandle, unk0, 0);
OFFSET_ASSERT(needleFrameQueuePopHandle, pQueue, 16);

namespace hh { namespace needle { s32 FrameQueuePush(needleFrameQueueHandle *a0); } }
namespace hh { namespace needle { s64 FrameQueuePop(needleFrameQueuePopHandle *a0, char a1); } }
namespace hh { namespace needle { void ResourceGarbageDeleteList(s64 a0, void *a1, s32 a2); } }
