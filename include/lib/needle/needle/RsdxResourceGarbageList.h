#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct RsdxResourceGarbageList_fields
{
    u8 m_unk8[24];
    s64 m_pFrame;
    s64 m_pFrameWait;
    s64 m_pPrev;
    s64 m_pPrevWait;
    s64 m_pOld;
    s64 m_pOldWait;
    u8 m_unk50[48];
};
} }
SIZE_ASSERT(hh_needle_RsdxResourceGarbageList_fields, 120);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_fields, m_pFrame, 24);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_fields, m_pFrameWait, 32);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_fields, m_pPrev, 40);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_fields, m_pPrevWait, 48);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_fields, m_pOld, 56);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_fields, m_pOldWait, 64);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_fields, m_unk50, 72);

namespace hh { namespace needle { 
struct RsdxResourceGarbageList
{
    hh_needle_RsdxResourceGarbageList_fields fields;
    virtual ~RsdxResourceGarbageList();
};
} }
SIZE_ASSERT(hh_needle_RsdxResourceGarbageList, 128);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList, fields, 8);

namespace hh { namespace needle { 
struct RsdxResourceGarbageList_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*ReturnZero)(void);
};
} }
SIZE_ASSERT(hh_needle_RsdxResourceGarbageList_vtbl, 40);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_RsdxResourceGarbageList_vtbl, ReturnZero, 32);

struct needleFrameQueueHandle_tag
{
    u8 unk0[16];
    s64 pQueue;
};
SIZE_ASSERT(needleFrameQueueHandle_tag, 24);
OFFSET_ASSERT(needleFrameQueueHandle_tag, unk0, 0);
OFFSET_ASSERT(needleFrameQueueHandle_tag, pQueue, 16);

struct needleFrameQueuePopHandle_tag
{
    u8 unk0[16];
    s64 pQueue;
};
SIZE_ASSERT(needleFrameQueuePopHandle_tag, 24);
OFFSET_ASSERT(needleFrameQueuePopHandle_tag, unk0, 0);
OFFSET_ASSERT(needleFrameQueuePopHandle_tag, pQueue, 16);

namespace hh { namespace needle { s64 FrameQueuePush(needleFrameQueueHandle_tag*a0); } }
namespace hh { namespace needle { s64 FrameQueuePop(needleFrameQueuePopHandle_tag*a0, char a1); } }
namespace hh { namespace needle { void ResourceGarbageDeleteList(long a0, void*a1, int a2); } }
