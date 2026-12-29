#include "include_asm.h"
#include "app/resource/appResrc_8.h"
#include "app/device/pakFile.h"
#include "app/resource/resrcInit.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 19/40 words differ
s32 appResrcLoadKfEvent(void)
{
    s32 size = 0;
    if (appResrcKfEventPak != NULL)
    {
        if (!readCheckPakFile(appResrcKfEventPak))
        {
            return 0;
        }
        appResrcPakData *pData = cnvFileNameToPtrPakFile("field/kf_event/kf_event.bin", &size);
        if (pData != NULL)
        {
            appResrcKfEventTable = gfdMemAllocCore(size);
            gfdDevMemCopy(appResrcKfEventTable, pData, size);
            appResrcKfEventCount = (u64)size / 20;
        }
        if (appResrcKfEventPak != NULL)
        {
            freePakFile((PAK_FILE *)appResrcKfEventPak);
            appResrcKfEventPak = NULL;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(appResrcLoadKfEvent);
#endif

INCLUDE_ASM(fldLocalFindKfEvent);
#ifdef NON_MATCHING
// 43/52 words differ
s32 appResrcKfEventFindLink(s32 major, s32 minor, s32 no, u32 *pLinkId, u32 *pLinkSub, u32 *pLinkNo)
{
    s32 left = appResrcKfEventCount;
    if (left < 1) {
        return 0;
    }
    appResrcKfEventEntry *pEntry = appResrcKfEventTable;
    if (no < 0) {
        for (; pEntry->major != major || pEntry->minor != minor; pEntry++) {
            if (!--left) {
                return 0;
            }
        }
    } else {
        for (; pEntry->major != major || pEntry->minor != minor || pEntry->linkNo != no; pEntry++) {
            if (!--left) {
                return 0;
            }
        }
    }
    *pLinkId = pEntry->linkId;
    *pLinkSub = pEntry->linkSub;
    *pLinkNo = pEntry->linkNo;
    return 1;
}

#else
INCLUDE_ASM(appResrcKfEventFindLink);
#endif

INCLUDE_ASM(appResrcGetKfEventCount);
INCLUDE_ASM(appResrcGetKfEventEntry);
