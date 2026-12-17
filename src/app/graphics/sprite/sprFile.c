#include "include_asm.h"
#include "app/graphics/sprite/sprFile.h"

INCLUDE_ASM(sprFileStartManager); // char sprFileStartManager()
INCLUDE_ASM(sprFileUpdateList); // __int64 sprFileUpdateList(gfdTask_tag *a1)
INCLUDE_ASM(sprFileManagerShutdown); // void sprFileManagerShutdown(gfdTask_tag *id)
INCLUDE_ASM(sprFileExitManager); // void sprFileExitManager()
INCLUDE_ASM(sprFileAddFileFromPath); // unsigned int sprFileAddFileFromPath(char *a_strFilePath)
INCLUDE_ASM(sprFileHandleDestructor); // void sprFileHandleDestructor(sprFileHandle_tag *)
INCLUDE_ASM(sprFileAddFromData); // __int64 sprFileAddFromData(__int64 path, __int64 data, unsigned int size)
INCLUDE_ASM(sprFileCheckAddFile); // char sprFileCheckAddFile(unsigned int a_HandleID)
INCLUDE_ASM(sprFileReference); // int sprFileReference(unsigned int a_HandleID)
INCLUDE_ASM(sprFileDelete); // int sprFileDelete(unsigned int a_HandleID)
