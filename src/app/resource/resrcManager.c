#include "include_asm.h"
#include "app/resource/resrcManager.h"

extern u32 ResrcUIDTable[] __attribute__((visibility("hidden")));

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

INCLUDE_ASM(ResrcGetFirst);
