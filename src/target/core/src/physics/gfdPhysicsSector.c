#include "include_asm.h"
#include "target/core/src/physics/gfdPhysicsSector.h"

INCLUDE_ASM(gfdPhysicsSectorRelease); // void gfdPhysicsSectorRelease(gfdPhysicsSector_tag *pSector)
INCLUDE_ASM(gfdPhysicsSectorClone); // gfdPhysicsSector_tag *gfdPhysicsSectorClone(gfdPhysicsSector_tag *, gfdNode_tag *)
INCLUDE_ASM(gfdPhysicsSectorReset); // __int64 gfdPhysicsSectorReset(gfdPhysicsSector_tag *)
INCLUDE_ASM(gfdPhysicsSectorMulMatrix); // gfdPhysicsSectorMatrix_tag *gfdPhysicsSectorMulMatrix(gfdPhysicsSectorMatrix_tag *, _VmathMatrix4 *, gfdPhysicsSectorMatrix_tag *)
INCLUDE_ASM(gfdPhysicsSectorUpdate); // gfdPhysicsSector_tag *gfdPhysicsSectorUpdate(gfdPhysicsSector_tag *, _QWORD)
INCLUDE_ASM(gfdPhysicsSectorStep); // __int64 gfdPhysicsSectorStep(gfdPhysicsSector_tag *a1)
INCLUDE_ASM(gfdPhysicsSectorResetStep); // __int64 gfdPhysicsSectorResetStep(gfdPhysicsSector_tag *a1)
INCLUDE_ASM(gfdPhysicsSectorStreamRead); // gfdPhysicsSector_tag *gfdPhysicsSectorStreamRead(gfdStream_tag *pStream, gfdNode_tag *pRootNode)
INCLUDE_ASM(gfdPhysicsSectorStreamWrite); // __int64 gfdPhysicsSectorStreamWrite(gfdStream_tag *, gfdPhysicsSector_tag *)
INCLUDE_ASM(gfdDelayedProcFreeEntry); // __int64 gfdDelayedProcFreeEntry(gfdEmitterSpawnState_tag *)
INCLUDE_ASM(gfdPhysicsSectorIssueId); // __int64 gfdPhysicsSectorIssueId(gfdPhysicsSector_tag *sector)
