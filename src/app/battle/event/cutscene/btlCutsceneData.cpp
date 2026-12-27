#include "include_asm.h"
#include "app/battle/event/cutscene/btlCutsceneData.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/battle/btlAction_types.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 16/19 words differ
btl::event::CutsceneData::CutsceneData()
{
    m_header.version = 0;
    m_nCmdNum = 0;
    m_sFilename = nullptr;
    m_sFilePath = nullptr;
    gfdDevMemSetZero(m_cmdData, 0x400);
    m_fWaitTime = 0.0f;
    m_fEndTime = 0.0f;
}

#else
#ifdef NON_MATCHING
// 12/55 words differ
btl::event::CutsceneData::CutsceneData()
{
    m_header.version = 0;
    m_nCmdNum = 0;
    m_sFilePath = nullptr;
    m_sFilename = nullptr;
    gfdDevMemSetZero(m_cmdData, sizeof(m_cmdData));
    m_fEndTime = 0.0f;
    m_fWaitTime = 0.0f;
}

#else
#ifdef NON_MATCHING
// 12/55 words differ
btl::event::CutsceneData::CutsceneData()
{
    m_sFilename = nullptr;
    m_header.version = 0;
    m_sFilePath = nullptr;
    m_nCmdNum = 0;
    gfdDevMemSetZero(m_cmdData, sizeof(m_cmdData));
    m_fWaitTime = 0.0f;
    m_fEndTime = 0.0f;
}
#else
INCLUDE_ASM(_ZN3btl5event12CutsceneDataC1Ev);
#endif

#endif

#endif

btl::event::CutsceneData::~CutsceneData()
{
    s32 i;

    for (i = 0; i < m_nCmdNum; i++)
    {
        if (m_cmdData[i] != nullptr)
        {
            delete m_cmdData[i];
            m_cmdData[i] = nullptr;
        }
    }
    m_nCmdNum = 0;
    if (m_sFilename != nullptr)
    {
        gfdMemFree(m_sFilename);
        m_sFilename = nullptr;
    }
    if (m_sFilePath != nullptr)
    {
        gfdMemFree(m_sFilePath);
        m_sFilePath = nullptr;
    }
}

// D0 is emitted with the D1 definition
btl::event::CutsceneCmd_Base *btl::event::CutsceneData::GetData(s32 a_nIndex)
{
    if (a_nIndex < 0 || m_nCmdNum < a_nIndex)
    {
        return nullptr;
    }
    return m_cmdData[a_nIndex];
}

INCLUDE_ASM(_ZN3btl5event12CutsceneData8ReadDataEPKv);
INCLUDE_ASM(_ZN3btl5event12CutsceneData9CreateCmdENS0_15CutsceneCmdTypeE);
s64 btl::event::CutsceneData::GetFilePath()
{
    return (s64)m_sFilePath;
}

void btl::event::CutsceneData::SortData()
{
    for (s32 i = 0; i < m_nCmdNum - 1; i++)
    {
        for (s32 j = i + 1; j < m_nCmdNum; j++)
        {
            btl::event::CutsceneCmd_Base *pA = m_cmdData[i];
            f32 timeA = pA->m_fStartTime;
            btl::event::CutsceneCmd_Base *pB = m_cmdData[j];
            if (timeA > pB->m_fStartTime)
            {
                m_cmdData[i] = pB;
                m_cmdData[j] = pA;
            }
        }
    }
}

#ifdef NON_MATCHING
// 29/72 words differ
void btl::event::CutsceneData::SetFilename(char const *a_sName)
{
    if (m_sFilename)
    {
        gfdMemFree(m_sFilename);
        m_sFilename = nullptr;
    }
    if (m_sFilePath)
    {
        gfdMemFree(m_sFilePath);
        m_sFilePath = nullptr;
    }
    if (!a_sName)
    {
        return;
    }
    s32 len = j_strlen_got(a_sName);
    m_sFilename = static_cast<char *>(gfdMemAllocCore(len + 1));
    j_strcpy_got(m_sFilename, a_sName);
    m_sFilename[len] = 0;
    const char *name = (const char *)m_sFilename;
    m_sFilePath = nullptr;
    if (!name)
    {
        return;
    }
    s32 nameLen = j_strlen_got(name);
    s32 limit = nameLen > 0 ? nameLen : 0;
    s32 off = 0;
    while (-limit != off)
    {
        s32 c = (u8)name[nameLen - 1 + off];
        off--;
        if (c == '/')
        {
            if (-off < nameLen)
            {
                s32 end = nameLen + off;
                s32 copyLen = end + 1;
                s64 allocLen = end + 2;
                m_sFilePath = static_cast<char *>(gfdMemAllocCore(allocLen));
                gfdDevMemSetZero(m_sFilePath, allocLen);
                j_strncpy_got(m_sFilePath, name, copyLen);
                return;
            }
            break;
        }
    }
    char *path = (char *)gfdMemAllocCore(3);
    m_sFilePath = path;
    path[0] = '.';
    path[1] = '/';
    m_sFilePath[2] = 0;
}

#else
#ifdef NON_MATCHING
// 47/99 words differ
void btl::event::CutsceneData::SetFilename(char const *a_sName)
{
    s32 len;
    s32 i;
    char *pName;
    char *pLast;

    if (m_sFilename != nullptr)
    {
        gfdMemFree(m_sFilename);
        m_sFilename = nullptr;
    }
    if (m_sFilePath != nullptr)
    {
        gfdMemFree(m_sFilePath);
        m_sFilePath = nullptr;
    }
    if (a_sName == nullptr)
    {
        return;
    }
    len = j_strlen_got(a_sName);
    m_sFilename = gfdMemAllocCore(len + 1);
    j_strcpy_got(static_cast<char *>(m_sFilename), a_sName);
    static_cast<char *>(m_sFilename)[len] = '\0';

    pName = static_cast<char *>(m_sFilename);
    m_sFilePath = nullptr;
    if (pName == nullptr)
    {
        return;
    }
    len = j_strlen_got(pName);
    pLast = &pName[len - 1];
    for (i = 0; i < len; i++)
    {
        if (pLast[-i] == '/')
        {
            if (i + 1 < len)
            {
                m_sFilePath = gfdMemAllocCore(len - i + 1);
                gfdDevMemSetZero(m_sFilePath, len - i + 1);
                j_strncpy_got(static_cast<char *>(m_sFilePath), pName, len - i);
                return;
            }
            break;
        }
    }
    m_sFilePath = gfdMemAllocCore(3);
    __builtin_strcpy(static_cast<char *>(m_sFilePath), "./");
    static_cast<char *>(m_sFilePath)[2] = '\0';
}

#else
#ifdef NON_MATCHING
// 27/99 words differ
void btl::event::CutsceneData::SetFilename(char const *a_sName)
{
    if (m_sFilename != nullptr)
    {
        gfdMemFree(m_sFilename);
        m_sFilename = nullptr;
    }
    if (m_sFilePath != nullptr)
    {
        gfdMemFree(m_sFilePath);
        m_sFilePath = nullptr;
    }
    if (a_sName == nullptr)
    {
        return;
    }
    s32 len = j_strlen_got(a_sName);
    m_sFilename = static_cast<char *>(gfdMemAllocCore(len + 1));
    j_strcpy_got(m_sFilename, a_sName);
    m_sFilename[len] = '\0';
    char *pName = m_sFilename;
    m_sFilePath = nullptr;
    if (pName == nullptr)
    {
        return;
    }
    s32 nameLen = j_strlen_got(pName);
    s32 i;
    for (i = 0; i < nameLen; i++)
    {
        if (pName[nameLen - 1 - i] == '/')
        {
            if (i + 1 < nameLen)
            {
                m_sFilePath = static_cast<char *>(gfdMemAllocCore(nameLen - i + 1));
                gfdDevMemSetZero(m_sFilePath, nameLen - i + 1);
                j_strncpy_got(m_sFilePath, pName, nameLen - i);
                return;
            }
            break;
        }
    }
    m_sFilePath = static_cast<char *>(gfdMemAllocCore(3));
    m_sFilePath[0] = '.';
    m_sFilePath[1] = '/';
    m_sFilePath[2] = '\0';
}
#else
INCLUDE_ASM(_ZN3btl5event12CutsceneData11SetFilenameEPKc);
#endif

#endif

#endif
