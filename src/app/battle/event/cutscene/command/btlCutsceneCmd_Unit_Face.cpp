#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Face.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_FaceC1Ev);
#ifdef NON_MATCHING
// 4/97 words differ
s64 btl::event::CutsceneCmd_Unit_Face::Read(void **a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(*a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_faceType, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fBlend, 4, 1);
    if (m_fBlend > -0.0001f && m_fBlend < 0.0001f)
    {
        m_fBlend = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fStartTime, 4, 1);
    if (m_fStartTime > -0.0001f && m_fStartTime < 0.0001f)
    {
        m_fStartTime = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
    m_unk60 = 1.0f;
    if ((u32)a_pHeader->version >= 0x10030400u)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_unk60, 4, 1);
        if (m_unk60 > -0.0001f && m_unk60 < 0.0001f)
        {
            m_unk60 = 0.0f;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 4/97 words differ
s64 btl::event::CutsceneCmd_Unit_Face::Read(void **a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(*a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_faceType, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fBlend, 4, 1);
    if (m_fBlend > -0.0001f && m_fBlend < 0.0001f)
    {
        m_fBlend = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fStartTime, 4, 1);
    if (m_fStartTime > -0.0001f && m_fStartTime < 0.0001f)
    {
        m_fStartTime = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
    m_unk60 = 1.0f;
    if ((u32)a_pHeader->version >= 0x10030400u)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_unk60, 4, 1);
        if (m_unk60 > -0.0001f && m_unk60 < 0.0001f)
        {
            m_unk60 = 0.0f;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 4/97 words differ
s64 btl::event::CutsceneCmd_Unit_Face::Read(void **a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(*a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_faceType, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fBlend, 4, 1);
    if (m_fBlend > -0.0001f && m_fBlend < 0.0001f)
    {
        m_fBlend = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fStartTime, 4, 1);
    if (m_fStartTime > -0.0001f && m_fStartTime < 0.0001f)
    {
        m_fStartTime = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_fAnimSpeed, 4, 1);
    if (m_fAnimSpeed > -0.0001f && m_fAnimSpeed < 0.0001f)
    {
        m_fAnimSpeed = 0.0f;
    }
    m_unk60 = 1.0f;
    if ((u32)a_pHeader->version >= 0x10030400u)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(*a_pData, &m_unk60, 4, 1);
        if (m_unk60 > -0.0001f && m_unk60 < 0.0001f)
        {
            m_unk60 = 0.0f;
        }
    }
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Face4ReadEPPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Face3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_Face5ResetEPNS0_18CutsceneCmdPackageE);
#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_Unit_Face::~CutsceneCmd_Unit_Face()
{
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_FaceD0Ev);
#endif
