#include "include_asm.h"
#include "app/system/shared/shdFile.h"

INCLUDE_ASM(shdReqFileReadWrap); // SHDFILE_tag *shdReqFileReadWrap(_QWORD, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(shdSyncFileRead); // __int64 shdSyncFileRead(SHDFILE_tag *)
INCLUDE_ASM(shdFileFree); // __int64 shdFileFree(SHDFILE_tag *)
INCLUDE_ASM(itfMesManagerGetFileData); // __int64 itfMesManagerGetFileData(SHDFILE_tag *)
INCLUDE_ASM(itfMesManagerGetFileSize); // __int64 itfMesManagerGetFileSize(SHDFILE_tag *)
