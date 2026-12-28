#include "include_asm.h"
#include "app/device/nx/savedata/appSaveTrophy.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN13appSaveTrophy9SetBufferEPvm);
u64 appSaveTrophy::GetRecordSize()
{
    return 136;
}

INCLUDE_ASM(_ZN13appSaveTrophy5StoreEv);
INCLUDE_ASM(_ZN13appSaveTrophy4LoadEv);
bool appSaveTrophy::SwapEndian()
{
    datGlobalTrophyRecord *record = m_pRecord;
    if (record == nullptr)
    {
        return false;
    }
    record->score = __builtin_bswap16(record->score);
    record->field_7c = __builtin_bswap16(record->field_7c);
    return true;
}
