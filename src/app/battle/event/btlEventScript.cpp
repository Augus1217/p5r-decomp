#include "include_asm.h"
#include "app/battle/event/btlEventScript.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/battle/btlAction.h"
#include "app/battle/ai/btlAIScriptTable.h"
#include "app/data/datGlobal.h"
#include "lib/nn/gfx/detail.h"
#include "app/script/scrScriptProcess.h"
#include "target/core/src/kernel/gfdTask.h"

#ifdef NON_MATCHING
// 58/73 words differ
btlEventScript *btlEventScriptCreate(s32 scriptId, s64 pAction)
{
    btlEventScript *pScript = static_cast<btlEventScript *>(gfw::MemObject::operator new(sizeof(btlEventScript)));
    pScript->pVtbl = reinterpret_cast<s64>(btlResourceLoaderVtbl + 16);
    pScript->pListHead = 0;
    pScript->action = reinterpret_cast<s64>(btlSmartPointerActionVtbl + 16);
    pScript->pOwner = 0;
    pScript->pSubScript = 0;
    pScript->pLabel = 0;
    pScript->pFree = 0;
    pScript->pChild = 0;
    pScript->pParent = 0;
    pScript->index = -1;
    pScript->pNode = 0;
    pScript->pTask = 0;
    pScript->pFirst = 0;
    pScript->pLast = 0;
    pScript->pStack = 0;
    pScript->pCurrent = 0;
    pScript->pPending = 0;
    pScript->pWait = 0;
    pScript->pCallback = 0;
    pScript->pUser = 0;
    pScript->pPakFile = 0;
    pScript->pScriptData = 0;
    char path[256];
    if (datGetFlag(0x3000011C))
    {
        __builtin_strcpy(path, "battle/event/script/challenge_btl.bf");
    }
    else
    {
        u32 offset = scriptId - 839;
        if (offset <= 11 && ((0xD5Fu >> offset) & 1))
        {
            scriptId = btlEventScriptIdTable[offset];
        }
        j_sprintf_got(path, "battle/event/script/%04X.bf", scriptId);
    }
    pScript->pPakFile = reinterpret_cast<s64>(readReqPakFile(path, 0));
    gfw::SmartPointer<btl::Action> *pDst = reinterpret_cast<gfw::SmartPointer<btl::Action> *>(&pScript->action);
    *pDst = *reinterpret_cast<gfw::SmartPointer<btl::Action> *>(pAction);
    return pScript;
}
#else
INCLUDE_ASM(btlEventScriptCreate);
#endif

btlResourceLoader::~btlResourceLoader()
{
    btlEventScript *pScript = reinterpret_cast<btlEventScript *>(this);
    if (pScript->pPakFile)
    {
        freePakFile(reinterpret_cast<PAK_FILE *>(pScript->pPakFile));
    }
    if (pScript->pScriptData)
    {
        gfdMemFree(reinterpret_cast<void *>(pScript->pScriptData));
    }
    gfw::SmartPointer<btl::Action> *pAction = reinterpret_cast<gfw::SmartPointer<btl::Action> *>(&pScript->action);
    pAction->gfw::SmartPointer<btl::Action>::~SmartPointer();
}

// emitted with the D1 definition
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

bool btlResourceLoader::IsPakReady()
{
    btlEventScript *pScript = reinterpret_cast<btlEventScript *>(this);
    return readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(pScript->pPakFile)) != 0;
}

INCLUDE_ASM(_ZN17btlResourceLoader6UpdateEv);
INCLUDE_ASM(_ZN3btl5event6Script11ExecuteProcEj);
INCLUDE_ASM(_ZN17btlResourceLoader5OnEndEv);
