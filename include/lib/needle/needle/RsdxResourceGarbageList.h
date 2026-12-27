#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"

/// Size 0x10.
struct needleGarbageFrame
{
    void *pList; ///< 0x0
    void *pWaitList; ///< 0x8
};
SIZE_ASSERT(needleGarbageFrame, 16);
OFFSET_ASSERT(needleGarbageFrame, pList, 0);
OFFSET_ASSERT(needleGarbageFrame, pWaitList, 8);

namespace hh { namespace needle { 
/// Size 0x80.
class RsdxResourceGarbageList : public RsdxObject
{
public:
    u64 m_Pending; ///< 0x10
    u64 m_PendingWait; ///< 0x18
    needleGarbageFrame m_Frames[3]; ///< 0x20
    u32 m_Count; ///< 0x50
    u32 m_Index; ///< 0x54
    u8 unk58[40]; ///< 0x58

    virtual ~RsdxResourceGarbageList();
    virtual s64 ReturnZero();
};
} }
SIZE_ASSERT(hh::needle::RsdxResourceGarbageList, 128);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_Pending, 16);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_PendingWait, 24);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_Frames, 32);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_Count, 80);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, m_Index, 84);
OFFSET_ASSERT(hh::needle::RsdxResourceGarbageList, unk58, 88);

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
