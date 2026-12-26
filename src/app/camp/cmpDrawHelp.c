#include "include_asm.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(cmpDrawStateReset);
INCLUDE_ASM(cmpDrawWorkReset);
INCLUDE_ASM(cmpGameDataInit);
INCLUDE_ASM(cmpMainGetMenuIndex);
INCLUDE_ASM(cmpDrawStateSetMenu);
INCLUDE_ASM(cmpDrawWorkSetSelect);
INCLUDE_ASM(cmpDrawStateSetSkillMask);
INCLUDE_ASM(cmpKeyHelpUpdate);
INCLUDE_ASM(cmpSetKeyHelp);
#ifdef NON_MATCHING
// 8/12 words differ
s32 cmpIsKeyHelpAllowed(void)
{
    if (cmpDrawStateSub.subState & 3) {
        return 0;
    }
    if (cmpDrawStateSub.stateFlags & 3) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM(cmpIsKeyHelpAllowed);
#endif

INCLUDE_ASM(cmpKeyHelpInit);
INCLUDE_ASM(cmpCopySlotRefs);
u32 *cmpListTaskReleaseRefs(cmpKeyHelpObject *pObject)
{
    utlRefCounted2 **ppRefs;
    utlRefCounted2 *pLocal;
    utlRefCounted2 *pRef;

    pObject->pVtbl = (s64)&cmpKeyHelpVtblInfo[2];
    ppRefs = (utlRefCounted2 **)&pObject->unk24[4];
    pLocal = 0;
    cmpCopySlotRefs((u32 **)ppRefs, (s64 *)&pLocal);
    if (pLocal)
    {
        utlRefCountedRelease(pLocal);
    }
    if (pObject->pRef)
    {
        pRef = (utlRefCounted2 *)pObject->pRef;
        pObject->pRef = 0;
        utlRefCountedRelease(pRef);
    }
    if (*(utlRefCounted2 **)pObject->unk48)
    {
        utlRefCountedRelease(*(utlRefCounted2 **)pObject->unk48);
    }
    if (pObject->pRefPending)
    {
        utlRefCountedRelease(pObject->pRefPending);
    }
    if (pObject->pRefCached)
    {
        utlRefCountedRelease(pObject->pRefCached);
    }
    if (pObject->pRefOwned)
    {
        utlRefCountedRelease(pObject->pRefOwned);
    }
    if (*ppRefs)
    {
        utlRefCountedRelease(*ppRefs);
    }
    if (pObject->pRef)
    {
        return utlRefCountedRelease((utlRefCounted2 *)pObject->pRef);
    }
    return 0;
}

INCLUDE_ASM(cmpListTaskDestroy);
INCLUDE_ASM(cmpBuildKeyHelp);
INCLUDE_ASM(cmpUpdateKeyHelpSlots);
INCLUDE_ASM(cmpKeyHelpTaskProc);
