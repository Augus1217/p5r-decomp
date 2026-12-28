#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Ex.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 6/9 words differ
btl::event::CutsceneCmd_EPL_Ex::~CutsceneCmd_EPL_Ex()
{
}

#else
#ifdef NON_MATCHING
// 7/13 words differ
btl::event::CutsceneCmd_EPL_Ex::~CutsceneCmd_EPL_Ex()
{
}

#else
INCLUDE_ASM(_ZN3btl5event18CutsceneCmd_EPL_ExD0Ev);
#endif

#endif

#ifdef NON_MATCHING
// 143/181 words differ
void btl::event::CutsceneCmd_EPL_Ex::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    s8 length;
    char *pName;
    char *pFull;
    s32 nameLen;
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &length, 1, 1);
    if (length >= 1)
    {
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
            m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(nameLen + 1));
            j_strcpy_got(m_sFileName, pName);
            m_sFileName[static_cast<u32>(nameLen)] = 0;
        }
        else
        {
            m_sFileName = nullptr;
        }
        gfdMemFree(pName);
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_v3Pos.x = x;
    m_v3Pos.y = y;
    m_v3Pos.z = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    if (m_fScale > -0.0001f && m_fScale < 0.0001f)
    {
        m_fScale = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fRotYDeg, 4, 1);
    if (m_fRotYDeg > -0.0001f && m_fRotYDeg < 0.0001f)
    {
        m_fRotYDeg = 0.0f;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event18CutsceneCmd_EPL_Ex4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

INCLUDE_ASM(_ZN3btl5event18CutsceneCmd_EPL_Ex3RunEPNS0_18CutsceneCmdPackageEf);
