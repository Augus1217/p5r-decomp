#include "include_asm.h"
#include "app/field/fldUnitAnimal.h"
#include "app/field/anim/fldAnimCtrl.h"

_VmathVector3 *fldUnitGetPosition(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl != NULL)
    {
        return &pAnimCtrl->motionPos;
    }
    return NULL;
}

_VmathQuat *fldUnitGetTargetPos(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl != NULL)
    {
        return &pAnimCtrl->motionRot;
    }
    return NULL;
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
void appResrcNpcLocalSetTimeScale(fldCarObjectBase *pObj, f32 scale)
{
    if (pObj != NULL)
    {
        fldUnitParam *pParam = (fldUnitParam *)pObj->pParam;
        pParam->timeScale = scale < 0.0f ? 0.0f : (10.0f < scale ? 10.0f : scale);
    }
}
