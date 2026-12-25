#include "include_asm.h"
#include "app/device/nx/savedata/appSaveScrTrophy.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN16appSaveScrTrophy9SetBufferElm);
INCLUDE_ASM(_ZN16appSaveScrTrophy13GetRecordSizeEv);
INCLUDE_ASM(_ZN16appSaveScrTrophy5StoreEv);
INCLUDE_ASM(_ZN16appSaveScrTrophy4LoadEv);
bool appSaveScrTrophy::HasBuffer()
{
    datGlobalTrophyRecord *record = m_pBuffer;
    if (record == nullptr)
    {
        return false;
    }
    record->score = __builtin_bswap16(record->score);
    record->field_7c = __builtin_bswap16(record->field_7c);
    return true;
}
