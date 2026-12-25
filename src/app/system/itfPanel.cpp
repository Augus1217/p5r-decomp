#include "include_asm.h"
#include "app/system/itfPanel.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlTableInfo.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(itfPanelMapItemPose);
INCLUDE_ASM(itfSelectParticleTaskStart);
INCLUDE_ASM(itfSelectParticleTaskUpdate);
INCLUDE_ASM(itfTaskFinish);
s32 itfPanelMapGetEnabled()
{
    return 1;
}

void itfPanelMapRequestOpen(itfPanelMapRef *a0)
{
    *(u16 *)a0->pRefData->unk0 |= 2;
}

bool itfPanelMapRefCheckOverflow(itfPanelMapRef *a0)
{
    return a0->pRefData->state > 4;
}

#ifdef NON_MATCHING
// 11/29 words differ
void itfPanelMapSetSelectIndex(itfPanelMapRef *a0, s32 a1, s32 a2)
{
    itfPanelMapWork *pWork = (itfPanelMapWork *)a0->pRefData;
    pWork->unk14 = a1;
    s32 oldIndex = pWork->poseRow;
    if (oldIndex != a2)
    {
        s32 last = pWork->cursorIndex - 1;
        s32 diff = a2 - oldIndex;
        s32 dir;
        if (diff == last)
        {
            dir = 3;
        }
        else if (diff + last == 0)
        {
            dir = 4;
        }
        else if (diff > 0)
        {
            dir = 1;
        }
        else if (diff < 0)
        {
            dir = 2;
        }
        else
        {
            goto skip;
        }
        pWork->moveStep = dir;
skip:
        pWork->animTarget = 3.0f;
        pWork->animValue = 0.0f;
        pWork->poseRow = a2;
    }
}

#else
#ifdef NON_MATCHING
// 10/29 words differ
void itfPanelMapSetSelectIndex(itfPanelMapRef *a0, s32 a1, s32 a2)
{
    itfPanelMapWork *pWork = (itfPanelMapWork *)a0->pRefData;

    pWork->unk14 = a1;
    s32 oldIndex = pWork->poseRow;
    if (oldIndex != a2) {
        s32 last = pWork->cursorIndex - 1;
        s32 diff = a2 - oldIndex;
        s32 dir;

        if (diff == last) {
            dir = 3;
        } else if (diff + last == 0) {
            dir = 4;
        } else if (diff > 0) {
            dir = 1;
        } else if (diff < 0) {
            dir = 2;
        } else {
            goto skip;
        }
        pWork->moveStep = dir;
skip:
        pWork->poseRow = a2;
        pWork->animValue = 0.0f;
        pWork->animTarget = 3.0f;
    }
}

#else
void itfPanelMapSetSelectIndex(itfPanelMapRef *a0, s32 a1, s32 a2)
{
    itfPanelMapWork *pWork = (itfPanelMapWork *)a0->pRefData;

    pWork->unk14 = a1;
    if (pWork->poseRow != a2) {
        s32 last = pWork->cursorIndex - 1;
        s32 diff = a2 - pWork->poseRow;

        if (diff == last) {
            pWork->moveStep = 3;
        } else if (diff + last == 0) {
            pWork->moveStep = 4;
        } else if (diff > 0) {
            pWork->moveStep = 1;
        } else if (diff < 0) {
            pWork->moveStep = 2;
        }
        *(u64 *)&pWork->animValue = 0x4040000000000000ULL;
        pWork->poseRow = a2;
    }
}

#endif

#endif

INCLUDE_ASM(itfPanelMapRefSetFrame);
INCLUDE_ASM(itfPanelMapRefSetSelect);
void itfPanelMapRequestClose(itfPanelMapRef *a0)
{
    *(u16 *)a0->pRefData->unk0 |= 4;
}

#ifdef NON_MATCHING
// 2/9 words differ
s32 itfPanelMapSelectTaskAbsent()
{
    return gfdTaskFindByName("ITF_MPW_SELECT_SIMPLE") == NULL;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 itfPanelMapSelectTaskAbsent()
{
    return gfdTaskFindByName("ITF_MPW_SELECT_SIMPLE") == NULL;
}
#else
INCLUDE_ASM(itfPanelMapSelectTaskAbsent);
#endif

#endif

INCLUDE_ASM(itfPanelMapSetSelectNo);
INCLUDE_ASM(itfMsgProgWindowCreate);
void *itfPanelMapGetPersonaStatusSlot(void *a1)
{
    return (u8 *)a1 + 88;
}

INCLUDE_ASM(itfPanelMapGetTaskContextSlot);
INCLUDE_ASM(itfPanelMapObjectSetupInput);
INCLUDE_ASM(itfPanelMapViewUpdateButtons);
itfItemSelect::~itfItemSelect()
{
    s64 count = m_pHandle;

    if (count != 0) {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pRefOwner - 1;

        do {
            utlRefCounted2 *pRef = pRefs[count--];

            if (pRef != nullptr) {
                utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    m_pHandle = 0;
    if (m_Focus >= 0) {
        if (m_pOwner != nullptr && m_pRefOwner != nullptr) {
            ((void (*)(itfItemSelectOwner *, void **))m_pOwner->pEntry->pFunc)(m_pOwner, m_pRefOwner);
        }
        m_pRefOwner = nullptr;
        *(s64 *)&m_Focus = 0x80000000LL;
    }
    if (m_pRefCounted != 0) {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefCounted);
    }
    if (m_pEntry != 0) {
        utlRefCountedRelease((utlRefCounted2 *)m_pEntry);
    }
    count = m_pTask;
    if (count != 0) {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pRefHolder - 1;

        do {
            utlRefCounted2 *pRef = pRefs[count--];

            if (pRef != nullptr) {
                utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    m_pTask = 0;
    if (m_Cursor >= 0) {
        if (m_pSlot != nullptr && m_pRefHolder != 0) {
            ((void (*)(itfItemSelectSlot *, s64))m_pSlot->unk0->unk18)(m_pSlot, m_pRefHolder);
        }
        m_pRefHolder = 0;
        *(s64 *)&m_Cursor = 0x80000000LL;
    }
}

#ifdef NON_MATCHING
// 3/17 words differ
u32 *itfItemSelect::Delete()
{
    this->itfItemSelect::~itfItemSelect();
    if (this != nullptr) {
        return ((u32 *(*)(itfItemSelectParent *, itfItemSelect *))m_pParent->pEntry->pFunc)(m_pParent, this);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 4/19 words differ
u32 *itfItemSelect::Delete()
{
    this->~itfItemSelect();
    if (this != nullptr) {
        return ((u32 *(*)(itfItemSelectParent *, itfItemSelect *))m_pParent->pEntry->pFunc)(m_pParent, this);
    }
    return nullptr;
}
#else
INCLUDE_ASM(_ZN13itfItemSelect6DeleteEv);
#endif

#endif

INCLUDE_ASM(_ZN13itfItemSelect11GetTypeInfoEv);
