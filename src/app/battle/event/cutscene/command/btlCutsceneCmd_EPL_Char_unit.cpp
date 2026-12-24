#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Char_unit.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 19/23 words differ
btl::event::CutsceneCmd_EPL_Char_unit::CutsceneCmd_EPL_Char_unit()
{
    m_type = 50;
    m_fScale = 1.0f;
    m_fRange = 0.0f;
    m_fHeight = 0.0f;
    m_bEntryEffect = false;
}

#else
#ifdef NON_MATCHING
// 17/22 words differ
btl::event::CutsceneCmd_EPL_Char_unit::CutsceneCmd_EPL_Char_unit()
{
    m_type = 50;
    m_fScale = 1.0f;
    m_fRange = 0.0f;
    m_fHeight = 0.0f;
    m_fRotDeg = 0.0f;
    m_bEntryEffect = false;
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_EPL_Char_unitC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 37/38 words differ
btl::event::CutsceneCmd_EPL_Char_unit::~CutsceneCmd_EPL_Char_unit()
{
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_EPL_Char_unitD1Ev);
#endif

#ifdef NON_MATCHING
// 11/39 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_EPL_Char_unitD0Ev);
#endif

#ifdef NON_MATCHING
// 46/115 words differ
void btl::event::CutsceneCmd_EPL_Char_unit::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 len;
    u32 unused;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &len, 1, 1);
    if (len >= 1)
    {
        char *pStr = reinterpret_cast<char *>(gfdMemAllocCore(len + 1));
        btl::event::CutsceneDataReader::Read8BitData(a_pData, pStr, len, 1);
        pStr[len] = 0;
        if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
        {
            s32 total = j_strlen_got(m_sFilePath ? m_sFilePath : "") + len + 1;
            char *pJoined = reinterpret_cast<char *>(gfdMemAllocCore(total));
            gfdDevMemSetZero(pJoined, total);
            j_strcat_got(j_strcpy_got(pJoined, m_sFilePath ? m_sFilePath : ""), pStr);
            btlEventStringStripTimestamp(&pJoined);
            gfdMemFree(pStr);
            pStr = pJoined;
        }
        if (m_sFileName)
        {
            gfdMemFree(m_sFileName);
            m_sFileName = nullptr;
        }
        if (pStr && j_strlen_got(pStr) >= 1)
        {
            s32 n = j_strlen_got(pStr);
            m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(n + 1));
            j_strcpy_got(m_sFileName, pStr);
            m_sFileName[n] = 0;
        }
        else
        {
            m_sFileName = nullptr;
        }
        gfdMemFree(pStr);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRange, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fHeight, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotDeg, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &unused, 4, 1);
}

#else
#ifdef NON_MATCHING
// 82/114 words differ
void btl::event::CutsceneCmd_EPL_Char_unit::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 len;
    u32 unused;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &len, 1, 1);
    if (len >= 1)
    {
        char *pStr = reinterpret_cast<char *>(gfdMemAllocCore(static_cast<u8>(len) + 1));
        btl::event::CutsceneDataReader::Read8BitData(a_pData, pStr, len, 1);
        pStr[len] = 0;
        if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
        {
            s32 total = j_strlen_got(m_sFilePath ? m_sFilePath : "") + len + 1;
            char *pJoined = reinterpret_cast<char *>(gfdMemAllocCore(total));
            gfdDevMemSetZero(pJoined, total);
            j_strcat_got(j_strcpy_got(pJoined, m_sFilePath ? m_sFilePath : ""), pStr);
            btlEventStringStripTimestamp(&pJoined);
            gfdMemFree(pStr);
            pStr = pJoined;
        }
        if (m_sFileName)
        {
            gfdMemFree(m_sFileName);
            m_sFileName = nullptr;
        }
        if (pStr && j_strlen_got(pStr) >= 1)
        {
            u32 n = j_strlen_got(pStr);
            m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(n + 1));
            j_strcpy_got(m_sFileName, pStr);
            m_sFileName[n] = 0;
        }
        else
        {
            m_sFileName = nullptr;
        }
        gfdMemFree(pStr);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRange, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fHeight, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotDeg, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &unused, 4, 1);
}

#else
#ifdef NON_MATCHING
// 6/115 words differ
void btl::event::CutsceneCmd_EPL_Char_unit::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 len;
    char *pJoined;
    u32 unused;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &len, 1, 1);
    if (len >= 1)
    {
        char *pStr = reinterpret_cast<char *>(gfdMemAllocCore(len + 1));
        btl::event::CutsceneDataReader::Read8BitData(a_pData, pStr, len, 1);
        pStr[len] = 0;
        if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
        {
            s32 total = j_strlen_got(m_sFilePath ? m_sFilePath : "") + len + 1;
            pJoined = reinterpret_cast<char *>(gfdMemAllocCore(total));
            gfdDevMemSetZero(pJoined, total);
            j_strcat_got(j_strcpy_got(pJoined, m_sFilePath ? m_sFilePath : ""), pStr);
            btlEventStringStripTimestamp(&pJoined);
            gfdMemFree(pStr);
            pStr = pJoined;
        }
        if (m_sFileName)
        {
            gfdMemFree(m_sFileName);
            m_sFileName = nullptr;
        }
        s32 n;
        if (pStr && (n = j_strlen_got(pStr)) >= 1)
        {
            m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(n + 1));
            j_strcpy_got(m_sFileName, pStr);
            m_sFileName[n] = 0;
        }
        else
        {
            m_sFileName = nullptr;
        }
        gfdMemFree(pStr);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRange, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fHeight, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotDeg, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &unused, 4, 1);
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_EPL_Char_unit4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

#endif

INCLUDE_ASM(_ZNK3btl5event25CutsceneCmd_EPL_Char_unit7IsReadyEv);
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_EPL_Char_unit3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_EPL_Char_unit::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fLife);
    if ((m_flg & 0x1000) == 0 && m_fLife != 0.0f)
    {
        Reset(pPackage);
    }
}

INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_EPL_Char_unit5ResetEPNS0_18CutsceneCmdPackageE);
