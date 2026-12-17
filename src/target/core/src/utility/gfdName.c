#include "include_asm.h"
#include "target/core/src/utility/gfdName.h"

INCLUDE_ASM(gfdNameClear); // __int64 gfdNameClear(gfdName_tag *)
INCLUDE_ASM(gfdNameSet); // void gfdNameSet(gfdName_tag *pName, char *pStr)
INCLUDE_ASM(gfdNameCopy); // __int64 gfdNameCopy(gfdName_tag *, gfdName_tag *)
INCLUDE_ASM(textureListDestructor); // int textureListDestructor(gfdName_tag *pData)
INCLUDE_ASM(gfdNameCompare); // int gfdNameCompare(gfdName_tag *p0, gfdName_tag *p1)
INCLUDE_ASM(gfdNameCompareString); // int gfdNameCompareString(gfdName_tag *p0, char *p1)
INCLUDE_ASM(gfdNameReplaceChar); // gfdName_tag *gfdNameReplaceChar(gfdName_tag *result, char a2, unsigned __int8 a3)
INCLUDE_ASM(gfdNameEqual); // bool gfdNameEqual(gfdNameEntry_tag *, gfdNameEntry_tag *)
INCLUDE_ASM(gfdNameEqualStringHash); // char gfdNameEqualStringHash(gfdName_tag *p0, char *p1, unsigned int hash)
INCLUDE_ASM(gfdNameStreamRead); // __int64 gfdNameStreamRead(gfdStream_tag *, gfdName_tag *)
INCLUDE_ASM(gfdNameStreamWrite); // __int64 gfdNameStreamWrite(gfdStream_tag *, gfdName_tag *)
