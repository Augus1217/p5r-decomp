#include "include_asm.h"
#include "target/core/src/utility/gfdName.h"

INCLUDE_ASM(gfdNameClear); // __int64 gfdNameClear(gfdName *)
INCLUDE_ASM(gfdNameSet); // void gfdNameSet(gfdName *pName, char *pStr)
INCLUDE_ASM(gfdNameCopy); // __int64 gfdNameCopy(gfdName *, gfdName *)
INCLUDE_ASM(textureListDestructor); // int textureListDestructor(gfdName *pData)
INCLUDE_ASM(gfdNameCompare); // int gfdNameCompare(gfdName *p0, gfdName *p1)
INCLUDE_ASM(gfdNameCompareString); // int gfdNameCompareString(gfdName *p0, char *p1)
INCLUDE_ASM(gfdNameReplaceChar); // gfdName *gfdNameReplaceChar(gfdName *result, char a2, unsigned __int8 a3)
INCLUDE_ASM(gfdNameEqual); // bool gfdNameEqual(gfdNameEntry *, gfdNameEntry *)
INCLUDE_ASM(gfdNameEqualStringHash); // char gfdNameEqualStringHash(gfdName *p0, char *p1, unsigned int hash)
INCLUDE_ASM(gfdNameStreamRead); // __int64 gfdNameStreamRead(gfdStream *, gfdName *)
INCLUDE_ASM(gfdNameStreamWrite); // __int64 gfdNameStreamWrite(gfdStream *, gfdName *)
