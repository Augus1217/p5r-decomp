#include "include_asm.h"
#include "app/field/fldNeighbor.h"

INCLUDE_ASM(fldNeighborInfoRelease); // __int64 fldNeighborInfoRelease(__int64 a1)
INCLUDE_ASM(fldNeighborSetInitPosition); // __int64 fldNeighborSetInitPosition(gfdTask_tag *)
INCLUDE_ASM(setDestination); // void setDestination(_VmathVector3 *pPos, fldNbrInfo_tag *pNbrInfo, fldPCInfo_tag *pPCInfo)
INCLUDE_ASM(fldNeighborMoveUpdate); // void fldNeighborMoveUpdate(gfdTask_tag *id, long double deltaTime)
INCLUDE_ASM(fldNeighborAnimUpdate); // void fldNeighborAnimUpdate(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(fldNeighborSetResrc); // __int64 fldNeighborSetResrc(gfdTask_tag *result, appResrcUnit_tag *)
INCLUDE_ASM(fldPtrLoad); // unsigned int *fldPtrLoad(unsigned int *result)
