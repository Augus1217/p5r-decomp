#include "include_asm.h"
#include "lib/needle/needle/RsdxResourceGarbageList.h"

#ifdef NON_MATCHING
// 9/47 words differ
s32 hh::needle::FrameQueuePush(needleFrameQueueHandle *pHandle)
{
    RsdxResourceGarbageList *pList = reinterpret_cast<RsdxResourceGarbageList *>(pHandle->pQueue);
    if (pList->m_Count <= 2)
    {
        nn::os::MutexType *pMutex = reinterpret_cast<nn::os::MutexType *>(&pList->unk58[8]);
        LockMutex(pMutex);
        pList->m_Frames[pList->m_Index].pList = reinterpret_cast<void *>(AtomicExchange64(&pList->m_Pending, 0));
        void *pWait = reinterpret_cast<void *>(AtomicExchange64(&pList->m_PendingWait, 0));
        needleGarbageFrame *pFrame = &pList->m_Frames[pList->m_Index];
        u32 next = pList->m_Index + 1;
        pFrame->pWaitList = pWait;
        pList->m_Index = next % 3;
        pList->m_Count++;
        UnlockMutex(pMutex);
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 13/47 words differ
s32 hh::needle::FrameQueuePush(needleFrameQueueHandle *pHandle)
{
    RsdxResourceGarbageList *pList = reinterpret_cast<RsdxResourceGarbageList *>(pHandle->pQueue);
    if (pList->m_Count <= 2)
    {
        nn::os::MutexType *pMutex = reinterpret_cast<nn::os::MutexType *>(&pList->unk58[8]);
        LockMutex(pMutex);
        pList->m_Frames[pList->m_Index].pList = reinterpret_cast<void *>(AtomicExchange64(&pList->m_Pending, 0));
        void *pWait = reinterpret_cast<void *>(AtomicExchange64(&pList->m_PendingWait, 0));
        needleGarbageFrame *pFrame = &pList->m_Frames[pList->m_Index];
        u32 next = pList->m_Index + 1;
        pFrame->pWaitList = pWait;
        pList->m_Index = next % 3;
        pList->m_Count++;
        UnlockMutex(pMutex);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(_ZN2hh6needle14FrameQueuePushEP26needleFrameQueueHandle_tag);
#endif

#endif

INCLUDE_ASM(_ZN2hh6needle13FrameQueuePopEP29needleFrameQueuePopHandle_tagc);
inline void hh::needle::RsdxObject::operator delete(void *p)
{
    HeapFreeDefault(p);
}

hh::needle::RsdxResourceGarbageList::~RsdxResourceGarbageList()
{
    nn::os::MutexType *pMutex = reinterpret_cast<nn::os::MutexType *>(&unk58[8]);
    LockMutex(pMutex);
    ResourceGarbageDeleteList((s64)this, reinterpret_cast<void *>(AtomicExchange64(&m_Pending, 0)), 0);
    ResourceGarbageDeleteList((s64)this, reinterpret_cast<void *>(AtomicExchange64(&m_PendingWait, 0)), 1);
    for (u32 i = 0; i < 3; i++)
    {
        ResourceGarbageDeleteList((s64)this, m_Frames[i].pList, 0);
        ResourceGarbageDeleteList((s64)this, m_Frames[i].pWaitList, 1);
    }
    UnlockMutex(pMutex);
    j__ZN2nn2os5MutexD2Ev_0_4(reinterpret_cast<nn::os::Mutex *>(pMutex));
}

// D0 is emitted with the D1 definition above
INCLUDE_ASM(_ZN2hh6needle25ResourceGarbageDeleteListElPvi);
