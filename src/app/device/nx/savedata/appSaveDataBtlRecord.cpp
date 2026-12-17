#include "include_asm.h"
#include "common.h"

INCLUDE_ASM(_ZN20appSaveDataBtlRecord9SetBufferEPvm); // __int64 appSaveDataBtlRecord::SetBuffer(appSaveDataBtlRecord *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN20appSaveDataBtlRecord7GetSizeEv); // __int64 appSaveDataBtlRecord::GetSize(appSaveDataBtlRecord *this)
INCLUDE_ASM(_ZN20appSaveDataBtlRecord5StoreEv); // bool appSaveDataBtlRecord::Store(appSaveDataBtlRecord *this)
INCLUDE_ASM(_ZN23appDeviceSlotWideBtlAlt14HasSecondEntryEv); // bool appDeviceSlotWideBtlAlt::HasSecondEntry(appSaveDataBtlRecord *this)
INCLUDE_ASM(_ZN23appDeviceSlotWideBtlAlt10SwapEndianEv); // __int64 appDeviceSlotWideBtlAlt::SwapEndian(appSaveDataBtlRecord *this)
struct appSlotSortKey_tag {
    u8 unk0[16];
    u32 unk10;
};

struct appSlotSortEntry_tag {
    appSlotSortKey_tag *pEntry;
};

extern "C" s32 appSlotSortCompare(const appSlotSortEntry_tag *lhs, const appSlotSortEntry_tag *rhs)
{
    u32 a = lhs->pEntry->unk10;
    u32 b = rhs->pEntry->unk10;
    if (a == b)
        return 0;
    return a < b ? -1 : 1;
}
