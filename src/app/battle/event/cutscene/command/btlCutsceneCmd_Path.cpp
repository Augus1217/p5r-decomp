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
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_PathD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_PathD0Ev);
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
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Path4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Path4LoadEv);
INCLUDE_ASM(_ZNK3btl5event16CutsceneCmd_Path7IsReadyEv);
void btl::event::CutsceneCmd_Path::Run(btl::event::CutsceneCmdPackage*, float)
{
}

void btl::event::CutsceneCmd_Path::Reset(btl::event::CutsceneCmdPackage*)
{
}
