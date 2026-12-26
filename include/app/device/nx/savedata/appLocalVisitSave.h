#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appLocalVisitSave
{
public:
    u32 *m_pData; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 Init(s64 bufferAddr, u64 size);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual bool ByteSwap();
};
SIZE_ASSERT(appLocalVisitSave, 24);
OFFSET_ASSERT(appLocalVisitSave, m_pData, 8);
OFFSET_ASSERT(appLocalVisitSave, m_Count, 16);
OFFSET_ASSERT(appLocalVisitSave, m_unk14, 20);

/// Size 0x18.
class gameDeviceCache
{
public:
    void *m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 vf1(s64 a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Validate();
    virtual bool ValidateAlt();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(gameDeviceCache, 24);
OFFSET_ASSERT(gameDeviceCache, m_pBuffer, 8);
OFFSET_ASSERT(gameDeviceCache, m_Size, 16);
OFFSET_ASSERT(gameDeviceCache, m_unk14, 20);
