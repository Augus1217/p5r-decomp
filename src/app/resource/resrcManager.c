#include "include_asm.h"
#include "app/resource/resrcManager.h"

#ifdef NON_MATCHING
// 16/18 words differ
// PS3 SW.ELF: ResrcGetUID (high)
u32 ResrcGetUID(s32 type)
{
    u32 v = ResrcUIDTable[type];
    u32 next = ((v + 1) >> 16) ? 1 : v + 1;
    ResrcUIDTable[type] = next;
    if (type == 11 || type == 14)
    {
        return 0;
    }
    return next;
}

#else
INCLUDE_ASM(ResrcGetUID);
#endif

appResrcUnit *ResrcGetFirst(ResrcManager_t *pResMan, s32 resType)
{
    appResrcUnit **ppFirst = (appResrcUnit **)pResMan;

    if (resType > 31) {
        return NULL;
    }
    return ppFirst[resType];
}
