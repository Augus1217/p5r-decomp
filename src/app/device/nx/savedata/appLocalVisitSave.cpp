#include "include_asm.h"
#include "app/device/nx/savedata/appLocalVisitSave.h"
#include "app/field/fldLocalVisit.h"
#include "app/battle/battle.h"
#include "app/device/nx/savedata/appSaveBlock.h"

s64 appLocalVisitSave::Init(s64 bufferAddr, u64 size)
{
    if (size < 576 || bufferAddr == 0)
        m_pData = nullptr;
    else
        m_pData = (u32 *)bufferAddr;
    return (s64)this;
}

s64 appLocalVisitSave::GetSize()
{
    return 576;
}

bool appLocalVisitSave::Save()
{
    u32 *data = m_pData;
    if (data != nullptr)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            u8 *end = fldLocalVisitStateWrite(45, count, (u8 *)data);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)data) <= (u64)GetSize())
                    return true;
            }
        }
    }
    return false;
}

bool appLocalVisitSave::Load()
{
    u32 *data = m_pData;
    if (data != nullptr)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            u8 *end = fldLocalVisitStateRead(45, count, (u8 *)data);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)data) <= (u64)GetSize())
                    return true;
            }
        }
    }
    return false;
}

bool appLocalVisitSave::ByteSwap()
{
    u32 *data = m_pData;
    if (data != nullptr)
    {
        fldLocalVisitStateByteSwap(data);
        return true;
    }
    return false;
}

s64 appSaveBlock::Init(s64 bufferAddr, u64 size)
{
    if (size < 64 || bufferAddr == 0)
        m_pBuffer = nullptr;
    else
        m_pBuffer = reinterpret_cast<appSaveBlockData *>(bufferAddr);
    return (s64)this;
}

s64 gameDeviceCache::GetSize()
{
    return 64;
}

bool gameDeviceCache::Validate()
{
    u8 *data = (u8 *)m_pBuffer;
    bool result = false;
    if (data != nullptr)
    {
        u32 count = m_Size;
        if (count != 0)
        {
            u8 *end = btlSaveDataExport(45, count, data);
            if (end != nullptr)
            {
                if ((u64)(end - data) <= (u64)GetSize())
                    return true;
            }
        }
    }
    return result;
}

bool gameDeviceCache::ValidateAlt()
{
    u8 *data = (u8 *)m_pBuffer;
    bool result = false;
    if (data != nullptr)
    {
        u32 count = m_Size;
        if (count != 0)
        {
            u8 *end = btlSaveDataImport(45, count, data);
            if (end != nullptr)
            {
                if ((u64)(end - data) <= (u64)GetSize())
                    return true;
            }
        }
    }
    return result;
}

#ifdef NON_MATCHING
// 1/38 words differ
s64 gameDeviceCache::SwapEndian()
{
    u32 *p = (u32 *)m_pBuffer;
    if (p == nullptr)
        return 0;
    for (s32 i = 0; i < 16; i++)
        p[i] = __builtin_bswap32(p[i]);
    return 1;
}
#else
INCLUDE_ASM(_ZN15gameDeviceCache10SwapEndianEv);
#endif
