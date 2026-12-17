#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxMemoryBlock.h"

namespace hh { namespace needle { 
struct RsdxDevice11CoreCommonUtil_fields
{
    hh_needle_RsdxMemoryBlock_fields base;
    s64 m_pResource;
    s64 m_pMemory;
    s64 m_pCache;
    s64 m_pDeviceInfo;
    s64 m_pDesc;
};
} }
SIZE_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_fields, 80);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_fields, base, 0);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_fields, m_pResource, 40);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_fields, m_pMemory, 48);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_fields, m_pCache, 56);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_fields, m_pDeviceInfo, 64);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_fields, m_pDesc, 72);

namespace hh { namespace needle { 
struct RsdxDevice11CoreCommonUtil
{
    hh_needle_RsdxDevice11CoreCommonUtil_fields fields;
    virtual ~RsdxDevice11CoreCommonUtil();
    virtual needleResource_tag *AllocateMemory(int a0, long a1, unsigned int a2);
    virtual s64 FreeMemory();
    RsdxDevice11CoreCommonUtil();
};
} }
SIZE_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil, 88);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil, fields, 8);

namespace hh { namespace needle { 
struct RsdxDevice11CoreCommonUtil_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*ReturnZero)(void);
    needleResource_tag *(*AllocateMemory)(s32, s64, u32);
    s64(*FreeMemory)(void);
};
} }
SIZE_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_vtbl, 56);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_vtbl, ReturnZero, 32);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_vtbl, AllocateMemory, 40);
OFFSET_ASSERT(hh_needle_RsdxDevice11CoreCommonUtil_vtbl, FreeMemory, 48);

struct needleGfxMemoryInfo_tag
{
    u8 unk0[8];
    s64 totalSize;
};
SIZE_ASSERT(needleGfxMemoryInfo_tag, 16);
OFFSET_ASSERT(needleGfxMemoryInfo_tag, unk0, 0);
OFFSET_ASSERT(needleGfxMemoryInfo_tag, totalSize, 8);

struct needleRsdxCoreCommonUtilBody_tag
{
    u8 unk0[48];
    s64 pMemory;
    s64 memorySize;
    s64 allocCount;
    s64 pMemoryInfo;
    s64 memoryOffset;
};
SIZE_ASSERT(needleRsdxCoreCommonUtilBody_tag, 88);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody_tag, unk0, 0);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody_tag, pMemory, 48);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody_tag, memorySize, 56);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody_tag, allocCount, 64);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody_tag, pMemoryInfo, 72);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody_tag, memoryOffset, 80);

namespace hh { namespace needle { void GetGfxMemoryInfo(long a0, needleGfxMemoryInfo_tag*a1); } }
