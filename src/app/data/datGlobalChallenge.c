#include "include_asm.h"
#include "app/data/datGlobalChallenge.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void datGlobalChallengeInit(void)
{
    gfdDevMemSetZero(datGlobalGetChallengeRecords(), 0x80);
    gfdDevMemSetZero(datGlobalChallengeCount, 0x20);
    datGlobalChallengeCount[datEncountGetChallengeTable(0)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(1)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(2)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(3)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(4)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(5)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(6)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(7)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(8)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(9)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(10)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(11)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(12)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(13)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(14)->id]++;
    datGlobalChallengeCount[datEncountGetChallengeTable(15)->id]++;
}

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
