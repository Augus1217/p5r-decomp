#include "include_asm.h"
#include "app/field/fldLocalExt_2.h"
#include "app/shared/shdPersona.h"

bool fldLocalCheckCoverEnable(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData[1].field_7cc0 & 3) == 1;
}

INCLUDE_ASM(fldLocalSearchUnit);
INCLUDE_ASM(fldEnemyCheckAnyAlert);
INCLUDE_ASM(fldLocalStopTimer);
INCLUDE_ASM(fldLocalUpdateEncount);
