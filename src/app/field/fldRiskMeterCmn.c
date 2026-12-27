#include "include_asm.h"
#include "app/field/fldRiskMeterCmn.h"
#include "app/field/fldCommon.h"
#include "app/data/datGlobal.h"

void *fldRiskMeterGetEntry(u16 index)
{
    u8 *base = (u8 *)FLD_RISK_METER_ENTRY_TABLE;
    u32 offset = ((u32 *)base)[index + 4];

    return base + offset + 4;
}

void *fldRiskMeterGetDesc(u16 index)
{
    u8 *base = (u8 *)FLD_RISK_METER_DESC_TABLE;
    u32 offset = ((u32 *)base)[index + 4];

    return base + offset + 4;
}

void *fldRiskMeterGetName(u16 index)
{
    u8 *base = (u8 *)FLD_RISK_METER_NAME_TABLE;
    u32 offset = ((u32 *)base)[index + 4];

    return base + offset + 4;
}

void *fldRiskMeterGetNameAlt(u16 index)
{
    u8 *base = (u8 *)FLD_RISK_METER_NAME_ALT_TABLE;
    u32 offset = ((u32 *)base)[index + 4];

    return base + offset + 4;
}

void *fldRiskMeterGetBonus(u16 index)
{
    u8 *base = (u8 *)FLD_RISK_METER_BONUS_TABLE;
    u32 offset = ((u32 *)base)[index + 4];

    return base + offset + 4;
}

void *fldRiskMeterGetBonusAlt(u16 index)
{
    u8 *base = (u8 *)FLD_RISK_METER_BONUS_ALT_TABLE;
    u32 offset = ((u32 *)base)[index + 4];

    return base + offset + 4;
}
void *fldRiskMeterGetScrName(u16 index)
{
    u8 *base = (u8 *)FLD_RISK_METER_SCR_NAME_TABLE;
    u32 offset = ((u32 *)base)[index + 4];

    return base + offset + 4;
}

INCLUDE_ASM(fldRiskMeterSearchEntry);
u16 fldRiskMeterFindFlagEntry(u16 kind, u16 id)
{
    u32 *words = (u32 *)FLD_RISK_METER_FLAG_TABLE;
    void *block = (u8 *)words + words[4];
    fldRiskMeterMenu *table = (fldRiskMeterMenu *)block;
    u32 count = table->itemNum;

    if (count != 0)
    {
        u32 i = 0;
        u16 *entry = (u16 *)block + 12;

        do
        {
            if ((entry[-4] == 0 || entry[-4] == kind) && (entry[-3] == 0 || entry[-3] == id))
            {
                s32 flag = *(s32 *)(entry - 2);

                if (flag == 0 || (datGetFlag(flag) & 1) != 0)
                {
                    return entry[0];
                }
                count = table->itemNum;
            }
            i++;
            entry += 6;
        } while (i < count);
    }
    return 0;
}

fldRiskMeterMenu *fldRiskMeterGetMenuTable(void)
{
    u32 *words = (u32 *)FLD_RISK_METER_MENU_TABLE;
    void *table = (u8 *)words + words[4];

    return (fldRiskMeterMenu *)table;
}

fldRiskMeterCmnHeader *fldRiskMeterGetCmnBlock(void)
{
    return &FLD_RISK_METER_CMN_BLOCK.header;
}

fldRiskMeterTvSchedule *fldRiskMeterGetTvSchedule(void)
{
    return &FLD_RISK_METER_CMN_BLOCK.tvSchedule;
}

void *fldRiskMeterGetCmnIndexEntry(u16 index)
{
    return &FLD_RISK_METER_CMN_INDEX_TABLE[2 * index + 18];
}

INCLUDE_ASM(fldRiskMeterGetCmnValue);
