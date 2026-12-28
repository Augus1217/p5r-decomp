#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 18/24 words differ
btl::event::CutsceneCmd_EPL::CutsceneCmd_EPL()
{
    m_type = 2;
    m_bRender = 0;
    m_bAttachNode = 0;
    m_bEntryEffect = 0;
    m_bAssign = 0;
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
btl::event::CutsceneCmd_EPL::CutsceneCmd_EPL()
{
    m_type = 2;
    m_bRender = 0;
    m_bAttachNode = 0;
    m_bEntryEffect = 0;
    m_bAssign = 0;
}

#else
#ifdef NON_MATCHING
// 6/25 words differ
btl::event::CutsceneCmd_EPL::CutsceneCmd_EPL()
{
    m_type = 2;
    m_bRender = false;
    m_bAttachNode = false;
    m_bEntryEffect = false;
    m_bAssign = false;
    m_sFileName = nullptr;
}

#else
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPLC1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 113/127 words differ
btl::event::CutsceneCmd_EPL::~CutsceneCmd_EPL()
{
    if (m_sFileName != nullptr)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPLD1Ev);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPLD0Ev);
#endif

void btl::event::CutsceneCmd_EPL::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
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


#ifdef NON_MATCHING
// 78/96 words differ
void btl::event::CutsceneCmd_EPL::Load()
{
    if (m_flg & 1)
    {
        return;
    }
    if (m_sFileName == nullptr)
    {
        m_flg |= 1;
        return;
    }
    if (m_spEffectBase.GetPtr() != nullptr)
    {
        return;
    }
    if (!m_spEffect.Remove())
    {
        if (m_spEffect.m_p != nullptr)
        {
            delete m_spEffect.m_p;
        }
    }
    m_spEffect.m_p = nullptr;
    m_spEffectBase = gfw::SmartPointer<gfw::Effect>(gfwEffectCreate(m_sFileName, false));
}
#else
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL4LoadEv);
#endif

bool btl::event::CutsceneCmd_EPL::IsReady() const
{
    btl::event::CutsceneCmd_EPL *pSelf = const_cast<btl::event::CutsceneCmd_EPL *>(this);

    if ((m_flg & 1) == 0)
    {
        if (m_spEffectBase.GetPtr() == nullptr)
        {
            return false;
        }
        if (!gfwEffectIsReady(m_spEffectBase.GetPtr()))
        {
            return false;
        }
        if (m_spEffect.GetPtr() == nullptr)
        {
            pSelf->m_spEffect = gfw::SmartPointer<gfw::Effect>(gfwEffectClone(m_spEffectBase.GetPtr(), false));
        }
        if (!gfwEffectIsReady(m_spEffect.GetPtr()))
        {
            return false;
        }
        pSelf->EntryEffect();
    }
    return true;
}


INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_EPL::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    Run(pPackage, m_fLife);
    if ((m_flg & 0x1000) == 0 && m_fLife != 0.0f)
    {
        Reset(pPackage);
    }
}

void btl::event::CutsceneCmd_EPL::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 1) == 0)
    {
        m_spEffect.m_p->SetRealTime(1);
        RemoveEPL(pPackage);
        if (!m_bAssign)
        {
            m_bAssign = 1;
        }
    }
}

void btl::event::CutsceneCmd_EPL::RemoveEPL(btl::event::CutsceneCmdPackage *a_pPackage)
{
    if (!m_bRender)
    {
        return;
    }
    if (m_spEffect.GetPtr() == nullptr)
    {
        return;
    }
    btl::Package *pPackage = a_pPackage->m_pPackage;
    pPackage->RemoveEffect(m_spEffect);
    m_bRender = false;
}


INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL6AddEPLEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_EPL11EntryEffectEv);
