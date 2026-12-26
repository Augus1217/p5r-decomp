#include "include_asm.h"
#include "app/battle/result/btlResultExt_2.h"
#include "app/battle/btlAction_types.h"

bool btlResultIsState5(btlResultContext *pContext)
{
    return pContext->pData->state == 5;
}

void btlResultSetState3(btlResultContext *pContext)
{
    pContext->pData->state = 3;
}

INCLUDE_ASM(btlResultSetState6);
bool btlResultIsNotState6(btlResultContext *pContext)
{
    return pContext->pData->state != 6;
}

INCLUDE_ASM(btlResultGetSeq);
#ifdef NON_MATCHING
// 9/11 words differ
btlCutsceneGroup::btlCutsceneGroup()
    : m_pVtbl((s64)(btlCutsceneListVtbl + 16))
    , m_pHead(nullptr)
    , m_pTail(0)
    , m_Num(0)
{
}

#else
#ifdef NON_MATCHING
// 8/69 words differ
btlCutsceneGroup::btlCutsceneGroup()
{
    m_Num = 0;
    m_pHead = nullptr;
    m_pTail = 0;
    m_pVtbl = (s64)(btlCutsceneListVtbl + 16);
}

#else
INCLUDE_ASM(_ZN16btlCutsceneGroupC1Ev);
#endif

#endif

INCLUDE_ASM(_ZN16btlCutsceneGroupD1Ev);
INCLUDE_ASM(_ZN15btlCutsceneListD1Ev);
INCLUDE_ASM(_ZN16btlCutsceneGroupD0Ev);
