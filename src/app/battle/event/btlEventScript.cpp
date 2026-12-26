#include "include_asm.h"
#include "app/battle/event/btlEventScript.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(btlEventScriptCreate);
INCLUDE_ASM(_ZN17btlResourceLoaderD1Ev);
INCLUDE_ASM(_ZN17btlResourceLoaderD0Ev);
#ifdef NON_MATCHING
// 1/23 words differ
void btlEventScriptLoad(btlEventScript *pScript)
{
    s32 size;
    void *pData = cnvPostoPtrPakFile(reinterpret_cast<soundRoyalCardPakFile *>(pScript->pPakFile), 0, &size);
    void *pCopy = gfdMemAllocCore(size);
    pScript->pScriptData = reinterpret_cast<s64>(pCopy);
    gfdDevMemCopy(pCopy, pData, size);
    freePakFile(reinterpret_cast<PAK_FILE *>(pScript->pPakFile));
    pScript->pPakFile = 0;
}
#else
INCLUDE_ASM(btlEventScriptLoad);
#endif

INCLUDE_ASM(btlEventScriptStartProc);
INCLUDE_ASM(_ZN17btlResourceLoader10IsFinishedEv);
#ifdef NON_MATCHING
// 12/15 words differ
s32 btlEventScriptIsProcFinished(btlEventScriptProc *pProc, u32 procIndex)
{
    btlEventScriptState *pState = reinterpret_cast<btlEventScriptState *>(pProc);
    if ((s32)procIndex < 0)
    {
        if (pState->taskStates[pState->state] == 3)
        {
            return 1;
        }
    }
    else if (pState->taskStates[procIndex] == 3)
    {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(btlEventScriptIsProcFinished);
#endif

s32 btlEventScriptHasProc(btlEventScriptProc *pProc, u32 procIndex)
{
    if ((s32)procIndex < 0)
    {
        if (pProc->entries[pProc->index])
        {
            return 1;
        }
    }
    else if (pProc->entries[procIndex])
    {
        return 1;
    }
    return 0;
}

INCLUDE_ASM(_ZN17btlResourceLoader10IsPakReadyEv);
INCLUDE_ASM(_ZN17btlResourceLoader6UpdateEv);
INCLUDE_ASM(_ZN3btl5event6Script11ExecuteProcEj);
INCLUDE_ASM(_ZN17btlResourceLoader5OnEndEv);
