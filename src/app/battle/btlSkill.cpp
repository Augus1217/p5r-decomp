#include "include_asm.h"
#include "app/battle/btlSkill.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/kernel/gfdThread.h"

INCLUDE_ASM(btlSkillCreate);
void btlSkillFileLoadJob(gfdJobWork *pWork)
{
    btl::Skill *pSkill = reinterpret_cast<btl::Skill **>(pWork->userData)[0];
    void *pFile = reinterpret_cast<void **>(pWork->userData)[1];
    s32 size;
    u32 params[4];
    while ((gfdDevFileCheckEnd(pFile) & 1) == 0) {
        gfdSleep(2000);
    }
    *reinterpret_cast<void **>(&params[2]) = gfdDevFileGetData(pFile, &size);
    params[0] = 0;
    params[1] = size;
    gfdStream *pStream = gfdStreamOpen(3, 1, reinterpret_cast<u64 *>(params));
    pSkill->StreamRead(pStream);
    gfdStreamClose(pStream);
    gfdDevFileRelease(pFile);
}

INCLUDE_ASM(_ZN3btl5Skill10StreamReadEP13gfdStream_tag);
INCLUDE_ASM(btlSkillCreateFromStream);
void _SkillDataLoadJob(gfdJobWork *pWork)
{
    btl::Skill *pSkill = reinterpret_cast<btl::Skill **>(pWork->userData)[0];
    s64 path = pWork->userData[1];
    s64 size = pWork->userData[2];
    u32 params[4];
    *reinterpret_cast<s64 *>(&params[2]) = path;
    params[0] = 0;
    params[1] = (u32)size;
    gfdStream *pStream = gfdStreamOpen(3, 1, reinterpret_cast<u64 *>(params));
    pSkill->StreamRead(pStream);
    gfdStreamClose(pStream);
}

bool btl::Skill::IsReady() const
{
    return m_bReady;
}

INCLUDE_ASM(_ZN3btl5Skill3Cut5CloneEcc);
INCLUDE_ASM(_ZNK3btl5Skill3Cut7IsReadyEv);
INCLUDE_ASM(_ZN3btl5Skill3Cut9AlignmentEPNS_7PackageEN3gfw12SmartPointerINS_4UnitEEES7_);
INCLUDE_ASM(_ZN3btl5Skill8TimelineC1EN3gfw12SmartPointerINS0_3CutEEENS3_INS_6ActionEEES7_PK20datSkillEfficacy_tagfj);
#ifdef NON_MATCHING
// 43/71 words differ
gfw::SmartPointer<> *btlSkillResetActionPointer(gfw::SmartPointer<> *pThis, const gfw::SmartPointer<> *pOther)
{
    if (pOther == pThis)
    {
        return pThis;
    }
    if (pOther->m_p == pThis->m_p)
    {
        pThis->Remove();
    }
    else if (!pThis->Remove() && pThis->m_p != nullptr)
    {
        delete (btl::Skill *)pThis->m_p;
        pThis->m_p = nullptr;
        pThis->Remove();
    }
    gfw::SmartPointerBase *head = const_cast<gfw::SmartPointer<> *>(pOther);
    if (head->m_pNext != nullptr)
    {
        pThis->m_pPrev = head;
        pThis->m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = pThis;
        head->m_pNext = pThis;
    }
    else
    {
        head->m_pNext = pThis;
        pThis->m_pPrev = head;
    }
    pThis->m_p = pOther->m_p;
    return pThis;
}

#else
#ifdef NON_MATCHING
// 51/71 words differ
gfw::SmartPointer<> *btlSkillResetActionPointer(gfw::SmartPointer<> *pThis, const gfw::SmartPointer<> *pOther)
{
    if (pOther == pThis)
    {
        return pThis;
    }
    if (pOther->m_p == pThis->m_p)
    {
        pThis->Remove();
    }
    else
    {
        if (!pThis->Remove() && pThis->m_p != nullptr)
        {
            delete static_cast<btl::Skill *>(pThis->m_p);
            pThis->m_p = nullptr;
        }
        pThis->Remove();
    }
    gfw::SmartPointerBase *head = const_cast<gfw::SmartPointer<> *>(pOther);
    if (head->m_pNext != nullptr)
    {
        pThis->m_pPrev = head;
        pThis->m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = pThis;
        head->m_pNext = pThis;
    }
    else
    {
        head->m_pNext = pThis;
        pThis->m_pPrev = head;
    }
    pThis->m_p = pOther->m_p;
    return pThis;
}

#else
#ifdef NON_MATCHING
// 51/71 words differ
gfw::SmartPointer<> *btlSkillResetActionPointer(gfw::SmartPointer<> *pThis, const gfw::SmartPointer<> *pOther)
{
    if (pOther != pThis)
    {
        if (pOther->m_p != pThis->m_p)
        {
            if (!pThis->Remove() && pThis->m_p != nullptr)
            {
                delete static_cast<btl::Skill *>(pThis->m_p);
                pThis->m_p = nullptr;
            }
            pThis->Remove();
        }
        else
        {
            pThis->Remove();
        }
        gfw::SmartPointerBase *head = const_cast<gfw::SmartPointer<> *>(pOther);
        if (head->m_pNext != nullptr)
        {
            pThis->m_pPrev = head;
            pThis->m_pNext = head->m_pNext;
            head->m_pNext->m_pPrev = pThis;
            head->m_pNext = pThis;
        }
        else
        {
            head->m_pNext = pThis;
            pThis->m_pPrev = head;
        }
        pThis->m_p = pOther->m_p;
    }
    return pThis;
}
#else
INCLUDE_ASM(btlSkillResetActionPointer);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5Skill8TimelineD1Ev);
INCLUDE_ASM(_ZN3btl5Skill8TimelineD0Ev);
INCLUDE_ASM(_ZN3btl5Skill8Timeline7CleanupEPNS_7PackageE);
char btl::Skill::Timeline::IsReady() const
{
    return reinterpret_cast<btl::Skill::Cut *>(m_pCut)->IsReady();
}

INCLUDE_ASM(_ZN3btl5Skill8Timeline8SetAlphaEf);
INCLUDE_ASM(_ZN3btl5Skill8Timeline6FadeInEf);
INCLUDE_ASM(_ZN3btl5Skill8Timeline7FadeOutEf);
INCLUDE_ASM(_ZNK3btl5Skill8Timeline6IsFadeEv);
INCLUDE_ASM(_ZN3btl5Skill8Timeline9AlignmentEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl5Skill8Timeline6UpdateEPNS_7PackageEf);
