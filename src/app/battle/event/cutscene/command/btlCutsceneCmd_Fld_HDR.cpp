#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_HDR.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Fld_HDR::CutsceneCmd_Fld_HDR()
{
    m_type = 15;
    m_fPower = 1.0f;
}

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 34/50 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Fld_HDRD0Ev);
#endif

#endif

void btl::event::CutsceneCmd_Fld_HDR::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fPower, 4, 1);
    if (m_fPower > -0.0001f && m_fPower < 0.0001f)
    {
        m_fPower = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Fld_HDR3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneResetSlotSingle);
#ifdef NON_MATCHING
// 12/18 words differ
btl::event::CutsceneCmd_Fld_HDR_I::CutsceneCmd_Fld_HDR_I()
{
    m_fPower = 1.0f;
    m_type = 55;
    m_fBloom = 0.0f;
    m_fBright = 0.0f;
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_IC1Ev);
#endif

void btl::event::CutsceneCmd_Fld_HDR_I::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fBloom, 4, 1);
    if (m_fBloom > -0.0001f && m_fBloom < 0.0001f)
    {
        m_fBloom = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fBright, 4, 1);
    if (m_fBright > -0.0001f && m_fBright < 0.0001f)
    {
        m_fBright = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_I3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_Fld_HDR::~CutsceneCmd_Fld_HDR()
{
}

#else
#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Fld_HDR::~CutsceneCmd_Fld_HDR()
{
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Fld_HDRD1Ev);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_ID0Ev);
