#include "include_asm.h"
#include "app/battle/btlCurve.h"
#include "app/field/fldCurve.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl8btlCurveEED1Ev);
gfw::SmartPointer<btl::btlCurve> btl::btlCurve::CreateFromMaxSplineFileAsync(char const *pPath)
{
    btlCurve *pCurve = new btlCurve;
    pCurve->m_pCurve = nullptr;
    pCurve->m_pFile = nullptr;
    pCurve->m_vTranslate.m_Pnt.x = 0.0f;
    pCurve->m_vTranslate.m_Pnt.y = 0.0f;
    pCurve->m_vTranslate.m_Pnt.z = 0.0f;
    pCurve->m_fScale = 1.0f;
    pCurve->m_fRotY = 0.0f;
    pCurve->m_bLoop = 0;
    gfw::SmartPointer<btlCurve> result(pCurve);
    pCurve->m_pFile = readReqPakFile(pPath, 0);
    return result;
}

#ifdef NON_MATCHING
// 21/50 words differ
char btl::btlCurve::Sync() const
{
    btlCurve *pThis = const_cast<btlCurve *>(this);
    if (!pThis->m_pCurve) {
        if (!readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(pThis->m_pFile))) {
            return 0;
        }
        s32 size;
        void *pData = cnvPostoPtrPakFile(reinterpret_cast<soundRoyalCardPakFile *>(pThis->m_pFile), 0, &size);
        fldCurve_t *pSrc = fldCurveAllocateFromMaxSpline(pData);
        if (pThis->m_pCurve) {
            fldCurveFree(reinterpret_cast<fldCurve_t *>(pThis->m_pCurve));
            pThis->m_pCurve = nullptr;
        }
        pThis->m_pCurve = reinterpret_cast<btlCurve_8_t *>(fldCurveClone(pSrc));
        if (pThis->m_pCurve) {
            pThis->m_pCurve->m_Flags &= 0x7FFFFFFE;
        }
        if (pThis->m_bLoop) {
            btlCurve_8_t *pCurve = pThis->m_pCurve;
            if (pCurve) {
                s32 flags = pCurve->m_Flags;
                if (!(flags & 2)) {
                    pCurve->m_Flags = flags & 0xBFFFFFFF;
                    pCurve = pThis->m_pCurve;
                    if (pCurve) {
                        flags = pCurve->m_Flags;
                        pCurve->m_Flags = (flags & 0x7FFFFFFF) | 2;
                    }
                } else {
                    pCurve->m_Flags = (flags & 0x7FFFFFFF) | 2;
                }
            }
        }
        freePakFile(pThis->m_pFile);
        fldCurveFree(pSrc);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 21/50 words differ
char btl::btlCurve::Sync() const
{
    btlCurve *pThis = const_cast<btlCurve *>(this);
    if (!pThis->m_pCurve) {
        if (!readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(pThis->m_pFile))) {
            return 0;
        }
        s32 size;
        void *pData = cnvPostoPtrPakFile(reinterpret_cast<soundRoyalCardPakFile *>(pThis->m_pFile), 0, &size);
        fldCurve_t *pSrc = fldCurveAllocateFromMaxSpline(pData);
        if (pThis->m_pCurve) {
            fldCurveFree(reinterpret_cast<fldCurve_t *>(pThis->m_pCurve));
            pThis->m_pCurve = nullptr;
        }
        pThis->m_pCurve = reinterpret_cast<btlCurve_8_t *>(fldCurveClone(pSrc));
        if (pThis->m_pCurve) {
            pThis->m_pCurve->m_Flags &= 0x7FFFFFFE;
        }
        if (pThis->m_bLoop && pThis->m_pCurve) {
            if (!(pThis->m_pCurve->m_Flags & 2)) {
                pThis->m_pCurve->m_Flags &= 0xBFFFFFFF;
                if (pThis->m_pCurve) {
                    pThis->m_pCurve->m_Flags = (pThis->m_pCurve->m_Flags & 0x7FFFFFFF) | 2;
                }
            } else {
                pThis->m_pCurve->m_Flags = (pThis->m_pCurve->m_Flags & 0x7FFFFFFF) | 2;
            }
        }
        freePakFile(pThis->m_pFile);
        fldCurveFree(pSrc);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 21/50 words differ
char btl::btlCurve::Sync() const
{
    btlCurve *pThis = const_cast<btlCurve *>(this);
    if (pThis->m_pCurve != nullptr)
    {
        return 1;
    }
    if (readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(pThis->m_pFile)) == 0)
    {
        return 0;
    }
    s32 size;
    void *pData = cnvPostoPtrPakFile(reinterpret_cast<soundRoyalCardPakFile *>(pThis->m_pFile), 0, &size);
    fldCurve_t *pSrc = fldCurveAllocateFromMaxSpline(pData);
    if (pThis->m_pCurve != nullptr)
    {
        fldCurveFree(reinterpret_cast<fldCurve_t *>(pThis->m_pCurve));
        pThis->m_pCurve = nullptr;
    }
    pThis->m_pCurve = reinterpret_cast<btlCurve_8_t *>(fldCurveClone(pSrc));
    if (pThis->m_pCurve != nullptr)
    {
        pThis->m_pCurve->m_Flags &= 0x7FFFFFFE;
    }
    if (pThis->m_bLoop != 0 && pThis->m_pCurve != nullptr)
    {
        if ((pThis->m_pCurve->m_Flags & 2) == 0)
        {
            pThis->m_pCurve->m_Flags &= 0xBFFFFFFF;
            if (pThis->m_pCurve == nullptr)
            {
                goto done;
            }
        }
        pThis->m_pCurve->m_Flags = (pThis->m_pCurve->m_Flags & 0x7FFFFFFF) | 2;
    }
done:
    freePakFile(pThis->m_pFile);
    fldCurveFree(pSrc);
    return 1;
}
#else
INCLUDE_ASM(_ZNK3btl8btlCurve4SyncEv);
#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 22/31 words differ
void btl::btlCurve::SetLoop(char bEnable)
{
    m_bLoop = bEnable & 1;
    if (!m_pCurve) {
        return;
    }
    if (bEnable & 1) {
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
INCLUDE_ASM(_ZN3btl8btlCurve7SetLoopEc);
#endif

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
