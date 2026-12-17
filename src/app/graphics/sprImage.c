#include "include_asm.h"
#include "app/graphics/sprImage.h"

INCLUDE_ASM(sprImageManagerCreate); // __int64 sprImageManagerCreate()
INCLUDE_ASM(sprImageManagerUpdate); // __int64 sprImageManagerUpdate(gfdTask_tag *a1)
INCLUDE_ASM(sprImageManagerDestroy); // __int64 sprImageManagerDestroy(gfdTask_tag *)
INCLUDE_ASM(sprImageManagerGetTask); // gfdTask_tag *sprImageManagerGetTask()
INCLUDE_ASM(sprImageManagerAddEntry); // __int64 sprImageManagerAddEntry(__int64 a1, __int64 a2)
INCLUDE_ASM(sprImageJobRelease); // void sprImageJobRelease(gfdTexture_tag **a1)
INCLUDE_ASM(sprImageManagerGetNode); // utlListNodeWork_s *sprImageManagerGetNode(unsigned int a1)
INCLUDE_ASM(sprImageManagerGetTailNode); // utlListNodeWork_s *sprImageManagerGetTailNode(unsigned int a1)
INCLUDE_ASM(fclImageSetPlayParams); // __int64 fclImageSetPlayParams(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(fclImageCheckAnimEnd); // __int64 fclImageCheckAnimEnd(__int64 a1)
INCLUDE_ASM(fclImageGetPlayCount); // __int64 fclImageGetPlayCount(__int64 a1)
