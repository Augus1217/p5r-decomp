#include "include_asm.h"
#include "app/field/fldUnitAnimal.h"

INCLUDE_ASM(fldUnitGetPosition); // __int64 fldUnitGetPosition(__int64 a1)
INCLUDE_ASM(fldUnitGetTargetPos); // __int64 fldUnitGetTargetPos(__int64 a1)
INCLUDE_ASM(fldAnimCtrlSetFlush); // __int64 fldAnimCtrlSetFlush(fldAnimCtrl_tag *)
INCLUDE_ASM(fldAnimCtrlClearBlendTime); // __int64 fldAnimCtrlClearBlendTime(fldAnimCtrl_tag *)
INCLUDE_ASM(fldResrcCreate); // __int64 fldResrcCreate(gfdTask_tag *a1, _QWORD *a2)
INCLUDE_ASM(fldUnitAnimalCreate); // fldAnimalHandle_tag *fldUnitAnimalCreate(gfdTask_tag *, _QWORD, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(fldUnitParamInit); // void fldUnitParamInit(fldUnitParam_tag *)
INCLUDE_ASM(fldUnitAnimalUpdate); // __int64 fldUnitAnimalUpdate(gfdTask_tag *a1, float a2)
INCLUDE_ASM(fldUnitAnimalTaskDestroy); // __int64 fldUnitAnimalTaskDestroy(gfdTask_tag *)
INCLUDE_ASM(fldUnitAnimalSetPause); // void fldUnitAnimalSetPause(fldCarObjectBase_tag *, char)
INCLUDE_ASM(fldCarObjectIsActive); // bool fldCarObjectIsActive(fldCarObjectBase_tag *)
INCLUDE_ASM(fldUnitAnimalSetEnable); // void fldUnitAnimalSetEnable(fldCarObjectBase_tag *, char)
INCLUDE_ASM(fldCrowdUnitPlayReset); // void fldCrowdUnitPlayReset(fldCarObjectBase_tag *)
INCLUDE_ASM(appResrcNpcLocalSetTimeScale);
