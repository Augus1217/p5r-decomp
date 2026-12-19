#include "include_asm.h"
#include "app/resource/resrcItem.h"

#ifdef NON_MATCHING
// 25/30 words differ
typedef struct resrcItemHandEntry_tag
{
    u16 itemId;
    u8 unk2[4];
    u16 handId;
} resrcItemHandEntry;

extern const resrcItemHandEntry itemHandTable[];

s32 resrcItemGetHand(s64 id)
{
    u32 itemId = (u16)appResrcConvertPcItemIdDefault(id);
    const resrcItemHandEntry *pEntry = itemHandTable;
    s32 i = 1;

    for (; pEntry->itemId != itemId; i += 2, pEntry++)
    {
        if (pEntry->handId == itemId)
        {
            break;
        }
        if (i == 233)
        {
            return 0;
        }
    }
    return pEntry[0].itemId;
}

#else
INCLUDE_ASM(resrcItemGetHand);
#endif

#ifdef NON_MATCHING
// 39/50 words differ
typedef struct HelperID_tag { u16 itemId; u16 helperId; } HelperID;

s32 resrcItemGetHelperID(s64 itemId)
{
    const resrcItemHandEntry *pEntry;
    s32 i;

    if ((u32)itemId == 7001)
    {
        return 0xFFFF;
    }
    if ((u32)(itemId - 7002) < 0x3E6)
    {
        return 201;
    }
    i = 1;
    while (pEntry->itemId != (u16)itemId)
    {
        if (pEntry->handId == (u16)itemId)
        {
            return ((const HelperID *)&pEntry[i * 3 + 3])->helperId;
        }
        i += 2;
        pEntry++;
        if (i == 235)
        {
            return 0;
        }
    }
    return ((const HelperID *)&pEntry[i * 3 - 3])->helperId;
}

#else
INCLUDE_ASM(resrcItemGetHelperID);
#endif
