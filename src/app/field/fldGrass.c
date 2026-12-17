#include "include_asm.h"
#include "app/field/fldGrass.h"

INCLUDE_ASM(taskUpdate); // __int64 taskUpdate(gfdTask *id, long double deltaTime)
INCLUDE_ASM(taskShutdown); // __int64 taskShutdown(gfdTask *)
INCLUDE_ASM(fldGrassCreateFromMesh); // gfdTask *fldGrassCreateFromMesh(gfdTask *a_ParentTaskID, gfdMesh *pMesh, gfdNode *pNode)
INCLUDE_ASM(fldGrassSetCollideNode); // void fldGrassSetCollideNode(gfdTask *task, gfdNode *pNode)
INCLUDE_ASM(fldGrassEraseCollideNode); // void fldGrassEraseCollideNode(gfdTask *task, gfdNode *pNode)
INCLUDE_ASM(appResrcGetDevMemEntry); // void appResrcGetDevMemEntry(void *pDst, unsigned __int8 index)
INCLUDE_ASM(appResrcSetObjWork); // void appResrcSetObjWork(appResrcObjSetWork *, __int64)
