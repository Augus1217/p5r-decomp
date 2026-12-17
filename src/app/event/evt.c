#include "include_asm.h"
#include "app/event/evt.h"

INCLUDE_ASM(evtCAberrationUpdate); // __int64 evtCAberrationUpdate(gfdTask_tag *a1, long double a2)
INCLUDE_ASM(evtCAberrationDestroy); // __int64 evtCAberrationDestroy(gfdTask_tag *)
INCLUDE_ASM(evtCAberrationRequestEnd); // void evtCAberrationRequestEnd()
INCLUDE_ASM(fldCaFilterTaskRequestUpdate); // gfdTask_tag *fldCaFilterTaskRequestUpdate(void)
INCLUDE_ASM(fldCaFilterTaskSetStrength); // gfdTask_tag *fldCaFilterTaskSetStrength(float)
INCLUDE_ASM(fldCaFilterTaskSetEnable); // gfdTask_tag *fldCaFilterTaskSetEnable(_QWORD)
INCLUDE_ASM(evtFileAbberrationTaskEnable); // gfdTask_tag *evtFileAbberrationTaskEnable()
INCLUDE_ASM(evtFileAbberrationTaskDisable); // gfdTask_tag *evtFileAbberrationTaskDisable()
INCLUDE_ASM(evtCAberrationApplyColorCorrect); // void evtCAberrationApplyColorCorrect(__int64 a1, __int64 a2)
INCLUDE_ASM(evtCAberrationCalcMeshRgb); // void evtCAberrationCalcMeshRgb(int, void *, float, float, float)
INCLUDE_ASM(evtCAberrationCalcMeshAlpha); // void evtCAberrationCalcMeshAlpha(int, unsigned __int8, unsigned __int8, unsigned int, void *, float, float, float)
INCLUDE_ASM(evtCAberrationSetQuadGridRgb); // void evtCAberrationSetQuadGridRgb(int, __int64)
INCLUDE_ASM(evtCAberrationSetQuadGridAlpha); // void evtCAberrationSetQuadGridAlpha(__int64)
INCLUDE_ASM(evtCAberrationSetBandGridRgb); // void evtCAberrationSetBandGridRgb(float *, int, evtCAberrationCornerOffset_tag *, float, float)
INCLUDE_ASM(evtCAberrationSetBandGridAlpha); // void evtCAberrationSetBandGridAlpha(evtCAberrationBandMesh_tag *, float, float, float)
