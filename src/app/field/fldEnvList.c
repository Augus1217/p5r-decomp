#include "include_asm.h"
#include "app/field/fldEnvList.h"
#include "app/calendar/calendar.h"

u16 *fldLocalSwapEnvHeader(fldEnvHeader *h)
{
    h->dataOffset = __builtin_bswap32(h->dataOffset);
    h->dataSize = __builtin_bswap32(h->dataSize);
    h->version = __builtin_bswap16(h->version);
    h->kind = __builtin_bswap16(h->kind);
    h->numEntries = __builtin_bswap16(h->numEntries);
    h->numSlots = __builtin_bswap16(h->numSlots);
    h->nameOffset = __builtin_bswap32(h->nameOffset);
    return (u16 *)&h->version;
}

#ifdef NON_MATCHING
// 41/50 words differ
s32 fldEnvParamCalcDivBase(s64 kindArg, s64 slotArg, s64 variantArg)
{
    u8 variant = variantArg;
    u8 slot = slotArg;
    s32 kind = (u8)kindArg;
    u8 kindGroup = cldGetKindGroup(kindArg);
    u32 base;
    u8 divBase;
    u8 variantClamped;

    if (kind == 12)
    {
        base = 4;
        if (slot > 6)
        {
            return 0;
        }
    }
    else
    {
        if (kindGroup > 3)
        {
            return 0;
        }
        base = 0x3010200u >> (8 * kindGroup);
        if (slot > 6)
        {
            return 0;
        }
    }
    divBase = base + (0x1E1E140A0A0A0AULL >> (8 * slot));
    if (variant >= 2)
    {
        variantClamped = 2;
    }
    else
    {
        variantClamped = variant;
    }
    return 100 * variantClamped + divBase;
}

#else
INCLUDE_ASM(fldEnvParamCalcDivBase);
#endif

INCLUDE_ASM(fldLocalFindEnvCell);
u16 *fldLocalSwapEventHeader(fldEventHeader *h)
{
    h->size = __builtin_bswap32(h->size);
    h->offset = __builtin_bswap32(h->offset);
    h->version = __builtin_bswap16(h->version);
    h->count = __builtin_bswap16(h->count);
    h->crc = __builtin_bswap32(h->crc);
    return (u16 *)&h->version;
}

#ifdef NON_MATCHING
// 42/46 words differ
void fldEnvListGetSphereNumber(u16 *pMajor, u16 *pMinor, char weather, u8 a3, u8 season)
{
    u64 packed;
    u16 value;

    *pMajor = 0;
    packed = 0x0006000400050000ULL >> (16 * weather);
    if ((u8)weather >= 4)
    {
        packed = 0;
    }
    *pMinor = packed;
    if (weather != 0)
    {
        if (a3 >= 4)
        {
            if ((u32)a3 - 5 >= 2)
            {
                if (a3 != 4)
                {
                    return;
                }
                value = packed | 40;
            }
            else
            {
                value = packed + 50;
            }
        }
        else
        {
            value = packed + 10;
        }
    }
    else
    {
        switch (a3)
        {
        case 0:
            value = packed + 10;
            break;
        case 1:
            value = packed + 20;
            break;
        case 2:
        case 3:
            value = packed + season + 30;
            break;
        case 4:
            value = packed + season + 40;
            break;
        case 5:
        case 6:
            value = packed + 50;
            break;
        default:
            return;
        }
    }
    *pMinor = value;
}

#else
INCLUDE_ASM(fldEnvListGetSphereNumber);
#endif

INCLUDE_ASM(fldLocalLookupFlagKey);
INCLUDE_ASM(fldLocalSwapRecord);
