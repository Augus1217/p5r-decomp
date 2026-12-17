#include "include_asm.h"
#include "app/battle/cutin/btlCutIn.h"

INCLUDE_ASM(btlPersonaCutInCreate); // gfdTask *btlPersonaCutInCreate(__int16 genus, unsigned __int16 id)
INCLUDE_ASM(btlPersonaCutInStart); // gfdTask *btlPersonaCutInStart(__int16, __int16, int)
INCLUDE_ASM(btlPersonaCutInTaskUpdate); // __int64 btlPersonaCutInTaskUpdate(gfdTask *id, long double deltaTime)
INCLUDE_ASM(btlPersonaCutInDelete); // __int64 btlPersonaCutInDelete(gfdTask *)
INCLUDE_ASM(btlPersonaCutInIsStart); // __int64 btlPersonaCutInIsStart(gfdTask *a1)
INCLUDE_ASM(btlPersonaCutInSync); // __int64 btlPersonaCutInSync(gfdTask *result)
INCLUDE_ASM(btlPersonaCutInCancel); // __int64 btlPersonaCutInCancel(gfdTask *result)
INCLUDE_ASM(btlPersonaCutInFadeoutStarted); // __int64 btlPersonaCutInFadeoutStarted(gfdTask *)
INCLUDE_ASM(btlTaskGetFlag); // __int64 btlTaskGetFlag(gfdTask *a1)
INCLUDE_ASM(btlCutInIsEnd); // bool btlCutInIsEnd(gfdTask *a1)
INCLUDE_ASM(btlCutinTaskSetDelete); // __int64 btlCutinTaskSetDelete(gfdTask *result)
INCLUDE_ASM(btlBillboardUpdateNode); // gfdNode *btlBillboardUpdateNode(gfdMesh *)
INCLUDE_ASM(btlMatrix4MultiplyReturnLast); // float btlMatrix4MultiplyReturnLast(float *a1, _VmathMatrix4 *a2, float *a3)
