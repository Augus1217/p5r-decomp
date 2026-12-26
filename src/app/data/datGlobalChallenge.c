#include "include_asm.h"
#include "app/data/datGlobalChallenge.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(datGlobalChallengeInit);
void datGlobalSetChallengeMax(u32 id, u32 newValue)
{
    if (id <= 15)
    {
        u32 value = newValue;
        btlChallengeRecord *pRecord = &datGlobalGetChallengeRecords()[id];

        if (pRecord->value < value)
        {
            pRecord->value = value;
        }
    }
}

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
