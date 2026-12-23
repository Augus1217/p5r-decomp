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
void btlEventScriptLoad(btlEventScript *a0)
{
    u32 size;
    cnvPostoPtrPakFile_ret_t *pData = cnvPostoPtrPakFile(reinterpret_cast<soundRoyalCardPakFile *>(a0->pPakFile), 0, reinterpret_cast<s64>(&size));
    gfdMemAllocCore_ret_t *pCopy = gfdMemAllocCore(size);
    a0->pScriptData = reinterpret_cast<s64>(pCopy);
    gfdDevMemCopy(reinterpret_cast<s64>(pCopy), reinterpret_cast<s64>(pData), size);
    freePakFile(reinterpret_cast<PAK_FILE *>(a0->pPakFile));
    a0->pPakFile = 0;
}
#else
INCLUDE_ASM(btlEventScriptLoad);
#endif

INCLUDE_ASM(btlEventScriptStartProc);
INCLUDE_ASM(_ZN17btlResourceLoader10IsFinishedEv);
#ifdef NON_MATCHING
// 12/15 words differ
s32 btlEventScriptIsProcFinished(btlEventScriptProc *a0, u32 a1)
{
    btlEventScriptState *pState = reinterpret_cast<btlEventScriptState *>(a0);
    if ((s32)a1 < 0)
    {
        if (pState->taskStates[pState->state] == 3)
        {
            return 1;
        }
    }
    else if (pState->taskStates[a1] == 3)
    {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(btlEventScriptIsProcFinished);
#endif

s32 btlEventScriptHasProc(btlEventScriptProc *a0, u32 a1)
{
    if ((s32)a1 < 0)
    {
        if (a0->entries[a0->index])
        {
            return 1;
        }
    }
    else if (a0->entries[a1])
    {
        return 1;
    }
    return 0;
}

INCLUDE_ASM(_ZN17btlResourceLoader10IsPakReadyEv);
INCLUDE_ASM(_ZN17btlResourceLoader6UpdateEv);
INCLUDE_ASM(_ZN3btl5event6Script11ExecuteProcEj);
INCLUDE_ASM(_ZN17btlResourceLoader5OnEndEv);
