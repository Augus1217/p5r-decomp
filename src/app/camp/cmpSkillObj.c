#include "include_asm.h"
#include "app/camp/cmpSkillObj.h"

INCLUDE_ASM(cmpSkillObjTaskDestroy);
INCLUDE_ASM(cmpSkillObjTaskFree);
#ifdef NON_MATCHING
// 1/3 words differ
void *cmpSkillObjGetTypeInfo(void)
{
    return &cmpSkillObjTypeInfo;
}

#else
INCLUDE_ASM(cmpSkillObjGetTypeInfo);
#endif

INCLUDE_ASM(cmpCurveSample);
INCLUDE_ASM(cmpFitNodeToCamera);
