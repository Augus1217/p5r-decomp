#include "include_asm.h"
#include "app/field/fldRiskMeterCmn.h"
#include "app/field/fldCommon.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(fldRiskMeterGetEntry);
INCLUDE_ASM(fldRiskMeterGetScrName);
INCLUDE_ASM(fldRiskMeterSearchEntry);
INCLUDE_ASM(fldRiskMeterFindFlagEntry);
fldRiskMeterMenu *fldRiskMeterGetMenuTable(void)
{
    u32 *words = (u32 *)FLD_RISK_METER_MENU_TABLE;
    void *table = (u8 *)words + words[4];

    return (fldRiskMeterMenu *)table;
}

INCLUDE_ASM(fldRiskMeterGetCmnBlock);
INCLUDE_ASM(fldRiskMeterGetTvSchedule);
void *fldRiskMeterGetCmnIndexEntry(u16 index)
{
    return &FLD_RISK_METER_CMN_INDEX_TABLE[2 * index + 18];
}

INCLUDE_ASM(fldRiskMeterGetCmnValue);
