#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_HDR_lerp.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 13/20 words differ
btl::event::CutsceneCmd_Fld_HDR_lerp::CutsceneCmd_Fld_HDR_lerp()
{
    m_Start = 0;
    m_type = 83;
    m_fBase = 0.0f;
    m_fFrom = 0.0f;
    m_fValue = 0.0f;
    m_fTo = 0.0f;
    m_End = 0;
    m_Enable = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerpC1Ev);
#endif

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Fld_HDR_lerp::~CutsceneCmd_Fld_HDR_lerp()
{
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerpD1Ev);
#endif

#ifdef NON_MATCHING
// 34/50 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerpD0Ev);
#endif

#ifdef NON_MATCHING
// 2/69 words differ
void btl::event::CutsceneCmd_Fld_HDR_lerp::Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader)
{
    f32 value;
    f32 to;
    f32 end;

    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &to, 4, 1);
    if (to > -0.0001f && to < 0.0001f)
    {
        to = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &end, 4, 1);
    if (end > -0.0001f && end < 0.0001f)
    {
        end = 0.0f;
    }
    m_fTo = to;
    m_fValue = value;
    m_End = *(s32 *)&end;
}

#else
#ifdef NON_MATCHING
// 6/69 words differ
void btl::event::CutsceneCmd_Fld_HDR_lerp::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    f32 value;
    f32 to;
    union
    {
        f32 f;
        s32 i;
    } end;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &to, 4, 1);
    if (to > -0.0001f && to < 0.0001f)
    {
        to = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &end.f, 4, 1);
    if (end.f > -0.0001f && end.f < 0.0001f)
    {
        end.f = 0.0f;
    }
    m_fValue = value;
    m_fTo = to;
    m_End = end.i;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerp4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerp3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Fld_HDR_lerp::Reset(btl::event::CutsceneCmdPackage*)
{
}
