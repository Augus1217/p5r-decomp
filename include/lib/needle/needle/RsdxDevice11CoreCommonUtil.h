#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxMemoryBlock.h"

namespace hh { namespace needle { 
/// Size 0x58.
class RsdxDevice11CoreCommonUtil : public RsdxMemoryBlock
{
public:
    s64 m_pResource; ///< 0x30
    s64 m_pMemory; ///< 0x38
    s64 m_pCache; ///< 0x40
    s64 m_pDeviceInfo; ///< 0x48
    s64 m_pDesc; ///< 0x50

    virtual ~RsdxDevice11CoreCommonUtil();
    virtual s64 FreeMemory();
    RsdxDevice11CoreCommonUtil();
    needleResource *AllocateMemory(s32 a0, s64 a1, u32 a2);
};
} }
SIZE_ASSERT(hh::needle::RsdxDevice11CoreCommonUtil, 88);
OFFSET_ASSERT(hh::needle::RsdxDevice11CoreCommonUtil, m_pResource, 48);
OFFSET_ASSERT(hh::needle::RsdxDevice11CoreCommonUtil, m_pMemory, 56);
OFFSET_ASSERT(hh::needle::RsdxDevice11CoreCommonUtil, m_pCache, 64);
OFFSET_ASSERT(hh::needle::RsdxDevice11CoreCommonUtil, m_pDeviceInfo, 72);
OFFSET_ASSERT(hh::needle::RsdxDevice11CoreCommonUtil, m_pDesc, 80);

/// Size 0x10.
typedef struct needleGfxMemoryInfo_tag
{
    void *pMemory; ///< 0x0
    s64 totalSize; ///< 0x8
} needleGfxMemoryInfo;
SIZE_ASSERT(needleGfxMemoryInfo, 16);
OFFSET_ASSERT(needleGfxMemoryInfo, pMemory, 0);
OFFSET_ASSERT(needleGfxMemoryInfo, totalSize, 8);

/// Size 0x58.
typedef struct needleRsdxCoreCommonUtilBody_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pMemory; ///< 0x30
    s64 memorySize; ///< 0x38
    s64 allocCount; ///< 0x40
    s64 pMemoryInfo; ///< 0x48
    s64 memoryOffset; ///< 0x50
} needleRsdxCoreCommonUtilBody;
SIZE_ASSERT(needleRsdxCoreCommonUtilBody, 88);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody, pVtbl, 0);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody, unk8, 8);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody, pMemory, 48);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody, memorySize, 56);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody, allocCount, 64);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody, pMemoryInfo, 72);
OFFSET_ASSERT(needleRsdxCoreCommonUtilBody, memoryOffset, 80);

extern "C" {
extern s64 needleRsdxDevice11CoreCommonUtilVtbl HIDDEN;
}

namespace hh { namespace needle { void GetGfxMemoryInfo(s64 a0, needleGfxMemoryInfo *a1); } }
