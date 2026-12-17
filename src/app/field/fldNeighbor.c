#include "include_asm.h"
#include "app/field/fldNeighbor.h"

INCLUDE_ASM(fldNeighborInfoRelease); // __int64 fldNeighborInfoRelease(__int64 a1)
INCLUDE_ASM(fldNeighborSetInitPosition); // __int64 fldNeighborSetInitPosition(gfdTask *)
INCLUDE_ASM(setDestination); // void setDestination(_VmathVector3 *pPos, fldNbrInfo_t *pNbrInfo, fldPCInfo_t *pPCInfo)
INCLUDE_ASM(fldNeighborMoveUpdate); // void fldNeighborMoveUpdate(gfdTask *id, long double deltaTime)
INCLUDE_ASM(fldNeighborAnimUpdate); // void fldNeighborAnimUpdate(gfdTask *id, float deltaTime)
INCLUDE_ASM(fldNeighborSetResrc); // __int64 fldNeighborSetResrc(gfdTask *result, appResrcUnit *)
INCLUDE_ASM(fldPtrLoad); // unsigned int *fldPtrLoad(unsigned int *result)
