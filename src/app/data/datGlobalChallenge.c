#include "include_asm.h"
#include "app/data/datGlobalChallenge.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(datGlobalChallengeInit);
#ifdef NON_MATCHING
// 4/16 words differ
void datGlobalSetChallengeMax(s64 a1, s64 a2)
{
    if ((u32)a1 <= 15)
    {
        u32 value = a2;
        btlChallengeRecord *pRecord = &datGlobalGetChallengeRecords()[(u32)a1];

        if (pRecord->value < value)
        {
            pRecord->value = value;
        }
    }
}
#else
INCLUDE_ASM(datGlobalSetChallengeMax);
#endif

u32 datGlobalGetChallengeValue(u32 id)
{
    if (id > 15)
    {
        return 0;
    }
    return datGlobalGetChallengeRecords()[id].value;
}

void datGlobalSetChallengeFlag(u32 id, u16 flag)
{
    if (id <= 15)
    {
        btlChallengeRecord *pRecords = datGlobalGetChallengeRecords();
        pRecords[id].flag |= flag;
    }
}
