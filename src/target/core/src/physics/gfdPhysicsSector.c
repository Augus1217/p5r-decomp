#include "include_asm.h"
#include "target/core/src/physics/gfdPhysicsSector.h"

INCLUDE_ASM(gfdPhysicsSectorRelease); // void gfdPhysicsSectorRelease(gfdPhysicsSector *pSector)
INCLUDE_ASM(gfdPhysicsSectorClone); // gfdPhysicsSector *gfdPhysicsSectorClone(gfdPhysicsSector *, gfdNode *)
INCLUDE_ASM(gfdPhysicsSectorReset); // __int64 gfdPhysicsSectorReset(gfdPhysicsSector *)
INCLUDE_ASM(gfdPhysicsSectorMulMatrix); // gfdPhysicsSectorMatrix *gfdPhysicsSectorMulMatrix(gfdPhysicsSectorMatrix *, _VmathMatrix4 *, gfdPhysicsSectorMatrix *)
INCLUDE_ASM(gfdPhysicsSectorUpdate); // gfdPhysicsSector *gfdPhysicsSectorUpdate(gfdPhysicsSector *, _QWORD)
INCLUDE_ASM(gfdPhysicsSectorStep); // __int64 gfdPhysicsSectorStep(gfdPhysicsSector *a1)
INCLUDE_ASM(gfdPhysicsSectorResetStep); // __int64 gfdPhysicsSectorResetStep(gfdPhysicsSector *a1)
INCLUDE_ASM(gfdPhysicsSectorStreamRead); // gfdPhysicsSector *gfdPhysicsSectorStreamRead(gfdStream *pStream, gfdNode *pRootNode)
INCLUDE_ASM(gfdPhysicsSectorStreamWrite); // __int64 gfdPhysicsSectorStreamWrite(gfdStream *, gfdPhysicsSector *)
INCLUDE_ASM(gfdDelayedProcFreeEntry); // __int64 gfdDelayedProcFreeEntry(gfdEmitterSpawnState *)
INCLUDE_ASM(gfdPhysicsSectorIssueId); // __int64 gfdPhysicsSectorIssueId(gfdPhysicsSector *sector)
