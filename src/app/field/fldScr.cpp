#include "include_asm.h"
#include "app/field/fldScr.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput.h"
#include "app/field/fldKeyhelp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/resource/resrcApp.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"

INCLUDE_ASM(fldScrPuzzleSetCount);
u32 *fldDngWorkRelease(fldDngWork *work)
{
    utlRefCounted2 **pList;
    utlRefCounted2 *pRef;
    s64 count = work->pHeld;

    if (count)
    {
        pList = reinterpret_cast<utlRefCounted2 **>(work->pListHead - 8);
        do
        {
            pRef = pList[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        }
        while (count);
    }
    work->pHeld = 0;

    pRef = reinterpret_cast<utlRefCounted2 *>(work->pExtra);
    if (pRef)
    {
        if (pRef->isAttached)
        {
            __atomic_add_fetch(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefCountedRelease(pRef);
    }
    pRef = reinterpret_cast<utlRefCounted2 *>(work->pSlotFlag);
    if (pRef)
    {
        if (pRef->isAttached)
        {
            __atomic_add_fetch(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefCountedRelease(pRef);
    }
    pRef = reinterpret_cast<utlRefCounted2 *>(work->pSlotState);
    if (pRef)
    {
        if (pRef->isAttached)
        {
            __atomic_add_fetch(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefCountedRelease(pRef);
    }
    pRef = reinterpret_cast<utlRefCounted2 *>(work->pSlotMark);
    if (pRef)
    {
        if (pRef->isAttached)
        {
            __atomic_add_fetch(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefCountedRelease(pRef);
    }
    pRef = reinterpret_cast<utlRefCounted2 *>(work->pPending);
    work->pPending = 0;
    if (pRef)
    {
        return utlRefCountedRelease(pRef);
    }
    return nullptr;
}

INCLUDE_ASM(fldInputUpdateSlotsShort);
INCLUDE_ASM(fldInputSetAllEnable);
INCLUDE_ASM(fldScrPuzzleTaskStart);
INCLUDE_ASM(fldUpdate);
INCLUDE_ASM(fldDngWorkFinish);
INCLUDE_ASM(fldScrPuzzleTaskFind);
INCLUDE_ASM(fldScrPuzzleParamCmd);
INCLUDE_ASM(fldObjGetTypeKey);
#ifdef NON_MATCHING
// 12/13 words differ
void fldGameStateCapture(void)
{
    u16 confirm = *btlGuiAuthenticCommandConfirmKeyTable;
    u16 cancel = *btlInputCancelMask;

    fldScrKeyHelpCodes.keyMask = 0x400;
    fldScrKeyHelpCodes.altMask = 0x800;
    fldScrKeyHelpCodes.holdMask = confirm;
    fldScrKeyHelpCodes.holdCode = cancel;
}

#else
INCLUDE_ASM(fldGameStateCapture);
#endif

INCLUDE_ASM(_ZN20fldScrPasscodeObjectD1Ev);
#ifdef NON_MATCHING
// 6/44 words differ
s64 fldRefsRelease(utlRefCounted2 **pRefs)
{
    utlRefCounted2 **refs = pRefs;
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
void fldInputSetPairEnable(u32 *a0, bool bEnable)
{
    fldInputPair *pPair = (fldInputPair *)a0;
    utlRefCounted2 *pPart;
    utlRefCounted2 *pSubPart;

    pPart = pPair->pPartList;
    pPair->hasParts = bEnable & 1;
    if (pPart)
    {
        if (pPart->isAttached)
        {
            __atomic_add_fetch(&pPart->refCount, 1, __ATOMIC_SEQ_CST);
        }
        if (((appInputSwitchGetBit((appInputSwitch *)pPart, 0) & 1) == 0) != (bEnable & 1))
        {
            fldInputHandleSetEnable((fldInputHandle *)pPart, bEnable & 1);
        }
        utlRefCountedRelease(pPart);
    }
    pSubPart = pPair->pSubPartList;
    if (pSubPart)
    {
        if (pSubPart->isAttached)
        {
            __atomic_add_fetch(&pSubPart->refCount, 1, __ATOMIC_SEQ_CST);
        }
        if (((appInputSwitchGetBit((appInputSwitch *)pSubPart, 0) & 1) == 0) != (bEnable & 1))
        {
            fldInputHandleSetEnable((fldInputHandle *)pSubPart, bEnable & 1);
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
#ifdef NON_MATCHING
// 2/20 words differ
s32 fldScrPasscodeGetResult(void)
{
    gfdTask *pTask = gfdTaskFindByName("field script passcode");

    if (pTask == NULL)
    {
        return 1;
    }
    void *pWork = pTask->workData;
    if (reinterpret_cast<u8 *>(pWork)[4] & 2)
    {
        return reinterpret_cast<s32 *>(pWork)[329];
    }
    return 0;
}

#else
INCLUDE_ASM(fldScrPasscodeGetResult);
#endif

#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *fldScrPasscodeSetDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("field script passcode");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u32 *pFlags = reinterpret_cast<u32 *>(pWork);
        pFlags[1] |= 0x80000;
    }
    return pTask;
}

#else
INCLUDE_ASM(fldScrPasscodeSetDone);
#endif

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
