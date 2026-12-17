#include "include_asm.h"
#include "app/battle/cutin/btlCutIn.h"

INCLUDE_ASM(btlPersonaCutInCreate); // gfdTask_tag *btlPersonaCutInCreate(__int16 genus, unsigned __int16 id)
INCLUDE_ASM(btlPersonaCutInStart); // gfdTask_tag *btlPersonaCutInStart(__int16, __int16, int)
INCLUDE_ASM(btlPersonaCutInTaskUpdate); // __int64 btlPersonaCutInTaskUpdate(gfdTask_tag *id, long double deltaTime)
INCLUDE_ASM(btlPersonaCutInDelete); // __int64 btlPersonaCutInDelete(gfdTask_tag *)
INCLUDE_ASM(btlPersonaCutInIsStart); // __int64 btlPersonaCutInIsStart(gfdTask_tag *a1)
INCLUDE_ASM(btlPersonaCutInSync); // __int64 btlPersonaCutInSync(gfdTask_tag *result)
INCLUDE_ASM(btlPersonaCutInCancel); // __int64 btlPersonaCutInCancel(gfdTask_tag *result)
INCLUDE_ASM(btlPersonaCutInFadeoutStarted); // __int64 btlPersonaCutInFadeoutStarted(gfdTask_tag *)
INCLUDE_ASM(btlTaskGetFlag); // __int64 btlTaskGetFlag(gfdTask_tag *a1)
INCLUDE_ASM(btlCutInIsEnd); // bool btlCutInIsEnd(gfdTask_tag *a1)
INCLUDE_ASM(btlCutinTaskSetDelete); // __int64 btlCutinTaskSetDelete(gfdTask_tag *result)
INCLUDE_ASM(btlBillboardUpdateNode); // gfdNode_tag *btlBillboardUpdateNode(gfdMesh_tag *)
INCLUDE_ASM(btlMatrix4MultiplyReturnLast); // float btlMatrix4MultiplyReturnLast(float *a1, _VmathMatrix4 *a2, float *a3)
