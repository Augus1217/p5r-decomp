#include "include_asm.h"
#include "app/battle/btlActionExt.h"

#ifdef NON_MATCHING
// 51/71 words differ
template <>
gfw::SmartPointer<btl::Animation> &gfw::SmartPointer<btl::Animation>::operator=(const gfw::SmartPointer<btl::Animation> &src)
{
    if (&src == this)
    {
        return *this;
    }
    btl::Animation *pOld = m_p;
    if (src.m_p == pOld)
    {
        Remove();
    }
    else if (!Remove() && pOld != nullptr)
    {
        delete pOld;
        m_p = nullptr;
    }
    Remove();
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Animation> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
#ifdef NON_MATCHING
// 51/71 words differ
template <>
gfw::SmartPointer<btl::Animation> &gfw::SmartPointer<btl::Animation>::operator=(const gfw::SmartPointer<btl::Animation> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p != m_p)
    {
        if (!Remove() && m_p != nullptr)
        {
            delete m_p;
            m_p = nullptr;
        }
    }
    else
    {
        Remove();
    }
    Remove();
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Animation> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
#ifdef NON_MATCHING
// 54/71 words differ
template <>
gfw::SmartPointer<btl::Animation> &gfw::SmartPointer<btl::Animation>::operator=(const gfw::SmartPointer<btl::Animation> &src)
{
    if (&src != this)
    {
        if (src.m_p == m_p)
        {
            Remove();
        }
        else if (!Remove() && m_p != nullptr)
        {
            delete m_p;
            m_p = nullptr;
        }
        Remove();
        SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Animation> *>(&src);
        if (head->m_pNext != nullptr)
        {
            m_pPrev = head;
            m_pNext = head->m_pNext;
            head->m_pNext->m_pPrev = this;
            head->m_pNext = this;
        }
        else
        {
            head->m_pNext = this;
            m_pPrev = head;
        }
        m_p = src.m_p;
    }
    return *this;
}
#else
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl9AnimationEEaSERKS3_);
#endif

#endif

#endif
