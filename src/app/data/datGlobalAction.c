#include "include_asm.h"
#include "app/data/datGlobalAction.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/calendar/calendar.h"

void datGlobalStampPadSync(u8 *pBuf)
{
    u8 tmp[256];

    gfdDevMemCopy(tmp, pBuf, 256);
    gfdDevMemCopy(pBuf, tmp, 256);
}

void datSetCustomType(s16 id, char type, bool bClear)
{
    u8 *table = datGetCustomTypeTable();
    s32 index = id & 0xFFF;

    table[index] = bClear ? 0 : type + 1;
}

u8 datGetCustomType(s32 id)
{
    return datGetCustomTypeTable()[id & 0xFFF];
}

void datGlobalClearNetAction(void)
{
    gfdDevMemSetZero(datGlobalGetNetAction(), 730);
}

INCLUDE_ASM(datGlobalByteSwap);
#ifdef NON_MATCHING
// 55/65 words differ
void datGlobalSetNetActionToday(char slot, u8 value)
{
    s32 day;
    u8 *table;
    u32 val;

    datGlobalGetNetAction();
    day = cldGetCalDay();
    if (day > 364) {
        return;
    }
    val = value;
    table = datGlobalGetNetAction();
    if (val >= 0x90) {
        if (slot == 1) {
            table[2 * day] = value;
        } else if (slot == 0) {
            table[2 * day + 1] = value;
        }
        return;
    }
    if (slot == 1) {
        if ((u8)*(u16 *)&table[2 * day] > 0x8F) {
            return;
        }
    } else if (slot == 0 && table[2 * day + 1] > 0x8F) {
        return;
    }
    table = datGlobalGetNetAction();
    if (slot == 1) {
        table[2 * day] = value;
    } else if (slot == 0) {
        table[2 * day + 1] = value;
    }
}

#else
#ifdef NON_MATCHING
// 56/88 words differ
void datGlobalSetNetActionToday(char slot, u8 value)
{
    s32 day;
    u8 *table;

    datGlobalGetNetAction();
    day = cldGetCalDay();
    if (day > 364) {
        return;
    }
    table = datGlobalGetNetAction();
    if (value < 0x90) {
        if (slot == 1) {
            if ((u8)*(u16 *)&table[2 * day] > 0x8F) {
                return;
            }
        } else if (slot == 0) {
            if (table[2 * day + 1] > 0x8F) {
                return;
            }
        }
        table = datGlobalGetNetAction();
    }
    if (slot == 1) {
        table[2 * day] = value;
    } else if (slot == 0) {
        table[2 * day + 1] = value;
    }
}
#else
INCLUDE_ASM(datGlobalSetNetActionToday);
#endif

#endif

#ifdef NON_MATCHING
// 29/30 words differ
s32 datGlobalGetNetActionDay(u32 day, u32 month, char slot)
{
    s16 total = cldCnvDayMonToTotal(day, month);
    u8 *table = datGlobalGetNetAction();

    if (total > 364) {
        return 0;
    }
    if (slot != 1) {
        if (slot == 0) {
            return table[2 * total + 1];
        }
        return 0;
    }
    return *(u16 *)&table[2 * total];
}

#else
#ifdef NON_MATCHING
// 30/32 words differ
s32 datGlobalGetNetActionDay(u32 day, u32 month, char slot)
{
    s16 total = cldCnvDayMonToTotal(day, month);
    u8 *table = datGlobalGetNetAction();

    if (total > 364) {
        return 0;
    }
    switch (slot) {
    case 1:
        return *(u16 *)&table[2 * total];
    case 0:
        return table[2 * total + 1];
    }
    return 0;
}
#else
INCLUDE_ASM(datGlobalGetNetActionDay);
#endif

#endif

INCLUDE_ASM(datGlobalApplyForcedParty);
