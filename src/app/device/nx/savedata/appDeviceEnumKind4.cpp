#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceEnumKind4.h"
#include "app/data/datGet.h"

INCLUDE_ASM(_ZN18appDeviceEnumKind4D0Ev); // void appDeviceEnumKind4::~appDeviceEnumKind4(appDeviceEnumKind4 *this)
INCLUDE_ASM(_ZN18appDeviceEnumKind412ClearEntriesEv); // __int64 appDeviceEnumKind4::ClearEntries(appDeviceEnumKind4 *this)
INCLUDE_ASM(_ZN18appDeviceEnumKind48GetCountEv); // int appDeviceEnumKind4::GetCount(appDeviceEnumKind4 *this)
INCLUDE_ASM(_ZN18appDeviceEnumKind48GetEntryEi); // __int64 appDeviceEnumKind4::GetEntry(appDeviceEnumKind4 *this, __int64 a2)
INCLUDE_ASM(_ZN18appDeviceEnumKind49FindEntryEj); // __int64 appDeviceEnumKind4::FindEntry(appDeviceEnumKind4 *this, __int64 a2)
INCLUDE_ASM(_ZN17gameDeviceSaveCmd9SetBufferElm); // __int64 gameDeviceSaveCmd::SetBuffer(gameDeviceSaveCmd *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN17gameDeviceSaveCmd12GetBlockSizeEv); // __int64 gameDeviceSaveCmd::GetBlockSize(gameDeviceSaveCmd *this)
bool gameDeviceSaveCmd::Process()
{
    s64 data = m_pData;
    if (data != 0)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            s64 end = datSaveProcOptionFlags(4, count, data);
            if (end != 0)
            {
                if ((u64)(end - data) <= (u64)GetBlockSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}
INCLUDE_ASM(_ZN17appSaveSwapRecord5WriteEv); // bool appSaveSwapRecord::Write(gameDeviceSaveCmd *this)
INCLUDE_ASM(_ZN17appSaveSwapRecord4SwapEv); // __int64 appSaveSwapRecord::Swap(gameDeviceSaveCmd *this)
