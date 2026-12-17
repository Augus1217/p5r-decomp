#include "include_asm.h"
#include "app/field/fldRiskMeterCmn.h"

INCLUDE_ASM(fldRiskMeterGetEntry); // void *fldRiskMeterGetEntry(unsigned __int16 index)
INCLUDE_ASM(fldRiskMeterGetScrName); // void *fldRiskMeterGetScrName(unsigned __int16 index)
INCLUDE_ASM(fldRiskMeterSearchEntry); // __int64 fldRiskMeterSearchEntry(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(fldRiskMeterFindFlagEntry); // unsigned __int16 fldRiskMeterFindFlagEntry(unsigned __int16 kind, unsigned __int16 id)
INCLUDE_ASM(fldRiskMeterGetMenuTable); // fldRiskMeterMenu_tag *fldRiskMeterGetMenuTable()
INCLUDE_ASM(fldRiskMeterGetCmnBlock); // fldRiskMeterCmnHeader_tag *fldRiskMeterGetCmnBlock()
INCLUDE_ASM(fldRiskMeterGetTvSchedule); // fldRiskMeterTvSchedule_tag *fldRiskMeterGetTvSchedule()
INCLUDE_ASM(fldRiskMeterGetCmnIndexEntry); // void *fldRiskMeterGetCmnIndexEntry(unsigned __int16 index)
INCLUDE_ASM(fldRiskMeterGetCmnValue); // __int64 fldRiskMeterGetCmnValue()
