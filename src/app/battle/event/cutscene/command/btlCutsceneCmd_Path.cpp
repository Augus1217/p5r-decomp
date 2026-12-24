#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Path.h"
#include "app/battle/btlCurve.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 6/19 words differ
btl::event::CutsceneCmd_Path::CutsceneCmd_Path()
{
    m_sFileName = nullptr;
    m_typeCurve = 0;
}

#else
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_PathC2Ev);
#endif

#ifdef NON_MATCHING
// 55/56 words differ
btl::event::CutsceneCmd_Path::~CutsceneCmd_Path()
{
    if (m_sFileName != nullptr)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
}

#else
#ifdef NON_MATCHING
// 70/93 words differ
btl::event::CutsceneCmd_Path::~CutsceneCmd_Path()
{
    if (m_sFileName != nullptr)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
}

#else
btl::event::CutsceneCmd_Path::~CutsceneCmd_Path()
{
    if (m_sFileName != nullptr)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
}

// D0 is emitted with the D1 definition
#endif

#endif


#ifdef NON_MATCHING
// 51/89 words differ
void btl::event::CutsceneCmd_Path::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 length;
    char *pName;
    char *pFull;
    s32 nameLen;
    u32 nameSize;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &length, 1, 1);
    if (length < 1)
    {
        return;
    }
    pName = reinterpret_cast<char *>(gfdMemAllocCore(static_cast<u8>(length) + 1));
    btl::event::CutsceneDataReader::Read8BitData(a_pData, pName, length, 1);
    pName[length] = 0;
    if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
    {
        s64 size = static_cast<s32>(j_strlen_got(m_sFilePath != nullptr ? m_sFilePath : "")) + length + 1;
        pFull = reinterpret_cast<char *>(gfdMemAllocCore(size));
        gfdDevMemSetZero(pFull, size);
        j_strcat_got(j_strcpy_got(pFull, m_sFilePath != nullptr ? m_sFilePath : ""), pName);
        btlEventStringStripTimestamp(&pFull);
        gfdMemFree(pName);
        pName = pFull;
    }
    if (m_sFileName != nullptr)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
    if (pName != nullptr && (nameLen = static_cast<s32>(j_strlen_got(pName))) >= 1)
    {
        nameSize = nameLen;
        m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(nameLen + 1));
        j_strcpy_got(m_sFileName, pName);
        m_sFileName[nameSize] = 0;
    }
    else
    {
        m_sFileName = nullptr;
    }
    gfdMemFree(pName);
}

#else
#ifdef NON_MATCHING
// 51/89 words differ
void btl::event::CutsceneCmd_Path::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 length;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &length, 1, 1);
    if (length < 1)
    {
        return;
    }
    char *pName = reinterpret_cast<char *>(gfdMemAllocCore(static_cast<u8>(length) + 1));
    btl::event::CutsceneDataReader::Read8BitData(a_pData, pName, length, 1);
    pName[length] = 0;
    if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
    {
        s32 total = static_cast<s32>(j_strlen_got(m_sFilePath != nullptr ? m_sFilePath : "")) + length + 1;
        s64 size = total;
        char *pFull = reinterpret_cast<char *>(gfdMemAllocCore(size));
        gfdDevMemSetZero(pFull, size);
        j_strcat_got(j_strcpy_got(pFull, m_sFilePath != nullptr ? m_sFilePath : ""), pName);
        btlEventStringStripTimestamp(&pFull);
        gfdMemFree(pName);
        pName = pFull;
    }
    if (m_sFileName != nullptr)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
    if (pName != nullptr)
    {
        s32 nameLen = static_cast<s32>(j_strlen_got(pName));
        if (nameLen >= 1)
        {
            m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(nameLen + 1));
            j_strcpy_got(m_sFileName, pName);
            m_sFileName[static_cast<u32>(nameLen)] = 0;
            gfdMemFree(pName);
            return;
        }
    }
    m_sFileName = nullptr;
    gfdMemFree(pName);
}

#else
#ifdef NON_MATCHING
// 51/89 words differ
void btl::event::CutsceneCmd_Path::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    s8 length;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &length, 1, 1);
    if (length >= 1)
    {
        char *pName = reinterpret_cast<char *>(gfdMemAllocCore(static_cast<u8>(length) + 1));
        btl::event::CutsceneDataReader::Read8BitData(a_pData, pName, length, 1);
        pName[length] = 0;
        if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
        {
            const char *pPrefix = m_sFilePath != nullptr ? m_sFilePath : "";
            s32 total = static_cast<s32>(j_strlen_got(pPrefix)) + length + 1;
            s64 size = total;
            char *pFull = reinterpret_cast<char *>(gfdMemAllocCore(size));
            gfdDevMemSetZero(pFull, size);
            pPrefix = m_sFilePath != nullptr ? m_sFilePath : "";
            j_strcat_got(j_strcpy_got(pFull, pPrefix), pName);
            btlEventStringStripTimestamp(&pFull);
            gfdMemFree(pName);
            pName = pFull;
        }
        if (m_sFileName != nullptr)
        {
            gfdMemFree(m_sFileName);
            m_sFileName = nullptr;
        }
        if (pName != nullptr)
        {
            s32 nameLen = static_cast<s32>(j_strlen_got(pName));
            if (nameLen >= 1)
            {
                m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(nameLen + 1));
                j_strcpy_got(m_sFileName, pName);
                m_sFileName[static_cast<u32>(nameLen)] = 0;
                gfdMemFree(pName);
                return;
            }
        }
        m_sFileName = nullptr;
        gfdMemFree(pName);
    }
}

#else
#ifdef NON_MATCHING
// 2/90 words differ
void btl::event::CutsceneCmd_Path::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 length;
    char *pName;
    char *pFull;
    s32 nameLen;
    u32 nameSize;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &length, 1, 1);
    if (length < 1)
    {
        return;
    }
    pName = reinterpret_cast<char *>(gfdMemAllocCore(static_cast<u8>(length) + 1));
    btl::event::CutsceneDataReader::Read8BitData(a_pData, pName, length, 1);
    pName[length] = 0;
    if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
    {
        s64 size = static_cast<s32>(j_strlen_got(m_sFilePath != nullptr ? m_sFilePath : "")) + length + 1;
        pFull = reinterpret_cast<char *>(gfdMemAllocCore(size));
        gfdDevMemSetZero(pFull, size);
        j_strcat_got(j_strcpy_got(pFull, m_sFilePath != nullptr ? m_sFilePath : ""), pName);
        btlEventStringStripTimestamp(&pFull);
        gfdMemFree(pName);
        pName = pFull;
    }
    if (m_sFileName != nullptr)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
    if (pName != nullptr && (nameLen = static_cast<s32>(j_strlen_got(pName))) >= 1)
    {
        nameSize = nameLen;
        m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(nameLen + 1));
        j_strcpy_got(m_sFileName, pName);
        m_sFileName[nameSize] = 0;
    }
    else
    {
        m_sFileName = nullptr;
    }
    gfdMemFree(pName);
}
#else
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Path4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Path4LoadEv);
#ifdef NON_MATCHING
// 19/28 words differ
bool btl::event::CutsceneCmd_Path::IsReady() const
{
    if (m_spCurve.m_p == nullptr)
    {
        return false;
    }
    if ((m_spCurve.m_p->Sync() & 1) != 0)
    {
        if (m_typeCurve != 0)
        {
            fldCurve_t *pCurve = (fldCurve_t *)m_spCurve.m_p->m_pCurve;
            pCurve->type = m_typeCurve;
            pCurve->flags &= 0x7fffffff;
            if ((IsSplineType(pCurve->type) & 1) != 0)
            {
                pCurve->flags &= 0xbfffffff;
            }
        }
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 19/28 words differ
bool btl::event::CutsceneCmd_Path::IsReady() const
{
    btl::btlCurve *pCurve = m_spCurve.m_p;
    if (pCurve == nullptr)
    {
        return false;
    }
    if ((pCurve->Sync() & 1) == 0)
    {
        return false;
    }
    if (m_typeCurve != 0)
    {
        fldCurve_t *pPath = reinterpret_cast<fldCurve_t *>(m_spCurve.m_p->m_pCurve);
        pPath->type = m_typeCurve;
        pPath->flags &= 0x7FFFFFFF;
        if (IsSplineType(pPath->type) & 1)
        {
            pPath->flags &= ~0x40000000;
        }
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 19/28 words differ
bool btl::event::CutsceneCmd_Path::IsReady() const
{
    btl::btlCurve *pCurve = m_spCurve.m_p;
    if (pCurve != nullptr)
    {
        if ((pCurve->Sync() & 1) != 0)
        {
            if (m_typeCurve != 0)
            {
                fldCurve_t *pData = reinterpret_cast<fldCurve_t *>(m_spCurve.m_p->m_pCurve);
                pData->type = m_typeCurve;
                pData->flags &= 0x7FFFFFFF;
                if ((IsSplineType(pData->type) & 1) != 0)
                {
                    pData->flags &= ~0x40000000;
                }
            }
            return true;
        }
        return false;
    }
    return pCurve != nullptr;
}
#else
INCLUDE_ASM(_ZNK3btl5event16CutsceneCmd_Path7IsReadyEv);
#endif

#endif

#endif

void btl::event::CutsceneCmd_Path::Run(btl::event::CutsceneCmdPackage*, float)
{
}

void btl::event::CutsceneCmd_Path::Reset(btl::event::CutsceneCmdPackage*)
{
}
