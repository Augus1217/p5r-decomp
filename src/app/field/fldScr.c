#include "include_asm.h"
#include "app/field/fldScr.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput.h"
#include "app/field/fldKeyhelp.h"

INCLUDE_ASM(fldScrPuzzleSetCount);
INCLUDE_ASM(fldDngWorkRelease);
INCLUDE_ASM(fldInputUpdateSlotsShort);
INCLUDE_ASM(fldInputSetAllEnable);
INCLUDE_ASM(fldScrPuzzleTaskStart);
INCLUDE_ASM(fldUpdate);
INCLUDE_ASM(fldDngWorkFinish);
INCLUDE_ASM(fldScrPuzzleTaskFind);
INCLUDE_ASM(fldScrPuzzleParamCmd);
INCLUDE_ASM(fldObjGetTypeKey);
INCLUDE_ASM(fldGameStateCapture);
INCLUDE_ASM(_ZN20fldScrPasscodeObjectD1Ev);
#ifdef NON_MATCHING
// 6/44 words differ
u32 *fldRefsRelease(u32 **a1)
{
    utlRefCounted2 **refs = (utlRefCounted2 **)a1;
    s32 i;

    for (i = 11; i > 0; i--)
    {
        if (refs[i])
        {
            utlRefCountedRelease(refs[i]);
        }
    }
    if (refs[0])
    {
        utlRefCountedRelease(refs[0]);
    }
    return 0;
}
#else
INCLUDE_ASM(fldRefsRelease);
#endif

INCLUDE_ASM(_ZN20fldScrPasscodeObjectD0Ev);
INCLUDE_ASM(fldScrPasscodeSetLayout);
INCLUDE_ASM(fldRefWorkRelease);
INCLUDE_ASM(fldInputUpdatePair);
#ifdef NON_MATCHING
// 51/56 words differ
void fldInputSetPairEnable(u32 *a0, char a1)
{
    fldInputPair *pPair = (fldInputPair *)a0;
    utlRefCounted2 *pPart;
    utlRefCounted2 *pSubPart;

    pPart = (utlRefCounted2 *)pPair->pPartList;
    pPair->hasParts = a1 & 1;
    if (pPart)
    {
        if (pPart->isAttached)
        {
            __atomic_add_fetch(&pPart->refCount, 1, __ATOMIC_SEQ_CST);
        }
        if (((appInputSwitchGetBit((appInputSwitch *)pPart, 0) & 1) == 0) != (a1 & 1))
        {
            fldInputHandleSetEnable((fldInputHandle *)pPart, a1 & 1);
        }
        utlRefCountedRelease(pPart);
    }
    pSubPart = (utlRefCounted2 *)pPair->pSubPartList;
    if (pSubPart)
    {
        if (pSubPart->isAttached)
        {
            __atomic_add_fetch(&pSubPart->refCount, 1, __ATOMIC_SEQ_CST);
        }
        if (((appInputSwitchGetBit((appInputSwitch *)pSubPart, 0) & 1) == 0) != (a1 & 1))
        {
            fldInputHandleSetEnable((fldInputHandle *)pSubPart, a1 & 1);
        }
        utlRefCountedRelease(pSubPart);
    }
}
#else
INCLUDE_ASM(fldInputSetPairEnable);
#endif

INCLUDE_ASM(fldInputHandlesRelease);
INCLUDE_ASM(fldScrPasscodeTaskStart);
INCLUDE_ASM(fldPasscodeUpdate);
INCLUDE_ASM(fldPasscodeFree);
INCLUDE_ASM(fldScrPasscodeGetResult);
INCLUDE_ASM(fldScrPasscodeSetDone);
INCLUDE_ASM(fldTenkeyCtrl);
INCLUDE_ASM(fldRefObjGetTypeKey);
INCLUDE_ASM(fldGameStateCaptureLite);
INCLUDE_ASM(fldFloatMotionUpdate);
INCLUDE_ASM(fldTelopInit);
INCLUDE_ASM(fldLocalTelopUpdate);
INCLUDE_ASM(fldLoadFreeWork);
INCLUDE_ASM(fldTelopStart);
INCLUDE_ASM(fldScript_FLD_START_TELOP);
INCLUDE_ASM(fldTelopDraw);
INCLUDE_ASM(fldQuadDrawRotated);
