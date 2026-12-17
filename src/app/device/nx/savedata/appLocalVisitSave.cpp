#include "include_asm.h"
#include "app/device/nx/savedata/appLocalVisitSave.h"
#include "app/field/fldLocalVisit.h"
#include "app/battle/battle.h"

INCLUDE_ASM(_ZN17appLocalVisitSave4InitElm); // __int64 appLocalVisitSave::Init(appLocalVisitSave *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN17appLocalVisitSave7GetSizeEv); // __int64 appLocalVisitSave::GetSize(appLocalVisitSave *this)
bool appLocalVisitSave::Save()
{
    s64 data = m_pData;
    bool result = false;
    if (data != 0)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            s64 end = fldLocalVisitStateWrite(45, count, data);
            if (end != 0)
            {
                if ((u64)(end - data) <= (u64)GetSize())
                    return true;
            }
        }
    }
    return result;
}
bool appLocalVisitSave::Load()
{
    s64 data = m_pData;
    bool result = false;
    if (data != 0)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            s64 end = fldLocalVisitStateRead(45, count, data);
            if (end != 0)
            {
                if ((u64)(end - data) <= (u64)GetSize())
                    return true;
            }
        }
    }
    return result;
}
u32 *appLocalVisitSave::ByteSwap()
{
    u32 *data = (u32 *)m_pData;
    if (data != nullptr)
    {
        fldLocalVisitStateByteSwap(data);
        return (u32 *)1;
    }
    return data;
}
INCLUDE_ASM(_ZN12appSaveBlock4InitElm); // __int64 appSaveBlock::Init(gameDeviceCache *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN15gameDeviceCache7GetSizeEv); // __int64 gameDeviceCache::GetSize(gameDeviceCache *this)
bool gameDeviceCache::Validate()
{
    s64 data = m_pBuffer;
    bool result = false;
    if (data != 0)
    {
        u32 count = m_Size;
        if (count != 0)
        {
            s64 end = btlSaveDataExport(45, count, data);
            if (end != 0)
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
    s64 data = m_pBuffer;
    bool result = false;
    if (data != 0)
    {
        u32 count = m_Size;
        if (count != 0)
        {
            s64 end = btlSaveDataImport(45, count, data);
            if (end != 0)
            {
                if ((u64)(end - data) <= (u64)GetSize())
                    return true;
            }
        }
    }
    return result;
}
INCLUDE_ASM(_ZN15gameDeviceCache10SwapEndianEv); // __int64 gameDeviceCache::SwapEndian(gameDeviceCache *this)
