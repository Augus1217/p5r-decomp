#include "include_asm.h"
#include "app/field/fldMy.h"

INCLUDE_ASM(fldGrass_meshSyncCallback); // void fldGrass_meshSyncCallback(gfdMesh *a_pMesh, fldGrassBoneRotateArg *)
INCLUDE_ASM(fldMyPalaceEnterMswStart); // gfdTask *fldMyPalaceEnterMswStart(_QWORD, _QWORD)
INCLUDE_ASM(GrassNodeBoneRotate); // void GrassNodeBoneRotate(gfdNode *result, gfdNode *a2, char a3, float a4)
INCLUDE_ASM(fldMyPalaceEnterUpdate); // __int64 fldMyPalaceEnterUpdate(gfdTask *a1)
INCLUDE_ASM(fldTaskFreeCallback); // __int64 fldTaskFreeCallback(gfdTask *)
INCLUDE_ASM(_ZN16fldMyPalaceEnterD1Ev); // unsigned int *fldMyPalaceEnter::~fldMyPalaceEnter(fldMyPalaceEnter *)
INCLUDE_ASM(_ZN16fldMyPalaceEnterD0Ev); // __int64 fldMyPalaceEnter::~fldMyPalaceEnter(fldMyPalaceEnter *)
INCLUDE_ASM(fldMyPalaceEnterDraw); // __int64 fldMyPalaceEnterDraw(__int64, fldMyPalaceDrawArgs *)
INCLUDE_ASM(_ZN18fldScrPuzzleObjectD1Ev); // unsigned int *fldScrPuzzleObject::~fldScrPuzzleObject(fldObjFields *)
INCLUDE_ASM(fldObjDelete); // unsigned int *fldObjDelete(fldScrPuzzleObject *this)
