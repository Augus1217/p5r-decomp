#include "include_asm.h"
#include "app/field/fldGrass.h"

INCLUDE_ASM(taskUpdate); // __int64 taskUpdate(gfdTask_tag *id, long double deltaTime)
INCLUDE_ASM(taskShutdown); // __int64 taskShutdown(gfdTask_tag *)
INCLUDE_ASM(fldGrassCreateFromMesh); // gfdTask_tag *fldGrassCreateFromMesh(gfdTask_tag *a_ParentTaskID, gfdMesh_tag *pMesh, gfdNode_tag *pNode)
INCLUDE_ASM(fldGrassSetCollideNode); // void fldGrassSetCollideNode(gfdTask_tag *task, gfdNode_tag *pNode)
INCLUDE_ASM(fldGrassEraseCollideNode); // void fldGrassEraseCollideNode(gfdTask_tag *task, gfdNode_tag *pNode)
INCLUDE_ASM(appResrcGetDevMemEntry); // void appResrcGetDevMemEntry(void *pDst, unsigned __int8 index)
INCLUDE_ASM(appResrcSetObjWork); // void appResrcSetObjWork(appResrcObjSetWork_tag *, __int64)
