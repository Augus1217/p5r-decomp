#include "include_asm.h"
#include "app/battle/btlCurve.h"
#include "app/field/fldCurve.h"

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl8btlCurveEED1Ev);
INCLUDE_ASM(_ZN3btl8btlCurve28CreateFromMaxSplineFileAsyncEPKc);
INCLUDE_ASM(_ZNK3btl8btlCurve4SyncEv);
INCLUDE_ASM(_ZNK3btl8btlCurve12FindPositionEfPN3gfw6Point3EPNS1_4Vec3E);
INCLUDE_ASM(_ZNK3btl8btlCurve15FindPositionRevEfPN3gfw6Point3EPNS1_4Vec3E);
#ifdef NON_MATCHING
// 21/22 words differ
void btl::btlCurve::SetLoop(char a_bEnable)
{
    m_bLoop = a_bEnable & 1;
    if (!m_pCurve) {
        return;
    }
    if (a_bEnable & 1) {
        m_pCurve->m_Flags &= 0x7FFFFFFE;
        if (m_pCurve && !(m_pCurve->m_Flags & 2)) {
            m_pCurve->m_Flags &= 0xBFFFFFFF;
            if (m_pCurve) {
                m_pCurve->m_Flags = (m_pCurve->m_Flags & 0x7FFFFFFF) | 2;
            }
        }
    } else {
        m_pCurve->m_Flags &= 0x7FFFFFFD;
        if (m_pCurve && !(m_pCurve->m_Flags & 1)) {
            m_pCurve->m_Flags &= 0xBFFFFFFF;
        }
    }
}

#else
#ifdef NON_MATCHING
// 21/22 words differ
void btl::btlCurve::SetLoop(char a_bEnable)
{
    m_bLoop = a_bEnable & 1;
    if (!m_pCurve)
    {
        return;
    }
    if (a_bEnable & 1)
    {
        m_pCurve->m_Flags = m_pCurve->m_Flags & 0x7FFFFFFE;
        btlCurve_8_t *pCurve = m_pCurve;
        if (pCurve && !(pCurve->m_Flags & 2))
        {
            pCurve->m_Flags = pCurve->m_Flags & 0xBFFFFFFF;
            pCurve = m_pCurve;
            if (pCurve)
            {
                u32 flags = pCurve->m_Flags;
                pCurve->m_Flags = (flags & 0x7FFFFFFF) | 2;
            }
        }
    }
    else
    {
        m_pCurve->m_Flags = m_pCurve->m_Flags & 0x7FFFFFFD;
        btlCurve_8_t *pCurve = m_pCurve;
        if (pCurve && !(pCurve->m_Flags & 1))
        {
            pCurve->m_Flags = pCurve->m_Flags & 0xBFFFFFFF;
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl8btlCurve7SetLoopEc);
#endif

#endif

btl::btlCurve::~btlCurve()
{
    if (m_pCurve) {
        fldCurveFree(reinterpret_cast<fldCurve_t *>(m_pCurve));
    }
    m_pCurve = nullptr;
}


INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl8btlCurveEED0Ev);
