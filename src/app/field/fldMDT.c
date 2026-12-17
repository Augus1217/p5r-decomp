#include "include_asm.h"
#include "app/field/fldMDT.h"

INCLUDE_ASM(fldMdtGetFileName); // void fldMdtGetFileName(char *filename, int major, int minor)
INCLUDE_ASM(fldMdtClone); // void *fldMdtClone(fldMmtMapPosition_tag *pArg)
INCLUDE_ASM(fldTableLoad); // void *fldTableLoad(void *src)
INCLUDE_ASM(fldTableFind); // int fldTableFind(int key0, int key1, int key2, int key3, struct fldLookupResult_tag *out)
INCLUDE_ASM(fldTableFindValue); // int fldTableFindValue(int key0, int key1, int key2, int key3, int *value)
