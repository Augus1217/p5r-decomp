#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Char_helper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 18/23 words differ
btl::event::CutsceneCmd_EPL_Char_helper::CutsceneCmd_EPL_Char_helper()
{
    m_type = 67;
    m_nHelperID = 0;
    m_fScale = 1.0f;
    m_fRotDeg = 0.0f;
    m_bEntryEffect = false;
}
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helperC1Ev);
#endif

#ifdef NON_MATCHING
// 38/38 words differ
btl::event::CutsceneCmd_EPL_Char_helper::~CutsceneCmd_EPL_Char_helper()
{
}
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helperD1Ev);
#endif

#ifdef NON_MATCHING
// 31/39 words differ
// D0 is emitted with the D1 definition above
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helperD0Ev);
#endif

#ifdef NON_MATCHING
// 98/105 words differ
void btl::event::CutsceneCmd_EPL_Char_helper::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 len;
    s32 n;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &len, 1, 1);
    if (len >= 1)
    {
        char *pStr = reinterpret_cast<char *>(gfdMemAllocCore(len + 1));
        btl::event::CutsceneDataReader::Read8BitData(a_pData, pStr, len, 1);
        pStr[len] = 0;
        if (static_cast<u32>(a_pHeader->version) >> 24 >= 9)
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
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotDeg, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
}
#else
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helper4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

INCLUDE_ASM(_ZNK3btl5event27CutsceneCmd_EPL_Char_helper7IsReadyEv);
INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helper3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_EPL_Char_helper::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fLife);
    if ((m_flg & 0x1000) == 0 && m_fLife != 0.0f)
    {
        Reset(pPackage);
    }
}

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_EPL_Char_helper5ResetEPNS0_18CutsceneCmdPackageE);
