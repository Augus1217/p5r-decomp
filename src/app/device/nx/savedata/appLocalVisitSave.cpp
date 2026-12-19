#include "include_asm.h"
#include "app/device/nx/savedata/appLocalVisitSave.h"
#include "app/field/fldLocalVisit.h"
#include "app/battle/battle.h"

INCLUDE_ASM(_ZN17appLocalVisitSave4InitElm);
INCLUDE_ASM(_ZN17appLocalVisitSave7GetSizeEv);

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

INCLUDE_ASM(_ZN12appSaveBlock4InitElm);
INCLUDE_ASM(_ZN15gameDeviceCache7GetSizeEv);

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

INCLUDE_ASM(_ZN15gameDeviceCache10SwapEndianEv);
