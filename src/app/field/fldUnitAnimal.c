#include "include_asm.h"
#include "app/field/fldUnitAnimal.h"
#include "app/field/anim/fldAnimCtrl.h"

s64 fldUnitGetPosition(s64 a1)
{
    if (a1 != 0)
    {
        return a1 + 112;
    }
    return 0;
}

s64 fldUnitGetTargetPos(s64 a1)
{
    if (a1 != 0)
    {
        return a1 + 144;
    }
    return 0;
}

s64 fldAnimCtrlSetFlush(fldAnimCtrl_t *a0)
{
    if (a0 != NULL)
    {
        a0->ctrlFlags |= 2;
    }
    return (s64)a0;
}

s64 fldAnimCtrlClearBlendTime(fldAnimCtrl_t *a0)
{
    if (a0 != NULL)
    {
        a0->animBlendTime = 0.0f;
    }
    return (s64)a0;
}

INCLUDE_ASM(fldResrcCreate);
INCLUDE_ASM(fldUnitAnimalCreate);
INCLUDE_ASM(fldUnitParamInit);
INCLUDE_ASM(fldUnitAnimalUpdate);
INCLUDE_ASM(fldUnitAnimalTaskDestroy);
INCLUDE_ASM(fldUnitAnimalSetPause);
bool fldCarObjectIsActive(fldCarObjectBase *a0)
{
    return (u32)a0->pParam->level > 6;
}

INCLUDE_ASM(fldUnitAnimalSetEnable);
INCLUDE_ASM(fldCrowdUnitPlayReset);
INCLUDE_ASM(appResrcNpcLocalSetTimeScale);
