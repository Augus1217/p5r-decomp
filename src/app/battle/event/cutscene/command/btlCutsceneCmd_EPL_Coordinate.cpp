#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Coordinate.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/gfw/src/core/gfwEffect.h"

#ifdef NON_MATCHING
// 10/14 words differ
btl::event::CutsceneCmd_EPL_Coordinate::CutsceneCmd_EPL_Coordinate()
{
    m_type = 3;
}

#else
#ifdef NON_MATCHING
// 10/14 words differ
btl::event::CutsceneCmd_EPL_Coordinate::CutsceneCmd_EPL_Coordinate()
{
    m_type = 3;
}

#else
#ifdef NON_MATCHING
// 10/14 words differ
btl::event::CutsceneCmd_EPL_Coordinate::CutsceneCmd_EPL_Coordinate()
{
    m_type = 3;
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_CoordinateC1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_EPL_Coordinate::~CutsceneCmd_EPL_Coordinate()
{
}

#else
#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_EPL_Coordinate::~CutsceneCmd_EPL_Coordinate()
{
}

#else
#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_EPL_Coordinate::~CutsceneCmd_EPL_Coordinate()
{
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_CoordinateD1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 6/9 words differ
// emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 6/9 words differ
// D0 is emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 6/9 words differ
// D0 is emitted with the D1 definition above
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_CoordinateD0Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 107/145 words differ
void btl::event::CutsceneCmd_EPL_Coordinate::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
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
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_Coordinate4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#ifdef NON_MATCHING
// 77/163 words differ
void btl::event::CutsceneCmd_EPL_Coordinate::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_flg & 4)
    {
        return;
    }
    if (m_sFileName == nullptr)
    {
        return;
    }
    if (!static_cast<btl::event::CutsceneCmd_Base *>(this)->IsReady())
    {
        OnLoad();
    }
    gfw::Vec3 translate;
    translate.m_Vec.x = m_v3Pos.x;
    translate.m_Vec.y = m_v3Pos.y;
    translate.m_Vec.z = m_v3Pos.z;
    {
        gfw::SmartPointer<gfw::Effect> spEffect(m_spEffect);
        reinterpret_cast<gfw::Node *>(spEffect.GetPtr())->SetTranslate(translate);
    }
    {
        gfw::SmartPointer<gfw::Effect> spEffect(m_spEffect);
        reinterpret_cast<gfw::Node *>(spEffect.GetPtr())->GetRoot()->EvaluateLocalTransform();
    }
    if (!m_bRender)
    {
        m_spEffect->SetSize(translate);
        m_spEffect->Reset();
        AddEPL(a_pPackage);
        m_spEffect->SetCulled(1);
        m_spEffect->SetRealTime(0);
        m_bRender = true;
        m_bAssign = false;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_Coordinate3RunEPNS0_18CutsceneCmdPackageEf);
#endif
