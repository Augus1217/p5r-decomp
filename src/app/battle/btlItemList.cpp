#include "include_asm.h"
#include "app/battle/btlItemList.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/btlAction_3.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Cylinder.h"
#include "app/battle/ai/btlAIScriptTable.h"
#include "app/event/evtMath.h"

INCLUDE_ASM(_Z18gfdQuatMakeFromM32P10_VmathQuatPK13_VmathMatrix3);
INCLUDE_ASM(_ZN12btlTaskTableD1Ev);
INCLUDE_ASM(_ZN12btlTaskTableD0Ev);
INCLUDE_ASM(_ZN15btlSkillCutBaseD1Ev);
#ifdef NON_MATCHING
// 55/56 words differ
btlItemList::~btlItemList()
{
    btlListHead *pList = reinterpret_cast<btlListHead *>(this + 1);
    btlItemHead *pNode = static_cast<btlItemHead *>(pList->pNext);
    if (pNode != nullptr)
    {
        btlItemHead_t *pNext = reinterpret_cast<btlItemHead_t *>(reinterpret_cast<btlItemHead_t *>(pNode)->pNext);
        btlItemList::DeleteNode(pNode);
        while (pNext != nullptr)
        {
            btlItemHead_t *pAfter = reinterpret_cast<btlItemHead_t *>(pNext->pNext);
            DeleteNode(reinterpret_cast<btlItemHead *>(pNext));
            pNext = pAfter;
        }
    }
    pList->count = 0;
    pList->pNext = nullptr;
    pList->pHead = 0;
}

#else
INCLUDE_ASM(_ZN11btlItemListD1Ev);
#endif

INCLUDE_ASM(_ZN15btlSkillCutBaseD0Ev);
#ifdef NON_MATCHING
// 44/52 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN11btlItemListD0Ev);
#endif

#ifdef NON_MATCHING
// 11/15 words differ
s64 btlItemList::CreateNode(s64 a0, s64 a3, s64 a4)
{
    btlItemHead_t *pNode = (btlItemHead_t *)gfw::MemObject::operator new(96);
    pNode->pAllocator = 0;
    pNode->pLink = nullptr;
    pNode->pChild = 0;
    pNode->pListVtbl = reinterpret_cast<s64>(btlTypePendingList + 16);
    pNode->pNodeVtbl = reinterpret_cast<s64>(btlEmptyStrRep + 16);
    return reinterpret_cast<s64>(pNode);
}

#else
INCLUDE_ASM(_ZN11btlItemList10CreateNodeElll);
#endif

INCLUDE_ASM(_ZN11btlItemList10DeleteNodeEP11btlItemHead);
INCLUDE_ASM(_ZN14btlPendingListD1Ev);
INCLUDE_ASM(_ZN14btlPendingListD0Ev);
INCLUDE_ASM(btlParticipateSoundPlayerSetup);
INCLUDE_ASM(btlParticipateSoundPlayerRelease);
INCLUDE_ASM(btlResrcSoundPlay);
INCLUDE_ASM(btlParticipateSoundStopIfPlaying);
INCLUDE_ASM(btlParticipateSoundPrepare);
