#include "include_asm.h"
#include "app/field/fldGrass.h"

INCLUDE_ASM(taskUpdate);
INCLUDE_ASM(taskShutdown);
INCLUDE_ASM(fldGrassCreateFromMesh);
INCLUDE_ASM(fldGrassSetCollideNode);
INCLUDE_ASM(fldGrassEraseCollideNode);
INCLUDE_ASM(appResrcGetDevMemEntry);
void appResrcSetObjWork(appResrcObjSetWork *pWork, s64 owner)
{
    pWork->pBody->owner = owner;
}
