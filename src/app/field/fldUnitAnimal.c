#include "include_asm.h"
#include "app/field/fldUnitAnimal.h"

INCLUDE_ASM(fldUnitGetPosition); // __int64 fldUnitGetPosition(__int64 a1)
INCLUDE_ASM(fldUnitGetTargetPos); // __int64 fldUnitGetTargetPos(__int64 a1)
INCLUDE_ASM(fldAnimCtrlSetFlush); // __int64 fldAnimCtrlSetFlush(fldAnimCtrl_t *)
INCLUDE_ASM(fldAnimCtrlClearBlendTime); // __int64 fldAnimCtrlClearBlendTime(fldAnimCtrl_t *)
INCLUDE_ASM(fldResrcCreate); // __int64 fldResrcCreate(gfdTask *a1, _QWORD *a2)
INCLUDE_ASM(fldUnitAnimalCreate); // fldAnimalHandle *fldUnitAnimalCreate(gfdTask *, _QWORD, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(fldUnitParamInit); // void fldUnitParamInit(fldUnitParam *)
INCLUDE_ASM(fldUnitAnimalUpdate); // __int64 fldUnitAnimalUpdate(gfdTask *a1, float a2)
INCLUDE_ASM(fldUnitAnimalTaskDestroy); // __int64 fldUnitAnimalTaskDestroy(gfdTask *)
INCLUDE_ASM(fldUnitAnimalSetPause); // void fldUnitAnimalSetPause(fldCarObjectBase *, char)
INCLUDE_ASM(fldCarObjectIsActive); // bool fldCarObjectIsActive(fldCarObjectBase *)
INCLUDE_ASM(fldUnitAnimalSetEnable); // void fldUnitAnimalSetEnable(fldCarObjectBase *, char)
INCLUDE_ASM(fldCrowdUnitPlayReset); // void fldCrowdUnitPlayReset(fldCarObjectBase *)
INCLUDE_ASM(appResrcNpcLocalSetTimeScale); // __int64 appResrcNpcLocalSetTimeScale(__int64 result, float)
