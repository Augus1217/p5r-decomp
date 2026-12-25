#include "include_asm.h"
#include "app/device/nx/savedata/appSaveTrophyConverted.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN22appSaveTrophyConverted5SetupElm);
INCLUDE_ASM(_ZN22appSaveTrophyConverted7GetSizeEv);
INCLUDE_ASM(_ZN22appSaveTrophyConverted4SaveEv);
INCLUDE_ASM(_ZN22appSaveTrophyConverted4LoadEv);
bool appSaveTrophyConverted::ConvertEndian()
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
