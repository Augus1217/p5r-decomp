#include "include_asm.h"
#include "target/ps3/src/kernel/gfdFile.h"

INCLUDE_ASM(gfdFileRead); // gfdFileRead_ret_t *gfdFileRead(gfdFileStream *pFile, __int64 buffer, int size)
INCLUDE_ASM(gfdFileWrite); // gfdFileWrite_ret_t *gfdFileWrite(gfdFileWriteStream *pFile, __int64 buffer, int size)
INCLUDE_ASM(gfdFileGetSize); // _QWORD *gfdFileGetSize(_QWORD *result)
INCLUDE_ASM(gfdFileSeek); // _QWORD *gfdFileSeek(gfdFileStream *pFile, int offset, int origin)
INCLUDE_ASM(gfdFileExistsPath); // __int64 gfdFileExistsPath()
